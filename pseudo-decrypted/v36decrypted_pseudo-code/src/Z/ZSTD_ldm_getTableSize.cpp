//
// Group: ZSTD_ldm_getTableSize
// Total functions: 2
//

//----- (00000000001825E0) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall __ZSTD_ldm_getTableSize(ldmParams_t *params)
{
  return _ZSTD_ldm_getTableSize(params);
}

//----- (0000000000B4A068) ----------------------------------------------------
__int64 __fastcall _ZSTD_ldm_getTableSize(ldmParams_t *params)
{
  U32 hashLog; // w8
  U32 bucketSizeLog; // w9
  __int64 v3; // x8

  hashLog = params->hashLog;
  bucketSizeLog = params->bucketSizeLog;
  if ( bucketSizeLog >= hashLog )
    LOBYTE(bucketSizeLog) = params->hashLog;
  v3 = (1LL << (hashLog - bucketSizeLog)) + (8LL << hashLog);
  if ( params->enableLdm )
    return v3;
  else
    return 0;
}
