//
// Group: lzhamsymbol_codec
// Total functions: 35
//

//----- (0000000000190584) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::encode_arith_init(__int64 a1)
{
  unsigned int v1; // w8

  v1 = *(a1 + 112);
  if ( v1 < *(a1 + 116) )
    goto LABEL_4;
  if ( (lzham::elemental_vector::increase_capacity(
          a1 + 104,
          v1 + 1,
          1,
          8,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) != 0 )
  {
    v1 = *(a1 + 112);
LABEL_4:
    *(*(a1 + 104) + 8LL * v1) = 0xFFFD00000000LL;
    ++*(a1 + 112);
    return 1;
  }
  return 0;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (00000000001B23D4) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::decode(unsigned __int8 **a1, __int64 a2)
{
  unsigned int v4; // w21
  __int64 result; // x0

  v4 = 1;
  do
  {
    v4 = lzham::symbol_codec::decode(a1, (*(a2 + 8) + 2LL * v4), 1) + 2 * v4;
    result = v4 - *a2;
  }
  while ( v4 < *a2 );
  return result;
}

//----- (00000000001C545C) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::decode_remove_bits(__int64 result, unsigned int a2)
{
  int v2; // w19
  unsigned __int8 **v3; // x20
  int v4; // w10
  _BYTE *v5; // x21
  unsigned int v6; // w23
  unsigned int v7; // w25
  unsigned __int8 *v8; // x11
  unsigned __int8 *v9; // x8
  unsigned __int8 *v10; // x9
  __int64 v11; // x10
  __int64 v12; // x11
  int v13; // w12
  int v14; // w11
  unsigned __int8 *v15; // x8
  unsigned __int8 *v16; // x9
  __int64 v17; // x10
  __int64 v18; // x10
  int v19; // w12
  unsigned __int8 *v20; // x10

  v2 = a2;
  v3 = result;
  if ( a2 >= 0x11 )
  {
    v4 = *(result + 64);
    v5 = (result + 32);
    v6 = (a2 - 17) & 0xFFFFFFF0;
    v7 = a2;
    if ( v4 < 16 )
      goto LABEL_6;
    while ( 2 )
    {
      v8 = v3[7];
LABEL_4:
      v7 -= 16;
      v4 -= 16;
      v3[7] = (v8 << 16);
      *(v3 + 16) = v4;
      if ( v7 <= 0x10 )
      {
        v2 = v2 - v6 - 16;
        goto LABEL_16;
      }
      if ( v4 >= 16 )
        continue;
      break;
    }
LABEL_6:
    v10 = v3[1];
    v9 = v3[2];
    while ( v10 == v9 )
    {
      if ( *v5 )
      {
        v12 = 0;
        v10 = v9;
        goto LABEL_10;
      }
      result = (v3[5])(v9 - *v3, v3[6], v3, v3 + 3, v3 + 4);
      v10 = *v3;
      v11 = v3[3];
      v9 = &(*v3)[v11];
      v3[1] = *v3;
      v3[2] = v9;
      if ( v11 >= 1 )
        break;
      v12 = 0;
LABEL_10:
      v13 = *(v3 + 16);
      v4 = v13 + 8;
      v8 = ((v12 << (56 - v13)) | v3[7]);
      *(v3 + 16) = v13 + 8;
      v3[7] = v8;
      if ( v13 + 8 >= 16 )
        goto LABEL_4;
    }
    v3[1] = v10 + 1;
    v12 = *v10++;
    goto LABEL_10;
  }
LABEL_16:
  if ( v2 )
  {
    v14 = *(v3 + 16);
    if ( v14 >= v2 )
    {
      v20 = v3[7];
    }
    else
    {
      v16 = v3[1];
      v15 = v3[2];
      if ( v16 == v15 )
        goto LABEL_24;
LABEL_21:
      v3[1] = v16 + 1;
      v18 = *v16++;
      while ( 1 )
      {
        v19 = *(v3 + 16);
        v14 = v19 + 8;
        v20 = ((v18 << (56 - v19)) | v3[7]);
        *(v3 + 16) = v19 + 8;
        v3[7] = v20;
        if ( v19 + 8 >= v2 )
          break;
        if ( v16 != v15 )
          goto LABEL_21;
LABEL_24:
        if ( *(v3 + 32) )
        {
          v18 = 0;
          v16 = v15;
        }
        else
        {
          result = (v3[5])(v15 - *v3, v3[6], v3, v3 + 3, v3 + 4);
          v16 = *v3;
          v17 = v3[3];
          v15 = &(*v3)[v17];
          v3[1] = *v3;
          v3[2] = v15;
          if ( v17 >= 1 )
            goto LABEL_21;
          v18 = 0;
        }
      }
    }
    v3[7] = (v20 << v2);
    *(v3 + 16) = v14 - v2;
  }
  return result;
}

//----- (000000000021ED3C) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::stop_decoding(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v2; // x9

  v1 = *a1;
  v2 = a1[1];
  *(a1 + 41) = 0;
  return v2 - v1;
}

//----- (00000000002BE588) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::arith_renorm_enc_interval(_DWORD *a1)
{
  int v1; // w9
  unsigned int v2; // w8
  _QWORD *v4; // x20
  int v5; // w11
  char v7; // [xsp+Ch] [xbp-14h]

  v1 = a1[31];
  v2 = a1[24];
  v4 = a1 + 22;
  while ( 1 )
  {
    v7 = HIBYTE(v1);
    if ( v2 >= a1[25] )
      break;
LABEL_2:
    *(*v4 + v2) = v7;
    v5 = a1[33];
    v2 = a1[24] + 1;
    v1 = a1[31] << 8;
    a1[30] += 8;
    a1[31] = v1;
    a1[24] = v2;
    a1[33] = v5 << 8;
    if ( BYTE2(v5) )
      return 1;
  }
  if ( (lzham::elemental_vector::increase_capacity(
          v4,
          v2 + 1,
          1,
          1,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) != 0 )
  {
    v2 = a1[24];
    goto LABEL_2;
  }
  return 0;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (00000000002D43F0) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::assemble_output_buf(__int64 a1)
{
  int v1; // w8
  __int64 v3; // x21
  unsigned int v4; // w22
  __int64 v5; // x27
  int v6; // w8
  __int64 v7; // x8
  unsigned int v8; // w1
  unsigned int v9; // w1
  unsigned int v10; // w1
  unsigned int v11; // w1
  unsigned int v12; // w8
  unsigned int v13; // w20
  int v14; // w9
  unsigned int v15; // w20
  unsigned int v16; // w9
  unsigned int v17; // w10

  v1 = *(a1 + 112);
  *(a1 + 120) = 0;
  if ( !v1 )
    return lzham::symbol_codec::flush_bits(a1);
  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(a1 + 104);
    v6 = *(v5 + 8 * v3 + 4);
    if ( v6 != 65533 )
      break;
    if ( *(a1 + 96) )
    {
      v7 = *(a1 + 88);
      *(a1 + 128) = 0xFFFFFFFF00000000LL;
      v8 = *(v7 + v4);
      *(a1 + 128) = v8;
      if ( (lzham::symbol_codec::put_bits(a1, v8, 8) & 1) == 0 )
        return 0;
      v9 = *(*(a1 + 88) + v4 + 1);
      *(a1 + 128) = v9 | (*(a1 + 128) << 8);
      if ( (lzham::symbol_codec::put_bits(a1, v9, 8) & 1) == 0 )
        return 0;
      v10 = *(*(a1 + 88) + v4 + 2);
      *(a1 + 128) = v10 | (*(a1 + 128) << 8);
      if ( (lzham::symbol_codec::put_bits(a1, v10, 8) & 1) == 0 )
        return 0;
      v11 = *(*(a1 + 88) + v4 + 3);
      *(a1 + 128) = v11 | (*(a1 + 128) << 8);
      if ( (lzham::symbol_codec::put_bits(a1, v11, 8) & 1) == 0 )
        return 0;
      v4 += 4;
    }
LABEL_4:
    if ( ++v3 >= *(a1 + 112) )
      return lzham::symbol_codec::flush_bits(a1);
  }
  if ( v6 != 0xFFFF )
  {
    if ( v6 == 65534 )
    {
      if ( (-*(a1 + 64) & 7) != 0 && (lzham::symbol_codec::put_bits(a1, 0, 8 - (-*(a1 + 64) & 7u)) & 1) == 0 )
        return 0;
    }
    else if ( (lzham::symbol_codec::put_bits(a1, *(v5 + 8 * v3), v6) & 1) == 0 )
    {
      return 0;
    }
    goto LABEL_4;
  }
  v12 = *(a1 + 132);
  if ( HIBYTE(v12) )
  {
    v15 = *(a1 + 128);
LABEL_27:
    v16 = (v12 >> 11) * *(v5 + 8 * v3 + 6);
    v17 = v15 - v16;
    if ( v15 >= v16 )
    {
      v16 = v12 - v16;
      *(a1 + 128) = v17;
    }
    *(a1 + 132) = v16;
    goto LABEL_4;
  }
  while ( 1 )
  {
    if ( v4 >= *(a1 + 96) )
      v13 = 0;
    else
      v13 = *(*(a1 + 88) + v4++);
    if ( (lzham::symbol_codec::put_bits(a1, v13, 8) & 1) == 0 )
      return 0;
    v14 = *(a1 + 132);
    v15 = v13 | (*(a1 + 128) << 8);
    v12 = v14 << 8;
    *(a1 + 128) = v15;
    *(a1 + 132) = v14 << 8;
    if ( BYTE2(v14) )
      goto LABEL_27;
  }
}

//----- (00000000002D8880) ----------------------------------------------------
long double __fastcall lzham::symbol_codec::arith_start_encoding(__int64 a1)
{
  if ( *(a1 + 96) )
    *(a1 + 96) = 0;
  *(a1 + 124) = xmmword_B99640;
  return *&xmmword_B99640;
}
// B99640: using guessed type __int128 xmmword_B99640;

//----- (000000000038F3F4) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::start_arith_decoding(__int64 result)
{
  int v1; // w12
  unsigned __int8 **v2; // x19
  unsigned __int8 *v3; // x8
  unsigned __int8 *v4; // x9
  _BYTE *v5; // x20
  __int64 v6; // x10
  __int64 v7; // x10
  int v8; // w11
  unsigned __int64 v9; // x10
  int v10; // w12
  unsigned __int64 v11; // x11
  unsigned int v12; // w8
  unsigned __int8 *v13; // x8
  unsigned __int8 *v14; // x9
  __int64 v15; // x10
  __int64 v16; // x10
  int v17; // w13
  int v18; // w13
  unsigned __int64 v19; // x10
  int v20; // w8
  unsigned __int8 *v21; // x8
  unsigned __int8 *v22; // x9
  __int64 v23; // x10
  __int64 v24; // x10
  int v25; // w11
  int v26; // w11
  unsigned __int64 v27; // x12
  int v28; // w8
  unsigned __int8 *v29; // x8
  unsigned __int8 *v30; // x9
  __int64 v31; // x10
  __int64 v32; // x10
  int v33; // w13

  v1 = *(result + 64);
  v2 = result;
  *(result + 128) = 0xFFFFFFFF00000000LL;
  if ( v1 >= 8 )
  {
    v9 = *(result + 56);
  }
  else
  {
    v4 = *(result + 8);
    v3 = *(result + 16);
    v5 = (result + 32);
    if ( v4 == v3 )
      goto LABEL_8;
LABEL_5:
    v2[1] = v4 + 1;
    v7 = *v4++;
    while ( 1 )
    {
      v8 = *(v2 + 16);
      v1 = v8 + 8;
      v9 = (v7 << (56 - v8)) | v2[7];
      *(v2 + 16) = v8 + 8;
      v2[7] = v9;
      if ( (v8 & 0x80000000) == 0 )
        break;
      if ( v4 != v3 )
        goto LABEL_5;
LABEL_8:
      if ( *v5 )
      {
        v7 = 0;
        v4 = v3;
      }
      else
      {
        result = (v2[5])(v3 - *v2, v2[6], v2, v2 + 3, v2 + 4);
        v4 = *v2;
        v6 = v2[3];
        v3 = &(*v2)[v6];
        v2[1] = *v2;
        v2[2] = v3;
        if ( v6 >= 1 )
          goto LABEL_5;
        v7 = 0;
      }
    }
  }
  v10 = v1 - 8;
  v11 = v9 << 8;
  v12 = HIDWORD(v9) & 0xFF000000;
  v2[7] = (v9 << 8);
  *(v2 + 16) = v10;
  *(v2 + 32) = HIDWORD(v9) & 0xFF000000;
  if ( v10 <= 7 )
  {
    v14 = v2[1];
    v13 = v2[2];
    if ( v14 == v13 )
      goto LABEL_19;
LABEL_16:
    v2[1] = v14 + 1;
    v16 = *v14++;
    while ( 1 )
    {
      v17 = *(v2 + 16);
      v10 = v17 + 8;
      v11 = (v16 << (56 - v17)) | v2[7];
      *(v2 + 16) = v17 + 8;
      v2[7] = v11;
      if ( (v17 & 0x80000000) == 0 )
        break;
      if ( v14 != v13 )
        goto LABEL_16;
LABEL_19:
      if ( *(v2 + 32) )
      {
        v16 = 0;
        v14 = v13;
      }
      else
      {
        result = (v2[5])(v13 - *v2, v2[6], v2, v2 + 3, v2 + 4);
        v14 = *v2;
        v15 = v2[3];
        v13 = &(*v2)[v15];
        v2[1] = *v2;
        v2[2] = v13;
        if ( v15 >= 1 )
          goto LABEL_16;
        v16 = 0;
      }
    }
    v12 = *(v2 + 32);
  }
  v18 = v10 - 8;
  v19 = v11 << 8;
  v20 = v12 | (v11 >> 40) & 0xFF0000;
  v2[7] = (v11 << 8);
  *(v2 + 16) = v10 - 8;
  *(v2 + 32) = v20;
  if ( v10 - 8 <= 7 )
  {
    v22 = v2[1];
    v21 = v2[2];
    if ( v22 == v21 )
      goto LABEL_30;
LABEL_27:
    v2[1] = v22 + 1;
    v24 = *v22++;
    while ( 1 )
    {
      v25 = *(v2 + 16);
      v18 = v25 + 8;
      v19 = (v24 << (56 - v25)) | v2[7];
      *(v2 + 16) = v25 + 8;
      v2[7] = v19;
      if ( (v25 & 0x80000000) == 0 )
        break;
      if ( v22 != v21 )
        goto LABEL_27;
LABEL_30:
      if ( *(v2 + 32) )
      {
        v24 = 0;
        v22 = v21;
      }
      else
      {
        result = (v2[5])(v21 - *v2, v2[6], v2, v2 + 3, v2 + 4);
        v22 = *v2;
        v23 = v2[3];
        v21 = &(*v2)[v23];
        v2[1] = *v2;
        v2[2] = v21;
        if ( v23 >= 1 )
          goto LABEL_27;
        v24 = 0;
      }
    }
    v20 = *(v2 + 32);
  }
  v26 = v18 - 8;
  v27 = v19 << 8;
  v28 = v20 | HIWORD(v19) & 0xFF00;
  v2[7] = (v19 << 8);
  *(v2 + 16) = v18 - 8;
  *(v2 + 32) = v28;
  if ( v18 - 8 <= 7 )
  {
    v30 = v2[1];
    v29 = v2[2];
    if ( v30 == v29 )
      goto LABEL_41;
LABEL_38:
    v2[1] = v30 + 1;
    v32 = *v30++;
    while ( 1 )
    {
      v33 = *(v2 + 16);
      v26 = v33 + 8;
      v27 = (v32 << (56 - v33)) | v2[7];
      *(v2 + 16) = v33 + 8;
      v2[7] = v27;
      if ( (v33 & 0x80000000) == 0 )
        break;
      if ( v30 != v29 )
        goto LABEL_38;
LABEL_41:
      if ( *(v2 + 32) )
      {
        v32 = 0;
        v30 = v29;
      }
      else
      {
        result = (v2[5])(v29 - *v2, v2[6], v2, v2 + 3, v2 + 4);
        v30 = *v2;
        v31 = v2[3];
        v29 = &(*v2)[v31];
        v2[1] = *v2;
        v2[2] = v29;
        if ( v31 >= 1 )
          goto LABEL_38;
        v32 = 0;
      }
    }
    v28 = *(v2 + 32);
  }
  v2[7] = (v27 << 8);
  *(v2 + 16) = v26 - 8;
  *(v2 + 32) = v28 | HIBYTE(v27);
  return result;
}

//----- (0000000000398D14) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::put_bits(__int64 a1, unsigned int a2, int a3)
{
  int v3; // w8
  int v4; // w12
  unsigned __int64 v6; // x9
  unsigned int v7; // w8
  _QWORD *v8; // x20
  int v9; // w10
  bool v10; // nf
  char v12; // [xsp+Ch] [xbp-14h]

  if ( !a3 )
    return 1;
  v3 = *(a1 + 64) - a3;
  v4 = *(a1 + 120) + a3;
  v6 = (a2 << (*(a1 + 64) - a3)) | *(a1 + 56);
  *(a1 + 64) = v3;
  *(a1 + 56) = v6;
  *(a1 + 120) = v4;
  if ( v3 > 56 )
    return 1;
  v7 = *(a1 + 80);
  v8 = (a1 + 72);
  while ( 1 )
  {
    v12 = HIBYTE(v6);
    if ( v7 >= *(a1 + 84) )
      break;
LABEL_4:
    *(*v8 + v7) = v12;
    v9 = *(a1 + 64) + 8;
    v7 = *(a1 + 80) + 1;
    v6 = *(a1 + 56) << 8;
    v10 = *(a1 + 64) - 49 < 0;
    *(a1 + 80) = v7;
    *(a1 + 56) = v6;
    *(a1 + 64) = v9;
    if ( v10 == __OFSUB__(v9, 57) )
      return 1;
  }
  if ( (lzham::elemental_vector::increase_capacity(
          a1 + 72,
          v7 + 1,
          1,
          1,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) != 0 )
  {
    v7 = *(a1 + 80);
    goto LABEL_4;
  }
  return 0;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (00000000003FCF80) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::decode_remove_byte_from_bit_buf(__int64 a1)
{
  int v1; // w9
  bool v2; // vf
  int v3; // w9
  unsigned __int64 v4; // x10

  v1 = *(a1 + 64);
  v2 = __OFSUB__(v1, 8);
  v3 = v1 - 8;
  if ( v3 < 0 != v2 )
    return 0xFFFFFFFFLL;
  v4 = *(a1 + 56);
  *(a1 + 64) = v3;
  *(a1 + 56) = v4 << 8;
  return HIBYTE(v4);
}

//----- (0000000000415034) ----------------------------------------------------
lzham *__fastcall lzham::symbol_codec::clear(__int64 a1)
{
  int v1; // w8
  lzham *v3; // x0
  _QWORD *v4; // x20
  lzham *v5; // x0
  lzham *result; // x0
  _QWORD *v7; // x19
  lzham *v8; // t1

  v1 = *(a1 + 80);
  *(a1 + 164) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0;
  if ( v1 )
    *(a1 + 80) = 0;
  if ( *(a1 + 96) )
    *(a1 + 96) = 0;
  if ( *(a1 + 112) )
    *(a1 + 112) = 0;
  v4 = (a1 + 72);
  v3 = *(a1 + 72);
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  if ( v3 )
  {
    lzham::lzham_free(v3);
    *v4 = 0;
    *(a1 + 80) = 0;
  }
  v5 = *(a1 + 88);
  if ( v5 )
  {
    lzham::lzham_free(v5);
    *(a1 + 88) = 0;
    *(a1 + 96) = 0;
  }
  v8 = *(a1 + 104);
  v7 = (a1 + 104);
  result = v8;
  if ( v8 )
  {
    result = lzham::lzham_free(result);
    *v7 = 0;
    v7[1] = 0;
  }
  return result;
}

//----- (000000000045CB80) ----------------------------------------------------
unsigned __int64 __fastcall lzham::symbol_codec::decode_peek_bits(unsigned __int8 **a1, int a2)
{
  unsigned __int8 *v4; // x8
  unsigned __int8 *v5; // x9
  _BYTE *v6; // x21
  __int64 v7; // x10
  __int64 v8; // x10
  int v9; // w11
  unsigned __int8 *v10; // x10

  if ( !a2 )
    return 0;
  if ( *(a1 + 16) >= a2 )
  {
    v10 = a1[7];
  }
  else
  {
    v5 = a1[1];
    v4 = a1[2];
    v6 = a1 + 4;
    if ( v5 == v4 )
      goto LABEL_9;
LABEL_6:
    a1[1] = v5 + 1;
    v8 = *v5++;
    while ( 1 )
    {
      v9 = *(a1 + 16);
      v10 = ((v8 << (56 - v9)) | a1[7]);
      *(a1 + 16) = v9 + 8;
      a1[7] = v10;
      if ( v9 + 8 >= a2 )
        break;
      if ( v5 != v4 )
        goto LABEL_6;
LABEL_9:
      if ( *v6 )
      {
        v8 = 0;
        v5 = v4;
      }
      else
      {
        (a1[5])(v4 - *a1, a1[6], a1, a1 + 3, a1 + 4);
        v5 = *a1;
        v7 = a1[3];
        v4 = &(*a1)[v7];
        a1[1] = *a1;
        a1[2] = v4;
        if ( v7 >= 1 )
          goto LABEL_6;
        v8 = 0;
      }
    }
  }
  return v10 >> -a2;
}

//----- (000000000047E7E8) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::decode_need_bytes(__int64 result)
{
  _QWORD *v1; // x19
  __int64 v2; // x9

  if ( !*(result + 32) )
  {
    v1 = result;
    result = (*(result + 40))(*(result + 8) - *result, *(result + 48), result, result + 24, result + 32);
    v2 = *v1 + v1[3];
    v1[1] = *v1;
    v1[2] = v2;
  }
  return result;
}

//----- (0000000000532698) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::record_put_bits(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // w10
  unsigned int v4; // w8
  unsigned __int16 v5; // w21

  if ( !a3 )
    return 1;
  v3 = *(a1 + 116);
  v4 = *(a1 + 112);
  v5 = a3;
  *(a1 + 120) += a3;
  if ( v4 < v3 )
  {
LABEL_5:
    *(*(a1 + 104) + 8LL * v4) = a2 | (v5 << 32);
    ++*(a1 + 112);
    return 1;
  }
  if ( (lzham::elemental_vector::increase_capacity(
          a1 + 104,
          v4 + 1,
          1,
          8,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) != 0 )
  {
    v4 = *(a1 + 112);
    goto LABEL_5;
  }
  return 0;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000054B040) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::reset(__int64 result)
{
  int v1; // w8

  v1 = *(result + 80);
  *(result + 164) = 0;
  *result = 0u;
  *(result + 16) = 0u;
  *(result + 56) = 0;
  *(result + 64) = 0;
  *(result + 120) = 0;
  *(result + 128) = 0;
  *(result + 136) = 0;
  if ( v1 )
    *(result + 80) = 0;
  if ( *(result + 96) )
    *(result + 96) = 0;
  if ( *(result + 112) )
    *(result + 112) = 0;
  *(result + 40) = 0;
  *(result + 48) = 0;
  *(result + 144) = 0;
  *(result + 152) = 0;
  *(result + 160) = 0;
  return result;
}

//----- (000000000058FD70) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::flush_bits(__int64 a1)
{
  __int64 v1; // x9
  int v2; // w8
  int v3; // w10
  bool v4; // nf
  unsigned int v5; // w8
  _QWORD *v7; // x20
  int v8; // w10
  char v10; // [xsp+Ch] [xbp-14h]

  v1 = *(a1 + 56);
  v2 = *(a1 + 64) - 7;
  v3 = *(a1 + 120) + 7;
  v4 = *(a1 + 64) - 63 < 0;
  *(a1 + 64) = v2;
  *(a1 + 120) = v3;
  if ( !(v4 ^ __OFSUB__(v2, 56) | (v2 == 56)) )
    return 1;
  v5 = *(a1 + 80);
  v7 = (a1 + 72);
  while ( 1 )
  {
    v10 = HIBYTE(v1);
    if ( v5 >= *(a1 + 84) )
      break;
LABEL_4:
    *(*v7 + v5) = v10;
    v8 = *(a1 + 64) + 8;
    v5 = *(a1 + 80) + 1;
    v1 = *(a1 + 56) << 8;
    v4 = *(a1 + 64) - 49 < 0;
    *(a1 + 80) = v5;
    *(a1 + 56) = v1;
    *(a1 + 64) = v8;
    if ( v4 == __OFSUB__(v8, 57) )
      return 1;
  }
  if ( (lzham::elemental_vector::increase_capacity(
          v7,
          v5 + 1,
          1,
          1,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) != 0 )
  {
    v5 = *(a1 + 80);
    goto LABEL_4;
  }
  return 0;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (0000000000591FA8) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::encode(__int64 a1, unsigned int a2, unsigned __int16 *a3, char a4)
{
  unsigned int v7; // w8
  unsigned int v8; // w10
  unsigned __int16 v9; // w23
  unsigned int v11; // w10
  int v12; // w9
  unsigned int v13; // w8
  int v14; // w9
  bool v15; // cf
  int v16; // w9
  int v17; // w8
  __int64 v18; // x9
  __int64 v19; // x10
  int v20; // w8
  int v21; // w9
  unsigned int v22; // w8
  int v23; // w11
  char v25; // [xsp+Ch] [xbp-24h]

  v7 = *(a1 + 112);
  v8 = *(a1 + 116);
  ++*(a1 + 136);
  v9 = *a3;
  if ( v7 >= v8 )
  {
    if ( (lzham::elemental_vector::increase_capacity(
            a1 + 104,
            v7 + 1,
            1,
            8,
            0,
            &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
        & 1) == 0 )
      return 0;
    v7 = *(a1 + 112);
  }
  *(*(a1 + 104) + 8LL * v7) = a2 | (v9 << 48) | 0xFFFF00000000LL;
  v11 = *(a1 + 132);
  ++*(a1 + 112);
  v12 = *a3;
  v13 = (v11 >> 11) * v12;
  if ( a2 )
  {
    if ( (a4 & 1) != 0 )
      *a3 -= *a3 >> 5;
    v14 = *(a1 + 124);
    v15 = __CFADD__(v14, v13);
    v16 = v14 + v13;
    v13 = v11 - v13;
    *(a1 + 124) = v16;
    *(a1 + 132) = v13;
    if ( v15 )
    {
      v17 = *(a1 + 96) - 1;
      if ( v17 >= 0 )
      {
        while ( 1 )
        {
          v18 = *(a1 + 88);
          v19 = v17;
          v20 = *(v18 + v17);
          if ( v20 != 255 )
            break;
          v17 = v19 - 1;
          *(v18 + v19) = 0;
          if ( v19 - 1 < 0 )
            goto LABEL_19;
        }
        *(v18 + v19) = v20 + 1;
      }
LABEL_19:
      if ( !HIBYTE(*(a1 + 132)) )
      {
LABEL_20:
        v21 = *(a1 + 124);
        v22 = *(a1 + 96);
        while ( 1 )
        {
          v25 = HIBYTE(v21);
          if ( v22 >= *(a1 + 100) )
          {
            if ( (lzham::elemental_vector::increase_capacity(
                    a1 + 88,
                    v22 + 1,
                    1,
                    1,
                    0,
                    &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
                & 1) == 0 )
              return 0;
            v22 = *(a1 + 96);
          }
          *(*(a1 + 88) + v22) = v25;
          v23 = *(a1 + 132);
          v22 = *(a1 + 96) + 1;
          v21 = *(a1 + 124) << 8;
          *(a1 + 120) += 8;
          *(a1 + 124) = v21;
          *(a1 + 96) = v22;
          *(a1 + 132) = v23 << 8;
          if ( BYTE2(v23) )
            return 1;
        }
      }
      return 1;
    }
  }
  else
  {
    if ( (a4 & 1) != 0 )
      *a3 = v12 + ((2048 - v12) >> 5);
    *(a1 + 132) = v13;
  }
  if ( !HIBYTE(v13) )
    goto LABEL_20;
  return 1;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (00000000005E98B0) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::put_bits_init(__int64 a1, unsigned int a2)
{
  int v2; // w9
  __int64 v4; // x0

  v2 = *(a1 + 80);
  *(a1 + 56) = 0;
  *(a1 + 64) = 64;
  v4 = a1 + 72;
  if ( v2 )
    *(a1 + 80) = 0;
  return lzham::elemental_vector::increase_capacity(
           v4,
           a2,
           1,
           1,
           0,
           &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (00000000005F6308) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::encode_bits(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int16 v3; // w21
  unsigned int v6; // w10
  unsigned int v7; // w8
  unsigned __int16 v8; // w22
  int v9; // w9
  unsigned int v10; // w11
  unsigned int v11; // w8
  int v12; // w10
  unsigned int v13; // w10
  unsigned int v14; // w8

  if ( !a3 )
    return 1;
  v3 = a3;
  if ( a3 < 0x11 )
  {
    v13 = *(a1 + 116);
    v14 = *(a1 + 112);
    *(a1 + 120) += a3;
    if ( v14 >= v13 )
    {
      if ( (lzham::elemental_vector::increase_capacity(
              a1 + 104,
              v14 + 1,
              1,
              8,
              0,
              &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
          & 1) == 0 )
        return 0;
      v14 = *(a1 + 112);
    }
    *(*(a1 + 104) + 8LL * v14) = a2 | (v3 << 32);
    goto LABEL_14;
  }
  v6 = *(a1 + 116);
  v7 = *(a1 + 112);
  v8 = a3 - 16;
  *(a1 + 120) += a3 - 16;
  if ( v7 >= v6 )
  {
    if ( (lzham::elemental_vector::increase_capacity(
            a1 + 104,
            v7 + 1,
            1,
            8,
            0,
            &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
        & 1) == 0 )
      return 0;
    v7 = *(a1 + 112);
  }
  *(*(a1 + 104) + 8LL * v7) = HIWORD(a2) | (v8 << 32);
  v9 = *(a1 + 112);
  v10 = *(a1 + 116);
  v11 = v9 + 1;
  v12 = *(a1 + 120) + 16;
  *(a1 + 112) = v9 + 1;
  *(a1 + 120) = v12;
  if ( v9 + 1 < v10 )
  {
LABEL_9:
    *(*(a1 + 104) + 8LL * v11) = a2 | 0x1000000000LL;
LABEL_14:
    ++*(a1 + 112);
    return 1;
  }
  if ( (lzham::elemental_vector::increase_capacity(
          a1 + 104,
          v9 + 2,
          1,
          8,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) != 0 )
  {
    v11 = *(a1 + 112);
    goto LABEL_9;
  }
  return 0;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (00000000005FD800) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::start_decoding(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6)
{
  if ( !a3 )
    return 0;
  *a1 = a2;
  *(a1 + 8) = a2;
  *(a1 + 40) = a5;
  *(a1 + 48) = a6;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 16) = a2 + a3;
  *(a1 + 24) = a3;
  *(a1 + 32) = a4 & 1;
  *(a1 + 164) = 2;
  return 1;
}

//----- (000000000063DFD8) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::stop_encoding(__int64 a1, char a2)
{
  if ( (a2 & 1) != 0 && (lzham::symbol_codec::arith_stop_encoding(a1) & 1) == 0
    || (lzham::symbol_codec::assemble_output_buf(a1) & 1) == 0 )
  {
    return 0;
  }
  *(a1 + 164) = 0;
  return 1;
}

//----- (000000000066E4F8) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::encode(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // w23
  unsigned int v7; // w24
  bool v8; // cc

  v3 = *a3;
  v7 = 1;
  while ( (lzham::symbol_codec::encode(a1, ((v3 >> 1) & a2) != 0, (*(a3 + 8) + 2LL * v7), 1) & 1) != 0 )
  {
    v8 = v3 > 3;
    v7 = (((v3 >> 1) & a2) != 0) | (2 * v7);
    v3 >>= 1;
    if ( !v8 )
      return 1;
  }
  return 0;
}

//----- (00000000006C5834) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::put_bits_align_to_byte(__int64 a1)
{
  char v1; // w8
  __int64 result; // x0

  if ( (-*(a1 + 64) & 7) == 0 )
    return 1;
  v1 = lzham::symbol_codec::put_bits(a1, 0, 8 - (-*(a1 + 64) & 7u));
  result = 0;
  if ( (v1 & 1) != 0 )
    return 1;
  return result;
}

//----- (00000000006E3FCC) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::start_encoding(__int64 a1, unsigned int a2)
{
  int v2; // w9
  __int64 v4; // x0

  v2 = *(a1 + 80);
  *(a1 + 120) = 0;
  *(a1 + 56) = 0;
  *(a1 + 164) = 1;
  *(a1 + 64) = &PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17571;
  v4 = a1 + 72;
  if ( v2 )
    *(a1 + 80) = 0;
  if ( (lzham::elemental_vector::increase_capacity(
          v4,
          a2,
          1,
          1,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) == 0 )
    return 0;
  if ( *(a1 + 112) )
    *(a1 + 112) = 0;
  if ( *(a1 + 96) )
    *(a1 + 96) = 0;
  *(a1 + 124) = xmmword_B99640;
  return 1;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 40: using guessed type int PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17571;
// B99640: using guessed type __int128 xmmword_B99640;

//----- (000000000071A0DC) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::decode(unsigned __int8 **a1, _WORD *a2, char a3)
{
  unsigned int v3; // w8
  int v7; // w10
  _BYTE *v8; // x22
  unsigned __int8 *v9; // x11
  unsigned __int64 v10; // x9
  unsigned __int8 *v11; // x8
  int v12; // w11
  int v13; // w12
  unsigned int v14; // w9
  unsigned __int8 *v15; // x8
  unsigned __int8 *v16; // x9
  __int64 v17; // x10
  __int64 v18; // x11
  int v19; // w12
  int v20; // w11
  unsigned int v21; // w10
  bool v22; // cf
  unsigned int v23; // w9
  __int64 result; // x0

  v3 = *(a1 + 33);
  if ( !HIBYTE(v3) )
  {
    v7 = *(a1 + 16);
    v8 = a1 + 4;
    if ( v7 < 8 )
      goto LABEL_6;
    while ( 2 )
    {
      v9 = a1[7];
LABEL_4:
      v10 = v9 >> 56;
      v11 = (v9 << 8);
      v12 = *(a1 + 32);
      v13 = *(a1 + 33);
      v7 -= 8;
      a1[7] = v11;
      *(a1 + 16) = v7;
      v14 = v10 | (v12 << 8);
      v3 = v13 << 8;
      *(a1 + 32) = v14;
      *(a1 + 33) = v13 << 8;
      if ( BYTE2(v13) )
        goto LABEL_16;
      if ( v7 >= 8 )
        continue;
      break;
    }
LABEL_6:
    v16 = a1[1];
    v15 = a1[2];
    while ( v16 == v15 )
    {
      if ( *v8 )
      {
        v18 = 0;
        v16 = v15;
        goto LABEL_10;
      }
      (a1[5])(v15 - *a1, a1[6], a1, a1 + 3, a1 + 4);
      v16 = *a1;
      v17 = a1[3];
      v15 = &(*a1)[v17];
      a1[1] = *a1;
      a1[2] = v15;
      if ( v17 >= 1 )
        break;
      v18 = 0;
LABEL_10:
      v19 = *(a1 + 16);
      v7 = v19 + 8;
      v9 = ((v18 << (56 - v19)) | a1[7]);
      *(a1 + 16) = v19 + 8;
      a1[7] = v9;
      if ( (v19 & 0x80000000) == 0 )
        goto LABEL_4;
    }
    a1[1] = v16 + 1;
    v18 = *v16++;
    goto LABEL_10;
  }
  v14 = *(a1 + 32);
LABEL_16:
  v20 = *a2;
  v21 = (v3 >> 11) * v20;
  v22 = v14 >= v21;
  v23 = v14 - v21;
  result = v22;
  if ( v22 )
  {
    if ( (a3 & 1) != 0 )
      *a2 -= *a2 >> 5;
    v21 = v3 - v21;
    *(a1 + 32) = v23;
  }
  else if ( (a3 & 1) != 0 )
  {
    *a2 = v20 + ((2048 - v20) >> 5);
  }
  *(a1 + 33) = v21;
  return result;
}

//----- (0000000000766DB0) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::decode_align_to_byte(__int64 result)
{
  int v1; // w10
  int v2; // w22
  unsigned __int8 **v3; // x19
  unsigned __int8 *v4; // x8
  unsigned __int8 *v5; // x9
  _BYTE *v6; // x20
  __int64 v7; // x10
  __int64 v8; // x11
  int v9; // w12
  unsigned __int64 v10; // x11

  v1 = *(result + 64);
  v2 = v1 & 7;
  if ( (v1 & 7) != 0 )
  {
    v3 = result;
    if ( v1 >= v2 )
    {
      v10 = *(result + 56);
    }
    else
    {
      v5 = *(result + 8);
      v4 = *(result + 16);
      v6 = (result + 32);
      if ( v5 == v4 )
        goto LABEL_9;
LABEL_6:
      v3[1] = v5 + 1;
      v8 = *v5++;
      while ( 1 )
      {
        v9 = *(v3 + 16);
        v1 = v9 + 8;
        v10 = (v8 << (56 - v9)) | v3[7];
        *(v3 + 16) = v9 + 8;
        v3[7] = v10;
        if ( v9 + 8 >= v2 )
          break;
        if ( v5 != v4 )
          goto LABEL_6;
LABEL_9:
        if ( *v6 )
        {
          v8 = 0;
          v5 = v4;
        }
        else
        {
          result = (v3[5])(v4 - *v3, v3[6], v3, v3 + 3, v3 + 4);
          v5 = *v3;
          v7 = v3[3];
          v4 = &(*v3)[v7];
          v3[1] = *v3;
          v3[2] = v4;
          if ( v7 >= 1 )
            goto LABEL_6;
          v8 = 0;
        }
      }
    }
    v3[7] = (v10 << v2);
    *(v3 + 16) = v1 - v2;
  }
  return result;
}

//----- (00000000007B86F0) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::arith_stop_encoding(__int64 a1)
{
  unsigned int v1; // w9
  int v2; // w8
  bool v3; // cc
  int v4; // w9
  int v6; // w10
  int v7; // w8
  __int64 v8; // x9
  __int64 v9; // x10
  int v10; // w8
  int v11; // w9
  unsigned int v12; // w8
  _QWORD *v13; // x20
  int v14; // w11
  int v15; // w9
  char v17; // [xsp+Ch] [xbp-14h]

  v1 = *(a1 + 132);
  v2 = *(a1 + 124);
  v3 = v1 > 0x2000000;
  if ( v1 <= 0x2000000 )
    v4 = 0x800000;
  else
    v4 = 0x1000000;
  if ( v3 )
    v6 = 0x800000;
  else
    v6 = 0x8000;
  *(a1 + 124) = v4 + v2;
  *(a1 + 132) = v6;
  if ( __CFADD__(v4, v2) )
  {
    v7 = *(a1 + 96) - 1;
    if ( v7 >= 0 )
    {
      while ( 1 )
      {
        v8 = *(a1 + 88);
        v9 = v7;
        v10 = *(v8 + v7);
        if ( v10 != 255 )
          break;
        v7 = v9 - 1;
        *(v8 + v9) = 0;
        if ( v9 - 1 < 0 )
          goto LABEL_14;
      }
      *(v8 + v9) = v10 + 1;
    }
  }
LABEL_14:
  v11 = *(a1 + 124);
  v12 = *(a1 + 96);
  v13 = (a1 + 88);
  do
  {
    v17 = HIBYTE(v11);
    if ( v12 >= *(a1 + 100) )
    {
      if ( (lzham::elemental_vector::increase_capacity(
              a1 + 88,
              v12 + 1,
              1,
              1,
              0,
              &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
          & 1) == 0 )
        return 0;
      v12 = *(a1 + 96);
    }
    *(*v13 + v12) = v17;
    v14 = *(a1 + 132);
    v12 = *(a1 + 96) + 1;
    v11 = *(a1 + 124) << 8;
    *(a1 + 120) += 8;
    *(a1 + 124) = v11;
    *(a1 + 96) = v12;
    *(a1 + 132) = v14 << 8;
  }
  while ( !BYTE2(v14) );
  if ( v12 <= 3 )
  {
    do
    {
      if ( v12 >= *(a1 + 100) )
      {
        if ( (lzham::elemental_vector::increase_capacity(
                a1 + 88,
                v12 + 1,
                1,
                1,
                0,
                &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
            & 1) == 0 )
          return 0;
        v12 = *(a1 + 96);
      }
      *(*v13 + v12) = 0;
      v12 = *(a1 + 96) + 1;
      v15 = *(a1 + 120) + 8;
      *(a1 + 96) = v12;
      *(a1 + 120) = v15;
    }
    while ( v12 < 4 );
  }
  return 1;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (00000000007B9248) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::encode_align_to_byte(__int64 a1)
{
  unsigned int v1; // w8

  v1 = *(a1 + 112);
  if ( v1 < *(a1 + 116) )
    goto LABEL_4;
  if ( (lzham::elemental_vector::increase_capacity(
          a1 + 104,
          v1 + 1,
          1,
          8,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) != 0 )
  {
    v1 = *(a1 + 112);
LABEL_4:
    *(*(a1 + 104) + 8LL * v1) = 0xFFFE00000000LL;
    ++*(a1 + 112);
    return 1;
  }
  return 0;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (00000000007D7A70) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::decode(unsigned __int8 **a1, __int64 a2)
{
  int v2; // w8
  __int64 v3; // x23
  unsigned __int8 *v6; // x10
  unsigned __int8 *v7; // x11
  _BYTE *v8; // x21
  __int64 v9; // x8
  __int64 v10; // x9
  int v11; // w12
  unsigned __int8 *v12; // x9
  __int64 v13; // x11
  __int64 v14; // x21
  int v15; // w10
  int v16; // w10
  unsigned int v17; // w12
  unsigned int v18; // w11
  int v19; // w8

  v2 = *(a1 + 16);
  v3 = *(a2 + 64);
  if ( v2 >= 56 )
  {
    v12 = a1[7];
  }
  else
  {
    v7 = a1[1];
    v6 = a1[2];
    v8 = a1 + 4;
    if ( v7 == v6 )
      goto LABEL_8;
LABEL_5:
    a1[1] = v7 + 1;
    v10 = *v7++;
    while ( 1 )
    {
      v11 = *(a1 + 16);
      v2 = v11 + 8;
      v12 = ((v10 << (56 - v11)) | a1[7]);
      *(a1 + 16) = v11 + 8;
      a1[7] = v12;
      if ( v11 + 8 >= 56 )
        break;
      if ( v7 != v6 )
        goto LABEL_5;
LABEL_8:
      if ( *v8 )
      {
        v10 = 0;
        v7 = v6;
      }
      else
      {
        (a1[5])(v6 - *a1, a1[6], a1, a1 + 3, a1 + 4);
        v7 = *a1;
        v9 = a1[3];
        v6 = &(*a1)[v9];
        a1[1] = *a1;
        a1[2] = v6;
        if ( v9 >= 1 )
          goto LABEL_5;
        v10 = 0;
      }
    }
  }
  if ( *(v3 + 16) <= v12 >> 48 )
  {
    v16 = *(v3 + 20) - 65;
    do
    {
      v17 = *(v3 + 4LL * (v16 + 64) + 28);
      ++v16;
    }
    while ( v17 <= v12 >> 48 );
    v18 = *(v3 + 4LL * (v16 + 63) + 96) + (v12 >> -v16);
    LODWORD(v14) = 0;
    if ( v18 >= *(a2 + 72) )
      return v14;
    v15 = v16 + 64;
    v14 = *(*(v3 + 184) + 2LL * v18);
  }
  else
  {
    v13 = *(v3 + 168);
    v14 = *(v13 + 4 * (v12 >> -*(v3 + 8)));
    v15 = HIWORD(*(v13 + 4 * (v12 >> -*(v3 + 8))));
  }
  a1[7] = (v12 << v15);
  *(a1 + 16) = v2 - v15;
  ++*(*(a2 + 16) + 2 * v14);
  v19 = *(a2 + 84) - 1;
  *(a2 + 84) = v19;
  if ( !v19 )
  {
    ++*(a1 + 17);
    lzham::raw_quasi_adaptive_huffman_data_model::update_tables(a2, 0xFFFFFFFF, 0);
  }
  return v14;
}

//----- (000000000086086C) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::encode(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v4; // x21
  int v7; // w22
  unsigned int v8; // w11
  unsigned int v9; // w8
  __int64 v10; // x23
  int v11; // w8
  char updated; // w8
  __int64 result; // x0

  v3 = *(a3 + 48);
  v4 = a2;
  v7 = *(v3 + a2);
  if ( *(v3 + a2) )
  {
    v8 = *(a1 + 116);
    v9 = *(a1 + 112);
    v10 = *(*(a3 + 32) + 2LL * a2);
    *(a1 + 120) += v7;
    if ( v9 >= v8 )
    {
      if ( (lzham::elemental_vector::increase_capacity(
              a1 + 104,
              v9 + 1,
              1,
              8,
              0,
              &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
          & 1) == 0 )
        return 0;
      v9 = *(a1 + 112);
    }
    *(*(a1 + 104) + 8LL * v9) = v10 & 0xFFFFFF00FFFFFFFFLL | (v7 << 32);
    ++*(a1 + 112);
  }
  ++*(*(a3 + 16) + 2 * v4);
  v11 = *(a3 + 84) - 1;
  *(a3 + 84) = v11;
  if ( v11 )
    return 1;
  ++*(a1 + 68);
  updated = lzham::raw_quasi_adaptive_huffman_data_model::update_tables(a3, 0xFFFFFFFF, 0);
  result = 0;
  if ( (updated & 1) != 0 )
    return 1;
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000088854C) ----------------------------------------------------
unsigned __int64 __fastcall lzham::symbol_codec::get_bits(unsigned __int8 **a1, int a2)
{
  int v2; // w10
  unsigned __int8 *v5; // x8
  unsigned __int8 *v6; // x9
  _BYTE *v7; // x21
  __int64 v8; // x10
  __int64 v9; // x11
  int v10; // w12
  unsigned __int8 *v11; // x11

  if ( !a2 )
    return 0;
  v2 = *(a1 + 16);
  if ( v2 >= a2 )
  {
    v11 = a1[7];
  }
  else
  {
    v6 = a1[1];
    v5 = a1[2];
    v7 = a1 + 4;
    if ( v6 == v5 )
      goto LABEL_9;
LABEL_6:
    a1[1] = v6 + 1;
    v9 = *v6++;
    while ( 1 )
    {
      v10 = *(a1 + 16);
      v2 = v10 + 8;
      v11 = ((v9 << (56 - v10)) | a1[7]);
      *(a1 + 16) = v10 + 8;
      a1[7] = v11;
      if ( v10 + 8 >= a2 )
        break;
      if ( v6 != v5 )
        goto LABEL_6;
LABEL_9:
      if ( *v7 )
      {
        v9 = 0;
        v6 = v5;
      }
      else
      {
        (a1[5])(v5 - *a1, a1[6], a1, a1 + 3, a1 + 4);
        v6 = *a1;
        v8 = a1[3];
        v5 = &(*a1)[v8];
        a1[1] = *a1;
        a1[2] = v5;
        if ( v8 >= 1 )
          goto LABEL_6;
        v9 = 0;
      }
    }
  }
  a1[7] = (v11 << a2);
  *(a1 + 16) = v2 - a2;
  return v11 >> -a2;
}

//----- (000000000089449C) ----------------------------------------------------
// Alternative name is '_ZN5lzham12symbol_codecC1Ev'
long double __fastcall lzham::symbol_codec::symbol_codec(__int64 a1)
{
  long double result; // q0

  *(a1 + 136) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 144) = 0;
  *&result = 0u;
  return result;
}

//----- (000000000089B148) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::arith_propagate_carry(__int64 result)
{
  int v1; // w8
  __int64 v2; // x9
  __int64 v3; // x10
  int v4; // w8

  v1 = *(result + 96) - 1;
  if ( v1 >= 0 )
  {
    while ( 1 )
    {
      v2 = *(result + 88);
      v3 = v1;
      v4 = *(v2 + v1);
      if ( v4 != 255 )
        break;
      v1 = v3 - 1;
      *(v2 + v3) = 0;
      if ( v3 - 1 < 0 )
        return result;
    }
    *(v2 + v3) = v4 + 1;
  }
  return result;
}

//----- (00000000008C0560) ----------------------------------------------------
unsigned __int64 __fastcall lzham::symbol_codec::decode_bits(unsigned __int8 **a1, signed int a2)
{
  int v4; // w10
  int v5; // w23
  unsigned __int8 *v6; // x8
  unsigned __int8 *v7; // x9
  _BYTE *v8; // x21
  __int64 v9; // x10
  __int64 v10; // x11
  int v11; // w12
  unsigned __int8 *v12; // x12
  signed int v14; // w10
  unsigned __int8 *v15; // x8
  unsigned __int8 *v16; // x9
  _BYTE *v17; // x21
  __int64 v18; // x10
  __int64 v19; // x11
  int v20; // w12
  unsigned __int8 *v21; // x11
  int v22; // w11
  unsigned __int64 v23; // x13
  unsigned __int64 v24; // x22
  unsigned __int8 *v25; // x8
  unsigned __int8 *v26; // x9
  __int64 v27; // x10
  __int64 v28; // x10
  int v29; // w12

  if ( !a2 )
    return 0;
  if ( a2 < 0x11 )
  {
    v14 = *(a1 + 16);
    if ( v14 >= a2 )
    {
      v21 = a1[7];
    }
    else
    {
      v16 = a1[1];
      v15 = a1[2];
      v17 = a1 + 4;
      if ( v16 == v15 )
        goto LABEL_21;
LABEL_18:
      a1[1] = v16 + 1;
      v19 = *v16++;
      while ( 1 )
      {
        v20 = *(a1 + 16);
        v14 = v20 + 8;
        v21 = ((v19 << (56 - v20)) | a1[7]);
        *(a1 + 16) = v20 + 8;
        a1[7] = v21;
        if ( v20 + 8 >= a2 )
          break;
        if ( v16 != v15 )
          goto LABEL_18;
LABEL_21:
        if ( *v17 )
        {
          v19 = 0;
          v16 = v15;
        }
        else
        {
          (a1[5])(v15 - *a1, a1[6], a1, a1 + 3, a1 + 4);
          v16 = *a1;
          v18 = a1[3];
          v15 = &(*a1)[v18];
          a1[1] = *a1;
          a1[2] = v15;
          if ( v18 >= 1 )
            goto LABEL_18;
          v19 = 0;
        }
      }
    }
    a1[7] = (v21 << a2);
    *(a1 + 16) = v14 - a2;
    return v21 >> -a2;
  }
  else
  {
    v4 = *(a1 + 16);
    v5 = a2 - 16;
    if ( v4 >= a2 - 16 )
    {
      v12 = a1[7];
    }
    else
    {
      v7 = a1[1];
      v6 = a1[2];
      v8 = a1 + 4;
      if ( v7 == v6 )
        goto LABEL_10;
LABEL_7:
      a1[1] = v7 + 1;
      v10 = *v7++;
      while ( 1 )
      {
        v11 = *(a1 + 16);
        v4 = v11 + 8;
        v12 = ((v10 << (56 - v11)) | a1[7]);
        *(a1 + 16) = v4;
        a1[7] = v12;
        if ( v4 >= v5 )
          break;
        if ( v7 != v6 )
          goto LABEL_7;
LABEL_10:
        if ( *v8 )
        {
          v10 = 0;
          v7 = v6;
        }
        else
        {
          (a1[5])(v6 - *a1, a1[6], a1, a1 + 3, a1 + 4);
          v7 = *a1;
          v9 = a1[3];
          v6 = &(*a1)[v9];
          a1[1] = *a1;
          a1[2] = v6;
          if ( v9 >= 1 )
            goto LABEL_7;
          v10 = 0;
        }
      }
    }
    v22 = v4 - v5;
    v23 = v12 << v5;
    v24 = v12 >> (80 - a2);
    a1[7] = (v12 << v5);
    *(a1 + 16) = v4 - v5;
    if ( v4 - v5 <= 15 )
    {
      v26 = a1[1];
      v25 = a1[2];
      if ( v26 == v25 )
        goto LABEL_32;
LABEL_29:
      a1[1] = v26 + 1;
      v28 = *v26++;
      while ( 1 )
      {
        v29 = *(a1 + 16);
        v22 = v29 + 8;
        v23 = (v28 << (56 - v29)) | a1[7];
        *(a1 + 16) = v29 + 8;
        a1[7] = v23;
        if ( v29 + 8 >= 16 )
          break;
        if ( v26 != v25 )
          goto LABEL_29;
LABEL_32:
        if ( *(a1 + 32) )
        {
          v28 = 0;
          v26 = v25;
        }
        else
        {
          (a1[5])(v25 - *a1, a1[6], a1, a1 + 3, a1 + 4);
          v26 = *a1;
          v27 = a1[3];
          v25 = &(*a1)[v27];
          a1[1] = *a1;
          a1[2] = v25;
          if ( v27 >= 1 )
            goto LABEL_29;
          v28 = 0;
        }
      }
    }
    a1[7] = (v23 << 16);
    *(a1 + 16) = v22 - 16;
    return HIWORD(v23) | (v24 << 16);
  }
}

//----- (000000000092C194) ----------------------------------------------------
__int64 __fastcall lzham::symbol_codec::remove_bits(__int64 result, int a2)
{
  int v2; // w11
  unsigned __int8 **v4; // x19
  unsigned __int8 *v5; // x8
  unsigned __int8 *v6; // x9
  _BYTE *v7; // x21
  __int64 v8; // x10
  __int64 v9; // x10
  int v10; // w12
  unsigned __int64 v11; // x10

  if ( a2 )
  {
    v2 = *(result + 64);
    v4 = result;
    if ( v2 >= a2 )
    {
      v11 = *(result + 56);
    }
    else
    {
      v6 = *(result + 8);
      v5 = *(result + 16);
      v7 = (result + 32);
      if ( v6 == v5 )
        goto LABEL_9;
LABEL_6:
      v4[1] = v6 + 1;
      v9 = *v6++;
      while ( 1 )
      {
        v10 = *(v4 + 16);
        v2 = v10 + 8;
        v11 = (v9 << (56 - v10)) | v4[7];
        *(v4 + 16) = v10 + 8;
        v4[7] = v11;
        if ( v10 + 8 >= a2 )
          break;
        if ( v6 != v5 )
          goto LABEL_6;
LABEL_9:
        if ( *v7 )
        {
          v9 = 0;
          v6 = v5;
        }
        else
        {
          result = (v4[5])(v5 - *v4, v4[6], v4, v4 + 3, v4 + 4);
          v6 = *v4;
          v8 = v4[3];
          v5 = &(*v4)[v8];
          v4[1] = *v4;
          v4[2] = v5;
          if ( v8 >= 1 )
            goto LABEL_6;
          v9 = 0;
        }
      }
    }
    v4[7] = (v11 << a2);
    *(v4 + 16) = v2 - a2;
  }
  return result;
}
