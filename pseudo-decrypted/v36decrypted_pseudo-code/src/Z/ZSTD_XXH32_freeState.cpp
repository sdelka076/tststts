//
// Group: ZSTD_XXH32_freeState
// Total functions: 1
//

//----- (0000000000B89374) ----------------------------------------------------
XXH_errorcode __fastcall _ZSTD_XXH32_freeState(XXH32_state_t *statePtr)
{
  __free(statePtr);
  return XXH_OK;
}
