//
// Group: std__split_bufferfxgltfBufferView
// Total functions: 1
//

//----- (00000000009E2F4C) ----------------------------------------------------
long double __fastcall std::__split_buffer<fx::gltf::BufferView>::push_back(__int64 a1, __int128 *a2)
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
  __int128 v14; // q0
  __int128 *v15; // x9
  __int16 v16; // w8
  __int128 v17; // q0
  __int64 v18; // x10
  char v19; // w1
  __int64 v20; // x8
  __int128 *v21; // x26
  char v22; // w8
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
  __int16 v38; // w13
  __int128 v39; // q0
  __int64 v40; // x15
  __int128 *v41; // x8
  __int128 *v42; // x22
  char v43; // t1
  __int64 v44; // x8
  __int128 v45; // q0
  __int16 v46; // w9
  long double result; // q0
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
          *v35 = v37;
          v38 = WORD4(v7[v32 / 0x10 + 2]);
          v39 = *(&v7[v32 / 0x10 + 1] + 8);
          v40 = v29 + v32;
          *(v36 + 1) = 0;
          *(v36 + 2) = 0;
          *v36 = 0;
          *(v40 + 40) = v38;
          *(v40 + 24) = v39;
          LOBYTE(v38) = v7[v32 / 0x10 + 3];
          v32 += 64LL;
          *(v40 + 48) = v38;
          *(v40 + 56) = *(v36 + 7);
          v35 = v40 + 64;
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
        v42 = v3;
        do
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            v3 - 1,
            *(v3 - 16));
          v43 = *(v42 - 64);
          v42 -= 4;
          if ( (v43 & 1) != 0 )
            ___ZdlPv(*(v3 - 6));
          v3 = v42;
        }
        while ( v7 != v42 );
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
          v21 = &v7[v13];
          if ( (v7[4 * v12] & 1) != 0 )
          {
            **(v21 + 2) = 0;
            v22 = *v21;
            *(v21 + 1) = 0;
            if ( (v22 & 1) != 0 )
            {
              ___ZdlPv(*(v21 + 2));
              *&v7[4 * v12] = 0;
            }
          }
          else
          {
            LOWORD(v7[4 * v12]) = 0;
          }
          v14 = *v7;
          v15 = &v7[v13];
          *(v21 + 2) = *(v7 + 2);
          *v21 = v14;
          v16 = *(v7 + 20);
          v17 = *(v7 + 24);
          *(v7 + 1) = 0;
          *(v7 + 2) = 0;
          *v7 = 0;
          *(v15 + 20) = v16;
          *(v15 + 24) = v17;
          LOBYTE(v16) = *(v7 + 48);
          v18 = *(v7 + 7);
          *(v7 + 48) = 0;
          *(v7 + 7) = 0;
          v19 = v7[v13 + 3];
          *(v15 + 48) = v16;
          v20 = *(&v7[v13 + 3] + 1);
          *(v15 + 7) = v18;
          v48 = v20;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v48,
            v19);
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
  v44 = *(a1 + 16);
  v45 = *a2;
  *(v44 + 16) = *(a2 + 2);
  *v44 = v45;
  v46 = *(a2 + 20);
  result = *(a2 + 24);
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  *a2 = 0;
  *(v44 + 40) = v46;
  *(v44 + 24) = result;
  *(v44 + 48) = *(a2 + 48);
  *(v44 + 56) = *(a2 + 7);
  *(a2 + 48) = 0;
  *(a2 + 7) = 0;
  *(a1 + 16) += 64LL;
  return result;
}
