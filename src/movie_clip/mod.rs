pub struct MovieClip {
    total_frames: i32,
    current_frame: i32,
    export_name: String,
    children: Vec<MovieClip>,
    text_fields: Vec<TextField>,
    timeline_child_count: i32,
}

impl MovieClip {
    pub fn new() -> Self {
        Self {
            total_frames: 0,
            current_frame: 0,
            export_name: String::new(),
            children: Vec::new(),
            text_fields: Vec::new(),
            timeline_child_count: 0,
        }
    }

    pub fn get_total_frames(&self) -> i32 {
        self.total_frames
    }

    pub fn goto_and_play_frame_index(&mut self, start: i32, end: i32) {
        self.current_frame = start;
        let _ = end;
    }

    pub fn get_movie_clip_by_name(&self, name: &str) -> Option<&MovieClip> {
        self.children.iter().find(|c| c.export_name == name)
    }

    pub fn get_text_field_by_name(&self, name: &str) -> Option<&TextField> {
        self.text_fields.iter().find(|t| t.name == name)
    }

    pub fn get_timeline_child_count(&self) -> i32 {
        self.timeline_child_count
    }

    pub fn get_timeline_child(&self, index: i32) -> Option<&MovieClip> {
        self.children.get(index as usize)
    }

    pub fn get_timeline_child_instance_name(&self, index: i32) -> Option<String> {
        self.children.get(index as usize).map(|c| c.export_name.clone())
    }

    pub fn get_export_name(&self) -> String {
        self.export_name.clone()
    }
}

pub struct TextField {
    name: String,
    text: String,
    align: i32,
    font_size: i32,
    y: f32,
    x: f32,
}

impl TextField {
    pub fn new() -> Self {
        Self {
            name: String::new(),
            text: String::new(),
            align: 0,
            font_size: 12,
            y: 0.0,
            x: 0.0,
        }
    }

    pub fn set_text(&mut self, text: &str) {
        self.text = text.to_string();
    }

    pub fn set_align(&mut self, align: i32) {
        self.align = align;
    }

    pub fn get_align(&self) -> i32 {
        self.align
    }

    pub fn set_font_size(&mut self, size: i32) {
        self.font_size = size;
    }

    pub fn get_font_size(&self) -> i32 {
        self.font_size
    }
}

pub struct DisplayObject {
    y: f32,
}

impl DisplayObject {
    pub fn get_y(&self) -> f32 {
        self.y
    }

    pub fn set_y(&mut self, y: f32) {
        self.y = y;
    }
}

pub struct MovieClipHelper;

impl MovieClipHelper {
    pub fn auto_adjust_text(_text_field: &mut TextField, _a: i32, _b: i32, _c: i32) {
    }
}
