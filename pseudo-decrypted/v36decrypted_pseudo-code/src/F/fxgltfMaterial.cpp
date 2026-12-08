//
// Group: fxgltfMaterial
// Total functions: 2
//

//----- (0000000000A28D28) ----------------------------------------------------
void __fastcall fx::gltf::Material::~Material(__int64 a1)
{
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a1 + 232),
    *(a1 + 224));
  if ( (*(a1 + 200) & 1) != 0 )
    ___ZdlPv(*(a1 + 216));
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a1 + 176),
    *(a1 + 168));
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a1 + 152),
    *(a1 + 144));
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a1 + 136),
    *(a1 + 128));
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a1 + 104),
    *(a1 + 96));
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a1 + 56),
    *(a1 + 48));
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a1 + 24),
    *(a1 + 16));
}

//----- (0000000000A6C8D4) ----------------------------------------------------
__int64 __fastcall fx::gltf::Material::operator=(__int64 a1, int *a2)
{
  int v2; // w9
  char v5; // w8
  __int64 v6; // x9
  char v7; // w1
  __int64 v8; // x8
  char v9; // w8
  __int64 v10; // x9
  char v11; // w1
  __int64 v12; // x8
  char v13; // w8
  __int64 v14; // x9
  char v15; // w1
  __int64 v16; // x8
  char v17; // w8
  __int64 v18; // x9
  char v19; // w1
  __int64 v20; // x8
  char v21; // w8
  __int64 v22; // x9
  char v23; // w1
  __int64 v24; // x8
  char v25; // w8
  __int64 v26; // x9
  char v27; // w1
  __int64 v28; // x8
  __int64 v29; // x8
  char v30; // w10
  _WORD *v31; // x21
  __int128 *v32; // x22
  char v33; // w8
  __int128 v34; // q0
  char v35; // w8
  __int64 v36; // x9
  char v37; // w1
  __int64 v38; // x8
  __int64 v40; // [xsp+8h] [xbp-88h] BYREF
  char v41; // [xsp+10h] [xbp-80h]
  __int64 v42; // [xsp+18h] [xbp-78h] BYREF
  char v43; // [xsp+20h] [xbp-70h]
  __int64 v44; // [xsp+28h] [xbp-68h] BYREF
  char v45; // [xsp+30h] [xbp-60h]
  __int64 v46; // [xsp+38h] [xbp-58h] BYREF
  char v47; // [xsp+40h] [xbp-50h]
  __int64 v48; // [xsp+48h] [xbp-48h] BYREF
  char v49; // [xsp+50h] [xbp-40h]
  __int64 v50; // [xsp+58h] [xbp-38h] BYREF
  char v51; // [xsp+60h] [xbp-30h]
  __int64 v52; // [xsp+68h] [xbp-28h] BYREF

  v2 = *a2;
  *(a1 + 4) = *(a2 + 2);
  *a1 = v2;
  *(a1 + 8) = *(a2 + 1);
  v5 = *(a2 + 16);
  v6 = *(a2 + 3);
  *(a2 + 16) = 0;
  *(a2 + 3) = 0;
  v7 = *(a1 + 16);
  *(a1 + 16) = v5;
  v41 = v7;
  v8 = *(a1 + 24);
  *(a1 + 24) = v6;
  v42 = v8;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v42,
    v7);
  *(a1 + 32) = a2[8];
  *(a1 + 40) = *(a2 + 5);
  v9 = *(a2 + 48);
  v10 = *(a2 + 7);
  *(a2 + 48) = 0;
  *(a2 + 7) = 0;
  v11 = *(a1 + 48);
  *(a1 + 48) = v9;
  v43 = v11;
  v12 = *(a1 + 56);
  *(a1 + 56) = v10;
  v44 = v12;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v44,
    v11);
  *(a1 + 64) = a2[16];
  *(a1 + 72) = *(a2 + 18);
  *(a1 + 88) = *(a2 + 11);
  v13 = *(a2 + 96);
  v14 = *(a2 + 13);
  *(a2 + 96) = 0;
  *(a2 + 13) = 0;
  v15 = *(a1 + 96);
  *(a1 + 96) = v13;
  v47 = v15;
  v16 = *(a1 + 104);
  *(a1 + 104) = v14;
  v48 = v16;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v48,
    v15);
  *(a1 + 112) = *(a2 + 14);
  *(a1 + 120) = *(a2 + 15);
  v17 = *(a2 + 128);
  v18 = *(a2 + 17);
  *(a2 + 128) = 0;
  *(a2 + 17) = 0;
  v19 = *(a1 + 128);
  *(a1 + 128) = v17;
  v49 = v19;
  v20 = *(a1 + 136);
  *(a1 + 136) = v18;
  v50 = v20;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v50,
    v19);
  v21 = *(a2 + 144);
  v22 = *(a2 + 19);
  *(a2 + 144) = 0;
  *(a2 + 19) = 0;
  v23 = *(a1 + 144);
  *(a1 + 144) = v21;
  v45 = v23;
  v24 = *(a1 + 152);
  *(a1 + 152) = v22;
  v46 = v24;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v46,
    v23);
  *(a1 + 160) = *(a2 + 20);
  v25 = *(a2 + 168);
  v26 = *(a2 + 22);
  *(a2 + 168) = 0;
  *(a2 + 22) = 0;
  v27 = *(a1 + 168);
  *(a1 + 168) = v25;
  v51 = v27;
  v28 = *(a1 + 176);
  *(a1 + 176) = v26;
  v52 = v28;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v52,
    v27);
  v29 = *(a2 + 23);
  v31 = (a1 + 200);
  v30 = *(a1 + 200);
  v32 = (a2 + 50);
  *(a1 + 192) = a2[48];
  *(a1 + 184) = v29;
  if ( (v30 & 1) != 0 )
  {
    **(a1 + 216) = 0;
    v33 = *(a1 + 200);
    *(a1 + 208) = 0;
    if ( (v33 & 1) != 0 )
    {
      ___ZdlPv(*(a1 + 216));
      *(a1 + 200) = 0;
    }
  }
  else
  {
    *v31 = 0;
  }
  v34 = *v32;
  *(a1 + 216) = *(a2 + 27);
  *v31 = v34;
  *(a2 + 26) = 0;
  *(a2 + 27) = 0;
  *v32 = 0;
  v35 = *(a2 + 224);
  v36 = *(a2 + 29);
  *(a2 + 224) = 0;
  *(a2 + 29) = 0;
  v37 = *(a1 + 224);
  *(a1 + 224) = v35;
  v38 = *(a1 + 232);
  *(a1 + 232) = v36;
  v40 = v38;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v40,
    v37);
  return a1;
}
