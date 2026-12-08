//
// Group: ZSTD_XXH32_copyState
// Total functions: 1
//

//----- (0000000000B88BE4) ----------------------------------------------------
void __fastcall _ZSTD_XXH32_copyState(XXH32_state_t *dstState, const XXH32_state_t *srcState)
{
  __int128 v2; // q1
  __int128 v3; // q2

  v2 = *&srcState->mem32[2];
  v3 = *&srcState->total_len_32;
  *&dstState->v3 = *&srcState->v3;
  *&dstState->mem32[2] = v2;
  *&dstState->total_len_32 = v3;
}
