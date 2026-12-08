use crate::game_main::GameMain;
use crate::loading_screen::LoadingScreen;
use std::any::Any;

pub struct InitState;
pub struct LoadingScreenState;
pub struct HomeMode;
pub struct BattleMode;
pub struct MapEditorMode;
pub struct TencentLoginState;
pub struct LoginState;
pub struct YoozooLoginState;

pub struct GameStateManager {
    sm_p_instance: Option<Box<GameStateManager>>,
    field_8: i64,
    field_16: i64,
    field_20: f32,
    field_24: Option<Box<LoadingScreen>>,
    field_32: Option<Box<dyn GameState>>,
    field_36: u32,
    field_40: i32,
    field_44: i32,
    field_48: Option<Box<dyn HomeData>>,
    field_56: Option<Box<dyn PlayerAvatar>>,
    field_64: i32,
    field_68: i32,
    field_72: bool,
    field_73: bool,
    field_74: bool,
    field_80: Option<String>,
    field_88: Option<String>,
    field_96: i64,
}

trait GameState {
    fn init(&mut self);
    fn destroy(&mut self);
    fn is_loading(&self) -> bool;
    fn update(&mut self, dt: f64, a3: f64);
    fn draw_debug(&mut self);
    fn key_down(&mut self);
    fn key_up(&mut self);
    fn touch_moved(&mut self);
    fn touch_released(&mut self);
    fn touch_cancelled(&mut self);
}

trait HomeData {
    fn destruct(&mut self);
}

trait PlayerAvatar {
    fn release(&mut self);
}

impl GameStateManager {
    pub fn new() -> Self {
        Self {
            sm_p_instance: None,
            field_8: 0xFFFFFFFF00000004,
            field_16: 0,
            field_20: 0.0,
            field_24: None,
            field_32: None,
            field_36: 0,
            field_40: 0,
            field_44: 0,
            field_48: None,
            field_56: None,
            field_64: 0,
            field_68: -1,
            field_72: false,
            field_73: false,
            field_74: false,
            field_80: None,
            field_88: None,
            field_96: 0,
        }
    }

    pub fn construct_instance() -> Box<GameStateManager> {
        let mut gsm = GameStateManager::new();
        gsm.field_68 = 0;
        gsm.field_88 = None;
        gsm.field_96 = 0;
        gsm.field_80 = None;
        gsm.field_16 = 0;
        gsm.field_8 = 0xFFFFFFFF00000004;
        gsm.field_72 = 0;
        gsm.clear_game_data();
        Box::new(gsm)
    }

    pub fn clear_game_data(&mut self) -> f64 {
        f64::NAN
    }

    pub fn create_state(state_id: i32) -> Box<dyn GameState> {
        match state_id {
            2 => Box::new(InitState),
            3 => Box::new(LoadingScreenState),
            4 => Box::new(HomeMode),
            5 => Box::new(BattleMode),
            6 => Box::new(MapEditorMode),
            8 => Box::new(TencentLoginState),
            9 => Box::new(LoginState),
            10 => Box::new(YoozooLoginState),
            _ => {
                panic!("assert failed");
            }
        }
    }

    pub fn is_current_state_loading(&self) -> bool {
        if let Some(state) = &self.field_32 {
            return state.is_loading();
        }
        false
    }

    pub fn get_last_loaded_replay_json(&self) -> i64 {
        0
    }

    pub fn exit_and_destroy_state(&mut self, state: Option<Box<dyn GameState>>) -> Option<Box<dyn GameState>> {
        if let Some(mut s) = state {
            s.destroy();
        }
        None
    }

    pub fn hide_loading_screen(&mut self, loading: Option<Box<LoadingScreen>>) -> Option<Box<LoadingScreen>> {
        if let Some(mut l) = loading {
            let _ = l;
        }
        None
    }

    pub fn debug_draw(&self) {
        if let Some(state) = &self.field_32 {
            state.draw_debug();
        }
    }

    pub fn has_game_data(&self) -> bool {
        self.field_68 != -1
    }

    pub fn get_instance() -> *mut GameStateManager {
        std::ptr::null_mut()
    }

    pub fn set_game_data(&mut self, avatar: Option<Box<dyn PlayerAvatar>>, start_time: i64, a4: i32, a5: i32) {
        if self.field_68 != -1 {
            log::warn!("debugger warning");
        }
        if let Some(ref mut old) = self.field_56 {
            old.release();
        }
        self.field_56 = avatar;
        self.field_64 = a4;
        self.field_68 = a5;
        let _ = start_time;
    }

    pub fn key_down(&self) {
        if let Some(state) = &self.field_32 {
            state.key_down();
        }
    }

    pub fn update(&mut self, dt: f64, a3: f64) {
        if let Some(ref loading) = self.field_24 {
            if loading.is_playing_splash_animation() {
                return;
            }
        }
        let v8 = self.field_44;
        if let Some(mut state) = self.field_32.take() {
            state.destroy();
            self.field_32 = None;
        }
        if v8 != 0 {
            let state = Self::create_state(v8);
            state.init();
            self.field_32 = Some(state);
            self.field_40 = v8;
        }
        if let Some(ref mut state) = self.field_32 {
            if state.is_loading() {
                state.update(dt, a3);
            } else {
                if self.field_20 >= 0.99 {
                    state.update(dt, a3);
                }
                if state.is_loading() {
                    state.update(dt, 0.0);
                }
            }
        }
        let v16 = f32::min(self.field_20 + (a3 as f32 * 1.6667), 0.1);
        self.field_20 = v16;
        if self.field_20 > 1.0 {
            self.field_20 = 1.0;
            if self.field_24.is_none() {
                return;
            }
        } else if self.field_20 < 0.0 {
            self.field_20 = 0.0;
            if self.field_24.is_none() {
                return;
            }
        }
        if self.field_20 > 0.0 && self.field_24.is_none() {
            let mut loading = Box::new(LoadingScreen::new());
            loading.is_playing_splash = true;
            self.field_24 = Some(loading);
            self.field_20 = if self.field_72 { 1.0 } else { 0.01 };
            if self.field_73 {
                self.field_20 = 1.0;
            }
        }
        if let Some(ref mut loading) = self.field_24 {
            loading.is_playing_splash = true;
        }
    }

    pub fn get_player_avatar(&self) -> i64 {
        0
    }

    pub fn remove_home_data(&mut self) -> i64 {
        self.field_48.take().map_or(0, |_| 0)
    }

    pub fn touch_cancelled(&self) {
        if let Some(state) = &self.field_32 {
            state.touch_cancelled();
        }
    }

    pub fn touch_released(&self) {
        if let Some(state) = &self.field_32 {
            state.touch_released();
        }
    }

    pub fn is_changing_mode(&self) -> bool {
        self.field_44 != 0
    }

    pub fn get_home_game_state(&self) -> i64 {
        self.field_68 as i64
    }

    pub fn change_to_state(&mut self) {
        if let Some(mut state) = self.field_32.take() {
            state.destroy();
        }
        let state = Self::create_state(self.field_44);
        state.init();
        self.field_32 = Some(state);
        self.field_40 = self.field_44;
    }

    pub fn get_current_state(&self) -> Option<&Box<dyn GameState>> {
        self.field_32.as_ref()
    }

    pub fn is_initial_loading_done(&self) -> bool {
        if self.field_40 != 10 && self.field_40 != 8 {
            return self.field_40 != 2;
        }
        false
    }

    pub fn create_and_enter_state(state_id: i32) -> Box<dyn GameState> {
        let state = Self::create_state(state_id);
        state.init();
        state
    }

    pub fn is_next_state(&self, state_id: i32) -> bool {
        self.field_44 == state_id
    }

    pub fn set_unbotify_param(&mut self, key: &str, value: &str) {
        let _ = key;
        let _ = value;
    }

    pub fn set_unbotify_battle_context(&self, _battle: &dyn Any) {
    }

    pub fn is_state(&self, state_id: i32) -> bool {
        self.field_40 == state_id
    }

    pub fn set_after_content_update(&mut self, value: bool) {
        self.field_72 = value;
    }

    pub fn set_game_state_id_to_track(&self, state_id: i32) {
        let _ = state_id;
    }

    pub fn set_unbotify_context(&mut self, context: &str, active: bool) {
        let _ = context;
        let _ = active;
    }

    pub fn should_show_loading_screen(&self) -> bool {
        if let Some(state) = &self.field_32 {
            if !state.is_loading() || self.field_44 != 0 {
                return true;
            }
        }
        let instance = GameMain::get_instance();
        if !instance.is_null() {
            unsafe { (*instance).should_show_loading_screen() }
        } else {
            false
        }
    }

    pub fn change_state(&mut self, state_id: i32) {
        self.field_44 = state_id;
    }

    pub fn destruct_instance() {
    }

    pub fn is_server_shutting_down(&self) -> bool {
        self.field_74
    }

    pub fn key_up(&self) {
        if let Some(state) = &self.field_32 {
            state.key_up();
        }
    }

    pub fn get_start_time_seconds(&self) -> i64 {
        self.field_64 as i64
    }

    pub fn set_server_is_shutting_down(&mut self) {
        self.field_74 = true;
    }
}

impl Default for GameStateManager {
    fn default() -> Self {
        Self::new()
    }
}
