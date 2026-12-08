pub struct LoadingScreen;

impl LoadingScreen {
    pub fn create_loading_splash(
        rm: &crate::resource_manager::ResourceManager,
        globals: &crate::logic_globals::LogicClientGlobals,
        stage: &crate::stage::Stage,
        sm: &crate::sound_manager::SoundManager,
    ) -> anyhow::Result<()> {
        if let Some(clip) = rm.get_movie_clip("sc/loading.sc", "sc_intro") {
            let total = clip.get_total_frames();
            let mut mutable = clip.clone();
            mutable.goto_and_play_frame_index(0, total.saturating_sub(1));
        }
        sm.play_sound("sfx/supercell_jingle.ogg", 0, 1.0, 0.5)?;
        Ok(())
    }
}
