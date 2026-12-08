//
// Group: std__split_bufferfxgltfScene
// Total functions: 1
//

//----- (0000000000A6B0D4) ----------------------------------------------------
long double __fastcall std::__split_buffer<fx::gltf::Scene>::push_back(__int64 a1, __int128 *a2)
{
  __int128 *v2; // x8
  __int128 *v3; // x24
  _BYTE *v6; // x21
  __int128 *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 v13; // x25
  char v14; // w8
  __int64 v15; // x9
  char v16; // w1
  __int64 v17; // x8
  __int128 *v18; // x26
  char v19; // w8
  __int128 v20; // q0
  __int128 *v21; // x26
  void *v22; // x0
  bool v23; // zf
  __int64 v24; // x8
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x22
  unsigned __int64 v27; // x25
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x10
  __int64 v31; // x12
  unsigned __int64 v32; // x11
  __int64 v33; // x10
  __int64 v34; // x12
  __int64 v35; // x13
  __int128 *v36; // x14
  __int128 v37; // q0
  __int64 v38; // x15
  __int128 v39; // q0
  char v40; // w13
  __int128 *v41; // x8
  __int64 v42; // x8
  __int128 v43; // q0
  long double result; // q0
  char v45; // w9
  void *v46; // x0
  __int128 *v47; // x22
  __int64 v48; // [xsp+8h] [xbp-48h] BYREF

  v3 = *(a1 + 16);
  v2 = *(a1 + 24);
  if ( v3 == v2 )
  {
    v6 = *a1;
    v7 = *(a1 + 8);
    v8 = v7 - *a1;
    if ( v7 <= *a1 )
    {
      v24 = v2 - v6;
      v23 = v24 == 0;
      v25 = v24 >> 5;
      if ( v23 )
        v25 = 1;
      if ( v25 >> 58 )
        __abort();
      v26 = v25 << 6;
      v27 = v25 >> 2;
      v28 = ___Znwm(v25 << 6);
      v29 = v28 + (v27 << 6);
      v30 = v3 - v7;
      if ( v3 == v7 )
      {
        v33 = v28 + (v27 << 6);
      }
      else
      {
        v31 = v30 >> 6;
        v32 = 0;
        v33 = v29 + v30;
        v34 = v31 << 6;
        v35 = v28 + (v27 << 6);
        do
        {
          v36 = &v7[v32 / 0x10];
          v37 = v7[v32 / 0x10];
          *(v35 + 16) = *&v7[v32 / 0x10 + 1];
          v38 = v29 + v32;
          *v35 = v37;
          *(v36 + 1) = 0;
          *(v36 + 2) = 0;
          *v36 = 0;
          *(v38 + 24) = 0;
          *(v38 + 32) = 0;
          *(v38 + 40) = 0;
          v39 = *(&v7[v32 / 0x10 + 1] + 8);
          v32 += 64LL;
          *(v38 + 24) = v39;
          *(v38 + 40) = *(v36 + 5);
          v40 = *(v36 + 48);
          *(v36 + 3) = 0;
          *(v36 + 4) = 0;
          *(v36 + 5) = 0;
          *(v38 + 48) = v40;
          *(v38 + 56) = *(v36 + 7);
          v35 = v38 + 64;
          *(v36 + 48) = 0;
          *(v36 + 7) = 0;
        }
        while ( v34 != v32 );
        v6 = *a1;
        v7 = *(a1 + 8);
        v3 = *(a1 + 16);
      }
      *a1 = v28;
      *(a1 + 8) = v29;
      *(a1 + 16) = v33;
      *(a1 + 24) = v28 + v26;
      if ( v3 != v7 )
      {
        do
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            v3 - 1,
            *(v3 - 16));
          v46 = *(v3 - 5);
          if ( v46 )
          {
            *(v3 - 4) = v46;
            ___ZdlPv(v46);
          }
          v47 = v3 - 4;
          if ( (*(v3 - 4) & 1) != 0 )
            ___ZdlPv(*(v3 - 6));
          v3 -= 4;
        }
        while ( v7 != v47 );
      }
      if ( v6 )
        ___ZdlPv(v6);
    }
    else
    {
      v9 = v8 >> 6;
      if ( (v8 >> 6) + 1 >= 0 )
        v10 = v9 + 1;
      else
        v10 = v9 + 2;
      v11 = v10 >> 1;
      v12 = -v11;
      if ( v7 == v3 )
      {
        v41 = &v7[-4 * v11];
      }
      else
      {
        v13 = -4 * v11;
        do
        {
          v18 = &v7[v13];
          if ( (v7[4 * v12] & 1) != 0 )
          {
            **(v18 + 2) = 0;
            v19 = *v18;
            *(v18 + 1) = 0;
            if ( (v19 & 1) != 0 )
            {
              ___ZdlPv(*(v18 + 2));
              *&v7[4 * v12] = 0;
            }
          }
          else
          {
            LOWORD(v7[4 * v12]) = 0;
          }
          v20 = *v7;
          *(v18 + 2) = *(v7 + 2);
          *v18 = v20;
          *(v7 + 1) = 0;
          *(v7 + 2) = 0;
          *v7 = 0;
          v21 = &v7[v13];
          v22 = *(&v7[v13 + 1] + 1);
          if ( v22 )
          {
            *(v21 + 4) = v22;
            ___ZdlPv(v22);
            *(v21 + 3) = 0;
            *(v21 + 4) = 0;
            *(v21 + 5) = 0;
          }
          *(v21 + 24) = *(v7 + 24);
          *(v21 + 5) = *(v7 + 5);
          *(v7 + 3) = 0;
          *(v7 + 4) = 0;
          *(v7 + 5) = 0;
          v14 = *(v7 + 48);
          v15 = *(v7 + 7);
          *(v7 + 48) = 0;
          *(v7 + 7) = 0;
          v16 = *(v21 + 48);
          *(v21 + 48) = v14;
          v17 = *(v21 + 7);
          *(v21 + 7) = v15;
          v48 = v17;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v48,
            v16);
          v7 += 4;
        }
        while ( v3 != v7 );
        v3 = *(a1 + 8);
        v41 = &v7[4 * v12];
      }
      *(a1 + 8) = &v3[4 * v12];
      *(a1 + 16) = v41;
    }
  }
  v42 = *(a1 + 16);
  v43 = *a2;
  *(v42 + 16) = *(a2 + 2);
  *v42 = v43;
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  *a2 = 0;
  *(v42 + 24) = 0;
  *(v42 + 32) = 0;
  *(v42 + 40) = 0;
  result = *(a2 + 24);
  *(v42 + 24) = result;
  *(v42 + 40) = *(a2 + 5);
  v45 = *(a2 + 48);
  *(a2 + 3) = 0;
  *(a2 + 4) = 0;
  *(a2 + 5) = 0;
  *(v42 + 48) = v45;
  *(v42 + 56) = *(a2 + 7);
  *(a2 + 48) = 0;
  *(a2 + 7) = 0;
  *(a1 + 16) += 64LL;
  return result;
}
