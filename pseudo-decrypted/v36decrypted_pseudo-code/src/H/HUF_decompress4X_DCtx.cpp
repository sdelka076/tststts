//
// Group: HUF_decompress4X_DCtx
// Total functions: 1
//

//----- (0000000000B90CA4) ----------------------------------------------------
size_t __fastcall _HUF_decompress4X_DCtx(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize)
{
  size_t v6; // x19
  __int64 v10; // x8
  const algo_time_t *v11; // x8
  unsigned int v12; // w9
  size_t DTableX1_wksp_bmi2; // x0
  int v14; // w5
  int v15; // w5
  _BYTE workSpace[2048]; // [xsp+8h] [xbp-848h] BYREF
  __int64 v18; // [xsp+808h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !dstSize )
    return -70;
  v6 = dstSize;
  if ( cSrcSize <= dstSize )
  {
    if ( cSrcSize == dstSize )
    {
      __memcpy(dst, cSrc, dstSize);
      return v6;
    }
    if ( cSrcSize == 1 )
    {
      __memset(dst, *cSrc, dstSize);
      return v6;
    }
    if ( cSrcSize >= dstSize )
      v10 = 15;
    else
      v10 = (16 * cSrcSize / dstSize);
    v11 = algoTime[v10];
    v12 = v11->tableTime + v11->decode256Time * (dstSize >> 8);
    LODWORD(v11) = v11[1].tableTime + v11[1].decode256Time * (dstSize >> 8);
    if ( v11 + (v11 >> 3) >= v12 )
    {
      DTableX1_wksp_bmi2 = __HUF_readDTableX1_wksp_bmi2(dctx, cSrc, cSrcSize, workSpace, 0x800u, 0);
      if ( DTableX1_wksp_bmi2 > 0xFFFFFFFFFFFFFF88LL )
        return DTableX1_wksp_bmi2;
      if ( DTableX1_wksp_bmi2 < cSrcSize )
        return _HUF_decompress4X1_usingDTable_internal(
                 dst,
                 v6,
                 cSrc + DTableX1_wksp_bmi2,
                 cSrcSize - DTableX1_wksp_bmi2,
                 dctx,
                 v15);
    }
    else
    {
      DTableX1_wksp_bmi2 = __HUF_readDTableX2_wksp(dctx, cSrc, cSrcSize, workSpace, 0x800u);
      if ( DTableX1_wksp_bmi2 > 0xFFFFFFFFFFFFFF88LL )
        return DTableX1_wksp_bmi2;
      if ( DTableX1_wksp_bmi2 < cSrcSize )
        return _HUF_decompress4X2_usingDTable_internal(
                 dst,
                 v6,
                 cSrc + DTableX1_wksp_bmi2,
                 cSrcSize - DTableX1_wksp_bmi2,
                 dctx,
                 v14);
    }
    return -72;
  }
  return -20;
}
// B90DB8: variable 'v14' is possibly undefined
// B90DEC: variable 'v15' is possibly undefined
