//
// Group: ZSTD_createDStream
// Total functions: 2
//

//----- (000000000017FB80) ----------------------------------------------------
// attributes: thunk
ZSTD_DStream *__cdecl __ZSTD_createDStream()
{
  return _ZSTD_createDStream();
}

//----- (0000000000B8231C) ----------------------------------------------------
ZSTD_DStream *__cdecl _ZSTD_createDStream()
{
  ZSTD_DStream *result; // x0
  ZSTD_customMem v1; // [xsp+0h] [xbp-30h] BYREF
  __int64 v2; // [xsp+18h] [xbp-18h]

  v2 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(&v1, 0, sizeof(v1));
  result = __ZSTD_customMalloc(0x274B8u, &v1);
  if ( result )
  {
    result->staticSize = 0;
    result->dictEnd = 0;
    result->outBuffSize = 0;
    result->legacyContext = 0;
    result->previousLegacyVersion = 0;
    result->noForwardProgress = 0;
    result->oversizedDuration = 0;
    result->bmi2 = 0;
    result->format = ZSTD_f_zstd1;
    *&result->ddictLocal = 0u;
    *(&result->inBuff + 4) = 0;
    *&result->streamStage = 0;
    HIDWORD(result->inBuffSize) = 0;
    *&result->ddictIsCold = 0;
    result->maxWindowSize = 134217729;
    result->customMem.opaque = 0;
    result->customMem.customFree = 0;
    result->customMem.customAlloc = 0;
    result->outBufferMode = ZSTD_bm_buffered;
    *&result->forceIgnoreChecksum = 0x100000000LL;
  }
  return result;
}
