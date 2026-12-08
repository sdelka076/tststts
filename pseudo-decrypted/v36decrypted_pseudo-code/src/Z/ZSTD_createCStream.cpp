//
// Group: ZSTD_createCStream
// Total functions: 1
//

//----- (0000000000B0DF0C) ----------------------------------------------------
ZSTD_CStream *__cdecl _ZSTD_createCStream()
{
  ZSTD_CStream *v0; // x0
  ZSTD_CStream *v1; // x19
  ZSTD_customMem v3; // [xsp+0h] [xbp-30h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(&v3, 0, sizeof(v3));
  v0 = __ZSTD_customMalloc(0x500u, &v3);
  v1 = v0;
  if ( v0 )
  {
    __memset(v0, 0, sizeof(ZSTD_CStream));
    _ZSTD_clearAllDicts(v1);
    *&v1->requestedParams.fParams.contentSizeFlag = 0u;
    *&v1->requestedParams.forceWindow = 0u;
    v1->requestedParams.compressionLevel = 3;
    v1->requestedParams.customMem.opaque = 0;
    *&v1->requestedParams.outBufferMode = 0u;
    *&v1->requestedParams.customMem.customAlloc = 0u;
    *&v1->requestedParams.ldmParams.enableLdm = 0u;
    *&v1->requestedParams.ldmParams.hashRateLog = 0u;
    *&v1->requestedParams.srcSizeHint = 0u;
    *&v1->requestedParams.jobSize = 0u;
    *&v1->requestedParams.format = 0u;
    *&v1->requestedParams.cParams.searchLog = 0u;
    v1->requestedParams.fParams.contentSizeFlag = 1;
  }
  return v1;
}
