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

use filesystem::sc_filesystem::ScFilesystem;
use filesystem::lzma::decompress_lzma;
use localization::LogicLocalization;
use logic_globals::LogicClientGlobals;
use resource_manager::ResourceManager;
use loading_screen::LoadingScreen;
use game_state::GameStateManager;
use stage::Stage;
use sound_manager::SoundManager;
use game_main::GameMain;
use offline_runtime::OfflineRuntime;
use anyhow::Result;

fn main() -> Result<()> {
    env_logger::init();
    let fs = ScFilesystem::new("./assets");
    let _ = decompress_lzma(&[]);
    let mut localization = LogicLocalization::new();
    let _ = localization.load_csv_from_filesystem(&fs, "csv_client/locales.csv");
    let mut client_globals = LogicClientGlobals::new();
    let _ = client_globals.get_bool_value_safe("test", false);
    let mut resource_manager = ResourceManager::new(fs);
    let _ = resource_manager.get_movie_clip("sc/loading.sc", "sc_intro");
    let mut loading_screen = LoadingScreen::new();
    let game_main = GameMain::new();
    let sound_manager = SoundManager::new();
    let mut stage = Stage::new();
    let _ = stage.construct_instance();
    let mut game_state_manager = GameStateManager::new();
    game_state_manager.construct_instance();
    let mut offline_runtime = OfflineRuntime::new();
    offline_runtime.start_offline(&mut game_state_manager);
    Ok(())
}
