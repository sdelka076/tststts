//
// Group: std__hash_tablestd__hash_value_typevoidcharconststd__unordered_map_hashervoidstd
// Total functions: 4
//

//----- (00000000009B9118) ----------------------------------------------------
void __fastcall std::__hash_table<std::__hash_value_type<void *,char const*>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,char const*>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,char const*>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,char const*>>>::rehash(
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
        std::__hash_table<std::__hash_value_type<void *,char const*>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,char const*>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,char const*>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,char const*>>>::__rehash(
          a1,
          v7);
    }
  }
  else
  {
    std::__hash_table<std::__hash_value_type<void *,char const*>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,char const*>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,char const*>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,char const*>>>::__rehash(
      a1,
      primeEm);
  }
}

//----- (00000000009BCCE4) ----------------------------------------------------
void __fastcall std::__hash_table<std::__hash_value_type<void *,char const*>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,char const*>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,char const*>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,char const*>>>::__rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // x0
  void *v5; // x8
  __int64 v6; // x8
  _QWORD *v7; // x8
  unsigned __int64 v8; // x9
  uint8x8_t v9; // d0
  void *v10; // x0
  _QWORD *v11; // x10
  unsigned __int64 v12; // x11
  _QWORD *v13; // x13
  _QWORD *v14; // x12
  __int64 v15; // x11
  __int64 v16; // x12
  _QWORD *v17; // x14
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
                while ( v13 && v11[2] == v13[2] );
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
                while ( v17 && v11[2] == v17[2] );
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

//----- (0000000000A3CAA4) ----------------------------------------------------
_QWORD *__fastcall std::__hash_table<std::__hash_value_type<void *,char const*>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,char const*>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,char const*>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,char const*>>>::find<void *>(
        _QWORD *a1,
        __int64 *a2)
{
  int8x8_t v2; // x9
  __int64 v3; // x8
  unsigned __int64 v4; // x11
  unsigned __int64 v5; // x12
  uint8x8_t v6; // d0
  unsigned __int64 v7; // x11
  unsigned __int64 v8; // x10
  __int64 v9; // x11
  _QWORD *v10; // x13
  _QWORD *result; // x0
  unsigned __int64 v12; // x9
  unsigned __int64 v13; // x12
  __int64 v14; // x12

  v2.n64_u64[0] = a1[1];
  if ( !v2.n64_u64[0] )
    return 0;
  v3 = *a2;
  v4 = HIDWORD(*a2);
  v5 = 0x9DDFEA08EB382D69LL * ((8 * *a2 + 8LL) ^ v4);
  v6.n64_u64[0] = vcnt_s8(v2).n64_u64[0];
  v6.n64_u16[0] = vaddlv_u8(v6);
  v7 = 0x9DDFEA08EB382D69LL * (v5 ^ v4 ^ (v5 >> 47));
  v8 = 0x9DDFEA08EB382D69LL * (v7 ^ (v7 >> 47));
  if ( v6.n64_u32[0] <= 1uLL )
  {
    v9 = v8 & (v2.n64_u64[0] - 1);
  }
  else
  {
    v9 = 0x9DDFEA08EB382D69LL * (v7 ^ (v7 >> 47));
    if ( v8 >= v2.n64_u64[0] )
      v9 = v8 % v2.n64_u64[0];
  }
  v10 = *(*a1 + 8 * v9);
  if ( !v10 )
    return 0;
  result = *v10;
  if ( *v10 )
  {
    if ( v6.n64_u32[0] <= 1uLL )
    {
      v12 = v2.n64_u64[0] - 1;
      while ( 1 )
      {
        v14 = result[1];
        if ( v8 == v14 )
        {
          if ( result[2] == v3 )
            return result;
        }
        else if ( (v14 & v12) != v9 )
        {
          return 0;
        }
        result = *result;
        if ( !result )
          return result;
      }
    }
    do
    {
      v13 = result[1];
      if ( v8 == v13 )
      {
        if ( result[2] == v3 )
          return result;
      }
      else
      {
        if ( v13 >= v2.n64_u64[0] )
          v13 %= v2.n64_u64[0];
        if ( v13 != v9 )
          return 0;
      }
      result = *result;
    }
    while ( result );
  }
  return result;
}

//----- (0000000000A5FF4C) ----------------------------------------------------
_QWORD *__fastcall std::__hash_table<std::__hash_value_type<void *,char const*>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,char const*>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,char const*>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,char const*>>>::__emplace_unique_key_args<void *,std::piecewise_construct_t const&,std::tuple<void * const&>,std::tuple<>>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 **a4)
{
  __int64 v4; // x24
  __int64 v5; // x8
  unsigned __int64 v6; // x10
  unsigned __int64 v7; // x11
  unsigned __int64 v8; // x22
  unsigned __int64 v11; // x23
  uint8x8_t v12; // d0
  _QWORD *i; // x20
  __int64 v14; // x10
  unsigned __int64 v15; // x9
  __int64 v16; // x8
  float v17; // s0
  float v18; // s1
  unsigned __int64 v19; // x9
  unsigned __int64 v20; // x1
  __int64 v21; // x9
  _QWORD *v22; // x8
  unsigned __int64 v23; // x8

  v5 = *a2;
  v6 = HIDWORD(*a2);
  v7 = 0x9DDFEA08EB382D69LL * ((8 * *a2 + 8LL) ^ v6);
  v8 = *(a1 + 8);
  v11 = 0x9DDFEA08EB382D69LL
      * ((0x9DDFEA08EB382D69LL * (v7 ^ v6 ^ (v7 >> 47))) ^ ((0x9DDFEA08EB382D69LL * (v7 ^ v6 ^ (v7 >> 47))) >> 47));
  if ( v8 )
  {
    v12.n64_u64[0] = vcnt_s8(v8).n64_u64[0];
    v12.n64_u16[0] = vaddlv_u8(v12);
    if ( v12.n64_u32[0] <= 1uLL )
    {
      v4 = v11 & (v8 - 1);
    }
    else
    {
      v4 = 0x9DDFEA08EB382D69LL
         * ((0x9DDFEA08EB382D69LL * (v7 ^ v6 ^ (v7 >> 47))) ^ ((0x9DDFEA08EB382D69LL * (v7 ^ v6 ^ (v7 >> 47))) >> 47));
      if ( v11 >= v8 )
        v4 = v11 % v8;
    }
    i = *(*a1 + 8 * v4);
    if ( i )
    {
      if ( v12.n64_u32[0] > 1uLL )
      {
        while ( 1 )
        {
          i = *i;
          if ( !i )
            break;
          v15 = i[1];
          if ( v15 != v11 )
          {
            if ( v15 >= v8 )
              v15 %= v8;
            if ( v15 != v4 )
              break;
          }
          if ( i[2] == v5 )
            return i;
        }
      }
      else
      {
        for ( i = *i; i; i = *i )
        {
          v14 = i[1];
          if ( v14 != v11 && (v14 & (v8 - 1)) != v4 )
            break;
          if ( i[2] == v5 )
            return i;
        }
      }
    }
  }
  i = ___Znwm(0x20u);
  v16 = **a4;
  *i = 0;
  i[1] = v11;
  i[2] = v16;
  i[3] = 0;
  v17 = *(a1 + 32);
  v18 = (*(a1 + 24) + 1LL);
  if ( !v8 || (v17 * v8) < v18 )
  {
    v19 = vcvtps_u32_f32(v18 / v17);
    if ( ((v8 < 3) | ((v8 & (v8 - 1)) != 0) | (2 * v8)) >= v19 )
      v20 = (v8 < 3) | ((v8 & (v8 - 1)) != 0) | (2 * v8);
    else
      v20 = v19;
    std::__hash_table<std::__hash_value_type<void *,char const*>,std::__unordered_map_hasher<void *,std::__hash_value_type<void *,char const*>,std::hash<void *>,true>,std::__unordered_map_equal<void *,std::__hash_value_type<void *,char const*>,std::equal_to<void *>,true>,std::allocator<std::__hash_value_type<void *,char const*>>>::rehash(
      a1,
      v20);
    v8 = *(a1 + 8);
    if ( (v8 & (v8 - 1)) != 0 )
    {
      if ( v11 >= v8 )
        v4 = v11 % v8;
      else
        v4 = v11;
    }
    else
    {
      v4 = (v8 - 1) & v11;
    }
  }
  v21 = *a1;
  v22 = *(*a1 + 8 * v4);
  if ( v22 )
  {
    *i = *v22;
LABEL_41:
    *v22 = i;
    goto LABEL_42;
  }
  *i = *(a1 + 16);
  *(a1 + 16) = i;
  *(v21 + 8 * v4) = a1 + 16;
  if ( *i )
  {
    v23 = *(*i + 8LL);
    if ( (v8 & (v8 - 1)) != 0 )
    {
      if ( v23 >= v8 )
        v23 %= v8;
    }
    else
    {
      v23 &= v8 - 1;
    }
    v22 = (*a1 + 8 * v23);
    goto LABEL_41;
  }
LABEL_42:
  ++*(a1 + 24);
  return i;
}
// A60128: variable 'v4' is possibly undefined
