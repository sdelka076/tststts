//
// Group: ZSTD_XXH32_reset
// Total functions: 1
//

//----- (0000000000B893AC) ----------------------------------------------------
XXH_errorcode __fastcall _ZSTD_XXH32_reset(XXH32_state_t *statePtr, unsigned int seed)
{
  __int64 v3; // [xsp+10h] [xbp-10h]

  _ReadStatusReg(TPIDR_EL0);
  LODWORD(v3) = 0;
  *&statePtr->total_len_32 = 0;
  statePtr->v3 = seed;
  statePtr->v4 = seed + 1640531535;
  *&statePtr->v1 = vadd_s32(vdup_n_s32(seed), 0x85EBCA7724234428LL);
  *&statePtr->memsize = v3;
  *statePtr->mem32 = 0u;
  return XXH_OK;
}
// B893FC: variable 'v3' is possibly undefined
