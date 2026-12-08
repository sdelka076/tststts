//
// Group: fxgltfPrimitive
// Total functions: 1
//

//----- (00000000009DC914) ----------------------------------------------------
void __fastcall fx::gltf::Primitive::~Primitive(__int64 a1)
{
  void **v2; // x21
  void **v3; // x22
  void *v4; // x0
  void **v5; // x20
  void **v6; // x23
  void *v7; // x0
  void **v8; // x20
  void **v9; // x21
  void *v10; // x0

  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a1 + 88),
    *(a1 + 80));
  v2 = *(a1 + 56);
  if ( v2 )
  {
    v3 = *(a1 + 64);
    if ( v3 == v2 )
    {
      v4 = *(a1 + 56);
    }
    else
    {
      do
      {
        v5 = *(v3 - 3);
        v3 -= 5;
        if ( v5 )
        {
          do
          {
            v6 = *v5;
            if ( (v5[2] & 1) != 0 )
              ___ZdlPv(v5[4]);
            ___ZdlPv(v5);
            v5 = v6;
          }
          while ( v6 );
        }
        v7 = *v3;
        *v3 = 0;
        if ( v7 )
          ___ZdlPv(v7);
      }
      while ( v3 != v2 );
      v4 = *(a1 + 56);
    }
    *(a1 + 64) = v2;
    ___ZdlPv(v4);
  }
  v8 = *(a1 + 32);
  if ( v8 )
  {
    do
    {
      v9 = *v8;
      if ( (v8[2] & 1) != 0 )
        ___ZdlPv(v8[4]);
      ___ZdlPv(v8);
      v8 = v9;
    }
    while ( v9 );
  }
  v10 = *(a1 + 16);
  *(a1 + 16) = 0;
  if ( v10 )
    ___ZdlPv(v10);
}
