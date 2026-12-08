//
// Group: ubidi_getLogicalIndex_58
// Total functions: 1
//

//----- (0000000000473A44) ----------------------------------------------------
__int64 __fastcall _ubidi_getLogicalIndex_58(__int64 a1, int a2, int *a3)
{
  _QWORD *v5; // x8
  int v6; // w19
  int v7; // w8
  int *v8; // x8
  int v9; // w9
  int v10; // w15
  int v11; // w10
  _DWORD *i; // x11
  int v13; // w14
  int v15; // w11
  int v16; // w13
  int v17; // w10
  int v18; // w12
  __int64 v19; // x14
  int v20; // w11
  int v21; // w14
  int v22; // w13
  int v23; // w10
  int v24; // w15
  __int64 v25; // x13
  int v26; // w8
  int *v27; // x15
  int v28; // w14
  int v29; // w13
  int v30; // w1
  int v31; // w3
  int v32; // w3
  bool v33; // cf
  _BOOL4 v34; // w3
  int v35; // w4
  int *v36; // x11
  __int64 v37; // x9
  int v38; // t1
  int v39; // w9

  if ( !a3 || *a3 > 0 )
    return -1;
  if ( !a1 || (v5 = *a1, v6 = a2, *a1 != a1) && (!v5 || *v5 != v5) )
  {
    v7 = 27;
LABEL_25:
    *a3 = v7;
    return -1;
  }
  if ( a2 < 0 || *(a1 + 32) <= a2 )
  {
    v7 = 1;
    goto LABEL_25;
  }
  if ( !*(a1 + 428) && !*(a1 + 448) )
  {
    v26 = *(a1 + 192);
    if ( !v26 )
      return v6;
    if ( v26 == 1 )
      return (*(a1 + 28) + ~a2);
  }
  if ( !_ubidi_getRuns_58(a1, a3) )
  {
    v7 = 7;
    goto LABEL_25;
  }
  v8 = *(a1 + 312);
  v9 = *(a1 + 304);
  if ( *(a1 + 428) >= 1 )
  {
    v10 = 0;
    v11 = 0;
    for ( i = v8 + 2; ; i += 3 )
    {
      v13 = *(i - 1);
      if ( (*i & 5) != 0 )
      {
        if ( v11 + v10 >= v6 )
          return -1;
        ++v11;
      }
      if ( v11 + v13 > v6 )
        break;
      if ( (*i & 0xA) != 0 )
      {
        if ( v11 + v13 == v6 )
          return -1;
        ++v11;
      }
      v10 = v13;
    }
    v6 -= v11;
    if ( v9 >= 11 )
      goto LABEL_34;
    goto LABEL_60;
  }
  if ( *(a1 + 448) >= 1 )
  {
    v15 = v8[1];
    v16 = v8[2];
    if ( v15 + v16 <= v6 )
    {
      LODWORD(v19) = 0;
      v17 = 0;
      v27 = v8 + 5;
      do
      {
        v18 = v15;
        v17 -= v16;
        v15 = *(v27 - 1);
        v16 = *v27;
        LODWORD(v19) = v19 + 1;
        v27 += 3;
      }
      while ( v15 - v17 + v16 <= v6 );
      v19 = v19;
      v15 -= v18;
      if ( !v16 )
        goto LABEL_58;
    }
    else
    {
      v17 = 0;
      v18 = 0;
      v19 = 0;
      if ( !v16 )
      {
LABEL_58:
        v6 += v17;
        goto LABEL_59;
      }
    }
    if ( v15 >= 1 )
    {
      v28 = v8[3 * v19];
      v29 = 0;
      v30 = v15 + (v28 & 0x7FFFFFFF) - 1;
      do
      {
        v31 = (v28 & 0x7FFFFFFF) + v29;
        if ( v28 < 0 )
          v31 = v30;
        v32 = *(*(a1 + 16) + 2LL * v31);
        v33 = (v32 - 8294) >= 4;
        v34 = (v32 & 0xFFFC) == 8204 || (v32 - 8234) < 5;
        v35 = !v33;
        v17 += v35 | v34;
        if ( v18 + v29 == v17 + v6 )
          break;
        ++v29;
        --v30;
      }
      while ( v29 < v15 );
    }
    goto LABEL_58;
  }
LABEL_59:
  if ( v9 >= 11 )
  {
LABEL_34:
    v20 = 0;
    do
    {
      while ( 1 )
      {
        v21 = v9 + v20;
        v22 = v9 + v20 >= 0 ? v9 + v20 : v21 + 1;
        v23 = v22 >> 1;
        v24 = v8[3 * (v22 >> 1) + 1];
        v25 = v22 >> 1;
        if ( v6 < v24 )
          break;
        v20 = v23 + 1;
      }
      if ( (v21 + 1) < 3 )
        break;
      v9 = v23;
    }
    while ( v6 < v8[3 * v25 - 2] );
    goto LABEL_63;
  }
LABEL_60:
  v36 = v8 + 1;
  v37 = 0xFFFFFFFF00000000LL;
  v23 = -1;
  do
  {
    v38 = *v36;
    v36 += 3;
    v37 += 0x100000000LL;
    ++v23;
  }
  while ( v6 >= v38 );
  v25 = v37 >> 32;
LABEL_63:
  v39 = v8[3 * v25];
  if ( v39 < 0 )
  {
    return ((v39 & 0x7FFFFFFF) + ~v6 + v8[3 * v25 + 1]);
  }
  else
  {
    if ( v23 >= 1 )
      v6 -= v8[3 * v23 - 2];
    v6 += v39;
  }
  return v6;
}
