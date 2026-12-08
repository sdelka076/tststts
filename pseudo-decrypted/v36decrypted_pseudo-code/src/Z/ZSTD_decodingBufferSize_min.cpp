//
// Group: ZSTD_decodingBufferSize_min
// Total functions: 1
//

//----- (0000000000B83094) ----------------------------------------------------
size_t __fastcall _ZSTD_decodingBufferSize_min(unsigned __int64 windowSize, unsigned __int64 frameContentSize)
{
  unsigned __int64 v2; // x8
  size_t v3; // x8

  v2 = 0x20000;
  if ( windowSize < 0x20000 )
    v2 = windowSize;
  v3 = windowSize + v2 + 64;
  if ( v3 <= frameContentSize )
    return v3;
  else
    return frameContentSize;
}
