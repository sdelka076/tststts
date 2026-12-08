//
// Group: lzham
// Total functions: 38
//

//----- (000000000019D9E0) ----------------------------------------------------
__n128 *__fastcall lzham::lzham_lib_decompress_init(
        __n128 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6)
{
  int v7; // w8
  unsigned int v8; // w9
  __n128 *v9; // x19
  __n128 *v10; // x0
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  void *v14; // x5
  __n128 v15; // q1
  unsigned __int64 v16; // x8
  unsigned __int8 v17; // w9
  int v18; // w20
  __int64 v19; // x0

  if ( !a1 )
    return 0;
  if ( a1->n128_u32[0] != 40 )
    return 0;
  v7 = a1->n128_i32[1];
  if ( (v7 - 15) > 0xE )
    return 0;
  v8 = a1[1].n128_u32[0];
  if ( !v8 )
    goto LABEL_8;
  if ( (a1->n128_u8[12] & 1) != 0 )
    return 0;
  v9 = 0;
  if ( v8 <= 1 << v7 )
  {
    if ( a1[1].n128_u64[1] )
    {
LABEL_8:
      v10 = lzham::lzham_malloc(1656, 0, a3, a4, a5, a6);
      v9 = v10;
      if ( v10 )
      {
        lzham::lzham_decompressor::lzham_decompressor(v10);
        v15 = a1[1];
        v16 = a1[2].n128_u64[0];
        v9[17] = *a1;
        v9[18] = v15;
        v17 = v9[17].n128_u8[12];
        v9[19].n128_u64[0] = v16;
        if ( (v17 & 1) != 0 )
        {
          v9[11].n128_u32[2] = 0;
          v9[12].n128_u64[0] = 0;
          v9[12].n128_u64[1] = 0;
          goto LABEL_13;
        }
        v18 = 1 << v9[17].n128_u32[1];
        v19 = lzham::lzham_malloc((v18 + 15), 0, v11, v12, v13, v14);
        v9[12].n128_u64[0] = v19;
        if ( v19 )
        {
          v9[11].n128_u32[2] = v18;
          v9[12].n128_u64[1] = (v19 + 15) & 0xFFFFFFFFFFFFFFF0LL;
LABEL_13:
          lzham::CLZDecompBase::init_position_slots(&v9->n128_u32[1], v9[17].n128_i32[1]);
          v9[13].n128_u32[0] = 1;
          v9->n128_u32[0] = 0;
          v9[19].n128_u32[2] = 0;
          v9[15].n128_u8[8] = 0;
          v9[98].n128_u32[0] = 0;
          *(&v9[13] + 8) = 0u;
          *(&v9[14] + 8) = 0u;
          v9[16] = 0u;
          v9[93] = 0u;
          v9[94] = 0u;
          *(&v9[101].n128_u64[1] + 4) = 0x100000000LL;
          v9[95] = 0u;
          v9[96].n128_u32[0] = 0;
          v9[97] = 0u;
          *(v9[100].n128_u64 + 4) = 0;
          *(&v9[98] + 4) = 0u;
          *(&v9[99] + 4) = 0u;
          *(&v9[102] + 4) = 0u;
          v9[103].n128_u32[1] = 0;
          lzham::symbol_codec::clear(&v9[1]);
          return v9;
        }
        lzham::lzham_decompressor::~lzham_decompressor(v9);
        lzham::lzham_free(v9);
        return 0;
      }
    }
  }
  return v9;
}
// 19DA84: variable 'v11' is possibly undefined
// 19DA84: variable 'v12' is possibly undefined
// 19DA84: variable 'v13' is possibly undefined
// 19DA84: variable 'v14' is possibly undefined

//----- (00000000001C57FC) ----------------------------------------------------
__int64 __fastcall lzham::lzham_realloc(lzham *a1, void *a2, _QWORD *a3, char a4, __int64 a5, void *a6)
{
  __int64 v7; // x2
  void *v9; // [xsp+8h] [xbp-8h] BYREF

  v7 = 0;
  if ( a2 <= 0x400000000LL && (a1 & 0xF) == 0 )
  {
    v9 = a2;
    v7 = lzham::g_pRealloc(a1, a2, &v9, (a4 & 1), lzham::g_pUser_data, a6);
    if ( a3 )
      *a3 = v9;
  }
  return v7;
}
// DC3678: using guessed type __int64 (__fastcall *lzham::g_pRealloc)(lzham *__hidden this, void *, unsigned __int64, unsigned __int64 *, unsigned int, void *);
// 11FC168: using guessed type __int64 lzham::g_pUser_data;

//----- (00000000001C9B10) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_decompress_memory(
        __n128 *a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int32 *a6)
{
  __n128 v6; // q1
  unsigned __int64 v7; // x8
  __n128 *v13; // x0
  __n128 *v14; // x20
  unsigned int v15; // w21
  unsigned __int64 v16; // x8
  unsigned __int32 v17; // w22
  unsigned __int8 v19; // w10
  unsigned int v20; // w0
  unsigned __int64 v21; // x9
  __n128 v22[2]; // [xsp+0h] [xbp-70h] BYREF
  unsigned __int64 v23; // [xsp+20h] [xbp-50h]
  __int64 v24; // [xsp+38h] [xbp-38h] BYREF

  v24 = a5;
  if ( !a1 )
    return 15;
  v6 = a1[1];
  v7 = a1[2].n128_u64[0];
  v22[0] = *a1;
  v22[1] = v6;
  v23 = v7;
  v22[0].n128_u32[3] |= 1u;
  v13 = lzham::lzham_lib_decompress_init(v22, a2, a3, a4, a5, a6);
  if ( !v13 )
    return 4;
  v14 = v13;
  v15 = 15;
  if ( a3 && v13[17].n128_u32[1] )
  {
    if ( !a4 && a5 )
      goto LABEL_9;
    v16 = *a3;
    if ( !a2 )
    {
      if ( v16 )
        goto LABEL_9;
    }
    v19 = v13[17].n128_u8[12];
    v13[13].n128_u64[1] = a4;
    v13[14].n128_u64[0] = &v24;
    v13[14].n128_u64[1] = a2;
    v13[15].n128_u64[0] = a3;
    v13[15].n128_u8[8] = 1;
    if ( (v19 & 1) != 0 )
    {
      v21 = v13[16].n128_u64[0];
      if ( v21 )
      {
        if ( v21 != a2 || v13[16].n128_u64[1] != v16 )
        {
LABEL_9:
          v15 = 15;
          goto LABEL_10;
        }
      }
      else
      {
        v13[16].n128_u64[0] = a2;
        v13[16].n128_u64[1] = v16;
      }
      v20 = lzham::lzham_decompressor::decompress<true>(v13);
    }
    else
    {
      v20 = lzham::lzham_decompressor::decompress<false>(v13);
    }
    v15 = v20;
  }
LABEL_10:
  v17 = v14[13].n128_u32[0];
  lzham::lzham_free(v14[12].n128_u64[0]);
  lzham::lzham_decompressor::~lzham_decompressor(v14);
  lzham::lzham_free(v14);
  if ( a6 )
    *a6 = v17;
  return v15;
}

//----- (0000000000212C84) ----------------------------------------------------
__int64 lzham::get_generate_huffman_codes_table_size()
{
  return 34832;
}

//----- (00000000002798E4) ----------------------------------------------------
unsigned __int64 __fastcall lzham::lzham_lib_z_deflateBound(__int64 a1, __int64 a2)
{
  return a2 + (((a2 + 4095) >> 10) & 0x3FFFFFFFFFFFFCLL) + 64;
}

//----- (00000000002821E4) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_inflate(__int64 *a1, unsigned int a2)
{
  __int64 v2; // x20
  unsigned int v4; // w21
  __int64 result; // x0
  unsigned int v6; // w11
  int v7; // w8
  _BOOL4 v8; // w22
  unsigned int v9; // w10
  __int64 v10; // x8
  __int64 v11; // x9
  int v12; // w0
  __int64 v13; // x13
  __int64 v14; // x9
  int v15; // w10
  __int64 v16; // x12
  __int64 v17; // x12
  char v18; // w11
  __int64 v19; // x8
  char v20; // w11
  __int64 v21; // x8
  __int64 v22; // x13
  __int64 v23; // x9
  int v24; // w10
  __int64 v25; // x12
  __int64 v26; // x12
  __int64 v27; // [xsp+0h] [xbp-40h] BYREF
  __int64 v28; // [xsp+8h] [xbp-38h] BYREF

  if ( !a1 )
    return 4294967294LL;
  v2 = a1[7];
  if ( !v2 )
    return 4294967294LL;
  if ( (a2 | 2) == 3 )
    v4 = 2;
  else
    v4 = a2;
  result = 4294967294LL;
  if ( v4 <= 4 && ((1 << v4) & 0x15) != 0 )
  {
    if ( *(v2 + 1628) > 2 )
      return 4294967293LL;
    v6 = *(a1 + 2);
    v7 = *(v2 + 1636);
    if ( v4 != 4 && v7 )
      return 4294967294LL;
    v8 = v4 == 4;
    *(v2 + 1636) = v7 | v8;
    v9 = *(a1 + 8);
    v10 = *a1;
    v11 = a1[3];
    if ( v6 )
    {
      while ( 1 )
      {
        v27 = v9;
        v28 = v6;
        if ( *(v2 + 276) && (!v6 || v10) && (!v9 || v11) )
        {
          v18 = *(v2 + 284);
          *(v2 + 216) = v10;
          *(v2 + 224) = &v28;
          *(v2 + 232) = v11;
          *(v2 + 240) = &v27;
          *(v2 + 248) = v8;
          if ( (v18 & 1) == 0 )
          {
            v12 = lzham::lzham_decompressor::decompress<false>(v2);
            goto LABEL_21;
          }
          v19 = *(v2 + 256);
          if ( !v19 )
          {
            *(v2 + 256) = v11;
            *(v2 + 264) = v9;
LABEL_37:
            v12 = lzham::lzham_decompressor::decompress<true>(v2);
            goto LABEL_21;
          }
          if ( v19 == v11 && *(v2 + 264) == v9 )
            goto LABEL_37;
        }
        v12 = 15;
LABEL_21:
        *(v2 + 1628) = v12;
        v13 = a1[3];
        v6 = *(a1 + 2) - v28;
        v10 = *a1 + v28;
        v14 = a1[2] + v28;
        *(a1 + 2) = v6;
        *a1 = v10;
        a1[2] = v14;
        v15 = *(a1 + 8);
        v16 = a1[5];
        a1[12] = *(v2 + 208);
        v9 = v15 - v27;
        v11 = v13 + v27;
        v17 = v16 + v27;
        *(a1 + 8) = v9;
        a1[3] = v11;
        a1[5] = v17;
        if ( v12 > 3 )
          goto LABEL_62;
        if ( v4 == 4 )
        {
          if ( v12 == 3 )
            return 1;
          if ( v12 == 1 )
            return 4294967291LL;
        }
        else if ( v12 == 3 || !v6 || !v9 )
        {
          return v12 == 3;
        }
      }
    }
    while ( 1 )
    {
      v27 = v9;
      v28 = v6;
      if ( *(v2 + 276) && (!v6 || v10) && (!v9 || v11) )
      {
        v20 = *(v2 + 284);
        *(v2 + 216) = v10;
        *(v2 + 224) = &v28;
        *(v2 + 232) = v11;
        *(v2 + 240) = &v27;
        *(v2 + 248) = v8;
        if ( (v20 & 1) == 0 )
        {
          v12 = lzham::lzham_decompressor::decompress<false>(v2);
          goto LABEL_61;
        }
        v21 = *(v2 + 256);
        if ( !v21 )
        {
          *(v2 + 256) = v11;
          *(v2 + 264) = v9;
LABEL_54:
          v12 = lzham::lzham_decompressor::decompress<true>(v2);
          goto LABEL_61;
        }
        if ( v21 == v11 && *(v2 + 264) == v9 )
          goto LABEL_54;
      }
      v12 = 15;
LABEL_61:
      *(v2 + 1628) = v12;
      v22 = a1[3];
      v6 = *(a1 + 2) - v28;
      v10 = *a1 + v28;
      v23 = a1[2] + v28;
      *(a1 + 2) = v6;
      *a1 = v10;
      a1[2] = v23;
      v24 = *(a1 + 8);
      v25 = a1[5];
      a1[12] = *(v2 + 208);
      v9 = v24 - v27;
      v11 = v22 + v27;
      v26 = v25 + v27;
      *(a1 + 8) = v9;
      a1[3] = v11;
      a1[5] = v26;
      if ( v12 >= 4 )
      {
LABEL_62:
        if ( v12 == 12 )
          return 2;
        else
          return 4294967293LL;
      }
      if ( v12 == 2 )
        return 4294967291LL;
      if ( v4 == 4 )
      {
        if ( v12 == 3 )
          return 1;
        if ( v12 == 1 )
          return 4294967291LL;
      }
      else if ( v12 == 3 || !v6 || !v9 )
      {
        return v12 == 3;
      }
    }
  }
  return result;
}

//----- (000000000028807C) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_compress_deinit(lzham *a1)
{
  unsigned int v1; // w19

  if ( a1 )
  {
    v1 = *(a1 + 26);
    lzham::lzcompressor::~lzcompressor(a1 + 8);
    lzham::lzham_free(a1);
  }
  else
  {
    return 0;
  }
  return v1;
}

//----- (00000000002B84C8) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_deflateEnd(__int64 a1)
{
  unsigned int *v1; // x20
  __int64 v3; // x21

  if ( !a1 )
    return 4294967294LL;
  v1 = *(a1 + 56);
  if ( v1 )
  {
    v3 = v1[26];
    lzham::lzcompressor::~lzcompressor((v1 + 2));
    lzham::lzham_free(v1);
    *(a1 + 96) = v3;
    *(a1 + 56) = 0;
  }
  return 0;
}

//----- (00000000002D9E8C) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_inflateInit(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, void *a6)
{
  __n128 *v7; // x0
  __n128 *v8; // x8
  __int64 v10; // [xsp+8h] [xbp-38h] BYREF
  __int128 v11; // [xsp+10h] [xbp-30h]
  __int128 v12; // [xsp+20h] [xbp-20h]

  if ( !a1 )
    return 4294967294LL;
  v11 = 0u;
  v12 = 0u;
  v10 = 0xF00000028LL;
  DWORD1(v11) = 6;
  v7 = lzham::lzham_lib_decompress_init(&v10, a2, a3, a4, a5, a6);
  if ( !v7 )
    return 4294967292LL;
  v8 = v7;
  *(a1 + 48) = 0;
  *(a1 + 56) = v8;
  *(a1 + 88) = 0;
  *(a1 + 16) = 0;
  *(a1 + 96) = xmmword_B99550;
  *(a1 + 40) = 0;
  return 0;
}
// B99550: using guessed type __int128 xmmword_B99550;

//----- (0000000000354934) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_decompress(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 *a5, int a6)
{
  __int64 v6; // x8
  char v8; // w9
  __int64 v9; // x9

  if ( !a1 || !a5 || !a3 || !*(a1 + 276) || !a2 && *a3 )
    return 15;
  v6 = *a5;
  if ( !a4 )
  {
    if ( v6 )
      return 15;
  }
  v8 = *(a1 + 284);
  *(a1 + 216) = a2;
  *(a1 + 224) = a3;
  *(a1 + 232) = a4;
  *(a1 + 240) = a5;
  *(a1 + 248) = a6 != 0;
  if ( (v8 & 1) == 0 )
    return lzham::lzham_decompressor::decompress<false>(a1);
  v9 = *(a1 + 256);
  if ( v9 )
  {
    if ( v9 != a4 || *(a1 + 264) != v6 )
      return 15;
  }
  else
  {
    *(a1 + 256) = a4;
    *(a1 + 264) = v6;
  }
  return lzham::lzham_decompressor::decompress<true>(a1);
}

//----- (0000000000396F18) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_deflateReset(__int64 a1)
{
  __int64 v1; // x20

  if ( !a1 )
    return 4294967294LL;
  v1 = *(a1 + 56);
  if ( !v1 || (lzham::lzcompressor::reset(v1 + 8) & 1) == 0 )
    return 4294967294LL;
  *(v1 + 6444632) = 0;
  *(v1 + 6444536) = 0u;
  *(v1 + 6444552) = 0u;
  *(v1 + 6444561) = 0u;
  *(a1 + 56) = v1;
  return 0;
}

//----- (000000000039A45C) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_compress_memory(
        __int64 a1,
        void *a2,
        size_t *a3,
        char *a4,
        unsigned __int64 a5,
        _DWORD *a6)
{
  unsigned int v6; // w8
  int v10; // w8
  unsigned int v13; // w9
  unsigned int v14; // w10
  bool v15; // cc
  __int64 v16; // x11
  __int64 v17; // d0
  unsigned int v18; // w8
  unsigned __int16 *v19; // x8
  lzham *v20; // x25
  __int64 v22; // x0
  __int64 v23; // x24
  size_t v24; // x2
  size_t v25; // x8
  lzham *v26; // x0
  lzham *v27; // [xsp+8h] [xbp-78h] BYREF
  __int128 v28; // [xsp+10h] [xbp-70h]
  int v29; // [xsp+20h] [xbp-60h]
  __int64 v30; // [xsp+28h] [xbp-58h]
  _DWORD v31[3]; // [xsp+30h] [xbp-50h] BYREF

  v6 = 6;
  if ( !a1 )
    return v6;
  if ( !a3 )
    return v6;
  v6 = 6;
  if ( HIDWORD(a5) || a4 == 0 && a5 != 0 )
    return v6;
  v27 = 0;
  v29 = 0;
  v30 = 0;
  memset(v31, 0, sizeof(v31));
  v28 = xmmword_B99610;
  v10 = *(a1 + 4);
  if ( (v10 - 15) > 0xE )
    return 6;
  DWORD2(v28) = *(a1 + 4);
  v13 = *(a1 + 16) & ~(*(a1 + 16) >> 31);
  if ( v13 >= 0x40 )
    v13 = 64;
  LODWORD(v28) = v13;
  v29 = *(a1 + 20);
  v14 = *(a1 + 24);
  if ( v14 )
  {
    v15 = v14 > 1 << v10;
    v6 = 6;
    if ( v15 )
      return v6;
    v16 = *(a1 + 32);
    if ( !v16 )
      return v6;
    v31[0] = *(a1 + 24);
    v30 = v16;
  }
  if ( *(a1 + 8) > 4u )
    return 6;
  DWORD1(v28) = *(a1 + 8);
  v17 = *(a1 + 40);
  if ( !v17 )
  {
    v18 = *(a1 + 12);
    if ( !v18 )
      v18 = 8;
    if ( v18 >= 0x14 )
      v18 = 20;
    v19 = (&lzham::g_table_update_settings + 4 * v18 - 4);
    LODWORD(v17) = *v19;
    HIDWORD(v17) = v19[1];
  }
  *&v31[1] = v17;
  if ( v13 )
  {
    v20 = lzham::lzham_malloc(1, 0, a3, a4, a5, a6);
    v27 = v20;
  }
  else
  {
    v20 = 0;
  }
  v22 = lzham::lzham_malloc(6444520, 0, a3, a4, a5, a6);
  if ( !v22 )
  {
    if ( !v20 )
      return 4;
    v26 = v20;
LABEL_43:
    lzham::lzham_free(v26);
    return 4;
  }
  v23 = v22;
  lzham::lzcompressor::lzcompressor(v22);
  if ( (lzham::lzcompressor::init(v23, &v27) & 1) != 0 )
  {
    if ( (!a5 || (lzham::lzcompressor::put_bytes(v23, a4, a5) & 1) != 0)
      && (lzham::lzcompressor::put_bytes(v23, 0, 0) & 1) != 0 )
    {
      v24 = *(v23 + 13808);
      v25 = *a3;
      *a3 = v24;
      if ( a6 )
      {
        *a6 = *(v23 + 96);
        v24 = *(v23 + 13808);
      }
      if ( v25 >= v24 )
      {
        __memcpy(a2, *(v23 + 13800), v24);
        if ( v20 )
          lzham::lzham_free(v20);
        lzham::lzcompressor::~lzcompressor(v23);
        lzham::lzham_free(v23);
        return 3;
      }
      else
      {
        if ( v20 )
          lzham::lzham_free(v20);
        lzham::lzcompressor::~lzcompressor(v23);
        lzham::lzham_free(v23);
        return 7;
      }
    }
    *a3 = 0;
    if ( v20 )
      lzham::lzham_free(v20);
    lzham::lzcompressor::~lzcompressor(v23);
    v26 = v23;
    goto LABEL_43;
  }
  if ( v20 )
    lzham::lzham_free(v20);
  lzham::lzcompressor::~lzcompressor(v23);
  lzham::lzham_free(v23);
  return 6;
}
// 39A5EC: variable 'a3' is possibly undefined
// 39A5EC: variable 'a4' is possibly undefined
// 39A5EC: variable 'a5' is possibly undefined
// 39A5EC: variable 'a6' is possibly undefined
// B99610: using guessed type __int128 xmmword_B99610;

//----- (00000000003FE8C8) ----------------------------------------------------
lzham *__fastcall lzham::lzham_free(lzham *result)
{
  if ( result )
  {
    if ( (result & 0xF) == 0 )
      return lzham::g_pRealloc(
               result,
               0,
               0,
               (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1),
               lzham::g_pUser_data,
               lzham::g_pRealloc);
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// DC3678: using guessed type __int64 (__fastcall *lzham::g_pRealloc)(lzham *__hidden this, void *, unsigned __int64, unsigned __int64 *, unsigned int, void *);
// 11FC168: using guessed type __int64 lzham::g_pUser_data;

//----- (00000000003FECA0) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_error(int a1)
{
  __int64 v1; // x8
  bool v2; // zf
  __int64 result; // x0

  v1 = 0;
  switch ( a1 )
  {
    case -6:
      v1 = 8;
      return *(&ZZN5lzham17lzham_lib_z_errorEiE13s_error_descs + 2 * v1 + 1);
    case -5:
      v1 = 7;
      return *(&ZZN5lzham17lzham_lib_z_errorEiE13s_error_descs + 2 * v1 + 1);
    case -4:
      v1 = 6;
      return *(&ZZN5lzham17lzham_lib_z_errorEiE13s_error_descs + 2 * v1 + 1);
    case -3:
      v1 = 5;
      return *(&ZZN5lzham17lzham_lib_z_errorEiE13s_error_descs + 2 * v1 + 1);
    case -2:
      v1 = 4;
      return *(&ZZN5lzham17lzham_lib_z_errorEiE13s_error_descs + 2 * v1 + 1);
    case -1:
      v1 = 3;
      return *(&ZZN5lzham17lzham_lib_z_errorEiE13s_error_descs + 2 * v1 + 1);
    case 0:
      return *(&ZZN5lzham17lzham_lib_z_errorEiE13s_error_descs + 2 * v1 + 1);
    case 1:
      v1 = 1;
      return *(&ZZN5lzham17lzham_lib_z_errorEiE13s_error_descs + 2 * v1 + 1);
    case 2:
      v1 = 2;
      return *(&ZZN5lzham17lzham_lib_z_errorEiE13s_error_descs + 2 * v1 + 1);
    default:
      v2 = a1 == -10000;
      result = 0;
      if ( !v2 )
        return result;
      v1 = 9;
      return *(&ZZN5lzham17lzham_lib_z_errorEiE13s_error_descs + 2 * v1 + 1);
  }
}

//----- (00000000004750E4) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_adler32(unsigned int a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  return lzham::adler32(a2, a3, a1);
}

//----- (0000000000487DDC) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_inflateEnd(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x21

  if ( !a1 )
    return 4294967294LL;
  v1 = *(a1 + 56);
  if ( v1 )
  {
    v3 = *(v1 + 208);
    lzham::lzham_free(*(v1 + 192));
    lzham::lzham_decompressor::~lzham_decompressor(v1);
    lzham::lzham_free(v1);
    *(a1 + 96) = v3;
    *(a1 + 56) = 0;
  }
  return 0;
}

//----- (0000000000492C6C) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_compress(__int64 a1, char *a2, unsigned __int64 *a3, char *a4, size_t *a5, int a6)
{
  return lzham::lzham_lib_compress2(a1, a2, a3, a4, a5, 4 * (a6 != 0));
}

//----- (000000000051A23C) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_compress_init(
        __int128 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6)
{
  int v7; // w8
  int v8; // w22
  unsigned int v9; // w9
  __int64 v10; // x20
  __int64 v11; // x8
  __int64 v12; // d0
  unsigned int v13; // w8
  unsigned __int16 *v14; // x8
  __int64 v15; // x0
  __int128 v16; // q0
  __int128 v17; // q1
  __int128 v19; // [xsp+8h] [xbp-58h] BYREF
  int v20; // [xsp+18h] [xbp-48h]
  int v21; // [xsp+1Ch] [xbp-44h]
  int v22; // [xsp+20h] [xbp-40h]
  __int64 v23; // [xsp+28h] [xbp-38h]
  _DWORD v24[3]; // [xsp+30h] [xbp-30h] BYREF

  if ( !a1 )
    return 0;
  if ( *a1 != 48 )
    return 0;
  v7 = *(a1 + 1);
  if ( (v7 - 15) > 0xE )
    return 0;
  *&v19 = 0;
  v23 = 0;
  memset(v24, 0, sizeof(v24));
  HIDWORD(v19) = 2;
  v20 = v7;
  v21 = 0x80000;
  if ( (a1[1] & ~(*(a1 + 4) >> 31)) >= 0x40 )
    v8 = 64;
  else
    v8 = a1[1] & ~(*(a1 + 4) >> 31);
  DWORD2(v19) = v8;
  v22 = *(a1 + 5);
  v9 = *(a1 + 6);
  if ( v9 )
  {
    v10 = 0;
    if ( v9 > 1 << v7 )
      return v10;
    v11 = *(a1 + 4);
    if ( !v11 )
      return v10;
    v24[0] = *(a1 + 6);
    v23 = v11;
  }
  if ( *(a1 + 2) > 4u )
    return 0;
  HIDWORD(v19) = *(a1 + 2);
  v12 = *(a1 + 5);
  if ( !v12 )
  {
    v13 = *(a1 + 3);
    if ( !v13 )
      v13 = 8;
    if ( v13 >= 0x14 )
      v13 = 20;
    v14 = (&lzham::g_table_update_settings + 4 * v13 - 4);
    LODWORD(v12) = *v14;
    HIDWORD(v12) = v14[1];
  }
  *&v24[1] = v12;
  v15 = lzham::lzham_malloc(6444640, 0, a3, a4, a5, a6);
  v10 = v15;
  if ( v15 )
  {
    lzham::lzcompressor::lzcompressor(v15 + 8);
    v16 = a1[2];
    v17 = *a1;
    *(v10 + 6444600) = a1[1];
    *(v10 + 6444616) = v16;
    *(v10 + 6444584) = v17;
    *(v10 + 6444632) = 0;
    *(v10 + 6444536) = 0u;
    *(v10 + 6444552) = 0u;
    *(v10 + 6444561) = 0u;
    if ( v8 )
      DWORD2(v19) = 0;
    if ( (lzham::lzcompressor::init(v10 + 8, &v19) & 1) == 0 )
    {
      lzham::lzcompressor::~lzcompressor(v10 + 8);
      lzham::lzham_free(v10);
      return 0;
    }
  }
  return v10;
}

//----- (000000000053100C) ----------------------------------------------------
__int64 __fastcall lzham::generate_huffman_codes(
        unsigned __int64 a1,
        int a2,
        _WORD *a3,
        __int64 a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned __int64 v9; // x21
  __int64 v10; // x9
  int v11; // w8
  unsigned int v12; // w22
  int v13; // w12
  unsigned __int64 v14; // x13
  unsigned __int64 v15; // x23
  __int64 v16; // x9
  int *v17; // x8
  int *v18; // x10
  __int64 v19; // x12
  int v20; // w11
  unsigned __int64 v21; // x11
  unsigned __int64 v22; // x12
  _BYTE *v23; // x13
  unsigned __int8 *v24; // x0
  unsigned __int8 *v25; // x15
  unsigned __int64 v26; // x16
  int v27; // w17
  _QWORD *v28; // x8
  unsigned __int64 v29; // x10
  __int64 v30; // x0
  int *v31; // x1
  int v32; // w2
  _DWORD *v33; // x0
  int v34; // w2
  unsigned __int8 *v35; // x16
  unsigned __int8 *v36; // x17
  unsigned __int8 *v37; // x17
  __int64 v38; // x2
  int v39; // w1
  __int64 v40; // x0
  __int64 v41; // x1
  __int64 v42; // x2
  __int64 v43; // x0
  int v44; // w1
  __int64 v45; // x0
  __int64 v46; // x1
  __int64 v47; // x2
  __int64 v48; // x0
  __int64 v49; // x2
  int v50; // w8
  unsigned __int64 v51; // x11
  unsigned __int64 v52; // x12
  _BYTE *v53; // x13
  unsigned __int8 *v54; // x0
  unsigned __int8 *v55; // x15
  char v56; // w0
  __int64 v57; // x17
  __int64 v58; // x0
  unsigned __int64 v59; // x16
  int v60; // w17
  __int64 v61; // x0
  int *v62; // x1
  int v63; // w2
  _DWORD *v64; // x0
  int v65; // w2
  unsigned __int8 *v66; // x16
  unsigned __int8 *v67; // x17
  unsigned __int8 *v68; // x0
  int v69; // w1
  __int64 v70; // x0
  __int64 v71; // x1
  __int64 v72; // x2
  __int64 v73; // x0
  __int64 v74; // x2
  int v75; // w1
  __int64 v76; // x17
  __int64 v77; // x1
  __int64 v78; // x2
  __int64 v79; // x17
  __int64 v80; // x2
  unsigned __int64 v81; // x9
  _BYTE *v82; // x12
  _QWORD *v83; // x1
  _QWORD *v84; // x0
  unsigned __int64 v85; // x14
  int v86; // w15
  __int64 v87; // x16
  int *v88; // x17
  int v89; // w1
  _DWORD *v90; // x16
  int v91; // w1
  unsigned __int64 v92; // x9
  _BYTE *v93; // x12
  _QWORD *v94; // x17
  _QWORD *v95; // x14
  unsigned __int64 v96; // x15
  int v97; // w16
  __int64 v98; // x17
  int *v99; // x0
  int v100; // w1
  _DWORD *v101; // x17
  int v102; // w1
  char v103; // w16
  __int64 v104; // x15
  __int64 v105; // x16
  __int64 v106; // x9
  __int64 v107; // x10
  unsigned int v108; // w10
  __int64 v109; // x10
  unsigned __int128 *v110; // x11
  const float *v111; // x12
  __int64 v112; // x13
  unsigned __int128 v113; // q0
  unsigned __int128 v114; // q2
  __int64 v115; // x11
  int *v116; // x12
  int *v117; // x10
  int v118; // t1
  __int64 v119; // x10
  int v120; // w17
  int v121; // w12
  int v122; // w11
  __int64 i; // x13
  __int64 v124; // x16
  int v125; // w0
  int v126; // w0
  int v127; // w1
  __int64 v128; // x12
  __int64 v129; // x13
  __int64 v130; // x14
  __int64 v131; // x15
  bool v132; // cc
  int v133; // w13
  int v134; // w14
  int v135; // w15
  int v136; // w16
  unsigned __int64 v137; // x16
  __int64 v138; // x0
  int *v139; // x0
  __int64 v140; // x1
  __int64 v141; // x16
  unsigned __int16 *v142; // x8
  unsigned int *v143; // x11
  unsigned int v144; // w12
  unsigned int v145; // t1
  __int64 v146; // x13
  unsigned int v147; // t1
  int v148; // [xsp+0h] [xbp-1C40h] BYREF
  int v149; // [xsp+4h] [xbp-1C3Ch]
  _BYTE v150[5104]; // [xsp+10h] [xbp-1C30h] BYREF
  _BYTE v151[1024]; // [xsp+1400h] [xbp-840h] BYREF
  int v152; // [xsp+1800h] [xbp-440h]

  if ( (a2 - 1) > 0x3FF )
    return 0;
  v9 = a1;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = *a3;
  if ( !*a3 )
    goto LABEL_7;
LABEL_4:
  v11 += v13;
  v14 = a1 + 8LL * v12++;
  *(v14 + 4) = v10;
  *(v14 + 6) = -1;
  *v14 = v13;
  while ( a2 != ++v10 )
  {
    v13 = a3[v10];
    if ( a3[v10] )
      goto LABEL_4;
LABEL_7:
    *(a4 + v10) = 0;
  }
  *a6 = v11;
  if ( v12 == 1 )
  {
    *(a4 + *(a1 + 4)) = 1;
    return 1;
  }
  v15 = a1 + 16392;
  __memset(v151, 0, 0x800u);
  v16 = v12 & 0xFFFFFFFE;
  if ( (v12 & 0xFFFFFFFE) != 0 )
  {
    v17 = (v9 + 8LL * v16);
    v18 = v9;
    do
    {
      v19 = (4LL * BYTE1(*v18)) | 0x400;
      v20 = v18[2];
      ++*&v151[4 * *v18];
      ++*&v151[v19];
      v18 += 4;
      ++*&v151[4 * v20];
      ++*&v151[(4LL * BYTE1(v20)) | 0x400];
    }
    while ( v18 != v17 );
    if ( (v12 & 1) == 0 )
      goto LABEL_14;
LABEL_33:
    v50 = *v17;
    ++*&v151[4 * v50];
    ++*&v151[(4LL * BYTE1(v50)) | 0x400];
    if ( v152 == v12 )
      v51 = 1;
    else
      v51 = 2;
    if ( v16 )
    {
      v52 = 0;
      v53 = v151;
      v54 = v9;
      v55 = (v9 + 16392);
      do
      {
        v59 = 0;
        v60 = 0;
        v28 = v55;
        v29 = v15;
        v55 = v54;
        v15 = v9;
        do
        {
          v61 = 4 * v59;
          v62 = &v53[4 * v59];
          v63 = *v62;
          LODWORD(v62) = v62[1];
          v59 += 2LL;
          v64 = &v150[v61 + 4080];
          v65 = v63 + v60;
          *v64 = v60;
          v64[1] = v65;
          v60 = v62 + v65;
        }
        while ( v59 < 0x100 );
        v66 = &v55[8 * v16];
        v67 = v55;
        v68 = v55;
        if ( v52 )
        {
          do
          {
            v71 = v67[1];
            v72 = v67[9];
            v73 = *&v150[4 * v71 + 4080];
            if ( v71 == v72 )
            {
              *&v150[4 * v71 + 4080] = v73 + 2;
              v28[v73] = *v67;
              v69 = v73 + 1;
            }
            else
            {
              *&v150[4 * v71 + 4080] = v73 + 1;
              v74 = 4 * v72;
              v69 = *&v150[v74 + 4080];
              *&v150[v74 + 4080] = v69 + 1;
              v28[v73] = *v67;
            }
            v70 = *(v67 + 1);
            v67 += 16;
            v28[v69] = v70;
          }
          while ( v67 != v66 );
        }
        else
        {
          do
          {
            v77 = *v68;
            v78 = v68[8];
            v79 = *&v150[4 * v77 + 4080];
            if ( v77 == v78 )
            {
              *&v150[4 * v77 + 4080] = v79 + 2;
              v28[v79] = *v68;
              v75 = v79 + 1;
            }
            else
            {
              *&v150[4 * v77 + 4080] = v79 + 1;
              v80 = 4 * v78;
              v75 = *&v150[v80 + 4080];
              *&v150[v80 + 4080] = v75 + 1;
              v28[v79] = *v68;
            }
            v76 = *(v68 + 1);
            v68 += 16;
            v28[v75] = v76;
          }
          while ( v68 != v66 );
        }
        v56 = 8 * v52++;
        v57 = 4LL * (*v66 >> v56);
        v58 = *&v150[v57 + 4080];
        v53 += 1024;
        v9 = v29;
        *&v150[v57 + 4080] = v58 + 1;
        v28[v58] = *v66;
        v54 = v28;
      }
      while ( v52 < v51 );
    }
    else
    {
      v92 = 0;
      v93 = v151;
      v94 = v9;
      v95 = (v9 + 16392);
      do
      {
        v96 = 0;
        v97 = 0;
        v28 = v95;
        v29 = v15;
        v95 = v94;
        v15 = v9;
        do
        {
          v98 = 4 * v96;
          v99 = &v93[4 * v96];
          v100 = *v99;
          LODWORD(v99) = v99[1];
          v96 += 2LL;
          v101 = &v150[v98 + 4080];
          v102 = v100 + v97;
          *v101 = v97;
          v101[1] = v102;
          v97 = v99 + v102;
        }
        while ( v96 < 0x100 );
        v103 = 8 * v92++;
        v104 = 4LL * (*v95 >> v103);
        v105 = *&v150[v104 + 4080];
        v93 += 1024;
        v9 = v29;
        *&v150[v104 + 4080] = v105 + 1;
        v94 = v28;
        v28[v105] = *v95;
      }
      while ( v92 < v51 );
    }
    goto LABEL_60;
  }
  v17 = v9;
  if ( (v12 & 1) != 0 )
    goto LABEL_33;
LABEL_14:
  if ( v152 == v12 )
    v21 = 1;
  else
    v21 = 2;
  if ( v16 )
  {
    v22 = 0;
    v23 = v151;
    v24 = v9;
    v25 = (v9 + 16392);
    do
    {
      v26 = 0;
      v27 = 0;
      v28 = v25;
      v29 = v15;
      v25 = v24;
      v15 = v9;
      do
      {
        v30 = 4 * v26;
        v31 = &v23[4 * v26];
        v32 = *v31;
        LODWORD(v31) = v31[1];
        v26 += 2LL;
        v33 = &v150[v30 + 4080];
        v34 = v32 + v27;
        *v33 = v27;
        v33[1] = v34;
        v27 = v31 + v34;
      }
      while ( v26 < 0x100 );
      v35 = &v25[8 * v16];
      v36 = v25;
      if ( v22 )
      {
        do
        {
          v41 = v36[1];
          v42 = v36[9];
          v43 = *&v150[4 * v41 + 4080];
          if ( v41 == v42 )
          {
            *&v150[4 * v41 + 4080] = v43 + 2;
            v28[v43] = *v36;
            v39 = v43 + 1;
          }
          else
          {
            *&v150[4 * v41 + 4080] = v43 + 1;
            v38 = 4 * v42;
            v39 = *&v150[v38 + 4080];
            *&v150[v38 + 4080] = v39 + 1;
            v28[v43] = *v36;
          }
          v40 = *(v36 + 1);
          v36 += 16;
          v28[v39] = v40;
        }
        while ( v36 != v35 );
      }
      else
      {
        v37 = v25;
        do
        {
          v46 = *v37;
          v47 = v37[8];
          v48 = *&v150[4 * v46 + 4080];
          if ( v46 == v47 )
          {
            *&v150[4 * v46 + 4080] = v48 + 2;
            v28[v48] = *v37;
            v44 = v48 + 1;
          }
          else
          {
            *&v150[4 * v46 + 4080] = v48 + 1;
            v49 = 4 * v47;
            v44 = *&v150[v49 + 4080];
            *&v150[v49 + 4080] = v44 + 1;
            v28[v48] = *v37;
          }
          v45 = *(v37 + 1);
          v37 += 16;
          v28[v44] = v45;
        }
        while ( v37 != v35 );
      }
      ++v22;
      v23 += 1024;
      v9 = v29;
      v24 = v28;
    }
    while ( v22 < v21 );
  }
  else
  {
    v81 = 0;
    v82 = v151;
    v83 = v9;
    v84 = (v9 + 16392);
    do
    {
      v85 = 0;
      v86 = 0;
      v28 = v84;
      v29 = v15;
      v84 = v83;
      v15 = v9;
      do
      {
        v87 = 4 * v85;
        v88 = &v82[4 * v85];
        v89 = *v88;
        LODWORD(v88) = v88[1];
        v85 += 2LL;
        v90 = &v150[v87 + 4080];
        v91 = v89 + v86;
        *v90 = v86;
        v90[1] = v91;
        v86 = v88 + v91;
      }
      while ( v85 < 0x100 );
      ++v81;
      v82 += 1024;
      v9 = v29;
      v83 = v28;
    }
    while ( v81 < v21 );
  }
LABEL_60:
  if ( !v12 )
  {
    v108 = 0;
    goto LABEL_114;
  }
  v106 = v12;
  if ( v12 > 8 && (&v148 >= &v28[v12 - 1] + 1 || v29 >= (&v148 + v12)) )
  {
    v109 = v12 & 7;
    if ( !v109 )
      v109 = 8;
    v107 = v12 - v109;
    v110 = v150;
    v111 = (v28 + 4);
    v112 = v107;
    do
    {
      v113 = vld2q_f32(v111);
      v114 = vld2q_f32(v111 - 8);
      v112 -= 8;
      v111 += 16;
      *(v110 - 1) = v114;
      *v110 = v113;
      v110 += 2;
    }
    while ( v112 );
  }
  else
  {
    v107 = 0;
  }
  v115 = v12 - v107;
  v116 = &v148 + v107;
  v117 = &v28[v107];
  do
  {
    v118 = *v117;
    v117 += 2;
    --v115;
    *v116++ = v118;
  }
  while ( v115 );
  LODWORD(v119) = v12 - 1;
  v120 = v148 + v149;
  v148 += v149;
  if ( (v12 - 1) >= 2 )
  {
    v121 = 2;
    v122 = 0;
    for ( i = 1; ; ++i )
    {
      v124 = v122;
      if ( v121 < v12 && (v125 = *(&v148 + v121), v120 >= v125) )
      {
        ++v121;
        *(&v148 + i) = v125;
      }
      else
      {
        ++v122;
        *(&v148 + i) = v120;
        *(&v148 + v124) = i;
        v124 = v122;
      }
      if ( v121 >= v12 )
        break;
      if ( i <= v124 )
      {
        v127 = *(&v148 + v121);
      }
      else
      {
        v126 = *(&v148 + v124);
        v127 = *(&v148 + v121);
        if ( v126 < v127 )
          goto LABEL_83;
      }
      ++v121;
      *(&v148 + i) += v127;
LABEL_86:
      if ( 2LL - v119 + i == 1 )
        goto LABEL_88;
      v120 = *(&v148 + v122);
    }
    v126 = *(&v148 + v124);
LABEL_83:
    ++v122;
    *(&v148 + i) += v126;
    *(&v148 + v124) = i;
    goto LABEL_86;
  }
LABEL_88:
  v128 = v12 - 2LL;
  LODWORD(v129) = v12 - 3;
  *(&v148 + v128) = 0;
  if ( (v12 - 3) >= 0 )
  {
    v129 = v129;
    do
    {
      v130 = 4 * v129;
      v131 = *(&v148 + v129);
      v132 = v129-- <= 0;
      *(&v148 + v130) = *(&v148 + v131) + 1;
    }
    while ( !v132 );
  }
  v133 = 0;
  v134 = 1;
  v135 = 0;
  if ( (v128 & 0x80000000) == 0 )
    goto LABEL_96;
  while ( 1 )
  {
LABEL_101:
    if ( v134 <= v135 )
      goto LABEL_94;
    v137 = (v134 + ~v135) + 1LL;
    v138 = v119;
    if ( v137 < 2 )
    {
      v119 = v119;
LABEL_107:
      v141 = v119;
      do
      {
        LODWORD(v119) = v141 - 1;
        --v134;
        *(&v148 + v141--) = v133;
      }
      while ( v134 > v135 );
      goto LABEL_94;
    }
    v119 = v119 - (v137 & 0x1FFFFFFFELL);
    v134 -= v137 & 0xFFFFFFFE;
    v139 = &v148 + v138;
    v140 = v137 & 0x1FFFFFFFELL;
    do
    {
      *(v139 - 1) = v133;
      *v139 = v133;
      v140 -= 2;
      v139 -= 2;
    }
    while ( v140 );
    if ( v137 != (v137 & 0x1FFFFFFFELL) )
      goto LABEL_107;
LABEL_94:
    v134 = 2 * v135;
    ++v133;
    if ( v135 <= 0 )
      break;
    v135 = 0;
    if ( (v128 & 0x80000000) == 0 )
    {
LABEL_96:
      v128 = v128;
      while ( *(&v148 + v128) == v133 )
      {
        v136 = v128 - 1;
        v132 = v128 <= 0;
        ++v135;
        --v128;
        if ( v132 )
        {
          LODWORD(v128) = v136;
          goto LABEL_101;
        }
      }
    }
  }
  v108 = 0;
  v142 = v28 + 2;
  v143 = &v148;
  do
  {
    v145 = *v143++;
    v144 = v145;
    v147 = *v142;
    v142 += 4;
    v146 = v147;
    if ( v144 > v108 )
      v108 = v144;
    --v106;
    *(a4 + v146) = v144;
  }
  while ( v106 );
LABEL_114:
  *a5 = v108;
  return 1;
}
// 531628: conditional instruction was optimized away because w22.4>=2u
// 531630: conditional instruction was optimized away because w22.4>=2u
// 531810: conditional instruction was optimized away because w22.4>=2u

//----- (0000000000550104) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_compress(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5, void *a6)
{
  return lzham::lzham_lib_z_compress2(a1, a2, a3, a4, 0xFFFFFFFFLL, a6);
}

//----- (0000000000668104) ----------------------------------------------------
unsigned __int64 __fastcall lzham::lzham_lib_z_compressBound(__int64 a1)
{
  return a1 + (((a1 + 4095) >> 10) & 0x3FFFFFFFFFFFFCLL) + 64;
}

//----- (00000000006999FC) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_inflateReset(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6)
{
  __int64 v6; // x0
  unsigned int v7; // w19
  __n128 v8; // q0
  __n128 v9; // q1
  __n128 v11[2]; // [xsp+0h] [xbp-40h] BYREF
  __int64 v12; // [xsp+20h] [xbp-20h]

  if ( a1 )
  {
    v6 = *(a1 + 56);
    v7 = -2;
    if ( v6 )
    {
      v9 = *(v6 + 272);
      v8 = *(v6 + 288);
      v12 = *(v6 + 304);
      v11[0] = v9;
      v11[1] = v8;
      if ( lzham::lzham_lib_decompress_reinit(v6, v11, a3, a4, a5, a6) )
        return 0;
      else
        return -2;
    }
  }
  else
  {
    return -2;
  }
  return v7;
}

//----- (000000000069CC6C) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_deflate(__int64 a1, unsigned int a2)
{
  __int64 result; // x0
  __int64 v5; // x20
  char *v6; // x3
  unsigned int v7; // w9
  unsigned int v8; // w10
  char *v9; // x1
  unsigned int v10; // w21
  unsigned int v11; // w0
  __int64 v12; // x12
  int v13; // w13
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x23
  __int64 v17; // x22
  unsigned int v18; // w0
  __int64 v19; // x11
  __int64 v20; // x12
  __int64 v21; // x14
  __int64 v22; // x8
  __int64 v23; // x11
  size_t v24; // [xsp+8h] [xbp-38h] BYREF
  unsigned __int64 v25; // [xsp+18h] [xbp-28h] BYREF

  if ( !a1 )
    return 4294967294LL;
  result = 4294967294LL;
  if ( a2 <= 4 )
  {
    v5 = *(a1 + 56);
    if ( v5 )
    {
      v6 = *(a1 + 24);
      if ( v6 )
      {
        v7 = *(a1 + 32);
        if ( !v7 )
          return 4294967291LL;
        v8 = *(a1 + 8);
        v9 = *a1;
        if ( a2 == 1 )
          v10 = 2;
        else
          v10 = a2;
        if ( v10 == 4 )
        {
          while ( 1 )
          {
            v25 = v8;
            v24 = v7;
            v11 = lzham::lzham_lib_compress2(v5, v9, &v25, v6, &v24, 4u);
            v12 = *(a1 + 24);
            v13 = *(a1 + 32);
            v8 = *(a1 + 8) - v25;
            v9 = (*a1 + v25);
            v14 = *(a1 + 16) + v25;
            *(a1 + 8) = v8;
            *a1 = v9;
            *(a1 + 16) = v14;
            v7 = v13 - v24;
            v6 = (v12 + v24);
            v15 = *(a1 + 40) + v24;
            *(a1 + 32) = v13 - v24;
            *(a1 + 24) = v6;
            *(a1 + 40) = v15;
            *(a1 + 96) = *(v5 + 104);
            if ( v11 > 3 )
              break;
            if ( v11 == 3 )
              return 1;
            if ( !v7 )
              return 0;
            v5 = *(a1 + 56);
          }
        }
        else
        {
          v16 = *(a1 + 16);
          v17 = *(a1 + 40);
          while ( 1 )
          {
            v25 = v8;
            v24 = v7;
            v18 = lzham::lzham_lib_compress2(v5, v9, &v25, v6, &v24, v10);
            v19 = *(a1 + 16);
            v20 = *(a1 + 24);
            v21 = v25;
            v9 = (*a1 + v25);
            v8 = *(a1 + 8) - v25;
            *(a1 + 8) = v8;
            *a1 = v9;
            v22 = v19 + v21;
            v7 = *(a1 + 32) - v24;
            v6 = (v20 + v24);
            v23 = *(a1 + 40) + v24;
            *(a1 + 32) = v7;
            *(a1 + 16) = v22;
            *(a1 + 24) = v6;
            *(a1 + 40) = v23;
            *(a1 + 96) = *(v5 + 104);
            if ( v18 > 3 )
              break;
            if ( v18 == 3 )
              return 1;
            if ( !v7 )
              return 0;
            if ( !v8 )
            {
              result = 0;
              if ( v10 || v22 != v16 || v23 != v17 )
                return result;
              return 4294967291LL;
            }
            v5 = *(a1 + 56);
          }
        }
      }
      return 4294967294LL;
    }
  }
  return result;
}

//----- (00000000006C3BD4) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_deflateInit(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, void *a6)
{
  int v6; // w8
  int v9; // w8
  int v10; // w8
  __int64 v11; // x0
  __int128 v12; // [xsp+0h] [xbp-40h] BYREF
  __int128 v13; // [xsp+10h] [xbp-30h]
  __int128 v14; // [xsp+20h] [xbp-20h]

  if ( !a1 )
    return 4294967294LL;
  if ( a2 == -1 )
    v6 = 9;
  else
    v6 = a2;
  v12 = 0u;
  v13 = 0u;
  v14 = 0u;
  DWORD2(v12) = 4;
  LODWORD(v12) = 48;
  if ( v6 <= 1 )
  {
    DWORD2(v12) = 0;
LABEL_15:
    v10 = 32;
    goto LABEL_16;
  }
  if ( v6 <= 3 )
  {
    v9 = 1;
LABEL_14:
    DWORD2(v12) = v9;
    goto LABEL_15;
  }
  if ( v6 <= 5 )
  {
    v9 = 2;
    goto LABEL_14;
  }
  if ( v6 <= 7 )
  {
    v9 = 3;
    goto LABEL_14;
  }
  if ( v6 != 10 )
    goto LABEL_15;
  DWORD1(v13) = 2;
  v10 = 34;
LABEL_16:
  LODWORD(v13) = -1;
  DWORD1(v13) = v10;
  DWORD1(v12) = 15;
  *(a1 + 88) = 0;
  *(a1 + 16) = 0;
  *(a1 + 96) = xmmword_B99550;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  v11 = lzham::lzham_lib_compress_init(&v12, a2, a3, a4, a5, a6);
  if ( !v11 )
    return 4294957296LL;
  *(a1 + 56) = v11;
  return 0;
}
// B99550: using guessed type __int128 xmmword_B99550;

//----- (00000000006DF488) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_crc32(int a1, unsigned __int8 *a2, __int64 a3)
{
  return lzham::crc32(a1, a2, a3);
}

//----- (00000000006DF884) ----------------------------------------------------
__n128 *__fastcall lzham::lzham_lib_decompress_reinit(
        __int64 a1,
        __n128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6)
{
  unsigned __int32 v7; // w8
  unsigned int v8; // w9
  __n128 *result; // x0
  lzham *v11; // x0
  unsigned int v12; // w21
  __n128 v13; // q0
  __n128 v14; // q1
  __int128 v15; // q0

  if ( !a1 )
    return lzham::lzham_lib_decompress_init(a2, a2, a3, a4, a5, a6);
  if ( !a2 )
    return 0;
  if ( a2->n128_u32[0] != 40 )
    return 0;
  v7 = a2->n128_u32[1];
  if ( v7 - 15 > 0xE )
    return 0;
  v8 = a2[1].n128_u32[0];
  if ( v8 )
  {
    if ( (a2->n128_u8[12] & 1) == 0 )
    {
      result = 0;
      if ( v8 > 1 << v7 || !a2[1].n128_u64[1] )
        return result;
      goto LABEL_9;
    }
    return 0;
  }
LABEL_9:
  if ( (*(a1 + 284) & 1) != 0 )
  {
    lzham::lzham_free(*(a1 + 192));
    *(a1 + 184) = 0;
    *(a1 + 192) = 0;
    *(a1 + 200) = 0;
    goto LABEL_18;
  }
  v11 = *(a1 + 192);
  v12 = 1 << *(a1 + 276);
  if ( v11 && *(a1 + 184) >= v12 )
    goto LABEL_18;
  result = lzham::lzham_realloc(v11, (v12 + 15), 0, 1, a5, a6);
  if ( result )
  {
    *(a1 + 184) = v12;
    *(a1 + 192) = result;
    *(a1 + 200) = (&result->n128_u64[1] + 7) & 0xFFFFFFFFFFFFFFF0LL;
LABEL_18:
    v13 = *a2;
    v14 = a2[1];
    *(a1 + 304) = a2[2].n128_u64[0];
    *(a1 + 272) = v13;
    *(a1 + 288) = v14;
    lzham::CLZDecompBase::init_position_slots((a1 + 4), *(a1 + 276));
    *a1 = 0;
    *(a1 + 312) = 0;
    *(a1 + 248) = 0;
    *(a1 + 216) = 0u;
    *(a1 + 232) = 0u;
    *(a1 + 256) = 0u;
    *(a1 + 1496) = 0u;
    *(a1 + 1488) = 0;
    *(a1 + 208) = 1;
    *(a1 + 1568) = 0;
    *(a1 + 1628) = 0x100000000LL;
    *(a1 + 1536) = 0;
    *(a1 + 1528) = 0;
    *(a1 + 1512) = 0u;
    *(a1 + 1552) = 0u;
    *(a1 + 1572) = 0u;
    *(a1 + 1588) = 0u;
    *(a1 + 1604) = 0;
    *(a1 + 1636) = 0u;
    *(a1 + 1652) = 0;
    lzham::symbol_codec::clear(a1 + 16);
    *&v15 = 0x400040004000400LL;
    *(&v15 + 1) = 0x400040004000400LL;
    *(a1 + 1344) = v15;
    *(a1 + 1360) = 67109888;
    *(a1 + 1392) = 1024;
    *(a1 + 1416) = 1024;
    *(a1 + 1440) = 1024;
    *(a1 + 1464) = 1024;
    *(a1 + 1364) = 0x400040004000400LL;
    *(a1 + 1394) = 67109888;
    *(a1 + 1418) = 1024;
    *(a1 + 1442) = 1024;
    *(a1 + 1466) = 1024;
    *(a1 + 1372) = 0x400040004000400LL;
    *(a1 + 1420) = 0x400040004000400LL;
    *(a1 + 1444) = 0x400040004000400LL;
    *(a1 + 1398) = 1024;
    *(a1 + 1400) = 67109888;
    *(a1 + 1468) = 0x400040004000400LL;
    *(a1 + 1404) = 67109888;
    *(a1 + 1428) = 1024;
    *(a1 + 1452) = 1024;
    *(a1 + 1476) = 1024;
    *(a1 + 1430) = 67109888;
    *(a1 + 1454) = 67109888;
    *(a1 + 1478) = 67109888;
    *(a1 + 1408) = 1024;
    *(a1 + 1380) = 0x400040004000400LL;
    *(a1 + 1410) = 67109888;
    *(a1 + 1434) = 1024;
    *(a1 + 1458) = 1024;
    *(a1 + 1482) = 1024;
    *(a1 + 1388) = 67109888;
    *(a1 + 1436) = 67109888;
    *(a1 + 1460) = 67109888;
    *(a1 + 1484) = 67109888;
    *(a1 + 1414) = 1024;
    return a1;
  }
  return result;
}

//----- (000000000071F12C) ----------------------------------------------------
__int64 __fastcall lzham::lzham_malloc(__int64 a1, unsigned __int64 *a2, __int64 a3, __int64 a4, __int64 a5, void *a6)
{
  void *v6; // x19
  __int64 result; // x0
  unsigned __int64 v9; // x8
  unsigned __int64 v11; // [xsp+8h] [xbp-18h] BYREF

  if ( ((a1 + 3) & 0xFFFFFFFFFFFFFFFCLL) != 0 )
    v6 = ((a1 + 3) & 0xFFFFFFFFFFFFFFFCLL);
  else
    v6 = &byte_4;
  if ( v6 > 0x400000000LL )
    return 0;
  v11 = v6;
  result = lzham::g_pRealloc(
             0,
             v6,
             &v11,
             (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1),
             lzham::g_pUser_data,
             a6);
  v9 = v11;
  if ( a2 )
    *a2 = v11;
  if ( v9 < v6 || result == 0 )
    return 0;
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 4: using guessed type char byte_4;
// DC3678: using guessed type __int64 (__fastcall *lzham::g_pRealloc)(lzham *__hidden this, void *, unsigned __int64, unsigned __int64 *, unsigned int, void *);
// 11FC168: using guessed type __int64 lzham::g_pUser_data;

//----- (0000000000721D98) ----------------------------------------------------
__int64 *__fastcall lzham::lzham_default_realloc(char *p, __int64 a2, _QWORD *a3, int a4)
{
  char *v6; // x20
  __int64 *result; // x0
  __int64 *v8; // x8
  __int64 *v9; // x8
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x8

  if ( p )
  {
    v6 = p;
    if ( a2 )
    {
      if ( a4 )
      {
        result = __realloc(p, a2 + 16);
        if ( result )
        {
          v8 = result;
          result += 2;
          *v8 = ~a2;
          v8[1] = a2;
        }
        if ( result )
          v6 = result;
        if ( !a3 )
          return result;
      }
      else
      {
        result = 0;
        if ( !a3 )
          return result;
      }
      v10 = *(v6 - 2);
      v11 = *(v6 - 1);
      goto LABEL_21;
    }
    if ( *(p - 1) == ~*(p - 2) )
      __free(p - 16);
    result = 0;
    if ( a3 )
      *a3 = 0;
  }
  else
  {
    result = __malloc(a2 + 16);
    if ( result )
    {
      v9 = result;
      result += 2;
      *v9 = ~a2;
      v9[1] = a2;
    }
    if ( a3 )
    {
      if ( !result )
      {
        v12 = 0;
LABEL_24:
        *a3 = v12;
        return result;
      }
      v10 = *(result - 2);
      v11 = *(result - 1);
LABEL_21:
      if ( v11 == ~v10 )
        v12 = v11;
      else
        v12 = 0;
      goto LABEL_24;
    }
  }
  return result;
}

//----- (00000000007635F8) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_inflateInit2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6)
{
  __int64 v6; // x29
  __int64 v7; // x30
  __int64 v8; // x8
  int v10; // w9
  int v12; // w8
  __n128 *v13; // x0
  _DWORD v14[2]; // [xsp+8h] [xbp-48h] BYREF
  __int128 v15; // [xsp+10h] [xbp-40h]
  __int128 v16; // [xsp+20h] [xbp-30h]
  __int64 v17; // [xsp+40h] [xbp-10h]
  __int64 v18; // [xsp+48h] [xbp-8h]

  if ( !a1 )
    return 4294967294LL;
  v8 = a2;
  if ( a2 < 0LL )
    v8 = -a2;
  if ( v8 > 29 )
    return 4294957296LL;
  v17 = v6;
  v18 = v7;
  if ( a2 < 0 )
    v10 = -15;
  else
    v10 = 15;
  if ( v8 >= 15 )
    v10 = a2;
  if ( v10 <= 0 )
    v12 = 2;
  else
    v12 = 6;
  if ( v10 < 0 )
    v10 = -v10;
  v15 = 0u;
  v16 = 0u;
  v14[0] = 40;
  v14[1] = v10;
  DWORD1(v15) = v12;
  v13 = lzham::lzham_lib_decompress_init(v14, a2, a3, a4, a5, a6);
  if ( !v13 )
    return 4294967292LL;
  *(a1 + 48) = 0;
  *(a1 + 56) = v13;
  *(a1 + 88) = 0;
  *(a1 + 16) = 0;
  *(a1 + 96) = xmmword_B99550;
  *(a1 + 40) = 0;
  return 0;
}
// 763628: variable 'v6' is possibly undefined
// 763628: variable 'v7' is possibly undefined
// B99550: using guessed type __int128 xmmword_B99550;

//----- (00000000007CDBD0) ----------------------------------------------------
__int64 __fastcall lzham::lzham_default_msize(__int64 result)
{
  if ( result )
  {
    if ( *(result - 8) == ~*(result - 16) )
      return *(result - 8);
    else
      return 0;
  }
  return result;
}

//----- (00000000008886AC) ----------------------------------------------------
__int64 __fastcall lzham::crc32(int a1, unsigned __int8 *a2, __int64 a3)
{
  unsigned int i; // w8
  unsigned int v4; // t1
  unsigned int v5; // w8

  if ( !a2 )
    return 0;
  for ( i = ~a1; a3; i = lzham::s_crc32[v5 & 0xF ^ (v4 >> 4)] ^ (v5 >> 4) )
  {
    v4 = *a2++;
    --a3;
    v5 = lzham::s_crc32[(i ^ v4) & 0xF] ^ (i >> 4);
  }
  return ~i;
}
// E0EA74: using guessed type _DWORD lzham::s_crc32[16];

//----- (00000000008BA7F4) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_compress_reinit(__int64 a1)
{
  __int64 v1; // x19

  v1 = a1;
  if ( a1 )
  {
    if ( (lzham::lzcompressor::reset(a1 + 8) & 1) != 0 )
    {
      *(v1 + 6444632) = 0;
      *(v1 + 6444536) = 0u;
      *(v1 + 6444552) = 0u;
      *(v1 + 6444561) = 0u;
    }
    else
    {
      return 0;
    }
  }
  return v1;
}

//----- (00000000008BC818) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_compress2(
        __int64 a1,
        char *a2,
        unsigned __int64 *a3,
        char *a4,
        size_t *a5,
        unsigned int a6)
{
  unsigned __int64 *v6; // x28
  __int64 result; // x0
  char *v12; // x23
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x8
  size_t v16; // x8
  size_t v17; // x24
  size_t v18; // x9
  size_t v19; // x8
  unsigned __int64 v20; // x26
  __int64 v21; // x2
  char *v22; // x1
  __int64 v23; // x25
  char v24; // w0
  unsigned __int64 v25; // x8
  size_t v26; // x25
  unsigned __int64 v27; // x9
  __int64 v28; // [xsp+8h] [xbp-58h]

  if ( !a1 )
    return 6;
  v6 = (a1 + 6444568);
  if ( !*(a1 + 6444588) )
    return 6;
  result = 6;
  if ( a5 && a3 && *(v6 + 16) <= 2u )
  {
    v12 = a4;
    if ( !a2 && *a3 )
      return 6;
    result = 6;
    if ( a4 )
    {
      if ( *a5 )
      {
        v14 = *v6;
        v15 = *(a1 + 13816);
        if ( *v6 >= v15 )
        {
          v17 = 0;
          if ( !v15 )
            goto LABEL_20;
        }
        else
        {
          v16 = v15 - v14;
          if ( v16 >= *a5 )
            v17 = *a5;
          else
            v17 = v16;
          __memcpy(a4, (*(a1 + 13808) + v14), v17);
          v18 = *v6 + v17;
          *v6 = v18;
          v19 = *(a1 + 13816);
          if ( v18 < v19 )
          {
            *a3 = 0;
            *a5 = v17;
            result = 2;
LABEL_55:
            *(v6 + 16) = result;
            return result;
          }
          v12 += v17;
          *a5 -= v17;
          if ( !v19 )
          {
LABEL_20:
            *v6 = 0;
            v20 = *a3;
            if ( *(v6 + 8) )
            {
              if ( a6 != 4 || v20 )
              {
                result = 6;
              }
              else
              {
                *a3 = 0;
                *a5 = v17;
                result = 3;
              }
              goto LABEL_55;
            }
            if ( v20 >= 0x400000 )
              v21 = 0x400000;
            else
              v21 = *a3;
            if ( v21 )
            {
              v22 = a2;
              v23 = v21;
              v24 = lzham::lzcompressor::put_bytes(a1 + 8, v22, v21);
              v21 = v23;
              if ( (v24 & 1) == 0 )
                goto LABEL_34;
            }
            v28 = v21;
            if ( a6 && v20 <= 0x400000 )
            {
              if ( a6 <= 0xA && ((1 << a6) & 0x40C) != 0 )
              {
                if ( (lzham::lzcompressor::flush(a1 + 8, a6) & 1) == 0 )
                {
LABEL_34:
                  *a3 = 0;
                  *a5 = v17;
                  result = 4;
                  goto LABEL_55;
                }
              }
              else if ( !*(v6 + 8) )
              {
                if ( (lzham::lzcompressor::put_bytes(a1 + 8, 0, 0) & 1) == 0 )
                  goto LABEL_34;
                *(v6 + 8) = 1;
              }
            }
            v25 = *(a1 + 13816);
            if ( v25 - *v6 >= *a5 )
              v26 = *a5;
            else
              v26 = v25 - *v6;
            if ( v26 )
            {
              __memcpy(v12, (*(a1 + 13808) + *v6), v26);
              *v6 += v26;
              v25 = *(a1 + 13816);
            }
            *a3 = v28;
            *a5 = v26 + v17;
            v27 = *v6;
            if ( a6 == 4 && v27 >= v25 )
            {
              if ( *(v6 + 8) )
              {
                result = 3;
                goto LABEL_55;
              }
            }
            else if ( !a6 && v20 <= 0x400000 && v27 >= v25 )
            {
              result = 1;
              goto LABEL_55;
            }
            result = 2 * (v27 < v25);
            goto LABEL_55;
          }
        }
        *(a1 + 13816) = 0;
        goto LABEL_20;
      }
    }
  }
  return result;
}

//----- (00000000008C866C) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_compress2(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5, void *a6)
{
  int v6; // w8
  int v8; // w8
  int v9; // w8
  __int64 v10; // x0
  unsigned int v11; // w0
  lzham *v12; // x19
  __int64 v13; // x20
  lzham *v15; // x19
  unsigned int v16; // w20
  __int64 v17; // x21
  __int128 v18; // [xsp+0h] [xbp-C0h] BYREF
  __int128 v19; // [xsp+10h] [xbp-B0h]
  __int128 v20; // [xsp+20h] [xbp-A0h]
  __int128 v21; // [xsp+30h] [xbp-90h]
  __int128 v22; // [xsp+40h] [xbp-80h]
  __int128 v23; // [xsp+50h] [xbp-70h]
  __int128 v24; // [xsp+60h] [xbp-60h]
  __int128 v25; // [xsp+70h] [xbp-50h] BYREF
  __int128 v26; // [xsp+80h] [xbp-40h]
  __int128 v27; // [xsp+90h] [xbp-30h]

  v23 = 0u;
  v24 = 0u;
  v21 = 0u;
  v22 = 0u;
  v19 = 0u;
  v20 = 0u;
  v18 = 0u;
  if ( (*a2 | a4) >> 32 )
    return 4294957296LL;
  LODWORD(v20) = *a2;
  if ( a5 == -1 )
    v6 = 9;
  else
    v6 = a5;
  *&v18 = a3;
  DWORD2(v18) = a4;
  *(&v19 + 1) = a1;
  v25 = 0u;
  v26 = 0u;
  v27 = 0u;
  DWORD2(v25) = 4;
  LODWORD(v25) = 48;
  if ( v6 <= 1 )
  {
    DWORD2(v25) = 0;
LABEL_14:
    v9 = 32;
    goto LABEL_15;
  }
  if ( v6 <= 3 )
  {
    v8 = 1;
LABEL_13:
    DWORD2(v25) = v8;
    goto LABEL_14;
  }
  if ( v6 <= 5 )
  {
    v8 = 2;
    goto LABEL_13;
  }
  if ( v6 <= 7 )
  {
    v8 = 3;
    goto LABEL_13;
  }
  if ( v6 != 10 )
    goto LABEL_14;
  DWORD1(v26) = 2;
  v9 = 34;
LABEL_15:
  DWORD2(v23) = 0;
  *&v19 = 0;
  LODWORD(v26) = -1;
  DWORD1(v26) = v9;
  DWORD1(v25) = 15;
  v24 = xmmword_B99550;
  *(&v20 + 1) = 0;
  *&v21 = 0;
  v10 = lzham::lzham_lib_compress_init(&v25, a2, a3, a4, a5, a6);
  if ( !v10 )
    return 4294957296LL;
  *(&v21 + 1) = v10;
  v11 = lzham::lzham_lib_z_deflate(&v18, 4u);
  if ( v11 == 1 )
  {
    *a2 = *(&v20 + 1);
    v12 = *(&v21 + 1);
    if ( *(&v21 + 1) )
    {
      v13 = *(*(&v21 + 1) + 104LL);
      lzham::lzcompressor::~lzcompressor(*(&v21 + 1) + 8LL);
      lzham::lzham_free(v12);
      *&v24 = v13;
      *(&v21 + 1) = 0;
    }
    return 0;
  }
  else
  {
    v15 = *(&v21 + 1);
    v16 = v11;
    if ( *(&v21 + 1) )
    {
      v17 = *(*(&v21 + 1) + 104LL);
      lzham::lzcompressor::~lzcompressor(*(&v21 + 1) + 8LL);
      lzham::lzham_free(v15);
      *&v24 = v17;
      *(&v21 + 1) = 0;
    }
    if ( v16 )
      return v16;
    else
      return 4294967291LL;
  }
}
// B99550: using guessed type __int128 xmmword_B99550;

//----- (00000000008E1C38) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_decompress_deinit(__int64 a1)
{
  unsigned int v2; // w19

  if ( a1 )
  {
    v2 = *(a1 + 208);
    lzham::lzham_free(*(a1 + 192));
    lzham::lzham_decompressor::~lzham_decompressor(a1);
    lzham::lzham_free(a1);
  }
  else
  {
    return 0;
  }
  return v2;
}

//----- (00000000008EBEA0) ----------------------------------------------------
__int64 __fastcall lzham::adler32(unsigned __int8 *a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // x12
  unsigned __int64 v4; // x11
  unsigned __int64 v5; // x10
  unsigned __int64 v6; // x13
  unsigned __int64 v7; // x14
  __int64 v8; // x15
  unsigned __int64 v9; // x13
  __int64 v10; // x12
  __int64 v11; // x11
  __int64 v12; // x12
  __int64 v13; // x11
  __int64 v14; // x12
  __int64 v15; // x11
  __int64 v16; // x12
  __int64 v17; // x11
  __int64 v18; // x12
  __int64 v19; // x11
  __int64 v20; // x12
  __int64 v21; // x11
  __int64 v22; // x12
  unsigned __int64 v23; // x17
  __int64 v24; // x11
  unsigned __int64 v25; // x14
  unsigned __int64 v26; // x13
  unsigned __int64 v27; // x14
  unsigned __int8 *v28; // x15
  unsigned int v29; // t1

  if ( !a1 )
    return 1;
  v3 = a3;
  v4 = HIWORD(a3);
  if ( a2 )
  {
    v5 = a2 % 0x15B0;
    v6 = a2 % 0x15B0 - 8;
    if ( a2 % 0x15B0 >= 8 )
      goto LABEL_7;
    v26 = a2 % 0x15B0;
    if ( v5 )
    {
LABEL_12:
      v27 = v26;
      v28 = a1;
      do
      {
        v29 = *v28++;
        --v27;
        v3 += v29;
        v4 += v3;
      }
      while ( v27 );
      a1 += v26;
    }
    while ( 1 )
    {
      a2 -= v5;
      v3 %= 0xFFF1u;
      v4 %= 0xFFF1u;
      v5 = 5552;
      if ( !a2 )
        break;
      v6 = 5544;
LABEL_7:
      v7 = v6 & 0xFFFFFFFFFFFFFFF8LL;
      v8 = 0;
      v9 = &a1[(v6 & 0xFFFFFFFFFFFFFFF8LL) + 8];
      do
      {
        v10 = v3 + a1[v8];
        v11 = v10 + v4;
        v12 = v10 + a1[v8 + 1];
        v13 = v11 + v12;
        v14 = v12 + a1[v8 + 2];
        v15 = v13 + v14;
        v16 = v14 + a1[v8 + 3];
        v17 = v15 + v16;
        v18 = v16 + a1[v8 + 4];
        v19 = v17 + v18;
        v20 = v18 + a1[v8 + 5];
        v21 = v19 + v20;
        v22 = v20 + a1[v8 + 6];
        v23 = v8 + 15;
        v24 = v21 + v22;
        v3 = v22 + a1[v8 + 7];
        v8 += 8;
        v4 = v24 + v3;
      }
      while ( v23 < v5 );
      v25 = v7 + 8;
      a1 = v9;
      v26 = v5 - v25;
      if ( v5 > v25 )
        goto LABEL_12;
    }
  }
  return (v3 + (v4 << 16));
}

//----- (00000000008F2484) ----------------------------------------------------
__int64 __fastcall lzham::lzham_lib_z_uncompress(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5, void *a6)
{
  __n128 *v8; // x0
  unsigned int v9; // w0
  lzham **v10; // x19
  __int64 v11; // x20
  lzham **v12; // x19
  unsigned int v13; // w20
  __int64 v14; // x21
  bool v15; // zf
  __int128 v16; // [xsp+0h] [xbp-C0h] BYREF
  __int128 v17; // [xsp+10h] [xbp-B0h]
  __int128 v18; // [xsp+20h] [xbp-A0h]
  __int128 v19; // [xsp+30h] [xbp-90h]
  __int128 v20; // [xsp+40h] [xbp-80h]
  __int128 v21; // [xsp+50h] [xbp-70h]
  __int128 v22; // [xsp+60h] [xbp-60h]
  __int64 v23; // [xsp+78h] [xbp-48h] BYREF
  __int128 v24; // [xsp+80h] [xbp-40h]
  __int128 v25; // [xsp+90h] [xbp-30h]

  v21 = 0u;
  v22 = 0u;
  v19 = 0u;
  v20 = 0u;
  v17 = 0u;
  v18 = 0u;
  v16 = 0u;
  if ( (*a2 | a4) >> 32 )
    return 4294957296LL;
  LODWORD(v18) = *a2;
  *(&v17 + 1) = a1;
  *&v16 = a3;
  DWORD2(v16) = a4;
  v24 = 0u;
  v25 = 0u;
  v23 = 0xF00000028LL;
  DWORD1(v24) = 6;
  v8 = lzham::lzham_lib_decompress_init(&v23, a2, a3, a4, a5, a6);
  if ( !v8 )
    return 4294967292LL;
  *(&v19 + 1) = v8;
  DWORD2(v21) = 0;
  *(&v18 + 1) = 0;
  *&v19 = 0;
  *&v17 = 0;
  v22 = xmmword_B99550;
  v9 = lzham::lzham_lib_z_inflate(&v16, 4u);
  if ( v9 == 1 )
  {
    *a2 = *(&v18 + 1);
    v10 = *(&v19 + 1);
    if ( *(&v19 + 1) )
    {
      v11 = *(*(&v19 + 1) + 208LL);
      lzham::lzham_free(*(*(&v19 + 1) + 192LL));
      lzham::lzham_decompressor::~lzham_decompressor(v10);
      lzham::lzham_free(v10);
      *&v22 = v11;
      *(&v19 + 1) = 0;
    }
    return 0;
  }
  else
  {
    v12 = *(&v19 + 1);
    v13 = v9;
    if ( *(&v19 + 1) )
    {
      v14 = *(*(&v19 + 1) + 208LL);
      lzham::lzham_free(*(*(&v19 + 1) + 192LL));
      lzham::lzham_decompressor::~lzham_decompressor(v12);
      lzham::lzham_free(v12);
      *&v22 = v14;
      *(&v19 + 1) = 0;
    }
    if ( DWORD2(v16) )
      v15 = 0;
    else
      v15 = v13 == -5;
    if ( v15 )
      return 4294967293LL;
    else
      return v13;
  }
}
// B99550: using guessed type __int128 xmmword_B99550;

//----- (000000000090E840) ----------------------------------------------------
__int64 __fastcall lzham::lzham_msize(lzham *a1)
{
  if ( a1 && (a1 & 0xF) == 0 )
    return lzham::g_pMSize(a1, lzham::g_pUser_data, lzham::g_pMSize);
  else
    return 0;
}
// E20240: using guessed type __int64 (__fastcall *lzham::g_pMSize)(lzham *__hidden this, void *, void *);
// 11FBFF8: using guessed type _DWORD `anonymous namespace'::FUNC_SET_PARAMS[4];
// 11FC168: using guessed type __int64 lzham::g_pUser_data;
