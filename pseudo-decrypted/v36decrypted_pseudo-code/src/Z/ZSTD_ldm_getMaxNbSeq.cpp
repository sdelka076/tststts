//
// Group: ZSTD_ldm_getMaxNbSeq
// Total functions: 2
//

//----- (000000000017EB20) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_ldm_getMaxNbSeq(ldmParams_t *params, size_t maxChunkSize)
{
  return _ZSTD_ldm_getMaxNbSeq(params, maxChunkSize);
}

//----- (0000000000B4A09C) ----------------------------------------------------
size_t __fastcall _ZSTD_ldm_getMaxNbSeq(ldmParams_t *params, size_t maxChunkSize)
{
  if ( params->enableLdm )
    return maxChunkSize / params->minMatchLength;
  else
    return 0;
}
