//
// Group: stdvectorfxgltfBufferView
// Total functions: 3
//

//----- (00000000009B4E24) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::BufferView>::__move_range(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 v4; // x20
  __int64 v5; // x8
  unsigned __int64 v6; // x21
  __int64 v7; // x9
  __int128 *v8; // x10
  __int128 v9; // q0
  __int16 v10; // w11
  __int128 v11; // q0
  __int64 v12; // x22
  __int64 v13; // x23
  __int64 v14; // x8
  __int128 v15; // q0
  __int64 v16; // x10
  __int16 v17; // w9
  __int128 v18; // q0
  __int64 v19; // x11
  char v20; // w1
  __int64 v21; // x8
  __int64 v22; // x8
  _BYTE *v23; // x24
  __int64 v24; // [xsp+8h] [xbp-38h] BYREF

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
      v10 = *(v8 + 20);
      v11 = *(v8 + 24);
      *(v8 + 1) = 0;
      *(v8 + 2) = 0;
      *v8 = 0;
      *(v7 + 40) = v10;
      *(v7 + 24) = v11;
      *(v7 + 48) = *(v8 + 48);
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
    v12 = 0;
    v13 = -64 * (v5 >> 6);
    do
    {
      v22 = v4 + v12;
      v23 = (v4 + v12 - 64);
      if ( (*v23 & 1) != 0 )
      {
        **(v22 - 48) = 0;
        *(v22 - 56) = 0;
        if ( (*v23 & 1) != 0 )
        {
          ___ZdlPv(*(v22 - 48));
          *(v4 + v12 - 64) = 0;
        }
      }
      else
      {
        *(v22 - 63) = 0;
        *v23 = 0;
      }
      v14 = v6 + v12;
      v15 = *(v6 + v12 - 64);
      v16 = v4 + v12;
      *(v4 + v12 - 48) = *(v6 + v12 - 48);
      *v23 = v15;
      v17 = *(v6 + v12 - 24);
      v18 = *(v6 + v12 - 40);
      *(v14 - 56) = 0;
      *(v14 - 48) = 0;
      *(v14 - 64) = 0;
      *(v16 - 24) = v17;
      *(v16 - 40) = v18;
      LOBYTE(v17) = *(v6 + v12 - 16);
      v19 = *(v6 + v12 - 8);
      *(v14 - 16) = 0;
      *(v14 - 8) = 0;
      v20 = *(v4 + v12 - 16);
      *(v16 - 16) = v17;
      v21 = *(v4 + v12 - 8);
      *(v16 - 8) = v19;
      v24 = v21;
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        &v24,
        v20);
      v12 -= 64;
    }
    while ( v13 != v12 );
  }
}

//----- (0000000000A2D3FC) ----------------------------------------------------
__int64 __fastcall std::vector<fx::gltf::BufferView>::insert(char **a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // x2
  char *v5; // x22
  unsigned __int64 v6; // x8
  __int64 v7; // x19
  __int64 v9; // x23
  unsigned __int64 v10; // x9
  unsigned __int64 v11; // x24
  char *v12; // x0
  char *v13; // x9
  char *v14; // x21
  char *v15; // x8
  __int64 v16; // x10
  __int128 v17; // q0
  __int16 v18; // w11
  __int128 v19; // q0
  char *v20; // x23
  char *v21; // x9
  __int128 v22; // q0
  __int16 v23; // w8
  __int128 v24; // q0
  __int128 v25; // q0
  char *v26; // x9
  __int16 v27; // w8
  __int128 v28; // q0
  char *v29; // x19
  char *v30; // x9
  char *v31; // x8
  void **v32; // x8
  _BYTE *v33; // t1
  __int128 v34; // q0
  char *v35; // x9
  __int16 v36; // w8
  __int128 v37; // q0
  __int64 v38; // x10
  char v39; // w1
  __int64 v40; // x8
  char *v42; // [xsp+8h] [xbp-68h] BYREF
  char *v43; // [xsp+10h] [xbp-60h]
  char *v44; // [xsp+18h] [xbp-58h]
  char *v45; // [xsp+20h] [xbp-50h]
  _QWORD *v46; // [xsp+28h] [xbp-48h]
  char v47; // [xsp+30h] [xbp-40h]
  __int64 v48; // [xsp+38h] [xbp-38h] BYREF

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
        std::__split_buffer<fx::gltf::BufferView>::push_back(&v42, a3);
        v13 = *a1;
        v14 = v43;
        v15 = v43;
        if ( *a1 != v7 )
        {
          v15 = v43;
          v16 = v7;
          do
          {
            v17 = *(v16 - 64);
            *(v15 - 6) = *(v16 - 48);
            *(v15 - 4) = v17;
            v18 = *(v16 - 24);
            v19 = *(v16 - 40);
            *(v16 - 56) = 0;
            *(v16 - 48) = 0;
            *(v16 - 64) = 0;
            *(v15 - 12) = v18;
            *(v15 - 40) = v19;
            *(v15 - 16) = *(v16 - 16);
            *(v15 - 1) = *(v16 - 8);
            *(v16 - 16) = 0;
            *(v16 - 8) = 0;
            v16 -= 64;
            v15 = v43 - 64;
            v43 -= 64;
          }
          while ( v13 != v16 );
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
            v23 = *(v7 + 40);
            v24 = *(v7 + 24);
            *(v7 + 8) = 0;
            *(v7 + 16) = 0;
            *v7 = 0;
            *(v21 + 20) = v23;
            *(v21 + 24) = v24;
            v21[48] = *(v7 + 48);
            *(v21 + 7) = *(v7 + 56);
            *(v7 + 48) = 0;
            *(v7 + 56) = 0;
            v7 += 64;
            v21 = v44 + 64;
            v44 += 64;
          }
          while ( v7 != v20 );
          v15 = v43;
          v20 = a1[1];
        }
        v29 = *a1;
        *a1 = v15;
        a1[1] = v21;
        v43 = v29;
        v44 = v20;
        v30 = a1[2];
        a1[2] = v45;
        v45 = v30;
        v42 = v29;
        if ( v20 == v29 )
        {
          if ( !v29 )
            return v14;
        }
        else
        {
          do
          {
            v44 = v20 - 64;
            nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
              v20 - 1,
              *(v20 - 16));
            if ( (*(v20 - 64) & 1) != 0 )
              ___ZdlPv(*(v20 - 6));
            v20 = v44;
          }
          while ( v44 != v29 );
          v29 = v42;
          if ( !v42 )
            return v14;
        }
        ___ZdlPv(v29);
        return v14;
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
    v25 = *a3;
    v26 = &v5[64 * v9];
    *(a2 + 16) = *(a3 + 16);
    *a2 = v25;
    v27 = *(a3 + 40);
    v28 = *(a3 + 24);
    *(a3 + 8) = 0;
    *(a3 + 16) = 0;
    *a3 = 0;
    *(v26 + 20) = v27;
    *(v26 + 24) = v28;
    v26[48] = *(a3 + 48);
    *(v26 + 7) = *(a3 + 56);
    *(a3 + 48) = 0;
    *(a3 + 56) = 0;
    a1[1] = (a2 + 64);
  }
  else
  {
    std::vector<fx::gltf::BufferView>::__move_range(a1, a2, v4, a2 + 64);
    if ( (*v7 & 1) != 0 )
    {
      v31 = &v5[64 * v9];
      v33 = *(v31 + 2);
      v32 = (v31 + 16);
      *v33 = 0;
      *(v32 - 1) = 0;
      if ( (*v7 & 1) != 0 )
      {
        ___ZdlPv(*v32);
        *v7 = 0;
      }
    }
    else
    {
      *v7 = 0;
    }
    v34 = *a3;
    v35 = &v5[64 * v9];
    *(v7 + 16) = *(a3 + 16);
    *v7 = v34;
    v36 = *(a3 + 40);
    v37 = *(a3 + 24);
    *(a3 + 8) = 0;
    *(a3 + 16) = 0;
    *a3 = 0;
    *(v35 + 20) = v36;
    *(v35 + 24) = v37;
    LOBYTE(v36) = *(a3 + 48);
    v38 = *(a3 + 56);
    *(a3 + 48) = 0;
    *(a3 + 56) = 0;
    v39 = v35[48];
    v35[48] = v36;
    v47 = v39;
    v40 = *(v35 + 7);
    *(v35 + 7) = v38;
    v48 = v40;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      &v48,
      v39);
  }
  return v7;
}

//----- (0000000000A4B0D4) ----------------------------------------------------
void __fastcall std::vector<fx::gltf::BufferView>::reserve(void **a1, unsigned __int64 a2)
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
  __int128 v14; // q0
  char *v15; // x10
  char *v16; // x20
  char v17; // t1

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
      v15 = (v6 + v3 - v2);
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
        LOWORD(v11) = *(v10 - 12);
        v14 = *(v10 - 40);
        *(v10 - 7) = 0;
        *(v10 - 6) = 0;
        *(v10 - 8) = 0;
        *(v13 - 24) = v11;
        *(v13 - 40) = v14;
        *(v13 - 16) = *(v10 - 16);
        *(v13 - 8) = *(v10 - 1);
        *(v10 - 16) = 0;
        *(v10 - 1) = 0;
      }
      while ( v2 - v3 != v9 );
      v3 = *a1;
      v2 = a1[1];
      v15 = (v6 + (v8 << 6) + v9);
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
        v17 = *(v16 - 64);
        v16 -= 64;
        if ( (v17 & 1) != 0 )
          ___ZdlPv(*(v2 - 6));
        v2 = v16;
      }
      while ( v3 != v16 );
    }
    if ( v3 )
      ___ZdlPv(v3);
  }
}
