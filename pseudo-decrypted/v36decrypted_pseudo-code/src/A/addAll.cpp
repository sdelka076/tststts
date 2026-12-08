//
// Group: addAll
// Total functions: 1
//

//----- (000000000062E420) ----------------------------------------------------
__int64 __fastcall addAll(__int64 *a1, unsigned int a2, __int64 a3, char a4)
{
  __int64 v4; // x8
  unsigned __int64 v5; // x22
  int i; // w9
  int v9; // w26
  int v10; // w27
  __int64 *v11; // x8
  __int64 v12; // x28
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x21
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  __int64 *v31; // x8
  __int64 *v32; // x8
  int v33; // w27
  __int64 v34; // x26
  int v35; // w28
  __int64 v36; // x0
  unsigned __int64 v37; // x0
  __int64 *v38; // x8
  __int64 v39; // x9
  unsigned __int64 v40; // x21
  __int64 v41; // x11
  int v42; // w9
  _QWORD *v43; // x10
  __int64 v44; // x9
  __int64 v45; // x10
  _OWORD *v46; // x14
  __int64 *v47; // x13
  __int128 *v48; // x8
  __int64 v49; // x15
  __int128 v50; // q0
  __int128 v51; // q1
  __int64 v52; // t1

  v4 = *a1;
  v5 = a2;
  if ( 0xCCCCCCCCCCCCCCCDLL * ((a1[1] - *a1) >> 3) > a2 )
  {
    if ( (a4 & 1) != 0 )
    {
      v9 = *(a3 + 8);
      for ( i = *(a3 + 12); ; ++i )
      {
        v12 = *(v4 + 40 * v5);
        if ( i == v9 )
          break;
        v10 = v9;
LABEL_5:
        v11 = *a3;
        *(a3 + 12) = i + 1;
        ++v5;
        v11[i] = v12;
        v4 = *a1;
        v9 = v10;
        if ( 0xCCCCCCCCCCCCCCCDLL * ((a1[1] - *a1) >> 3) <= v5 )
          return v5;
      }
      if ( 2 * v9 )
        v10 = 2 * v9;
      else
        v10 = 5;
      if ( v9 >= v10 )
      {
        v10 = v9;
LABEL_28:
        i = v9;
        goto LABEL_5;
      }
      if ( v10 >> 61 )
        v13 = -1;
      else
        v13 = 8LL * v10;
      v14 = ___Znam(v13);
      v15 = *a3;
      v16 = (v9 - 1);
      v17 = v14;
      if ( v9 < 1 )
      {
LABEL_25:
        if ( v15 )
        {
          ___ZdaPv(v15);
          v9 = *(a3 + 12);
        }
        *a3 = v17;
        *(a3 + 8) = v10;
        goto LABEL_28;
      }
      v18 = v16 + 1;
      if ( (v16 + 1) >= 4 )
      {
        v21 = v16;
        if ( v14 >= &v15[v21 + 1] || (v22 = v14 + v21 * 8 + 8 > v15, v19 = v9, v20 = v14, !v22) )
        {
          v23 = v18 & 0x1FFFFFFFCLL;
          v24 = (v14 + 16);
          v19 = v9 - (v18 & 0xFFFFFFFC);
          v25 = &v15[v23];
          v20 = (v14 + v23 * 8);
          v26 = (v15 + 2);
          v27 = v18 & 0x1FFFFFFFCLL;
          do
          {
            v28 = *(v26 - 1);
            v29 = *v26;
            v27 -= 4;
            v26 += 2;
            *(v24 - 1) = v28;
            *v24 = v29;
            v24 += 2;
          }
          while ( v27 );
          v15 = v25;
          if ( v18 == (v18 & 0x1FFFFFFFCLL) )
            goto LABEL_24;
        }
      }
      else
      {
        v19 = v9;
        v20 = v14;
      }
      do
      {
        v30 = *v15++;
        --v19;
        *v20++ = v30;
      }
      while ( v19 > 0 );
LABEL_24:
      v15 = *a3;
      goto LABEL_25;
    }
    while ( 1 )
    {
      v32 = (v4 + 40 * v5);
      if ( *(v32 + 28) )
        return v5;
      v33 = *(a3 + 12);
      v34 = *v32;
      if ( v33 == *(a3 + 8) )
      {
        v35 = 2 * v33 ? 2 * v33 : 5;
        if ( v33 < v35 )
          break;
      }
LABEL_31:
      v31 = *a3;
      *(a3 + 12) = v33 + 1;
      ++v5;
      v31[v33] = v34;
      v4 = *a1;
      if ( 0xCCCCCCCCCCCCCCCDLL * ((a1[1] - *a1) >> 3) <= v5 )
        return v5;
    }
    if ( v35 >> 61 )
      v36 = -1;
    else
      v36 = 8LL * v35;
    v37 = ___Znam(v36);
    v38 = *a3;
    v39 = (v33 - 1);
    v40 = v37;
    if ( v33 < 1 )
    {
LABEL_51:
      if ( v38 )
      {
        ___ZdaPv(v38);
        v33 = *(a3 + 12);
      }
      *a3 = v40;
      *(a3 + 8) = v35;
      goto LABEL_31;
    }
    v41 = v39 + 1;
    if ( (v39 + 1) >= 4 )
    {
      v44 = v39;
      if ( v37 >= &v38[v44 + 1] || (v22 = v37 + v44 * 8 + 8 > v38, v42 = v33, v43 = v37, !v22) )
      {
        v45 = v41 & 0x1FFFFFFFCLL;
        v46 = (v37 + 16);
        v42 = v33 - (v41 & 0xFFFFFFFC);
        v47 = &v38[v45];
        v43 = (v37 + v45 * 8);
        v48 = (v38 + 2);
        v49 = v41 & 0x1FFFFFFFCLL;
        do
        {
          v50 = *(v48 - 1);
          v51 = *v48;
          v49 -= 4;
          v48 += 2;
          *(v46 - 1) = v50;
          *v46 = v51;
          v46 += 2;
        }
        while ( v49 );
        v38 = v47;
        if ( v41 == (v41 & 0x1FFFFFFFCLL) )
          goto LABEL_50;
      }
    }
    else
    {
      v42 = v33;
      v43 = v37;
    }
    do
    {
      v52 = *v38++;
      --v42;
      *v43++ = v52;
    }
    while ( v42 > 0 );
LABEL_50:
    v38 = *a3;
    goto LABEL_51;
  }
  return a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
