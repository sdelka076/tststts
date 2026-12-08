//
// Group: fxgltfCamera
// Total functions: 1
//

//----- (000000000099B6F0) ----------------------------------------------------
char *__fastcall fx::gltf::Camera::operator=(char *a1, __int128 *a2)
{
  char v4; // w8
  __int128 v5; // q0
  int v6; // w8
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
  __int64 v19; // [xsp+8h] [xbp-38h] BYREF
  char v20; // [xsp+10h] [xbp-30h]
  __int64 v21; // [xsp+18h] [xbp-28h] BYREF
  char v22; // [xsp+20h] [xbp-20h]
  __int64 v23; // [xsp+28h] [xbp-18h] BYREF

  if ( (*a1 & 1) != 0 )
  {
    **(a1 + 2) = 0;
    v4 = *a1;
    *(a1 + 1) = 0;
    if ( (v4 & 1) != 0 )
    {
      ___ZdlPv(*(a1 + 2));
      *a1 = 0;
    }
  }
  else
  {
    *a1 = 0;
  }
  v5 = *a2;
  *(a1 + 2) = *(a2 + 2);
  *a1 = v5;
  v6 = *(a2 + 6);
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  *a2 = 0;
  *(a1 + 6) = v6;
  *(a1 + 2) = a2[2];
  LOBYTE(v6) = *(a2 + 48);
  v7 = *(a2 + 7);
  *(a2 + 48) = 0;
  *(a2 + 7) = 0;
  v8 = a1[48];
  a1[48] = v6;
  v20 = v8;
  v9 = *(a1 + 7);
  *(a1 + 7) = v7;
  v21 = v9;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v21,
    v8);
  *(a1 + 4) = a2[4];
  v10 = *(a2 + 80);
  v11 = *(a2 + 11);
  *(a2 + 80) = 0;
  *(a2 + 11) = 0;
  v12 = a1[80];
  a1[80] = v10;
  v22 = v12;
  v13 = *(a1 + 11);
  *(a1 + 11) = v11;
  v23 = v13;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v23,
    v12);
  v14 = *(a2 + 96);
  v15 = *(a2 + 13);
  *(a2 + 96) = 0;
  *(a2 + 13) = 0;
  v16 = a1[96];
  a1[96] = v14;
  v17 = *(a1 + 13);
  *(a1 + 13) = v15;
  v19 = v17;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v19,
    v16);
  return a1;
}
