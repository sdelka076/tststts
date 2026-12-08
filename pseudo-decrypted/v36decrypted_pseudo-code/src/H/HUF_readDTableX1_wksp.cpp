//
// Group: HUF_readDTableX1_wksp
// Total functions: 1
//

//----- (0000000000B8D08C) ----------------------------------------------------
size_t __fastcall _HUF_readDTableX1_wksp(
        HUF_DTable *DTable,
        const void *src,
        size_t srcSize,
        void *workSpace,
        size_t wkspSize)
{
  return __HUF_readDTableX1_wksp_bmi2(DTable, src, srcSize, workSpace, wkspSize, 0);
}
