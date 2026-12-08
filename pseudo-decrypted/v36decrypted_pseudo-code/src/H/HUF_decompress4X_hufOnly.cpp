//
// Group: HUF_decompress4X_hufOnly
// Total functions: 1
//

//----- (0000000000B90E30) ----------------------------------------------------
size_t __fastcall _HUF_decompress4X_hufOnly(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize)
{
  _BYTE workSpace[2048]; // [xsp+8h] [xbp-818h] BYREF
  __int64 v7; // [xsp+808h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  return __HUF_decompress4X_hufOnly_wksp(dctx, dst, dstSize, cSrc, cSrcSize, workSpace, 0x800u);
}
