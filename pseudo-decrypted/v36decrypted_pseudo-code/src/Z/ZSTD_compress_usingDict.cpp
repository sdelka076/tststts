//
// Group: ZSTD_compress_usingDict
// Total functions: 1
//

//----- (0000000000B0CBAC) ----------------------------------------------------
size_t __fastcall _ZSTD_compress_usingDict(
        __int64 a1,
        void *a2,
        size_t a3,
        const void *a4,
        size_t a5,
        const void *a6,
        size_t a7,
        int compressionLevel)
{
  unsigned __int64 v19; // x2
  __int128 v23; // q0
  __int128 v24; // q2
  __int128 v25; // q0
  __int128 v26; // q2
  __int128 v27; // q3
  __int128 v28; // q1
  __int128 v29; // q3
  __int128 v30; // q2
  ZSTD_CCtx_params v32; // [xsp+10h] [xbp-140h] BYREF
  ZSTD_parameters params; // [xsp+C0h] [xbp-90h] BYREF

  _ReadStatusReg(TPIDR_EL0);
  if ( a6 )
    v19 = a7;
  else
    v19 = 0;
  _ZSTD_getCParams_internal(compressionLevel, a5, v19, 0, &params);
  params.fParams.noDictIDFlag = 0;
  *&params.fParams.contentSizeFlag = 1;
  v23 = *(a1 + 48);
  v24 = *(a1 + 16);
  *&v32.cParams.searchLog = *(a1 + 32);
  *&v32.fParams.contentSizeFlag = v23;
  *&v32.format = v24;
  v25 = *(a1 + 112);
  v26 = *(a1 + 64);
  v27 = *(a1 + 80);
  *&v32.jobSize = *(a1 + 96);
  *&v32.ldmParams.enableLdm = v25;
  *&v32.forceWindow = v26;
  *&v32.srcSizeHint = v27;
  v29 = *(a1 + 144);
  v28 = *(a1 + 160);
  v30 = *(a1 + 128);
  v32.customMem.opaque = *(a1 + 176);
  *&v32.outBufferMode = v29;
  *&v32.customMem.customAlloc = v28;
  v32.fParams.noDictIDFlag = 0;
  *&v32.ldmParams.hashRateLog = v30;
  v32.cParams = params.cParams;
  *&v32.fParams.contentSizeFlag = 1;
  v32.compressionLevel = 3;
  return __ZSTD_compress_advanced_internal(a1, a2, a3, a4, a5, a6, a7, &v32);
}
