//
// Group: lzhamraw_quasi_adaptive_huffman_data_model
// Total functions: 12
//

//----- (0000000000510298) ----------------------------------------------------
__int64 __fastcall lzham::raw_quasi_adaptive_huffman_data_model::update_tables(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v5; // w8
  __int64 v6; // x8
  uint16x4_t *v7; // x9
  uint32x4_t v8; // q0
  __int64 v9; // x14
  unsigned int v10; // w12
  int32x4_t v11; // q1
  uint16x4_t *v12; // x12
  __int64 v13; // x13
  int32x4_t v14; // q2
  int32x4_t v15; // q3
  int32x4_t v16; // q4
  __int64 v17; // x13
  _WORD *v18; // x14
  unsigned int v19; // w15
  unsigned int v20; // w8
  int v21; // w21
  unsigned int v22; // w9
  bool v23; // cc
  void *v24; // x0
  unsigned int v25; // w9
  size_t v26; // x22
  __int64 v27; // x4
  void *v28; // x5
  unsigned int v29; // w8
  unsigned int huffman_codes_table_size; // w0
  int v31; // w11
  int v32; // w8
  unsigned int v33; // w8
  int v34; // w8
  char codes; // w0
  unsigned int v37; // w0
  int v38; // w10
  unsigned int v39; // w11
  __int64 v40; // x3
  __int64 v41; // [xsp+0h] [xbp-30h] BYREF
  int v42; // [xsp+8h] [xbp-28h] BYREF
  unsigned int v43; // [xsp+Ch] [xbp-24h] BYREF

  v5 = *(a1 + 88) + *(a1 + 80);
  *(a1 + 88) = v5;
  if ( v5 >= 0x8000 )
  {
    v6 = *(a1 + 72);
    if ( v6 )
    {
      v7 = *(a1 + 16);
      v8.n128_u64[0] = 0x100000001LL;
      v8.n128_u64[1] = 0x100000001LL;
      if ( v6 >= 8 )
        goto LABEL_8;
LABEL_7:
      v9 = 0;
      v10 = 0;
LABEL_11:
      v17 = v6 - v9;
      v18 = v7 + v9;
      do
      {
        --v17;
        v19 = (*v18 + 1) >> 1;
        v10 += v19;
        *v18++ = v19;
      }
      while ( v17 );
      while ( v10 >> 15 )
      {
        if ( v6 < 8 )
          goto LABEL_7;
LABEL_8:
        v11 = 0u;
        v12 = v7 + 1;
        v13 = v6 & 0xFFFFFFF8;
        v14 = 0u;
        do
        {
          v13 -= 8;
          v15 = vaddw_u16(v8, v12[-1]);
          v16 = vaddw_u16(v8, v12->n64_u64[0]);
          v11 = vsraq_n_u32(v11, v15, 1u);
          v14 = vsraq_n_u32(v14, v16, 1u);
          v12[-1].n64_u64[0] = vshrn_n_s32(v15, 1u).n64_u64[0];
          v12->n64_u64[0] = vshrn_n_s32(v16, 1u).n64_u64[0];
          v12 += 2;
        }
        while ( v13 );
        v10 = vaddvq_s32(vaddq_s32(v14, v11));
        v9 = v6 & 0xFFFFFFF8;
        if ( v9 != v6 )
          goto LABEL_11;
      }
    }
    else
    {
      v10 = 0;
    }
    *(a1 + 88) = v10;
  }
  v43 = 0;
  if ( (a3 & 1) != 0 )
  {
    v20 = *(a1 + 72);
    if ( v20 >= 2 )
    {
      v21 = 0;
      v22 = *(a1 + 72);
      do
      {
        v23 = v22 > 3;
        v22 >>= 1;
        ++v21;
      }
      while ( v23 );
      v24 = *(a1 + 48);
      v25 = 2 * (v20 - (2 << (v21 - 1)));
      if ( v25 <= v20 )
        v26 = v25;
      else
        v26 = v20;
      __memset(v24, v21 + 1, v26);
      __memset((*(a1 + 48) + v26), v21, (*(a1 + 72) - v26));
      if ( v26 )
        v29 = v21 + 1;
      else
        v29 = v21;
      v43 = v29;
      if ( (a2 & 0x80000000) == 0 )
        goto LABEL_43;
      goto LABEL_33;
    }
  }
  huffman_codes_table_size = lzham::get_generate_huffman_codes_table_size();
  v42 = 0;
  if ( (lzham::generate_huffman_codes(
          &v41 - ((huffman_codes_table_size + 15LL) & 0x1FFFFFFF0LL),
          *(a1 + 72),
          *(a1 + 16),
          *(a1 + 48),
          &v43,
          &v42)
      & 1) == 0
    || v42 != *(a1 + 88)
    || v43 >= 0x11 && (lzham::prefix_coding::limit_max_code_size(*(a1 + 72), *(a1 + 48), 0x10u) & 1) == 0 )
  {
    codes = 0;
    return codes & 1;
  }
  if ( (a2 & 0x80000000) != 0 )
  {
LABEL_33:
    if ( *(a1 + 96) )
      v31 = *(a1 + 96);
    else
      v31 = 64;
    if ( *(a1 + 96) - 1 <= 0x1F )
      v32 = 32;
    else
      v32 = v31;
    v33 = (*(a1 + 80) * v32 + 31) >> 5;
    if ( v33 <= *(a1 + 76) )
      a2 = v33;
    else
      a2 = *(a1 + 76);
    *(a1 + 80) = v33;
  }
LABEL_43:
  v34 = *(a1 + 98);
  *(a1 + 80) = a2;
  *(a1 + 84) = a2;
  if ( v34 )
  {
    codes = lzham::prefix_coding::generate_codes(*(a1 + 72), *(a1 + 48), *(a1 + 32));
  }
  else
  {
    v37 = *(a1 + 72);
    v38 = 0;
    if ( v37 >= 2 )
    {
      v39 = *(a1 + 72);
      do
      {
        v23 = v39 > 3;
        v39 >>= 1;
        ++v38;
      }
      while ( v23 );
    }
    if ( v38 * a2 <= (1 << *(a1 + 92)) + 64 )
      v40 = 0;
    else
      v40 = *(a1 + 92);
    codes = lzham::prefix_coding::generate_decoder_tables(v37, *(a1 + 48), *(a1 + 64), v40, v27, v28);
  }
  return codes & 1;
}
// 510544: variable 'v27' is possibly undefined
// 510544: variable 'v28' is possibly undefined

//----- (00000000005C6818) ----------------------------------------------------
__int64 __fastcall lzham::raw_quasi_adaptive_huffman_data_model::init2(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6)
{
  unsigned int v6; // w8
  unsigned int v8; // w20
  _QWORD *v10; // x22
  unsigned int v11; // w8
  unsigned int v12; // w8
  unsigned int v13; // w8
  int v14; // w8
  unsigned int v15; // w9
  bool v16; // cc
  int v17; // w9
  lzham *v18; // x21
  __int64 v19; // x8
  __int64 v20; // x8
  unsigned int v21; // w8
  __int64 v22; // x0
  __int64 v23; // x10
  int v24; // w9
  int v25; // w8
  unsigned int v26; // w8
  unsigned int v27; // w9
  char *v28; // x11
  unsigned __int64 v29; // x12
  __int64 v30; // x13
  int v31; // w14
  __int64 v32; // x10
  __int64 v33; // x13
  _WORD *v34; // x12
  char *v35; // x11
  int v36; // t1
  char v37; // w2
  __int64 v38; // x11
  __int64 v39; // x12
  _OWORD *v40; // x13
  __int128 v41; // q0
  __int64 v42; // x14
  __int64 v43; // x13
  _WORD *v44; // x11
  unsigned int v45; // w1
  _QWORD *v47; // x14
  unsigned __int64 *v48; // x15
  int32x4_t v49; // q0
  __int64 v50; // x16
  int32x4_t v51; // q1
  uint16x4_t v52; // d2
  uint16x4_t v53; // d3

  v6 = *(a1 + 24);
  v8 = a3;
  *(a1 + 98) = a2 & 1;
  *(a1 + 94) = a4;
  *(a1 + 96) = a5;
  *(a1 + 84) = 0;
  if ( v6 != a3 )
  {
    if ( v6 <= a3 )
    {
      v10 = (a1 + 16);
      if ( *(a1 + 28) < a3 )
      {
        if ( (lzham::elemental_vector::increase_capacity(
                a1 + 16,
                a3,
                v6 + 1 == a3,
                2,
                0,
                &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
            & 1) == 0 )
          goto LABEL_87;
        v6 = *(a1 + 24);
      }
      __memset((*v10 + 2LL * v6), 0, 2LL * (v8 - v6));
    }
    *(a1 + 24) = v8;
  }
  if ( a6 )
  {
    v11 = *(a1 + 8);
    if ( v11 != v8 )
    {
      if ( v11 <= v8 )
      {
        if ( *(a1 + 12) < v8 )
        {
          if ( (lzham::elemental_vector::increase_capacity(
                  a1,
                  v8,
                  v11 + 1 == v8,
                  2,
                  0,
                  &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
              & 1) == 0 )
            goto LABEL_87;
          v11 = *(a1 + 8);
        }
        __memset((*a1 + 2LL * v11), 0, 2LL * (v8 - v11));
      }
      *(a1 + 8) = v8;
    }
    __memcpy(*a1, a6, 2 * v8 * v8);
  }
  v12 = *(a1 + 56);
  if ( v12 != v8 )
  {
    if ( v12 <= v8 )
    {
      if ( *(a1 + 60) < v8 )
      {
        if ( (lzham::elemental_vector::increase_capacity(
                a1 + 48,
                v8,
                v12 + 1 == v8,
                1,
                0,
                &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
            & 1) == 0 )
          goto LABEL_87;
        v12 = *(a1 + 56);
      }
      __memset((*(a1 + 48) + v12), 0, v8 - v12);
    }
    *(a1 + 56) = v8;
  }
  *(a1 + 72) = v8;
  if ( v8 >= 9 )
  {
    v14 = -1;
    v15 = v8;
    do
    {
      v16 = v15 > 3;
      v15 >>= 1;
      ++v14;
    }
    while ( v16 );
    if ( v14 == 31 )
      goto LABEL_32;
    if ( 2 << v14 < v8 )
      ++v14;
    v13 = v14 + 2;
    if ( v13 > 0xA )
LABEL_32:
      LOBYTE(v13) = 11;
  }
  else
  {
    LOBYTE(v13) = 4;
  }
  v17 = *(a1 + 98);
  v18 = *(a1 + 64);
  *(a1 + 92) = v13;
  if ( !v17 )
  {
    if ( !v18 )
    {
      v22 = lzham::lzham_malloc(192, 0, a3, a4, a5, a6);
      if ( !v22 )
      {
        *(a1 + 64) = 0;
        goto LABEL_87;
      }
      *(v22 + 12) = 0;
      *(v22 + 16) = 0;
      *(v22 + 184) = 0;
      *(v22 + 172) = 0;
      *(v22 + 164) = 0;
      *(a1 + 64) = v22;
    }
LABEL_52:
    v23 = *(a1 + 72);
    v24 = *(a1 + 94);
    if ( v23 <= 0x18 )
      v25 = 30;
    else
      v25 = v23 + 6;
    if ( !*(a1 + 94) )
      v24 = 64;
    v26 = v25 * v24;
    if ( v26 >= 0x7FFF )
      v27 = 0x7FFF;
    else
      v27 = v26;
    *(a1 + 76) = v27;
    if ( !v23 )
      return 1;
    if ( *(a1 + 8) )
    {
      v28 = *a1;
      v29 = *(a1 + 16);
      *(a1 + 80) = 0;
      if ( v23 >= 8 && (v29 >= &v28[2 * v23] || v28 >= v29 + 2 * v23) )
      {
        v30 = v23 & 0xFFFFFFF8;
        v47 = (v29 + 8);
        v48 = (v28 + 8);
        v49 = 0u;
        v50 = v30;
        v51 = 0u;
        do
        {
          v52.n64_u64[0] = *(v48 - 1);
          v53.n64_u64[0] = *v48;
          v50 -= 8;
          v48 += 2;
          *(v47 - 1) = v52.n64_u64[0];
          *v47 = v53.n64_u64[0];
          v49 = vaddw_u16(v49, v52);
          v51 = vaddw_u16(v51, v53);
          v47 += 2;
        }
        while ( v50 );
        v31 = vaddvq_s32(vaddq_s32(v51, v49));
        if ( v30 == v23 )
          goto LABEL_68;
      }
      else
      {
        v30 = 0;
        v31 = 0;
      }
      v32 = v23 - v30;
      v33 = 2 * v30;
      v34 = (v29 + v33);
      v35 = &v28[v33];
      do
      {
        v36 = *v35;
        v35 += 2;
        --v32;
        *v34++ = v36;
        v31 += v36;
      }
      while ( v32 );
LABEL_68:
      v37 = 0;
      *(a1 + 80) = v31;
LABEL_77:
      if ( v27 >= 0x10 )
        v45 = 16;
      else
        v45 = v26;
      *(a1 + 84) = 0;
      *(a1 + 88) = 0;
      lzham::raw_quasi_adaptive_huffman_data_model::update_tables(a1, v45, v37);
      return 1;
    }
    v38 = *(a1 + 16);
    if ( v23 > 0xF )
    {
      v39 = v23 & 0xFFFFFFF0;
      v40 = (v38 + 16);
      *&v41 = 0x1000100010001LL;
      *(&v41 + 1) = 0x1000100010001LL;
      v42 = v39;
      do
      {
        *(v40 - 1) = v41;
        *v40 = v41;
        v42 -= 16;
        v40 += 2;
      }
      while ( v42 );
      if ( v39 == v23 )
        goto LABEL_76;
    }
    else
    {
      v39 = 0;
    }
    v43 = v23 - v39;
    v44 = (v38 + 2 * v39);
    do
    {
      --v43;
      *v44++ = 1;
    }
    while ( v43 );
LABEL_76:
    *(a1 + 80) = v23;
    v37 = 1;
    goto LABEL_77;
  }
  if ( v18 )
  {
    v19 = *(v18 + 21);
    if ( v19 && *(v19 - 4) == ~*(v19 - 8) )
      lzham::lzham_free((v19 - 16));
    v20 = *(v18 + 23);
    if ( v20 && *(v20 - 4) == ~*(v20 - 8) )
      lzham::lzham_free((v20 - 16));
    lzham::lzham_free(v18);
  }
  v21 = *(a1 + 40);
  *(a1 + 64) = 0;
  if ( v21 == v8 )
    goto LABEL_52;
  if ( v21 > v8 )
  {
LABEL_48:
    *(a1 + 40) = v8;
    goto LABEL_52;
  }
  if ( *(a1 + 44) >= v8 )
  {
LABEL_47:
    __memset((*(a1 + 32) + 2LL * v21), 0, 2LL * (v8 - v21));
    goto LABEL_48;
  }
  if ( (lzham::elemental_vector::increase_capacity(
          a1 + 32,
          v8,
          v21 + 1 == v8,
          2,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) != 0 )
  {
    v21 = *(a1 + 40);
    goto LABEL_47;
  }
LABEL_87:
  lzham::raw_quasi_adaptive_huffman_data_model::clear(a1);
  return 0;
}
// 5C6ABC: variable 'a3' is possibly undefined
// 5C6ABC: variable 'a4' is possibly undefined
// 5C6ABC: variable 'a5' is possibly undefined
// 5C6ABC: variable 'a6' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (0000000000615C34) ----------------------------------------------------
__int64 __fastcall lzham::raw_quasi_adaptive_huffman_data_model::assign(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  unsigned int v5; // w1
  unsigned int v6; // w1
  unsigned int v7; // w1
  lzham **v8; // x21
  unsigned int v9; // w1
  lzham **v10; // x21
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  void *v14; // x5
  const void **v15; // x22
  lzham *v16; // x21
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  void *v23; // x5
  __int64 v24; // x21

  if ( a1 == a2 )
    return 1;
  v4 = a1 + 16;
  *(a1 + 72) = *(a2 + 72);
  *(a1 + 88) = *(a2 + 88);
  v5 = *(a2 + 24);
  if ( *(a1 + 28) >= v5 )
  {
    if ( *(a1 + 24) )
      *(a1 + 24) = 0;
    goto LABEL_9;
  }
  if ( *v4 )
  {
    lzham::lzham_free(*v4);
    *v4 = 0;
    *(v4 + 8) = 0;
    v5 = *(a2 + 24);
  }
  if ( (lzham::elemental_vector::increase_capacity(v4, v5, 0, 2, 0, 0) & 1) != 0 )
  {
LABEL_9:
    __memcpy(*v4, *(a2 + 16), 2LL * *(a2 + 24));
    *(a1 + 24) = *(a2 + 24);
  }
  v6 = *(a2 + 8);
  if ( *(a1 + 12) >= v6 )
  {
    if ( *(a1 + 8) )
      *(a1 + 8) = 0;
    goto LABEL_17;
  }
  if ( *a1 )
  {
    lzham::lzham_free(*a1);
    *a1 = 0;
    *(a1 + 8) = 0;
    v6 = *(a2 + 8);
  }
  if ( (lzham::elemental_vector::increase_capacity(a1, v6, 0, 2, 0, 0) & 1) != 0 )
  {
LABEL_17:
    __memcpy(*a1, *a2, 2LL * *(a2 + 8));
    *(a1 + 8) = *(a2 + 8);
  }
  v7 = *(a2 + 40);
  v8 = (a1 + 32);
  if ( *(a1 + 44) >= v7 )
  {
    if ( *(a1 + 40) )
      *(a1 + 40) = 0;
    goto LABEL_25;
  }
  if ( *v8 )
  {
    lzham::lzham_free(*v8);
    *v8 = 0;
    *(a1 + 40) = 0;
    v7 = *(a2 + 40);
  }
  if ( (lzham::elemental_vector::increase_capacity(a1 + 32, v7, 0, 2, 0, 0) & 1) != 0 )
  {
LABEL_25:
    __memcpy(*v8, *(a2 + 32), 2LL * *(a2 + 40));
    *(a1 + 40) = *(a2 + 40);
  }
  v9 = *(a2 + 56);
  v10 = (a1 + 48);
  if ( *(a1 + 60) >= v9 )
  {
    if ( *(a1 + 56) )
      *(a1 + 56) = 0;
    goto LABEL_33;
  }
  if ( *v10 )
  {
    lzham::lzham_free(*v10);
    *v10 = 0;
    *(a1 + 56) = 0;
    v9 = *(a2 + 56);
  }
  if ( (lzham::elemental_vector::increase_capacity(a1 + 48, v9, 0, 1, 0, 0) & 1) != 0 )
  {
LABEL_33:
    __memcpy(*v10, *(a2 + 48), *(a2 + 56));
    *(a1 + 56) = *(a2 + 56);
  }
  v15 = *(a2 + 64);
  v16 = *(a1 + 64);
  if ( !v15 )
  {
    if ( v16 )
    {
      v17 = *(v16 + 21);
      if ( v17 && *(v17 - 4) == ~*(v17 - 8) )
        lzham::lzham_free((v17 - 16));
      v18 = *(v16 + 23);
      if ( v18 )
      {
        if ( *(v18 - 4) == ~*(v18 - 8) )
          lzham::lzham_free((v18 - 16));
      }
      lzham::lzham_free(v16);
      *(a1 + 64) = 0;
    }
    goto LABEL_48;
  }
  if ( v16 )
  {
    if ( (lzham::prefix_coding::decoder_tables::assign(*(a1 + 64), *(a2 + 64), v11, v12, v13, v14) & 1) == 0 )
      goto LABEL_51;
    goto LABEL_48;
  }
  v19 = lzham::lzham_malloc(192, 0, v11, v12, v13, v14);
  if ( v19 )
  {
    v24 = v19;
    *(v19 + 12) = 0;
    *(v19 + 16) = 0;
    *(v19 + 184) = 0;
    *(v19 + 172) = 0;
    *(v19 + 164) = 0;
    lzham::prefix_coding::decoder_tables::assign(v19, v15, v20, v21, v22, v23);
    *(a1 + 64) = v24;
LABEL_48:
    *(a1 + 92) = *(a2 + 92);
    *(a1 + 98) = *(a2 + 98);
    *(a1 + 94) = *(a2 + 94);
    *(a1 + 96) = *(a2 + 96);
    return 1;
  }
  *(a1 + 64) = 0;
LABEL_51:
  lzham::raw_quasi_adaptive_huffman_data_model::clear(a1);
  return 0;
}
// 615E34: variable 'v11' is possibly undefined
// 615E34: variable 'v12' is possibly undefined
// 615E34: variable 'v13' is possibly undefined
// 615E34: variable 'v14' is possibly undefined
// 615EC0: variable 'v20' is possibly undefined
// 615EC0: variable 'v21' is possibly undefined
// 615EC0: variable 'v22' is possibly undefined
// 615EC0: variable 'v23' is possibly undefined

//----- (00000000006AC444) ----------------------------------------------------
__int64 __fastcall lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(
        __int64 a1,
        __int64 a2)
{
  *(a1 + 94) = 0;
  *(a1 + 98) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 77) = 0u;
  return lzham::raw_quasi_adaptive_huffman_data_model::assign(a1, a2);
}

//----- (00000000006E89F4) ----------------------------------------------------
__int64 __fastcall lzham::raw_quasi_adaptive_huffman_data_model::update_sym(__int64 a1, unsigned int a2)
{
  int v2; // w8
  char updated; // w8
  __int64 result; // x0

  ++*(*(a1 + 16) + 2LL * a2);
  v2 = *(a1 + 84) - 1;
  *(a1 + 84) = v2;
  if ( v2 )
    return 1;
  updated = lzham::raw_quasi_adaptive_huffman_data_model::update_tables(a1, 0xFFFFFFFF, 0);
  result = 0;
  if ( (updated & 1) != 0 )
    return 1;
  return result;
}

//----- (000000000070EF18) ----------------------------------------------------
__int64 __fastcall lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(__int64 result)
{
  unsigned int v1; // w8
  __int64 v2; // x9
  unsigned int v3; // w10
  uint16x4_t *v4; // x10
  __int64 v5; // x11
  int v6; // w12
  uint16x4_t *v7; // x12
  int32x4_t v8; // q0
  uint32x4_t v9; // q1
  __int64 v10; // x13
  int32x4_t v11; // q2
  int32x4_t v12; // q3
  int32x4_t v13; // q4
  __int64 v14; // x9
  _WORD *v15; // x10
  unsigned int v16; // w11

  v1 = *(result + 80);
  v2 = *(result + 72);
  v3 = *(result + 88) + v1 - *(result + 84);
  *(result + 88) = v3;
  if ( v3 > v2 )
  {
    if ( v2 )
    {
      v4 = *(result + 16);
      if ( v2 >= 8 )
      {
        v5 = v2 & 0xFFFFFFF8;
        v7 = v4 + 1;
        v8 = 0u;
        v9.n128_u64[0] = 0x100000001LL;
        v9.n128_u64[1] = 0x100000001LL;
        v10 = v5;
        v11 = 0u;
        do
        {
          v10 -= 8;
          v12 = vaddw_u16(v9, v7[-1]);
          v13 = vaddw_u16(v9, v7->n64_u64[0]);
          v8 = vsraq_n_u32(v8, v12, 1u);
          v11 = vsraq_n_u32(v11, v13, 1u);
          v7[-1].n64_u64[0] = vshrn_n_s32(v12, 1u).n64_u64[0];
          v7->n64_u64[0] = vshrn_n_s32(v13, 1u).n64_u64[0];
          v7 += 2;
        }
        while ( v10 );
        v6 = vaddvq_s32(vaddq_s32(v11, v8));
        if ( v5 == v2 )
          goto LABEL_11;
      }
      else
      {
        v5 = 0;
        v6 = 0;
      }
      v14 = v2 - v5;
      v15 = v4 + v5;
      do
      {
        --v14;
        v16 = (*v15 + 1) >> 1;
        v6 += v16;
        *v15++ = v16;
      }
      while ( v14 );
    }
    else
    {
      v6 = 0;
    }
LABEL_11:
    *(result + 88) = v6;
  }
  if ( v1 >= 8 )
    v1 = 8;
  *(result + 80) = v1;
  *(result + 84) = v1;
  return result;
}

//----- (0000000000710BC8) ----------------------------------------------------
lzham *__fastcall lzham::raw_quasi_adaptive_huffman_data_model::clear(__int64 a1)
{
  lzham *v2; // x0
  _QWORD *v3; // x20
  lzham *v4; // x0
  lzham *result; // x0
  lzham *v6; // x20
  __int64 v7; // x8
  __int64 v8; // x8

  v3 = (a1 + 16);
  v2 = *(a1 + 16);
  if ( v2 )
  {
    lzham::lzham_free(v2);
    *v3 = 0;
    v3[1] = 0;
  }
  if ( *a1 )
  {
    lzham::lzham_free(*a1);
    *a1 = 0;
    *(a1 + 8) = 0;
  }
  v4 = *(a1 + 32);
  if ( v4 )
  {
    lzham::lzham_free(v4);
    *(a1 + 32) = 0;
    *(a1 + 40) = 0;
  }
  result = *(a1 + 48);
  if ( result )
  {
    result = lzham::lzham_free(result);
    *(a1 + 48) = 0;
    *(a1 + 56) = 0;
  }
  v6 = *(a1 + 64);
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 85) = 0;
  if ( v6 )
  {
    v7 = *(v6 + 21);
    if ( v7 && *(v7 - 4) == ~*(v7 - 8) )
      lzham::lzham_free((v7 - 16));
    v8 = *(v6 + 23);
    if ( v8 && *(v8 - 4) == ~*(v8 - 8) )
      lzham::lzham_free((v8 - 16));
    result = lzham::lzham_free(v6);
    *(a1 + 64) = 0;
  }
  *(a1 + 94) = 0;
  return result;
}

//----- (0000000000877B94) ----------------------------------------------------
__int64 __fastcall lzham::raw_quasi_adaptive_huffman_data_model::reset(__int64 a1)
{
  __int64 v1; // x8
  unsigned __int64 v2; // x9
  unsigned __int64 v3; // x10
  __int64 v4; // x11
  int v5; // w12
  __int64 v6; // x8
  __int64 v7; // x11
  _WORD *v8; // x10
  unsigned __int16 *v9; // x9
  int v10; // t1
  char v11; // w2
  __int64 v13; // x9
  __int64 v14; // x10
  _OWORD *v15; // x11
  __int128 v16; // q0
  __int64 v17; // x12
  __int64 v18; // x11
  _WORD *v19; // x9
  unsigned int v20; // w8
  unsigned int v21; // w1
  _QWORD *v22; // x12
  unsigned __int64 *v23; // x13
  int32x4_t v24; // q0
  __int64 v25; // x14
  int32x4_t v26; // q1
  uint16x4_t v27; // d2
  uint16x4_t v28; // d3

  v1 = *(a1 + 72);
  if ( !v1 )
    return 1;
  if ( !*(a1 + 8) )
  {
    v13 = *(a1 + 16);
    if ( v1 > 0xF )
    {
      v14 = v1 & 0xFFFFFFF0;
      v15 = (v13 + 16);
      *&v16 = 0x1000100010001LL;
      *(&v16 + 1) = 0x1000100010001LL;
      v17 = v14;
      do
      {
        *(v15 - 1) = v16;
        *v15 = v16;
        v17 -= 16;
        v15 += 2;
      }
      while ( v17 );
      if ( v14 == v1 )
        goto LABEL_18;
    }
    else
    {
      v14 = 0;
    }
    v18 = v1 - v14;
    v19 = (v13 + 2 * v14);
    do
    {
      --v18;
      *v19++ = 1;
    }
    while ( v18 );
LABEL_18:
    *(a1 + 80) = v1;
    v11 = 1;
    goto LABEL_19;
  }
  v2 = *a1;
  v3 = *(a1 + 16);
  *(a1 + 80) = 0;
  if ( v1 >= 8 && (v3 >= v2 + 2 * v1 || v2 >= v3 + 2 * v1) )
  {
    v4 = v1 & 0xFFFFFFF8;
    v22 = (v3 + 8);
    v23 = (v2 + 8);
    v24 = 0u;
    v25 = v4;
    v26 = 0u;
    do
    {
      v27.n64_u64[0] = *(v23 - 1);
      v28.n64_u64[0] = *v23;
      v25 -= 8;
      v23 += 2;
      *(v22 - 1) = v27.n64_u64[0];
      *v22 = v28.n64_u64[0];
      v24 = vaddw_u16(v24, v27);
      v26 = vaddw_u16(v26, v28);
      v22 += 2;
    }
    while ( v25 );
    v5 = vaddvq_s32(vaddq_s32(v26, v24));
    if ( v4 == v1 )
      goto LABEL_9;
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  v6 = v1 - v4;
  v7 = 2 * v4;
  v8 = (v3 + v7);
  v9 = (v2 + v7);
  do
  {
    v10 = *v9++;
    --v6;
    *v8++ = v10;
    v5 += v10;
  }
  while ( v6 );
LABEL_9:
  v11 = 0;
  *(a1 + 80) = v5;
LABEL_19:
  v20 = *(a1 + 76);
  *(a1 + 84) = 0;
  *(a1 + 88) = 0;
  if ( v20 >= 0x10 )
    v21 = 16;
  else
    v21 = v20;
  return lzham::raw_quasi_adaptive_huffman_data_model::update_tables(a1, v21, v11);
}

//----- (00000000008A9840) ----------------------------------------------------
__int64 __fastcall lzham::raw_quasi_adaptive_huffman_data_model::rescale(__int64 result)
{
  unsigned __int64 v1; // x8
  uint16x4_t *v2; // x9
  unsigned __int64 v3; // x10
  int v4; // w11
  uint16x4_t *v5; // x11
  int32x4_t v6; // q0
  uint32x4_t v7; // q1
  unsigned __int64 v8; // x12
  int32x4_t v9; // q2
  int32x4_t v10; // q3
  int32x4_t v11; // q4
  __int64 v12; // x12
  int v13; // w13
  unsigned int v14; // w13

  v1 = *(result + 72);
  if ( !v1 )
  {
    *(result + 88) = 0;
    return result;
  }
  v2 = *(result + 16);
  if ( v1 > 7 )
  {
    v3 = v1 & 0xFFFFFFF8;
    v5 = v2 + 1;
    v6 = 0u;
    v7.n128_u64[0] = 0x100000001LL;
    v7.n128_u64[1] = 0x100000001LL;
    v8 = v3;
    v9 = 0u;
    do
    {
      v8 -= 8LL;
      v10 = vaddw_u16(v7, v5[-1]);
      v11 = vaddw_u16(v7, v5->n64_u64[0]);
      v6 = vsraq_n_u32(v6, v10, 1u);
      v9 = vsraq_n_u32(v9, v11, 1u);
      v5[-1].n64_u64[0] = vshrn_n_s32(v10, 1u).n64_u64[0];
      v5->n64_u64[0] = vshrn_n_s32(v11, 1u).n64_u64[0];
      v5 += 2;
    }
    while ( v8 );
    v4 = vaddvq_s32(vaddq_s32(v9, v6));
    if ( v3 == v1 )
      goto LABEL_9;
  }
  else
  {
    v3 = 0;
    v4 = 0;
  }
  do
  {
    v12 = v3;
    v13 = v2->n64_u16[v3++];
    v14 = (v13 + 1) >> 1;
    v4 += v14;
    v2->n64_u16[v12] = v14;
  }
  while ( v3 < v1 );
LABEL_9:
  *(result + 88) = v4;
  return result;
}

//----- (00000000008F1860) ----------------------------------------------------
// Alternative name is '_ZN5lzham37raw_quasi_adaptive_huffman_data_modelC1Ebjjj'
__int64 __fastcall lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v5; // w1

  v5 = a2 & 1;
  *(result + 94) = a4;
  *(result + 96) = a5;
  *(result + 77) = 0u;
  *(result + 48) = 0u;
  *(result + 64) = 0u;
  *(result + 16) = 0u;
  *(result + 32) = 0u;
  *result = 0u;
  *(result + 98) = v5;
  if ( a3 )
    return lzham::raw_quasi_adaptive_huffman_data_model::init2(result, v5, a3, a4, a5, 0);
  return result;
}

//----- (0000000000940394) ----------------------------------------------------
// Alternative name is '_ZN5lzham37raw_quasi_adaptive_huffman_data_modelD1Ev'
lzham *__fastcall lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model(lzham **a1)
{
  lzham *v1; // x20
  __int64 v3; // x8
  __int64 v4; // x8
  lzham *v5; // x0
  lzham *v6; // x0
  lzham *v7; // x0
  lzham *result; // x0

  v1 = a1[8];
  if ( v1 )
  {
    v3 = *(v1 + 21);
    if ( v3 && *(v3 - 4) == ~*(v3 - 8) )
      lzham::lzham_free((v3 - 16));
    v4 = *(v1 + 23);
    if ( v4 && *(v4 - 4) == ~*(v4 - 8) )
      lzham::lzham_free((v4 - 16));
    lzham::lzham_free(v1);
  }
  v5 = a1[6];
  if ( v5 )
    lzham::lzham_free(v5);
  v6 = a1[4];
  if ( v6 )
    lzham::lzham_free(v6);
  v7 = a1[2];
  if ( v7 )
    lzham::lzham_free(v7);
  result = *a1;
  if ( *a1 )
    return lzham::lzham_free(result);
  return result;
}

//----- (0000000000941A24) ----------------------------------------------------
__int64 __fastcall lzham::raw_quasi_adaptive_huffman_data_model::operator=(__int64 a1, __int64 a2)
{
  lzham::raw_quasi_adaptive_huffman_data_model::assign(a1, a2);
  return a1;
}
