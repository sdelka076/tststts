//
// Group: LogicMapIntUdpBigMessageFragmentMessage
// Total functions: 1
//

//----- (00000000009C7B90) ----------------------------------------------------
__int64 *__fastcall LogicMapInt<UdpBigMessageFragmentMessage *>::getKeys(_QWORD *a1)
{
  _QWORD *v1; // x22
  __int64 *v3; // x0
  __int64 v4; // x24
  __int64 *v5; // x19
  __int64 v6; // x0
  __int64 v7; // x0
  _QWORD *v8; // x23
  char *v9; // x20
  int v10; // w9
  int v11; // w26
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 v14; // x8
  char *v15; // x21
  __int64 v16; // x10
  __int64 v17; // x8
  char *v18; // x8
  _DWORD *v19; // x9
  int v20; // t1
  int v21; // w10
  int v22; // w8
  _QWORD *v23; // x9
  __int64 v24; // x9
  __int64 v25; // x10
  _QWORD *v26; // t1
  __int64 v27; // x9
  _OWORD *v28; // x12
  __int128 *v29; // x13
  __int64 v30; // x14
  __int128 v31; // q0
  __int128 v32; // q1

  v1 = *a1;
  v3 = ___Znwm(0x10u);
  v4 = a1[2];
  v5 = v3;
  *v3 = 0;
  v3[1] = 0;
  *(v3 + 2) = v4;
  if ( v4 >> 62 )
    v6 = -1;
  else
    v6 = 4LL * v4;
  v7 = ___Znam(v6);
  v8 = a1 + 1;
  *v5 = v7;
  if ( v1 == a1 + 1 )
    return v5;
  v9 = v7;
  v10 = 0;
  if ( v4 )
    goto LABEL_27;
LABEL_10:
  if ( 2 * v4 )
    v11 = 2 * v4;
  else
    v11 = 5;
  if ( v4 >= v11 )
  {
    v10 = v4;
    goto LABEL_27;
  }
  if ( v11 >> 62 )
    v12 = -1;
  else
    v12 = 4LL * v11;
  v13 = ___Znam(v12);
  v14 = (v4 - 1);
  v15 = v13;
  if ( v4 >= 1 )
  {
    v16 = v14 + 1;
    if ( (v14 + 1) < 8 || (v17 = 4 * v14, v13 < &v9[v17 + 4]) && v9 < v13 + v17 + 4 )
    {
      v18 = v9;
      v19 = v13;
      do
      {
LABEL_22:
        v20 = *v18;
        v18 += 4;
        LODWORD(v4) = v4 - 1;
        *v19++ = v20;
      }
      while ( v4 > 0 );
      goto LABEL_23;
    }
    v27 = 4 * (v16 & 0x1FFFFFFF8LL);
    v28 = (v13 + 16);
    LODWORD(v4) = v4 - (v16 & 0xFFFFFFF8);
    v18 = &v9[v27];
    v19 = (v13 + v27);
    v29 = (v9 + 16);
    v30 = v16 & 0x1FFFFFFF8LL;
    do
    {
      v31 = *(v29 - 1);
      v32 = *v29;
      v30 -= 8;
      v29 += 2;
      *(v28 - 1) = v31;
      *v28 = v32;
      v28 += 2;
    }
    while ( v30 );
    if ( v16 != (v16 & 0x1FFFFFFF8LL) )
      goto LABEL_22;
  }
LABEL_23:
  if ( v9 )
    ___ZdaPv(v9);
  v10 = *(v5 + 3);
  v9 = v15;
  LODWORD(v4) = v11;
  *v5 = v15;
  *(v5 + 2) = v11;
  while ( 1 )
  {
LABEL_27:
    v21 = *(v1 + 8);
    v22 = v10 + 1;
    *(v5 + 3) = v10 + 1;
    *&v9[4 * v10] = v21;
    v23 = v1[1];
    if ( v23 )
    {
      do
      {
        v1 = v23;
        v23 = *v23;
      }
      while ( v23 );
    }
    else
    {
      v24 = (v1 + 2);
      if ( *v1[2] == v1 )
      {
        v1 = v1[2];
      }
      else
      {
        do
        {
          v25 = *v24;
          v26 = *(*v24 + 16LL);
          v24 = *v24 + 16LL;
          v1 = v26;
        }
        while ( *v26 != v25 );
      }
    }
    v10 = v22;
    if ( v1 == v8 )
      return v5;
    if ( v22 == v4 )
      goto LABEL_10;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
