use std::sync::atomic::{AtomicU64, Ordering};
use std::sync::Arc;
use anyhow::Result;

pub struct ScFile {
    impl_: Option<Arc<ScFileImpl>>,
    size: u64,
    pos: u64,
    flags: u32,
    name: String,
    memory_mapped: bool,
    is_open: bool,
    eof_flag: bool,
}

impl ScFile {
    pub fn new() -> Self {
        Self {
            impl_: None,
            size: 0,
            pos: 0,
            flags: 0,
            name: String::new(),
            memory_mapped: false,
            is_open: false,
            eof_flag: true,
        }
    }

    pub fn from_memhandle(data: Vec<u8>) -> Self {
        let size = data.len() as u64;
        Self {
            impl_: Some(Arc::new(ScFileImpl::MemoryHandle { data })),
            size,
            pos: 0,
            flags: 0,
            name: "<memhandle>".to_string(),
            memory_mapped: true,
            is_open: true,
            eof_flag: size == 0,
        }
    }

    pub fn from_path(path: &str, flags: u32, offset: i64) -> Result<Self> {
        let impl_ = ScFileImpl::create_impl(0, path, flags, offset)?;
        let size = impl_.size()?;
        Ok(Self {
            impl_: Some(Arc::new(impl_)),
            size,
            pos: 0,
            flags,
            name: path.to_string(),
            memory_mapped: false,
            is_open: true,
            eof_flag: size == 0,
        })
    }

    pub fn size(&self) -> u64 {
        self.size
    }

    pub fn is_memory_mapped(&self) -> bool {
        self.memory_mapped
    }

    pub fn close(&mut self) -> Result<()> {
        if let Some(impl_) = self.impl_.take() {
            drop(impl_);
        }
        self.is_open = false;
        Ok(())
    }

    pub fn validate_signature(&mut self, check_crypto: bool) -> bool {
        if self.size < 4 {
            return check_crypto ^ true;
        }
        if let Some(impl_) = &self.impl_ {
            let mut buf = [0u8; 4];
            if impl_.read_at(0, &mut buf).unwrap_or(0) >= 4 {
                if buf[0] == b'S' && buf[1] == b'i' && buf[2] == b'g' && buf[3] == b':' {
                    if check_crypto {
                        return true;
                    }
                    return true;
                }
            }
        }
        check_crypto ^ true
    }

    pub fn get_name(&self) -> &str {
        &self.name
    }

    pub fn seek(&mut self, pos: u64) -> Result<()> {
        if let Some(impl_) = &self.impl_ {
            self.pos = impl_.seek(pos)?;
        }
        Ok(())
    }

    pub fn is_writable(&self) -> bool {
        self.impl_.as_ref().map_or(false, |i| i.is_writable())
    }

    pub fn is_open(&self) -> bool {
        self.is_open
    }

    pub fn read_byte(&mut self) -> Result<u8> {
        let mut buf = [0u8; 1];
        let n = self.read(&mut buf)?;
        if n == 0 {
            anyhow::bail!("EOF");
        }
        Ok(buf[0])
    }

    pub fn get_flags(&self) -> u32 {
        self.flags
    }

    pub fn eof(&self) -> bool {
        if let Some(impl_) = &self.impl_ {
            impl_.eof()
        } else {
            true
        }
    }

    pub fn read_string(&mut self) -> Result<String> {
        let len = self.size() - self.pos;
        if len == 0 {
            return Ok(String::new());
        }
        let mut buf = vec![0u8; len as usize];
        let n = self.read(&mut buf)?;
        let s = String::from_utf8_lossy(&buf[..n]).to_string();
        Ok(s.trim_end_matches('\0').to_string())
    }

    pub fn tell(&self) -> u64 {
        self.pos
    }

    pub fn get_memory_handle(&self) -> Option<&Arc<ScFileImpl>> {
        self.impl_.as_ref()
    }

    pub fn read(&mut self, buf: &mut [u8]) -> Result<usize> {
        if let Some(impl_) = &self.impl_ {
            let n = impl_.read(self.pos, buf)?;
            self.pos += n as u64;
            if self.pos >= self.size {
                self.eof_flag = true;
            }
            Ok(n)
        } else {
            Ok(0)
        }
    }

    pub fn write(&mut self, _buf: &[u8]) -> Result<usize> {
        Ok(0)
    }
}

impl Drop for ScFile {
    fn drop(&mut self) {
        if let Some(impl_) = self.impl_.take() {
            let _ = drop(impl_);
        }
    }
}

pub struct ScFileHeader {
    signature: [u8; 4],
    version: u32,
    flags: u32,
}

impl ScFileHeader {
    pub fn new() -> Self {
        Self {
            signature: [0; 4],
            version: 0,
            flags: 0,
        }
    }
}

pub static SHA1_CTX: AtomicU64 = AtomicU64::new(0);
