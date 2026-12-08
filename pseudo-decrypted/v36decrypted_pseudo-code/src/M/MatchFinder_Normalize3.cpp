//
// Group: MatchFinder_Normalize3
// Total functions: 1
//

//----- (00000000008BDE94) ----------------------------------------------------
__int64 __fastcall _MatchFinder_Normalize3(__int64 result, uint32x4_t *a2, unsigned int a3)
{
  __int64 v3; // x9
  int32x4_t v4; // q0
  uint32x4_t *v5; // x10
  __int64 v6; // x11
  int32x4_t v7; // q2
  __int64 v8; // x8
  _DWORD *v9; // x9
  int v10; // w10

  if ( a3 )
  {
    if ( a3 >= 8 )
    {
      v3 = a3 & 0xFFFFFFF8;
      v4 = vdupq_n_s32(result);
      v5 = a2 + 1;
      v6 = v3;
      do
      {
        v6 -= 8;
        v7 = vsubq_s32(vmaxq_u32(*v5, v4), v4);
        v5[-1] = vsubq_s32(vmaxq_u32(v5[-1], v4), v4);
        *v5 = v7;
        v5 += 2;
      }
      while ( v6 );
      if ( v3 == a3 )
        return result;
    }
    else
    {
      v3 = 0;
    }
    v8 = a3 - v3;
    v9 = a2 + v3;
    do
    {
      v10 = *v9 - result;
      if ( *v9 < result )
        v10 = 0;
      --v8;
      *v9++ = v10;
    }
    while ( v8 );
  }
  return result;
}
