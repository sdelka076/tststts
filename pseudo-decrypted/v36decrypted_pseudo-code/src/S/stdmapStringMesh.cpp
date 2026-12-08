//
// Group: stdmapStringMesh
// Total functions: 1
//

//----- (0000000000A2F8E0) ----------------------------------------------------
void __fastcall std::map<String,Mesh *>::~map(__int64 a1)
{
  std::__tree<std::__value_type<String,Mesh *>,std::__map_value_compare<String,std::__value_type<String,Mesh *>,std::less<String>,true>,std::allocator<std::__value_type<String,Mesh *>>>::destroy(
    a1,
    *(a1 + 8));
}
