//
// Group: ZSTD_estimateDDictSize
// Total functions: 1
//

//----- (0000000000B9139C) ----------------------------------------------------
size_t __fastcall _ZSTD_estimateDDictSize(size_t dictSize, ZSTD_dictLoadMethod_e dictLoadMethod)
{
  if ( dictLoadMethod == ZSTD_dlm_byRef )
    return 27352;
  else
    return dictSize + 27352;
}
