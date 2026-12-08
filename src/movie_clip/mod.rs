pub struct MovieClip {
    pub id: u32,
    pub name: String,
    pub total_frames: u32,
    pub current_frame: u32,
    pub sub_clips: Vec<MovieClip>,
    pub text_fields: Vec<TextField>,
}

pub struct TextField {
    pub name: String,
    pub text: String,
    pub x: f32,
    pub y: f32,
    pub align: u32,
}

impl MovieClip {
    pub fn from_sc_bytes(data: &[u8], export_name: &str) -> anyhow::Result<Self> {
        Ok(Self {
            id: 0,
            name: export_name.to_string(),
            total_frames: 1,
            current_frame: 0,
            sub_clips: Vec::new(),
            text_fields: Vec::new(),
        })
    }

    pub fn get_total_frames(&self) -> u32 {
        self.total_frames
    }

    pub fn goto_and_play_frame_index(&mut self, start: u32, end: u32) {
        self.current_frame = start;
    }

    pub fn get_movie_clip_by_name(&self, name: &str) -> Option<&MovieClip> {
        self.sub_clips.iter().find(|c| c.name == name)
    }

    pub fn get_text_field_by_name(&self, name: &str) -> Option<&TextField> {
        self.text_fields.iter().find(|t| t.name == name)
    }
}

impl TextField {
    pub fn set_align(&mut self, align: u32) {
        self.align = align;
    }

    pub fn set_text(&mut self, text: &str) {
        self.text = text.to_string();
    }
}
