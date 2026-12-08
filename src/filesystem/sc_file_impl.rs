use std::fs::File;
use std::io::{Read, Seek, SeekFrom};
use std::path::Path;
use std::sync::atomic::{AtomicU64, Ordering};
use anyhow::Result;

pub enum ScFileImpl {
    Posix(ScFileImplPosix),
    Mmap(ScFileImplMmap),
    MemoryHandle(ScFileImplMemoryHandle),
    FakeMmapBase(ScFileImplFakeMmapBase),
    AAsset(ScFileImplAAsset),
}

impl ScFileImpl {
    pub fn create_impl(use_posix: i32, path: &str, flags: u32, offset: i64) -> Result<Self> {
        if use_posix == 2 {
            Ok(Self::AAsset(ScFileImplAAsset::new(path, flags)?))
        } else if use_posix == 1 {
            Ok(Self::Posix(ScFileImplPosix::new(path, flags)?))
        } else {
            Ok(Self::Mmap(ScFileImplMmap::new(path, flags, offset)?))
        }
    }

    pub fn size(&self) -> Result<u64> {
        match self {
            Self::Posix(i) => i.size(),
            Self::Mmap(i) => i.size(),
            Self::MemoryHandle(i) => i.size(),
            Self::FakeMmapBase(i) => i.size(),
            Self::AAsset(i) => i.size(),
        }
    }

    pub fn read_at(&self, offset: u64, buf: &mut [u8]) -> Result<usize> {
        match self {
            Self::Posix(i) => i.read_at(offset, buf),
            Self::Mmap(i) => i.read_at(offset, buf),
            Self::MemoryHandle(i) => i.read_at(offset, buf),
            Self::FakeMmapBase(i) => i.read_at(offset, buf),
            Self::AAsset(i) => i.read_at(offset, buf),
        }
    }

    pub fn read(&self, pos: u64, buf: &mut [u8]) -> Result<usize> {
        match self {
            Self::Posix(i) => i.read(pos, buf),
            Self::Mmap(i) => i.read(pos, buf),
            Self::MemoryHandle(i) => i.read(pos, buf),
            Self::FakeMmapBase(i) => i.read(pos, buf),
            Self::AAsset(i) => i.read(pos, buf),
        }
    }

    pub fn seek(&self, pos: u64) -> Result<u64> {
        match self {
            Self::Posix(i) => i.seek(pos),
            Self::Mmap(i) => i.seek(pos),
            Self::MemoryHandle(i) => i.seek(pos),
            Self::FakeMmapBase(i) => i.seek(pos),
            Self::AAsset(i) => i.seek(pos),
        }
    }

    pub fn eof(&self) -> bool {
        match self {
            Self::Posix(i) => i.eof(),
            Self::Mmap(i) => i.eof(),
            Self::MemoryHandle(i) => i.eof(),
            Self::FakeMmapBase(i) => i.eof(),
            Self::AAsset(i) => i.eof(),
        }
    }

    pub fn is_writable(&self) -> bool {
        match self {
            Self::Posix(i) => i.is_writable(),
            Self::Mmap(i) => i.is_writable(),
            Self::MemoryHandle(i) => i.is_writable(),
            Self::FakeMmapBase(i) => i.is_writable(),
            Self::AAsset(i) => i.is_writable(),
        }
    }
}

pub struct ScFileImplPosix {
    file: Option<File>,
    path: String,
    flags: u32,
    size: u64,
    pos: AtomicU64,
}

impl ScFileImplPosix {
    pub fn new(path: &str, flags: u32) -> Result<Self> {
        let mode = if (flags & 0x10) != 0 { "wb" } else { "rb" };
        let file = File::open(Path::new(path)).ok();
        let size = file.as_ref().map_or(0, |f| f.metadata().map_or(0, |m| m.len()));
        Ok(Self {
            file,
            path: path.to_string(),
            flags,
            size,
            pos: AtomicU64::new(0),
        })
    }

    pub fn size(&self) -> Result<u64> {
        Ok(self.size)
    }

    pub fn read_at(&self, offset: u64, buf: &mut [u8]) -> Result<usize> {
        if let Some(f) = &self.file {
            f.seek(SeekFrom::Start(offset))?;
            Ok(f.read(buf)?)
        } else {
            Ok(0)
        }
    }

    pub fn read(&self, pos: u64, buf: &mut [u8]) -> Result<usize> {
        self.read_at(pos, buf)
    }

    pub fn seek(&self, pos: u64) -> Result<u64> {
        Ok(pos)
    }

    pub fn eof(&self) -> bool {
        self.pos.load(Ordering::Relaxed) >= self.size
    }

    pub fn is_writable(&self) -> bool {
        (self.flags & 0x10) != 0
    }
}

pub struct ScFileImplMmap {
    data: Vec<u8>,
    size: u64,
    pos: AtomicU64,
}

impl ScFileImplMmap {
    pub fn new(path: &str, _flags: u32, offset: i64) -> Result<Self> {
        let data = std::fs::read(Path::new(path))?;
        let size = data.len() as u64;
        Ok(Self {
            data,
            size,
            pos: AtomicU64::new(offset.max(0) as u64),
        })
    }

    pub fn size(&self) -> Result<u64> {
        Ok(self.size)
    }

    pub fn read_at(&self, offset: u64, buf: &mut [u8]) -> Result<usize> {
        let start = offset as usize;
        if start >= self.data.len() {
            return Ok(0);
        }
        let n = buf.len().min(self.data.len() - start);
        buf[..n].copy_from_slice(&self.data[start..start + n]);
        Ok(n)
    }

    pub fn read(&self, pos: u64, buf: &mut [u8]) -> Result<usize> {
        self.read_at(pos, buf)
    }

    pub fn seek(&self, pos: u64) -> Result<u64> {
        Ok(pos)
    }

    pub fn eof(&self) -> bool {
        self.pos.load(Ordering::Relaxed) >= self.size
    }

    pub fn is_writable(&self) -> bool {
        false
    }
}

pub struct ScFileImplMemoryHandle {
    data: Vec<u8>,
    size: u64,
    pos: AtomicU64,
}

impl ScFileImplMemoryHandle {
    pub fn new(data: Vec<u8>) -> Self {
        let size = data.len() as u64;
        Self {
            data,
            size,
            pos: AtomicU64::new(0),
        }
    }

    pub fn size(&self) -> Result<u64> {
        Ok(self.size)
    }

    pub fn read_at(&self, offset: u64, buf: &mut [u8]) -> Result<usize> {
        let start = offset as usize;
        if start >= self.data.len() {
            return Ok(0);
        }
        let n = buf.len().min(self.data.len() - start);
        buf[..n].copy_from_slice(&self.data[start..start + n]);
        Ok(n)
    }

    pub fn read(&self, pos: u64, buf: &mut [u8]) -> Result<usize> {
        self.read_at(pos, buf)
    }

    pub fn seek(&self, pos: u64) -> Result<u64> {
        Ok(pos)
    }

    pub fn eof(&self) -> bool {
        self.pos.load(Ordering::Relaxed) >= self.size
    }

    pub fn is_writable(&self) -> bool {
        false
    }
}

pub struct ScFileImplFakeMmapBase {
    handle: Arc<ScMemoryHandle>,
}

impl ScFileImplFakeMmapBase {
    pub fn new(handle: Arc<ScMemoryHandle>) -> Self {
        Self { handle }
    }

    pub fn size(&self) -> Result<u64> {
        self.handle.size()
    }

    pub fn read_at(&self, offset: u64, buf: &mut [u8]) -> Result<usize> {
        self.handle.read_at(offset, buf)
    }

    pub fn read(&self, pos: u64, buf: &mut [u8]) -> Result<usize> {
        self.handle.read(pos, buf)
    }

    pub fn seek(&self, pos: u64) -> Result<u64> {
        self.handle.seek(pos)
    }

    pub fn eof(&self) -> bool {
        self.handle.eof()
    }

    pub fn is_writable(&self) -> bool {
        false
    }
}

pub struct ScFileImplAAsset {
    path: String,
    flags: u32,
}

impl ScFileImplAAsset {
    pub fn new(path: &str, flags: u32) -> Result<Self> {
        Ok(Self {
            path: path.to_string(),
            flags,
        })
    }

    pub fn size(&self) -> Result<u64> {
        Ok(0)
    }

    pub fn read_at(&self, _offset: u64, _buf: &mut [u8]) -> Result<usize> {
        Ok(0)
    }

    pub fn read(&self, _pos: u64, _buf: &mut [u8]) -> Result<usize> {
        Ok(0)
    }

    pub fn seek(&self, _pos: u64) -> Result<u64> {
        Ok(0)
    }

    pub fn eof(&self) -> bool {
        true
    }

    pub fn is_writable(&self) -> bool {
        (self.flags & 0x10) != 0
    }
}

pub struct ScMemoryHandle {
    data: Vec<u8>,
    pos: AtomicU64,
}

impl ScMemoryHandle {
    pub fn new(data: Vec<u8>) -> Arc<Self> {
        Arc::new(Self {
            data,
            pos: AtomicU64::new(0),
        })
    }

    pub fn size(&self) -> Result<u64> {
        Ok(self.data.len() as u64)
    }

    pub fn read_at(&self, offset: u64, buf: &mut [u8]) -> Result<usize> {
        let start = offset as usize;
        if start >= self.data.len() {
            return Ok(0);
        }
        let n = buf.len().min(self.data.len() - start);
        buf[..n].copy_from_slice(&self.data[start..start + n]);
        Ok(n)
    }

    pub fn read(&self, pos: u64, buf: &mut [u8]) -> Result<usize> {
        let n = self.read_at(pos, buf)?;
        self.pos.fetch_add(n as u64, Ordering::Relaxed);
        Ok(n)
    }

    pub fn seek(&self, pos: u64) -> Result<u64> {
        self.pos.store(pos, Ordering::Relaxed);
        Ok(pos)
    }

    pub fn eof(&self) -> bool {
        self.pos.load(Ordering::Relaxed) >= self.data.len() as u64
    }

    pub fn is_memory_mapped(&self) -> bool {
        true
    }
}
