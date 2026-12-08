//
// Group: stdunique_ptrwendelsteinComponentFactory
// Total functions: 1
//

//----- (0000000000A045B0) ----------------------------------------------------
void __fastcall std::unique_ptr<wendelstein::ComponentFactory>::~unique_ptr(char ***a1)
{
  char **v1; // x19

  v1 = *a1;
  *a1 = 0;
  if ( v1 )
  {
    std::__tree<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::__map_value_compare<std::string,std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,wendelstein::ComponentFactory::MapEntry>>>::destroy(
      v1,
      v1[1]);
    ___ZdlPv(v1);
  }
}
