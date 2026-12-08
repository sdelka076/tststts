//
// Group: std__split_bufferfxgltfAnimationSampler
// Total functions: 1
//

//----- (0000000000A13388) ----------------------------------------------------
void __fastcall std::__split_buffer<fx::gltf::Animation::Sampler>::push_back(__int64 a1, __int64 *a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x24
  _BYTE *v6; // x21
  __int64 *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 v13; // x25
  __int64 v14; // x9
  __int64 *v15; // x10
  char v16; // w8
  __int64 v17; // x9
  char v18; // w1
  __int64 v19; // x8
  __int64 *v20; // x8
  bool v21; // zf
  __int64 v22; // x8
  unsigned __int64 v23; // x8
  __int64 v24; // x22
  unsigned __int64 v25; // x25
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x10
  __int64 v29; // x11
  __int64 v30; // x10
  __int64 v31; // x11
  __int64 v32; // x12
  __int64 v33; // x13
  __int64 v34; // x15
  __int64 v35; // x8
  __int64 v36; // x10
  __int64 v37; // [xsp+8h] [xbp-48h] BYREF

  v3 = *(a1 + 16);
  v2 = *(a1 + 24);
  if ( v3 == v2 )
  {
    v6 = *a1;
    v7 = *(a1 + 8);
    v8 = v7 - *a1;
    if ( v7 <= *a1 )
    {
      v22 = v2 - v6;
      v21 = v22 == 0;
      v23 = v22 >> 4;
      if ( v21 )
        v23 = 1;
      if ( v23 >> 59 )
        __abort();
      v24 = 32 * v23;
      v25 = v23 >> 2;
      v26 = ___Znwm(32 * v23);
      v27 = v26 + 32 * v25;
      v28 = v3 - v7;
      if ( v3 == v7 )
      {
        v30 = v26 + 32 * v25;
      }
      else
      {
        v29 = v28 >> 5;
        v30 = v27 + v28;
        v31 = 32 * v29;
        v32 = v27 + 32;
        v33 = v26 + 32 * v25;
        do
        {
          v34 = *v7;
          v31 -= 32;
          *(v33 + 8) = *(v7 + 2);
          *v33 = v34;
          *(v32 - 16) = *(v7 + 16);
          v33 = v32;
          *(v32 - 8) = v7[3];
          *(v7 + 16) = 0;
          v7[3] = 0;
          v32 += 32;
          v7 += 4;
        }
        while ( v31 );
        v6 = *a1;
        v7 = *(a1 + 8);
        v3 = *(a1 + 16);
      }
      *a1 = v26;
      *(a1 + 8) = v27;
      *(a1 + 16) = v30;
      for ( *(a1 + 24) = v26 + v24; v7 != v3; v3 -= 4 )
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          v3 - 1,
          *(v3 - 16));
      if ( v6 )
        ___ZdlPv(v6);
    }
    else
    {
      v9 = v8 >> 5;
      if ( (v8 >> 5) + 1 >= 0 )
        v10 = v9 + 1;
      else
        v10 = v9 + 2;
      v11 = v10 >> 1;
      v12 = -v11;
      if ( v7 == v3 )
      {
        v20 = &v7[-4 * v11];
      }
      else
      {
        v13 = -4 * v11;
        do
        {
          v14 = *v7;
          v15 = &v7[v13];
          *(v15 + 2) = *(v7 + 2);
          *v15 = v14;
          v16 = *(v7 + 16);
          v17 = v7[3];
          *(v7 + 16) = 0;
          v7[3] = 0;
          v18 = v7[v13 + 2];
          *(v15 + 16) = v16;
          v19 = v7[v13 + 3];
          v15[3] = v17;
          v37 = v19;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v37,
            v18);
          v7 += 4;
        }
        while ( v3 != v7 );
        v3 = *(a1 + 8);
        v20 = &v7[4 * v12];
      }
      *(a1 + 8) = &v3[4 * v12];
      *(a1 + 16) = v20;
    }
  }
  v35 = *(a1 + 16);
  v36 = *a2;
  *(v35 + 8) = *(a2 + 2);
  *v35 = v36;
  *(v35 + 16) = *(a2 + 16);
  *(v35 + 24) = a2[3];
  *(a2 + 16) = 0;
  a2[3] = 0;
  *(a1 + 16) += 32LL;
}
