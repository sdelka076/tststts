//
// Group: stdvectorfxgltfScene
// Total functions: 3
//

//----- (00000000009810A4) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::Scene>::reserve(void **a1, unsigned __int64 a2)
{
  __int64 *v2; // x22
  char *v3; // x19
  unsigned __int64 v4; // x21
  __int64 v6; // x0
  char *v7; // x9
  __int64 v8; // x11
  __int64 v9; // x10
  char *v10; // x14
  __int64 v11; // x15
  __int128 v12; // q0
  __int64 v13; // x16
  char *v14; // x10
  void *v15; // x0
  char *v16; // x20

  v2 = *a1;
  if ( a2 > (a1[2] - *a1) >> 6 )
  {
    if ( a2 >> 58 )
      __abort();
    v3 = a1[1];
    v4 = a2 << 6;
    v6 = ___Znwm(a2 << 6);
    v7 = (v6 + v3 - v2);
    if ( v3 == v2 )
    {
      v14 = (v6 + v3 - v2);
    }
    else
    {
      v8 = (v3 - v2) >> 6;
      v9 = 0;
      do
      {
        v10 = &v3[v9];
        v11 = *&v3[v9 - 48];
        v12 = *&v3[v9 - 64];
        v13 = v6 + (v8 << 6) + v9;
        v9 -= 64;
        *(v13 - 48) = v11;
        *(v13 - 64) = v12;
        *(v10 - 7) = 0;
        *(v10 - 6) = 0;
        *(v10 - 8) = 0;
        *(v13 - 40) = 0;
        *(v13 - 32) = 0;
        *(v13 - 24) = 0;
        *(v13 - 40) = *(v10 - 40);
        *(v13 - 24) = *(v10 - 3);
        LOBYTE(v11) = *(v10 - 16);
        *(v10 - 5) = 0;
        *(v10 - 4) = 0;
        *(v10 - 3) = 0;
        *(v13 - 16) = v11;
        *(v13 - 8) = *(v10 - 1);
        *(v10 - 16) = 0;
        *(v10 - 1) = 0;
      }
      while ( v2 - v3 != v9 );
      v3 = *a1;
      v2 = a1[1];
      v14 = (v6 + (v8 << 6) + v9);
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
        v16 = (v2 - 8);
        if ( (*(v2 - 8) & 1) != 0 )
          ___ZdlPv(*(v2 - 6));
        v2 -= 8;
      }
      while ( v3 != v16 );
    }
    if ( v3 )
      ___ZdlPv(v3);
  }
}

//----- (00000000009FACC0) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::Scene>::__move_range(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v4; // x20
  __int64 v5; // x8
  unsigned __int64 v6; // x21
  __int64 v7; // x9
  __int128 *v8; // x10
  __int128 v9; // q0
  char v10; // w11
  __int64 v11; // x22
  __int64 v12; // x23
  char v13; // w8
  __int64 v14; // x9
  char v15; // w1
  __int64 v16; // x8
  __int64 v17; // x8
  _BYTE *v18; // x25
  __int64 v19; // x24
  __int128 v20; // q0
  __int64 v21; // x25
  void *v22; // x0
  __int64 v23; // [xsp+8h] [xbp-48h] BYREF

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
      *(v8 + 1) = 0;
      *(v8 + 2) = 0;
      *v8 = 0;
      *(v7 + 24) = 0;
      *(v7 + 32) = 0;
      *(v7 + 40) = 0;
      *(v7 + 24) = *(v8 + 24);
      *(v7 + 40) = *(v8 + 5);
      v10 = *(v8 + 48);
      *(v8 + 3) = 0;
      *(v8 + 4) = 0;
      *(v8 + 5) = 0;
      *(v7 + 48) = v10;
      *(v7 + 56) = *(v8 + 7);
      *(v8 + 48) = 0;
      *(v8 + 7) = 0;
      v8 += 4;
      v7 += 64;
    }
    while ( v8 < a3 );
  }
  *(a1 + 8) = v7;
  if ( v5 )
  {
    v11 = 0;
    v12 = -64 * (v5 >> 6);
    do
    {
      v17 = v4 + v11;
      v18 = (v4 + v11 - 64);
      if ( (*v18 & 1) != 0 )
      {
        **(v17 - 48) = 0;
        *(v17 - 56) = 0;
        if ( (*v18 & 1) != 0 )
        {
          ___ZdlPv(*(v17 - 48));
          *(v4 + v11 - 64) = 0;
        }
      }
      else
      {
        *(v17 - 63) = 0;
        *v18 = 0;
      }
      v19 = v6 + v11;
      v20 = *(v6 + v11 - 64);
      *(v4 + v11 - 48) = *(v6 + v11 - 48);
      *v18 = v20;
      *(v19 - 56) = 0;
      *(v19 - 48) = 0;
      *(v19 - 64) = 0;
      v21 = v4 + v11;
      v22 = *(v4 + v11 - 40);
      if ( v22 )
      {
        *(v21 - 32) = v22;
        ___ZdlPv(v22);
        *(v21 - 40) = 0;
        *(v21 - 32) = 0;
        *(v21 - 24) = 0;
      }
      *(v21 - 40) = *(v19 - 40);
      *(v21 - 24) = *(v19 - 24);
      *(v19 - 40) = 0;
      *(v19 - 32) = 0;
      *(v19 - 24) = 0;
      v13 = *(v19 - 16);
      v14 = *(v19 - 8);
      *(v19 - 16) = 0;
      *(v19 - 8) = 0;
      v15 = *(v21 - 16);
      *(v21 - 16) = v13;
      v16 = *(v21 - 8);
      *(v21 - 8) = v14;
      v23 = v16;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v23,
        v15);
      v11 -= 64;
    }
    while ( v12 != v11 );
  }
}

//----- (0000000000A02618) ----------------------------------------------------
__int64 __fastcall std::vector<fx::gltf::Scene>::insert(char **a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // x2
  char *v5; // x22
  unsigned __int64 v6; // x8
  __int64 v7; // x19
  __int64 v9; // x24
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x25
  char *v12; // x0
  char *v13; // x21
  char *v14; // x8
  __int64 v15; // x9
  __int64 v16; // x10
  char *v17; // x11
  __int64 v18; // x12
  __int128 v19; // q0
  char *v20; // x22
  char *v21; // x9
  __int128 v22; // q0
  char v23; // w8
  __int128 v24; // q0
  char *v25; // x9
  char v26; // w8
  char *v27; // x19
  char *v28; // x9
  void *v29; // x0
  char *v30; // x8
  void **v31; // x8
  _BYTE *v32; // t1
  __int128 v33; // q0
  char *v34; // x20
  void *v35; // x0
  _QWORD *v36; // x23
  char v37; // w8
  __int64 v38; // x9
  char v39; // w1
  __int64 v40; // x8
  char *v42; // [xsp+8h] [xbp-78h] BYREF
  char *v43; // [xsp+10h] [xbp-70h]
  char *v44; // [xsp+18h] [xbp-68h]
  char *v45; // [xsp+20h] [xbp-60h]
  _QWORD *v46; // [xsp+28h] [xbp-58h]
  char v47; // [xsp+30h] [xbp-50h]
  __int64 v48; // [xsp+38h] [xbp-48h] BYREF

  v5 = *a1;
  v4 = a1[1];
  v6 = a1[2];
  v7 = a2;
  v9 = (a2 - *a1) >> 6;
  if ( v4 >= v6 )
  {
    v10 = ((v4 - v5) >> 6) + 1;
    if ( v10 >> 58 )
      goto LABEL_12;
    if ( ((v6 - v5) >> 6) >= 0x1FFFFFFFFFFFFFFLL )
    {
      v45 = 0;
      v46 = a1 + 2;
      v11 = 0x3FFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( (v6 - v5) >> 5 >= v10 )
        v11 = (v6 - v5) >> 5;
      else
        v11 = ((v4 - v5) >> 6) + 1;
      v45 = 0;
      v46 = a1 + 2;
      if ( !v11 )
      {
        v12 = 0;
LABEL_15:
        v42 = v12;
        v43 = &v12[64 * v9];
        v44 = v43;
        v45 = &v12[64 * v11];
        std::__split_buffer<fx::gltf::Scene>::push_back(&v42, a3);
        v13 = v43;
        v14 = v43;
        if ( *a1 != v7 )
        {
          v15 = v9 << 6;
          v16 = &(*a1)[-64 * v9];
          v14 = v43;
          do
          {
            v17 = &v5[v15];
            v18 = *&v5[v15 - 48];
            v19 = *&v5[v15 - 64];
            v5 -= 64;
            *(v14 - 6) = v18;
            *(v14 - 4) = v19;
            *(v17 - 7) = 0;
            *(v17 - 6) = 0;
            *(v17 - 8) = 0;
            *(v14 - 5) = 0;
            *(v14 - 4) = 0;
            *(v14 - 3) = 0;
            *(v14 - 40) = *(v17 - 40);
            *(v14 - 3) = *(v17 - 3);
            LOBYTE(v18) = *(v17 - 16);
            *(v17 - 5) = 0;
            *(v17 - 4) = 0;
            *(v17 - 3) = 0;
            *(v14 - 16) = v18;
            *(v14 - 1) = *(v17 - 1);
            *(v17 - 16) = 0;
            *(v17 - 1) = 0;
            v14 = v43 - 64;
            v43 -= 64;
          }
          while ( v16 != v5 );
        }
        v20 = a1[1];
        if ( v20 == v7 )
        {
          v21 = v44;
        }
        else
        {
          v21 = v44;
          do
          {
            v22 = *v7;
            *(v21 + 2) = *(v7 + 16);
            *v21 = v22;
            *(v7 + 8) = 0;
            *(v7 + 16) = 0;
            *v7 = 0;
            *(v21 + 3) = 0;
            *(v21 + 4) = 0;
            *(v21 + 5) = 0;
            *(v21 + 24) = *(v7 + 24);
            *(v21 + 5) = *(v7 + 40);
            v23 = *(v7 + 48);
            *(v7 + 24) = 0;
            *(v7 + 32) = 0;
            *(v7 + 40) = 0;
            v21[48] = v23;
            *(v21 + 7) = *(v7 + 56);
            *(v7 + 48) = 0;
            *(v7 + 56) = 0;
            v7 += 64;
            v21 = v44 + 64;
            v44 += 64;
          }
          while ( v7 != v20 );
          v14 = v43;
          v20 = a1[1];
        }
        v27 = *a1;
        *a1 = v14;
        a1[1] = v21;
        v43 = v27;
        v44 = v20;
        v28 = a1[2];
        a1[2] = v45;
        v45 = v28;
        v42 = v27;
        if ( v20 == v27 )
        {
          if ( !v27 )
            return v13;
        }
        else
        {
          do
          {
            v44 = v20 - 64;
            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
              v20 - 1,
              *(v20 - 16));
            v29 = *(v20 - 5);
            if ( v29 )
            {
              *(v20 - 4) = v29;
              ___ZdlPv(v29);
            }
            if ( (*(v20 - 64) & 1) != 0 )
              ___ZdlPv(*(v20 - 6));
            v20 = v44;
          }
          while ( v44 != v27 );
          v27 = v42;
          if ( !v42 )
            return v13;
        }
        ___ZdlPv(v27);
        return v13;
      }
      if ( v11 >> 58 )
LABEL_12:
        __abort();
    }
    v12 = ___Znwm(v11 << 6);
    goto LABEL_15;
  }
  if ( a2 == v4 )
  {
    v24 = *a3;
    v25 = &v5[64 * v9];
    *(a2 + 16) = *(a3 + 16);
    *a2 = v24;
    *(a3 + 8) = 0;
    *(a3 + 16) = 0;
    *a3 = 0;
    *(v25 + 3) = 0;
    *(v25 + 4) = 0;
    *(v25 + 5) = 0;
    *(v25 + 24) = *(a3 + 24);
    *(v25 + 5) = *(a3 + 40);
    v26 = *(a3 + 48);
    *(a3 + 24) = 0;
    *(a3 + 32) = 0;
    *(a3 + 40) = 0;
    v25[48] = v26;
    *(v25 + 7) = *(a3 + 56);
    *(a3 + 48) = 0;
    *(a3 + 56) = 0;
    a1[1] = (a2 + 64);
  }
  else
  {
    std::vector<fx::gltf::Scene>::__move_range(a1, a2, v4, a2 + 64);
    if ( (*v7 & 1) != 0 )
    {
      v30 = &v5[64 * v9];
      v32 = *(v30 + 2);
      v31 = (v30 + 16);
      *v32 = 0;
      *(v31 - 1) = 0;
      if ( (*v7 & 1) != 0 )
      {
        ___ZdlPv(*v31);
        *v7 = 0;
      }
    }
    else
    {
      *v7 = 0;
    }
    v33 = *a3;
    v34 = &v5[64 * v9];
    *(v7 + 16) = *(a3 + 16);
    *v7 = v33;
    *(a3 + 8) = 0;
    *(a3 + 16) = 0;
    *a3 = 0;
    v36 = v34 + 24;
    v35 = *(v34 + 3);
    if ( v35 )
    {
      *(v34 + 4) = v35;
      ___ZdlPv(v35);
      *v36 = 0;
      *(v34 + 4) = 0;
      *(v34 + 5) = 0;
    }
    *v36 = *(a3 + 24);
    *(v34 + 5) = *(a3 + 40);
    *(a3 + 24) = 0;
    *(a3 + 32) = 0;
    *(a3 + 40) = 0;
    v37 = *(a3 + 48);
    v38 = *(a3 + 56);
    *(a3 + 48) = 0;
    *(a3 + 56) = 0;
    v39 = v34[48];
    v34[48] = v37;
    v47 = v39;
    v40 = *(v34 + 7);
    *(v34 + 7) = v38;
    v48 = v40;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v48,
      v39);
  }
  return v7;
}
