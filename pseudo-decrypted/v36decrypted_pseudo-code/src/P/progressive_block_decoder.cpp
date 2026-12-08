//
// Group: progressive_block_decoder
// Total functions: 4
//

//----- (0000000000289810) ----------------------------------------------------
__int64 __fastcall progressive_block_decoder::decode_block_dc_first(__int64 a1, int a2, int a3, int a4)
{
  __int64 *v4; // x10
  int v6; // w11
  __int64 v7; // x21
  unsigned __int64 v8; // x9
  int v9; // w12
  __int64 v10; // x22
  __int64 v11; // x8
  int v12; // w20
  int v13; // w24
  int v14; // w23
  int v15; // w1
  int v16; // w10
  __int64 v17; // x22
  __int64 result; // x0
  __int64 v19; // x8
  int v20; // w9

  v4 = *(a1 + 8LL * a2 + 1792);
  v6 = *(v4 + 2);
  if ( v6 <= a3 || *(v4 + 3) <= a4 )
    jpeg_decoder::terminate(a1, -229);
  v7 = a2;
  v8 = *(a1 + 10480);
  v9 = *(v4 + 6);
  v10 = *v4;
  v11 = *(a1 + 8LL * *(a1 + 4LL * a2 + 572) + 1728);
  v12 = *(v11 + ((v8 >> 22) & 0x3FC) + 4);
  v13 = v9 * a3;
  v14 = v6 * a4 * v9;
  if ( v12 < 0 )
  {
    v16 = -8;
    do
      v12 = *(v11 - 4LL * (v12 + ((v8 >> (v16-- + 31)) & 1)) + 2308);
    while ( v12 < 0 );
    v15 = -v16;
  }
  else
  {
    v15 = *(v11 + v12 + 2052);
  }
  jpeg_decoder::get_bits_2(a1, v15);
  v17 = v10 + v13;
  if ( v12 )
  {
    result = jpeg_decoder::get_bits_2(a1, v12);
    if ( result < extend_test[v12] )
      result = (extend_offset[v12] + result);
  }
  else
  {
    result = 0;
  }
  v19 = a1 + 4 * v7;
  v20 = *(v19 + 10524) + result;
  *(v19 + 10524) = v20;
  *(v17 + v14) = v20 << *(a1 + 612);
  return result;
}
// DFBE30: using guessed type _DWORD extend_offset[16];
// 11E3964: using guessed type _DWORD extend_test[16];

//----- (0000000000398E28) ----------------------------------------------------
__int64 __fastcall progressive_block_decoder::decode_block_ac_first(__int64 result, int a2, int a3, int a4)
{
  int v4; // w8
  _DWORD *v5; // x19
  int v6; // w8
  __int64 v7; // x9
  int v8; // w8
  int v9; // w26
  int *v10; // x23
  __int64 v11; // x24
  bool v12; // cc
  unsigned __int64 v13; // x9
  __int64 v14; // x8
  unsigned int v15; // w27
  int v16; // w1
  int v17; // w10
  __int64 v18; // x20
  int v19; // w1
  int v20; // w26

  v4 = *(result + 1856);
  v5 = result;
  if ( v4 )
  {
LABEL_2:
    v6 = v4 - 1;
    goto LABEL_3;
  }
  v7 = *(result + 8LL * a2 + 1824);
  v8 = *(v7 + 8);
  if ( v8 <= a3 || *(v7 + 12) <= a4 )
    jpeg_decoder::terminate(result, -229);
  v9 = *(result + 604);
  if ( v9 <= *(result + 608) )
  {
    v10 = (result + 4LL * a2 + 588);
    v11 = *v7 + *(v7 + 24) * a3 + v8 * a4 * *(v7 + 24);
    do
    {
      v13 = v5[2620];
      v14 = *&v5[2 * *v10 + 432];
      v15 = *(v14 + ((v13 >> 22) & 0x3FC) + 4);
      if ( (v15 & 0x80000000) != 0 )
      {
        v17 = -8;
        do
          v15 = *(v14 - 4LL * (v15 + ((v13 >> (v17-- + 31)) & 1)) + 2308);
        while ( (v15 & 0x80000000) != 0 );
        v16 = -v17;
      }
      else
      {
        v16 = *(v14 + v15 + 2052);
      }
      result = jpeg_decoder::get_bits_2(v5, v16);
      v18 = v15 & 0xF;
      v19 = v15 >> 4;
      if ( (v15 & 0xF) != 0 )
      {
        v20 = v19 + v9;
        if ( v20 >= 64 )
          goto LABEL_22;
        result = jpeg_decoder::get_bits_2(v5, v18);
        if ( result < extend_test[v15 & 0xF] )
          result = (extend_offset[v18] + result);
        *(v11 + 2LL * g_ZAG[v20]) = result << v5[153];
      }
      else
      {
        if ( v19 != 15 )
        {
          v5[464] = 1 << v19;
          if ( v19 )
          {
            result = jpeg_decoder::get_bits_2(v5, v19);
            v4 = v5[464] + result;
            v5[464] = v4;
            goto LABEL_2;
          }
          v6 = 0;
LABEL_3:
          v5[464] = v6;
          return result;
        }
        v20 = v9 + 15;
        if ( v20 >= 64 )
LABEL_22:
          jpeg_decoder::terminate(v5, -227);
      }
      v12 = v20 < v5[152];
      v9 = v20 + 1;
    }
    while ( v12 );
  }
  return result;
}
// DFBE30: using guessed type _DWORD extend_offset[16];
// F7F250: using guessed type int g_ZAG[64];
// 11E3964: using guessed type _DWORD extend_test[16];

//----- (00000000008D3724) ----------------------------------------------------
_DWORD *__fastcall progressive_block_decoder::decode_block_ac_refine(_DWORD *result, int a2, int a3, int a4)
{
  __int64 *v4; // x8
  _DWORD *v5; // x19
  int v6; // w9
  char v7; // w10
  int v8; // w14
  __int64 v9; // x13
  int v10; // w8
  __int64 v11; // x26
  int v12; // w21
  int v13; // w22
  __int64 v14; // x23
  __int64 v15; // x20
  __int16 v16; // w8
  bool v17; // cc
  __int64 v18; // x25
  int v19; // w8
  int *v20; // x25
  unsigned __int64 v21; // x9
  __int64 v22; // x8
  unsigned int v23; // w20
  int v24; // w1
  int v25; // w10
  int v26; // w8
  int v27; // w20
  int v28; // w27
  bool v29; // vf
  __int64 v30; // x28
  int v31; // w8
  __int16 v32; // w8

  v4 = *&result[2 * a2 + 456];
  v5 = result;
  v6 = *(v4 + 2);
  if ( v6 <= a3 || *(v4 + 3) <= a4 )
    jpeg_decoder::terminate(result, -229);
  v7 = result[153];
  v8 = *(v4 + 6);
  v9 = *v4;
  v10 = result[464];
  LODWORD(v11) = result[151];
  v12 = 1 << v7;
  v13 = -1 << v7;
  v14 = v9 + v8 * a3 + v6 * a4 * v8;
  if ( !v10 )
  {
    if ( v11 > result[152] )
      return result;
    v20 = &result[a2 + 147];
    while ( 1 )
    {
      v21 = v5[2620];
      v22 = *&v5[2 * *v20 + 432];
      v23 = *(v22 + ((v21 >> 22) & 0x3FC) + 4);
      if ( (v23 & 0x80000000) != 0 )
      {
        v25 = -8;
        do
          v23 = *(v22 - 4LL * (v23 + ((v21 >> (v25-- + 31)) & 1)) + 2308);
        while ( (v23 & 0x80000000) != 0 );
        v24 = -v25;
      }
      else
      {
        v24 = *(v22 + v23 + 2052);
      }
      result = jpeg_decoder::get_bits_2(v5, v24);
      v26 = v23 & 0xF;
      v27 = v23 >> 4;
      if ( v26 )
      {
        if ( v26 != 1 )
          jpeg_decoder::terminate(v5, -227);
        result = jpeg_decoder::get_bits_2(v5, 1);
        if ( result )
          v28 = v12;
        else
          v28 = v13;
      }
      else
      {
        if ( v27 != 15 )
        {
          v10 = 1;
          v5[464] = 1 << v27;
          if ( !v27 )
            goto LABEL_5;
          result = jpeg_decoder::get_bits_2(v5, v27);
          v10 = v5[464] + result;
          v5[464] = v10;
          if ( v10 >= 1 )
            goto LABEL_5;
          return result;
        }
        v28 = 0;
      }
      v11 = v11;
      do
      {
        v30 = g_ZAG[v11];
        if ( *(v14 + 2 * v30) )
        {
          result = jpeg_decoder::get_bits_2(v5, 1);
          if ( result )
          {
            v31 = *(v14 + 2 * v30);
            if ( (v12 & v31) == 0 )
            {
              if ( v31 < 0 )
                v32 = v31 + v13;
              else
                v32 = v31 + v12;
              *(v14 + 2 * v30) = v32;
            }
          }
        }
        else
        {
          v29 = __OFSUB__(v27--, 1);
          if ( v27 < 0 != v29 )
            break;
        }
        v17 = v11++ < v5[152];
      }
      while ( v17 );
      if ( v28 && v11 <= 63 )
        *(v14 + 2LL * g_ZAG[v11]) = v28;
      v17 = v11 < v5[152];
      LODWORD(v11) = v11 + 1;
      if ( !v17 )
      {
        v10 = v5[464];
        if ( v10 >= 1 )
          goto LABEL_5;
        return result;
      }
    }
  }
  if ( v10 >= 1 )
  {
LABEL_5:
    if ( v11 <= v5[152] )
    {
      v15 = v11;
      do
      {
        v18 = g_ZAG[v15];
        if ( *(v14 + 2 * v18) )
        {
          result = jpeg_decoder::get_bits_2(v5, 1);
          if ( result )
          {
            v19 = *(v14 + 2 * v18);
            if ( (v12 & v19) == 0 )
            {
              if ( v19 < 0 )
                v16 = v19 + v13;
              else
                v16 = v19 + v12;
              *(v14 + 2 * v18) = v16;
            }
          }
        }
        v17 = v15++ < v5[152];
      }
      while ( v17 );
      v10 = v5[464];
    }
    v5[464] = v10 - 1;
  }
  return result;
}
// F7F250: using guessed type int g_ZAG[64];

//----- (0000000000919CC8) ----------------------------------------------------
__int64 __fastcall progressive_block_decoder::decode_block_dc_refine(__int64 a1, int a2, int a3, int a4)
{
  __int64 result; // x0
  __int64 v9; // x9
  int v10; // w8

  result = jpeg_decoder::get_bits_2(a1, 1);
  if ( result )
  {
    v9 = *(a1 + 8LL * a2 + 1792);
    v10 = *(v9 + 8);
    if ( v10 <= a3 || *(v9 + 12) <= a4 )
      jpeg_decoder::terminate(a1, -229);
    *(*v9 + *(v9 + 24) * a3 + v10 * a4 * *(v9 + 24)) |= 1 << *(a1 + 612);
  }
  return result;
}
