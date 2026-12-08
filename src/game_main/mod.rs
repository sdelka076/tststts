use crate::game_state::GameStateManager;
use std::sync::atomic::{AtomicPtr, Ordering};

pub struct GameMain {
    sm_p_instance: Option<Box<GameMain>>,
    should_show_loading_screen: bool,
    game_state_manager: Option<Box<GameStateManager>>,
}

static INSTANCE: AtomicPtr<GameMain> = AtomicPtr::new(std::ptr::null_mut());

impl GameMain {
    pub fn new() -> Self {
        Self {
            sm_p_instance: None,
            should_show_loading_screen: false,
            game_state_manager: None,
        }
    }

    pub fn get_instance() -> *mut GameMain {
        INSTANCE.load(Ordering::Relaxed)
    }

    pub fn load_asset(&self, _path: &str, _priority: i32) -> bool {
        true
    }

    pub fn should_show_loading_screen(&self) -> bool {
        self.should_show_loading_screen
    }

    pub fn set_game_state_manager(&mut self, gsm: GameStateManager) {
        self.game_state_manager = Some(Box::new(gsm));
    }

    pub fn get_game_state_manager(&self) -> Option<&GameStateManager> {
        self.game_state_manager.as_ref()
    }
}

impl Default for GameMain {
    fn default() -> Self {
        Self::new()
    }
}
