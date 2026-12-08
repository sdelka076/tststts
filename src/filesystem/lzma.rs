use lzma_rs::xz_decompress;
use anyhow::Result;

pub struct ScLZMADecompressFilter {
    input: Vec<u8>,
    output: Vec<u8>,
    pos: usize,
}

impl ScLZMADecompressFilter {
    pub fn new() -> Self {
        Self {
            input: Vec::new(),
            output: Vec::new(),
            pos: 0,
        }
    }

    pub fn decompress(data: &[u8]) -> Result<Vec<u8>> {
        xz_decompress(data)
    }

    pub fn decompress_lzma(data: &[u8]) -> Result<Vec<u8>> {
        lzma_rs::lzma_decompress(data)
    }
}

pub fn decompress_lzma(data: &[u8]) -> Result<Vec<u8>> {
    ScLZMADecompressFilter::decompress_lzma(data)
}
