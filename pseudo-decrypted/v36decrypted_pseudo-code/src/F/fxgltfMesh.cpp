//
// Group: fxgltfMesh
// Total functions: 1
//

//----- (000000000098D914) ----------------------------------------------------
char *__fastcall fx::gltf::Mesh::operator=(char *a1, __int128 *a2)
{
  char v4; // w8
  __int128 v5; // q0
  void *v6; // x0
  void **v7; // x23
  __int64 v8; // x24
  __int64 v9; // x21
  void *v10; // x0
  char v11; // w8
  __int64 v12; // x9
  char v13; // w1
  __int64 v14; // x8
  __int64 v16; // [xsp+8h] [xbp-38h] BYREF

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
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  *a2 = 0;
  v6 = *(a1 + 3);
  if ( v6 )
  {
    *(a1 + 4) = v6;
    ___ZdlPv(v6);
    *(a1 + 3) = 0;
    *(a1 + 4) = 0;
    *(a1 + 5) = 0;
  }
  *(a1 + 24) = *(a2 + 24);
  *(a1 + 5) = *(a2 + 5);
  *(a2 + 3) = 0;
  *(a2 + 4) = 0;
  *(a2 + 5) = 0;
  v7 = (a1 + 48);
  v8 = *(a1 + 6);
  if ( v8 )
  {
    v9 = *(a1 + 7);
    if ( v9 == v8 )
    {
      v10 = *(a1 + 6);
    }
    else
    {
      do
      {
        v9 -= 96;
        fx::gltf::Primitive::~Primitive(v9);
      }
      while ( v8 != v9 );
      v10 = *v7;
    }
    *(a1 + 7) = v8;
    ___ZdlPv(v10);
    *v7 = 0;
    *(a1 + 7) = 0;
    *(a1 + 8) = 0;
  }
  *(a1 + 3) = a2[3];
  *(a1 + 8) = *(a2 + 8);
  *(a2 + 6) = 0;
  *(a2 + 7) = 0;
  *(a2 + 8) = 0;
  v11 = *(a2 + 72);
  v12 = *(a2 + 10);
  *(a2 + 72) = 0;
  *(a2 + 10) = 0;
  v13 = a1[72];
  a1[72] = v11;
  v14 = *(a1 + 10);
  *(a1 + 10) = v12;
  v16 = v14;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v16,
    v13);
  return a1;
}
