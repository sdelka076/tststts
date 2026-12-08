//
// Group: ZSTD_estimateCCtxSize_usingCCtxParams
// Total functions: 2
//

//----- (000000000017F010) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_estimateCCtxSize_usingCCtxParams(const ZSTD_CCtx_params *params)
{
  return _ZSTD_estimateCCtxSize_usingCCtxParams(params);
}

//----- (0000000000B0A498) ----------------------------------------------------
size_t __fastcall _ZSTD_estimateCCtxSize_usingCCtxParams(const ZSTD_CCtx_params *params)
{
  size_t v2; // x20
  ldmParams_t *p_ldmParams; // x22
  size_t v4; // x19
  __int64 v5; // x10
  unsigned int v6; // w12
  unsigned int v7; // w23
  __int64 v8; // x9
  __int64 v9; // x24
  __int128 v10; // q0
  __int64 v11; // x25
  __int64 TableSize; // x0
  __int128 v13; // q0
  __int64 v14; // x20
  size_t MaxNbSeq; // x0
  __int64 v16; // x9
  unsigned int v18; // [xsp+0h] [xbp-A0h] BYREF
  char v19; // [xsp+4h] [xbp-9Ch]
  int v20; // [xsp+8h] [xbp-98h]
  int v21; // [xsp+10h] [xbp-90h]
  unsigned int v22; // [xsp+18h] [xbp-88h]
  ldmParams_t v23; // [xsp+20h] [xbp-80h] BYREF
  ldmParams_t v24; // [xsp+40h] [xbp-60h] BYREF
  __int64 v25; // [xsp+58h] [xbp-48h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = -1;
  __ZSTD_getCParamsFromCCtxParams(params, -1, 0, 0, &v18);
  if ( params->nbWorkers > 0 )
    return v2;
  p_ldmParams = &params->ldmParams;
  if ( (1LL << v18) >= 0x20000 )
    v4 = 0x20000;
  else
    v4 = 1LL << v18;
  if ( v22 == 1 )
    v5 = 0;
  else
    v5 = 4LL << v19;
  if ( v21 == 3 )
    v6 = 3;
  else
    v6 = 4;
  v7 = v4 / v6;
  if ( v21 == 3 )
  {
    if ( v18 < 0x12 )
    {
      v9 = (4LL << v20) + v5;
      if ( !v18 )
        goto LABEL_18;
      v8 = 4LL << v18;
    }
    else
    {
      v9 = (4LL << v20) + v5;
      v8 = 0x80000;
    }
    v9 += v8;
    goto LABEL_18;
  }
  v9 = (4LL << v20) + v5;
LABEL_18:
  v10 = *&p_ldmParams->enableLdm;
  if ( v22 <= 6 )
    v11 = 0;
  else
    v11 = 149000;
  *&v24.hashRateLog = *&p_ldmParams->hashRateLog;
  *&v24.enableLdm = v10;
  TableSize = __ZSTD_ldm_getTableSize(&v24);
  v13 = *&p_ldmParams->enableLdm;
  v14 = TableSize;
  *&v23.hashRateLog = *&p_ldmParams->hashRateLog;
  *&v23.enableLdm = v13;
  MaxNbSeq = __ZSTD_ldm_getMaxNbSeq(&v23, v4);
  if ( p_ldmParams->enableLdm )
    v16 = 12 * MaxNbSeq;
  else
    v16 = 0;
  return v4 + 11 * v7 + v11 + v9 + v14 + v16 + 17112;
}
