//
// Group: ucstrTextClone
// Total functions: 1
//

//----- (00000000006F9A78) ----------------------------------------------------
_OWORD *__fastcall ucstrTextClone(__int64 a1, unsigned __int64 a2, unsigned __int8 a3, int *a4)
{
  int v4; // w22
  _OWORD *v7; // x0
  _OWORD *v8; // x19
  __int64 v9; // x0
  unsigned __int64 v10; // x21
  __int64 v11; // x23
  int v12; // w22
  char *v13; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x10
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x10
  __int16 v20; // w11
  int v21; // w8
  _OWORD *v23; // x11
  __int128 *v24; // x12
  __int64 v25; // x13
  __int128 v26; // q0
  __int128 v27; // q1

  v4 = a3;
  v7 = shallowTextClone(a1, a2, a4);
  v8 = v7;
  if ( v4 && *a4 <= 0 )
  {
    v9 = (*(*(v7 + 7) + 24LL))(v7);
    v10 = *(a2 + 72);
    v11 = v9 << 32;
    v12 = v9;
    v13 = _uprv_malloc_58(((v9 << 32) + 0x100000000LL) >> 31);
    if ( !v13 )
    {
      *a4 = 7;
      return v8;
    }
    v14 = v11 >> 32;
    if ( v11 < 1 )
      goto LABEL_15;
    v15 = v12;
    if ( v12 <= 1LL )
      v16 = 1;
    else
      v16 = v12;
    if ( v16 <= 0xF )
      goto LABEL_13;
    if ( v12 <= 1LL )
      v15 = 1;
    v17 = 2 * v15;
    if ( v13 >= v10 + v17 || &v13[v17] <= v10 )
    {
      v18 = v16 & 0x7FFFFFFFFFFFFFF0LL;
      v23 = v13 + 16;
      v24 = (v10 + 16);
      v25 = v16 & 0x7FFFFFFFFFFFFFF0LL;
      do
      {
        v26 = *(v24 - 1);
        v27 = *v24;
        v25 -= 16;
        v24 += 2;
        *(v23 - 1) = v26;
        *v23 = v27;
        v23 += 2;
      }
      while ( v25 );
      if ( v16 == v18 )
        goto LABEL_15;
    }
    else
    {
LABEL_13:
      v18 = 0;
    }
    do
    {
      v19 = 2 * v18;
      v20 = *(v10 + 2 * v18++);
      *&v13[v19] = v20;
    }
    while ( v18 < v14 );
LABEL_15:
    *&v13[2 * v14] = 0;
    v21 = *(v8 + 2);
    *(v8 + 9) = v13;
    *(v8 + 2) = v21 | 0x20;
  }
  return v8;
}
