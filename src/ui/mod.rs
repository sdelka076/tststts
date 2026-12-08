pub struct MovieClip {
    pub id: u32,
    pub name: String,
    pub frames: u32,
    pub exports: Vec<String>,
}

pub struct UiLoader {
    clips: Vec<MovieClip>,
}

impl UiLoader {
    pub fn new(fs: &mut crate::filesystem::AssetFileSystem) -> anyhow::Result<Self> {
        let mut clips = Vec::new();
        if fs.exists("sc/ui.sc") {
            let bytes = fs.read("sc/ui.sc")?;
            let data = &*bytes;
            let mut offset = 0;
            while offset + 4 <= data.len() {
                let id = u32::from_le_bytes([data[offset], data[offset+1], data[offset+2], data[offset+3]]);
                offset += 4;
                if offset + 2 > data.len() { break; }
                let name_len = u16::from_le_bytes([data[offset], data[offset+1]]) as usize;
                offset += 2;
                if offset + name_len > data.len() { break; }
                let name = String::from_utf8_lossy(&data[offset..offset+name_len]).to_string();
                offset += name_len;
                clips.push(MovieClip { id, name, frames: 0, exports: Vec::new() });
            }
        }
        Ok(Self { clips })
    }

    pub fn find(&self, name: &str) -> Option<&MovieClip> {
        self.clips.iter().find(|c| c.name == name)
    }
}
