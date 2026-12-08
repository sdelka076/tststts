//
// Group: HUF_decompress1X1_DCtx
// Total functions: 1
//

//----- (0000000000B9053C) ----------------------------------------------------
size_t __fastcall _HUF_decompress1X1_DCtx(
        HUF_DTable *DCtx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize)
{
  size_t result; // x0
  int v11; // w5
  _BYTE workSpace[2048]; // [xsp+8h] [xbp-848h] BYREF
  __int64 v13; // [xsp+808h] [xbp-48h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = __HUF_readDTableX1_wksp_bmi2(DCtx, cSrc, cSrcSize, workSpace, 0x800u, 0);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    if ( result >= cSrcSize )
      return -72;
    else
      return _HUF_decompress1X1_usingDTable_internal(dst, dstSize, cSrc + result, cSrcSize - result, DCtx, v11);
  }
  return result;
}
// B905B4: variable 'v11' is possibly undefined
