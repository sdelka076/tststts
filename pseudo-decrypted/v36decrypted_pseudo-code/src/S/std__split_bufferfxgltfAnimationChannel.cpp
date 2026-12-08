//
// Group: std__split_bufferfxgltfAnimationChannel
// Total functions: 1
//

//----- (0000000000A2DCAC) ----------------------------------------------------
long double __fastcall std::__split_buffer<fx::gltf::Animation::Channel>::push_back(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x24
  void *v6; // x21
  unsigned __int64 v7; // x23
  unsigned __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x25
  __int64 v12; // x26
  __int128 v13; // q0
  char v14; // w8
  __int64 v15; // x9
  unsigned __int64 v16; // x27
  char v17; // w1
  __int64 v18; // x8
  char v19; // w8
  __int64 v20; // x9
  char v21; // w1
  __int64 v22; // x8
  unsigned __int64 v23; // x8
  char v24; // w10
  char *v25; // x27
  bool v26; // zf
  __int64 v27; // x8
  unsigned __int64 v28; // x8
  unsigned __int64 v29; // x25
  __int64 v30; // x22
  __int64 v31; // x0
  __int64 v32; // x9
  __int64 v33; // x10
  __int64 v34; // x11
  __int128 v35; // q0
  char v36; // w12
  char v37; // w12
  unsigned __int64 v38; // x8
  __int64 v39; // x8
  long double result; // q0
  char v41; // w9
  char v42; // w9
  __int64 v43; // x22
  __int64 v44; // [xsp+8h] [xbp-68h] BYREF
  char v45; // [xsp+10h] [xbp-60h]
  __int64 v46; // [xsp+18h] [xbp-58h] BYREF

  v3 = *(a1 + 16);
  v2 = *(a1 + 24);
  if ( v3 == v2 )
  {
    v6 = *a1;
    v7 = *(a1 + 8);
    if ( v7 <= *a1 )
    {
      v27 = v2 - v6;
      v26 = v27 == 0;
      v28 = 0x1C71C71C71C71C72LL * (v27 >> 3);
      if ( v26 )
        v28 = 1;
      if ( v28 >= 0x38E38E38E38E38FLL )
        __abort();
      v29 = v28 >> 2;
      v30 = 72 * v28;
      v31 = ___Znwm(72 * v28);
      v32 = v31 + 72 * v29;
      if ( v3 == v7 )
      {
        v33 = v31 + 72 * v29;
      }
      else
      {
        v33 = v32 + v3 - v7;
        v34 = v31 + 72 * v29;
        do
        {
          *v34 = *v7;
          *(v34 + 8) = *(v7 + 8);
          v35 = *(v7 + 16);
          *(v34 + 32) = *(v7 + 32);
          *(v34 + 16) = v35;
          v36 = *(v7 + 40);
          *(v7 + 24) = 0;
          *(v7 + 32) = 0;
          *(v7 + 16) = 0;
          *(v34 + 40) = v36;
          *(v34 + 48) = *(v7 + 48);
          v37 = *(v7 + 56);
          *(v7 + 40) = 0;
          *(v7 + 48) = 0;
          *(v34 + 56) = v37;
          *(v34 + 64) = *(v7 + 64);
          v34 += 72;
          *(v7 + 56) = 0;
          *(v7 + 64) = 0;
          v7 += 72LL;
        }
        while ( v33 != v34 );
        v6 = *a1;
        v7 = *(a1 + 8);
        v3 = *(a1 + 16);
      }
      *a1 = v31;
      *(a1 + 8) = v32;
      *(a1 + 16) = v33;
      *(a1 + 24) = v31 + v30;
      if ( v3 != v7 )
      {
        do
        {
          v43 = v3 - 72;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            (v3 - 8),
            *(v3 - 16));
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            (v3 - 24),
            *(v3 - 32));
          if ( (*(v3 - 56) & 1) != 0 )
            ___ZdlPv(*(v3 - 40));
          v3 -= 72;
        }
        while ( v7 != v43 );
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
        v38 = v7 - 72 * v10;
      }
      else
      {
        v12 = -72 * v10;
        do
        {
          v23 = v7 + v12;
          *(v7 + 72 * v11) = *v7;
          v25 = (v7 + v12 + 16);
          v24 = *v25;
          *(v7 + v12 + 8) = *(v7 + 8);
          if ( (v24 & 1) != 0 )
          {
            **(v23 + 32) = 0;
            *(v23 + 24) = 0;
            if ( (*v25 & 1) != 0 )
            {
              ___ZdlPv(*(v23 + 32));
              *(v7 + v12 + 16) = 0;
            }
          }
          else
          {
            *(v23 + 17) = 0;
            *v25 = 0;
          }
          v13 = *(v7 + 16);
          *(v7 + v12 + 32) = *(v7 + 32);
          *v25 = v13;
          *(v7 + 24) = 0;
          *(v7 + 32) = 0;
          *(v7 + 16) = 0;
          v14 = *(v7 + 40);
          v15 = *(v7 + 48);
          *(v7 + 40) = 0;
          *(v7 + 48) = 0;
          v16 = v7 + v12;
          v17 = *(v7 + v12 + 40);
          *(v16 + 40) = v14;
          v45 = v17;
          v18 = *(v7 + v12 + 48);
          *(v16 + 48) = v15;
          v46 = v18;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v46,
            v17);
          v19 = *(v7 + 56);
          v20 = *(v7 + 64);
          *(v7 + 56) = 0;
          *(v7 + 64) = 0;
          v21 = *(v7 + v12 + 56);
          *(v16 + 56) = v19;
          v22 = *(v7 + v12 + 64);
          *(v16 + 64) = v20;
          v44 = v22;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
            &v44,
            v21);
          v7 += 72LL;
        }
        while ( v3 != v7 );
        v3 = *(a1 + 8);
        v38 = v7 + 72 * v11;
      }
      *(a1 + 8) = v3 + 72 * v11;
      *(a1 + 16) = v38;
    }
  }
  v39 = *(a1 + 16);
  *v39 = *a2;
  *(v39 + 8) = *(a2 + 8);
  result = *(a2 + 16);
  *(v39 + 32) = *(a2 + 32);
  *(v39 + 16) = result;
  v41 = *(a2 + 40);
  *(a2 + 24) = 0;
  *(a2 + 32) = 0;
  *(a2 + 16) = 0;
  *(v39 + 40) = v41;
  *(v39 + 48) = *(a2 + 48);
  v42 = *(a2 + 56);
  *(a2 + 40) = 0;
  *(a2 + 48) = 0;
  *(v39 + 56) = v42;
  *(v39 + 64) = *(a2 + 64);
  *(a2 + 56) = 0;
  *(a2 + 64) = 0;
  *(a1 + 16) += 72LL;
  return result;
}
