//
// Group: lzhamlzcompressorstate
// Total functions: 21
//

//----- (00000000001ACFC0) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state::get_full_match_costs(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7,
        unsigned int a8)
{
  __int64 v8; // x9
  __int64 v9; // x11
  __int64 v10; // x12
  unsigned __int64 v11; // x8
  unsigned __int64 v12; // x8
  int v13; // w17
  __int64 v14; // x10
  __int64 v15; // x11
  int v16; // w14
  unsigned int v17; // w17
  unsigned __int64 v18; // x1
  int v19; // w4
  unsigned __int64 v20; // x3
  unsigned int v21; // w3
  __int64 v22; // x3

  v8 = *(result + 4);
  if ( a5 > 0xFFF )
  {
    if ( a5 >> 20 )
    {
      if ( HIBYTE(a5) )
      {
        if ( a5 >> 25 )
        {
          if ( a5 >> 26 )
            v9 = ((a5 - 0x4000000) >> 25) + 52;
          else
            v9 = ((a5 - 0x2000000) >> 24) + 50;
        }
        else
        {
          v9 = ((a5 - 0x1000000) >> 23) + 48;
        }
      }
      else
      {
        v9 = lzham::CLZBase::m_slot_tab2[a5 >> 16];
      }
    }
    else
    {
      v9 = lzham::CLZBase::m_slot_tab1[a5 >> 11];
    }
  }
  else
  {
    v9 = lzham::CLZBase::m_slot_tab0[a5];
  }
  v10 = lzham::CLZDecompBase::m_lzx_position_extra_bits[v9];
  v11 = lzham::g_prob_cost[*(result + 2 * v8 + 52)] + lzham::g_prob_cost[2048 - *(result + 2LL * a8 + 28)];
  if ( v10 <= 2 )
  {
    v12 = v11 + (v10 << 24);
    if ( a6 > a7 )
      return result;
    goto LABEL_18;
  }
  if ( v10 >= 5 )
    v11 += ((v10 << 24) - 0x4000000);
  v12 = v11
      + (*(*(result + 1120)
         + (lzham::CLZDecompBase::m_lzx_position_extra_mask[4 * v9]
          & 0xFu
          & (a5 - lzham::CLZDecompBase::m_lzx_position_base[4 * v9]))) << 24);
  if ( a6 <= a7 )
  {
LABEL_18:
    v13 = 8 * v9;
    v14 = 0;
    v15 = a4 + 8LL * a6;
    v16 = a6 - 258;
    v17 = v13 - 8;
    v18 = result + ((v8 > 6) << 7) + 864;
    do
    {
      if ( a6 + v14 < 9 )
      {
        v19 = a6 - 2 + v14;
        v20 = v12;
      }
      else if ( a6 + v14 < 258 )
      {
        v19 = 7;
        v20 = v12 + (*(*v18 + (a6 - 9 + v14)) << 24);
      }
      else
      {
        v21 = v16 + v14;
        if ( (v16 + v14) >= 0x100 )
        {
          if ( v21 >= 0x500 )
          {
            if ( v21 >> 8 >= 0x15 )
              v22 = 19;
            else
              v22 = 15;
          }
          else
          {
            v22 = 12;
          }
        }
        else
        {
          v22 = 9;
        }
        v20 = (v22 & 0xFFFFFFFF00FFFFFFLL | (*(*v18 + 249LL) << 24)) + v12;
        v19 = 7;
      }
      *(v15 + 8 * v14++) = v20 + (*(*(result + 480) + (v19 | v17) + 2) << 24);
    }
    while ( a6 - 1 + v14 < a7 );
  }
  return result;
}
// D8CA6C: using guessed type unsigned int lzham::g_prob_cost[2048];
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DFE468: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_extra_mask[512];
// E05A14: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab1[512];
// E0D45D: using guessed type unsigned __int8 lzham::CLZDecompBase::m_lzx_position_extra_bits[128];
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];

//----- (00000000001BCBB8) ----------------------------------------------------
// Alternative name is '_ZN5lzham12lzcompressor5stateC1Ev'
long double __fastcall lzham::lzcompressor::state::state(__int64 a1)
{
  __int128 v1; // q0

  *&v1 = 0x400040004000400LL;
  *(&v1 + 1) = 0x400040004000400LL;
  *(a1 + 28) = v1;
  *(a1 + 44) = v1;
  *(a1 + 60) = v1;
  *(a1 + 76) = v1;
  *(a1 + 92) = v1;
  *(a1 + 108) = v1;
  *(a1 + 124) = v1;
  *(a1 + 140) = v1;
  *(a1 + 156) = v1;
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(a1 + 176, 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(a1 + 304, 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(a1 + 432, 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(a1 + 560, 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(a1 + 688, 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(a1 + 816, 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(a1 + 944, 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(a1 + 1072, 0, 0, 0, 0);
  *(a1 + 24) = 0;
  *(a1 + 16) = 0x100000001LL;
  *a1 = xmmword_B995F0;
  return *&xmmword_B995F0;
}
// B995F0: using guessed type __int128 xmmword_B995F0;

//----- (000000000025DCC4) ----------------------------------------------------
unsigned __int64 __fastcall lzham::lzcompressor::state::get_cost(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // x9
  int v5; // w10
  __int64 v6; // x13
  int v7; // w8
  __int64 v8; // x11
  unsigned __int64 v9; // x8
  __int64 v10; // x13
  __int64 v11; // x12
  __int64 v12; // x12
  __int64 v13; // x10
  unsigned __int8 v14; // w8
  _QWORD *v15; // x9
  __int64 v16; // x11
  unsigned int v17; // w13
  __int64 v18; // x10
  __int64 v20; // x8
  __int64 v21; // x13
  unsigned __int64 v22; // x8
  int v23; // w9
  unsigned __int64 v24; // x10
  unsigned int v25; // w11
  unsigned __int64 v26; // x8
  __int64 v27; // x10
  unsigned __int16 *v28; // x13
  __int64 v29; // x14
  unsigned __int64 v30; // x9
  __int64 v31; // x10
  bool v32; // zf
  unsigned int v33; // w16
  __int64 v34; // x11
  bool v35; // vf
  unsigned int v36; // w10
  __int64 v37; // x10
  int v38; // w9
  bool v39; // cf
  __int64 v40; // x10
  __int64 v41; // x9
  unsigned __int8 v42; // w8

  v4 = *(a1 + 4);
  v5 = a4[1];
  v6 = a1 + 2 * v4;
  v7 = *(v6 + 28);
  if ( v5 > 0 )
    v7 = 2048 - v7;
  v8 = lzham::g_prob_cost[v7];
  if ( v5 <= 0 )
  {
    v12 = *a4;
    v13 = *(a3 + 40);
    v14 = *(v13 + v12);
    if ( v4 > 6 )
    {
      v14 ^= *(v13 + ((v12 - *(a1 + 8)) & *(a3 + 24)));
      v15 = (a1 + 352);
    }
    else
    {
      v15 = (a1 + 224);
    }
    return v8 + (*(*v15 + v14) << 24);
  }
  v9 = a4[2];
  v10 = *(v6 + 52);
  if ( (v9 & 0x80000000) == 0 )
  {
    if ( v9 > 0xFFF )
    {
      if ( v9 >> 20 )
      {
        if ( HIBYTE(a4[2]) )
        {
          if ( v9 >> 25 )
          {
            if ( v9 >> 26 )
              v11 = ((v9 - 0x4000000) >> 25) + 52;
            else
              v11 = ((v9 - 0x2000000) >> 24) + 50;
          }
          else
          {
            v11 = ((v9 - 0x1000000) >> 23) + 48;
          }
        }
        else
        {
          v11 = lzham::CLZBase::m_slot_tab2[v9 >> 16];
        }
      }
      else
      {
        v11 = lzham::CLZBase::m_slot_tab1[v9 >> 11];
      }
    }
    else
    {
      v11 = lzham::CLZBase::m_slot_tab0[v9];
    }
    v33 = v5 - 9;
    v34 = lzham::g_prob_cost[v10] + v8;
    if ( v5 < 9 )
    {
      v38 = v5 - 2;
    }
    else
    {
      v35 = __OFSUB__(v5, 258);
      v36 = v5 - 258;
      if ( ((v36 & 0x80000000) != 0) != v35 )
      {
        v34 += *(*(a1 + ((v4 > 6) << 7) + 864) + v33) << 24;
      }
      else
      {
        if ( v36 >= 0x100 )
        {
          if ( v36 >= 0x500 )
          {
            v39 = v36 >> 8 >= 0x15;
            v37 = 15;
            if ( v39 )
              v37 = 19;
          }
          else
          {
            v37 = 12;
          }
        }
        else
        {
          v37 = 9;
        }
        v34 += v37 & 0xFFFFFFFF00FFFFFFLL | (*(*(a1 + ((v4 > 6) << 7) + 864) + 249LL) << 24);
      }
      v38 = 7;
    }
    v40 = lzham::CLZDecompBase::m_lzx_position_extra_bits[v11];
    v41 = v34 + (*(*(a1 + 480) + (v38 | (8 * v11 - 8)) + 2) << 24);
    if ( v40 <= 2 )
      return v41 + (v40 << 24);
    v42 = v9 - *&lzham::CLZDecompBase::m_lzx_position_base[4 * v11];
    if ( v40 >= 5 )
      v41 += ((v40 << 24) - 0x4000000);
    return v41 + (*(*(a1 + 1120) + (lzham::CLZDecompBase::m_lzx_position_extra_mask[4 * v11] & 0xFu & v42)) << 24);
  }
  v16 = lzham::g_prob_cost[(2048 - v10)] + v8;
  if ( v9 != -1 )
  {
    v17 = v5 - 258;
    if ( v5 < 258 )
    {
      v24 = *(*(a1 + ((v4 > 6) << 7) + 608) + (v5 - 2)) << 24;
    }
    else
    {
      if ( v17 >= 0x100 )
      {
        if ( v17 >= 0x500 )
        {
          v18 = 15;
          if ( v17 >> 8 >= 0x15 )
            v18 = 19;
        }
        else
        {
          v18 = 12;
        }
      }
      else
      {
        v18 = 9;
      }
      v24 = v18 & 0xFFFFFFFF00FFFFFFLL | (*(*(a1 + ((v4 > 6) << 7) + 608) + 256LL) << 24);
    }
    v28 = (a1 + 2 * v4);
    v29 = v28[62];
    v30 = v24 + v16 + lzham::g_prob_cost[v28[38]];
    if ( v9 == -2 )
      return v30 + lzham::g_prob_cost[(2048 - v29)];
    v31 = v28[74];
    v32 = v9 == -3;
    v22 = v30 + lzham::g_prob_cost[v29];
    if ( !v32 )
      return v22 + lzham::g_prob_cost[v31];
    v23 = 2048 - v31;
    return v22 + lzham::g_prob_cost[v23];
  }
  v20 = a1 + 2 * v4;
  v21 = *(v20 + 100);
  v22 = v16 + lzham::g_prob_cost[2048 - *(v20 + 76)];
  if ( v5 == 1 )
  {
    v23 = 2048 - v21;
    return v22 + lzham::g_prob_cost[v23];
  }
  v25 = v5 - 258;
  v26 = v22 + lzham::g_prob_cost[v21];
  if ( v5 < 258 )
    return v26 + (*(*(a1 + ((v4 > 6) << 7) + 608) + (v5 - 2)) << 24);
  if ( v25 >= 0x100 )
  {
    if ( v25 >= 0x500 )
    {
      v27 = 15;
      if ( v25 >> 8 >= 0x15 )
        v27 = 19;
    }
    else
    {
      v27 = 12;
    }
  }
  else
  {
    v27 = 9;
  }
  return (v27 & 0xFFFFFFFF00FFFFFFLL | (*(*(a1 + ((v4 > 6) << 7) + 608) + 256LL) << 24)) + v26;
}
// D8CA6C: using guessed type unsigned int lzham::g_prob_cost[2048];
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DFE468: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_extra_mask[512];
// E05A14: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab1[512];
// E0D45D: using guessed type unsigned __int8 lzham::CLZDecompBase::m_lzx_position_extra_bits[128];
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];

//----- (00000000002783B4) ----------------------------------------------------
__n128 __fastcall lzham::lzcompressor::state::reset(__int64 a1)
{
  __int128 v1; // q0
  __n128 result; // q0

  *&v1 = 0x400040004000400LL;
  *(&v1 + 1) = 0x400040004000400LL;
  *(a1 + 44) = 0x400040004000400LL;
  *a1 = 0;
  *(a1 + 24) = 0;
  *(a1 + 28) = v1;
  *(a1 + 52) = 1024;
  *(a1 + 54) = v1;
  *(a1 + 70) = v1;
  *(a1 + 86) = v1;
  *(a1 + 102) = v1;
  *(a1 + 118) = v1;
  *(a1 + 134) = v1;
  *(a1 + 150) = v1;
  *(a1 + 166) = 67109888;
  *(a1 + 170) = 1024;
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 560);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 816);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 688);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 944);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 432);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 1072);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 176);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 304);
  result.n128_u64[0] = 0x100000001LL;
  result.n128_u64[1] = 0x100000001LL;
  *(a1 + 8) = result;
  return result;
}

//----- (00000000003B718C) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state::update_match_hist(__int64 result, int a2)
{
  int v2; // w8
  __int64 v3; // x9

  v2 = *(result + 16);
  v3 = *(result + 8);
  *(result + 8) = a2;
  *(result + 20) = v2;
  *(result + 12) = v3;
  return result;
}

//----- (00000000003E9904) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state::find_match_dist(_DWORD *a1, int a2)
{
  if ( a1[2] == a2 )
    return 0;
  if ( a1[3] == a2 )
    return 1;
  if ( a1[4] == a2 )
    return 2;
  if ( a1[5] == a2 )
    return 3;
  return 0xFFFFFFFFLL;
}

//----- (000000000044C628) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state::get_rep_match_costs(
        __int64 result,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        unsigned int a7)
{
  unsigned __int64 v7; // x10
  unsigned __int16 *v8; // x11
  __int64 v9; // x14
  unsigned __int64 v10; // x12
  __int64 v11; // x8
  __int64 v12; // x13
  unsigned __int64 v13; // x11
  __int64 v14; // x10
  __int64 v15; // x10
  unsigned __int64 v16; // x11
  __int64 v17; // x12
  __int64 v18; // x10
  _QWORD *v19; // x8
  __int64 v20; // x10
  unsigned __int64 v21; // x11
  unsigned int v22; // w13
  unsigned __int64 v23; // x14
  unsigned __int64 v24; // x13
  bool v25; // cc
  __int64 v26; // x13
  __int64 v27; // x12
  __int64 v28; // x10
  _QWORD *v29; // x8
  __int64 v30; // x10
  unsigned __int64 v31; // x11
  unsigned int v32; // w13
  unsigned __int64 v33; // x14
  unsigned __int64 v34; // x13
  __int64 v35; // x13

  v7 = *(result + 4);
  v8 = (result + 2 * v7);
  v9 = v8[38];
  v10 = lzham::g_prob_cost[2048 - v8[26]] + lzham::g_prob_cost[2048 - *(result + 2LL * a7 + 28)];
  v11 = v7 > 6;
  if ( a4 )
  {
    v12 = v8[62];
    v13 = v10 + lzham::g_prob_cost[v9];
    if ( a4 == 1 )
    {
      v14 = (2048 - v12);
      if ( a5 > a6 )
        return result;
    }
    else
    {
      v14 = *(result + 2 * v7 + 148);
      v13 += lzham::g_prob_cost[v12];
      if ( a4 == 2 )
        v14 = (2048 - v14);
      if ( a5 > a6 )
        return result;
    }
    v27 = lzham::g_prob_cost[v14];
    v28 = result + (v11 << 7);
    v29 = (a3 + 8LL * a5);
    v30 = v28 + 608;
    v31 = v13 + v27;
    v32 = a5 - 258;
    if ( a5 >= 258 )
      goto LABEL_29;
LABEL_25:
    v33 = v31;
    v34 = *(*v30 + (a5 - 2)) << 24;
    while ( 1 )
    {
      v25 = a5++ < a6;
      *v29++ = v34 + v33;
      if ( !v25 )
        break;
      v32 = a5 - 258;
      if ( a5 < 258 )
        goto LABEL_25;
LABEL_29:
      if ( v32 >= 0x100 )
      {
        if ( v32 >= 0x500 )
        {
          if ( v32 >> 8 >= 0x15 )
            v35 = 19;
          else
            v35 = 15;
        }
        else
        {
          v35 = 12;
        }
      }
      else
      {
        v35 = 9;
      }
      v34 = v35 + v31;
      v33 = *(*v30 + 256LL) << 24;
    }
  }
  else
  {
    v15 = v8[50];
    v16 = v10 + lzham::g_prob_cost[(2048 - v9)];
    if ( a5 == 1 )
    {
      a5 = 2;
      *(a3 + 8) = v16 + lzham::g_prob_cost[(2048 - v15)];
    }
    if ( a5 <= a6 )
    {
      v17 = lzham::g_prob_cost[v15];
      v18 = result + (v11 << 7);
      v19 = (a3 + 8LL * a5);
      v20 = v18 + 608;
      v21 = v16 + v17;
      v22 = a5 - 258;
      if ( a5 >= 258 )
        goto LABEL_13;
LABEL_9:
      v23 = v21;
      v24 = *(*v20 + (a5 - 2)) << 24;
      while ( 1 )
      {
        v25 = a5++ < a6;
        *v19++ = v24 + v23;
        if ( !v25 )
          break;
        v22 = a5 - 258;
        if ( a5 < 258 )
          goto LABEL_9;
LABEL_13:
        if ( v22 >= 0x100 )
        {
          if ( v22 >= 0x500 )
          {
            if ( v22 >> 8 >= 0x15 )
              v26 = 19;
            else
              v26 = 15;
          }
          else
          {
            v26 = 12;
          }
        }
        else
        {
          v26 = 9;
        }
        v24 = v26 + v21;
        v23 = *(*v20 + 256LL) << 24;
      }
    }
  }
  return result;
}
// D8CA6C: using guessed type unsigned int lzham::g_prob_cost[2048];

//----- (00000000005F7D5C) ----------------------------------------------------
long double __fastcall lzham::lzcompressor::state::start_of_block(__int64 a1, __int64 a2, int a3)
{
  *a1 = a3;
  *(a1 + 20) = 1;
  *(a1 + 24) = a3;
  *(a1 + 4) = xmmword_B99F50;
  return *&xmmword_B99F50;
}
// B99F50: using guessed type __int128 xmmword_B99F50;

//----- (000000000061046C) ----------------------------------------------------
__n128 __fastcall lzham::lzcompressor::state::clear(__int64 a1)
{
  __n128 result; // q0

  *a1 = 0;
  *(a1 + 24) = 0;
  lzham::raw_quasi_adaptive_huffman_data_model::clear(a1 + 560);
  lzham::raw_quasi_adaptive_huffman_data_model::clear(a1 + 816);
  lzham::raw_quasi_adaptive_huffman_data_model::clear(a1 + 688);
  lzham::raw_quasi_adaptive_huffman_data_model::clear(a1 + 944);
  lzham::raw_quasi_adaptive_huffman_data_model::clear(a1 + 432);
  lzham::raw_quasi_adaptive_huffman_data_model::clear(a1 + 1072);
  lzham::raw_quasi_adaptive_huffman_data_model::clear(a1 + 176);
  lzham::raw_quasi_adaptive_huffman_data_model::clear(a1 + 304);
  result.n128_u64[0] = 0x100000001LL;
  result.n128_u64[1] = 0x100000001LL;
  *(a1 + 8) = result;
  return result;
}

//----- (000000000065A740) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state::advance(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // x9
  int v5; // w8
  __int64 v8; // x11
  _WORD *v9; // x10
  unsigned __int64 v10; // x22
  unsigned int v11; // w10
  _WORD *v12; // x11
  unsigned int v13; // t1
  __int64 v14; // x23
  __int64 v15; // x10
  __int64 v16; // x8
  unsigned int v17; // w1
  __int16 v18; // w12
  __int64 v19; // x10
  _WORD *v20; // x11
  __int64 v21; // x0
  unsigned int v22; // w8
  int v23; // w8
  _WORD *v24; // x10
  unsigned int v25; // w11
  unsigned int v26; // t1
  __int64 v27; // x8
  __int64 v28; // x9
  _WORD *v29; // x10
  __int64 v30; // x0
  _WORD *v31; // x9
  unsigned int v32; // w10
  unsigned int v33; // t1
  int v34; // w10
  unsigned int v35; // w12
  bool v36; // cc
  int v37; // w8
  int v38; // w25
  int v39; // w24
  __int64 v40; // x0
  unsigned int v41; // w21
  __int64 v42; // x0
  unsigned int v43; // w11
  int v44; // w9
  __int64 v45; // x10
  unsigned int v46; // w8
  __int64 result; // x0

  v4 = *(a1 + 4);
  v5 = a4[1];
  v8 = a1 + 2 * v4;
  v9 = (v8 + 28);
  if ( v5 <= 0 )
  {
    *v9 = *(v8 + 28) + ((2048 - *(v8 + 28)) >> 5);
    v15 = *a4;
    v16 = *(a3 + 40);
    v17 = *(v16 + v15);
    if ( v4 > 6 )
    {
      if ( (lzham::raw_quasi_adaptive_huffman_data_model::update_sym(
              a1 + 304,
              *(v16 + ((v15 - *(a1 + 8)) & *(a3 + 24))) ^ v17)
          & 1) == 0 )
        return 0;
    }
    else if ( (lzham::raw_quasi_adaptive_huffman_data_model::update_sym(a1 + 176, v17) & 1) == 0 )
    {
      return 0;
    }
    v22 = *(a1 + 4);
    if ( v22 >= 4 )
    {
      if ( v22 > 9 )
        v23 = v22 - 6;
      else
        v23 = v22 - 3;
    }
    else
    {
      v23 = 0;
    }
  }
  else
  {
    *v9 = *(v8 + 28) - (*(v8 + 28) >> 5);
    v10 = a4[2];
    v13 = *(v8 + 52);
    v12 = (v8 + 52);
    v11 = v13;
    if ( (v10 & 0x80000000) == 0 )
    {
      *v12 = v11 + ((2048 - v11) >> 5);
      if ( v10 > 0xFFF )
      {
        if ( v10 >> 20 )
        {
          if ( BYTE3(v10) )
          {
            if ( v10 >> 25 )
            {
              if ( v10 >> 26 )
                v14 = ((v10 - 0x4000000) >> 25) + 52;
              else
                v14 = ((v10 - 0x2000000) >> 24) + 50;
            }
            else
            {
              v14 = ((v10 - 0x1000000) >> 23) + 48;
            }
          }
          else
          {
            v14 = lzham::CLZBase::m_slot_tab2[v10 >> 16];
          }
        }
        else
        {
          v14 = lzham::CLZBase::m_slot_tab1[v10 >> 11];
        }
      }
      else
      {
        v14 = lzham::CLZBase::m_slot_tab0[v10];
      }
      v35 = v5 - 9;
      v36 = v5 <= 8;
      v37 = v5 - 2;
      v38 = *&lzham::CLZDecompBase::m_lzx_position_base[4 * v14];
      v39 = *&lzham::CLZDecompBase::m_lzx_position_extra_mask[4 * v14];
      if ( !v36 )
        v37 = 7;
      v40 = a1 + 432;
      if ( v36 )
        v41 = -1;
      else
        v41 = v35;
      if ( (lzham::raw_quasi_adaptive_huffman_data_model::update_sym(v40, ((8 * v14 - 8) | v37) + 2) & 1) == 0 )
        return 0;
      if ( (v41 & 0x80000000) == 0 )
      {
        v42 = a1 + ((*(a1 + 4) > 6u) << 7) + 816;
        if ( a4[1] < 258 )
        {
          if ( (lzham::raw_quasi_adaptive_huffman_data_model::update_sym(v42, v41) & 1) == 0 )
            return 0;
        }
        else if ( (lzham::raw_quasi_adaptive_huffman_data_model::update_sym(v42, 0xF9u) & 1) == 0 )
        {
          return 0;
        }
      }
      if ( lzham::CLZDecompBase::m_lzx_position_extra_bits[v14] < 3u
        || (lzham::raw_quasi_adaptive_huffman_data_model::update_sym(a1 + 1072, v39 & (v10 - v38) & 0xF) & 1) != 0 )
      {
        v43 = *(a1 + 4);
        v44 = *(a1 + 16);
        v45 = *(a1 + 8);
        *(a1 + 8) = a4[2];
        if ( v43 >= 7 )
          v23 = 10;
        else
          v23 = 7;
        *(a1 + 20) = v44;
        *(a1 + 12) = v45;
        goto LABEL_64;
      }
      return 0;
    }
    v18 = v11 - (v11 >> 5);
    v19 = a1 + 2 * v4;
    *v12 = v18;
    v20 = (v19 + 76);
    if ( v10 != -1 )
    {
      v21 = a1 + ((v4 > 6) << 7) + 560;
      *v20 = *(v19 + 76) + ((2048 - *(v19 + 76)) >> 5);
      if ( v5 < 258 )
      {
        if ( (lzham::raw_quasi_adaptive_huffman_data_model::update_sym(v21, v5 - 2) & 1) == 0 )
          return 0;
      }
      else if ( (lzham::raw_quasi_adaptive_huffman_data_model::update_sym(v21, 0x100u) & 1) == 0 )
      {
        return 0;
      }
      v27 = *(a1 + 4);
      v28 = a1 + 2 * v27;
      v29 = (v28 + 124);
      if ( v10 == -2 )
      {
        *v29 = *(v28 + 124) - (*(v28 + 124) >> 5);
        *(a1 + 8) = vrev64_s32(*(a1 + 8));
      }
      else
      {
        *v29 = *(v28 + 124) + ((2048 - *(v28 + 124)) >> 5);
        v33 = *(v28 + 148);
        v31 = (v28 + 148);
        v32 = v33;
        if ( v10 == -3 )
        {
          *v31 = v32 - (v32 >> 5);
          v34 = *(a1 + 16);
          *(a1 + 12) = *(a1 + 8);
          *(a1 + 8) = v34;
        }
        else
        {
          *v31 = v32 + ((2048 - v32) >> 5);
          *(a1 + 8) = vextq_s8(*(a1 + 8), *(a1 + 8), 0xCu);
        }
      }
      if ( v27 >= 7 )
        v23 = 11;
      else
        v23 = 8;
      goto LABEL_64;
    }
    *v20 = *(v19 + 76) - (*(v19 + 76) >> 5);
    v26 = *(v19 + 100);
    v24 = (v19 + 100);
    v25 = v26;
    if ( v5 == 1 )
    {
      *v24 = v25 - (v25 >> 5);
      if ( v4 >= 7 )
        v23 = 11;
      else
        v23 = 9;
    }
    else
    {
      v30 = a1 + ((v4 > 6) << 7) + 560;
      *v24 = v25 + ((2048 - v25) >> 5);
      if ( v5 < 258 )
      {
        if ( (lzham::raw_quasi_adaptive_huffman_data_model::update_sym(v30, v5 - 2) & 1) == 0 )
          return 0;
      }
      else if ( (lzham::raw_quasi_adaptive_huffman_data_model::update_sym(v30, 0x100u) & 1) == 0 )
      {
        return 0;
      }
      if ( *(a1 + 4) >= 7u )
        v23 = 11;
      else
        v23 = 8;
    }
  }
LABEL_64:
  *(a1 + 4) = v23;
  v46 = a4[1];
  result = 1;
  if ( v46 <= 1 )
    v46 = 1;
  *a1 = v46 + *a4;
  return result;
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DFE468: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_extra_mask[512];
// E05A14: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab1[512];
// E0D45D: using guessed type unsigned __int8 lzham::CLZDecompBase::m_lzx_position_extra_bits[128];
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];

//----- (0000000000669D00) ----------------------------------------------------
unsigned __int64 __fastcall lzham::lzcompressor::state::get_len2_match_cost(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // x9
  __int64 v6; // x10
  unsigned __int64 v7; // x8
  __int64 v9; // x9
  int v10; // w11
  int v11; // w9
  unsigned __int8 v12; // w11

  if ( a4 > 0xFFF )
  {
    if ( a4 >> 20 )
    {
      if ( HIBYTE(a4) )
      {
        if ( a4 >> 25 )
        {
          if ( a4 >> 26 )
            v5 = ((a4 - 0x4000000) >> 25) + 52;
          else
            v5 = ((a4 - 0x2000000) >> 24) + 50;
        }
        else
        {
          v5 = ((a4 - 0x1000000) >> 23) + 48;
        }
      }
      else
      {
        v5 = lzham::CLZBase::m_slot_tab2[a4 >> 16];
      }
    }
    else
    {
      v5 = lzham::CLZBase::m_slot_tab1[a4 >> 11];
    }
  }
  else
  {
    v5 = lzham::CLZBase::m_slot_tab0[a4];
  }
  v6 = lzham::CLZDecompBase::m_lzx_position_extra_bits[v5];
  v7 = lzham::g_prob_cost[*(a1 + 2LL * *(a1 + 4) + 52)]
     + lzham::g_prob_cost[2048 - *(a1 + 2LL * a5 + 28)]
     + (*(*(a1 + 480) + (8 * v5 - 6)) << 24);
  if ( v6 <= 2 )
    return v7 + (v6 << 24);
  v9 = 4 * v5;
  v10 = *&lzham::CLZDecompBase::m_lzx_position_base[v9];
  v11 = *&lzham::CLZDecompBase::m_lzx_position_extra_mask[v9];
  v12 = a4 - v10;
  if ( v6 >= 5 )
    v7 += ((v6 << 24) - 0x4000000);
  return v7 + (*(*(a1 + 1120) + (v11 & 0xFu & v12)) << 24);
}
// D8CA6C: using guessed type unsigned int lzham::g_prob_cost[2048];
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DFE468: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_extra_mask[512];
// E05A14: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab1[512];
// E0D45D: using guessed type unsigned __int8 lzham::CLZDecompBase::m_lzx_position_extra_bits[128];
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];

//----- (00000000006BCA90) ----------------------------------------------------
unsigned __int64 __fastcall lzham::lzcompressor::state::get_lit_cost(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v6; // x10
  unsigned __int8 v7; // w9
  _QWORD *v8; // x10

  v6 = *(a3 + 40);
  v7 = *(v6 + a4);
  if ( *(a1 + 4) > 6u )
  {
    v7 ^= *(v6 + ((a4 - *(a1 + 8)) & *(a3 + 24)));
    v8 = (a1 + 352);
  }
  else
  {
    v8 = (a1 + 224);
  }
  return lzham::g_prob_cost[*(a1 + 2LL * a6 + 28)] + (*(*v8 + v7) << 24);
}
// D8CA6C: using guessed type unsigned int lzham::g_prob_cost[2048];

//----- (000000000072BE80) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state::encode_eob(__int64 a1, __int64 a2)
{
  if ( (lzham::symbol_codec::encode(a2, 1u, (a1 + 2LL * *(a1 + 4) + 28), 1) & 1) != 0
    && (lzham::symbol_codec::encode(a2, 0, (a1 + 2LL * *(a1 + 4) + 52), 1) & 1) != 0 )
  {
    return lzham::symbol_codec::encode(a2, 0, a1 + 432);
  }
  else
  {
    return 0;
  }
}

//----- (0000000000751610) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state::print(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  unsigned int v5; // w21
  int v9; // w23
  int v10; // w24
  _BOOL4 v11; // w25
  unsigned __int64 cost; // x0
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  int v16; // w2
  unsigned __int64 v17; // x21
  int v18; // w8
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x1
  __int64 v23; // x2
  const char *v24; // x0
  unsigned int v25; // w9
  unsigned int v26; // w10
  __int64 v27; // x11
  __int64 v28; // x8
  __int64 v29; // x9
  __int64 v30; // x3
  __int64 result; // x0
  unsigned int v32; // w22
  int v33; // w24
  int v34; // w23
  unsigned int v35; // w8

  v5 = *a5;
  if ( (*a5 - a1[6]) < 1 )
    v9 = 0;
  else
    v9 = *(*(a4 + 40) + v5 - 1);
  v10 = a1[1];
  v11 = a5[1] > 0;
  cost = lzham::lzcompressor::state::get_cost(a1, a3, a4, a5);
  __printf(
    "  pos: %u, state: %u, match_pred: %u, is_match_model_index: %u, is_match: %u, cost: %f\n",
    v5,
    v10,
    v9,
    v10,
    v11,
    (cost * 0.000000059605));
  v16 = a5[1];
  if ( v16 <= 0 )
  {
    v20 = *a5;
    v21 = *(a4 + 40);
    v22 = *(v21 + v20);
    if ( a1[1] > 6u )
    {
      v13 = *(v21 + ((v20 - a1[2]) & *(a4 + 24)));
      if ( (v22 - 32) >= 0x60 )
        v23 = 46;
      else
        v23 = *(v21 + v20);
      v15 = v13 ^ v22;
      if ( (v13 - 32) >= 0x60 )
        v14 = 46;
      else
        v14 = *(v21 + ((v20 - a1[2]) & *(a4 + 24)));
      v24 = "***Delta lit: %u '%c', Mismatch: %u '%c', Delta: 0x%02X\n";
    }
    else
    {
      if ( (v22 - 32) >= 0x60 )
        v23 = 46;
      else
        v23 = *(v21 + v20);
      v24 = "---Regular lit: %u '%c'\n";
    }
    return __printf(v24, v22, v23, v13, v14, v15);
  }
  v17 = a5[2];
  v18 = v17;
  if ( (v17 & 0x80000000) != 0 )
    v18 = a1[~v17 + 2];
  if ( *(a4 + 36) >= v18 )
  {
    v26 = *(a4 + 24);
    v25 = *(a4 + 28);
    v27 = *(a4 + 40);
    v19 = 0;
    v28 = v27 + ((v25 - v18) & v26);
    v29 = v27 + (v26 & v25);
    do
    {
      if ( *(v28 + v19) != *(v29 + v19) )
        break;
      ++v19;
    }
    while ( v19 != 257 );
    if ( (v17 & 0x80000000) != 0 )
      goto LABEL_21;
  }
  else
  {
    LODWORD(v19) = 0;
    if ( (v17 & 0x80000000) != 0 )
    {
LABEL_21:
      if ( v17 == -1 )
      {
        if ( v16 == 1 )
          result = __puts("!!!Rep 0 len1");
        else
          result = __printf("!!!Rep 0 full len %u\n", v16);
      }
      else
      {
        result = __printf("!!!Rep %u full len %u\n", ~v17, v16);
      }
      goto LABEL_46;
    }
  }
  if ( v17 > 0xFFF )
  {
    if ( v17 >> 20 )
    {
      if ( BYTE3(v17) )
      {
        if ( v17 >> 25 )
        {
          if ( v17 >> 26 )
            v30 = ((v17 - 0x4000000) >> 25) + 52;
          else
            v30 = ((v17 - 0x2000000) >> 24) + 50;
        }
        else
        {
          v30 = ((v17 - 0x1000000) >> 23) + 48;
        }
      }
      else
      {
        v30 = lzham::CLZBase::m_slot_tab2[v17 >> 16];
      }
    }
    else
    {
      v30 = lzham::CLZBase::m_slot_tab1[v17 >> 11];
    }
  }
  else
  {
    v30 = lzham::CLZBase::m_slot_tab0[v17];
  }
  v32 = lzham::CLZDecompBase::m_lzx_position_extra_bits[v30];
  v33 = *&lzham::CLZDecompBase::m_lzx_position_base[4 * v30];
  v34 = *&lzham::CLZDecompBase::m_lzx_position_extra_mask[4 * v30];
  __printf("^^^Full match Len %u Dist %u, Slot %u, ExtraBits: %u", v16, v17, v30, v32);
  if ( v32 >= 3 )
    __printf("  (Low 4 bits: %u vs. %u)", a5[2] & 0xF, v34 & (v17 - v33) & 0xF);
  result = __putchar(10);
LABEL_46:
  v35 = a5[1];
  if ( v35 <= 1 )
    v35 = 1;
  v23 = v19 - v35;
  if ( v19 > v35 )
  {
    v24 = "  TRUNCATED match, actual len is %u, shortened by %u\n";
    v22 = v19;
    return __printf(v24, v22, v23, v13, v14, v15);
  }
  return result;
}
// 75193C: variable 'v13' is possibly undefined
// 75193C: variable 'v14' is possibly undefined
// 75193C: variable 'v15' is possibly undefined
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DFE468: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_extra_mask[512];
// E05A14: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab1[512];
// E0D45D: using guessed type unsigned __int8 lzham::CLZDecompBase::m_lzx_position_extra_bits[128];
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];

//----- (00000000007696DC) ----------------------------------------------------
long double __fastcall lzham::lzcompressor::state::reset_state_partial(__int64 a1)
{
  *(a1 + 20) = 1;
  *(a1 + 4) = xmmword_B99F50;
  return *&xmmword_B99F50;
}
// B99F50: using guessed type __int128 xmmword_B99F50;

//----- (00000000008BA4E8) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state::reset_update_rate(__int64 a1)
{
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 176);
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 304);
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 432);
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 560);
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 688);
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 816);
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 944);
  return lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 1072);
}

//----- (00000000008BE788) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state::encode_reset_state_partial(__int64 a1, __int64 a2)
{
  unsigned int v4; // w21

  if ( (lzham::symbol_codec::encode(a2, 1u, (a1 + 2LL * *(a1 + 4) + 28), 1) & 1) == 0 )
    return 0;
  v4 = 0;
  if ( (lzham::symbol_codec::encode(a2, 0, (a1 + 2LL * *(a1 + 4) + 52), 1) & 1) != 0 )
  {
    v4 = 1;
    if ( (lzham::symbol_codec::encode(a2, 1u, a1 + 432) & 1) != 0 )
    {
      *(a1 + 20) = 1;
      *(a1 + 4) = xmmword_B99F50;
      return v4;
    }
    return 0;
  }
  return v4;
}
// B99F50: using guessed type __int128 xmmword_B99F50;

//----- (00000000008EB2C0) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state::get_pred_char(__int64 a1, __int64 a2, int a3, int a4)
{
  if ( a3 - *(a1 + 24) >= a4 )
    return *(*(a2 + 40) + (a3 - a4));
  else
    return 0;
}

//----- (000000000091D8F0) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state::init(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v6; // x23
  char v9; // w8
  __int64 result; // x0
  __int128 v11; // q0

  v6 = a1 + 560;
  *a1 = 0;
  v9 = lzham::raw_quasi_adaptive_huffman_data_model::init2(a1 + 560, 1, 257, a3, a4, 0);
  result = 0;
  if ( (v9 & 1) != 0 )
  {
    if ( (lzham::raw_quasi_adaptive_huffman_data_model::assign(a1 + 688, v6) & 1) != 0
      && (lzham::raw_quasi_adaptive_huffman_data_model::init2(a1 + 816, 1, 250, a3, a4, 0) & 1) != 0
      && (lzham::raw_quasi_adaptive_huffman_data_model::assign(a1 + 944, a1 + 816) & 1) != 0
      && (lzham::raw_quasi_adaptive_huffman_data_model::init2(a1 + 432, 1, (8 * *(a2 + 8) - 6), a3, a4, 0) & 1) != 0
      && (lzham::raw_quasi_adaptive_huffman_data_model::init2(a1 + 1072, 1, 16, a3, a4, 0) & 1) != 0
      && (lzham::raw_quasi_adaptive_huffman_data_model::init2(a1 + 176, 1, 256, a3, a4, 0) & 1) != 0
      && (lzham::raw_quasi_adaptive_huffman_data_model::init2(a1 + 304, 1, 256, a3, a4, 0) & 1) != 0 )
    {
      *&v11 = 0x100000001LL;
      *(&v11 + 1) = 0x100000001LL;
      *(a1 + 8) = v11;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

//----- (0000000000979230) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state::encode(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  unsigned __int16 *v9; // x2
  char v10; // w8
  __int64 result; // x0
  unsigned __int64 v12; // x23
  __int64 v13; // x24
  __int64 v14; // x9
  __int64 v15; // x8
  unsigned int v16; // w1
  unsigned int v17; // w22
  unsigned __int16 *v18; // x2
  char v19; // w8
  int v20; // w8
  unsigned int v21; // w8
  unsigned int v22; // w1
  unsigned int v23; // w2
  unsigned int v24; // w8
  int v25; // w8
  unsigned __int16 *v26; // x2
  bool v27; // cf
  char v28; // w8
  int v29; // w8
  unsigned int v30; // w8
  unsigned int v31; // w1
  unsigned int v32; // w2
  int v33; // w11
  int v34; // w26
  int v35; // w25
  int v36; // w8
  unsigned int v37; // w22
  __int64 v38; // x2
  unsigned int v39; // w8
  unsigned int v40; // w1
  unsigned int v41; // w2
  unsigned int v42; // w11
  int v43; // w9
  int v44; // w8
  unsigned int v45; // w2
  unsigned int v46; // w22
  unsigned int v47; // w11
  int v48; // w9
  __int64 v49; // x10
  unsigned int v50; // w11
  int v51; // w9
  int v52; // w8
  unsigned __int16 *v53; // x2
  char v54; // w8
  unsigned __int16 *v55; // x2
  int v56; // w9
  char v57; // w8
  unsigned int v58; // w11
  int v59; // w9
  int v60; // w8
  unsigned int v61; // w8

  if ( (lzham::symbol_codec::encode(a2, a5[1] > 0, (a1 + 2LL * *(a1 + 4) + 28), 1) & 1) == 0 )
    return 0;
  if ( a5[1] > 0 )
  {
    v9 = (a1 + 2LL * *(a1 + 4) + 52);
    if ( (a5[2] & 0x80000000) == 0 )
    {
      v10 = lzham::symbol_codec::encode(a2, 0, v9, 1);
      result = 0;
      if ( (v10 & 1) == 0 )
        return result;
      v12 = a5[2];
      if ( v12 > 0xFFF )
      {
        if ( v12 >> 20 )
        {
          if ( HIBYTE(a5[2]) )
          {
            if ( v12 >> 25 )
            {
              if ( v12 >> 26 )
                v13 = ((v12 - 0x4000000) >> 25) + 52;
              else
                v13 = ((v12 - 0x2000000) >> 24) + 50;
            }
            else
            {
              v13 = ((v12 - 0x1000000) >> 23) + 48;
            }
          }
          else
          {
            v13 = lzham::CLZBase::m_slot_tab2[v12 >> 16];
          }
        }
        else
        {
          v13 = lzham::CLZBase::m_slot_tab1[v12 >> 11];
        }
      }
      else
      {
        v13 = lzham::CLZBase::m_slot_tab0[v12];
      }
      v33 = a5[1];
      v34 = *&lzham::CLZDecompBase::m_lzx_position_base[4 * v13];
      v35 = *&lzham::CLZDecompBase::m_lzx_position_extra_mask[4 * v13];
      v36 = v33 - 2;
      if ( v33 <= 8 )
      {
        v37 = -1;
      }
      else
      {
        v36 = 7;
        v37 = v33 - 9;
      }
      if ( (lzham::symbol_codec::encode(a2, (v36 | (8 * v13 - 8)) + 2, a1 + 432) & 1) == 0 )
        return 0;
      if ( (v37 & 0x80000000) == 0 )
      {
        v38 = a1 + ((*(a1 + 4) > 6u) << 7) + 816;
        if ( a5[1] < 258 )
        {
          if ( (lzham::symbol_codec::encode(a2, v37, v38) & 1) == 0 )
            return 0;
        }
        else
        {
          if ( (lzham::symbol_codec::encode(a2, 0xF9u, v38) & 1) == 0 )
            return 0;
          v39 = a5[1];
          v40 = v39 - 258;
          if ( v39 - 258 >= 0x100 )
          {
            if ( v40 >= 0x500 )
            {
              v42 = v40 >> 8;
              v43 = (v39 - 1538) | 0x6000;
              v44 = (v39 - 5634) | 0x70000;
              v40 = v40 >> 8 >= 0x15 ? v44 : v43;
              v41 = v42 >= 0x15 ? 19 : 15;
            }
            else
            {
              v40 = (v39 - 514) | 0x800;
              v41 = 12;
            }
          }
          else
          {
            v41 = 9;
          }
          if ( (lzham::symbol_codec::encode_bits(a2, v40, v41) & 1) == 0 )
            return 0;
        }
      }
      v45 = lzham::CLZDecompBase::m_lzx_position_extra_bits[v13];
      v46 = (v12 - v34) & v35;
      if ( v45 > 2 )
      {
        if ( (v45 < 5 || (lzham::symbol_codec::encode_bits(a2, v46 >> 4, v45 - 4) & 1) != 0)
          && (lzham::symbol_codec::encode(a2, v46 & 0xF, a1 + 1072) & 1) != 0 )
        {
          goto LABEL_71;
        }
      }
      else if ( (lzham::symbol_codec::encode_bits(a2, v46, v45) & 1) != 0 )
      {
LABEL_71:
        v47 = *(a1 + 4);
        v48 = *(a1 + 16);
        v49 = *(a1 + 8);
        *(a1 + 8) = a5[2];
        if ( v47 >= 7 )
          v25 = 10;
        else
          v25 = 7;
        *(a1 + 20) = v48;
        *(a1 + 12) = v49;
        goto LABEL_106;
      }
      return 0;
    }
    if ( (lzham::symbol_codec::encode(a2, 1u, v9, 1) & 1) == 0 )
      return 0;
    v17 = a5[2];
    v18 = (a1 + 2LL * *(a1 + 4) + 76);
    if ( v17 == -1 )
    {
      if ( (lzham::symbol_codec::encode(a2, 1u, v18, 1) & 1) == 0 )
        return 0;
      v26 = (a1 + 2LL * *(a1 + 4) + 100);
      if ( a5[1] == 1 )
      {
        if ( (lzham::symbol_codec::encode(a2, 1u, v26, 1) & 1) == 0 )
          return 0;
        v27 = *(a1 + 4) >= 7u;
        v25 = 9;
LABEL_103:
        if ( v27 )
          v25 = 11;
        goto LABEL_106;
      }
      v28 = lzham::symbol_codec::encode(a2, 0, v26, 1);
      result = 0;
      if ( (v28 & 1) == 0 )
        return result;
      v29 = a5[1];
      if ( v29 < 258 )
      {
        if ( (lzham::symbol_codec::encode(a2, v29 - 2, a1 + ((*(a1 + 4) > 6u) << 7) + 560) & 1) == 0 )
          return 0;
      }
      else
      {
        if ( (lzham::symbol_codec::encode(a2, 0x100u, a1 + ((*(a1 + 4) > 6u) << 7) + 560) & 1) == 0 )
          return 0;
        v30 = a5[1];
        v31 = v30 - 258;
        if ( v30 - 258 >= 0x100 )
        {
          if ( v31 >= 0x500 )
          {
            v58 = v31 >> 8;
            v59 = (v30 - 1538) | 0x6000;
            v60 = (v30 - 5634) | 0x70000;
            v31 = v31 >> 8 >= 0x15 ? v60 : v59;
            v32 = v58 >= 0x15 ? 19 : 15;
          }
          else
          {
            v31 = (v30 - 514) | 0x800;
            v32 = 12;
          }
        }
        else
        {
          v32 = 9;
        }
        if ( (lzham::symbol_codec::encode_bits(a2, v31, v32) & 1) == 0 )
          return 0;
      }
    }
    else
    {
      v19 = lzham::symbol_codec::encode(a2, 0, v18, 1);
      result = 0;
      if ( (v19 & 1) == 0 )
        return result;
      v20 = a5[1];
      if ( v20 < 258 )
      {
        if ( (lzham::symbol_codec::encode(a2, v20 - 2, a1 + ((*(a1 + 4) > 6u) << 7) + 560) & 1) == 0 )
          return 0;
      }
      else
      {
        if ( (lzham::symbol_codec::encode(a2, 0x100u, a1 + ((*(a1 + 4) > 6u) << 7) + 560) & 1) == 0 )
          return 0;
        v21 = a5[1];
        v22 = v21 - 258;
        if ( v21 - 258 >= 0x100 )
        {
          if ( v22 >= 0x500 )
          {
            v50 = v22 >> 8;
            v51 = (v21 - 1538) | 0x6000;
            v52 = (v21 - 5634) | 0x70000;
            v22 = v22 >> 8 >= 0x15 ? v52 : v51;
            v23 = v50 >= 0x15 ? 19 : 15;
          }
          else
          {
            v22 = (v21 - 514) | 0x800;
            v23 = 12;
          }
        }
        else
        {
          v23 = 9;
        }
        if ( (lzham::symbol_codec::encode_bits(a2, v22, v23) & 1) == 0 )
          return 0;
      }
      v53 = (a1 + 2LL * *(a1 + 4) + 124);
      if ( v17 == -2 )
      {
        if ( (lzham::symbol_codec::encode(a2, 1u, v53, 1) & 1) == 0 )
          return 0;
        *(a1 + 8) = vrev64_s32(*(a1 + 8));
      }
      else
      {
        v54 = lzham::symbol_codec::encode(a2, 0, v53, 1);
        result = 0;
        if ( (v54 & 1) == 0 )
          return result;
        v55 = (a1 + 2LL * *(a1 + 4) + 148);
        if ( v17 == -3 )
        {
          if ( (lzham::symbol_codec::encode(a2, 1u, v55, 1) & 1) == 0 )
            return 0;
          v56 = *(a1 + 16);
          *(a1 + 12) = *(a1 + 8);
          *(a1 + 8) = v56;
        }
        else
        {
          v57 = lzham::symbol_codec::encode(a2, 0, v55, 1);
          result = 0;
          if ( (v57 & 1) == 0 )
            return result;
          *(a1 + 8) = vextq_s8(*(a1 + 8), *(a1 + 8), 0xCu);
        }
      }
    }
    v27 = *(a1 + 4) >= 7u;
    v25 = 8;
    goto LABEL_103;
  }
  v14 = *a5;
  v15 = *(a4 + 40);
  v16 = *(v15 + v14);
  if ( *(a1 + 4) > 6u )
  {
    if ( (lzham::symbol_codec::encode(a2, *(v15 + ((v14 - *(a1 + 8)) & *(a4 + 24))) ^ v16, a1 + 304) & 1) == 0 )
      return 0;
  }
  else if ( (lzham::symbol_codec::encode(a2, v16, a1 + 176) & 1) == 0 )
  {
    return 0;
  }
  v24 = *(a1 + 4);
  if ( v24 >= 4 )
  {
    if ( v24 > 9 )
      v25 = v24 - 6;
    else
      v25 = v24 - 3;
  }
  else
  {
    v25 = 0;
  }
LABEL_106:
  *(a1 + 4) = v25;
  v61 = a5[1];
  result = 1;
  if ( v61 <= 1 )
    v61 = 1;
  *a1 = v61 + *a5;
  return result;
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DFE468: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_extra_mask[512];
// E05A14: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab1[512];
// E0D45D: using guessed type unsigned __int8 lzham::CLZDecompBase::m_lzx_position_extra_bits[128];
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];

//----- (00000000009B0C88) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state::operator=(__int64 a1, __int128 *a2)
{
  __int128 v2; // q0
  __int128 v5; // q0
  __int128 v6; // q0
  __int128 v7; // q0
  __int128 v8; // q0
  __int128 v9; // q0
  __int128 v10; // q0
  __int128 v11; // q0
  __int128 v12; // q0

  v2 = *a2;
  *(a1 + 16) = *(a2 + 2);
  *a1 = v2;
  *(a1 + 24) = *(a2 + 6);
  *(a1 + 28) = *(a2 + 14);
  *(a1 + 30) = *(a2 + 15);
  *(a1 + 32) = *(a2 + 16);
  *(a1 + 34) = *(a2 + 17);
  *(a1 + 36) = *(a2 + 18);
  *(a1 + 38) = *(a2 + 19);
  *(a1 + 40) = *(a2 + 20);
  *(a1 + 42) = *(a2 + 21);
  *(a1 + 44) = *(a2 + 22);
  *(a1 + 46) = *(a2 + 23);
  *(a1 + 48) = *(a2 + 24);
  *(a1 + 50) = *(a2 + 25);
  *(a1 + 52) = *(a2 + 26);
  *(a1 + 54) = *(a2 + 27);
  *(a1 + 56) = *(a2 + 28);
  *(a1 + 58) = *(a2 + 29);
  *(a1 + 60) = *(a2 + 30);
  *(a1 + 62) = *(a2 + 31);
  *(a1 + 64) = *(a2 + 32);
  *(a1 + 66) = *(a2 + 33);
  *(a1 + 68) = *(a2 + 34);
  *(a1 + 70) = *(a2 + 35);
  *(a1 + 72) = *(a2 + 36);
  *(a1 + 74) = *(a2 + 37);
  *(a1 + 76) = *(a2 + 38);
  *(a1 + 78) = *(a2 + 39);
  *(a1 + 80) = *(a2 + 40);
  *(a1 + 82) = *(a2 + 41);
  *(a1 + 84) = *(a2 + 42);
  *(a1 + 86) = *(a2 + 43);
  *(a1 + 88) = *(a2 + 44);
  *(a1 + 90) = *(a2 + 45);
  *(a1 + 92) = *(a2 + 46);
  *(a1 + 94) = *(a2 + 47);
  *(a1 + 96) = *(a2 + 48);
  *(a1 + 98) = *(a2 + 49);
  *(a1 + 100) = *(a2 + 50);
  *(a1 + 102) = *(a2 + 51);
  *(a1 + 104) = *(a2 + 52);
  *(a1 + 106) = *(a2 + 53);
  *(a1 + 108) = *(a2 + 54);
  *(a1 + 110) = *(a2 + 55);
  *(a1 + 112) = *(a2 + 56);
  *(a1 + 114) = *(a2 + 57);
  *(a1 + 116) = *(a2 + 58);
  *(a1 + 118) = *(a2 + 59);
  *(a1 + 120) = *(a2 + 60);
  *(a1 + 122) = *(a2 + 61);
  *(a1 + 124) = *(a2 + 62);
  *(a1 + 126) = *(a2 + 63);
  *(a1 + 128) = *(a2 + 64);
  *(a1 + 130) = *(a2 + 65);
  *(a1 + 132) = *(a2 + 66);
  *(a1 + 134) = *(a2 + 67);
  *(a1 + 136) = *(a2 + 68);
  *(a1 + 138) = *(a2 + 69);
  *(a1 + 140) = *(a2 + 70);
  *(a1 + 142) = *(a2 + 71);
  *(a1 + 144) = *(a2 + 72);
  *(a1 + 146) = *(a2 + 73);
  *(a1 + 148) = *(a2 + 74);
  *(a1 + 150) = *(a2 + 75);
  *(a1 + 152) = *(a2 + 76);
  *(a1 + 154) = *(a2 + 77);
  *(a1 + 156) = *(a2 + 78);
  *(a1 + 158) = *(a2 + 79);
  *(a1 + 160) = *(a2 + 80);
  *(a1 + 162) = *(a2 + 81);
  *(a1 + 164) = *(a2 + 82);
  *(a1 + 166) = *(a2 + 83);
  *(a1 + 168) = *(a2 + 84);
  *(a1 + 170) = *(a2 + 85);
  lzham::raw_quasi_adaptive_huffman_data_model::operator=(a1 + 176, (a2 + 11));
  v5 = *(a2 + 275);
  *(a1 + 291) = *(a2 + 291);
  *(a1 + 275) = v5;
  lzham::raw_quasi_adaptive_huffman_data_model::operator=(a1 + 304, (a2 + 19));
  v6 = *(a2 + 403);
  *(a1 + 419) = *(a2 + 419);
  *(a1 + 403) = v6;
  lzham::raw_quasi_adaptive_huffman_data_model::operator=(a1 + 432, (a2 + 27));
  v7 = *(a2 + 531);
  *(a1 + 547) = *(a2 + 547);
  *(a1 + 531) = v7;
  lzham::raw_quasi_adaptive_huffman_data_model::operator=(a1 + 560, (a2 + 35));
  v8 = *(a2 + 659);
  *(a1 + 675) = *(a2 + 675);
  *(a1 + 659) = v8;
  lzham::raw_quasi_adaptive_huffman_data_model::operator=(a1 + 688, (a2 + 43));
  v9 = *(a2 + 787);
  *(a1 + 803) = *(a2 + 803);
  *(a1 + 787) = v9;
  lzham::raw_quasi_adaptive_huffman_data_model::operator=(a1 + 816, (a2 + 51));
  v10 = *(a2 + 915);
  *(a1 + 931) = *(a2 + 931);
  *(a1 + 915) = v10;
  lzham::raw_quasi_adaptive_huffman_data_model::operator=(a1 + 944, (a2 + 59));
  v11 = *(a2 + 1043);
  *(a1 + 1059) = *(a2 + 1059);
  *(a1 + 1043) = v11;
  lzham::raw_quasi_adaptive_huffman_data_model::operator=(a1 + 1072, (a2 + 67));
  v12 = *(a2 + 1171);
  *(a1 + 1187) = *(a2 + 1187);
  *(a1 + 1171) = v12;
  return a1;
}
