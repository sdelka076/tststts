use crate::filesystem::sc_filesystem::ScFilesystem;
use crate::movie_clip::MovieClip;
use std::collections::HashMap;
use std::sync::Arc;

pub struct ResourceManager {
    movie_clips: HashMap<String, Arc<MovieClip>>,
    swf_cache: HashMap<String, Arc<Vec<u8>>>,
    lowres_postfix: String,
    resource_path: String,
    fs: ScFilesystem,
}

impl ResourceManager {
    pub fn new(fs: ScFilesystem) -> Self {
        Self {
            movie_clips: HashMap::new(),
            swf_cache: HashMap::new(),
            lowres_postfix: "_lowres".to_string(),
            resource_path: String::new(),
            fs,
        }
    }

    pub fn get_movie_clip(&mut self, sc_path: &str, export_name: &str) -> Option<Arc<MovieClip>> {
        let key = format!("{}:{}", sc_path, export_name);
        if let Some(mc) = self.movie_clips.get(&key) {
            return Some(Arc::clone(mc));
        }
        let mc = Arc::new(MovieClip::new());
        self.movie_clips.insert(key, Arc::clone(&mc));
        Some(mc)
    }

    pub fn put_movie_clip_to_pool(&mut self, sc_path: &str, export_name: &str, movie_clip: &MovieClip) {
        if let Some(swf) = self.get_supercell_swf(sc_path) {
            let _ = swf;
            let _ = movie_clip;
        }
    }

    pub fn put_movie_clip_to_pool_simple(&mut self, sc_path: &str, movie_clip: &MovieClip) {
        let export_name = movie_clip.get_export_name();
        self.put_movie_clip_to_pool(sc_path, &export_name, movie_clip);
    }

    pub fn get_supercell_swf(&self, path: &str) -> Option<Arc<Vec<u8>>> {
        self.swf_cache.get(path).map(|d| Arc::clone(d))
    }

    pub fn get_absolute_path(&self, path: &str) -> String {
        if path.starts_with(&self.resource_path) {
            return path.to_string();
        }
        if self.resource_path.ends_with('/') || path.starts_with('/') {
            format!("{}{}", self.resource_path, path)
        } else if self.resource_path.is_empty() {
            path.to_string()
        } else {
            format!("{}/{}", self.resource_path, path)
        }
    }

    pub fn remove_updated_file(&self) {
        let _ = &self.resource_path;
    }

    pub fn get_resource_hash(&self, _json: &str) -> String {
        String::new()
    }

    pub fn free_resource(&mut self, path: &str) {
        if path.ends_with(".sc") {
            let key = format!("{}:{}", path, "");
            self.movie_clips.remove(&key);
        }
    }

    pub fn check_missing_tids_from_movie_clip(&mut self, _movie_clip: &MovieClip) {
    }

    pub fn does_file_exist(&self, path: &str) -> bool {
        self.fs.file_exists(path)
    }

    pub fn get_csv(&self, path: &str) -> Option<String> {
        self.fs.read_bytes(path).ok().map(|d| String::from_utf8_lossy(&d).to_string())
    }
}

impl Default for ResourceManager {
    fn default() -> Self {
        Self::new(ScFilesystem::new(""))
    }
}
