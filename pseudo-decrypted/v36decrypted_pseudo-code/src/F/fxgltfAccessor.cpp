//
// Group: fxgltfAccessor
// Total functions: 1
//

//----- (00000000009E8140) ----------------------------------------------------
__int64 __fastcall fx::gltf::Accessor::operator=(__int64 a1, __int128 *a2)
{
  __int128 v2; // q0
  __int64 v5; // x9
  char v6; // w8
  __int64 v7; // x9
  char v8; // w1
  __int64 v9; // x8
  char v10; // w8
  __int64 v11; // x9
  char v12; // w1
  __int64 v13; // x8
  char v14; // w8
  __int64 v15; // x9
  char v16; // w1
  __int64 v17; // x8
  _WORD *v18; // x22
  __int128 *v19; // x21
  char v20; // w8
  __int128 v21; // q0
  void *v22; // x0
  void *v23; // x0
  char v24; // w8
  __int64 v25; // x9
  char v26; // w1
  __int64 v27; // x8
  __int64 v29; // [xsp+8h] [xbp-58h] BYREF
  char v30; // [xsp+10h] [xbp-50h]
  __int64 v31; // [xsp+18h] [xbp-48h] BYREF
  char v32; // [xsp+20h] [xbp-40h]
  __int64 v33; // [xsp+28h] [xbp-38h] BYREF
  char v34; // [xsp+30h] [xbp-30h]
  __int64 v35; // [xsp+38h] [xbp-28h] BYREF

  v2 = *a2;
  *(a1 + 16) = *(a2 + 16);
  *a1 = v2;
  *(a1 + 24) = *(a2 + 6);
  v5 = *(a2 + 4);
  *(a1 + 40) = *(a2 + 20);
  *(a1 + 32) = v5;
  v6 = *(a2 + 48);
  v7 = *(a2 + 7);
  *(a2 + 48) = 0;
  *(a2 + 7) = 0;
  v8 = *(a1 + 48);
  *(a1 + 48) = v6;
  v32 = v8;
  v9 = *(a1 + 56);
  *(a1 + 56) = v7;
  v33 = v9;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v33,
    v8);
  *(a1 + 64) = *(a2 + 8);
  v10 = *(a2 + 72);
  v11 = *(a2 + 10);
  *(a2 + 72) = 0;
  *(a2 + 10) = 0;
  v12 = *(a1 + 72);
  *(a1 + 72) = v10;
  v34 = v12;
  v13 = *(a1 + 80);
  *(a1 + 80) = v11;
  v35 = v13;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v35,
    v12);
  v14 = *(a2 + 88);
  v15 = *(a2 + 12);
  *(a2 + 88) = 0;
  *(a2 + 12) = 0;
  v16 = *(a1 + 88);
  *(a1 + 88) = v14;
  v30 = v16;
  v17 = *(a1 + 96);
  *(a1 + 96) = v15;
  v31 = v17;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v31,
    v16);
  v18 = (a1 + 104);
  v19 = (a2 + 104);
  if ( (*(a1 + 104) & 1) != 0 )
  {
    **(a1 + 120) = 0;
    v20 = *(a1 + 104);
    *(a1 + 112) = 0;
    if ( (v20 & 1) != 0 )
    {
      ___ZdlPv(*(a1 + 120));
      *(a1 + 104) = 0;
    }
  }
  else
  {
    *v18 = 0;
  }
  v21 = *v19;
  *(a1 + 120) = *(a2 + 15);
  *v18 = v21;
  *(a2 + 14) = 0;
  *(a2 + 15) = 0;
  *v19 = 0;
  v22 = *(a1 + 128);
  if ( v22 )
  {
    *(a1 + 136) = v22;
    ___ZdlPv(v22);
    *(a1 + 128) = 0;
    *(a1 + 136) = 0;
    *(a1 + 144) = 0;
  }
  *(a1 + 128) = a2[8];
  *(a1 + 144) = *(a2 + 18);
  *(a2 + 16) = 0;
  *(a2 + 17) = 0;
  *(a2 + 18) = 0;
  v23 = *(a1 + 152);
  if ( v23 )
  {
    *(a1 + 160) = v23;
    ___ZdlPv(v23);
    *(a1 + 152) = 0;
    *(a1 + 160) = 0;
    *(a1 + 168) = 0;
  }
  *(a1 + 152) = *(a2 + 152);
  *(a1 + 168) = *(a2 + 21);
  *(a2 + 19) = 0;
  *(a2 + 20) = 0;
  *(a2 + 21) = 0;
  v24 = *(a2 + 176);
  v25 = *(a2 + 23);
  *(a2 + 176) = 0;
  *(a2 + 23) = 0;
  v26 = *(a1 + 176);
  *(a1 + 176) = v24;
  v27 = *(a1 + 184);
  *(a1 + 184) = v25;
  v29 = v27;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v29,
    v26);
  return a1;
}
