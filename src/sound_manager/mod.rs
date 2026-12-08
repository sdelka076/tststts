pub struct SoundManager {
    sm_p_instance: Option<Box<SoundManager>>,
}

impl SoundManager {
    pub fn new() -> Self {
        Self { sm_p_instance: None }
    }

    pub fn play_sound(&self, _sound: &str, _priority: i32, _volume: f64, _pan: f64) -> bool {
        true
    }

    pub fn stop_all_sounds(&self) {
    }
}

impl Default for SoundManager {
    fn default() -> Self {
        Self::new()
    }
}

pub static SOUND_MANAGER_INSTANCE: std::sync::atomic::AtomicPtr<SoundManager> = std::sync::atomic::AtomicPtr::new(std::ptr::null_mut());
