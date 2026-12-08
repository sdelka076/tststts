//
// Group: ZSTD_resetDStream
// Total functions: 1
//

//----- (0000000000B82E24) ----------------------------------------------------
size_t __fastcall _ZSTD_resetDStream(ZSTD_DStream *dctx)
{
  dctx->streamStage = zdss_init;
  dctx->noForwardProgress = 0;
  if ( dctx->format )
    return 1;
  else
    return 5;
}
