use crate::game_state::GameStateManager;

pub struct OfflineRuntime {
    sm_p_instance: Option<Box<OfflineRuntime>>,
}

impl OfflineRuntime {
    pub fn new() -> Self {
        Self { sm_p_instance: None }
    }

    pub fn start_offline(&mut self, game_state_manager: &mut GameStateManager) {
        game_state_manager.create_state(2);
    }

    pub fn destruct_instance(&mut self) {
        self.sm_p_instance = None;
    }

    pub fn get_selected_skin_for_hero(&self) -> i64 {
        0
    }

    pub fn get_offline_hero_unlock_mode(&self) -> i64 {
        1
    }

    pub fn handle_debug_command(&self, _cmd: i64) -> i64 {
        0
    }

    pub fn clear_offline_settings(&self) {
    }

    pub fn get_current_preview_anim(&self) -> i64 {
        -1
    }

    pub fn set_offline_mode_index(&self) {
    }

    pub fn set_offline_location_index(&self) {
    }

    pub fn set_preview_anims(&self) {
    }

    pub fn get_preview_skin_names(&self) -> Vec<String> {
        Vec::new()
    }
}

impl Default for OfflineRuntime {
    fn default() -> Self {
        Self::new()
    }
}
