//
// Group: ZSTD_getBlockSize
// Total functions: 1
//

//----- (0000000000B0B844) ----------------------------------------------------
size_t __fastcall _ZSTD_getBlockSize(const ZSTD_CCtx *cctx)
{
  unsigned int v1; // w8

  v1 = 1 << cctx->appliedParams.cParams.windowLog;
  if ( v1 >= 0x20000 )
    return 0x20000;
  else
    return v1;
}
