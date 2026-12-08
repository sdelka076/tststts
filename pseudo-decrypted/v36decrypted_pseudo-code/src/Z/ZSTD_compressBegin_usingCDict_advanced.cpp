//
// Group: ZSTD_compressBegin_usingCDict_advanced
// Total functions: 2
//

//----- (0000000000181C00) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_compressBegin_usingCDict_advanced(__int64 a1, __int64 a2, __int64 a3, int a4, U64 a5)
{
  return _ZSTD_compressBegin_usingCDict_advanced(a1, a2, a3, a4, a5);
}

//----- (0000000000B0DB48) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBegin_usingCDict_advanced(__int64 a1, __int64 a2, __int64 a3, int a4, U64 a5)
{
  __int128 v5; // q0
  __int128 v6; // q2
  __int128 v9; // q0
  __int128 v10; // q2
  __int128 v11; // q3
  __int128 v14; // q0
  __int128 v15; // q1
  __int128 v16; // q2
  int v18; // w0
  unsigned __int64 v19; // x2
  __int64 v21; // x1
  __int128 v22; // q0
  __int128 v23; // q1
  unsigned int v24; // w8
  unsigned int windowLog; // w8
  _OWORD v26[2]; // [xsp+10h] [xbp-110h] BYREF
  ZSTD_CCtx_params params; // [xsp+30h] [xbp-F0h] BYREF
  __int64 v28; // [xsp+D8h] [xbp-48h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a2 )
    return -32;
  v5 = *(a1 + 48);
  v6 = *(a1 + 16);
  *&params.cParams.searchLog = *(a1 + 32);
  *&params.fParams.contentSizeFlag = v5;
  *&params.format = v6;
  v9 = *(a1 + 112);
  v11 = *(a1 + 64);
  v10 = *(a1 + 80);
  *&params.jobSize = *(a1 + 96);
  *&params.ldmParams.enableLdm = v9;
  *&params.forceWindow = v11;
  *&params.srcSizeHint = v10;
  v14 = *(a1 + 128);
  v15 = *(a1 + 144);
  v16 = *(a1 + 160);
  params.customMem.opaque = *(a1 + 176);
  *&params.outBufferMode = v15;
  *&params.customMem.customAlloc = v16;
  *&params.ldmParams.hashRateLog = v14;
  if ( a5 >= 0x20000 && a5 != -1 )
  {
    v19 = *(a2 + 8);
    if ( 6 * v19 <= a5 )
    {
      v18 = *(a2 + 4948);
      if ( v18 )
        goto LABEL_9;
    }
  }
  if ( params.attachDictPref == ZSTD_dictForceLoad )
  {
    v18 = *(a2 + 4948);
    v19 = *(a2 + 8);
LABEL_9:
    if ( a5 )
      v21 = a5;
    else
      v21 = -1;
    _ZSTD_getCParams_internal(v18, v21, v19, 3, v26);
    v22 = *(v26 + 12);
    v23 = v26[0];
    goto LABEL_14;
  }
  v22 = *(a2 + 300);
  v23 = *(a2 + 288);
LABEL_14:
  *&params.cParams.searchLog = v22;
  *&params.cParams.windowLog = v23;
  if ( a5 != -1 )
  {
    if ( a5 >= 0x80000 )
      v24 = 0x80000;
    else
      v24 = a5;
    if ( v24 < 2 )
      windowLog = 1;
    else
      windowLog = (__clz(v24 - 1) ^ 0x1F) + 1;
    if ( params.cParams.windowLog > windowLog )
      windowLog = params.cParams.windowLog;
    params.cParams.windowLog = windowLog;
  }
  *&params.fParams.contentSizeFlag = a3;
  params.fParams.noDictIDFlag = a4;
  return _ZSTD_compressBegin_internal(a1, 0, 0, ZSTD_dct_auto, ZSTD_dtlm_fast, a2, &params, a5, ZSTDb_not_buffered);
}
