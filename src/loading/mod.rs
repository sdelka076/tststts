pub fn run(fs: &mut crate::filesystem::AssetFileSystem, loc: &crate::localization::Localization) -> anyhow::Result<()> {
    if !fs.exists("sc/loading.sc") {
        anyhow::bail!("sc/loading.sc missing");
    }
    let _ = loc.text("TID_LOADING");
    Ok(())
}
