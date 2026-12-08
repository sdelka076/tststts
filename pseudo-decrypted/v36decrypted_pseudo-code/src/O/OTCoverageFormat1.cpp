//
// Group: OTCoverageFormat1
// Total functions: 1
//

//----- (00000000009C0600) ----------------------------------------------------
__int64 __fastcall OT::CoverageFormat1::serialize(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // x0
  void *v7; // x0
  __int64 v8; // x23
  __int64 v11; // x8
  void *v12; // x0
  __int64 v13; // x23
  __int64 v14; // x8
  unsigned int v15; // w11
  unsigned __int64 v16; // x8
  __int16 v17; // w11
  unsigned int v18; // w9
  __int64 v19; // x8

  if ( *(a2 + 32) )
    goto LABEL_2;
  v7 = *(a2 + 24);
  v8 = (a1 - v7 + 4);
  if ( *(a2 + 16) - v7 < v8 )
    goto LABEL_2;
  __memset(v7, 0, (a1 - v7 + 4));
  v11 = *(a2 + 24);
  result = 0;
  *(a2 + 24) = v11 + v8;
  if ( !a1 || !v11 )
    return result;
  *(a1 + 2) = bswap32(a4) >> 16;
  if ( *(a2 + 32) || (v12 = *(a2 + 24), v13 = a1 + 2 * a4 - v12 + 4, *(a2 + 16) - v12 < v13) )
  {
LABEL_2:
    result = 0;
    *(a2 + 32) = 1;
    return result;
  }
  __memset(v12, 0, a1 + 2 * a4 - v12 + 4);
  v14 = *(a2 + 24);
  *(a2 + 24) = v14 + v13;
  if ( !v14 )
    return 0;
  v15 = *a3;
  if ( a4 )
  {
    v16 = 0;
    do
    {
      if ( v16 >= v15 )
        v17 = 0;
      else
        v17 = *(*(a3 + 8) + 2 * v16);
      *(a1 + 4 + 2 * v16) = v17;
      v15 = *a3;
      ++v16;
    }
    while ( a4 != v16 );
  }
  if ( v15 >= a4 )
    v18 = a4;
  else
    v18 = v15;
  v19 = *(a3 + 8) + 2LL * v18;
  *a3 = v15 - v18;
  *(a3 + 8) = v19;
  return 1;
}
