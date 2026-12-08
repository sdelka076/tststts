//
// Group: HUF_compress
// Total functions: 1
//

//----- (0000000000B8D020) ----------------------------------------------------
size_t __fastcall _HUF_compress(void *dst, size_t maxDstSize, const void *src, size_t srcSize)
{
  int v5; // [xsp+20h] [xbp-1920h]
  char workSpace_align4[6400]; // [xsp+28h] [xbp-1918h] BYREF
  __int64 v7; // [xsp+1928h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  return _HUF_compress_internal(
           dst,
           maxDstSize,
           src,
           srcSize,
           0xFFu,
           0xBu,
           HUF_fourStreams,
           workSpace_align4,
           0x1900u,
           0,
           0,
           0,
           v5);
}
// B8D060: variable 'v5' is possibly undefined
