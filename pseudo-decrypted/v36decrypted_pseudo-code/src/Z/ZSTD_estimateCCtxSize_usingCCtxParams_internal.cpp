//
// Group: ZSTD_estimateCCtxSize_usingCCtxParams_internal
// Total functions: 1
//

//----- (0000000000B0A62C) ----------------------------------------------------
size_t __fastcall _ZSTD_estimateCCtxSize_usingCCtxParams_internal(
        const ZSTD_compressionParameters *cParams,
        const ldmParams_t *ldmParams,
        const int isStatic,
        const size_t buffInSize,
        const size_t buffOutSize,
        const U64 pledgedSrcSize)
{
  unsigned int windowLog; // w9
  size_t v11; // x22
  unsigned int minMatch; // w11
  ZSTD_strategy strategy; // w8
  unsigned int v14; // w26
  __int64 v15; // x10
  unsigned int hashLog; // w12
  __int64 v17; // x27
  __int64 v18; // x9
  __int128 v19; // q0
  __int64 v20; // x28
  __int64 TableSize; // x0
  __int128 v22; // q0
  __int64 v23; // x24
  size_t MaxNbSeq; // x0
  __int64 v25; // x8
  __int64 v26; // x9
  ldmParams_t v28; // [xsp+0h] [xbp-90h] BYREF
  ldmParams_t params; // [xsp+20h] [xbp-70h] BYREF
  __int64 v30; // [xsp+38h] [xbp-58h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  windowLog = cParams->windowLog;
  v11 = 1;
  if ( pledgedSrcSize )
  {
    v11 = 1LL << windowLog >= pledgedSrcSize ? pledgedSrcSize : 1LL << windowLog;
    if ( v11 >> 17 )
      v11 = 0x20000;
  }
  minMatch = cParams->minMatch;
  strategy = cParams->strategy;
  if ( minMatch == 3 )
    v14 = 3;
  else
    v14 = 4;
  if ( strategy == ZSTD_fast )
    v15 = 0;
  else
    v15 = 4LL << cParams->chainLog;
  hashLog = cParams->hashLog;
  if ( minMatch != 3 )
  {
    v17 = (4LL << hashLog) + v15;
    goto LABEL_20;
  }
  if ( windowLog < 0x12 )
  {
    v17 = (4LL << hashLog) + v15;
    if ( !windowLog )
      goto LABEL_20;
    v18 = 4LL << windowLog;
  }
  else
  {
    v17 = (4LL << hashLog) + v15;
    v18 = 0x80000;
  }
  v17 += v18;
LABEL_20:
  v19 = *&ldmParams->enableLdm;
  if ( strategy <= ZSTD_btlazy2 )
    v20 = 0;
  else
    v20 = 149000;
  *&params.hashRateLog = *&ldmParams->hashRateLog;
  *&params.enableLdm = v19;
  TableSize = __ZSTD_ldm_getTableSize(&params);
  v22 = *&ldmParams->enableLdm;
  v23 = TableSize;
  *&v28.hashRateLog = *&ldmParams->hashRateLog;
  *&v28.enableLdm = v22;
  MaxNbSeq = __ZSTD_ldm_getMaxNbSeq(&v28, v11);
  if ( ldmParams->enableLdm )
    v25 = 12 * MaxNbSeq;
  else
    v25 = 0;
  if ( isStatic )
    v26 = 17080;
  else
    v26 = 15800;
  return buffInSize + buffOutSize + v26 + v11 + 11LL * (v11 / v14) + v20 + v17 + v23 + v25 + 32;
}
