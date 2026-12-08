mod sc_file;
mod sc_file_impl;
mod sc_filesystem;
mod lzma;

use std::collections::HashMap;
use std::path::Path;
use std::sync::Arc;
use anyhow::Result;

pub struct AssetFileSystem {
    root: std::path::PathBuf,
    cache: HashMap<String, Arc<Vec<u8>>>,
}

impl AssetFileSystem {
    pub fn new<P: AsRef<Path>>(root: P) -> Result<Self> {
        let root = root.as_ref().to_path_buf();
        if !root.exists() {
            anyhow::bail!("assets dir missing: {}", root.display());
        }
        Ok(Self { root, cache: HashMap::new() })
    }

    pub fn read(&mut self, path: &str) -> Result<Arc<Vec<u8>>> {
        if let Some(c) = self.cache.get(path) {
            return Ok(Arc::clone(c));
        }
        let full = self.root.join(path);
        let data = std::fs::read(&full)?;
        let arc = Arc::new(data);
        self.cache.insert(path.to_string(), Arc::clone(&arc));
        Ok(arc)
    }

    pub fn exists(&self, path: &str) -> bool {
        self.root.join(path).exists()
    }
}

pub use sc_file::ScFile;
pub use sc_file_impl::ScFileImpl;
pub use sc_filesystem::ScFilesystem;
pub use lzma::ScLZMADecompressFilter;
pub use lzma::decompress_lzma;
