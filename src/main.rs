mod filesystem;
mod localization;
mod logic_globals;
mod resource_manager;
mod movie_clip;
mod loading_screen;
mod game_state;
mod stage;
mod sound_manager;
mod game_main;
mod offline_runtime;

use anyhow::Result;

fn main() -> Result<()> {
    env_logger::init();
    let assets = std::env::args().nth(1).unwrap_or_else(|| "assets".to_string());
    let mut fs = filesystem::AssetFileSystem::new(&assets)?;
    let globals = logic_globals::LogicClientGlobals::new(&mut fs)?;
    let loc = localization::LogicLocalization::new(&mut fs)?;
    let rm = resource_manager::ResourceManager::new(&mut fs)?;
    let stage = stage::Stage::new();
    let sm = sound_manager::SoundManager::new();
    let gm = game_main::GameMain::new();
    let mut gs = game_state::GameStateManager::new(&globals, &loc, &rm, &stage, &sm, &gm)?;
    loading_screen::LoadingScreen::create_loading_splash(&rm, &globals, &stage, &sm)?;
    gs.start_offline()?;
    Ok(())
}
