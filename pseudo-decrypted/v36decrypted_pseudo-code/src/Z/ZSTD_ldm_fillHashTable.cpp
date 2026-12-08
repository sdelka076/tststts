//
// Group: ZSTD_ldm_fillHashTable
// Total functions: 2
//

//----- (00000000001818A0) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_ldm_fillHashTable(
        ldmState_t *state,
        const BYTE *ip,
        const BYTE *iend,
        const ldmParams_t *params)
{
  _ZSTD_ldm_fillHashTable(state, ip, iend, params);
}

//----- (0000000000B4A0B8) ----------------------------------------------------
void __fastcall _ZSTD_ldm_fillHashTable(ldmState_t *state, const BYTE *ip, const BYTE *iend, const ldmParams_t *params)
{
  unsigned __int64 minMatchLength; // x14
  unsigned __int64 v5; // x9
  const BYTE *v6; // x10
  __int64 v7; // x11
  unsigned int v8; // t1
  const BYTE *v9; // x10
  const BYTE *v10; // x11
  U32 bucketSizeLog; // w12
  U32 hashLog; // w15
  U32 hashRateLog; // w3
  const BYTE *base; // x13
  U32 v15; // w15
  int v16; // w1
  char v17; // w4
  __int64 v18; // x14
  char v19; // w3
  BYTE *bucketOffsets; // x7
  __int64 v21; // x5

  minMatchLength = params->minMatchLength;
  if ( iend - ip >= minMatchLength )
  {
    v5 = 0;
    if ( minMatchLength )
    {
      v6 = ip;
      v7 = params->minMatchLength;
      do
      {
        v8 = *v6++;
        --v7;
        v5 = v8 - 0x30E44323485A9B9DLL * v5 + 10;
      }
      while ( v7 );
    }
    v9 = &iend[-minMatchLength];
    v10 = ip + 1;
    if ( ip + 1 < &iend[-minMatchLength] )
    {
      hashLog = params->hashLog;
      bucketSizeLog = params->bucketSizeLog;
      hashRateLog = params->hashRateLog;
      base = state->window.base;
      v15 = hashLog - bucketSizeLog;
      v16 = ~(-1 << hashRateLog);
      if ( 32 - v15 >= hashRateLog )
        v17 = 32 - v15;
      else
        v17 = hashRateLog;
      v18 = (minMatchLength - 1);
      v19 = v17 - hashRateLog;
      do
      {
        v5 = v10[v18] - 0x30E44323485A9B9DLL * (v5 - state->hashPower * (*(v10 - 1) + 10LL)) + 10;
        if ( (v16 & ~(v5 >> v19)) == 0 )
        {
          bucketOffsets = state->bucketOffsets;
          v21 = (v5 >> (64 - v15));
          if ( !v15 )
            v21 = 0;
          state->hashTable[(v21 << bucketSizeLog) + bucketOffsets[v21]] = ((v10 - base) | ((v5 >> (32 - v15)) << 32));
          bucketOffsets[v21] = (bucketOffsets[v21] + 1) & ~(-1 << bucketSizeLog);
        }
        ++v10;
      }
      while ( v9 != v10 );
    }
  }
}
