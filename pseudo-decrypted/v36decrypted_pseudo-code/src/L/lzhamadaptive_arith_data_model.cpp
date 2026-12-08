//
// Group: lzhamadaptive_arith_data_model
// Total functions: 9
//

//----- (00000000001A2B5C) ----------------------------------------------------
__int64 __fastcall lzham::adaptive_arith_data_model::update(__int64 a1, int a2)
{
  unsigned int v2; // w8
  __int64 v3; // x9
  unsigned int v4; // w13
  unsigned int v5; // w14
  bool v6; // cc
  unsigned int v7; // w14
  int v8; // w15

  v2 = *a1;
  v3 = *(a1 + 8);
  v4 = 1;
  do
  {
    v7 = *(v3 + 2LL * v4);
    v8 = (v2 >> 1) & a2;
    if ( v8 )
      v5 = v7 - (v7 >> 5);
    else
      v5 = v7 + ((2048 - v7) >> 5);
    v6 = v2 > 3;
    *(v3 + 2LL * v4) = v5;
    v2 >>= 1;
    v4 = (v8 != 0) | (2 * v4);
  }
  while ( v6 );
  return 1;
}

//----- (0000000000328F3C) ----------------------------------------------------
__int64 __fastcall lzham::adaptive_arith_data_model::init(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // w20
  lzham *v5; // x0
  _QWORD *v6; // x19
  uint8x8_t v7; // d0
  unsigned int v8; // w8
  unsigned int v9; // w8
  unsigned int v10; // w11
  _QWORD *v11; // x21
  __int64 v12; // x8
  unsigned __int64 v13; // x12
  __int64 v14; // x10
  _WORD *v15; // x9
  _OWORD *v16; // x13
  __int128 v17; // q0
  unsigned __int64 v18; // x14
  _WORD *v19; // x8

  if ( a3 == 1 )
    goto LABEL_6;
  v4 = a3;
  if ( !a3 )
  {
    *a1 = 0;
    v6 = (a1 + 8);
    v5 = *(a1 + 8);
    if ( v5 )
    {
      lzham::lzham_free(v5);
      *v6 = 0;
      v6[1] = 0;
    }
    return 1;
  }
  v7.n64_u64[0] = vcnt_s8(a3).n64_u64[0];
  v7.n64_u16[0] = vaddlv_u8(v7);
  if ( v7.n64_u32[0] != 1 )
  {
LABEL_6:
    v8 = (a3 - 1) | ((a3 - 1) >> 16) | (((a3 - 1) | ((a3 - 1) >> 16)) >> 8);
    v9 = v8 | (v8 >> 4) | ((v8 | (v8 >> 4)) >> 2);
    v4 = (v9 | (v9 >> 1)) + 1;
  }
  v10 = *(a1 + 16);
  *a1 = v4;
  if ( v10 == v4 )
    return 1;
  if ( v10 > v4 )
  {
LABEL_19:
    *(a1 + 16) = v4;
    return 1;
  }
  v11 = (a1 + 8);
  if ( *(a1 + 20) >= v4 )
  {
LABEL_12:
    v12 = v4 - v10;
    if ( v4 != v10 )
    {
      v13 = ((2 * v12 - 2) >> 1) + 1;
      v14 = *v11 + 2LL * v10;
      v15 = v14;
      if ( v13 < 0x10 )
        goto LABEL_17;
      v15 = (v14 + 2 * (v13 & 0xFFFFFFFFFFFFFFF0LL));
      v16 = (*v11 + 2LL * v10 + 16);
      *&v17 = 0x400040004000400LL;
      *(&v17 + 1) = 0x400040004000400LL;
      v18 = v13 & 0xFFFFFFFFFFFFFFF0LL;
      do
      {
        *(v16 - 1) = v17;
        *v16 = v17;
        v18 -= 16LL;
        v16 += 2;
      }
      while ( v18 );
      if ( v13 != (v13 & 0xFFFFFFFFFFFFFFF0LL) )
      {
LABEL_17:
        v19 = (v14 + 2LL * v12);
        do
          *v15++ = 1024;
        while ( v19 != v15 );
      }
    }
    goto LABEL_19;
  }
  if ( (lzham::elemental_vector::increase_capacity(
          a1 + 8,
          v4,
          v10 + 1 == v4,
          2,
          lzham::vector<lzham::adaptive_bit_model>::object_mover,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) != 0 )
  {
    v10 = *(a1 + 16);
    goto LABEL_12;
  }
  return 0;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000042678C) ----------------------------------------------------
lzham *__fastcall lzham::adaptive_arith_data_model::clear(__int64 a1)
{
  lzham *result; // x0
  _QWORD *v2; // x19

  *a1 = 0;
  v2 = (a1 + 8);
  result = *(a1 + 8);
  if ( result )
  {
    result = lzham::lzham_free(result);
    *v2 = 0;
    v2[1] = 0;
  }
  return result;
}

//----- (0000000000671FF0) ----------------------------------------------------
// Alternative name is '_ZN5lzham25adaptive_arith_data_modelC1ERKS0_'
__int64 __fastcall lzham::adaptive_arith_data_model::adaptive_arith_data_model(__int64 result, __int64 a2)
{
  _WORD **v2; // x21
  unsigned int v4; // w1
  __int64 v5; // x19
  int v6; // w8
  __int16 *v7; // x9
  _WORD *v8; // x10
  __int64 v9; // x11
  __int64 v10; // x12
  int v11; // w11
  __int64 v12; // x11
  bool v13; // cf
  __int64 v14; // x14
  __int128 *v15; // x15
  _WORD *v16; // x14
  _OWORD *v17; // x10
  __int64 v18; // x16
  __int128 v19; // q0
  __int128 v20; // q1
  __int16 v21; // t1

  *(result + 8) = 0;
  v2 = (result + 8);
  *(result + 16) = 0;
  *result = *a2;
  if ( result != a2 )
  {
    v4 = *(a2 + 16);
    v5 = result;
    if ( v4 )
    {
      result = lzham::elemental_vector::increase_capacity(
                 result + 8,
                 v4,
                 0,
                 2,
                 lzham::vector<lzham::adaptive_bit_model>::object_mover,
                 0);
      if ( (result & 1) == 0 )
        return result;
      v6 = *(a2 + 16);
      if ( !v6 )
        goto LABEL_15;
      v7 = *(a2 + 8);
      v8 = *v2;
      v9 = (v6 - 1);
      v10 = v9 + 1;
      if ( (v9 + 1) > 0xF )
      {
        v12 = 2 * v9 + 2;
        if ( v8 >= (v7 + v12) || (v13 = v7 >= (v8 + v12), v11 = *(a2 + 16), v13) )
        {
          v14 = v10 & 0x1FFFFFFF0LL;
          v15 = (v7 + 8);
          v11 = v6 - (v10 & 0xFFFFFFF0);
          v7 = (v7 + v14 * 2);
          v16 = &v8[v14];
          v17 = v8 + 8;
          v18 = v10 & 0x1FFFFFFF0LL;
          do
          {
            v19 = *(v15 - 1);
            v20 = *v15;
            v18 -= 16;
            v15 += 2;
            *(v17 - 1) = v19;
            *v17 = v20;
            v17 += 2;
          }
          while ( v18 );
          v8 = v16;
          if ( v10 == (v10 & 0x1FFFFFFF0LL) )
            goto LABEL_15;
        }
      }
      else
      {
        v11 = *(a2 + 16);
      }
      do
      {
        v21 = *v7++;
        --v11;
        *v8++ = v21;
      }
      while ( v11 );
    }
    else
    {
      v6 = 0;
    }
LABEL_15:
    *(v5 + 16) = v6;
  }
  return result;
}

//----- (00000000006BCB30) ----------------------------------------------------
__int64 __fastcall lzham::adaptive_arith_data_model::reset(__int64 result)
{
  unsigned __int64 v1; // x8
  __int64 v2; // x9
  unsigned __int64 i; // x10
  _OWORD *v4; // x11
  __int128 v5; // q0
  unsigned __int64 v6; // x12

  v1 = *(result + 16);
  if ( v1 )
  {
    v2 = *(result + 8);
    if ( v1 <= 0xF )
    {
      for ( i = 0; i < v1; ++i )
LABEL_7:
        *(v2 + 2 * i) = 1024;
      return result;
    }
    i = v1 & 0xFFFFFFF0;
    v4 = (v2 + 16);
    *&v5 = 0x400040004000400LL;
    *(&v5 + 1) = 0x400040004000400LL;
    v6 = i;
    do
    {
      *(v4 - 1) = v5;
      *v4 = v5;
      v6 -= 16LL;
      v4 += 2;
    }
    while ( v6 );
    if ( i != v1 )
      goto LABEL_7;
  }
  return result;
}

//----- (00000000006CBBC8) ----------------------------------------------------
_DWORD *__fastcall lzham::adaptive_arith_data_model::operator=(_DWORD *a1, __int64 a2)
{
  __int64 v3; // x21
  unsigned int v5; // w1
  int v6; // w8
  __int16 *v7; // x9
  lzham *v8; // x10
  __int64 v9; // x11
  __int64 v10; // x12
  int v11; // w11
  __int64 v12; // x11
  bool v13; // cf
  __int64 v14; // x14
  __int128 *v15; // x15
  lzham *v16; // x14
  _OWORD *v17; // x10
  __int64 v18; // x16
  __int128 v19; // q0
  __int128 v20; // q1
  __int16 v21; // t1

  *a1 = *a2;
  v3 = (a1 + 2);
  if ( a1 == a2 )
    return a1;
  v5 = *(a2 + 16);
  if ( a1[5] >= v5 )
  {
    if ( a1[4] )
      a1[4] = 0;
LABEL_9:
    v6 = *(a2 + 16);
    if ( v6 )
    {
      v7 = *(a2 + 8);
      v8 = *v3;
      v9 = (v6 - 1);
      v10 = v9 + 1;
      if ( (v9 + 1) > 0xF )
      {
        v12 = 2 * v9 + 2;
        if ( v8 >= (v7 + v12) || (v13 = v7 >= (v8 + v12), v11 = *(a2 + 16), v13) )
        {
          v14 = 2 * (v10 & 0x1FFFFFFF0LL);
          v15 = (v7 + 8);
          v11 = v6 - (v10 & 0xFFFFFFF0);
          v7 = (v7 + v14);
          v16 = (v8 + v14);
          v17 = (v8 + 16);
          v18 = v10 & 0x1FFFFFFF0LL;
          do
          {
            v19 = *(v15 - 1);
            v20 = *v15;
            v18 -= 16;
            v15 += 2;
            *(v17 - 1) = v19;
            *v17 = v20;
            v17 += 2;
          }
          while ( v18 );
          v8 = v16;
          if ( v10 == (v10 & 0x1FFFFFFF0LL) )
            goto LABEL_19;
        }
      }
      else
      {
        v11 = *(a2 + 16);
      }
      do
      {
        v21 = *v7++;
        --v11;
        *v8 = v21;
        v8 = (v8 + 2);
      }
      while ( v11 );
    }
LABEL_19:
    a1[4] = v6;
    return a1;
  }
  if ( *v3 )
  {
    lzham::lzham_free(*v3);
    *v3 = 0;
    *(v3 + 8) = 0;
    v5 = *(a2 + 16);
  }
  if ( (lzham::elemental_vector::increase_capacity(
          v3,
          v5,
          0,
          2,
          lzham::vector<lzham::adaptive_bit_model>::object_mover,
          0)
      & 1) != 0 )
    goto LABEL_9;
  return a1;
}

//----- (00000000006ECB78) ----------------------------------------------------
__int64 __fastcall lzham::adaptive_arith_data_model::get_cost(__int64 a1, int a2)
{
  unsigned int v2; // w9
  __int64 v3; // x8
  __int64 result; // x0
  unsigned int v5; // w11
  int v6; // w13
  unsigned int v7; // w14
  bool v8; // cc

  v2 = *a1;
  v3 = *(a1 + 8);
  result = 0;
  v5 = 1;
  do
  {
    v6 = *(v3 + 2LL * v5);
    v7 = v2 >> 1;
    if ( ((v2 >> 1) & a2) != 0 )
      v6 = 2048 - v6;
    v8 = v2 > 3;
    result += lzham::g_prob_cost[v6];
    v2 >>= 1;
    v5 = ((v7 & a2) != 0) | (2 * v5);
  }
  while ( v8 );
  return result;
}
// D8CA6C: using guessed type unsigned int lzham::g_prob_cost[2048];

//----- (00000000008F7B98) ----------------------------------------------------
// Alternative name is '_ZN5lzham25adaptive_arith_data_modelD1Ev'
lzham *__fastcall lzham::adaptive_arith_data_model::~adaptive_arith_data_model(__int64 a1)
{
  lzham *result; // x0

  result = *(a1 + 8);
  if ( result )
    return lzham::lzham_free(result);
  return result;
}

//----- (0000000000910748) ----------------------------------------------------
// Alternative name is '_ZN5lzham25adaptive_arith_data_modelC1Ebj'
__int64 __fastcall lzham::adaptive_arith_data_model::adaptive_arith_data_model(__int64 a1, __int64 a2, unsigned int a3)
{
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  return lzham::adaptive_arith_data_model::init(a1, 0, a3);
}
