use std::collections::HashMap;

pub struct GlobalData {
    key: String,
    int_value: i32,
    bool_value: bool,
    string_value: String,
}

pub struct LogicClientGlobals {
    globals: HashMap<String, GlobalData>,
    default_font_color: i64,
    link_font_color: i64,
    google_service_popup_after_first_purchase: bool,
    google_service_achievements_enabled: bool,
}

impl LogicClientGlobals {
    pub fn new() -> Self {
        Self {
            globals: HashMap::new(),
            default_font_color: 0,
            link_font_color: 0,
            google_service_popup_after_first_purchase: false,
            google_service_achievements_enabled: false,
        }
    }

    pub fn get_global_data(&mut self, key: &str) -> Option<&GlobalData> {
        self.globals.get(key)
    }

    pub fn get_global_data_platform_override_safe(&mut self, _key: &str) -> Option<&GlobalData> {
        None
    }

    pub fn get_global_data_safe(&mut self, key: &str) -> Option<&GlobalData> {
        if let Some(result) = self.get_global_data_platform_override_safe(key) {
            return Some(result);
        }
        self.get_global_data(key)
    }

    pub fn get_int_value_safe(&mut self, key: &str, default: u32) -> u32 {
        if let Some(gd) = self.get_global_data_safe(key) {
            return gd.int_value as u32;
        }
        default
    }

    pub fn get_bool_value_safe(&mut self, key: &str, default: bool) -> bool {
        if let Some(gd) = self.get_global_data_safe(key) {
            return gd.bool_value;
        }
        default
    }

    pub fn get_string_value(&mut self, key: &str) -> String {
        if let Some(gd) = self.get_global_data(key) {
            return gd.string_value.clone();
        }
        String::new()
    }

    pub fn get_default_font_color(&self, index: i32) -> i64 {
        if index < 0 {
            return self.default_font_color;
        }
        self.default_font_color
    }

    pub fn get_wall_animate_cycle(&self, flag: bool) -> i64 {
        if flag {
            732
        } else {
            728
        }
    }

    pub fn get_link_font_color(&self) -> i64 {
        self.link_font_color
    }

    pub fn get_feedback_category_count(&self) -> i64 {
        0
    }

    pub fn is_google_service_popup_after_first_purchase(&self) -> bool {
        self.google_service_popup_after_first_purchase
    }

    pub fn are_google_service_achievements_enabled(&self) -> bool {
        self.google_service_achievements_enabled
    }

    pub fn get_int_array(&mut self, key: &str) -> Vec<i32> {
        if let Some(gd) = self.get_global_data(key) {
            return vec![gd.int_value];
        }
        Vec::new()
    }

    pub fn get_next_rating_dialog_xp_level(&self, xp_level: i32) -> i32 {
        -1
    }

    pub fn add_empty_lines_to_high_score_list(&self, score: i32) -> bool {
        false
    }

    pub fn get_special_url(&self, key: &str) -> String {
        String::new()
    }

    pub fn get_string_value_safe(&mut self, key: &str, default: &str) -> String {
        if let Some(gd) = self.get_global_data_safe(key) {
            return gd.string_value.clone();
        }
        default.to_string()
    }
}

impl Default for LogicClientGlobals {
    fn default() -> Self {
        Self::new()
    }
}
