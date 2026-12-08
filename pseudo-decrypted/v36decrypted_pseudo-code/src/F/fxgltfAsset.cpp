//
// Group: fxgltfAsset
// Total functions: 1
//

//----- (00000000009D6BC0) ----------------------------------------------------
char *__fastcall fx::gltf::Asset::operator=(char *a1, __int128 *a2)
{
  char v4; // w8
  __int128 v5; // q0
  __int128 *v6; // x21
  _WORD *v7; // x22
  char v8; // w8
  __int128 v9; // q0
  _WORD *v10; // x22
  __int128 *v11; // x21
  char v12; // w8
  __int128 v13; // q0
  _WORD *v14; // x22
  __int128 *v15; // x21
  char v16; // w8
  __int128 v17; // q0
  char v18; // w8
  __int64 v19; // x9
  char v20; // w1
  __int64 v21; // x8
  __int64 v23; // [xsp+8h] [xbp-28h] BYREF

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
  v6 = (a2 + 24);
  *(a1 + 2) = *(a2 + 2);
  *a1 = v5;
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  *a2 = 0;
  v7 = a1 + 24;
  if ( (a1[24] & 1) != 0 )
  {
    **(a1 + 5) = 0;
    v8 = a1[24];
    *(a1 + 4) = 0;
    if ( (v8 & 1) != 0 )
    {
      ___ZdlPv(*(a1 + 5));
      *(a1 + 3) = 0;
    }
  }
  else
  {
    *v7 = 0;
  }
  v9 = *v6;
  *(a1 + 5) = *(a2 + 5);
  *v7 = v9;
  *(a2 + 4) = 0;
  *(a2 + 5) = 0;
  *v6 = 0;
  v10 = a1 + 48;
  v11 = a2 + 3;
  if ( (a1[48] & 1) != 0 )
  {
    **(a1 + 8) = 0;
    v12 = a1[48];
    *(a1 + 7) = 0;
    if ( (v12 & 1) != 0 )
    {
      ___ZdlPv(*(a1 + 8));
      *(a1 + 6) = 0;
    }
  }
  else
  {
    *v10 = 0;
  }
  v13 = *v11;
  *(a1 + 8) = *(a2 + 8);
  *v10 = v13;
  *(a2 + 7) = 0;
  *(a2 + 8) = 0;
  *v11 = 0;
  v14 = a1 + 72;
  v15 = (a2 + 72);
  if ( (a1[72] & 1) != 0 )
  {
    **(a1 + 11) = 0;
    v16 = a1[72];
    *(a1 + 10) = 0;
    if ( (v16 & 1) != 0 )
    {
      ___ZdlPv(*(a1 + 11));
      *(a1 + 9) = 0;
    }
  }
  else
  {
    *v14 = 0;
  }
  v17 = *v15;
  *(a1 + 11) = *(a2 + 11);
  *v14 = v17;
  *(a2 + 10) = 0;
  *(a2 + 11) = 0;
  *v15 = 0;
  v18 = *(a2 + 96);
  v19 = *(a2 + 13);
  *(a2 + 96) = 0;
  *(a2 + 13) = 0;
  v20 = a1[96];
  a1[96] = v18;
  v21 = *(a1 + 13);
  *(a1 + 13) = v19;
  v23 = v21;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v23,
    v20);
  return a1;
}
