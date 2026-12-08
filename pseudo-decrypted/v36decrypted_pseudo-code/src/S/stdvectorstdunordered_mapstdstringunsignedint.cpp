//
// Group: stdvectorstdunordered_mapstdstringunsignedint
// Total functions: 4
//

//----- (00000000009B4FB0) ----------------------------------------------------
void __fastcall std::vector<std::unordered_map<std::string,unsigned int>>::reserve(__int64 a1, unsigned __int64 a2)
{
  void **v2; // x22
  void **v3; // x19
  __int64 v4; // x21
  __int64 v6; // x0
  __int64 v7; // x9
  unsigned __int64 v8; // x11
  unsigned __int64 v9; // x10
  unsigned __int64 v10; // x15
  void **v11; // x14
  void **v12; // x17
  _QWORD *v13; // x14
  unsigned __int64 v14; // x16
  _QWORD *v15; // x15
  void *v16; // x1
  unsigned __int64 v17; // x17
  unsigned __int64 v18; // x16
  unsigned __int64 v19; // x10
  void **v20; // x20
  void **v21; // x21
  void *v22; // x0

  v2 = *a1;
  if ( 0xCCCCCCCCCCCCCCCDLL * ((*(a1 + 16) - *a1) >> 3) < a2 )
  {
    if ( a2 >= 0x666666666666667LL )
      __abort();
    v3 = *(a1 + 8);
    v4 = 40 * a2;
    v6 = ___Znwm(40 * a2);
    v7 = v6 + v3 - v2;
    if ( v3 == v2 )
    {
      v19 = v6 + v3 - v2;
    }
    else
    {
      v8 = 0xCCCCCCCCCCCCCCCDLL * (v3 - v2);
      v9 = 0;
      do
      {
        v12 = &v3[v9 / 8];
        v13 = v3[v9 / 8 - 5];
        v14 = v6 + 8 * (v3 - v2) + v9;
        *(v12 - 5) = 0;
        *(v14 - 40) = v13;
        *(v14 - 32) = v3[v9 / 8 - 4];
        v15 = v3[v9 / 8 - 3];
        *(v12 - 4) = 0;
        *(v14 - 24) = v15;
        v16 = v3[v9 / 8 - 2];
        *(v14 - 16) = v16;
        *(v14 - 8) = v3[v9 / 8 - 1];
        if ( v16 )
        {
          v17 = *(v14 - 32);
          v10 = v15[1];
          v18 = v14 - 24;
          if ( (v17 & (v17 - 1)) != 0 )
          {
            if ( v10 >= v17 )
              v10 %= v17;
          }
          else
          {
            v10 &= v17 - 1;
          }
          v13[v10] = v18;
          v11 = &v3[v9 / 8];
          *(v11 - 3) = 0;
          *(v11 - 2) = 0;
        }
        v9 -= 40LL;
      }
      while ( v2 - v3 != v9 );
      v3 = *a1;
      v2 = *(a1 + 8);
      v19 = v6 + 40 * v8 + v9;
    }
    *a1 = v19;
    *(a1 + 8) = v7;
    *(a1 + 16) = v6 + v4;
    while ( v2 != v3 )
    {
      v20 = *(v2 - 3);
      v2 -= 5;
      if ( v20 )
      {
        do
        {
          v21 = *v20;
          if ( (v20[2] & 1) != 0 )
            ___ZdlPv(v20[4]);
          ___ZdlPv(v20);
          v20 = v21;
        }
        while ( v21 );
      }
      v22 = *v2;
      *v2 = 0;
      if ( v22 )
        ___ZdlPv(v22);
    }
    if ( v3 )
      ___ZdlPv(v3);
  }
}

//----- (00000000009DC40C) ----------------------------------------------------
long double __fastcall std::vector<std::unordered_map<std::string,unsigned int>>::__move_assign(void ***a1, __int64 a2)
{
  void **v2; // x22
  void **v5; // x23
  void **v6; // x0
  void **v7; // x21
  void **v8; // x24
  void *v9; // x0
  long double result; // q0

  v2 = *a1;
  if ( *a1 )
  {
    v5 = a1[1];
    if ( v5 == v2 )
    {
      v6 = *a1;
    }
    else
    {
      do
      {
        v7 = *(v5 - 3);
        v5 -= 5;
        if ( v7 )
        {
          do
          {
            v8 = *v7;
            if ( (v7[2] & 1) != 0 )
              ___ZdlPv(v7[4]);
            ___ZdlPv(v7);
            v7 = v8;
          }
          while ( v8 );
        }
        v9 = *v5;
        *v5 = 0;
        if ( v9 )
          ___ZdlPv(v9);
      }
      while ( v5 != v2 );
      v6 = *a1;
    }
    a1[1] = v2;
    ___ZdlPv(v6);
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  result = *a2;
  *a1 = *a2;
  a1[2] = *(a2 + 16);
  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  return result;
}

//----- (00000000009E0250) ----------------------------------------------------
__int64 __fastcall std::vector<std::unordered_map<std::string,unsigned int>>::__swap_out_circular_buffer(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v4; // x9
  __int64 result; // x0
  __int64 v6; // x12
  __int64 v7; // x11
  __int64 v8; // x10
  unsigned __int64 v9; // x12
  __int64 v10; // x13
  __int64 v11; // t1
  __int64 v12; // x15
  __int64 v13; // x14
  __int64 v14; // x16
  unsigned __int64 v15; // x16
  __int64 v16; // x9
  __int64 v17; // x14
  __int64 *v18; // x10
  unsigned __int64 v19; // x14
  __int64 *v20; // x11
  __int64 v21; // x12
  __int64 v22; // x15
  __int64 v23; // x13
  __int64 v24; // x16
  unsigned __int64 v25; // x16
  __int64 v26; // x9
  __int64 v27; // x10
  __int64 v28; // x9
  __int64 v29; // x10
  __int64 v30; // x9
  __int64 v31; // x8

  v4 = *a1;
  result = a2[1];
  v6 = result;
  if ( v4 != a3 )
  {
    v6 = a2[1];
    v7 = a3;
    v8 = a3;
    do
    {
      v11 = *(v8 - 40);
      v8 -= 40;
      v10 = v11;
      *v8 = 0;
      *(v6 - 40) = v11;
      *(v6 - 32) = *(v8 + 8);
      v12 = *(v8 + 16);
      *(v8 + 8) = 0;
      *(v6 - 24) = v12;
      v13 = v6 - 24;
      v14 = *(v8 + 24);
      *(v13 + 8) = v14;
      *(v13 + 16) = *(v8 + 32);
      if ( v14 )
      {
        v15 = *(v6 - 32);
        v9 = *(v12 + 8);
        if ( (v15 & (v15 - 1)) != 0 )
        {
          if ( v9 >= v15 )
            v9 %= v15;
        }
        else
        {
          v9 &= v15 - 1;
        }
        *(v10 + 8 * v9) = v13;
        *(v7 - 24) = 0;
        *(v7 - 16) = 0;
      }
      v6 = a2[1] - 40LL;
      v7 = v8;
      a2[1] = v6;
    }
    while ( v4 != v8 );
  }
  v16 = a1[1];
  if ( v16 != a3 )
  {
    v17 = a2[2];
    v18 = (a3 + 16);
    do
    {
      v21 = *(v18 - 2);
      *(v18 - 2) = 0;
      *v17 = v21;
      *(v17 + 8) = *(v18 - 1);
      v22 = *v18;
      *(v18 - 1) = 0;
      *(v17 + 16) = v22;
      v23 = v17 + 16;
      v24 = v18[1];
      *(v17 + 24) = v24;
      *(v17 + 32) = *(v18 + 4);
      if ( v24 )
      {
        v25 = *(v17 + 8);
        v19 = *(v22 + 8);
        if ( (v25 & (v25 - 1)) != 0 )
        {
          if ( v19 >= v25 )
            v19 %= v25;
        }
        else
        {
          v19 &= v25 - 1;
        }
        *(v21 + 8 * v19) = v23;
        *v18 = 0;
        v18[1] = 0;
      }
      v20 = v18 + 3;
      v18 += 5;
      v17 = a2[2] + 40LL;
      a2[2] = v17;
    }
    while ( v20 != v16 );
    v6 = a2[1];
  }
  v26 = *a1;
  *a1 = v6;
  v27 = a2[2];
  a2[1] = v26;
  v28 = a1[1];
  a1[1] = v27;
  v29 = a2[3];
  a2[2] = v28;
  v30 = a1[2];
  a1[2] = v29;
  v31 = a2[1];
  a2[3] = v30;
  *a2 = v31;
  return result;
}

//----- (0000000000A58904) ----------------------------------------------------
__int64 __fastcall std::vector<std::unordered_map<std::string,unsigned int>>::insert(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x10
  __int64 i; // x19
  unsigned __int64 v9; // x23
  __int64 v10; // x11
  __int64 v11; // x22
  _QWORD *v12; // x12
  unsigned __int64 v13; // x14
  unsigned __int64 v14; // x13
  unsigned __int64 v15; // x17
  __int64 v16; // x15
  __int64 v17; // x17
  __int64 v18; // x0
  unsigned __int64 v19; // x0
  __int64 v20; // x22
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x10
  unsigned __int64 v23; // x10
  char *v24; // x0
  __int64 v25; // x0
  char *v26; // x8
  char *v27; // x21
  void **v28; // x22
  void **v29; // x20
  void **v30; // x23
  void *v31; // x0
  __int64 v32; // x9
  unsigned __int64 v33; // x8
  unsigned __int64 *v34; // x10
  __int64 v35; // x11
  unsigned __int64 v36; // x8
  __int64 v37; // x12
  unsigned __int64 v38; // x12
  unsigned __int64 v39; // x10
  __int64 v40; // x21
  __int64 v41; // x23
  void *v43; // [xsp+8h] [xbp-58h] BYREF
  char *v44; // [xsp+10h] [xbp-50h]
  char *v45; // [xsp+18h] [xbp-48h]
  char *v46; // [xsp+20h] [xbp-40h]
  __int64 *v47; // [xsp+28h] [xbp-38h]

  v3 = *a1;
  v4 = a1[1];
  v5 = a1[2];
  i = a2;
  v9 = 0xCCCCCCCCCCCCCCCDLL * ((a2 - *a1) >> 3);
  if ( v4 < v5 )
  {
    if ( a2 == v4 )
    {
      v32 = *a3;
      *a3 = 0;
      v33 = v3 + 40 * v9;
      *a2 = v32;
      *(v33 + 8) = *(a3 + 8);
      v34 = (v33 + 8);
      *(a3 + 8) = 0;
      v35 = *(a3 + 16);
      *(v33 + 16) = v35;
      v36 = v33 + 16;
      v37 = *(a3 + 24);
      *(v36 + 8) = v37;
      *(v36 + 16) = *(a3 + 32);
      if ( v37 )
      {
        v38 = *v34;
        v39 = *(v35 + 8);
        if ( (v38 & (v38 - 1)) != 0 )
        {
          if ( v39 >= v38 )
            v39 %= v38;
        }
        else
        {
          v39 &= v38 - 1;
        }
        *(v32 + 8 * v39) = v36;
        *(a3 + 16) = 0;
        *(a3 + 24) = 0;
      }
      a1[1] = (a2 + 5);
    }
    else
    {
      v10 = v4 - a2 - 40;
      v11 = v4 - 40;
      if ( v4 >= 0x28 )
      {
        v12 = (v3 + 40 * (0xCCCCCCCCCCCCCCCDLL * (v10 >> 3) - 0x3333333333333333LL * ((a2 - *a1) >> 3)) + 16);
        v13 = v4 - 40;
        v14 = a1[1];
        do
        {
          v16 = *(v12 - 2);
          *v13 = 0;
          *v14 = v16;
          *(v14 + 8) = *(v13 + 8);
          v17 = *(v13 + 16);
          *(v13 + 8) = 0;
          *(v14 + 16) = v17;
          v18 = *(v13 + 24);
          *(v14 + 24) = v18;
          *(v14 + 32) = *(v13 + 32);
          if ( v18 )
          {
            v19 = *(v14 + 8);
            v15 = *(v17 + 8);
            if ( (v19 & (v19 - 1)) != 0 )
            {
              if ( v15 >= v19 )
                v15 %= v19;
            }
            else
            {
              v15 &= v19 - 1;
            }
            *(v16 + 8 * v15) = v14 + 16;
            *v12 = 0;
            v12[1] = 0;
          }
          v13 += 40LL;
          v14 += 40LL;
          v12 += 5;
        }
        while ( v13 < v4 );
        v4 = v14;
      }
      a1[1] = v4;
      if ( v10 )
      {
        v40 = 8 * (v10 >> 3);
        v41 = v3 + 40 * v9 - 40;
        do
        {
          std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__move_assign(
            v11,
            (v41 + v40));
          v40 -= 40;
          v11 -= 40;
        }
        while ( v40 );
      }
      std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__move_assign(
        i,
        a3);
    }
    return i;
  }
  v20 = 0x666666666666666LL;
  v21 = 0xCCCCCCCCCCCCCCCDLL * ((v4 - v3) >> 3) + 1;
  if ( v21 > 0x666666666666666LL )
    __abort();
  v22 = 0xCCCCCCCCCCCCCCCDLL * ((v5 - v3) >> 3);
  if ( v22 >= 0x333333333333333LL )
  {
    v46 = 0;
    v47 = a1 + 2;
LABEL_20:
    v24 = ___Znwm(40 * v20);
    goto LABEL_21;
  }
  v23 = 2 * v22;
  if ( v23 >= v21 )
    v20 = v23;
  else
    v20 = v21;
  v46 = 0;
  v47 = a1 + 2;
  if ( v20 )
    goto LABEL_20;
  v24 = 0;
LABEL_21:
  v43 = v24;
  v44 = &v24[40 * v9];
  v45 = v44;
  v46 = &v24[40 * v20];
  std::__split_buffer<std::unordered_map<std::string,unsigned int>>::push_back(&v43, a3);
  v25 = std::vector<std::unordered_map<std::string,unsigned int>>::__swap_out_circular_buffer(a1, &v43, i);
  v27 = v44;
  v26 = v45;
  for ( i = v25; v45 != v27; v26 = v45 )
  {
    v28 = (v26 - 40);
    v45 = v26 - 40;
    v29 = *(v26 - 3);
    if ( v29 )
    {
      do
      {
        v30 = *v29;
        if ( (v29[2] & 1) != 0 )
          ___ZdlPv(v29[4]);
        ___ZdlPv(v29);
        v29 = v30;
      }
      while ( v30 );
    }
    v31 = *v28;
    *v28 = 0;
    if ( v31 )
      ___ZdlPv(v31);
  }
  if ( v43 )
    ___ZdlPv(v43);
  return i;
}
