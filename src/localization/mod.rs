use crate::filesystem::sc_filesystem::ScFilesystem;
use csv::ReaderBuilder;
use std::collections::HashMap;
use anyhow::Result;

pub struct CSVRow {
    name: String,
    values: Vec<String>,
}

impl CSVRow {
    pub fn new(name: String, values: Vec<String>) -> Self {
        Self { name, values }
    }

    pub fn get_name(&self) -> &str {
        &self.name
    }

    pub fn get_value_at(&self, index: usize) -> &str {
        self.values.get(index).map(|s| s.as_str()).unwrap_or("")
    }

    pub fn get_boolean_value_at(&self, index: usize) -> bool {
        self.values.get(index).map_or(false, |v| v == "1" || v == "true")
    }

    pub fn get_column_count(&self) -> usize {
        self.values.len()
    }
}

pub struct CSVTable {
    rows: Vec<CSVRow>,
    parent_node: Option<String>,
    file_name: String,
}

impl CSVTable {
    pub fn new(file_name: String) -> Self {
        Self {
            rows: Vec::new(),
            parent_node: None,
            file_name,
        }
    }

    pub fn get_row_count(&self) -> usize {
        self.rows.len()
    }

    pub fn get_row_at(&self, index: usize) -> Option<&CSVRow> {
        self.rows.get(index)
    }

    pub fn get_parent_node(&self) -> Option<&str> {
        self.parent_node.as_deref()
    }

    pub fn get_file_name(&self) -> &str {
        &self.file_name
    }
}

pub struct LogicMappedCSVTable {
    table: CSVTable,
    rows_by_name: HashMap<String, usize>,
}

impl LogicMappedCSVTable {
    pub fn new(table: CSVTable) -> Self {
        let mut rows_by_name = HashMap::new();
        for (i, row) in table.rows.iter().enumerate() {
            rows_by_name.insert(row.get_name().to_string(), i);
        }
        Self { table, rows_by_name }
    }

    pub fn get_table(&self) -> &CSVTable {
        &self.table
    }

    pub fn get_row(&self, name: &str) -> Option<&CSVRow> {
        self.rows_by_name.get(name).and_then(|i| self.table.rows.get(*i))
    }

    pub fn destruct(&mut self) {
        self.rows_by_name.clear();
    }
}

pub struct LogicLocalization {
    tables: Vec<Option<LogicMappedCSVTable>>,
    language_table: Vec<String>,
    current_language: i32,
    sm_p_instance: Option<Box<LogicLocalization>>,
}

impl LogicLocalization {
    pub fn new() -> Self {
        Self {
            tables: Vec::new(),
            language_table: Vec::new(),
            current_language: -1,
            sm_p_instance: None,
        }
    }

    pub fn construct_instance(&mut self, a1: &ScFilesystem) {
        self.sm_p_instance = Some(Box::new(LogicLocalization::new()));
    }

    pub fn destruct_instance(&mut self) {
        self.sm_p_instance = None;
    }

    pub fn get_csv_table(&self, index: usize) -> Option<&LogicMappedCSVTable> {
        self.tables.get(index).and_then(|t| t.as_ref())
    }

    pub fn set_csv_table(&mut self, index: usize, table: LogicMappedCSVTable) {
        while self.tables.len() <= index {
            self.tables.push(None);
        }
        self.tables[index] = Some(table);
    }

    pub fn get_icon_export_name(&self, index: i32) -> Option<&str> {
        let table = self.tables.get(index as usize)?.as_ref()?;
        let row = table.get_row("0")?;
        Some(row.get_value_at(0))
    }

    pub fn get_all_string_rows(&self, a2: &mut Vec<String>, a3: &str, a4: i32) -> usize {
        let mut count = 0;
        if let Some(table) = self.tables.get(24).and_then(|t| t.as_ref()) {
            count += Self::get_all_rows_from_table(a2, table.get_table(), a3, a4);
        }
        if let Some(table) = self.tables.get(a4 as usize).and_then(|t| t.as_ref()) {
            count += Self::get_all_rows_from_table(a2, table.get_table(), a3, a4);
        }
        count
    }

    fn get_all_rows_from_table(a2: &mut Vec<String>, table: &CSVTable, a3: &str, _a4: i32) -> usize {
        let mut count = 0;
        if !a3.is_empty() {
            for row in &table.rows {
                if row.get_name().contains(a3) {
                    a2.push(row.get_name().to_string());
                    count += 1;
                }
            }
        }
        count
    }

    pub fn destroy_tables(&mut self) {
        for table in &mut self.tables {
            if let Some(t) = table.take() {
                t.destruct();
            }
        }
    }

    pub fn destruct(&mut self) {
        self.destroy_tables();
    }

    pub fn is_test_language(&self, index: i32) -> bool {
        let table = self.tables.get(0).and_then(|t| t.as_ref())?;
        let row = table.get_row(index as usize)?;
        row.get_boolean_value_at(76)
    }

    pub fn get_localized_name(&self, index: i32) -> Option<String> {
        let table = self.tables.get(0).and_then(|t| t.as_ref())?;
        let row = table.get_row(index as usize)?;
        Some(row.get_value_at(52).to_string())
    }

    pub fn get_string_row_column(&self, a1: &LogicMappedCSVTable, a2: &str, a3: i32, a4: &mut i32) -> Option<String> {
        let table = a1.get_table();
        let row = table.get_row(a2)?;
        let col_count = row.get_column_count();
        *a4 = col_count as i32 - 1;
        Some(row.get_value_at(0).to_string())
    }

    pub fn get_string(&self, a1: &LogicMappedCSVTable, a2: &str, a3: i32) -> String {
        if let Some(table) = self.tables.get(3).and_then(|t| t.as_ref()) {
            if let Some(row) = table.get_row(a2) {
                let v8 = *(&self.current_language as *const i32 as *const i32);
                if v8 < 0 {
                    return a2.to_string();
                }
                return row.get_value_at(v8 as usize).to_string();
            }
        }
        if let Some(table) = self.tables.get(1).and_then(|t| t.as_ref()) {
            if let Some(row) = table.get_row(a2) {
                return row.get_value_at(0).to_string();
            }
        }
        a2.to_string()
    }

    pub fn has_string(&self, a1: &LogicMappedCSVTable, a2: &str, a3: i32) -> bool {
        let s = self.get_string(a1, a2, a3);
        s != a2
    }

    pub fn get_loaded_language_count(&self) -> usize {
        self.tables.len()
    }

    pub fn is_language_enabled(&self, index: i32) -> bool {
        let table = self.tables.get(0).and_then(|t| t.as_ref())?;
        let row = table.get_row(index as usize)?;
        row.get_boolean_value_at(72)
    }

    pub fn get_language_code(&self, index: i32) -> String {
        let table = self.tables.get(0).and_then(|t| t.as_ref())?;
        let row = table.get_row(index as usize)?;
        row.get_name().to_string()
    }

    pub fn validate(&self) {
        for table in &self.tables {
            if let Some(t) = table.as_ref() {
                let csv_table = t.get_table();
                let row_count = csv_table.get_row_count();
                for i in 0..row_count {
                    if let Some(row) = csv_table.get_row_at(i) {
                        let name = row.get_name();
                        for j in (i + 1)..row_count {
                            if let Some(row2) = csv_table.get_row_at(j) {
                                if row2.get_name() == name {
                                    log::warn!("Duplicate row name: {}", name);
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    pub fn get_language_index(&self, languages: &[String], name: &str) -> i32 {
        for (i, lang) in languages.iter().enumerate() {
            if lang == name {
                return i as i32;
            }
        }
        -1
    }

    pub fn get_language_index_ignore_case(&self, languages: &[String], name: &str) -> i32 {
        for (i, lang) in languages.iter().enumerate() {
            if lang.eq_ignore_ascii_case(name) {
                return i as i32;
            }
        }
        -1
    }

    pub fn set_language_table(&mut self, index: i32, table: LogicMappedCSVTable) {
        while self.tables.len() <= index as usize {
            self.tables.push(None);
        }
        self.tables[index as usize] = Some(table);
        self.tables[index as usize].as_mut().unwrap().destruct();
        let count = self.tables.iter().filter(|t| t.is_some()).count();
        self.tables[index as usize] = Some(table);
        let _ = count;
    }

    pub fn use_white_space_to_replace_line_breaks(&self, index: i32) -> bool {
        let table = self.tables.get(index as usize).and_then(|t| t.as_ref())?;
        let row = table.get_row(0)?;
        row.get_boolean_value_at(80)
    }

    pub fn get_all_rows_from_table_pub(&self, a2: &mut Vec<String>, table: &CSVTable, a3: &str, a4: i32) -> usize {
        Self::get_all_rows_from_table(a2, table, a3, a4)
    }

    pub fn get_csv_table_ref(&self, index: i32) -> Option<&LogicMappedCSVTable> {
        self.tables.get(index as usize).and_then(|t| t.as_ref())
    }

    pub fn load_csv_from_filesystem(&mut self, fs: &ScFilesystem, path: &str) -> Result<()> {
        let data = fs.read_bytes(path)?;
        let mut rdr = ReaderBuilder::new()
            .flexible(true)
            .from_reader(data.as_slice());
        let mut rows = Vec::new();
        for result in rdr.records() {
            let record = result?;
            let values: Vec<String> = record.iter().map(|s| s.unwrap_or_default().to_string()).collect();
            let name = values.first().cloned().unwrap_or_default();
            rows.push(CSVRow::new(name, values));
        }
        let table = CSVTable::new(path.to_string());
        let mapped = LogicMappedCSVTable::new(CSVTable {
            rows,
            parent_node: None,
            file_name: path.to_string(),
        });
        self.tables.push(Some(mapped));
        Ok(())
    }
}

impl Default for LogicLocalization {
    fn default() -> Self {
        Self::new()
    }
}
