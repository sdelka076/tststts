//
// Group: OTCoverageFormat2
// Total functions: 1
//

//----- (00000000009FE7B8) ----------------------------------------------------
__int64 __fastcall OT::CoverageFormat2::serialize(_WORD *a1, __int64 a2, unsigned int *a3, unsigned int a4)
{
  __int64 result; // x0
  void *v7; // x0
  __int64 v8; // x23
  __int64 v11; // x8
  unsigned int v12; // w8
  unsigned __int64 v13; // x10
  __int64 v14; // x11
  unsigned __int64 v15; // x9
  unsigned int v16; // w14
  unsigned int v17; // w15
  unsigned int v18; // w13
  unsigned int v19; // w15
  unsigned int v20; // w14
  void *v21; // x0
  signed __int64 v22; // x23
  __int64 v23; // x8
  unsigned int v24; // w8
  unsigned __int64 v25; // x8
  unsigned int v26; // w9
  __int16 v27; // w12
  __int64 v28; // x13
  unsigned __int64 v29; // x13
  unsigned __int64 v30; // x12
  unsigned int v31; // w14
  unsigned int v32; // w15
  unsigned int v33; // w14
  unsigned int v34; // w15
  unsigned int v35; // w16
  __int16 v36; // w13
  _WORD *v37; // x14
  unsigned int v38; // w10
  __int64 v39; // x9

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
  v12 = a4;
  if ( a4 != 1 )
  {
    if ( !a4 )
    {
      a1[1] = 0;
      return 1;
    }
    v13 = *a3;
    v14 = *(a3 + 1);
    v15 = 0;
    v12 = 1;
    do
    {
      if ( v15 >= v13 )
      {
        LOBYTE(v16) = 0;
        v17 = 0;
      }
      else
      {
        v16 = *(v14 + 2 * v15);
        v17 = v16 >> 8;
      }
      v18 = (v17 & 0xFFFF00FF | (v16 << 8)) + 1;
      if ( v15 + 1 >= v13 )
      {
        LOWORD(v19) = 0;
        LOBYTE(v20) = 0;
      }
      else
      {
        v19 = *(v14 + 2 * v15 + 2);
        v20 = v19 >> 8;
      }
      ++v15;
      if ( v18 != (v20 | (v19 << 8)) )
        ++v12;
    }
    while ( a4 - 1LL != v15 );
  }
  a1[1] = bswap32(v12) >> 16;
  if ( *(a2 + 32) || (v21 = *(a2 + 24), v22 = a1 + 6 * v12 - v21 + 4, *(a2 + 16) - v21 < v22) )
  {
LABEL_2:
    result = 0;
    *(a2 + 32) = 1;
    return result;
  }
  __memset(v21, 0, v22);
  v23 = *(a2 + 24);
  *(a2 + 24) = v23 + v22;
  if ( v23 )
  {
    v24 = *a3;
    if ( *a3 )
      LOWORD(v24) = **(a3 + 1);
    a1[2] = v24;
    a1[4] = 0;
    if ( a4 >= 2 )
    {
      v25 = 0;
      v26 = 0;
      do
      {
        v29 = *a3;
        v30 = v25 + 1;
        if ( v25 >= v29 )
        {
          LOBYTE(v31) = 0;
          v32 = 0;
        }
        else
        {
          v31 = *(*(a3 + 1) + 2 * v25);
          v32 = v31 >> 8;
        }
        v33 = (v32 & 0xFFFF00FF | (v31 << 8)) + 1;
        if ( v30 >= v29 )
        {
          LOWORD(v34) = 0;
          LOBYTE(v35) = 0;
        }
        else
        {
          v34 = *(*(a3 + 1) + 2 * v25 + 2);
          v35 = v34 >> 8;
        }
        if ( v33 == (v35 | (v34 << 8)) )
        {
          if ( v30 >= v29 )
            v27 = 0;
          else
            v27 = *(*(a3 + 1) + 2 * v25 + 2);
          v28 = v26;
        }
        else
        {
          ++v26;
          if ( v30 >= v29 )
            v36 = 0;
          else
            v36 = *(*(a3 + 1) + 2 * v25 + 2);
          v37 = &a1[3 * v26];
          v37[2] = v36;
          *(v37 + 8) = BYTE1(v30);
          *(v37 + 9) = v30;
          v28 = v26;
          if ( v30 >= *a3 )
            v27 = 0;
          else
            v27 = *(*(a3 + 1) + 2 * v25 + 2);
        }
        ++v25;
        a1[3 * v28 + 3] = v27;
      }
      while ( a4 - 1LL != v25 );
    }
    if ( *a3 >= a4 )
      v38 = a4;
    else
      v38 = *a3;
    v39 = *(a3 + 1) + 2LL * v38;
    *a3 -= v38;
    *(a3 + 1) = v39;
    return 1;
  }
  return 0;
}
