//
// Group: stdvectorfxgltfAnimationChannel
// Total functions: 3
//

//----- (0000000000A0F1EC) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::Animation::Channel>::reserve(void **a1, unsigned __int64 a2)
{
  __int64 *v2; // x22
  char *v3; // x19
  __int64 v4; // x21
  __int64 v6; // x0
  char *v7; // x9
  unsigned __int64 v8; // x11
  __int64 v9; // x10
  char *v10; // x14
  int v11; // w15
  __int64 v12; // x16
  __int128 v13; // q0
  char *v14; // x10
  char *v15; // x20

  v2 = *a1;
  if ( 0x8E38E38E38E38E39LL * ((a1[2] - *a1) >> 3) < a2 )
  {
    if ( a2 >= 0x38E38E38E38E38FLL )
      __abort();
    v3 = a1[1];
    v4 = 72 * a2;
    v6 = ___Znwm(72 * a2);
    v7 = (v6 + v3 - v2);
    if ( v3 == v2 )
    {
      v14 = (v6 + v3 - v2);
    }
    else
    {
      v8 = 0x8E38E38E38E38E39LL * ((v3 - v2) >> 3);
      v9 = 0;
      do
      {
        v10 = &v3[v9];
        v11 = *&v3[v9 - 72];
        v12 = v6 + 8 * ((v3 - v2) >> 3) + v9;
        v9 -= 72;
        *(v12 - 72) = v11;
        *(v12 - 64) = *(v10 - 16);
        v13 = *(v10 - 56);
        *(v12 - 40) = *(v10 - 5);
        *(v12 - 56) = v13;
        LOBYTE(v11) = *(v10 - 32);
        *(v10 - 6) = 0;
        *(v10 - 5) = 0;
        *(v10 - 7) = 0;
        *(v12 - 32) = v11;
        *(v12 - 24) = *(v10 - 3);
        LOBYTE(v11) = *(v10 - 16);
        *(v10 - 32) = 0;
        *(v10 - 3) = 0;
        *(v12 - 16) = v11;
        *(v12 - 8) = *(v10 - 1);
        *(v10 - 16) = 0;
        *(v10 - 1) = 0;
      }
      while ( v2 - v3 != v9 );
      v3 = *a1;
      v2 = a1[1];
      v14 = (v6 + 72 * v8 + v9);
    }
    *a1 = v14;
    a1[1] = v7;
    a1[2] = (v6 + v4);
    if ( v2 != v3 )
    {
      do
      {
        v15 = (v2 - 9);
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v2 - 1,
          *(v2 - 16));
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v2 - 3,
          *(v2 - 32));
        if ( (*(v2 - 7) & 1) != 0 )
          ___ZdlPv(*(v2 - 5));
        v2 -= 9;
      }
      while ( v3 != v15 );
    }
    if ( v3 )
      ___ZdlPv(v3);
  }
}

//----- (0000000000A41FB0) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::Animation::Channel>::__move_range(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 v4; // x21
  __int64 v5; // x8
  unsigned __int64 v6; // x22
  __int64 v7; // x9
  unsigned __int64 v8; // x10
  __int128 v9; // q0
  char v10; // w11
  char v11; // w11
  __int64 v12; // x23
  __int64 v13; // x24
  __int64 v14; // x26
  __int128 v15; // q0
  char v16; // w8
  __int64 v17; // x9
  __int64 v18; // x25
  char v19; // w1
  __int64 v20; // x8
  char v21; // w8
  __int64 v22; // x9
  char v23; // w1
  __int64 v24; // x8
  __int64 v25; // x8
  char v26; // w10
  char *v27; // x25
  __int64 v28; // [xsp+8h] [xbp-58h] BYREF
  char v29; // [xsp+10h] [xbp-50h]
  __int64 v30; // [xsp+18h] [xbp-48h] BYREF

  v4 = *(a1 + 8);
  v5 = v4 - a4;
  v6 = a2 + v4 - a4;
  v7 = v4;
  if ( v6 < a3 )
  {
    v8 = a2 + v4 - a4;
    v7 = *(a1 + 8);
    do
    {
      *v7 = *v8;
      *(v7 + 8) = *(v8 + 8);
      v9 = *(v8 + 16);
      *(v7 + 32) = *(v8 + 32);
      *(v7 + 16) = v9;
      v10 = *(v8 + 40);
      *(v8 + 24) = 0;
      *(v8 + 32) = 0;
      *(v8 + 16) = 0;
      *(v7 + 40) = v10;
      *(v7 + 48) = *(v8 + 48);
      v11 = *(v8 + 56);
      *(v8 + 40) = 0;
      *(v8 + 48) = 0;
      *(v7 + 56) = v11;
      *(v7 + 64) = *(v8 + 64);
      *(v8 + 56) = 0;
      *(v8 + 64) = 0;
      v8 += 72LL;
      v7 += 72;
    }
    while ( v8 < a3 );
  }
  *(a1 + 8) = v7;
  if ( v5 )
  {
    v12 = 0;
    v13 = -8 * (v5 >> 3);
    do
    {
      v25 = v4 + v12;
      *(v4 + v12 - 72) = *(v6 + v12 - 72);
      v27 = (v4 + v12 - 56);
      v26 = *v27;
      *(v4 + v12 - 64) = *(v6 + v12 - 64);
      if ( (v26 & 1) != 0 )
      {
        **(v25 - 40) = 0;
        *(v25 - 48) = 0;
        if ( (*v27 & 1) != 0 )
        {
          ___ZdlPv(*(v25 - 40));
          *(v4 + v12 - 56) = 0;
        }
      }
      else
      {
        *(v25 - 55) = 0;
        *v27 = 0;
      }
      v14 = v6 + v12;
      v15 = *(v6 + v12 - 56);
      *(v4 + v12 - 40) = *(v6 + v12 - 40);
      *v27 = v15;
      *(v14 - 48) = 0;
      *(v14 - 40) = 0;
      *(v14 - 56) = 0;
      v16 = *(v6 + v12 - 32);
      v17 = *(v6 + v12 - 24);
      *(v14 - 32) = 0;
      *(v14 - 24) = 0;
      v18 = v4 + v12;
      v19 = *(v4 + v12 - 32);
      *(v18 - 32) = v16;
      v29 = v19;
      v20 = *(v4 + v12 - 24);
      *(v18 - 24) = v17;
      v30 = v20;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v30,
        v19);
      v21 = *(v6 + v12 - 16);
      v22 = *(v6 + v12 - 8);
      *(v14 - 16) = 0;
      *(v14 - 8) = 0;
      v23 = *(v4 + v12 - 16);
      *(v18 - 16) = v21;
      v24 = *(v4 + v12 - 8);
      *(v18 - 8) = v22;
      v28 = v24;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v28,
        v23);
      v12 -= 72;
    }
    while ( v13 != v12 );
  }
}

//----- (0000000000A62BB0) ----------------------------------------------------
__int64 *__fastcall std::vector<fx::gltf::Animation::Channel>::insert(char **a1, __int64 *a2, __int64 a3)
{
  unsigned __int64 v4; // x2
  char *v5; // x22
  unsigned __int64 v6; // x9
  __int64 *v7; // x19
  unsigned __int64 v9; // x24
  char *v10; // x20
  __int128 *v11; // x23
  _QWORD *v12; // x20
  char v13; // t1
  unsigned __int64 v14; // x25
  unsigned __int64 v15; // x8
  char *v16; // x0
  char *v17; // x21
  char *v18; // x8
  __int64 v19; // x9
  __int64 v20; // x10
  char *v21; // x11
  int v22; // w12
  __int128 v23; // q0
  __int64 *v24; // x22
  char *v25; // x9
  __int128 v26; // q0
  char v27; // w10
  char v28; // w10
  char *v29; // x10
  __int128 v30; // q0
  char v31; // w8
  char v32; // w8
  char *v33; // x19
  char *v34; // x9
  char *v35; // x8
  void **v36; // x8
  _BYTE *v37; // t1
  __int128 v38; // q0
  char v39; // w8
  __int64 v40; // x10
  char *v41; // x20
  char v42; // w1
  __int64 v43; // x8
  char v44; // w8
  __int64 v45; // x9
  char v46; // w1
  __int64 v47; // x8
  char *v49; // [xsp+8h] [xbp-88h] BYREF
  char *v50; // [xsp+10h] [xbp-80h]
  char *v51; // [xsp+18h] [xbp-78h]
  char *v52; // [xsp+20h] [xbp-70h]
  _QWORD *v53; // [xsp+28h] [xbp-68h]
  char v54; // [xsp+30h] [xbp-60h]
  __int64 v55; // [xsp+38h] [xbp-58h] BYREF
  char v56; // [xsp+40h] [xbp-50h]
  __int64 v57; // [xsp+48h] [xbp-48h] BYREF

  v5 = *a1;
  v4 = a1[1];
  v6 = a1[2];
  v7 = a2;
  v9 = 0x8E38E38E38E38E39LL * ((a2 - *a1) >> 3);
  if ( v4 >= v6 )
  {
    v14 = 0x38E38E38E38E38ELL;
    v15 = 0x8E38E38E38E38E39LL * ((v4 - v5) >> 3) + 1;
    if ( v15 > 0x38E38E38E38E38ELL )
      __abort();
    if ( 0x8E38E38E38E38E39LL * ((v6 - v5) >> 3) >= 0x1C71C71C71C71C7LL )
    {
      v52 = 0;
      v53 = a1 + 2;
    }
    else
    {
      if ( 0x1C71C71C71C71C72LL * ((v6 - v5) >> 3) >= v15 )
        v14 = 0x1C71C71C71C71C72LL * ((v6 - v5) >> 3);
      else
        v14 = 0x8E38E38E38E38E39LL * ((v4 - v5) >> 3) + 1;
      v52 = 0;
      v53 = a1 + 2;
      if ( !v14 )
      {
        v16 = 0;
        goto LABEL_14;
      }
    }
    v16 = ___Znwm(72 * v14);
LABEL_14:
    v49 = v16;
    v50 = &v16[72 * v9];
    v51 = v50;
    v52 = &v16[72 * v14];
    std::__split_buffer<fx::gltf::Animation::Channel>::push_back(&v49, a3);
    v17 = v50;
    v18 = v50;
    if ( *a1 != v7 )
    {
      v19 = 72 * v9;
      v20 = &(*a1)[-72 * v9];
      v18 = v50;
      do
      {
        v21 = &v5[v19];
        v22 = *&v5[v19 - 72];
        v5 -= 72;
        *(v18 - 18) = v22;
        *(v18 - 16) = *(v21 - 16);
        v23 = *(v21 - 56);
        *(v18 - 5) = *(v21 - 5);
        *(v18 - 56) = v23;
        LOBYTE(v22) = *(v21 - 32);
        *(v21 - 6) = 0;
        *(v21 - 5) = 0;
        *(v21 - 7) = 0;
        *(v18 - 32) = v22;
        *(v18 - 3) = *(v21 - 3);
        LOBYTE(v22) = *(v21 - 16);
        *(v21 - 32) = 0;
        *(v21 - 3) = 0;
        *(v18 - 16) = v22;
        *(v18 - 1) = *(v21 - 1);
        *(v21 - 16) = 0;
        *(v21 - 1) = 0;
        v18 = v50 - 72;
        v50 -= 72;
      }
      while ( v20 != v5 );
    }
    v24 = a1[1];
    if ( v24 == v7 )
    {
      v25 = v51;
    }
    else
    {
      v25 = v51;
      do
      {
        *v25 = *v7;
        *(v25 + 2) = *(v7 + 2);
        v26 = *(v7 + 1);
        *(v25 + 4) = v7[4];
        *(v25 + 1) = v26;
        v27 = *(v7 + 40);
        v7[3] = 0;
        v7[4] = 0;
        v7[2] = 0;
        v25[40] = v27;
        *(v25 + 6) = v7[6];
        v28 = *(v7 + 56);
        *(v7 + 40) = 0;
        v7[6] = 0;
        v25[56] = v28;
        *(v25 + 8) = v7[8];
        *(v7 + 56) = 0;
        v7[8] = 0;
        v7 += 9;
        v25 = v51 + 72;
        v51 += 72;
      }
      while ( v7 != v24 );
      v24 = a1[1];
    }
    v33 = *a1;
    *a1 = v18;
    a1[1] = v25;
    v50 = v33;
    v51 = v24;
    v34 = a1[2];
    a1[2] = v52;
    v52 = v34;
    v49 = v33;
    if ( v24 == v33 )
    {
      if ( !v33 )
        return v17;
    }
    else
    {
      do
      {
        v51 = (v24 - 9);
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v24 - 1,
          *(v24 - 16));
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v24 - 3,
          *(v24 - 32));
        if ( (*(v24 - 7) & 1) != 0 )
          ___ZdlPv(*(v24 - 5));
        v24 = v51;
      }
      while ( v51 != v33 );
      v33 = v49;
      if ( !v49 )
        return v17;
    }
    ___ZdlPv(v33);
    return v17;
  }
  if ( a2 == v4 )
  {
    v29 = &v5[8 * ((a2 - *a1) >> 3)];
    *a2 = *a3;
    *(v29 + 2) = *(a3 + 8);
    v30 = *(a3 + 16);
    *(v29 + 4) = *(a3 + 32);
    *(v29 + 1) = v30;
    v31 = *(a3 + 40);
    *(a3 + 24) = 0;
    *(a3 + 32) = 0;
    *(a3 + 16) = 0;
    v29[40] = v31;
    *(v29 + 6) = *(a3 + 48);
    v32 = *(a3 + 56);
    *(a3 + 40) = 0;
    *(a3 + 48) = 0;
    v29[56] = v32;
    *(v29 + 8) = *(a3 + 64);
    *(a3 + 56) = 0;
    *(a3 + 64) = 0;
    a1[1] = (a2 + 9);
  }
  else
  {
    std::vector<fx::gltf::Animation::Channel>::__move_range(a1, a2, v4, (a2 + 9));
    v10 = &v5[72 * v9];
    v11 = (a3 + 16);
    *v7 = *a3;
    v13 = v10[16];
    v12 = v10 + 16;
    *(v12 - 2) = *(a3 + 8);
    if ( (v13 & 1) != 0 )
    {
      v35 = &v5[72 * v9];
      v37 = *(v35 + 4);
      v36 = (v35 + 32);
      *v37 = 0;
      *(v36 - 1) = 0;
      if ( (*v12 & 1) != 0 )
      {
        ___ZdlPv(*v36);
        *v12 = 0;
      }
    }
    else
    {
      *v12 = 0;
    }
    v38 = *v11;
    v12[2] = *(a3 + 32);
    *v12 = v38;
    *(a3 + 24) = 0;
    *(a3 + 32) = 0;
    *v11 = 0;
    v39 = *(a3 + 40);
    v40 = *(a3 + 48);
    *(a3 + 40) = 0;
    *(a3 + 48) = 0;
    v41 = &v5[72 * v9];
    v42 = v41[40];
    v41[40] = v39;
    v56 = v42;
    v43 = *(v41 + 6);
    *(v41 + 6) = v40;
    v57 = v43;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v57,
      v42);
    v44 = *(a3 + 56);
    v45 = *(a3 + 64);
    *(a3 + 56) = 0;
    *(a3 + 64) = 0;
    v46 = v41[56];
    v41[56] = v44;
    v54 = v46;
    v47 = *(v41 + 8);
    *(v41 + 8) = v45;
    v55 = v47;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v55,
      v46);
  }
  return v7;
}
