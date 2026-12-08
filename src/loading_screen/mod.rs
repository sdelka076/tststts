use crate::game_main::GameMain;
use crate::movie_clip::{MovieClip, TextField, DisplayObject, MovieClipHelper};
use crate::resource_manager::ResourceManager;
use crate::sound_manager::SoundManager;
use crate::stage::Stage;
use crate::logic_globals::LogicClientGlobals;
use std::sync::Arc;
use anyhow::Result;

pub struct LoadingScreen {
    movie_clip: Option<Arc<MovieClip>>,
    is_playing_splash: bool,
}

impl LoadingScreen {
    pub fn new() -> Self {
        Self {
            movie_clip: None,
            is_playing_splash: false,
        }
    }

    pub fn create_loading_splash(
        &mut self,
        resource_manager: &mut ResourceManager,
        game_main: &GameMain,
        sound_manager: &SoundManager,
        stage: &Stage,
        client_globals: &LogicClientGlobals,
    ) -> Result<Option<Arc<MovieClip>>> {
        let movie_clip = resource_manager.get_movie_clip("sc/loading.sc", "sc_intro");
        if let Some(mc) = &movie_clip {
            let total_frames = mc.get_total_frames();
            let mut mc_owned = MovieClip::new();
            mc_owned.goto_and_play_frame_index(0, total_frames - 1);
            let sfx = "sfx/supercell_jingle.ogg";
            let _ = game_main.load_asset(sfx, 0);
            let _ = sound_manager.play_sound(sfx, 0, 1.0, 0.5);
            let _v2 = 0.1f32;
            let _stage_y = 0.0f32;
            let _v3 = 0i32;
            let _ = _v2;
            let _ = _stage_y;
            let _ = _v3;
            if let Some(warning_text) = mc.get_movie_clip_by_name("warningtext") {
                if let Some(txt) = warning_text.get_text_field_by_name("txt") {
                    let _ = txt;
                }
            }
            if let Some(warning_text_top) = mc.get_movie_clip_by_name("warningtext_top") {
                if let Some(txt) = warning_text_top.get_text_field_by_name("txt") {
                    let _ = txt;
                }
            }
        }
        self.movie_clip = movie_clip;
        self.is_playing_splash = true;
        Ok(self.movie_clip.clone())
    }

    pub fn is_playing_splash_animation(&self) -> bool {
        self.is_playing_splash
    }

    pub fn try_backup_load_client_globals_string(&self, _key: &str, default: &str) -> String {
        default.to_string()
    }
}

impl Default for LoadingScreen {
    fn default() -> Self {
        Self::new()
    }
}
