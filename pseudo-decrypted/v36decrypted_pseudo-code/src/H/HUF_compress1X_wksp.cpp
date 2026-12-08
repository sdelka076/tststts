//
// Group: HUF_compress1X_wksp
// Total functions: 1
//

//----- (0000000000B8C810) ----------------------------------------------------
size_t __fastcall _HUF_compress1X_wksp(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int huffLog,
        void *workSpace,
        size_t wkspSize)
{
  int bmi2; // [xsp+20h] [xbp+0h]

  return _HUF_compress_internal(
           dst,
           dstSize,
           src,
           srcSize,
           maxSymbolValue,
           huffLog,
           HUF_singleStream,
           workSpace,
           wkspSize,
           0,
           0,
           0,
           bmi2);
}
// B8C834: variable 'bmi2' is possibly undefined
