//
// Group: ZSTD_initCStream
// Total functions: 1
//

//----- (0000000000B0E7FC) ----------------------------------------------------
size_t __fastcall _ZSTD_initCStream(ZSTD_CStream *zcs, int compressionLevel)
{
  ZSTD_cStreamStage streamStage; // w8
  int v5; // w10
  int v6; // w9
  int v8; // w8

  zcs->streamStage = zcss_init;
  zcs->pledgedSrcSizePlusOne = 0;
  _ZSTD_clearAllDicts(zcs);
  streamStage = zcs->streamStage;
  zcs->cdict = 0;
  if ( streamStage )
    zcs->cParamsChanged = 1;
  if ( compressionLevel >= -131072 )
    v5 = compressionLevel;
  else
    v5 = -131072;
  if ( v5 <= 22 )
    v6 = v5;
  else
    v6 = 22;
  if ( v5 > 22 || compressionLevel < -131072 )
    v8 = v6;
  else
    v8 = compressionLevel;
  if ( !v8 )
    v8 = 3;
  zcs->requestedParams.compressionLevel = v8;
  if ( (v8 & ~(v8 >> 63)) >= 0xFFFFFFFFFFFFFF89LL )
    return v8 & ~(v8 >> 63);
  else
    return 0;
}
