//
// Group: fxgltfAnimation
// Total functions: 2
//

//----- (00000000009B8768) ----------------------------------------------------
char *__fastcall fx::gltf::Animation::operator=(char *a1, __int128 *a2)
{
  char v4; // w8
  __int128 v5; // q0
  void **v6; // x22
  __int64 v7; // x23
  __int64 v8; // x24
  void *v9; // x0
  __int64 v10; // x25
  void **v11; // x22
  __int64 v12; // x23
  __int64 v13; // x8
  __int64 v14; // x24
  void *v15; // x0
  char v16; // w8
  __int64 v17; // x9
  char v18; // w1
  __int64 v19; // x8
  __int64 v21; // [xsp+8h] [xbp-48h] BYREF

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
  v6 = (a1 + 24);
  v7 = *(a1 + 3);
  if ( v7 )
  {
    v8 = *(a1 + 4);
    if ( v8 == v7 )
    {
      v9 = *(a1 + 3);
    }
    else
    {
      do
      {
        v10 = v8 - 72;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v8 - 8),
          *(v8 - 16));
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v8 - 24),
          *(v8 - 32));
        if ( (*(v8 - 56) & 1) != 0 )
          ___ZdlPv(*(v8 - 40));
        v8 -= 72;
      }
      while ( v7 != v10 );
      v9 = *v6;
    }
    *(a1 + 4) = v7;
    ___ZdlPv(v9);
    *v6 = 0;
    *(a1 + 4) = 0;
    *(a1 + 5) = 0;
  }
  *(a1 + 24) = *(a2 + 24);
  *(a1 + 5) = *(a2 + 5);
  *(a2 + 3) = 0;
  *(a2 + 4) = 0;
  *(a2 + 5) = 0;
  v11 = (a1 + 48);
  v12 = *(a1 + 6);
  if ( v12 )
  {
    v13 = *(a1 + 7);
    if ( v13 == v12 )
    {
      v15 = *(a1 + 6);
    }
    else
    {
      do
      {
        v14 = v13 - 32;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v13 - 8),
          *(v13 - 16));
        v13 = v14;
      }
      while ( v12 != v14 );
      v15 = *v11;
    }
    *(a1 + 7) = v12;
    ___ZdlPv(v15);
    *v11 = 0;
    *(a1 + 7) = 0;
    *(a1 + 8) = 0;
  }
  *(a1 + 3) = a2[3];
  *(a1 + 8) = *(a2 + 8);
  *(a2 + 6) = 0;
  *(a2 + 7) = 0;
  *(a2 + 8) = 0;
  v16 = *(a2 + 72);
  v17 = *(a2 + 10);
  *(a2 + 72) = 0;
  *(a2 + 10) = 0;
  v18 = a1[72];
  a1[72] = v16;
  v19 = *(a1 + 10);
  *(a1 + 10) = v17;
  v21 = v19;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    &v21,
    v18);
  return a1;
}

//----- (0000000000A3F760) ----------------------------------------------------
void __fastcall fx::gltf::Animation::~Animation(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x21
  void *v5; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  void *v8; // x0
  __int64 v9; // x22

  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a1 + 80),
    *(a1 + 72));
  v2 = *(a1 + 48);
  if ( v2 )
  {
    v3 = *(a1 + 56);
    if ( v3 == v2 )
    {
      v5 = *(a1 + 48);
    }
    else
    {
      do
      {
        v4 = v3 - 32;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v3 - 8),
          *(v3 - 16));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = *(a1 + 48);
    }
    *(a1 + 56) = v2;
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 24);
  if ( v6 )
  {
    v7 = *(a1 + 32);
    if ( v7 == v6 )
    {
      v8 = *(a1 + 24);
    }
    else
    {
      do
      {
        v9 = v7 - 72;
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v7 - 8),
          *(v7 - 16));
        nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
          (v7 - 24),
          *(v7 - 32));
        if ( (*(v7 - 56) & 1) != 0 )
          ___ZdlPv(*(v7 - 40));
        v7 -= 72;
      }
      while ( v6 != v9 );
      v8 = *(a1 + 24);
    }
    *(a1 + 32) = v6;
    ___ZdlPv(v8);
  }
  if ( (*a1 & 1) != 0 )
    ___ZdlPv(*(a1 + 16));
}
