//
// Group: ZSTD_initCStream_srcSize
// Total functions: 1
//

//----- (0000000000B0E754) ----------------------------------------------------
size_t __fastcall _ZSTD_initCStream_srcSize(ZSTD_CStream *zcs, int compressionLevel, unsigned __int64 pss)
{
  ZSTD_cStreamStage streamStage; // w8
  int v7; // w11
  int v8; // w10
  int v10; // w9
  unsigned __int64 v11; // x9
  size_t result; // x0
  unsigned __int64 v13; // x8

  zcs->streamStage = zcss_init;
  zcs->pledgedSrcSizePlusOne = 0;
  _ZSTD_clearAllDicts(zcs);
  streamStage = zcs->streamStage;
  zcs->cdict = 0;
  if ( streamStage )
    zcs->cParamsChanged = 1;
  if ( compressionLevel >= -131072 )
    v7 = compressionLevel;
  else
    v7 = -131072;
  if ( v7 <= 22 )
    v8 = v7;
  else
    v8 = 22;
  if ( v7 > 22 || compressionLevel < -131072 )
    v10 = v8;
  else
    v10 = compressionLevel;
  if ( !v10 )
    v10 = 3;
  zcs->requestedParams.compressionLevel = v10;
  v11 = v10 & ~(v10 >> 63);
  if ( v11 <= 0xFFFFFFFFFFFFFF88LL )
    result = -60;
  else
    result = v11;
  if ( v11 <= 0xFFFFFFFFFFFFFF88LL && streamStage == zcss_init )
  {
    result = 0;
    if ( pss )
      v13 = pss + 1;
    else
      v13 = 0;
    zcs->pledgedSrcSizePlusOne = v13;
  }
  return result;
}
