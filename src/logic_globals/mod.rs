use std::collections::HashMap;

pub struct LogicClientGlobals {
    values: HashMap<String, String>,
    int_values: HashMap<String, i32>,
    bool_values: HashMap<String, bool>,
}

impl LogicClientGlobals {
    pub fn new(fs: &mut crate::filesystem::AssetFileSystem) -> anyhow::Result<Self> {
        let mut values = HashMap::new();
        let mut int_values = HashMap::new();
        let mut bool_values = HashMap::new();
        if let Ok(bytes) = fs.read("csv_client/client_globals.csv") {
            let text = String::from_utf8_lossy(&bytes);
            for line in text.lines() {
                if let Some(pos) = line.find('=') {
                    let key = line[..pos].trim().to_string();
                    let val = line[pos + 1..].trim().to_string();
                    values.insert(key.clone(), val.clone());
                    if let Ok(iv) = val.parse::<i32>() {
                        int_values.insert(key, iv);
                    }
                    if let Ok(bv) = val.parse::<bool>() {
                        bool_values.insert(key, bv);
                    }
                }
            }
        }
        Ok(Self { values, int_values, bool_values })
    }

    pub fn get_bool_value_safe(&self, key: &str, default: bool) -> bool {
        self.bool_values.get(key).copied().unwrap_or(default)
    }

    pub fn get_int_value_safe(&self, key: &str, default: i32) -> i32 {
        self.int_values.get(key).copied().unwrap_or(default)
    }

    pub fn get_string_value_safe(&self, key: &str, default: &str) -> &str {
        self.values.get(key).map(|s| s.as_str()).unwrap_or(default)
    }
}
