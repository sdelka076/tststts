//
// Group: std__hash_tablestd__hash_value_typeintintstd__unordered_map_hasherintstd__hash_v
// Total functions: 4
//

//----- (000000000099005C) ----------------------------------------------------
void __fastcall std::__hash_table<std::__hash_value_type<int,int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,int>>>::rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 primeEm; // x20
  int8x8_t v4; // x21
  unsigned __int64 v5; // x0
  uint8x8_t v6; // d0
  unsigned __int64 v7; // x1

  if ( a2 == 1 )
  {
    primeEm = 2;
  }
  else
  {
    primeEm = a2;
    if ( (a2 & (a2 - 1)) != 0 )
      primeEm = ___ZNSt6__ndk112__next_primeEm(a2);
  }
  v4.n64_u64[0] = *(a1 + 8);
  if ( primeEm <= v4.n64_u64[0] )
  {
    if ( primeEm < v4.n64_u64[0] )
    {
      v5 = vcvtps_u32_f32(*(a1 + 24) / *(a1 + 32));
      if ( v4.n64_u64[0] < 3
        || (v6.n64_u64[0] = vcnt_s8(v4).n64_u64[0], v6.n64_u16[0] = vaddlv_u8(v6), v6.n64_u32[0] > 1uLL) )
      {
        v5 = ___ZNSt6__ndk112__next_primeEm(v5);
      }
      else if ( v5 >= 2 )
      {
        v5 = 1LL << -__clz(v5 - 1);
      }
      if ( primeEm >= v5 )
        v7 = primeEm;
      else
        v7 = v5;
      if ( v7 < v4.n64_u64[0] )
        std::__hash_table<std::__hash_value_type<int,int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,int>>>::__rehash(
          a1,
          v7);
    }
  }
  else
  {
    std::__hash_table<std::__hash_value_type<int,int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,int>>>::__rehash(
      a1,
      primeEm);
  }
}

//----- (00000000009999D0) ----------------------------------------------------
void __fastcall std::__hash_table<std::__hash_value_type<int,int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,int>>>::__rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // x0
  void *v5; // x8
  __int64 v6; // x8
  __int64 **v7; // x8
  unsigned __int64 v8; // x9
  uint8x8_t v9; // d0
  void *v10; // x0
  __int64 *v11; // x10
  unsigned __int64 v12; // x11
  __int64 *v13; // x13
  _QWORD *v14; // x12
  __int64 v15; // x11
  __int64 v16; // x12
  __int64 *v17; // x14
  _QWORD *v18; // x13
  __int64 v19; // x12

  if ( a2 )
  {
    if ( a2 >> 61 )
      __abort();
    v4 = ___Znwm(8 * a2);
    v5 = *a1;
    *a1 = v4;
    if ( v5 )
      ___ZdlPv(v5);
    v6 = 0;
    *(a1 + 8) = a2;
    do
      *(*a1 + 8 * v6++) = 0;
    while ( a2 != v6 );
    v7 = *(a1 + 16);
    if ( v7 )
    {
      v8 = v7[1];
      v9.n64_u64[0] = vcnt_s8(a2).n64_u64[0];
      v9.n64_u16[0] = vaddlv_u8(v9);
      if ( v9.n64_u32[0] <= 1uLL )
      {
        v8 &= a2 - 1;
      }
      else if ( v8 >= a2 )
      {
        v8 %= a2;
      }
      *(*a1 + 8 * v8) = a1 + 16;
      v11 = *v7;
      if ( *v7 )
      {
        if ( v9.n64_u32[0] > 1uLL )
        {
          do
          {
            v12 = v11[1];
            if ( v12 >= a2 )
              v12 %= a2;
            if ( v12 == v8 )
            {
              v7 = v11;
            }
            else
            {
              v13 = v11;
              if ( *(*a1 + 8 * v12) )
              {
                do
                {
                  v14 = v13;
                  v13 = *v13;
                }
                while ( v13 && *(v11 + 4) == *(v13 + 4) );
                *v7 = v13;
                v15 = 8 * v12;
                *v14 = **(*a1 + v15);
                **(*a1 + v15) = v11;
              }
              else
              {
                *(*a1 + 8 * v12) = v7;
                v7 = v11;
                v8 = v12;
              }
            }
            v11 = *v7;
          }
          while ( *v7 );
        }
        else
        {
          do
          {
            v16 = v11[1] & (a2 - 1);
            if ( v16 == v8 )
            {
              v7 = v11;
            }
            else
            {
              v17 = v11;
              if ( *(*a1 + 8 * v16) )
              {
                do
                {
                  v18 = v17;
                  v17 = *v17;
                }
                while ( v17 && *(v11 + 4) == *(v17 + 4) );
                *v7 = v17;
                v19 = 8 * v16;
                *v18 = **(*a1 + v19);
                **(*a1 + v19) = v11;
              }
              else
              {
                *(*a1 + 8 * v16) = v7;
                v7 = v11;
                v8 = v16;
              }
            }
            v11 = *v7;
          }
          while ( *v7 );
        }
      }
    }
  }
  else
  {
    v10 = *a1;
    *a1 = 0;
    if ( v10 )
      ___ZdlPv(v10);
    *(a1 + 8) = 0;
  }
}

//----- (00000000009A3B44) ----------------------------------------------------
_QWORD *__usercall std::__hash_table<std::__hash_value_type<int,int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,int>>>::remove@<X0>(
        _QWORD *result@<X0>,
        _QWORD *a2@<X1>,
        __int64 a3@<X8>)
{
  int8x8_t v3; // x9
  unsigned __int64 v4; // x10
  uint8x8_t v5; // d0
  _QWORD *v6; // x11
  _QWORD *v7; // x12
  unsigned __int64 v8; // x15
  unsigned __int64 v9; // x15
  unsigned __int64 v10; // x14

  v3.n64_u64[0] = result[1];
  v4 = a2[1];
  v5.n64_u64[0] = vcnt_s8(v3).n64_u64[0];
  v5.n64_u16[0] = vaddlv_u8(v5);
  if ( v5.n64_u32[0] <= 1uLL )
  {
    v4 &= v3.n64_u64[0] - 1;
  }
  else if ( v4 >= v3.n64_u64[0] )
  {
    v4 %= v3.n64_u64[0];
  }
  v6 = *(*result + 8 * v4);
  do
  {
    v7 = v6;
    v6 = *v6;
  }
  while ( v6 != a2 );
  if ( v7 == result + 2 )
    goto LABEL_15;
  v8 = v7[1];
  if ( v5.n64_u32[0] <= 1uLL )
  {
    v8 &= v3.n64_u64[0] - 1;
LABEL_14:
    if ( v8 == v4 )
      goto LABEL_23;
    goto LABEL_15;
  }
  if ( v8 < v3.n64_u64[0] )
    goto LABEL_14;
  if ( v8 % v3.n64_u64[0] == v4 )
    goto LABEL_23;
LABEL_15:
  if ( !*a2 )
  {
LABEL_22:
    *(*result + 8 * v4) = 0;
    goto LABEL_23;
  }
  v9 = *(*a2 + 8LL);
  if ( v5.n64_u32[0] <= 1uLL )
  {
    v9 &= v3.n64_u64[0] - 1;
LABEL_21:
    if ( v9 == v4 )
      goto LABEL_23;
    goto LABEL_22;
  }
  if ( v9 < v3.n64_u64[0] )
    goto LABEL_21;
  if ( v9 % v3.n64_u64[0] != v4 )
    goto LABEL_22;
LABEL_23:
  if ( *a2 )
  {
    v10 = *(*a2 + 8LL);
    if ( v5.n64_u32[0] <= 1uLL )
    {
      v10 &= v3.n64_u64[0] - 1;
    }
    else if ( v10 >= v3.n64_u64[0] )
    {
      v10 %= v3.n64_u64[0];
      if ( v10 == v4 )
        goto LABEL_31;
      goto LABEL_30;
    }
    if ( v10 != v4 )
LABEL_30:
      *(*result + 8 * v10) = v7;
  }
LABEL_31:
  *v7 = *a2;
  *a2 = 0;
  --result[3];
  *a3 = a2;
  *(a3 + 8) = result + 2;
  *(a3 + 16) = 1;
  return result;
}

//----- (0000000000A035E8) ----------------------------------------------------
__int64 *__fastcall std::__hash_table<std::__hash_value_type<int,int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,int>>>::__emplace_unique_key_args<int,std::piecewise_construct_t const&,std::tuple<int const&>,std::tuple<>>(
        __int64 a1,
        int *a2,
        __int64 a3,
        int **a4)
{
  __int64 v4; // x24
  unsigned __int64 v5; // x22
  unsigned __int64 v6; // x23
  uint8x8_t v9; // d0
  __int64 *i; // x20
  __int64 v11; // x9
  unsigned __int64 v12; // x8
  int v13; // w8
  float v14; // s0
  float v15; // s1
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x1
  __int64 v18; // x9
  __int64 *v19; // x8
  unsigned __int64 v20; // x8

  v5 = *(a1 + 8);
  v6 = *a2;
  if ( v5 )
  {
    v9.n64_u64[0] = vcnt_s8(v5).n64_u64[0];
    v9.n64_u16[0] = vaddlv_u8(v9);
    if ( v9.n64_u32[0] <= 1uLL )
    {
      v4 = (v5 - 1) & v6;
    }
    else
    {
      v4 = *a2;
      if ( v5 <= v6 )
        v4 = v6 % v5;
    }
    i = *(*a1 + 8 * v4);
    if ( i )
    {
      if ( v9.n64_u32[0] > 1uLL )
      {
        while ( 1 )
        {
          i = *i;
          if ( !i )
            break;
          v12 = i[1];
          if ( v12 != v6 )
          {
            if ( v12 >= v5 )
              v12 %= v5;
            if ( v12 != v4 )
              break;
          }
          if ( *(i + 4) == v6 )
            return i;
        }
      }
      else
      {
        for ( i = *i; i; i = *i )
        {
          v11 = i[1];
          if ( v11 != v6 && (v11 & (v5 - 1)) != v4 )
            break;
          if ( *(i + 4) == v6 )
            return i;
        }
      }
    }
  }
  i = ___Znwm(0x18u);
  v13 = **a4;
  *i = 0;
  i[1] = v6;
  *(i + 4) = v13;
  *(i + 5) = 0;
  v14 = *(a1 + 32);
  v15 = (*(a1 + 24) + 1LL);
  if ( !v5 || (v14 * v5) < v15 )
  {
    v16 = vcvtps_u32_f32(v15 / v14);
    if ( ((v5 < 3) | ((v5 & (v5 - 1)) != 0) | (2 * v5)) >= v16 )
      v17 = (v5 < 3) | ((v5 & (v5 - 1)) != 0) | (2 * v5);
    else
      v17 = v16;
    std::__hash_table<std::__hash_value_type<int,int>,std::__unordered_map_hasher<int,std::__hash_value_type<int,int>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,int>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,int>>>::rehash(
      a1,
      v17);
    v5 = *(a1 + 8);
    if ( (v5 & (v5 - 1)) != 0 )
    {
      if ( v5 <= v6 )
        v4 = v6 % v5;
      else
        v4 = v6;
    }
    else
    {
      v4 = (v5 - 1) & v6;
    }
  }
  v18 = *a1;
  v19 = *(*a1 + 8 * v4);
  if ( v19 )
  {
    *i = *v19;
LABEL_41:
    *v19 = i;
    goto LABEL_42;
  }
  *i = *(a1 + 16);
  *(a1 + 16) = i;
  *(v18 + 8 * v4) = a1 + 16;
  if ( *i )
  {
    v20 = *(*i + 8);
    if ( (v5 & (v5 - 1)) != 0 )
    {
      if ( v20 >= v5 )
        v20 %= v5;
    }
    else
    {
      v20 &= v5 - 1;
    }
    v19 = (*a1 + 8 * v20);
    goto LABEL_41;
  }
LABEL_42:
  ++*(a1 + 24);
  return i;
}
// A0378C: variable 'v4' is possibly undefined
