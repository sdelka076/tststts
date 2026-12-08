//
// Group: ZSTD_decompressDCtx
// Total functions: 1
//

//----- (0000000000B814F4) ----------------------------------------------------
size_t __fastcall _ZSTD_decompressDCtx(ZSTD_DCtx *dctx, void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  ZSTD_dictUses_e *p_dictUses; // x24
  ZSTD_dictUses_e dictUses; // w8
  const ZSTD_DDict *ddict; // x7

  p_dictUses = &dctx->dictUses;
  dictUses = dctx->dictUses;
  if ( dictUses != ZSTD_use_indefinitely )
  {
    if ( dictUses != ZSTD_use_once )
    {
      __ZSTD_freeDDict(dctx->ddictLocal);
      ddict = 0;
      *p_dictUses = ZSTD_dont_use;
      *&dctx->ddictLocal = 0u;
      return _ZSTD_decompressMultiFrame(dctx, dst, dstCapacity, src, srcSize, 0, 0, ddict);
    }
    *p_dictUses = ZSTD_dont_use;
  }
  ddict = dctx->ddict;
  return _ZSTD_decompressMultiFrame(dctx, dst, dstCapacity, src, srcSize, 0, 0, ddict);
}
