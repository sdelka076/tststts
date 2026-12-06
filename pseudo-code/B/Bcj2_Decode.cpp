//
// Group: Bcj2_Decode
// Total functions: 1
//

//----- (000000000087A5D0) ----------------------------------------------------
bool __fastcall _Bcj2_Decode(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int *a3,
        unsigned __int64 a4,
        unsigned int *a5,
        unsigned __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10)
{
  __int128 v10; // q0
  unsigned __int64 v12; // x24
  unsigned __int8 *v13; // x10
  unsigned __int8 *v14; // x11
  int v15; // w21
  __int64 v16; // x14
  __int64 v17; // x19
  unsigned int v18; // w23
  unsigned int v19; // w6
  __int64 v20; // x7
  unsigned __int8 v21; // w25
  unsigned __int8 v22; // w21
  __int64 v23; // x22
  char *v24; // x24
  _WORD *v25; // x25
  int v26; // w26
  unsigned int v27; // w20
  unsigned int v28; // w24
  unsigned __int8 v29; // t1
  unsigned __int8 v30; // t1
  bool v31; // cf
  unsigned int *v32; // x23
  unsigned int *v33; // x24
  unsigned __int64 v34; // x4
  __int64 v35; // x21
  int v36; // w2
  unsigned __int64 v37; // x22
  __int64 v38; // x4
  __int64 v39; // x19
  unsigned __int64 v40; // x14
  __int64 v41; // x19
  _OWORD v42[32]; // [xsp+0h] [xbp-260h] BYREF
  _DWORD v43[4]; // [xsp+200h] [xbp-60h] BYREF

  *&v10 = 0x400040004000400LL;
  *(&v10 + 1) = 0x400040004000400LL;
  v42[2] = v10;
  v42[3] = v10;
  v42[4] = v10;
  v42[5] = v10;
  v42[6] = v10;
  v42[7] = v10;
  v42[8] = v10;
  v42[9] = v10;
  v42[10] = v10;
  v42[11] = v10;
  v42[12] = v10;
  v42[13] = v10;
  v42[14] = v10;
  v42[15] = v10;
  v42[16] = v10;
  v42[17] = v10;
  v42[18] = v10;
  v42[19] = v10;
  v42[20] = v10;
  v42[21] = v10;
  v42[22] = v10;
  v42[23] = v10;
  v42[24] = v10;
  v42[25] = v10;
  v42[26] = v10;
  v42[27] = v10;
  v42[28] = v10;
  v42[29] = v10;
  v42[30] = v10;
  v42[31] = v10;
  v43[0] = 67109888;
  if ( !a8 || (a8 - 1) < 4 )
    return 1;
  if ( !a10 )
    return 0;
  if ( a10 >= a2 )
    v12 = a2;
  else
    v12 = a10;
  if ( !v12 )
  {
    v23 = 0;
    return v23 != a10;
  }
  v13 = (a7 + a8);
  v14 = (a7 + 5);
  LOBYTE(v15) = 0;
  v16 = 0;
  v17 = 0;
  v18 = -1;
  v19 = bswap32(*(a7 + 1));
  while ( 1 )
  {
    v20 = 0;
    v21 = v15;
    while ( 1 )
    {
      v22 = *(a1 + v16 + v20);
      *(a9 + v17 + v20) = v22;
      if ( (v22 & 0xFE) == 0xE8 || v21 == 15 && (v22 & 0xF0) == 0x80 )
        break;
      ++v20;
      v21 = v22;
      if ( v12 == v20 )
      {
        v23 = v17 + v20;
        return v23 != a10;
      }
    }
    v23 = v17 + v20 + 1;
    if ( ~v17 + a10 == v20 )
      return v23 != a10;
    v15 = *(a1 + v16 + v20);
    if ( v15 == 233 )
      v24 = v43;
    else
      v24 = v43 + 2;
    if ( v15 == 232 )
      v25 = v42 + v21;
    else
      v25 = v24;
    v26 = *v25;
    v27 = (v18 >> 11) * v26;
    v28 = v19 - v27;
    if ( v19 < v27 )
    {
      *v25 = v26 + ((2048 - v26) >> 5);
      if ( !HIBYTE(v27) )
      {
        if ( v14 == v13 )
          return 1;
        v29 = *v14++;
        v27 <<= 8;
        v19 = v29 | (v19 << 8);
      }
      goto LABEL_40;
    }
    v27 = v18 - v27;
    *v25 -= *v25 >> 5;
    if ( HIBYTE(v27) )
    {
      v19 = v28;
      if ( v15 != 232 )
        goto LABEL_29;
    }
    else
    {
      if ( v14 == v13 )
        return 1;
      v30 = *v14++;
      v27 <<= 8;
      v19 = v30 | (v28 << 8);
      if ( v15 != 232 )
      {
LABEL_29:
        v31 = a6 >= 4;
        a6 -= 4LL;
        if ( !v31 )
          return 1;
        v32 = a5 + 1;
        v33 = a3;
        a3 = a5;
        goto LABEL_36;
      }
    }
    v31 = a4 >= 4;
    a4 -= 4LL;
    if ( !v31 )
      return 1;
    v33 = a3 + 1;
    v32 = a5;
LABEL_36:
    v34 = a10 - v17;
    v35 = a9 + v17 + v20;
    v36 = _byteswap_ulong(*a3) + -5 - v17 - v20;
    *(v35 + 1) = v36;
    if ( a10 - v17 - 2 == v20 )
      break;
    *(v35 + 2) = BYTE1(v36);
    if ( v34 - 3 == v20 )
      break;
    v37 = v34 - 4;
    v38 = a9 + v17 + v20;
    *(v38 + 3) = BYTE2(v36);
    if ( v37 == v20 )
      break;
    LOBYTE(v15) = HIBYTE(v36);
    v23 = v17 + v20 + 5;
    *(v38 + 4) = HIBYTE(v36);
    a5 = v32;
    a3 = v33;
LABEL_40:
    v39 = v16 + v20;
    v40 = a2 - 1 - v16 - v20;
    v41 = v39 + 1;
    if ( a10 - v23 >= v40 )
      v12 = v40;
    else
      v12 = a10 - v23;
    v18 = v27;
    v16 = v41;
    v17 = v23;
    if ( !v12 )
      return v23 != a10;
  }
  v23 = a10;
  return v23 != a10;
}
