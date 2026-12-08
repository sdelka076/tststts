//
// Group: stdvectorSprite3D
// Total functions: 1
//

//----- (0000000000A4AC9C) ----------------------------------------------------
_BYTE *__fastcall std::vector<Sprite3D *>::insert<std::__wrap_iter<Sprite3D **>>(
        __int64 a1,
        _BYTE *a2,
        char *a3,
        char *a4)
{
  _BYTE *v4; // x19
  unsigned __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x23
  char *v8; // x21
  _BYTE *v10; // x22
  unsigned __int64 v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x24
  __int64 v15; // x14
  char *v16; // x22
  char *v17; // x10
  unsigned __int64 v18; // x9
  unsigned __int64 v19; // x13
  char *v20; // x9
  char *v21; // x12
  char *v22; // x11
  __int64 v23; // x0
  __int64 v24; // x25
  __int64 v25; // x8
  _QWORD *v26; // x24
  char *v27; // x22
  _QWORD *v28; // x9
  _QWORD *v29; // x10
  __int64 v30; // t1
  signed __int64 v31; // x2
  char *v32; // x21
  __int64 v33; // x8
  __int64 v34; // x23
  void *v35; // x0
  bool v36; // cf
  __int64 v37; // x12
  char *v38; // x14
  _OWORD *v39; // x16
  __int64 v40; // x17
  __int128 v41; // q0
  __int128 v42; // q1
  __int64 v43; // t1
  char *v44; // x10
  signed __int64 i; // x2
  __int64 v46; // t1

  v4 = a2;
  if ( a4 - a3 <= 0 )
    return v4;
  v5 = *(a1 + 8);
  v6 = *(a1 + 16);
  v7 = (a4 - a3) >> 3;
  v8 = a3;
  if ( v7 > (v6 - v5) >> 3 )
  {
    v10 = *a1;
    v11 = v7 + ((v5 - *a1) >> 3);
    if ( v11 >> 61 )
      goto LABEL_10;
    v12 = v6 - v10;
    if ( (v12 >> 3) >= 0xFFFFFFFFFFFFFFFLL )
    {
      v14 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v13 = v12 >> 2;
      if ( v13 >= v11 )
        v14 = v13;
      else
        v14 = v11;
      if ( !v14 )
      {
        v23 = 0;
LABEL_18:
        v24 = v23 + 8 * v14;
        v25 = 8 * v7;
        v26 = (v23 + 8 * ((v4 - v10) >> 3));
        v27 = &v26[v7];
        v28 = v26 + 1;
        v29 = v26;
        do
        {
          v30 = *v8;
          v8 += 8;
          v25 -= 8;
          *v29 = v30;
          v29 = v28++;
        }
        while ( v25 );
        v31 = &v4[-*a1];
        v32 = v26 - v31;
        if ( v31 >= 1 )
          __memcpy(v26 - v31, *a1, v31);
        v33 = *(a1 + 8);
        v34 = v33 - v4;
        if ( v33 - v4 >= 1 )
        {
          __memcpy(v27, v4, v33 - v4);
          v27 += v34;
        }
        v35 = *a1;
        *a1 = v32;
        *(a1 + 8) = v27;
        *(a1 + 16) = v24;
        if ( v35 )
          ___ZdlPv(v35);
        return v26;
      }
      if ( v14 >> 61 )
LABEL_10:
        __abort();
    }
    v23 = ___Znwm(8 * v14);
    goto LABEL_18;
  }
  v15 = (v5 - a2) >> 3;
  v16 = a4;
  if ( v7 > v15 )
  {
    v17 = &a3[8 * v15];
    if ( v17 == a4 )
    {
      v20 = *(a1 + 8);
    }
    else
    {
      v18 = (&a4[8 * ~v15] - a3) >> 3;
      v19 = v18 + 1;
      if ( v18 + 1 >= 4 )
      {
        if ( v5 >= &a3[8 * v15 + 8 + 8 * v18]
          || (v36 = v17 >= v5 + 8 * v18 + 8, v20 = *(a1 + 8), v21 = &a3[8 * v15], v36) )
        {
          v37 = 8 * (v19 & 0x3FFFFFFFFFFFFFFCLL);
          v38 = &a3[8 * v15 + 16];
          v20 = (v5 + v37);
          v21 = &v17[v37];
          v39 = (v5 + 16);
          v40 = v19 & 0x3FFFFFFFFFFFFFFCLL;
          do
          {
            v41 = *(v38 - 1);
            v42 = *v38;
            v40 -= 4;
            v38 += 32;
            *(v39 - 1) = v41;
            *v39 = v42;
            v39 += 2;
          }
          while ( v40 );
          if ( v19 == (v19 & 0x3FFFFFFFFFFFFFFCLL) )
            goto LABEL_36;
        }
      }
      else
      {
        v20 = *(a1 + 8);
        v21 = &a3[8 * v15];
      }
      do
      {
        v43 = *v21;
        v21 += 8;
        *v20 = v43;
        v20 += 8;
      }
      while ( a4 != v21 );
    }
LABEL_36:
    *(a1 + 8) = v20;
    if ( (v5 - a2) < 1 )
      return v4;
    v22 = v20;
    v16 = v17;
    goto LABEL_38;
  }
  v20 = *(a1 + 8);
  v22 = v20;
LABEL_38:
  v44 = &v20[-8 * v7];
  for ( i = v20 - &a2[8 * v7]; v44 < v5; v20 += 8 )
  {
    v46 = *v44;
    v44 += 8;
    *v20 = v46;
  }
  *(a1 + 8) = v20;
  if ( i )
    __memmove(&v22[-8 * (i >> 3)], a2, i);
  if ( v16 != v8 )
    __memmove(v4, v8, v16 - v8);
  return v4;
}
