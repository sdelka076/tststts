//
// Group: ZSTD_XXH64_reset
// Total functions: 2
//

//----- (0000000000181110) ----------------------------------------------------
// attributes: thunk
XXH_errorcode __fastcall __ZSTD_XXH64_reset(XXH64_state_t *statePtr, unsigned __int64 seed)
{
  return _ZSTD_XXH64_reset(statePtr, seed);
}

//----- (0000000000B89428) ----------------------------------------------------
XXH_errorcode __fastcall _ZSTD_XXH64_reset(XXH64_state_t *statePtr, unsigned __int64 seed)
{
  __int128 v3; // [xsp+20h] [xbp-20h]

  _ReadStatusReg(TPIDR_EL0);
  *&v3 = 0;
  statePtr->total_len = 0;
  statePtr->v3 = seed;
  statePtr->v4 = seed + 0x61C8864E7A143579LL;
  *&statePtr->v1 = vaddq_s64(vdupq_n_s64(seed), xmmword_BCF8A0);
  *&statePtr->memsize = v3;
  *&statePtr->mem64[2] = 0u;
  *statePtr->mem64 = 0u;
  return XXH_OK;
}
// B89484: variable 'v3' is possibly undefined
// BCF8A0: using guessed type __int128 xmmword_BCF8A0;
