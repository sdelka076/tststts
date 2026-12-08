use std::collections::HashMap;
use crate::movie_clip::MovieClip;

pub struct ResourceManager {
    clips: HashMap<String, MovieClip>,
}

impl ResourceManager {
    pub fn new(fs: &mut crate::filesystem::AssetFileSystem) -> anyhow::Result<Self> {
        let mut clips = HashMap::new();
        if fs.exists("sc/loading.sc") {
            let bytes = fs.read("sc/loading.sc")?;
            let clip = MovieClip::from_sc_bytes(&bytes, "loading")?;
            clips.insert("sc/loading.sc".to_string(), clip);
        }
        if fs.exists("sc/ui.sc") {
            let bytes = fs.read("sc/ui.sc")?;
            let clip = MovieClip::from_sc_bytes(&bytes, "ui")?;
            clips.insert("sc/ui.sc".to_string(), clip);
        }
        Ok(Self { clips })
    }

    pub fn get_movie_clip(&self, path: &str, export_name: &str) -> Option<&MovieClip> {
        self.clips.get(path)
    }
}
