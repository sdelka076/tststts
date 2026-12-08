//
// Group: ZSTD_resetCStream
// Total functions: 1
//

//----- (0000000000B0E2B0) ----------------------------------------------------
size_t __fastcall _ZSTD_resetCStream(ZSTD_CStream *zcs, unsigned __int64 pss)
{
  unsigned __int64 v2; // x8

  if ( pss )
    v2 = pss + 1;
  else
    v2 = 0;
  zcs->streamStage = zcss_init;
  zcs->pledgedSrcSizePlusOne = v2;
  return 0;
}
