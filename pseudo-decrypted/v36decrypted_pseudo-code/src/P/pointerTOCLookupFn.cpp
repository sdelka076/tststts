//
// Group: pointerTOCLookupFn
// Total functions: 1
//

//----- (00000000008D7FC8) ----------------------------------------------------
__int64 __fastcall _pointerTOCLookupFn(__int64 a1, unsigned __int8 *a2, _DWORD *a3)
{
  _DWORD *v3; // x8
  unsigned __int8 **v4; // x8
  int v5; // w11
  int v6; // t1
  unsigned __int8 *v7; // x10
  int v8; // w9
  unsigned __int8 *v9; // x12
  int v10; // w14
  int v11; // t1
  int v12; // t1
  int v13; // w13
  int v14; // w11
  unsigned __int8 *v15; // x12
  int v16; // w10
  unsigned __int8 *v17; // x13
  int v18; // w15
  int v19; // t1
  int v20; // t1
  int v21; // w14
  int v22; // w12
  int v23; // w14
  unsigned __int8 *v24; // x15
  unsigned __int8 *v25; // x16
  int v26; // w0
  int v27; // t1
  int v28; // t1
  int v29; // w17

  v3 = *(a1 + 16);
  if ( !v3 )
    return *(a1 + 8);
  v6 = *v3;
  v4 = (v3 + 2);
  v5 = v6;
  if ( !v6 )
    return 0;
  v7 = *v4;
  v8 = 0;
  v9 = a2;
  do
  {
    v11 = *v9++;
    v10 = v11;
    v12 = *v7++;
    v13 = v10 - v12;
    v8 += v10 != 0 && v10 == v12;
  }
  while ( v10 && !v13 );
  if ( !v13 )
    goto LABEL_27;
  v14 = v5 - 1;
  v15 = v4[2 * v14];
  v16 = 0;
  v17 = a2;
  do
  {
    v19 = *v17++;
    v18 = v19;
    v20 = *v15++;
    v21 = v18 - v20;
    v16 += v18 != 0 && v18 == v20;
  }
  while ( v18 && !v21 );
  if ( v21 )
  {
    if ( v14 < 2 )
      return 0;
    v22 = 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = (v14 + v22) / 2;
        v23 = v8 >= v16 ? v16 : v8;
        v24 = &a2[v23];
        v25 = &v4[2 * v13][v23];
        do
        {
          v27 = *v24++;
          v26 = v27;
          v28 = *v25++;
          v29 = v26 - v28;
          v23 += v26 != 0 && v26 == v28;
        }
        while ( v26 && !v29 );
        if ( (v29 & 0x80000000) == 0 )
          break;
        v16 = v23;
        v14 = (v14 + v22) / 2;
        if ( v22 >= v13 )
          return 0;
      }
      if ( !v29 )
        break;
      v22 = v13 + 1;
      v8 = v23;
      if ( v13 + 1 >= v14 )
        return 0;
    }
  }
  else
  {
    v13 = v14;
  }
  if ( (v13 & 0x80000000) == 0 )
  {
LABEL_27:
    *a3 = -1;
    return _UDataMemory_normalizeDataPointer_58(v4[2 * v13 + 1]);
  }
  return 0;
}
