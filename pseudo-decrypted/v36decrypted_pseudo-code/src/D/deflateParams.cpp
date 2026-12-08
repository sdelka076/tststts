//
// Group: deflateParams
// Total functions: 1
//

//----- (00000000006A18E0) ----------------------------------------------------
__int64 __fastcall _deflateParams(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // x21
  __int64 result; // x0
  int v6; // w8
  unsigned int v8; // w22
  int v9; // w8
  int v10; // w8
  __int64 v11; // x10
  _WORD *v12; // x0
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x12
  char *v16; // x14
  char *v17; // x11
  char *v18; // x14
  __int64 v19; // x15
  unsigned int v20; // w16
  unsigned int v21; // w17
  bool v22; // cf
  __int16 v23; // w16
  __int16 v24; // w17
  char *v25; // x11
  unsigned int v26; // w12
  __int16 v27; // w12
  unsigned __int64 v28; // x12
  __int64 v29; // x14
  __int64 v30; // x11
  int v31; // w10
  _WORD *v32; // x14
  __int64 v33; // x15
  unsigned int v34; // w16
  unsigned int v35; // w17
  __int16 v36; // w16
  __int16 v37; // w17
  _WORD *v38; // x11
  unsigned int v39; // w12
  __int16 v40; // w12
  unsigned __int16 *v41; // x8
  int v42; // w9
  int v43; // w10
  int v44; // w11

  if ( !a1 )
    return 4294967294LL;
  if ( !*(a1 + 64) )
    return 4294967294LL;
  if ( !*(a1 + 72) )
    return 4294967294LL;
  v4 = *(a1 + 56);
  if ( !v4 || *v4 != a1 )
    return 4294967294LL;
  v6 = *(v4 + 8);
  if ( ((v6 - 57) > 0x38 || ((1LL << (v6 - 57)) & 0x100400400011001LL) == 0) && v6 != 666 && v6 != 42 )
    return 4294967294LL;
  if ( a2 == -1 )
    v8 = 6;
  else
    v8 = a2;
  result = 4294967294LL;
  if ( a3 <= 4 && v8 <= 9 )
  {
    if ( *(v4 + 200) == a3 && *(&configuration_table + 2 * *(v4 + 196) + 1) == *(&configuration_table + 2 * v8 + 1)
      || !*(v4 + 5944) )
    {
      goto LABEL_20;
    }
    result = _deflate(a1, 5);
    if ( result != -2 )
    {
      if ( !*(a1 + 32) )
        return 4294967291LL;
LABEL_20:
      v9 = *(v4 + 196);
      if ( v9 == v8 )
      {
LABEL_57:
        *(v4 + 200) = a3;
        return 0;
      }
      if ( v9 || (v10 = *(v4 + 5928)) == 0 )
      {
LABEL_56:
        *(v4 + 196) = v8;
        v41 = (&configuration_table + 16 * v8);
        v42 = v41[3];
        v43 = v41[1];
        v44 = *v41;
        LODWORD(v41) = v41[2];
        *(v4 + 188) = v42;
        *(v4 + 192) = v43;
        *(v4 + 204) = v44;
        *(v4 + 208) = v41;
        goto LABEL_57;
      }
      if ( v10 != 1 )
      {
        v12 = *(v4 + 120);
        v14 = (*(v4 + 132) - 1);
        v12[v14] = 0;
        goto LABEL_55;
      }
      v11 = *(v4 + 132);
      v12 = *(v4 + 120);
      v13 = *(v4 + 80);
      v14 = (v11 - 1);
      v15 = v14 + 1;
      v16 = &v12[v11];
      if ( (v14 + 1) >= 2 )
      {
        v17 = &v16[-2 * (v15 & 0x1FFFFFFFELL)];
        LODWORD(v11) = v11 - (v15 & 0xFFFFFFFE);
        v18 = v16 - 2;
        v19 = v15 & 0x1FFFFFFFELL;
        do
        {
          v20 = *v18;
          v21 = *(v18 - 1);
          v19 -= 2;
          v22 = v20 >= v13;
          v23 = v20 - v13;
          if ( !v22 )
            v23 = 0;
          v22 = v21 >= v13;
          v24 = v21 - v13;
          if ( !v22 )
            v24 = 0;
          *v18 = v23;
          *(v18 - 1) = v24;
          v18 -= 4;
        }
        while ( v19 );
        if ( v15 == (v15 & 0x1FFFFFFFELL) )
          goto LABEL_42;
      }
      else
      {
        v17 = &v12[v11];
      }
      v25 = v17 - 2;
      do
      {
        v26 = *v25;
        v22 = v26 >= v13;
        v27 = v26 - v13;
        if ( !v22 )
          v27 = 0;
        LODWORD(v11) = v11 - 1;
        *v25 = v27;
        v25 -= 2;
      }
      while ( v11 );
LABEL_42:
      v28 = (v13 - 1) + 1LL;
      v29 = *(v4 + 112) + 2 * v13;
      if ( v28 >= 2 )
      {
        v30 = v29 - 2 * (v28 & 0x1FFFFFFFELL);
        v31 = v13 - (v13 & 0xFFFFFFFE);
        v32 = (v29 - 2);
        v33 = v28 & 0x1FFFFFFFELL;
        do
        {
          v34 = *v32;
          v35 = *(v32 - 1);
          v33 -= 2;
          v22 = v34 >= v13;
          v36 = v34 - v13;
          if ( !v22 )
            v36 = 0;
          v22 = v35 >= v13;
          v37 = v35 - v13;
          if ( !v22 )
            v37 = 0;
          *v32 = v36;
          *(v32 - 1) = v37;
          v32 -= 2;
        }
        while ( v33 );
        if ( v28 == (v28 & 0x1FFFFFFFELL) )
          goto LABEL_55;
      }
      else
      {
        v30 = *(v4 + 112) + 2 * v13;
        v31 = v13;
      }
      v38 = (v30 - 2);
      do
      {
        v39 = *v38;
        v22 = v39 >= v13;
        v40 = v39 - v13;
        if ( !v22 )
          v40 = 0;
        --v31;
        *v38-- = v40;
      }
      while ( v31 );
LABEL_55:
      __memset(v12, 0, 2 * v14);
      *(v4 + 5928) = 0;
      goto LABEL_56;
    }
  }
  return result;
}
