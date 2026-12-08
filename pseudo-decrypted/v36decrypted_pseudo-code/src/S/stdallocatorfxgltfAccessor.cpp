//
// Group: stdallocatorfxgltfAccessor
// Total functions: 1
//

//----- (00000000009FD934) ----------------------------------------------------
void __fastcall std::allocator<fx::gltf::Accessor>::destroy(__int64 a1, __int64 a2)
{
  void *v3; // x0
  void *v4; // x0

  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a2 + 184),
    *(a2 + 176));
  v3 = *(a2 + 152);
  if ( v3 )
  {
    *(a2 + 160) = v3;
    ___ZdlPv(v3);
  }
  v4 = *(a2 + 128);
  if ( v4 )
  {
    *(a2 + 136) = v4;
    ___ZdlPv(v4);
  }
  if ( (*(a2 + 104) & 1) != 0 )
    ___ZdlPv(*(a2 + 120));
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a2 + 96),
    *(a2 + 88));
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a2 + 80),
    *(a2 + 72));
  nlohmann::basic_json<std::map,std::vector,std::string,bool,long,unsigned long,double,std::allocator,nlohmann::adl_serializer>::json_value::destroy(
    (a2 + 56),
    *(a2 + 48));
}
