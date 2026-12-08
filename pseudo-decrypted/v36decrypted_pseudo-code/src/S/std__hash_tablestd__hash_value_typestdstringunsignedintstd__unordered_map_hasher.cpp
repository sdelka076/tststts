//
// Group: std__hash_tablestd__hash_value_typestdstringunsignedintstd__unordered_map_hasher
// Total functions: 5
//

//----- (00000000009D3D20) ----------------------------------------------------
void __fastcall std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__move_assign(
        __int64 a1,
        __int64 *a2)
{
  void **v4; // x21
  void **v5; // x22
  __int64 v6; // x8
  __int64 i; // x9
  __int64 v8; // x8
  void *v9; // x0
  __int64 v10; // x10
  __int64 v11; // x9
  _QWORD *v12; // x19
  __int64 v13; // t1
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x9

  if ( *(a1 + 24) )
  {
    v4 = *(a1 + 16);
    if ( v4 )
    {
      do
      {
        v5 = *v4;
        if ( (v4[2] & 1) != 0 )
          ___ZdlPv(v4[4]);
        ___ZdlPv(v4);
        v4 = v5;
      }
      while ( v5 );
    }
    v6 = *(a1 + 8);
    *(a1 + 16) = 0;
    if ( v6 )
    {
      for ( i = 0; i != v6; ++i )
        *(*a1 + 8 * i) = 0;
    }
    *(a1 + 24) = 0;
  }
  v8 = *a2;
  *a2 = 0;
  v9 = *a1;
  *a1 = v8;
  if ( v9 )
    ___ZdlPv(v9);
  *(a1 + 8) = a2[1];
  v10 = a2[3];
  a2[1] = 0;
  *(a1 + 24) = v10;
  *(a1 + 32) = *(a2 + 8);
  v13 = a2[2];
  v12 = a2 + 2;
  v11 = v13;
  *(a1 + 16) = v13;
  if ( v10 )
  {
    v14 = *(a1 + 8);
    v15 = *(v11 + 8);
    if ( (v14 & (v14 - 1)) != 0 )
    {
      if ( v15 >= v14 )
        v15 %= v14;
    }
    else
    {
      v15 &= v14 - 1;
    }
    *(*a1 + 8 * v15) = a1 + 16;
    *v12 = 0;
    v12[1] = 0;
  }
}

//----- (00000000009D3E2C) ----------------------------------------------------
__int64 **__fastcall std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__emplace_unique_key_args<std::string,std::pair<std::string const,unsigned int>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int128 *a3)
{
  __int64 v3; // x26
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x10
  __int64 *v9; // x1
  unsigned __int64 v10; // x2
  unsigned __int64 v11; // x0
  unsigned __int64 v12; // x25
  unsigned __int64 v13; // x20
  uint8x8_t v14; // d0
  __int64 ***v15; // x9
  __int64 **v16; // x22
  unsigned __int64 v17; // x9
  unsigned __int8 *v18; // x12
  unsigned __int8 *v19; // x10
  size_t v20; // x23
  unsigned __int8 *v21; // x24
  unsigned __int64 v22; // x8
  unsigned __int64 v23; // x10
  unsigned __int64 v24; // x11
  __int64 *v25; // x0
  __int64 v26; // x9
  __int64 *v27; // x8
  unsigned __int64 v28; // x10
  unsigned __int64 v29; // x11
  __int64 *v30; // x0
  __int64 v31; // x9
  float v32; // s0
  float v33; // s1
  unsigned __int64 v34; // x9
  unsigned __int64 v35; // x1
  __int64 *v36; // x8
  unsigned __int64 v37; // x9
  __int64 *v39; // [xsp+8h] [xbp-68h] BYREF
  char v40[8]; // [xsp+28h] [xbp-48h] BYREF

  v4 = *a2;
  v5 = *(a2 + 1);
  if ( (v4 & 1) != 0 )
    v9 = *(a2 + 2);
  else
    v9 = (a2 + 1);
  if ( (v4 & 1) != 0 )
    v10 = v5;
  else
    v10 = v4 >> 1;
  v11 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(v40, v9, v10);
  v12 = *(a1 + 8);
  v13 = v11;
  if ( v12 )
  {
    v14.n64_u64[0] = vcnt_s8(v12).n64_u64[0];
    v14.n64_u16[0] = vaddlv_u8(v14);
    if ( v14.n64_u32[0] <= 1uLL )
    {
      v3 = (v12 - 1) & v11;
    }
    else
    {
      v3 = v11;
      if ( v11 >= v12 )
        v3 = v11 % v12;
    }
    v15 = *(*a1 + 8 * v3);
    if ( v15 )
    {
      v16 = *v15;
      if ( *v15 )
      {
        v17 = *a2;
        v18 = *(a2 + 2);
        v19 = a2 + 1;
        if ( (v17 & 1) != 0 )
          v20 = *(a2 + 1);
        else
          v20 = v17 >> 1;
        if ( (v17 & 1) != 0 )
          v21 = v18;
        else
          v21 = v19;
        if ( v14.n64_u32[0] > 1uLL )
        {
          do
          {
            v22 = v16[1];
            if ( v22 != v13 )
            {
              if ( v22 >= v12 )
                v22 %= v12;
              if ( v22 != v3 )
                break;
            }
            v23 = *(v16 + 16);
            v24 = v16[3];
            if ( (v23 & 1) == 0 )
              v24 = v23 >> 1;
            if ( v24 == v20 )
            {
              if ( (v23 & 1) != 0 )
                v25 = v16[4];
              else
                v25 = (v16 + 17);
              if ( (v23 & 1) != 0 )
              {
                if ( !v20 || !__memcmp(v25, v21, v20) )
                  return v16;
              }
              else
              {
                if ( !v20 )
                  return v16;
                v26 = 0;
                while ( *(v16 + v26 + 17) == v21[v26] )
                {
                  if ( v23 >> 1 == ++v26 )
                    return v16;
                }
              }
            }
            v16 = *v16;
          }
          while ( v16 );
        }
        else
        {
          do
          {
            v27 = v16[1];
            if ( v27 != v13 && (v27 & (v12 - 1)) != v3 )
              break;
            v28 = *(v16 + 16);
            v29 = v16[3];
            if ( (v28 & 1) == 0 )
              v29 = v28 >> 1;
            if ( v29 == v20 )
            {
              if ( (v28 & 1) != 0 )
                v30 = v16[4];
              else
                v30 = (v16 + 17);
              if ( (v28 & 1) != 0 )
              {
                if ( !v20 || !__memcmp(v30, v21, v20) )
                  return v16;
              }
              else
              {
                if ( !v20 )
                  return v16;
                v31 = 0;
                while ( *(v16 + v31 + 17) == v21[v31] )
                {
                  if ( v28 >> 1 == ++v31 )
                    return v16;
                }
              }
            }
            v16 = *v16;
          }
          while ( v16 );
        }
      }
    }
  }
  std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__construct_node_hash<std::pair<std::string const,unsigned int>>(
    a1,
    v13,
    a3,
    &v39);
  v32 = *(a1 + 32);
  v33 = (*(a1 + 24) + 1LL);
  if ( !v12 || (v32 * v12) < v33 )
  {
    v34 = vcvtps_u32_f32(v33 / v32);
    if ( ((v12 < 3) | ((v12 & (v12 - 1)) != 0) | (2 * v12)) >= v34 )
      v35 = (v12 < 3) | ((v12 & (v12 - 1)) != 0) | (2 * v12);
    else
      v35 = v34;
    std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::rehash(
      a1,
      v35);
    v12 = *(a1 + 8);
    if ( (v12 & (v12 - 1)) != 0 )
    {
      if ( v13 >= v12 )
        v3 = v13 % v12;
      else
        v3 = v13;
    }
    else
    {
      v3 = (v12 - 1) & v13;
    }
  }
  v36 = *(*a1 + 8 * v3);
  if ( v36 )
  {
    *v39 = *v36;
    *v36 = v39;
  }
  else
  {
    *v39 = *(a1 + 16);
    *(a1 + 16) = v39;
    *(*a1 + 8 * v3) = a1 + 16;
    if ( *v39 )
    {
      v37 = *(*v39 + 8);
      if ( (v12 & (v12 - 1)) != 0 )
      {
        if ( v37 >= v12 )
          v37 %= v12;
      }
      else
      {
        v37 &= v12 - 1;
      }
      *(*a1 + 8 * v37) = v39;
    }
  }
  v16 = v39;
  ++*(a1 + 24);
  return v16;
}
// 9D40D8: variable 'v3' is possibly undefined

//----- (00000000009EB038) ----------------------------------------------------
void __fastcall std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::rehash(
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
        std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__rehash(
          a1,
          v7);
    }
  }
  else
  {
    std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__rehash(
      a1,
      primeEm);
  }
}

//----- (00000000009EC7B8) ----------------------------------------------------
void __fastcall std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // x0
  void *v5; // x8
  __int64 v6; // x8
  __int64 **v7; // x26
  unsigned __int64 v8; // x24
  uint8x8_t v9; // d0
  unsigned __int64 v10; // x10
  void *v11; // x0
  __int64 *v12; // x23
  unsigned __int64 v13; // x28
  __int64 *v14; // x8
  _QWORD *v15; // x27
  unsigned __int64 v16; // x10
  size_t v17; // x21
  _QWORD *v18; // x0
  __int64 *v19; // x8
  char v20; // w11
  unsigned int v21; // t1
  unsigned __int64 v22; // x12
  unsigned __int64 v23; // x13
  unsigned __int8 *v24; // x11
  unsigned __int8 *v25; // x8
  unsigned __int64 v26; // x12
  __int64 *v27; // x9
  unsigned __int64 v28; // x11
  bool v29; // zf
  unsigned __int64 v30; // x11
  char v31; // w10
  const void *v32; // x22
  _QWORD *v33; // x25
  char *v34; // x8
  char *v35; // x1
  unsigned __int64 v36; // x11
  bool v37; // zf
  unsigned __int64 v38; // x11
  unsigned __int64 v39; // x9
  unsigned __int64 v41; // [xsp+0h] [xbp-60h]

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
      v10 = v9.n64_u32[0];
      if ( v9.n64_u32[0] <= 1uLL )
      {
        v8 &= a2 - 1;
      }
      else if ( v8 >= a2 )
      {
        v8 %= a2;
      }
      *(*a1 + 8 * v8) = a1 + 16;
      v12 = *v7;
      if ( *v7 )
      {
        v41 = v9.n64_u32[0];
        do
        {
          while ( 1 )
          {
            v13 = v12[1];
            if ( v10 > 1 )
              break;
            v13 &= a2 - 1;
LABEL_23:
            if ( v13 == v8 )
              goto LABEL_17;
LABEL_24:
            if ( *(*a1 + 8 * v13) )
            {
              v14 = *v12;
              v15 = v12;
              if ( *v12 )
              {
                v16 = *(v12 + 16);
                if ( (v16 & 1) != 0 )
                  v17 = v12[3];
                else
                  v17 = v16 >> 1;
                if ( (v16 & 1) != 0 )
                {
                  v27 = v14 + 2;
                  v28 = *(v14 + 16);
                  v29 = (v28 & 1) == 0;
                  v30 = v28 >> 1;
                  v31 = v29;
                  if ( !v29 )
                    v30 = v14[3];
                  if ( v17 )
                  {
                    v15 = v12;
                    if ( v17 == v30 )
                    {
                      v32 = v12[4];
                      v15 = v12;
                      do
                      {
                        v33 = v14;
                        v34 = v14[4];
                        v35 = (v31 & 1) != 0 ? v27 + 1 : v34;
                        if ( __memcmp(v32, v35, v17) )
                          break;
                        v14 = *v33;
                        if ( !*v33 )
                        {
                          v15 = v33;
                          break;
                        }
                        v27 = v14 + 2;
                        v36 = *(v14 + 16);
                        v15 = v33;
                        v37 = (v36 & 1) == 0;
                        v38 = v36 >> 1;
                        v31 = v37;
                        if ( !v37 )
                          v38 = v14[3];
                      }
                      while ( v17 == v38 );
                    }
                  }
                  else
                  {
                    v15 = v12;
                    if ( !v30 )
                    {
                      do
                      {
                        v15 = v14;
                        v14 = *v14;
                        if ( !v14 )
                          break;
                        v39 = *(v14 + 16);
                      }
                      while ( !((v39 & 1) != 0 ? v14[3] : v39 >> 1) );
                    }
                  }
                }
                else
                {
                  v18 = v12;
                  while ( 1 )
                  {
                    v15 = v14;
                    v21 = *(v14 + 16);
                    v19 = v14 + 2;
                    v20 = v21;
                    v22 = v19[1];
                    v23 = v21 >> 1;
                    if ( (v21 & 1) == 0 )
                      v22 = v23;
                    if ( v17 != v22 )
                      break;
                    if ( v17 )
                    {
                      v29 = (v20 & 1) == 0;
                      v24 = v12 + 17;
                      if ( v29 )
                        v25 = v19 + 1;
                      else
                        v25 = v15[4];
                      v26 = v16 >> 1;
                      while ( *v24 == *v25 )
                      {
                        --v26;
                        ++v24;
                        ++v25;
                        if ( !v26 )
                          goto LABEL_33;
                      }
                      break;
                    }
LABEL_33:
                    v14 = *v15;
                    v18 = v15;
                    if ( !*v15 )
                      goto LABEL_66;
                  }
                  v15 = v18;
                }
              }
LABEL_66:
              v10 = v41;
              *v7 = *v15;
              *v15 = **(*a1 + 8 * v13);
              **(*a1 + 8 * v13) = v12;
              v12 = *v7;
              if ( !*v7 )
                return;
            }
            else
            {
              *(*a1 + 8 * v13) = v7;
              v7 = v12;
              v8 = v13;
              v12 = *v12;
              if ( !v12 )
                return;
            }
          }
          if ( v13 < a2 )
            goto LABEL_23;
          v13 %= a2;
          if ( v13 != v8 )
            goto LABEL_24;
LABEL_17:
          v7 = v12;
          v12 = *v12;
        }
        while ( v12 );
      }
    }
  }
  else
  {
    v11 = *a1;
    *a1 = 0;
    if ( v11 )
      ___ZdlPv(v11);
    *(a1 + 8) = 0;
  }
}

//----- (0000000000A54914) ----------------------------------------------------
_QWORD *__usercall std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__construct_node_hash<std::pair<std::string const,unsigned int>>@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int128 *a3@<X2>,
        __int64 a4@<X8>)
{
  __int64 v4; // x23
  _QWORD *result; // x0
  _QWORD *v9; // x22
  __int128 v10; // q0
  size_t v11; // x23
  const void *v12; // x24
  void *v13; // x25
  int v14; // w8
  _QWORD *v15; // x9

  v4 = a1 + 16;
  result = ___Znwm(0x30u);
  *a4 = result;
  *(a4 + 8) = v4;
  *(a4 + 16) = 0;
  result[2] = 0;
  result[3] = 0;
  result[4] = 0;
  v9 = result;
  if ( (*a3 & 1) != 0 )
  {
    v11 = *(a3 + 1);
    if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v12 = *(a3 + 2);
    if ( v11 >= 0x17 )
    {
      v13 = ___Znwm((v11 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v9[3] = v11;
      v9[4] = v13;
      v9[2] = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    }
    else
    {
      v13 = result + 17;
      *(result + 16) = 2 * v11;
      if ( !v11 )
        goto LABEL_9;
    }
    result = __memcpy(v13, v12, v11);
LABEL_9:
    *(v13 + v11) = 0;
    goto LABEL_10;
  }
  v10 = *a3;
  result[4] = *(a3 + 2);
  *(result + 1) = v10;
LABEL_10:
  v14 = *(a3 + 6);
  v15 = *a4;
  *(a4 + 16) = 1;
  *(v9 + 10) = v14;
  *v15 = 0;
  v15[1] = a2;
  return result;
}
