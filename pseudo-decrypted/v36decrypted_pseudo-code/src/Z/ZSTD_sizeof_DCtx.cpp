//
// Group: ZSTD_sizeof_DCtx
// Total functions: 1
//

//----- (0000000000B8045C) ----------------------------------------------------
size_t __fastcall _ZSTD_sizeof_DCtx(const ZSTD_DCtx *dctx)
{
  if ( dctx )
    return __ZSTD_sizeof_DDict(dctx->ddictLocal) + dctx->inBuffSize + dctx->outBuffSize + 160952;
  return dctx;
}
