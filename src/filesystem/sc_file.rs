pub struct ScFile {
    data: Vec<u8>,
    pos: usize,
}

impl ScFile {
    pub fn from_bytes(data: Vec<u8>) -> Self {
        Self { data, pos: 0 }
    }

    pub fn size(&self) -> usize {
        self.data.len()
    }

    pub fn is_open(&self) -> bool {
        !self.data.is_empty()
    }

    pub fn eof(&self) -> bool {
        self.pos >= self.data.len()
    }

    pub fn read_byte(&mut self) -> Option<u8> {
        if self.eof() {
            return None;
        }
        let b = self.data[self.pos];
        self.pos += 1;
        Some(b)
    }

    pub fn read(&mut self, buf: &mut [u8]) -> usize {
        let remaining = self.data.len() - self.pos;
        let n = buf.len().min(remaining);
        buf[..n].copy_from_slice(&self.data[self.pos..self.pos + n]);
        self.pos += n;
        n
    }

    pub fn seek(&mut self, offset: usize) -> bool {
        if offset <= self.data.len() {
            self.pos = offset;
            true
        } else {
            false
        }
    }

    pub fn tell(&self) -> usize {
        self.pos
    }

    pub fn validate_signature(&self) -> bool {
        if self.data.len() < 4 {
            return false;
        }
        self.data[0] == b'S' && self.data[1] == b'i' && self.data[2] == b'g' && self.data[3] == b':'
    }
}
