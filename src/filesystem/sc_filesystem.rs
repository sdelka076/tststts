use crate::filesystem::sc_file::ScFile;
use std::path::Path;
use anyhow::Result;

pub struct ScFSLayerPackfile {
    root: String,
    packfile: ScFile,
}

impl ScFSLayerPackfile {
    pub fn new(packfile: ScFile, root: String) -> Self {
        Self { root, packfile }
    }
}

pub struct ScFilesystemLayer {
    root: String,
}

impl ScFilesystemLayer {
    pub fn new(root: String) -> Self {
        Self { root }
    }
}

pub struct ScPackFile {
    valid: bool,
    encrypted: bool,
}

impl ScPackFile {
    pub fn is_valid_pack(&self) -> bool {
        self.valid
    }

    pub fn is_encrypted_pack(&self) -> bool {
        self.encrypted
    }
}

pub struct ScFilesystem {
    root: String,
    layers: Vec<ScFilesystemLayer>,
    packfiles: Vec<ScPackFile>,
}

impl ScFilesystem {
    pub fn new(root: &str) -> Self {
        Self {
            root: root.to_string(),
            layers: Vec::new(),
            packfiles: Vec::new(),
        }
    }

    pub fn resolve_path(&self, path: &str) -> String {
        for layer in &self.layers {
            if path.starts_with(&layer.root) {
                return path.trim_start_matches(&layer.root).to_string();
            }
        }
        path.to_string()
    }

    pub fn open_file(&self, path: &str, flags: u32) -> Result<ScFile> {
        let resolved = self.resolve_path(path);
        ScFile::from_path(&resolved, flags, 0)
    }

    pub fn read_bytes(&self, path: &str) -> Result<Vec<u8>> {
        let resolved = self.resolve_path(path);
        let full = Path::new(&self.root).join(&resolved);
        std::fs::read(&full)
    }

    pub fn file_exists(&self, path: &str) -> bool {
        Path::new(&self.root).join(path).exists()
    }

    pub fn add_packfile(&mut self, packfile: ScPackFile) {
        self.packfiles.push(packfile);
    }

    pub fn add_layer(&mut self, root: &str) {
        self.layers.push(ScFilesystemLayer::new(root.to_string()));
    }

    pub fn get_layer_from_root_name(&self, root_name: &str) -> Option<&ScFilesystemLayer> {
        self.layers.iter().find(|l| l.root == root_name)
    }

    pub fn try_open_in_layer(&self, path: &str, layer: &ScFilesystemLayer) -> Option<ScFile> {
        let full = format!("{}{}", layer.root, path);
        ScFile::from_path(&full, 0, 0).ok()
    }
}

impl Default for ScFilesystem {
    fn default() -> Self {
        Self::new("")
    }
}
