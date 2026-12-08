//
// Group: std__hash_tablestd__hash_value_typestdpairvoidconstvoidconstunsignedintstd__unor
// Total functions: 2
//

//----- (0000000000508044) ----------------------------------------------------
void __fastcall std::__hash_table<std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,std::__unordered_map_hasher<std::pair<void const*,void const*>,std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,SCWFile::getMesh(Geometry **,int,Material const*,Material const*,xMatrix44 const*)::$_1,false>,std::__unordered_map_equal<std::pair<void const*,void const*>,std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,SCWFile::getMesh(Geometry **,int,Material const*,Material const*,xMatrix44 const*)::$_2,false>,std::allocator<std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>>>::rehash(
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
      v5 = vcvtps_u32_f32(*(a1 + 24) / *(a1 + 48));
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
        std::__hash_table<std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,std::__unordered_map_hasher<std::pair<void const*,void const*>,std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,SCWFile::getMesh(Geometry **,int,Material const*,Material const*,xMatrix44 const*)::$_1,false>,std::__unordered_map_equal<std::pair<void const*,void const*>,std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,SCWFile::getMesh(Geometry **,int,Material const*,Material const*,xMatrix44 const*)::$_2,false>,std::allocator<std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>>>::__rehash(
          a1,
          v7);
    }
  }
  else
  {
    std::__hash_table<std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,std::__unordered_map_hasher<std::pair<void const*,void const*>,std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,SCWFile::getMesh(Geometry **,int,Material const*,Material const*,xMatrix44 const*)::$_1,false>,std::__unordered_map_equal<std::pair<void const*,void const*>,std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,SCWFile::getMesh(Geometry **,int,Material const*,Material const*,xMatrix44 const*)::$_2,false>,std::allocator<std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>>>::__rehash(
      a1,
      primeEm);
  }
}

//----- (000000000057325C) ----------------------------------------------------
void __fastcall std::__hash_table<std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,std::__unordered_map_hasher<std::pair<void const*,void const*>,std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,SCWFile::getMesh(Geometry **,int,Material const*,Material const*,xMatrix44 const*)::$_1,false>,std::__unordered_map_equal<std::pair<void const*,void const*>,std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>,SCWFile::getMesh(Geometry **,int,Material const*,Material const*,xMatrix44 const*)::$_2,false>,std::allocator<std::__hash_value_type<std::pair<void const*,void const*>,unsigned int>>>::__rehash(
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
  _QWORD *v11; // x12
  unsigned __int64 v12; // x13
  _QWORD *v13; // x1
  _QWORD *v14; // x14
  _QWORD *v15; // x0
  unsigned __int8 *v16; // x1
  unsigned __int8 *v17; // x2
  __int64 v18; // x3
  unsigned __int8 *v19; // x4
  __int64 v20; // x2
  unsigned __int8 *v21; // x3
  __int64 v22; // x16
  unsigned __int8 *v23; // x17
  __int64 v24; // x1
  unsigned __int8 *v25; // x2
  __int64 v26; // x13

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
        do
        {
          while ( 1 )
          {
            v12 = v11[1];
            if ( v9.n64_u32[0] > 1uLL )
              break;
            v12 &= a2 - 1;
LABEL_23:
            if ( v12 == v8 )
              goto LABEL_17;
LABEL_24:
            if ( *(*a1 + 8 * v12) )
            {
              v13 = *v11;
              v14 = v11;
              if ( *v11 )
              {
                if ( *(a1 + 56) )
                {
                  v14 = v11;
LABEL_28:
                  v15 = v14;
                  v14 = v13;
                  v17 = v13[2];
                  v16 = v13[3];
                  v18 = *(a1 + 56);
                  v19 = v11[2];
                  while ( *v19 == *v17 )
                  {
                    ++v19;
                    --v18;
                    ++v17;
                    if ( !v18 )
                    {
                      v20 = *(a1 + 64);
                      v21 = v11[3];
                      if ( v20 )
                      {
                        while ( *v21 == *v16 )
                        {
                          ++v21;
                          --v20;
                          ++v16;
                          if ( !v20 )
                            goto LABEL_34;
                        }
                        break;
                      }
LABEL_34:
                      v13 = *v14;
                      if ( *v14 )
                        goto LABEL_28;
                      goto LABEL_46;
                    }
                  }
                }
                else
                {
                  v22 = *(a1 + 64);
                  v15 = v11;
                  v14 = *v11;
                  if ( !v22 )
                  {
LABEL_39:
                    do
                    {
                      v15 = v14;
                      if ( !*v14 )
                        goto LABEL_46;
                      v14 = *v14;
                    }
                    while ( !v22 );
                  }
                  v23 = v14[3];
                  v24 = *(a1 + 64);
                  v25 = v11[3];
                  while ( *v25 == *v23 )
                  {
                    ++v25;
                    --v24;
                    ++v23;
                    if ( !v24 )
                      goto LABEL_39;
                  }
                }
                v14 = v15;
              }
LABEL_46:
              v26 = 8 * v12;
              *v7 = *v14;
              *v14 = **(*a1 + v26);
              **(*a1 + v26) = v11;
              v11 = *v7;
              if ( !*v7 )
                return;
            }
            else
            {
              *(*a1 + 8 * v12) = v7;
              v7 = v11;
              v8 = v12;
              v11 = *v11;
              if ( !v11 )
                return;
            }
          }
          if ( v12 < a2 )
            goto LABEL_23;
          v12 %= a2;
          if ( v12 != v8 )
            goto LABEL_24;
LABEL_17:
          v7 = v11;
          v11 = *v11;
        }
        while ( v11 );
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
