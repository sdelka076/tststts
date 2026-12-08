//
// Group: ZSTD_XXH64_freeState
// Total functions: 1
//

//----- (0000000000B89394) ----------------------------------------------------
XXH_errorcode __fastcall _ZSTD_XXH64_freeState(XXH64_state_t *statePtr)
{
  __free(statePtr);
  return XXH_OK;
}
