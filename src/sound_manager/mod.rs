pub struct SoundManager;

impl SoundManager {
    pub fn new() -> Self {
        Self
    }

    pub fn play_sound(&self, _path: &str, _sound_id: u32, _volume: f32, _pitch: f32) -> anyhow::Result<()> {
        Ok(())
    }
}
