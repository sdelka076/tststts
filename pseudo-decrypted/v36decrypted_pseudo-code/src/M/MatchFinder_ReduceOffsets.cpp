//
// Group: MatchFinder_ReduceOffsets
// Total functions: 1
//

//----- (000000000069AC50) ----------------------------------------------------
int32x2_t __fastcall _MatchFinder_ReduceOffsets(int32x2_t *a1, unsigned int a2)
{
  int32x2_t result; // d0
  unsigned __int32 v3; // w8

  result.n64_u64[0] = vsub_s32(a1[1], vdup_n_s32(a2)).n64_u64[0];
  v3 = a1[2].n64_u32[0] - a2;
  a1[1].n64_u64[0] = result.n64_u64[0];
  a1[2].n64_u32[0] = v3;
  return result;
}
