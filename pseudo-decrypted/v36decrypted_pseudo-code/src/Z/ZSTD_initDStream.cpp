//
// Group: ZSTD_initDStream
// Total functions: 1
//

//----- (0000000000B82CEC) ----------------------------------------------------
size_t __fastcall _ZSTD_initDStream(ZSTD_DStream *zds)
{
  zds->streamStage = zdss_init;
  zds->noForwardProgress = 0;
  __ZSTD_freeDDict(zds->ddictLocal);
  zds->dictUses = ZSTD_dont_use;
  *&zds->ddictLocal = 0u;
  if ( zds->format )
    return 1;
  else
    return 5;
}
