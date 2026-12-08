//
// Group: ZSTD_estimateDStreamSize
// Total functions: 1
//

//----- (0000000000B830B4) ----------------------------------------------------
size_t __fastcall _ZSTD_estimateDStreamSize(size_t windowSize)
{
  size_t v1; // x8

  v1 = 0x20000;
  if ( windowSize < 0x20000 )
    v1 = windowSize;
  return windowSize + 2 * v1 + 161016;
}
