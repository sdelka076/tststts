//
// Group: std__split_bufferfxgltfCamera
// Total functions: 1
//

//----- (00000000009D56A0) ----------------------------------------------------
long double __fastcall std::__split_buffer<fx::gltf::Camera>::push_back(__int64 a1, __int128 *a2)
{
  __int128 *v2; // x8
  __int128 *v3; // x24
  __int128 *v6; // x21
  _BYTE *v7; // x22
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x22
  __int128 *v12; // x8
  bool v13; // zf
  __int64 v14; // x8
  unsigned __int64 v15; // x8
  __int64 v16; // x23
  unsigned __int64 v17; // x25
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x10
  __int64 v21; // x12
  unsigned __int64 v22; // x11
  __int64 v23; // x10
  __int64 v24; // x12
  unsigned __int64 v25; // x14
  __int128 *v26; // x15
  __int128 v27; // q0
  int v28; // w14
  unsigned __int64 v29; // x16
  __int128 v30; // q0
  __int128 v31; // q0
  __int128 *v32; // x23
  char v33; // t1
  __int64 v34; // x8
  __int128 v35; // q0
  int v36; // w9
  long double result; // q0

  v3 = *(a1 + 16);
  v2 = *(a1 + 24);
  if ( v3 == v2 )
  {
    v7 = *a1;
    v6 = *(a1 + 8);
    if ( v6 <= *a1 )
    {
      v14 = v2 - v7;
      v13 = v14 == 0;
      v15 = 0xDB6DB6DB6DB6DB6ELL * (v14 >> 4);
      if ( v13 )
        v15 = 1;
      if ( v15 >= 0x24924924924924ALL )
        __abort();
      v16 = 112 * v15;
      v17 = v15 >> 2;
      v18 = ___Znwm(112 * v15);
      v19 = v18 + 112 * v17;
      v20 = v3 - v6;
      if ( v3 == v6 )
      {
        v23 = v18 + 112 * v17;
      }
      else
      {
        v21 = 0x6DB6DB6DB6DB6DB7LL * (v20 >> 4);
        v22 = 0;
        v23 = v19 + v20;
        v24 = 112 * v21;
        v25 = v18 + 112 * v17;
        do
        {
          v26 = &v6[v22 / 0x10];
          v27 = v6[v22 / 0x10];
          *(v25 + 16) = *&v6[v22 / 0x10 + 1];
          *v25 = v27;
          v28 = DWORD2(v6[v22 / 0x10 + 1]);
          v29 = v18 + 112 * v17 + v22;
          *(v26 + 1) = 0;
          *(v26 + 2) = 0;
          *v26 = 0;
          *(v29 + 24) = v28;
          v30 = v6[v22 / 0x10 + 2];
          v22 += 112LL;
          *(v29 + 32) = v30;
          *(v29 + 48) = *(v26 + 48);
          *(v29 + 56) = *(v26 + 7);
          v31 = v26[4];
          *(v26 + 48) = 0;
          *(v26 + 7) = 0;
          *(v29 + 64) = v31;
          *(v29 + 80) = *(v26 + 80);
          *(v29 + 88) = *(v26 + 11);
          LOBYTE(v28) = *(v26 + 96);
          *(v26 + 80) = 0;
          *(v26 + 11) = 0;
          *(v29 + 96) = v28;
          *(v29 + 104) = *(v26 + 13);
          v25 = v29 + 112;
          *(v26 + 96) = 0;
          *(v26 + 13) = 0;
        }
        while ( v24 != v22 );
        v7 = *a1;
        v6 = *(a1 + 8);
        v3 = *(a1 + 16);
      }
      *a1 = v18;
      *(a1 + 8) = v19;
      *(a1 + 16) = v23;
      *(a1 + 24) = v18 + v16;
      if ( v3 != v6 )
      {
        v32 = v3;
        do
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            v3 - 1,
            *(v3 - 16));
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            v3 - 3,
            *(v3 - 32));
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            v3 - 7,
            *(v3 - 64));
          v33 = *(v32 - 112);
          v32 -= 7;
          if ( (v33 & 1) != 0 )
            ___ZdlPv(*(v3 - 12));
          v3 = v32;
        }
        while ( v6 != v32 );
      }
      if ( v7 )
        ___ZdlPv(v7);
    }
    else
    {
      v8 = 0x6DB6DB6DB6DB6DB7LL * ((v6 - *a1) >> 4);
      if ( v8 + 1 >= 0 )
        v9 = v8 + 1;
      else
        v9 = v8 + 2;
      v10 = v9 >> 1;
      v11 = -v10;
      if ( v6 == v3 )
      {
        v12 = &v6[-7 * v10];
      }
      else
      {
        do
        {
          fx::gltf::Camera::operator=(&v6[7 * v11], v6);
          v6 += 7;
        }
        while ( v3 != v6 );
        v3 = *(a1 + 8);
        v12 = &v6[7 * v11];
      }
      *(a1 + 8) = &v3[7 * v11];
      *(a1 + 16) = v12;
    }
  }
  v34 = *(a1 + 16);
  v35 = *a2;
  *(v34 + 16) = *(a2 + 2);
  *v34 = v35;
  v36 = *(a2 + 6);
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  *a2 = 0;
  *(v34 + 24) = v36;
  *(v34 + 32) = a2[2];
  *(v34 + 48) = *(a2 + 48);
  *(v34 + 56) = *(a2 + 7);
  result = *(a2 + 4);
  *(a2 + 48) = 0;
  *(a2 + 7) = 0;
  *(v34 + 64) = result;
  *(v34 + 80) = *(a2 + 80);
  *(v34 + 88) = *(a2 + 11);
  LOBYTE(v36) = *(a2 + 96);
  *(a2 + 80) = 0;
  *(a2 + 11) = 0;
  *(v34 + 96) = v36;
  *(v34 + 104) = *(a2 + 13);
  *(a2 + 96) = 0;
  *(a2 + 13) = 0;
  *(a1 + 16) += 112LL;
  return result;
}
