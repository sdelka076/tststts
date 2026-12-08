//
// Group: ZSTD_ldm_adjustParameters
// Total functions: 2
//

//----- (000000000017E9D0) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_ldm_adjustParameters(ldmParams_t *params, const ZSTD_compressionParameters *cParams)
{
  _ZSTD_ldm_adjustParameters(params, cParams);
}

//----- (0000000000B49FE0) ----------------------------------------------------
void __fastcall _ZSTD_ldm_adjustParameters(ldmParams_t *params, const ZSTD_compressionParameters *cParams)
{
  unsigned int windowLog; // w9
  U32 bucketSizeLog; // w8
  U32 hashLog; // w10

  windowLog = cParams->windowLog;
  bucketSizeLog = params->bucketSizeLog;
  params->windowLog = cParams->windowLog;
  if ( bucketSizeLog )
  {
    if ( params->minMatchLength )
      goto LABEL_3;
  }
  else
  {
    bucketSizeLog = 3;
    params->bucketSizeLog = 3;
    if ( params->minMatchLength )
    {
LABEL_3:
      hashLog = params->hashLog;
      if ( hashLog )
        goto LABEL_4;
      goto LABEL_10;
    }
  }
  params->minMatchLength = 64;
  hashLog = params->hashLog;
  if ( hashLog )
  {
LABEL_4:
    if ( params->hashRateLog )
      goto LABEL_5;
    goto LABEL_13;
  }
LABEL_10:
  hashLog = windowLog - 7;
  if ( windowLog - 7 <= 6 )
    hashLog = 6;
  params->hashLog = hashLog;
  if ( !params->hashRateLog )
  {
LABEL_13:
    if ( windowLog < hashLog )
      windowLog = hashLog;
    params->hashRateLog = windowLog - hashLog;
  }
LABEL_5:
  if ( bucketSizeLog >= hashLog )
    bucketSizeLog = hashLog;
  params->bucketSizeLog = bucketSizeLog;
}
