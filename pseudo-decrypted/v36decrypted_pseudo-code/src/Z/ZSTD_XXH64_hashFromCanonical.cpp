//
// Group: ZSTD_XXH64_hashFromCanonical
// Total functions: 1
//

//----- (0000000000B89B18) ----------------------------------------------------
XXH64_hash_t __fastcall _ZSTD_XXH64_hashFromCanonical(const XXH64_canonical_t *src)
{
  return bswap64(*src);
}
