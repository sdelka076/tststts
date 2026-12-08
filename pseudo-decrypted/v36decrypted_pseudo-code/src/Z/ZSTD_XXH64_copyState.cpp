//
// Group: ZSTD_XXH64_copyState
// Total functions: 1
//

//----- (0000000000B88BF8) ----------------------------------------------------
void __fastcall _ZSTD_XXH64_copyState(XXH64_state_t *dstState, const XXH64_state_t *srcState)
{
  __int128 v2; // q1
  __int128 v3; // q2
  __int128 v4; // q3
  __int64 v5; // x8
  __int128 v6; // q4

  v2 = *&srcState->v2;
  v3 = *&srcState->v4;
  v4 = *&srcState->mem64[1];
  v5 = *&srcState->reserved[1];
  v6 = *&srcState->mem64[3];
  *&dstState->total_len = *&srcState->total_len;
  *&dstState->v2 = v2;
  *&dstState->v4 = v3;
  *&dstState->reserved[1] = v5;
  *&dstState->mem64[1] = v4;
  *&dstState->mem64[3] = v6;
}
