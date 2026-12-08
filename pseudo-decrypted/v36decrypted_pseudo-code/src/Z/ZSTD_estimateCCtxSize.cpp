//
// Group: ZSTD_estimateCCtxSize
// Total functions: 1
//

//----- (0000000000B0A89C) ----------------------------------------------------
size_t __fastcall _ZSTD_estimateCCtxSize(int compressionLevel)
{
  unsigned __int64 StatusReg; // x23
  int v2; // w9
  size_t v4; // x19
  int v5; // w21
  size_t v6; // x0
  ZSTD_compressionParameters v8; // [xsp+0h] [xbp-140h] BYREF
  ZSTD_compressionParameters cParams; // [xsp+20h] [xbp-120h] BYREF
  ZSTD_CCtx_params params; // [xsp+40h] [xbp-100h] BYREF
  __int64 v11; // [xsp+E8h] [xbp-58h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( ~compressionLevel < -2 || compressionLevel == 1 )
    v2 = -2;
  else
    v2 = ~compressionLevel;
  v4 = 0;
  v5 = -2 - v2;
  v11 = *(StatusReg + 40);
  do
  {
    _ZSTD_getCParams_internal(++v5, -1, 0, 0, &v8);
    memset(&params.fParams, 0, 136);
    cParams = v8;
    params.format = ZSTD_f_zstd1;
    params.compressionLevel = 3;
    params.fParams.contentSizeFlag = 1;
    params.cParams = v8;
    if ( v8.strategy >= ZSTD_btopt && cParams.windowLog >= 0x1B )
    {
      params.ldmParams.enableLdm = 1;
      __ZSTD_ldm_adjustParameters(&params.ldmParams, &cParams);
    }
    v6 = __ZSTD_estimateCCtxSize_usingCCtxParams(&params);
    if ( v6 > v4 )
      v4 = v6;
  }
  while ( v5 < compressionLevel );
  return v4;
}
