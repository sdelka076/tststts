//
// Group: stdvectorfxgltfPrimitive
// Total functions: 4
//

//----- (0000000000A1C5E0) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::Primitive>::reserve(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // x21
  char *v3; // x20
  __int64 v4; // x22
  __int64 v6; // x0
  char *v7; // x9
  unsigned __int64 v8; // x11
  __int64 v9; // x10
  unsigned __int64 v10; // x17
  char *v11; // x16
  char v12; // w16
  char *v13; // x14
  __int64 v14; // x17
  __int64 v15; // x15
  __int64 v16; // x16
  __int64 v17; // x17
  __int64 v18; // x1
  unsigned __int64 v19; // x2
  char *v20; // x10

  v2 = *a1;
  if ( 0xAAAAAAAAAAAAAAABLL * ((a1[2] - *a1) >> 5) < a2 )
  {
    if ( a2 >= 0x2AAAAAAAAAAAAABLL )
      __abort();
    v3 = a1[1];
    v4 = 96 * a2;
    v6 = ___Znwm(96 * a2);
    v7 = &v3[v6 - v2];
    if ( v3 == v2 )
    {
      v20 = &v3[v6 - v2];
    }
    else
    {
      v8 = 0xAAAAAAAAAAAAAAABLL * (&v3[-v2] >> 5);
      v9 = 0;
      do
      {
        v13 = &v3[v9];
        v14 = *&v3[v9 - 96];
        v15 = v6 + 32 * (&v3[-v2] >> 5) + v9;
        *(v15 - 88) = v3[v9 - 88];
        *(v15 - 96) = v14;
        v16 = *&v3[v9 - 80];
        *(v13 - 10) = 0;
        *(v15 - 80) = v16;
        *(v15 - 72) = *&v3[v9 - 72];
        v17 = *&v3[v9 - 64];
        *(v13 - 9) = 0;
        *(v15 - 64) = v17;
        v18 = *&v3[v9 - 56];
        *(v15 - 56) = v18;
        *(v15 - 48) = *&v3[v9 - 48];
        if ( v18 )
        {
          v19 = *(v15 - 72);
          v10 = *(v17 + 8);
          if ( (v19 & (v19 - 1)) != 0 )
          {
            if ( v10 >= v19 )
              v10 %= v19;
          }
          else
          {
            v10 &= v19 - 1;
          }
          *(v16 + 8 * v10) = v15 - 64;
          v11 = &v3[v9];
          *(v11 - 8) = 0;
          *(v11 - 7) = 0;
        }
        *(v15 - 40) = 0;
        *(v15 - 32) = 0;
        *(v15 - 24) = 0;
        v9 -= 96;
        *(v15 - 40) = *(v13 - 40);
        *(v15 - 24) = *(v13 - 3);
        v12 = *(v13 - 16);
        *(v13 - 5) = 0;
        *(v13 - 4) = 0;
        *(v13 - 3) = 0;
        *(v15 - 16) = v12;
        *(v15 - 8) = *(v13 - 1);
        *(v13 - 16) = 0;
        *(v13 - 1) = 0;
      }
      while ( v2 - v3 != v9 );
      v3 = *a1;
      v2 = a1[1];
      v20 = (v6 + 96 * v8 + v9);
    }
    *a1 = v20;
    a1[1] = v7;
    a1[2] = v6 + v4;
    if ( v2 != v3 )
    {
      do
      {
        v2 -= 96;
        fx::gltf::Primitive::~Primitive(v2);
      }
      while ( v3 != v2 );
    }
    if ( v3 )
      ___ZdlPv(v3);
  }
}

//----- (0000000000A1CFF0) ----------------------------------------------------
__int64 __fastcall std::vector<fx::gltf::Primitive>::insert(__int64 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // x2
  __int64 v5; // x23
  unsigned __int64 v6; // x9
  __int64 i; // x19
  unsigned __int64 v9; // x22
  __int64 v10; // x8
  unsigned __int64 v11; // x21
  char v12; // w8
  __int64 v13; // x9
  char v14; // w1
  __int64 v15; // x8
  unsigned __int64 v16; // x24
  unsigned __int64 v17; // x8
  char *v18; // x0
  __int64 v19; // x0
  char *v20; // x8
  char *v21; // x20
  __int64 v22; // x9
  __int64 v23; // x8
  _QWORD *v24; // x9
  unsigned __int64 *v25; // x11
  __int64 v26; // x12
  _QWORD *v27; // x9
  __int64 v28; // x13
  unsigned __int64 v29; // x13
  unsigned __int64 v30; // x11
  unsigned __int64 v31; // x8
  char v32; // w9
  void *v34; // [xsp+8h] [xbp-68h] BYREF
  char *v35; // [xsp+10h] [xbp-60h]
  char *v36; // [xsp+18h] [xbp-58h]
  char *v37; // [xsp+20h] [xbp-50h]
  __int64 *v38; // [xsp+28h] [xbp-48h]
  char v39; // [xsp+30h] [xbp-40h]
  __int64 v40; // [xsp+38h] [xbp-38h] BYREF

  v5 = *a1;
  v4 = a1[1];
  v6 = a1[2];
  i = a2;
  v9 = 0xAAAAAAAAAAAAAAABLL * ((a2 - *a1) >> 5);
  if ( v4 < v6 )
  {
    if ( a2 == v4 )
    {
      v22 = *a3;
      *(a2 + 8) = *(a3 + 8);
      *a2 = v22;
      v23 = *(a3 + 16);
      v24 = (v5 + 96 * v9);
      *(a3 + 16) = 0;
      v24[2] = v23;
      v24[3] = *(a3 + 24);
      v25 = v24 + 3;
      *(a3 + 24) = 0;
      v26 = *(a3 + 32);
      v24[4] = v26;
      v27 = v24 + 4;
      v28 = *(a3 + 40);
      v27[1] = v28;
      *(v27 + 4) = *(a3 + 48);
      if ( v28 )
      {
        v29 = *v25;
        v30 = *(v26 + 8);
        if ( (v29 & (v29 - 1)) != 0 )
        {
          if ( v30 >= v29 )
            v30 %= v29;
        }
        else
        {
          v30 &= v29 - 1;
        }
        *(v23 + 8 * v30) = v27;
        *(a3 + 32) = 0;
        *(a3 + 40) = 0;
      }
      v31 = v5 + 96 * v9;
      *(v31 + 56) = 0;
      *(v31 + 64) = 0;
      *(v31 + 72) = 0;
      *(v31 + 56) = *(a3 + 56);
      *(v31 + 72) = *(a3 + 72);
      v32 = *(a3 + 80);
      *(a3 + 56) = 0;
      *(a3 + 64) = 0;
      *(a3 + 72) = 0;
      *(v31 + 80) = v32;
      *(v31 + 88) = *(a3 + 88);
      *(a3 + 80) = 0;
      *(a3 + 88) = 0;
      a1[1] = a2 + 96;
    }
    else
    {
      std::vector<fx::gltf::Primitive>::__move_range(a1, a2, v4, a2 + 96);
      v10 = *a3;
      v11 = v5 + 96 * v9;
      *(i + 8) = *(a3 + 8);
      *i = v10;
      std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__move_assign(
        v11 + 16,
        (a3 + 16));
      std::vector<std::unordered_map<std::string,unsigned int>>::__move_assign((v11 + 56), a3 + 56);
      v12 = *(a3 + 80);
      v13 = *(a3 + 88);
      *(a3 + 80) = 0;
      *(a3 + 88) = 0;
      v14 = *(v11 + 80);
      *(v11 + 80) = v12;
      v39 = v14;
      v15 = *(v11 + 88);
      *(v11 + 88) = v13;
      v40 = v15;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v40,
        v14);
    }
    return i;
  }
  v16 = 0x2AAAAAAAAAAAAAALL;
  v17 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v5) >> 5) + 1;
  if ( v17 > 0x2AAAAAAAAAAAAAALL )
    __abort();
  if ( 0xAAAAAAAAAAAAAAABLL * ((v6 - v5) >> 5) >= 0x155555555555555LL )
  {
    v37 = 0;
    v38 = a1 + 2;
LABEL_12:
    v18 = ___Znwm(96 * v16);
    goto LABEL_13;
  }
  if ( 0x5555555555555556LL * ((v6 - v5) >> 5) >= v17 )
    v16 = 0x5555555555555556LL * ((v6 - v5) >> 5);
  else
    v16 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v5) >> 5) + 1;
  v37 = 0;
  v38 = a1 + 2;
  if ( v16 )
    goto LABEL_12;
  v18 = 0;
LABEL_13:
  v34 = v18;
  v35 = &v18[96 * v9];
  v36 = v35;
  v37 = &v18[96 * v16];
  std::__split_buffer<fx::gltf::Primitive>::push_back(&v34, a3);
  v19 = std::vector<fx::gltf::Primitive>::__swap_out_circular_buffer(a1, &v34, i);
  v21 = v35;
  v20 = v36;
  for ( i = v19; v36 != v21; v20 = v36 )
  {
    v36 = v20 - 96;
    fx::gltf::Primitive::~Primitive((v20 - 96));
  }
  if ( v34 )
    ___ZdlPv(v34);
  return i;
}

//----- (0000000000A59454) ----------------------------------------------------
__int64 __fastcall std::vector<fx::gltf::Primitive>::__swap_out_circular_buffer(__int64 *a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // x9
  __int64 result; // x0
  bool v6; // zf
  __int64 v7; // x10
  __int64 v8; // x9
  __int64 v9; // x11
  unsigned __int64 v10; // x15
  __int64 v11; // x13
  char v12; // w13
  __int64 v13; // x12
  __int64 v14; // x14
  __int64 v15; // x13
  __int64 v16; // x15
  __int64 v17; // x14
  __int64 v18; // x16
  unsigned __int64 v19; // x16
  __int64 v20; // x10
  __int64 v21; // x11
  __int64 *v22; // x9
  unsigned __int64 v23; // x15
  __int64 *v24; // x12
  char v25; // w14
  __int64 v26; // x13
  __int64 v27; // x15
  __int64 v28; // x16
  unsigned __int64 v29; // x16
  __int64 v30; // x10
  __int64 v31; // x9
  __int64 v32; // x10
  __int64 v33; // x9
  __int64 v34; // x10
  __int64 v35; // x8

  v4 = *a1;
  result = a2[1];
  v7 = v4 - a3;
  v6 = v4 == a3;
  v8 = result;
  if ( !v6 )
  {
    v9 = 0;
    v8 = a2[1];
    do
    {
      v13 = a3 + v9;
      v14 = *(a3 + v9 - 96);
      *(v8 - 88) = *(a3 + v9 - 88);
      *(v8 - 96) = v14;
      v15 = *(a3 + v9 - 80);
      *(v13 - 80) = 0;
      *(v8 - 80) = v15;
      *(v8 - 72) = *(a3 + v9 - 72);
      v16 = *(a3 + v9 - 64);
      *(v13 - 72) = 0;
      *(v8 - 64) = v16;
      v17 = v8 - 64;
      v18 = *(a3 + v9 - 56);
      *(v17 + 8) = v18;
      *(v17 + 16) = *(a3 + v9 - 48);
      if ( v18 )
      {
        v19 = *(v8 - 72);
        v10 = *(v16 + 8);
        if ( (v19 & (v19 - 1)) != 0 )
        {
          if ( v10 >= v19 )
            v10 %= v19;
        }
        else
        {
          v10 &= v19 - 1;
        }
        *(v15 + 8 * v10) = v17;
        v11 = a3 + v9;
        *(v11 - 64) = 0;
        *(v11 - 56) = 0;
      }
      *(v8 - 40) = 0;
      *(v8 - 32) = 0;
      *(v8 - 24) = 0;
      v9 -= 96;
      *(v8 - 40) = *(v13 - 40);
      *(v8 - 24) = *(v13 - 24);
      v12 = *(v13 - 16);
      *(v13 - 40) = 0;
      *(v13 - 32) = 0;
      *(v13 - 24) = 0;
      *(v8 - 16) = v12;
      *(v8 - 8) = *(v13 - 8);
      *(v13 - 16) = 0;
      *(v13 - 8) = 0;
      v8 = a2[1] - 96LL;
      a2[1] = v8;
    }
    while ( v7 != v9 );
  }
  v20 = a1[1];
  if ( v20 != a3 )
  {
    v21 = a2[2];
    v22 = (a3 + 32);
    do
    {
      v25 = *(v22 - 24);
      *v21 = *(v22 - 4);
      *(v21 + 8) = v25;
      v26 = *(v22 - 2);
      *(v22 - 2) = 0;
      *(v21 + 16) = v26;
      *(v21 + 24) = *(v22 - 1);
      v27 = *v22;
      *(v22 - 1) = 0;
      *(v21 + 32) = v27;
      v28 = v22[1];
      *(v21 + 40) = v28;
      *(v21 + 48) = *(v22 + 4);
      if ( v28 )
      {
        v29 = *(v21 + 24);
        v23 = *(v27 + 8);
        if ( (v29 & (v29 - 1)) != 0 )
        {
          if ( v23 >= v29 )
            v23 %= v29;
        }
        else
        {
          v23 &= v29 - 1;
        }
        *(v26 + 8 * v23) = v21 + 32;
        *v22 = 0;
        v22[1] = 0;
      }
      *(v21 + 56) = 0;
      *(v21 + 64) = 0;
      *(v21 + 72) = 0;
      *(v21 + 56) = *(v22 + 3);
      *(v21 + 72) = v22[5];
      v22[3] = 0;
      v22[4] = 0;
      v22[5] = 0;
      v24 = v22 + 8;
      *(v21 + 80) = *(v22 + 48);
      *(v21 + 88) = v22[7];
      *(v22 + 48) = 0;
      v22[7] = 0;
      v22 += 12;
      v21 = a2[2] + 96LL;
      a2[2] = v21;
    }
    while ( v24 != v20 );
    v8 = a2[1];
  }
  v30 = *a1;
  *a1 = v8;
  v31 = a2[2];
  a2[1] = v30;
  v32 = a1[1];
  a1[1] = v31;
  v33 = a2[3];
  a2[2] = v32;
  v34 = a1[2];
  a1[2] = v33;
  v35 = a2[1];
  a2[3] = v34;
  *a2 = v35;
  return result;
}

//----- (0000000000A68118) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::Primitive>::__move_range(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v4; // x20
  unsigned __int64 v5; // x21
  __int64 v6; // x10
  __int64 v7; // x11
  unsigned __int64 v8; // x15
  unsigned __int64 v9; // x12
  char v10; // w14
  __int64 v11; // x13
  __int64 v12; // x15
  __int64 v13; // x16
  unsigned __int64 v14; // x16
  __int64 v15; // x22
  __int64 v16; // x23
  __int64 v17; // x24
  __int64 v18; // x9
  __int64 v19; // x25
  char v20; // w8
  __int64 v21; // x9
  char v22; // w1
  __int64 v23; // x8
  __int64 v24; // [xsp+8h] [xbp-48h] BYREF

  v4 = *(a1 + 8);
  v5 = a2 + v4 - a4;
  v6 = v4;
  if ( v5 < a3 )
  {
    v7 = a2 + 32 * ((v4 - a4) >> 5) + 32;
    v6 = *(a1 + 8);
    do
    {
      v10 = *(v7 - 24);
      *v6 = *(v7 - 32);
      *(v6 + 8) = v10;
      v11 = *(v7 - 16);
      *(v7 - 16) = 0;
      *(v6 + 16) = v11;
      *(v6 + 24) = *(v7 - 8);
      v12 = *v7;
      *(v7 - 8) = 0;
      *(v6 + 32) = v12;
      v13 = *(v7 + 8);
      *(v6 + 40) = v13;
      *(v6 + 48) = *(v7 + 16);
      if ( v13 )
      {
        v14 = *(v6 + 24);
        v8 = *(v12 + 8);
        if ( (v14 & (v14 - 1)) != 0 )
        {
          if ( v8 >= v14 )
            v8 %= v14;
        }
        else
        {
          v8 &= v14 - 1;
        }
        *(v11 + 8 * v8) = v6 + 32;
        *v7 = 0;
        *(v7 + 8) = 0;
      }
      *(v6 + 56) = 0;
      *(v6 + 64) = 0;
      *(v6 + 72) = 0;
      *(v6 + 56) = *(v7 + 24);
      *(v6 + 72) = *(v7 + 40);
      *(v7 + 24) = 0;
      *(v7 + 32) = 0;
      *(v7 + 40) = 0;
      v9 = v7 + 64;
      *(v6 + 80) = *(v7 + 48);
      *(v6 + 88) = *(v7 + 56);
      *(v7 + 48) = 0;
      *(v7 + 56) = 0;
      v6 += 96;
      v7 += 96;
    }
    while ( v9 < a3 );
  }
  *(a1 + 8) = v6;
  if ( v4 != a4 )
  {
    v15 = 0;
    v16 = -32 * ((v4 - a4) >> 5);
    do
    {
      v17 = v5 + v15;
      v18 = *(v5 + v15 - 96);
      v19 = v4 + v15;
      *(v19 - 88) = *(v5 + v15 - 88);
      *(v19 - 96) = v18;
      std::__hash_table<std::__hash_value_type<std::string,unsigned int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,unsigned int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,unsigned int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,unsigned int>>>::__move_assign(
        v4 + v15 - 80,
        (v5 + v15 - 80));
      std::vector<std::unordered_map<std::string,unsigned int>>::__move_assign((v4 + v15 - 40), v5 + v15 - 40);
      v20 = *(v5 + v15 - 16);
      v21 = *(v5 + v15 - 8);
      *(v17 - 16) = 0;
      *(v17 - 8) = 0;
      v22 = *(v4 + v15 - 16);
      *(v19 - 16) = v20;
      v23 = *(v4 + v15 - 8);
      *(v19 - 8) = v21;
      v24 = v23;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v24,
        v22);
      v15 -= 96;
    }
    while ( v16 != v15 );
  }
}
