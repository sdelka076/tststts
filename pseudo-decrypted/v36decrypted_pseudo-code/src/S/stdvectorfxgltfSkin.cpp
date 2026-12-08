//
// Group: stdvectorfxgltfSkin
// Total functions: 3
//

//----- (000000000098ED20) ----------------------------------------------------
char *__fastcall std::vector<fx::gltf::Skin>::insert(char **a1, char *a2, __int64 a3)
{
  unsigned __int64 v4; // x2
  char *v5; // x22
  unsigned __int64 v6; // x9
  char *v7; // x19
  unsigned __int64 v9; // x24
  __int128 *v10; // x20
  char *v11; // x23
  _QWORD *v12; // x23
  char v13; // t1
  unsigned __int64 v14; // x25
  unsigned __int64 v15; // x8
  char *v16; // x0
  char *v17; // x21
  char *v18; // x8
  __int64 v19; // x9
  __int64 v20; // x10
  char *v21; // x11
  __int64 v22; // x12
  __int128 v23; // q0
  char *v24; // x22
  char *v25; // x9
  __int128 v26; // q0
  char v27; // w8
  char *v28; // x10
  __int128 v29; // q0
  char v30; // w8
  char *v31; // x19
  char *v32; // x9
  void *v33; // x0
  char *v34; // x8
  void **v35; // x8
  _BYTE *v36; // t1
  __int128 v37; // q0
  char *v38; // x23
  void *v39; // x0
  _QWORD *v40; // x23
  void *v41; // t1
  char *v42; // x9
  char v43; // w8
  __int64 v44; // x10
  char v45; // w1
  __int64 v46; // x8
  char *v48; // [xsp+8h] [xbp-78h] BYREF
  char *v49; // [xsp+10h] [xbp-70h]
  char *v50; // [xsp+18h] [xbp-68h]
  char *v51; // [xsp+20h] [xbp-60h]
  _QWORD *v52; // [xsp+28h] [xbp-58h]
  char v53; // [xsp+30h] [xbp-50h]
  __int64 v54; // [xsp+38h] [xbp-48h] BYREF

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
      v51 = 0;
      v52 = a1 + 2;
    }
    else
    {
      if ( 0x1C71C71C71C71C72LL * ((v6 - v5) >> 3) >= v15 )
        v14 = 0x1C71C71C71C71C72LL * ((v6 - v5) >> 3);
      else
        v14 = 0x8E38E38E38E38E39LL * ((v4 - v5) >> 3) + 1;
      v51 = 0;
      v52 = a1 + 2;
      if ( !v14 )
      {
        v16 = 0;
        goto LABEL_14;
      }
    }
    v16 = ___Znwm(72 * v14);
LABEL_14:
    v48 = v16;
    v49 = &v16[72 * v9];
    v50 = v49;
    v51 = &v16[72 * v14];
    std::__split_buffer<fx::gltf::Skin>::push_back(&v48, a3);
    v17 = v49;
    v18 = v49;
    if ( *a1 != v7 )
    {
      v19 = 72 * v9;
      v20 = &(*a1)[-72 * v9];
      v18 = v49;
      do
      {
        v21 = &v5[v19];
        v22 = *&v5[v19 - 72];
        v5 -= 72;
        *(v18 - 9) = v22;
        v23 = *(v21 - 4);
        *(v18 - 6) = *(v21 - 6);
        *(v18 - 4) = v23;
        *(v21 - 7) = 0;
        *(v21 - 6) = 0;
        *(v21 - 8) = 0;
        *(v18 - 5) = 0;
        *(v18 - 4) = 0;
        *(v18 - 3) = 0;
        *(v18 - 40) = *(v21 - 40);
        *(v18 - 3) = *(v21 - 3);
        LOBYTE(v22) = *(v21 - 16);
        *(v21 - 5) = 0;
        *(v21 - 4) = 0;
        *(v21 - 3) = 0;
        *(v18 - 16) = v22;
        *(v18 - 1) = *(v21 - 1);
        *(v21 - 16) = 0;
        *(v21 - 1) = 0;
        v18 = v49 - 72;
        v49 -= 72;
      }
      while ( v20 != v5 );
    }
    v24 = a1[1];
    if ( v24 == v7 )
    {
      v25 = v50;
    }
    else
    {
      v25 = v50;
      do
      {
        *v25 = *v7;
        v26 = *(v7 + 8);
        *(v25 + 3) = *(v7 + 3);
        *(v25 + 8) = v26;
        *(v7 + 2) = 0;
        *(v7 + 3) = 0;
        *(v7 + 1) = 0;
        *(v25 + 4) = 0;
        *(v25 + 5) = 0;
        *(v25 + 6) = 0;
        *(v25 + 2) = *(v7 + 2);
        *(v25 + 6) = *(v7 + 6);
        v27 = v7[56];
        *(v7 + 4) = 0;
        *(v7 + 5) = 0;
        *(v7 + 6) = 0;
        v25[56] = v27;
        *(v25 + 8) = *(v7 + 8);
        v7[56] = 0;
        *(v7 + 8) = 0;
        v7 += 72;
        v25 = v50 + 72;
        v50 += 72;
      }
      while ( v7 != v24 );
      v18 = v49;
      v24 = a1[1];
    }
    v31 = *a1;
    *a1 = v18;
    a1[1] = v25;
    v49 = v31;
    v50 = v24;
    v32 = a1[2];
    a1[2] = v51;
    v51 = v32;
    v48 = v31;
    if ( v24 == v31 )
    {
      if ( !v31 )
        return v17;
    }
    else
    {
      do
      {
        v50 = v24 - 72;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v24 - 1,
          *(v24 - 16));
        v33 = *(v24 - 5);
        if ( v33 )
        {
          *(v24 - 4) = v33;
          ___ZdlPv(v33);
        }
        if ( (*(v24 - 64) & 1) != 0 )
          ___ZdlPv(*(v24 - 6));
        v24 = v50;
      }
      while ( v50 != v31 );
      v31 = v48;
      if ( !v48 )
        return v17;
    }
    ___ZdlPv(v31);
    return v17;
  }
  if ( a2 == v4 )
  {
    v28 = &v5[8 * ((a2 - *a1) >> 3)];
    *a2 = *a3;
    v29 = *(a3 + 8);
    *(v28 + 3) = *(a3 + 24);
    *(v28 + 8) = v29;
    *(a3 + 16) = 0;
    *(a3 + 24) = 0;
    *(a3 + 8) = 0;
    *(v28 + 4) = 0;
    *(v28 + 5) = 0;
    *(v28 + 6) = 0;
    *(v28 + 2) = *(a3 + 32);
    *(v28 + 6) = *(a3 + 48);
    v30 = *(a3 + 56);
    *(a3 + 32) = 0;
    *(a3 + 40) = 0;
    *(a3 + 48) = 0;
    v28[56] = v30;
    *(v28 + 8) = *(a3 + 64);
    *(a3 + 56) = 0;
    *(a3 + 64) = 0;
    a1[1] = a2 + 72;
  }
  else
  {
    std::vector<fx::gltf::Skin>::__move_range(a1, a2, v4, (a2 + 72));
    v10 = (a3 + 8);
    v11 = &v5[72 * v9];
    *v7 = *a3;
    v13 = v11[8];
    v12 = v11 + 8;
    if ( (v13 & 1) != 0 )
    {
      v34 = &v5[72 * v9];
      v36 = *(v34 + 3);
      v35 = (v34 + 24);
      *v36 = 0;
      *(v35 - 1) = 0;
      if ( (*v12 & 1) != 0 )
      {
        ___ZdlPv(*v35);
        *v12 = 0;
      }
    }
    else
    {
      *v12 = 0;
    }
    v37 = *v10;
    v12[2] = *(a3 + 24);
    *v12 = v37;
    *(a3 + 16) = 0;
    *(a3 + 24) = 0;
    *v10 = 0;
    v38 = &v5[72 * v9];
    v41 = *(v38 + 4);
    v40 = v38 + 32;
    v39 = v41;
    if ( v41 )
    {
      *&v5[72 * v9 + 40] = v39;
      ___ZdlPv(v39);
      *v40 = 0;
      v40[1] = 0;
      v40[2] = 0;
    }
    v42 = &v5[72 * v9];
    *v40 = *(a3 + 32);
    *(v42 + 6) = *(a3 + 48);
    *(a3 + 32) = 0;
    *(a3 + 40) = 0;
    *(a3 + 48) = 0;
    v43 = *(a3 + 56);
    v44 = *(a3 + 64);
    *(a3 + 56) = 0;
    *(a3 + 64) = 0;
    v45 = v42[56];
    v42[56] = v43;
    v53 = v45;
    v46 = *(v42 + 8);
    *(v42 + 8) = v44;
    v54 = v46;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v54,
      v45);
  }
  return v7;
}

//----- (0000000000A37DC0) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::Skin>::__move_range(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v4; // x20
  __int64 v5; // x8
  unsigned __int64 v6; // x21
  __int64 v7; // x9
  unsigned __int64 v8; // x10
  __int128 v9; // q0
  char v10; // w11
  __int64 v11; // x22
  __int64 v12; // x23
  char v13; // w8
  __int64 v14; // x9
  char v15; // w1
  __int64 v16; // x8
  __int64 v17; // x8
  char v18; // w10
  char *v19; // x25
  __int64 v20; // x24
  __int128 v21; // q0
  __int64 v22; // x25
  void *v23; // x0
  __int64 v24; // [xsp+8h] [xbp-48h] BYREF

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
      v9 = *(v8 + 8);
      *(v7 + 24) = *(v8 + 24);
      *(v7 + 8) = v9;
      *(v8 + 16) = 0;
      *(v8 + 24) = 0;
      *(v8 + 8) = 0;
      *(v7 + 32) = 0;
      *(v7 + 40) = 0;
      *(v7 + 48) = 0;
      *(v7 + 32) = *(v8 + 32);
      *(v7 + 48) = *(v8 + 48);
      v10 = *(v8 + 56);
      *(v8 + 32) = 0;
      *(v8 + 40) = 0;
      *(v8 + 48) = 0;
      *(v7 + 56) = v10;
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
    v11 = 0;
    v12 = -8 * (v5 >> 3);
    do
    {
      v17 = v4 + v11;
      v19 = (v4 + v11 - 64);
      v18 = *v19;
      *(v4 + v11 - 72) = *(v6 + v11 - 72);
      if ( (v18 & 1) != 0 )
      {
        **(v17 - 48) = 0;
        *(v17 - 56) = 0;
        if ( (*v19 & 1) != 0 )
        {
          ___ZdlPv(*(v17 - 48));
          *(v4 + v11 - 64) = 0;
        }
      }
      else
      {
        *(v17 - 63) = 0;
        *v19 = 0;
      }
      v20 = v6 + v11;
      v21 = *(v6 + v11 - 64);
      *(v4 + v11 - 48) = *(v6 + v11 - 48);
      *v19 = v21;
      *(v20 - 56) = 0;
      *(v20 - 48) = 0;
      *(v20 - 64) = 0;
      v22 = v4 + v11;
      v23 = *(v4 + v11 - 40);
      if ( v23 )
      {
        *(v22 - 32) = v23;
        ___ZdlPv(v23);
        *(v22 - 40) = 0;
        *(v22 - 32) = 0;
        *(v22 - 24) = 0;
      }
      *(v22 - 40) = *(v20 - 40);
      *(v22 - 24) = *(v20 - 24);
      *(v20 - 40) = 0;
      *(v20 - 32) = 0;
      *(v20 - 24) = 0;
      v13 = *(v20 - 16);
      v14 = *(v20 - 8);
      *(v20 - 16) = 0;
      *(v20 - 8) = 0;
      v15 = *(v22 - 16);
      *(v22 - 16) = v13;
      v16 = *(v22 - 8);
      *(v22 - 8) = v14;
      v24 = v16;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v24,
        v15);
      v11 -= 72;
    }
    while ( v12 != v11 );
  }
}

//----- (0000000000A610C4) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::Skin>::reserve(void **a1, unsigned __int64 a2)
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
  __int64 v12; // x16
  __int128 v13; // q0
  char *v14; // x10
  void *v15; // x0
  char *v16; // x20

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
        v13 = *(v10 - 4);
        *(v12 - 48) = *(v10 - 6);
        *(v12 - 64) = v13;
        *(v10 - 7) = 0;
        *(v10 - 6) = 0;
        *(v10 - 8) = 0;
        *(v12 - 40) = 0;
        *(v12 - 32) = 0;
        *(v12 - 24) = 0;
        *(v12 - 40) = *(v10 - 40);
        *(v12 - 24) = *(v10 - 3);
        LOBYTE(v11) = *(v10 - 16);
        *(v10 - 5) = 0;
        *(v10 - 4) = 0;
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
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v2 - 1,
          *(v2 - 16));
        v15 = *(v2 - 5);
        if ( v15 )
        {
          *(v2 - 4) = v15;
          ___ZdlPv(v15);
        }
        v16 = (v2 - 9);
        if ( (*(v2 - 8) & 1) != 0 )
          ___ZdlPv(*(v2 - 6));
        v2 -= 9;
      }
      while ( v3 != v16 );
    }
    if ( v3 )
      ___ZdlPv(v3);
  }
}
