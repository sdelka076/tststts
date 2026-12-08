//
// Group: std__split_bufferfxgltfMesh
// Total functions: 2
//

//----- (00000000009DB498) ----------------------------------------------------
long double __fastcall std::__split_buffer<fx::gltf::Mesh>::push_back(__int64 a1, __int128 *a2)
{
  __int128 *v2; // x23
  char *v3; // x24
  __int128 *v6; // x21
  _BYTE *v7; // x25
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x22
  char *v12; // x8
  __int64 v13; // x10
  unsigned __int64 v14; // x8
  __int64 v15; // x22
  unsigned __int64 v16; // x26
  char *v17; // x0
  __int128 *v18; // x9
  __int64 v19; // x10
  __int64 v20; // x12
  __int64 v21; // x11
  char *v22; // x10
  __int64 v23; // x12
  char *v24; // x14
  char *v25; // x15
  __int128 v26; // q0
  char *v27; // x16
  __int128 v28; // q0
  char v29; // w14
  __int128 v30; // q0
  long double result; // q0
  char v32; // w8
  void *v33; // [xsp+8h] [xbp-78h] BYREF
  __int128 *v34; // [xsp+10h] [xbp-70h]
  __int128 *v35; // [xsp+18h] [xbp-68h]
  char *v36; // [xsp+20h] [xbp-60h]
  __int64 v37; // [xsp+28h] [xbp-58h]

  v2 = *(a1 + 16);
  v3 = *(a1 + 24);
  if ( v2 == v3 )
  {
    v7 = *a1;
    v6 = *(a1 + 8);
    if ( v6 <= *a1 )
    {
      v13 = *(a1 + 32);
      v14 = 0x5D1745D1745D1746LL * ((v3 - v7) >> 3);
      if ( v3 == v7 )
        v14 = 1;
      v36 = 0;
      v37 = v13;
      if ( v14 >= 0x2E8BA2E8BA2E8BBLL )
        __abort();
      v15 = 88 * v14;
      v16 = v14 >> 2;
      v17 = ___Znwm(88 * v14);
      v18 = &v17[88 * v16];
      v19 = v2 - v6;
      v33 = v17;
      v34 = v18;
      v35 = v18;
      v36 = &v17[v15];
      if ( v2 == v6 )
      {
        v22 = &v17[88 * v16];
      }
      else
      {
        v20 = 0x2E8BA2E8BA2E8BA3LL * (v19 >> 3);
        v21 = 0;
        v22 = v18 + v19;
        v23 = 88 * v20;
        v24 = &v17[88 * v16];
        do
        {
          v25 = v6 + v21;
          v26 = *(v6 + v21);
          *(v24 + 2) = *(v6 + v21 + 16);
          v27 = &v17[88 * v16 + v21];
          *v24 = v26;
          *(v25 + 1) = 0;
          *(v25 + 2) = 0;
          *v25 = 0;
          *(v27 + 3) = 0;
          *(v27 + 4) = 0;
          *(v27 + 5) = 0;
          v28 = *(v6 + v21 + 24);
          v21 += 88;
          *(v27 + 24) = v28;
          *(v27 + 5) = *(v25 + 5);
          *(v25 + 3) = 0;
          *(v25 + 4) = 0;
          *(v25 + 5) = 0;
          *(v27 + 6) = 0;
          *(v27 + 7) = 0;
          *(v27 + 8) = 0;
          *(v27 + 3) = *(v25 + 3);
          *(v27 + 8) = *(v25 + 8);
          v29 = v25[72];
          *(v25 + 6) = 0;
          *(v25 + 7) = 0;
          *(v25 + 8) = 0;
          v27[72] = v29;
          *(v27 + 10) = *(v25 + 10);
          v24 = v27 + 88;
          v25[72] = 0;
          *(v25 + 10) = 0;
        }
        while ( v23 != v21 );
        v7 = *a1;
        v6 = *(a1 + 8);
        v2 = *(a1 + 16);
        v3 = *(a1 + 24);
      }
      *a1 = v17;
      *(a1 + 8) = v18;
      v33 = v7;
      v34 = v6;
      *(a1 + 16) = v22;
      *(a1 + 24) = &v17[v15];
      v35 = v2;
      v36 = v3;
      std::__split_buffer<fx::gltf::Mesh>::__destruct_at_end(&v33, v6);
      if ( v33 )
        ___ZdlPv(v33);
      v2 = *(a1 + 16);
    }
    else
    {
      v8 = 0x2E8BA2E8BA2E8BA3LL * ((v6 - *a1) >> 3);
      if ( v8 + 1 >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v10 = v9 >> 1;
      v11 = -v10;
      if ( v6 == v2 )
      {
        v12 = v6 - 88 * v10;
      }
      else
      {
        do
        {
          fx::gltf::Mesh::operator=(v6 + 88 * v11, v6);
          v6 = (v6 + 88);
        }
        while ( v2 != v6 );
        v2 = *(a1 + 8);
        v12 = v6 + 88 * v11;
      }
      *(a1 + 8) = v2 + 88 * v11;
      *(a1 + 16) = v12;
      v2 = v12;
    }
  }
  v30 = *a2;
  *(v2 + 2) = *(a2 + 2);
  *v2 = v30;
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  *a2 = 0;
  *(v2 + 3) = 0;
  *(v2 + 4) = 0;
  *(v2 + 5) = 0;
  *(v2 + 24) = *(a2 + 24);
  *(v2 + 5) = *(a2 + 5);
  *(a2 + 3) = 0;
  *(a2 + 4) = 0;
  *(a2 + 5) = 0;
  *(v2 + 6) = 0;
  *(v2 + 7) = 0;
  *(v2 + 8) = 0;
  result = *(a2 + 3);
  *(v2 + 3) = result;
  *(v2 + 8) = *(a2 + 8);
  v32 = *(a2 + 72);
  *(a2 + 6) = 0;
  *(a2 + 7) = 0;
  *(a2 + 8) = 0;
  *(v2 + 72) = v32;
  *(v2 + 10) = *(a2 + 10);
  *(a2 + 72) = 0;
  *(a2 + 10) = 0;
  *(a1 + 16) += 88LL;
  return result;
}

//----- (0000000000A3C2CC) ----------------------------------------------------
void __fastcall std::__split_buffer<fx::gltf::Mesh>::__destruct_at_end(__int64 a1, __int64 a2)
{
  __int64 i; // x22
  __int64 v5; // x24
  __int64 v6; // x21
  void *v7; // x0
  void *v8; // x0

  for ( i = *(a1 + 16); i != a2; i = *(a1 + 16) )
  {
    *(a1 + 16) = i - 88;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
      (i - 8),
      *(i - 16));
    v5 = *(i - 40);
    if ( v5 )
    {
      v6 = *(i - 32);
      if ( v6 == v5 )
      {
        v7 = *(i - 40);
      }
      else
      {
        do
        {
          v6 -= 96;
          fx::gltf::Primitive::~Primitive(v6);
        }
        while ( v5 != v6 );
        v7 = *(i - 40);
      }
      *(i - 32) = v5;
      ___ZdlPv(v7);
    }
    v8 = *(i - 64);
    if ( v8 )
    {
      *(i - 56) = v8;
      ___ZdlPv(v8);
    }
    if ( (*(i - 88) & 1) != 0 )
      ___ZdlPv(*(i - 72));
  }
}
