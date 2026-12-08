use std::collections::HashMap;

pub struct LogicLocalization {
    tables: HashMap<String, Vec<Vec<String>>>,
}

impl LogicLocalization {
    pub fn new(fs: &mut crate::filesystem::AssetFileSystem) -> anyhow::Result<Self> {
        let mut tables = HashMap::new();
        if let Ok(bytes) = fs.read("csv_logic/locales.csv") {
            let text = String::from_utf8_lossy(&bytes);
            for line in text.lines().skip(2) {
                let cols: Vec<&str> = line.split(',').collect();
                if cols.len() >= 5 && cols[3] == "true" && cols[4].ends_with(".csv") {
                    let fname = cols[4].trim();
                    if let Ok(tb) = fs.read(fname) {
                        let ttext = String::from_utf8_lossy(&tb);
                        let mut table: Vec<Vec<String>> = Vec::new();
                        for ln in ttext.lines().skip(1) {
                            let row: Vec<String> = ln.split(',').map(|s| s.to_string()).collect();
                            table.push(row);
                        }
                        tables.insert(fname.to_string(), table);
                    }
                }
            }
        }
        Ok(Self { tables })
    }

    pub fn get_csv_table(&self, index: usize) -> Option<&Vec<Vec<String>>> {
        self.tables.values().nth(index)
    }
}
