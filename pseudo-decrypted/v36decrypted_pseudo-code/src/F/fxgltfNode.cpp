//
// Group: fxgltfNode
// Total functions: 1
//

//----- (0000000000A51598) ----------------------------------------------------
char *__fastcall fx::gltf::Node::operator=(char *a1, __int128 *a2)
{
  char v4; // w8
  __int128 v5; // q0
  __int128 v6; // q0
  int v7; // w8
  __int128 v8; // q1
  __int128 v9; // q2
  __int128 v10; // q0
  __int128 v11; // q3
  __int128 v12; // q4
  __int128 v13; // q5
  void *v14; // x0
  void *v15; // x0
  char v16; // w8
  __int64 v17; // x9
  char v18; // w1
  __int64 v19; // x8
  __int64 v21; // [xsp+8h] [xbp-28h] BYREF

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
  v6 = *(a2 + 120);
  v7 = *(a2 + 34);
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  *a2 = 0;
  v8 = *(a2 + 104);
  v9 = *(a2 + 88);
  *(a1 + 120) = v6;
  *(a1 + 34) = v7;
  v10 = *(a2 + 24);
  v11 = *(a2 + 72);
  v12 = *(a2 + 56);
  v13 = *(a2 + 40);
  *(a1 + 88) = v9;
  *(a1 + 72) = v11;
  *(a1 + 56) = v12;
  *(a1 + 40) = v13;
  *(a1 + 24) = v10;
  *(a1 + 104) = v8;
  v14 = *(a1 + 18);
  if ( v14 )
  {
    *(a1 + 19) = v14;
    ___ZdlPv(v14);
    *(a1 + 18) = 0;
    *(a1 + 19) = 0;
    *(a1 + 20) = 0;
  }
  *(a1 + 9) = a2[9];
  *(a1 + 20) = *(a2 + 20);
  *(a2 + 18) = 0;
  *(a2 + 19) = 0;
  *(a2 + 20) = 0;
  v15 = *(a1 + 21);
  if ( v15 )
  {
    *(a1 + 22) = v15;
    ___ZdlPv(v15);
    *(a1 + 21) = 0;
    *(a1 + 22) = 0;
    *(a1 + 23) = 0;
  }
  *(a1 + 168) = *(a2 + 168);
  *(a1 + 23) = *(a2 + 23);
  *(a2 + 21) = 0;
  *(a2 + 22) = 0;
  *(a2 + 23) = 0;
  v16 = *(a2 + 192);
  v17 = *(a2 + 25);
  *(a2 + 192) = 0;
  *(a2 + 25) = 0;
  v18 = a1[192];
  a1[192] = v16;
  v19 = *(a1 + 25);
  *(a1 + 25) = v17;
  v21 = v19;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v21,
    v18);
  return a1;
}
