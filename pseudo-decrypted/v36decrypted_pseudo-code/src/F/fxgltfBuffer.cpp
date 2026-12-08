//
// Group: fxgltfBuffer
// Total functions: 1
//

//----- (0000000000990FB4) ----------------------------------------------------
__int64 __fastcall fx::gltf::Buffer::operator=(__int64 a1, __int64 a2)
{
  __int128 *v2; // x21
  __int64 v5; // x22
  char v6; // w8
  __int128 v7; // q0
  _WORD *v8; // x22
  __int128 *v9; // x21
  char v10; // w8
  __int128 v11; // q0
  char v12; // w8
  __int64 v13; // x9
  char v14; // w1
  __int64 v15; // x8
  void *v16; // x0
  __int64 v18; // [xsp+8h] [xbp-28h] BYREF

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
  v12 = *(a2 + 56);
  v13 = *(a2 + 64);
  *(a2 + 56) = 0;
  *(a2 + 64) = 0;
  v14 = *(a1 + 56);
  *(a1 + 56) = v12;
  v15 = *(a1 + 64);
  *(a1 + 64) = v13;
  v18 = v15;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v18,
    v14);
  v16 = *(a1 + 72);
  if ( v16 )
  {
    *(a1 + 80) = v16;
    ___ZdlPv(v16);
    *(a1 + 72) = 0;
    *(a1 + 80) = 0;
    *(a1 + 88) = 0;
  }
  *(a1 + 72) = *(a2 + 72);
  *(a1 + 88) = *(a2 + 88);
  *(a2 + 72) = 0;
  *(a2 + 80) = 0;
  *(a2 + 88) = 0;
  return a1;
}
