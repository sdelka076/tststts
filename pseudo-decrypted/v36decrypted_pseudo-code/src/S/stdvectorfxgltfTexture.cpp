//
// Group: stdvectorfxgltfTexture
// Total functions: 3
//

//----- (00000000009958B0) ----------------------------------------------------
__int64 __fastcall std::vector<fx::gltf::Texture>::insert(char **a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // x2
  char *v5; // x22
  unsigned __int64 v6; // x9
  __int64 v7; // x19
  unsigned __int64 v9; // x23
  unsigned __int64 v10; // x24
  unsigned __int64 v11; // x8
  char *v12; // x0
  char *v13; // x9
  char *v14; // x21
  char *v15; // x8
  __int64 v16; // x10
  __int128 v17; // q0
  __int64 v18; // x11
  char *v19; // x23
  char *v20; // x9
  __int128 v21; // q0
  __int64 v22; // x8
  __int128 v23; // q0
  char *v24; // x9
  __int64 v25; // x8
  char *v26; // x19
  char *v27; // x9
  char *v28; // x8
  void **v29; // x8
  _BYTE *v30; // t1
  __int128 v31; // q0
  char *v32; // x9
  __int64 v33; // x8
  __int64 v34; // x10
  char v35; // w1
  __int64 v36; // x8
  char *v38; // [xsp+8h] [xbp-68h] BYREF
  char *v39; // [xsp+10h] [xbp-60h]
  char *v40; // [xsp+18h] [xbp-58h]
  char *v41; // [xsp+20h] [xbp-50h]
  _QWORD *v42; // [xsp+28h] [xbp-48h]
  char v43; // [xsp+30h] [xbp-40h]
  __int64 v44; // [xsp+38h] [xbp-38h] BYREF

  v5 = *a1;
  v4 = a1[1];
  v6 = a1[2];
  v7 = a2;
  v9 = 0xAAAAAAAAAAAAAAABLL * ((a2 - *a1) >> 4);
  if ( v4 >= v6 )
  {
    v10 = 0x555555555555555LL;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v5) >> 4) + 1;
    if ( v11 > 0x555555555555555LL )
      __abort();
    if ( 0xAAAAAAAAAAAAAAABLL * ((v6 - v5) >> 4) >= 0x2AAAAAAAAAAAAAALL )
    {
      v41 = 0;
      v42 = a1 + 2;
    }
    else
    {
      if ( 0x5555555555555556LL * ((v6 - v5) >> 4) >= v11 )
        v10 = 0x5555555555555556LL * ((v6 - v5) >> 4);
      else
        v10 = 0xAAAAAAAAAAAAAAABLL * ((v4 - v5) >> 4) + 1;
      v41 = 0;
      v42 = a1 + 2;
      if ( !v10 )
      {
        v12 = 0;
        goto LABEL_14;
      }
    }
    v12 = ___Znwm(48 * v10);
LABEL_14:
    v38 = v12;
    v39 = &v12[48 * v9];
    v40 = v39;
    v41 = &v12[48 * v10];
    std::__split_buffer<fx::gltf::Texture>::push_back(&v38, a3);
    v13 = *a1;
    v14 = v39;
    v15 = v39;
    if ( *a1 != v7 )
    {
      v15 = v39;
      v16 = v7;
      do
      {
        v17 = *(v16 - 48);
        *(v15 - 4) = *(v16 - 32);
        *(v15 - 3) = v17;
        v18 = *(v16 - 24);
        *(v16 - 40) = 0;
        *(v16 - 32) = 0;
        *(v16 - 48) = 0;
        *(v15 - 3) = v18;
        *(v15 - 16) = *(v16 - 16);
        *(v15 - 1) = *(v16 - 8);
        *(v16 - 16) = 0;
        *(v16 - 8) = 0;
        v16 -= 48;
        v15 = v39 - 48;
        v39 -= 48;
      }
      while ( v13 != v16 );
    }
    v19 = a1[1];
    if ( v19 == v7 )
    {
      v20 = v40;
    }
    else
    {
      v20 = v40;
      do
      {
        v21 = *v7;
        *(v20 + 2) = *(v7 + 16);
        *v20 = v21;
        v22 = *(v7 + 24);
        *(v7 + 8) = 0;
        *(v7 + 16) = 0;
        *v7 = 0;
        *(v20 + 3) = v22;
        v20[32] = *(v7 + 32);
        *(v20 + 5) = *(v7 + 40);
        *(v7 + 32) = 0;
        *(v7 + 40) = 0;
        v7 += 48;
        v20 = v40 + 48;
        v40 += 48;
      }
      while ( v7 != v19 );
      v15 = v39;
      v19 = a1[1];
    }
    v26 = *a1;
    *a1 = v15;
    a1[1] = v20;
    v39 = v26;
    v40 = v19;
    v27 = a1[2];
    a1[2] = v41;
    v41 = v27;
    v38 = v26;
    if ( v19 == v26 )
    {
      if ( !v26 )
        return v14;
    }
    else
    {
      do
      {
        v40 = v19 - 48;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v19 - 1,
          *(v19 - 16));
        if ( (*(v19 - 48) & 1) != 0 )
          ___ZdlPv(*(v19 - 4));
        v19 = v40;
      }
      while ( v40 != v26 );
      v26 = v38;
      if ( !v38 )
        return v14;
    }
    ___ZdlPv(v26);
    return v14;
  }
  if ( a2 == v4 )
  {
    v23 = *a3;
    v24 = &v5[16 * ((a2 - *a1) >> 4)];
    *(a2 + 16) = *(a3 + 16);
    *a2 = v23;
    v25 = *(a3 + 24);
    *(a3 + 8) = 0;
    *(a3 + 16) = 0;
    *a3 = 0;
    *(v24 + 3) = v25;
    v24[32] = *(a3 + 32);
    *(v24 + 5) = *(a3 + 40);
    *(a3 + 32) = 0;
    *(a3 + 40) = 0;
    a1[1] = (a2 + 48);
  }
  else
  {
    std::vector<fx::gltf::Texture>::__move_range(a1, a2, v4, a2 + 48);
    if ( (*v7 & 1) != 0 )
    {
      v28 = &v5[48 * v9];
      v30 = *(v28 + 2);
      v29 = (v28 + 16);
      *v30 = 0;
      *(v29 - 1) = 0;
      if ( (*v7 & 1) != 0 )
      {
        ___ZdlPv(*v29);
        *v7 = 0;
      }
    }
    else
    {
      *v7 = 0;
    }
    v31 = *a3;
    v32 = &v5[48 * v9];
    *(v7 + 16) = *(a3 + 16);
    *v7 = v31;
    v33 = *(a3 + 24);
    *(a3 + 8) = 0;
    *(a3 + 16) = 0;
    *a3 = 0;
    *(v32 + 3) = v33;
    LOBYTE(v33) = *(a3 + 32);
    v34 = *(a3 + 40);
    *(a3 + 32) = 0;
    *(a3 + 40) = 0;
    v35 = v32[32];
    v32[32] = v33;
    v43 = v35;
    v36 = *(v32 + 5);
    *(v32 + 5) = v34;
    v44 = v36;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v44,
      v35);
  }
  return v7;
}

//----- (00000000009D9FEC) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::Texture>::reserve(void **a1, unsigned __int64 a2)
{
  __int64 *v2; // x22
  char *v3; // x19
  __int64 v4; // x21
  __int64 v6; // x0
  char *v7; // x9
  unsigned __int64 v8; // x11
  __int64 v9; // x10
  char *v10; // x14
  __int64 v11; // x15
  __int128 v12; // q0
  __int64 v13; // x16
  __int64 v14; // x15
  char *v15; // x10
  char *v16; // x20
  char v17; // t1

  v2 = *a1;
  if ( 0xAAAAAAAAAAAAAAABLL * ((a1[2] - *a1) >> 4) < a2 )
  {
    if ( a2 >= 0x555555555555556LL )
      __abort();
    v3 = a1[1];
    v4 = 48 * a2;
    v6 = ___Znwm(48 * a2);
    v7 = (v6 + v3 - v2);
    if ( v3 == v2 )
    {
      v15 = (v6 + v3 - v2);
    }
    else
    {
      v8 = 0xAAAAAAAAAAAAAAABLL * ((v3 - v2) >> 4);
      v9 = 0;
      do
      {
        v10 = &v3[v9];
        v11 = *&v3[v9 - 32];
        v12 = *&v3[v9 - 48];
        v13 = v6 + 16 * ((v3 - v2) >> 4) + v9;
        v9 -= 48;
        *(v13 - 32) = v11;
        *(v13 - 48) = v12;
        v14 = *(v10 - 3);
        *(v10 - 5) = 0;
        *(v10 - 4) = 0;
        *(v10 - 6) = 0;
        *(v13 - 24) = v14;
        *(v13 - 16) = *(v10 - 16);
        *(v13 - 8) = *(v10 - 1);
        *(v10 - 16) = 0;
        *(v10 - 1) = 0;
      }
      while ( v2 - v3 != v9 );
      v3 = *a1;
      v2 = a1[1];
      v15 = (v6 + 48 * v8 + v9);
    }
    *a1 = v15;
    a1[1] = v7;
    a1[2] = (v6 + v4);
    if ( v2 != v3 )
    {
      v16 = v2;
      do
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v2 - 1,
          *(v2 - 16));
        v17 = *(v16 - 48);
        v16 -= 48;
        if ( (v17 & 1) != 0 )
          ___ZdlPv(*(v2 - 4));
        v2 = v16;
      }
      while ( v3 != v16 );
    }
    if ( v3 )
      ___ZdlPv(v3);
  }
}

//----- (00000000009FF5B8) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::Texture>::__move_range(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v4; // x20
  __int64 v5; // x8
  unsigned __int64 v6; // x21
  __int64 v7; // x9
  __int128 *v8; // x10
  __int128 v9; // q0
  __int64 v10; // x11
  __int64 v11; // x22
  __int64 v12; // x23
  __int64 v13; // x8
  __int128 v14; // q0
  __int64 v15; // x10
  __int64 v16; // x9
  __int64 v17; // x11
  char v18; // w1
  __int64 v19; // x8
  __int64 v20; // x8
  _BYTE *v21; // x24
  __int64 v22; // [xsp+8h] [xbp-38h] BYREF

  v4 = *(a1 + 8);
  v5 = v4 - a4;
  v6 = a2 + v4 - a4;
  v7 = v4;
  if ( v6 < a3 )
  {
    v8 = (a2 + v4 - a4);
    v7 = *(a1 + 8);
    do
    {
      v9 = *v8;
      *(v7 + 16) = *(v8 + 2);
      *v7 = v9;
      v10 = *(v8 + 3);
      *(v8 + 1) = 0;
      *(v8 + 2) = 0;
      *v8 = 0;
      *(v7 + 24) = v10;
      *(v7 + 32) = *(v8 + 32);
      *(v7 + 40) = *(v8 + 5);
      *(v8 + 32) = 0;
      *(v8 + 5) = 0;
      v8 += 3;
      v7 += 48;
    }
    while ( v8 < a3 );
  }
  *(a1 + 8) = v7;
  if ( v5 )
  {
    v11 = 0;
    v12 = -16 * (v5 >> 4);
    do
    {
      v20 = v4 + v11;
      v21 = (v4 + v11 - 48);
      if ( (*v21 & 1) != 0 )
      {
        **(v20 - 32) = 0;
        *(v20 - 40) = 0;
        if ( (*v21 & 1) != 0 )
        {
          ___ZdlPv(*(v20 - 32));
          *(v4 + v11 - 48) = 0;
        }
      }
      else
      {
        *(v20 - 47) = 0;
        *v21 = 0;
      }
      v13 = v6 + v11;
      v14 = *(v6 + v11 - 48);
      v15 = v4 + v11;
      *(v4 + v11 - 32) = *(v6 + v11 - 32);
      *v21 = v14;
      v16 = *(v6 + v11 - 24);
      *(v13 - 40) = 0;
      *(v13 - 32) = 0;
      *(v13 - 48) = 0;
      *(v15 - 24) = v16;
      LOBYTE(v16) = *(v6 + v11 - 16);
      v17 = *(v6 + v11 - 8);
      *(v13 - 16) = 0;
      *(v13 - 8) = 0;
      v18 = *(v4 + v11 - 16);
      *(v15 - 16) = v16;
      v19 = *(v4 + v11 - 8);
      *(v15 - 8) = v17;
      v22 = v19;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v22,
        v18);
      v11 -= 48;
    }
    while ( v12 != v11 );
  }
}
