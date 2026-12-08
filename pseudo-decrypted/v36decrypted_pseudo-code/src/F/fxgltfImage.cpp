//
// Group: fxgltfImage
// Total functions: 1
//

//----- (00000000009D45B4) ----------------------------------------------------
__int64 __fastcall fx::gltf::Image::operator=(__int64 a1, __int64 a2)
{
  __int128 *v2; // x21
  __int64 v5; // x22
  char v6; // w8
  __int128 v7; // q0
  _WORD *v8; // x22
  __int128 *v9; // x21
  char v10; // w8
  __int128 v11; // q0
  _WORD *v12; // x22
  __int128 *v13; // x21
  char v14; // w8
  __int128 v15; // q0
  char v16; // w8
  __int64 v17; // x9
  char v18; // w1
  __int64 v19; // x8
  __int64 v21; // [xsp+8h] [xbp-28h] BYREF

  v2 = (a2 + 8);
  *a1 = *a2;
  v5 = a1 + 8;
  if ( (*(a1 + 8) & 1) != 0 )
  {
    **(a1 + 24) = 0;
    v6 = *(a1 + 8);
    *(a1 + 16) = 0;
    if ( (v6 & 1) != 0 )
    {
      ___ZdlPv(*(a1 + 24));
      *(a1 + 8) = 0;
    }
  }
  else
  {
    *v5 = 0;
  }
  v7 = *v2;
  *(v5 + 16) = *(v2 + 2);
  *v5 = v7;
  *(v2 + 1) = 0;
  *(v2 + 2) = 0;
  *v2 = 0;
  v8 = (a1 + 32);
  v9 = (a2 + 32);
  if ( (*(a1 + 32) & 1) != 0 )
  {
    **(a1 + 48) = 0;
    v10 = *(a1 + 32);
    *(a1 + 40) = 0;
    if ( (v10 & 1) != 0 )
    {
      ___ZdlPv(*(a1 + 48));
      *(a1 + 32) = 0;
    }
  }
  else
  {
    *v8 = 0;
  }
  v11 = *v9;
  *(a1 + 48) = *(a2 + 48);
  *v8 = v11;
  *(a2 + 40) = 0;
  *(a2 + 48) = 0;
  *v9 = 0;
  v12 = (a1 + 56);
  v13 = (a2 + 56);
  if ( (*(a1 + 56) & 1) != 0 )
  {
    **(a1 + 72) = 0;
    v14 = *(a1 + 56);
    *(a1 + 64) = 0;
    if ( (v14 & 1) != 0 )
    {
      ___ZdlPv(*(a1 + 72));
      *(a1 + 56) = 0;
    }
  }
  else
  {
    *v12 = 0;
  }
  v15 = *v13;
  *(a1 + 72) = *(a2 + 72);
  *v12 = v15;
  *(a2 + 64) = 0;
  *(a2 + 72) = 0;
  *v13 = 0;
  v16 = *(a2 + 80);
  v17 = *(a2 + 88);
  *(a2 + 80) = 0;
  *(a2 + 88) = 0;
  v18 = *(a1 + 80);
  *(a1 + 80) = v16;
  v19 = *(a1 + 88);
  *(a1 + 88) = v17;
  v21 = v19;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v21,
    v18);
  return a1;
}
