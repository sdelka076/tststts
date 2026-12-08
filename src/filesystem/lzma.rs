pub fn decompress_lzma(input: &[u8]) -> anyhow::Result<Vec<u8>> {
    use lzma_rs::xz_decompress;
    let mut out = Vec::new();
    xz_decompress(input, &mut out)?;
    Ok(out)
}
