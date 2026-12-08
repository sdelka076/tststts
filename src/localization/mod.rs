use std::collections::HashMap;

pub struct Localization {
    language: String,
    tables: HashMap<String, HashMap<String, String>>,
}

impl Localization {
    pub fn new(fs: &mut crate::filesystem::AssetFileSystem) -> anyhow::Result<Self> {
        let language = "en".to_string();
        let mut tables = HashMap::new();

        if let Ok(bytes) = fs.read("csv_logic/locales.csv") {
            let text = String::from_utf8_lossy(&bytes);
            for line in text.lines().skip(2) {
                let cols: Vec<&str> = line.split(',').collect();
                if cols.len() >= 5 && cols[3] == "true" && cols[4].ends_with(".csv") {
                    let fname = cols[4].trim();
                    if let Ok(tb) = fs.read(fname) {
                        let ttext = String::from_utf8_lossy(&tb);
                        let mut table = HashMap::new();
                        let mut lines = ttext.lines();
                        let header = lines.next().unwrap_or("");
                        let hcols: Vec<&str> = header.split(',').collect();
                        let tid_idx = hcols.iter().position(|c| *c == "TID").unwrap_or(0);
                        let lang_idx = hcols.iter().position(|c| c.trim().eq_ignore_ascii_case(&language)).unwrap_or(1);
                        for ln in lines.skip(1) {
                            let cc: Vec<&str> = ln.split(',').collect();
                            if cc.len() > tid_idx && cc.len() > lang_idx {
                                table.insert(cc[tid_idx].trim().to_string(), cc[lang_idx].trim().to_string());
                            }
                        }
                        tables.insert(fname.to_string(), table);
                    }
                }
            }
        }

        Ok(Self { language, tables })
    }

    pub fn text(&self, key: &str) -> &str {
        for table in self.tables.values() {
            if let Some(v) = table.get(key) {
                return v;
            }
        }
        key
    }
}
