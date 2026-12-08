//
// Group: ZSTD_XXH32_canonicalFromHash
// Total functions: 1
//

//----- (0000000000B89AF4) ----------------------------------------------------
void __fastcall _ZSTD_XXH32_canonicalFromHash(XXH32_canonical_t *dst, XXH32_hash_t hash)
{
  *dst = bswap32(hash);
}
