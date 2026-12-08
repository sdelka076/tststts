use crate::filesystem::AssetFileSystem;
use crate::localization::Localization;
use crate::ui::UiLoader;
use crate::gamestate::GameStateManager;
use anyhow::Result;

pub struct OfflineRuntime<'a> {
    gs: GameStateManager,
}

impl<'a> OfflineRuntime<'a> {
    pub fn new(_fs: &mut AssetFileSystem, _loc: &Localization, _ui: &mut UiLoader) -> Result<Self> {
        Ok(Self { gs: GameStateManager::new() })
    }

    pub fn run(&mut self) -> Result<()> {
        self.gs.start_offline();
        Ok(())
    }
}
