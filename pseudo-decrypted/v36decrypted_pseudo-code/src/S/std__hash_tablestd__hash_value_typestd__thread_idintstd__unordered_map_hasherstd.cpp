//
// Group: std__hash_tablestd__hash_value_typestd__thread_idintstd__unordered_map_hasherstd
// Total functions: 4
//

//----- (0000000000985EC8) ----------------------------------------------------
void __fastcall std::__hash_table<std::__hash_value_type<std::__thread_id,int>,std::__unordered_map_hasher<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::hash<std::__thread_id>,true>,std::__unordered_map_equal<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::equal_to<std::__thread_id>,true>,std::allocator<std::__hash_value_type<std::__thread_id,int>>>::rehash(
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
        std::__hash_table<std::__hash_value_type<std::__thread_id,int>,std::__unordered_map_hasher<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::hash<std::__thread_id>,true>,std::__unordered_map_equal<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::equal_to<std::__thread_id>,true>,std::allocator<std::__hash_value_type<std::__thread_id,int>>>::__rehash(
          a1,
          v7);
    }
  }
  else
  {
    std::__hash_table<std::__hash_value_type<std::__thread_id,int>,std::__unordered_map_hasher<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::hash<std::__thread_id>,true>,std::__unordered_map_equal<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::equal_to<std::__thread_id>,true>,std::allocator<std::__hash_value_type<std::__thread_id,int>>>::__rehash(
      a1,
      primeEm);
  }
}

//----- (00000000009F2F08) ----------------------------------------------------
__int64 *__fastcall std::__hash_table<std::__hash_value_type<std::__thread_id,int>,std::__unordered_map_hasher<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::hash<std::__thread_id>,true>,std::__unordered_map_equal<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::equal_to<std::__thread_id>,true>,std::allocator<std::__hash_value_type<std::__thread_id,int>>>::__emplace_unique_key_args<std::__thread_id,std::piecewise_construct_t const&,std::tuple<std::__thread_id const&>,std::tuple<>>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 **a4)
{
  __int64 v4; // x25
  unsigned __int64 v5; // x23
  unsigned __int64 v6; // x24
  uint8x8_t v9; // d0
  __int64 **v11; // x9
  __int64 *v12; // x20
  unsigned __int64 v13; // x8
  pthread_t v14; // x0
  pthread_t v15; // x1
  __int64 v16; // x8
  pthread_t v17; // x0
  pthread_t v18; // x1
  __int64 v19; // x8
  float v20; // s0
  float v21; // s1
  unsigned __int64 v22; // x9
  unsigned __int64 v23; // x1
  __int64 v24; // x9
  __int64 *v25; // x8
  unsigned __int64 v26; // x8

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
      if ( v6 >= v5 )
        v4 = v6 % v5;
    }
    v11 = *(*a1 + 8 * v4);
    if ( v11 )
    {
      v12 = *v11;
      if ( *v11 )
      {
        if ( v9.n64_u32[0] > 1uLL )
        {
          do
          {
            v13 = v12[1];
            if ( v13 != v6 )
            {
              if ( v13 >= v5 )
                v13 %= v5;
              if ( v13 != v4 )
                break;
            }
            v14 = v12[2];
            v15 = *a2;
            if ( v14 && v15 )
            {
              if ( __pthread_equal(v14, v15) )
                return v12;
            }
            else if ( !(v15 | v14) )
            {
              return v12;
            }
            v12 = *v12;
          }
          while ( v12 );
        }
        else
        {
          do
          {
            v16 = v12[1];
            if ( v16 != v6 && (v16 & (v5 - 1)) != v4 )
              break;
            v17 = v12[2];
            v18 = *a2;
            if ( v17 && v18 )
            {
              if ( __pthread_equal(v17, v18) )
                return v12;
            }
            else if ( !(v18 | v17) )
            {
              return v12;
            }
            v12 = *v12;
          }
          while ( v12 );
        }
      }
    }
  }
  v12 = ___Znwm(0x20u);
  v19 = **a4;
  *(v12 + 6) = 0;
  *v12 = 0;
  v12[1] = v6;
  v12[2] = v19;
  v20 = *(a1 + 32);
  v21 = (*(a1 + 24) + 1LL);
  if ( !v5 || (v20 * v5) < v21 )
  {
    v22 = vcvtps_u32_f32(v21 / v20);
    if ( ((v5 < 3) | ((v5 & (v5 - 1)) != 0) | (2 * v5)) >= v22 )
      v23 = (v5 < 3) | ((v5 & (v5 - 1)) != 0) | (2 * v5);
    else
      v23 = v22;
    std::__hash_table<std::__hash_value_type<std::__thread_id,int>,std::__unordered_map_hasher<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::hash<std::__thread_id>,true>,std::__unordered_map_equal<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::equal_to<std::__thread_id>,true>,std::allocator<std::__hash_value_type<std::__thread_id,int>>>::rehash(
      a1,
      v23);
    v5 = *(a1 + 8);
    if ( (v5 & (v5 - 1)) != 0 )
    {
      if ( v6 >= v5 )
        v4 = v6 % v5;
      else
        v4 = v6;
    }
    else
    {
      v4 = (v5 - 1) & v6;
    }
  }
  v24 = *a1;
  v25 = *(*a1 + 8 * v4);
  if ( v25 )
  {
    *v12 = *v25;
LABEL_47:
    *v25 = v12;
    goto LABEL_48;
  }
  *v12 = *(a1 + 16);
  *(a1 + 16) = v12;
  *(v24 + 8 * v4) = a1 + 16;
  if ( *v12 )
  {
    v26 = *(*v12 + 8);
    if ( (v5 & (v5 - 1)) != 0 )
    {
      if ( v26 >= v5 )
        v26 %= v5;
    }
    else
    {
      v26 &= v5 - 1;
    }
    v25 = (*a1 + 8 * v26);
    goto LABEL_47;
  }
LABEL_48:
  ++*(a1 + 24);
  return v12;
}
// 9F30DC: variable 'v4' is possibly undefined

//----- (0000000000A28420) ----------------------------------------------------
void __fastcall std::__hash_table<std::__hash_value_type<std::__thread_id,int>,std::__unordered_map_hasher<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::hash<std::__thread_id>,true>,std::__unordered_map_equal<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::equal_to<std::__thread_id>,true>,std::allocator<std::__hash_value_type<std::__thread_id,int>>>::__rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // x0
  void *v5; // x8
  __int64 v6; // x8
  _QWORD *v7; // x21
  unsigned __int64 v8; // x22
  uint8x8_t v9; // d0
  void *v10; // x0
  _QWORD *v11; // x23
  unsigned __int64 v12; // x20
  unsigned __int64 v13; // x24
  _QWORD *v14; // x8
  _QWORD *v15; // x25
  pthread_t v16; // x0
  pthread_t v17; // x1
  __int64 v18; // x24
  _QWORD *v19; // x8
  _QWORD *v20; // x25
  pthread_t v21; // x0
  pthread_t v22; // x1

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
            v13 = v11[1];
            if ( v13 >= a2 )
              v13 %= a2;
            if ( v13 == v8 )
            {
              v7 = v11;
            }
            else if ( *(*a1 + 8 * v13) )
            {
              v14 = *v11;
              v15 = v11;
              if ( *v11 )
              {
                v15 = v11;
                do
                {
                  v16 = v11[2];
                  v17 = v14[2];
                  if ( v16 && v17 )
                  {
                    if ( !__pthread_equal(v16, v17) )
                      break;
                    v14 = *v15;
                  }
                  else if ( v17 | v16 )
                  {
                    break;
                  }
                  v15 = v14;
                  v14 = *v14;
                }
                while ( v14 );
              }
              *v7 = *v15;
              *v15 = **(*a1 + 8 * v13);
              **(*a1 + 8 * v13) = v11;
            }
            else
            {
              *(*a1 + 8 * v13) = v7;
              v7 = v11;
              v8 = v13;
            }
            v11 = *v7;
          }
          while ( *v7 );
        }
        else
        {
          v12 = a2 - 1;
          do
          {
            v18 = v11[1] & v12;
            if ( v18 == v8 )
            {
              v7 = v11;
            }
            else if ( *(*a1 + 8 * v18) )
            {
              v19 = *v11;
              v20 = v11;
              if ( *v11 )
              {
                v20 = v11;
                do
                {
                  v21 = v11[2];
                  v22 = v19[2];
                  if ( v21 && v22 )
                  {
                    if ( !__pthread_equal(v21, v22) )
                      break;
                    v19 = *v20;
                  }
                  else if ( v22 | v21 )
                  {
                    break;
                  }
                  v20 = v19;
                  v19 = *v19;
                }
                while ( v19 );
              }
              *v7 = *v20;
              *v20 = **(*a1 + 8 * v18);
              **(*a1 + 8 * v18) = v11;
            }
            else
            {
              *(*a1 + 8 * v18) = v7;
              v7 = v11;
              v8 = v18;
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

//----- (0000000000A3B2BC) ----------------------------------------------------
_QWORD *__fastcall std::__hash_table<std::__hash_value_type<std::__thread_id,int>,std::__unordered_map_hasher<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::hash<std::__thread_id>,true>,std::__unordered_map_equal<std::__thread_id,std::__hash_value_type<std::__thread_id,int>,std::equal_to<std::__thread_id>,true>,std::allocator<std::__hash_value_type<std::__thread_id,int>>>::find<std::__thread_id>(
        _QWORD *a1,
        __int64 *a2)
{
  int8x8_t v2; // x23
  unsigned __int64 v3; // x21
  uint8x8_t v4; // d0
  __int64 v6; // x22
  _QWORD *v7; // x9
  _QWORD *v8; // x20
  unsigned __int64 v9; // x23
  unsigned __int64 v10; // x8
  pthread_t v11; // x0
  pthread_t v12; // x1
  __int64 v13; // x8
  pthread_t v14; // x0
  pthread_t v15; // x1

  v2.n64_u64[0] = a1[1];
  if ( !v2.n64_u64[0] )
    return 0;
  v3 = *a2;
  v4.n64_u64[0] = vcnt_s8(v2).n64_u64[0];
  v4.n64_u16[0] = vaddlv_u8(v4);
  if ( v4.n64_u32[0] <= 1uLL )
  {
    v6 = (v2.n64_u64[0] - 1) & v3;
  }
  else
  {
    v6 = *a2;
    if ( v3 >= v2.n64_u64[0] )
      v6 = v3 % v2.n64_u64[0];
  }
  v7 = *(*a1 + 8 * v6);
  if ( !v7 )
    return 0;
  v8 = *v7;
  if ( *v7 )
  {
    if ( v4.n64_u32[0] <= 1uLL )
    {
      v9 = v2.n64_u64[0] - 1;
      while ( 1 )
      {
        v13 = v8[1];
        if ( v3 == v13 )
        {
          v14 = v8[2];
          v15 = *a2;
          if ( v14 && v15 )
          {
            if ( __pthread_equal(v14, v15) )
              return v8;
          }
          else if ( !(v15 | v14) )
          {
            return v8;
          }
        }
        else if ( (v13 & v9) != v6 )
        {
          return 0;
        }
        v8 = *v8;
        if ( !v8 )
          return v8;
      }
    }
    do
    {
      v10 = v8[1];
      if ( v3 == v10 )
      {
        v11 = v8[2];
        v12 = *a2;
        if ( v11 && v12 )
        {
          if ( __pthread_equal(v11, v12) )
            return v8;
        }
        else if ( !(v12 | v11) )
        {
          return v8;
        }
      }
      else
      {
        if ( v10 >= v2.n64_u64[0] )
          v10 %= v2.n64_u64[0];
        if ( v10 != v6 )
          return 0;
      }
      v8 = *v8;
    }
    while ( v8 );
  }
  return v8;
}
