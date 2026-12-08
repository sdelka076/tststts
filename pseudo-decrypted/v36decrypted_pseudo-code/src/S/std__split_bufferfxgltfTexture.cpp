//
// Group: std__split_bufferfxgltfTexture
// Total functions: 1
//

//----- (0000000000A379F8) ----------------------------------------------------
long double __fastcall std::__split_buffer<fx::gltf::Texture>::push_back(__int64 a1, __int64 a2)
{
  __int128 *v2; // x8
  __int128 *v3; // x24
  _BYTE *v6; // x21
  __int128 *v7; // x23
  unsigned __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x22
  __int64 v12; // x25
  __int128 v13; // q0
  __int128 *v14; // x9
  __int64 v15; // x8
  __int64 v16; // x10
  char v17; // w1
  __int64 v18; // x8
  __int128 *v19; // x26
  char v20; // w8
  bool v21; // zf
  __int64 v22; // x8
  unsigned __int64 v23; // x8
  unsigned __int64 v24; // x25
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x10
  __int64 v28; // x9
  __int64 v29; // x11
  __int64 v30; // x10
  __int64 v31; // x11
  __int64 v32; // x12
  __int64 v33; // x13
  __int128 v34; // q0
  __int64 v35; // x13
  __int128 *v36; // x8
  __int128 *v37; // x22
  char v38; // t1
  __int64 v39; // x8
  long double result; // q0
  __int64 v41; // x9
  __int64 v42; // [xsp+8h] [xbp-48h] BYREF

  v3 = *(a1 + 16);
  v2 = *(a1 + 24);
  if ( v3 == v2 )
  {
    v6 = *a1;
    v7 = *(a1 + 8);
    if ( v7 <= *a1 )
    {
      v22 = v2 - v6;
      v21 = v22 == 0;
      v23 = 0x5555555555555556LL * (v22 >> 4);
      if ( v21 )
        v23 = 1;
      if ( v23 >= 0x555555555555556LL )
        __abort();
      v24 = v23 >> 2;
      v25 = 48 * v23;
      v26 = ___Znwm(48 * v23);
      v27 = v3 - v7;
      v28 = v26 + 48 * v24;
      if ( v3 == v7 )
      {
        v30 = v26 + 48 * v24;
      }
      else
      {
        v29 = v27 >> 4;
        v30 = v28 + v27;
        v31 = 16 * v29;
        v32 = v26 + 48 * v24 + 48;
        v33 = v26 + 48 * v24;
        do
        {
          v34 = *v7;
          v31 -= 48;
          *(v33 + 16) = *(v7 + 2);
          *v33 = v34;
          v35 = *(v7 + 3);
          *(v7 + 1) = 0;
          *(v7 + 2) = 0;
          *v7 = 0;
          *(v32 - 24) = v35;
          *(v32 - 16) = *(v7 + 32);
          v33 = v32;
          *(v32 - 8) = *(v7 + 5);
          *(v7 + 32) = 0;
          *(v7 + 5) = 0;
          v32 += 48;
          v7 += 3;
        }
        while ( v31 );
        v6 = *a1;
        v7 = *(a1 + 8);
        v3 = *(a1 + 16);
      }
      *a1 = v26;
      *(a1 + 8) = v28;
      *(a1 + 16) = v30;
      *(a1 + 24) = v26 + v25;
      if ( v3 != v7 )
      {
        v37 = v3;
        do
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            v3 - 1,
            *(v3 - 16));
          v38 = *(v37 - 48);
          v37 -= 3;
          if ( (v38 & 1) != 0 )
            ___ZdlPv(*(v3 - 4));
          v3 = v37;
        }
        while ( v7 != v37 );
      }
      if ( v6 )
        ___ZdlPv(v6);
    }
    else
    {
      v8 = 0xAAAAAAAAAAAAAAABLL * ((v7 - *a1) >> 4);
      if ( (v8 + 1) >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v10 = v9 >> 1;
      v11 = -v10;
      if ( v7 == v3 )
      {
        v36 = &v7[-3 * v10];
      }
      else
      {
        v12 = -3 * v10;
        do
        {
          v19 = &v7[v12];
          if ( (v7[3 * v11] & 1) != 0 )
          {
            **(v19 + 2) = 0;
            v20 = *v19;
            *(v19 + 1) = 0;
            if ( (v20 & 1) != 0 )
            {
              ___ZdlPv(*(v19 + 2));
              *&v7[3 * v11] = 0;
            }
          }
          else
          {
            LOWORD(v7[3 * v11]) = 0;
          }
          v13 = *v7;
          v14 = &v7[v12];
          *(v19 + 2) = *(v7 + 2);
          *v19 = v13;
          v15 = *(v7 + 3);
          *(v7 + 1) = 0;
          *(v7 + 2) = 0;
          *v7 = 0;
          *(v14 + 3) = v15;
          LOBYTE(v15) = *(v7 + 32);
          v16 = *(v7 + 5);
          *(v7 + 32) = 0;
          *(v7 + 5) = 0;
          v17 = v7[v12 + 2];
          *(v14 + 32) = v15;
          v18 = *(&v7[v12 + 2] + 1);
          *(v14 + 5) = v16;
          v42 = v18;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v42,
            v17);
          v7 += 3;
        }
        while ( v3 != v7 );
        v3 = *(a1 + 8);
        v36 = &v7[3 * v11];
      }
      *(a1 + 8) = &v3[3 * v11];
      *(a1 + 16) = v36;
    }
  }
  v39 = *(a1 + 16);
  result = *a2;
  *(v39 + 16) = *(a2 + 16);
  *v39 = result;
  v41 = *(a2 + 24);
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  *a2 = 0;
  *(v39 + 24) = v41;
  *(v39 + 32) = *(a2 + 32);
  *(v39 + 40) = *(a2 + 40);
  *(a2 + 32) = 0;
  *(a2 + 40) = 0;
  *(a1 + 16) += 48LL;
  return result;
}
