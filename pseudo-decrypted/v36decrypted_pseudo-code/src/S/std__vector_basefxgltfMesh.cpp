//
// Group: std__vector_basefxgltfMesh
// Total functions: 1
//

//----- (00000000009FCD50) ----------------------------------------------------
void __fastcall std::__vector_base<fx::gltf::Mesh>::clear(_QWORD *a1)
{
  _BYTE *v1; // x21
  __int64 v2; // x22
  _BYTE *v4; // x23
  __int64 v5; // x24
  __int64 v6; // x20
  void *v7; // x0
  void *v8; // x0

  v1 = *a1;
  v2 = a1[1];
  if ( v2 != *a1 )
  {
    do
    {
      v4 = (v2 - 88);
      nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
        (v2 - 8),
        *(v2 - 16));
      v5 = *(v2 - 40);
      if ( v5 )
      {
        v6 = *(v2 - 32);
        if ( v6 == v5 )
        {
          v7 = *(v2 - 40);
        }
        else
        {
          do
          {
            v6 -= 96;
            fx::gltf::Primitive::~Primitive(v6);
          }
          while ( v5 != v6 );
          v7 = *(v2 - 40);
        }
        *(v2 - 32) = v5;
        ___ZdlPv(v7);
      }
      v8 = *(v2 - 64);
      if ( v8 )
      {
        *(v2 - 56) = v8;
        ___ZdlPv(v8);
      }
      if ( (*v4 & 1) != 0 )
        ___ZdlPv(*(v2 - 72));
      v2 -= 88;
    }
    while ( v4 != v1 );
  }
  a1[1] = v1;
}
