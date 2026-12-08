//
// Group: HUF_compress4X_repeat
// Total functions: 2
//

//----- (0000000000180DD0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_compress4X_repeat(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int huffLog,
        void *workSpace,
        size_t wkspSize,
        HUF_CElt *hufTable,
        HUF_repeat *repeat,
        int preferRepeat,
        int bmi2)
{
  return _HUF_compress4X_repeat(
           dst,
           dstSize,
           src,
           srcSize,
           maxSymbolValue,
           huffLog,
           workSpace,
           wkspSize,
           hufTable,
           repeat,
           preferRepeat,
           bmi2);
}

//----- (0000000000B8CEE0) ----------------------------------------------------
size_t __fastcall _HUF_compress4X_repeat(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int huffLog,
        void *workSpace,
        size_t wkspSize,
        HUF_CElt *hufTable,
        HUF_repeat *repeat,
        int preferRepeat,
        int bmi2)
{
  int v13; // [xsp+20h] [xbp+20h]

  return _HUF_compress_internal(
           dst,
           dstSize,
           src,
           srcSize,
           maxSymbolValue,
           huffLog,
           HUF_fourStreams,
           workSpace,
           wkspSize,
           hufTable,
           repeat,
           preferRepeat,
           v13);
}
