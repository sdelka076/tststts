//
// Group: ZSTD_checkCParams
// Total functions: 1
//

//----- (0000000000B09144) ----------------------------------------------------
__int64 __fastcall _ZSTD_checkCParams(ZSTD_compressionParameters *cParams)
{
  __int64 v2; // x8

  if ( cParams->windowLog - 10 > 0x15 )
    return -42;
  if ( cParams->chainLog - 6 > 0x18 )
    return -42;
  if ( cParams->hashLog - 6 > 0x18 )
    return -42;
  if ( cParams->searchLog - 1 > 0x1D )
    return -42;
  if ( cParams->minMatch - 3 > 4 )
    return -42;
  v2 = -42;
  if ( cParams->targetLength <= 0x20000 && (cParams->strategy - 1) <= 8 )
    return 0;
  return v2;
}
