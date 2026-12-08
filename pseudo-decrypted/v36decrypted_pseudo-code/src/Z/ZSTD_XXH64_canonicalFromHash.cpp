//
// Group: ZSTD_XXH64_canonicalFromHash
// Total functions: 1
//

//----- (0000000000B89B00) ----------------------------------------------------
void __fastcall _ZSTD_XXH64_canonicalFromHash(XXH64_canonical_t *dst, XXH64_hash_t hash)
{
  *dst = bswap64(hash);
}
