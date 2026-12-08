//
// Group: ZSTD_XXH32_hashFromCanonical
// Total functions: 1
//

//----- (0000000000B89B0C) ----------------------------------------------------
XXH32_hash_t __fastcall _ZSTD_XXH32_hashFromCanonical(const XXH32_canonical_t *src)
{
  return bswap32(*src);
}
