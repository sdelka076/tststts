pub struct GameMain;

impl GameMain {
    pub fn new() -> Self {
        Self
    }

    pub fn load_asset(&self, _path: &str, _priority: u32) -> anyhow::Result<()> {
        Ok(())
    }
}
