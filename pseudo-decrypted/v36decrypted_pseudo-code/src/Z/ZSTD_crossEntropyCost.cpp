//
// Group: ZSTD_crossEntropyCost
// Total functions: 2
//

//----- (000000000017F4B0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_crossEntropyCost(
        const short *norm,
        unsigned int accuracyLog,
        const unsigned int *count,
        const unsigned int max)
{
  return _ZSTD_crossEntropyCost(norm, accuracyLog, count, max);
}

//----- (0000000000B12B28) ----------------------------------------------------
size_t __fastcall _ZSTD_crossEntropyCost(
        const short *norm,
        unsigned int accuracyLog,
        const unsigned int *count,
        const unsigned int max)
{
  unsigned __int64 v4; // x8
  unsigned int v5; // w9
  int v6; // w13
  unsigned int v7; // w14

  v4 = 0;
  v5 = 0;
  do
  {
    v6 = norm[v5];
    v7 = count[v5++];
    if ( v6 == 0xFFFF )
      LOWORD(v6) = 1;
    v4 += kInverseProbabilityLog256[v6 << (8 - accuracyLog)] * v7;
  }
  while ( v5 <= max );
  return v4 >> 8;
}
