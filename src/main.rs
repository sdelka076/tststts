mod filesystem;
mod localization;
mod loading;
mod ui;
mod gamestate;
mod offline;

use anyhow::Result;

fn main() -> Result<()> {
    env_logger::init();
    let assets = std::env::args().nth(1).unwrap_or_else(|| "assets".to_string());
    let fs = filesystem::AssetFileSystem::new(&assets)?;
    let loc = localization::Localization::new(&fs)?;
    let mut ui = ui::UiLoader::new(&fs)?;
    let mut runtime = offline::OfflineRuntime::new(&fs, &loc, &mut ui)?;
    runtime.run()?;
    Ok(())
}
