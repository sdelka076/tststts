//
// Group: HUF_compress1X
// Total functions: 1
//

//----- (0000000000B8CF58) ----------------------------------------------------
size_t __fastcall _HUF_compress1X(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int huffLog)
{
  int v7; // [xsp+20h] [xbp-1920h]
  char workSpace_align4[6400]; // [xsp+28h] [xbp-1918h] BYREF
  __int64 v9; // [xsp+1928h] [xbp-18h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  return _HUF_compress_internal(
           dst,
           dstSize,
           src,
           srcSize,
           maxSymbolValue,
           huffLog,
           HUF_singleStream,
           workSpace_align4,
           0x1900u,
           0,
           0,
           0,
           v7);
}
// B8CF90: variable 'v7' is possibly undefined
