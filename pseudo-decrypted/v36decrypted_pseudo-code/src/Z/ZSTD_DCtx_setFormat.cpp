//
// Group: ZSTD_DCtx_setFormat
// Total functions: 1
//

//----- (0000000000B82EDC) ----------------------------------------------------
size_t __fastcall _ZSTD_DCtx_setFormat(ZSTD_DCtx *dctx, ZSTD_format_e format)
{
  if ( dctx->streamStage )
    return -60;
  if ( format > ZSTD_f_zstd1_magicless )
    return -42;
  dctx->format = format;
  return 0;
}
