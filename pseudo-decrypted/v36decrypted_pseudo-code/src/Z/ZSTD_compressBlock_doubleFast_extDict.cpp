//
// Group: ZSTD_compressBlock_doubleFast_extDict
// Total functions: 1
//

//----- (0000000000B1D090) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_doubleFast_extDict(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  U32 minMatch; // w5

  if ( ms->cParams.minMatch - 5 >= 3 )
    minMatch = 4;
  else
    minMatch = ms->cParams.minMatch;
  return _ZSTD_compressBlock_doubleFast_extDict_generic(ms, seqStore, rep, src, srcSize, minMatch);
}
