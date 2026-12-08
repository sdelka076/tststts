//
// Group: std__split_bufferfxgltfSkin
// Total functions: 1
//

//----- (0000000000A42520) ----------------------------------------------------
long double __fastcall std::__split_buffer<fx::gltf::Skin>::push_back(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x24
  void *v6; // x21
  unsigned __int64 v7; // x23
  unsigned __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x22
  __int64 v12; // x25
  char v13; // w8
  __int64 v14; // x9
  char v15; // w1
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  _BYTE *v18; // x26
  __int128 v19; // q0
  unsigned __int64 v20; // x26
  void *v21; // x0
  bool v22; // zf
  __int64 v23; // x8
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x25
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 v28; // x10
  __int64 v29; // x9
  __int64 v30; // x12
  __int64 v31; // x11
  __int64 v32; // x10
  __int64 v33; // x12
  _QWORD *v34; // x14
  __int64 v35; // x15
  __int64 v36; // x14
  __int128 v37; // q0
  __int64 v38; // x16
  unsigned __int64 v39; // x8
  __int64 v40; // x8
  __int128 v41; // q0
  long double result; // q0
  char v43; // w9
  void *v44; // x0
  __int64 v45; // x22
  __int64 v46; // [xsp+8h] [xbp-48h] BYREF

  v3 = *(a1 + 16);
  v2 = *(a1 + 24);
  if ( v3 == v2 )
  {
    v6 = *a1;
    v7 = *(a1 + 8);
    if ( v7 <= *a1 )
    {
      v23 = v2 - v6;
      v22 = v23 == 0;
      v24 = 0x1C71C71C71C71C72LL * (v23 >> 3);
      if ( v22 )
        v24 = 1;
      if ( v24 >= 0x38E38E38E38E38FLL )
        __abort();
      v25 = v24 >> 2;
      v26 = 72 * v24;
      v27 = ___Znwm(72 * v24);
      v28 = v3 - v7;
      v29 = v27 + 72 * v25;
      if ( v3 == v7 )
      {
        v32 = v27 + 72 * v25;
      }
      else
      {
        v30 = v28 >> 3;
        v31 = 0;
        v32 = v29 + v28;
        v33 = 8 * v30;
        v34 = (v27 + 72 * v25);
        do
        {
          v35 = v7 + v31;
          *v34 = *(v7 + v31);
          v36 = *(v7 + v31 + 24);
          v37 = *(v7 + v31 + 8);
          v38 = v27 + 72 * v25 + v31;
          v31 += 72;
          *(v38 + 24) = v36;
          *(v38 + 8) = v37;
          *(v35 + 16) = 0;
          *(v35 + 24) = 0;
          *(v35 + 8) = 0;
          *(v38 + 32) = 0;
          *(v38 + 40) = 0;
          *(v38 + 48) = 0;
          *(v38 + 32) = *(v35 + 32);
          *(v38 + 48) = *(v35 + 48);
          LOBYTE(v36) = *(v35 + 56);
          *(v35 + 32) = 0;
          *(v35 + 40) = 0;
          *(v35 + 48) = 0;
          *(v38 + 56) = v36;
          *(v38 + 64) = *(v35 + 64);
          v34 = (v38 + 72);
          *(v35 + 56) = 0;
          *(v35 + 64) = 0;
        }
        while ( v33 != v31 );
        v6 = *a1;
        v7 = *(a1 + 8);
        v3 = *(a1 + 16);
      }
      *a1 = v27;
      *(a1 + 8) = v29;
      *(a1 + 16) = v32;
      *(a1 + 24) = v27 + v26;
      if ( v3 != v7 )
      {
        do
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            (v3 - 8),
            *(v3 - 16));
          v44 = *(v3 - 40);
          if ( v44 )
          {
            *(v3 - 32) = v44;
            ___ZdlPv(v44);
          }
          v45 = v3 - 72;
          if ( (*(v3 - 64) & 1) != 0 )
            ___ZdlPv(*(v3 - 48));
          v3 -= 72;
        }
        while ( v7 != v45 );
      }
      if ( v6 )
        ___ZdlPv(v6);
    }
    else
    {
      v8 = 0x8E38E38E38E38E39LL * ((v7 - *a1) >> 3);
      if ( (v8 + 1) >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v10 = v9 >> 1;
      v11 = -v10;
      if ( v7 == v3 )
      {
        v39 = v7 - 72 * v10;
      }
      else
      {
        v12 = -72 * v10;
        do
        {
          v17 = v7 + v12;
          *(v7 + 72 * v11) = *v7;
          v18 = (v7 + v12 + 8);
          if ( (*v18 & 1) != 0 )
          {
            **(v17 + 24) = 0;
            *(v17 + 16) = 0;
            if ( (*v18 & 1) != 0 )
            {
              ___ZdlPv(*(v17 + 24));
              *(v7 + v12 + 8) = 0;
            }
          }
          else
          {
            *(v17 + 9) = 0;
            *v18 = 0;
          }
          v19 = *(v7 + 8);
          *(v7 + v12 + 24) = *(v7 + 24);
          *v18 = v19;
          *(v7 + 16) = 0;
          *(v7 + 24) = 0;
          *(v7 + 8) = 0;
          v20 = v7 + v12;
          v21 = *(v7 + v12 + 32);
          if ( v21 )
          {
            *(v20 + 40) = v21;
            ___ZdlPv(v21);
            *(v20 + 32) = 0;
            *(v20 + 40) = 0;
            *(v20 + 48) = 0;
          }
          *(v20 + 32) = *(v7 + 32);
          *(v20 + 48) = *(v7 + 48);
          *(v7 + 32) = 0;
          *(v7 + 40) = 0;
          *(v7 + 48) = 0;
          v13 = *(v7 + 56);
          v14 = *(v7 + 64);
          *(v7 + 56) = 0;
          *(v7 + 64) = 0;
          v15 = *(v20 + 56);
          *(v20 + 56) = v13;
          v16 = *(v20 + 64);
          *(v20 + 64) = v14;
          v46 = v16;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v46,
            v15);
          v7 += 72LL;
        }
        while ( v3 != v7 );
        v3 = *(a1 + 8);
        v39 = v7 + 72 * v11;
      }
      *(a1 + 8) = v3 + 72 * v11;
      *(a1 + 16) = v39;
    }
  }
  v40 = *(a1 + 16);
  *v40 = *a2;
  v41 = *(a2 + 8);
  *(v40 + 24) = *(a2 + 24);
  *(v40 + 8) = v41;
  *(a2 + 16) = 0;
  *(a2 + 24) = 0;
  *(a2 + 8) = 0;
  *(v40 + 32) = 0;
  *(v40 + 40) = 0;
  *(v40 + 48) = 0;
  result = *(a2 + 32);
  *(v40 + 32) = result;
  *(v40 + 48) = *(a2 + 48);
  v43 = *(a2 + 56);
  *(a2 + 32) = 0;
  *(a2 + 40) = 0;
  *(a2 + 48) = 0;
  *(v40 + 56) = v43;
  *(v40 + 64) = *(a2 + 64);
  *(a2 + 56) = 0;
  *(a2 + 64) = 0;
  *(a1 + 16) += 72LL;
  return result;
}
