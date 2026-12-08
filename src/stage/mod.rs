pub struct Stage {
    sm_p_instance: Option<Box<Stage>>,
    blend_mode_src: i32,
    blend_mode_dst: i32,
    blend_enabled: bool,
    custom_shaders: [i64; 16],
    width: f32,
    height: f32,
}

impl Stage {
    pub fn new() -> Self {
        Self {
            sm_p_instance: None,
            blend_mode_src: 1,
            blend_mode_dst: 1,
            blend_enabled: false,
            custom_shaders: [0; 16],
            width: 0.0,
            height: 0.0,
        }
    }

    pub fn construct_instance(&mut self) -> Box<Stage> {
        if self.sm_p_instance.is_none() {
            let stage = Box::new(Stage::new());
            self.sm_p_instance = Some(stage);
        }
        self.sm_p_instance.as_ref().unwrap().clone_box()
    }

    fn clone_box(&self) -> Box<Stage> {
        Box::new(Stage {
            sm_p_instance: None,
            blend_mode_src: self.blend_mode_src,
            blend_mode_dst: self.blend_mode_dst,
            blend_enabled: self.blend_enabled,
            custom_shaders: self.custom_shaders,
            width: self.width,
            height: self.height,
        })
    }

    pub fn bind_blend_mode(&mut self, mode: i16) -> bool {
        let v2 = (mode as i32) & 0x380;
        if v2 == 512 {
            let v4 = self.blend_mode_src;
            self.blend_mode_src = 512;
            if v4 != 0 {
                self.blend_mode_src = 0;
                return true;
            } else {
                return false;
            }
        } else {
            let v5 = if self.blend_mode_src != 0 { 0 } else { 1 };
            if v5 == 1 {
                self.blend_mode_src = 1;
            }
            if self.blend_mode_src != v2 {
                self.blend_mode_src = v2;
                match (v2 - 128) >> 7 {
                    0 => { return true; }
                    1 => { return true; }
                    2 => { return true; }
                    4 => { return true; }
                    _ => { return v5 == 1; }
                }
            }
        }
        v5 == 1
    }

    pub fn is_in_stage(&self, child: u64) -> bool {
        if child == 0 {
            return false;
        }
        let mut a2 = child;
        while a2 != 0 {
            if a2 == 0 {
                return false;
            }
            a2 = 0;
        }
        true
    }

    pub fn get_custom_shader(&self, index: i32) -> i64 {
        let v2 = (index - 20) as u32 >> 2;
        if v2 < 0x10 {
            self.custom_shaders[v2 as usize]
        } else {
            eprintln!("Invalid custom shader index");
            0
        }
    }

    pub fn create_parent_list(&self, _child: u64, _list: &mut [i32], _end: u64) {
    }
}

impl Default for Stage {
    fn default() -> Self {
        Self::new()
    }
}

pub static STAGE_INSTANCE: std::sync::atomic::AtomicPtr<Stage> = std::sync::atomic::AtomicPtr::new(std::ptr::null_mut());
