//
// Group: ZSTD_sizeof_DStream
// Total functions: 1
//

//----- (0000000000B83050) ----------------------------------------------------
size_t __fastcall _ZSTD_sizeof_DStream(const ZSTD_DStream *dctx)
{
  if ( dctx )
    return __ZSTD_sizeof_DDict(dctx->ddictLocal) + dctx->inBuffSize + dctx->outBuffSize + 160952;
  return dctx;
}
