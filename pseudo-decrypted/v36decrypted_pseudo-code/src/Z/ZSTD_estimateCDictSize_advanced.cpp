//
// Group: ZSTD_estimateCDictSize_advanced
// Total functions: 1
//

//----- (0000000000B0D008) ----------------------------------------------------
__int64 __fastcall _ZSTD_estimateCDictSize_advanced(
        size_t dictSize,
        ZSTD_compressionParameters *cParams,
        ZSTD_dictLoadMethod_e dictLoadMethod)
{
  __int64 v3; // x8
  size_t v4; // x11

  if ( cParams->strategy == ZSTD_fast )
    v3 = 0;
  else
    v3 = 4LL << cParams->chainLog;
  v4 = (dictSize + 11359) & 0xFFFFFFFFFFFFFFF8LL;
  if ( dictLoadMethod == ZSTD_dlm_byRef )
    v4 = 11352;
  return v4 + v3 + (4LL << cParams->hashLog);
}
