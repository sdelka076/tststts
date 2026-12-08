//
// Group: std__treestd__value_typestdstringstdfunctionboolvoidstd__map_value_comparestdstr
// Total functions: 1
//

//----- (0000000000A69E88) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<std::string,std::function<bool ()(void)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<bool ()(void)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<bool ()(void)>>>>::destroy(
        __int64 a1,
        char *a2)
{
  char *v4; // x0
  void (*v5)(void); // x8

  if ( !a2 )
    return;
  std::__tree<std::__value_type<std::string,std::function<bool ()(void)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<bool ()(void)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<bool ()(void)>>>>::destroy(
    a1,
    *a2);
  std::__tree<std::__value_type<std::string,std::function<bool ()(void)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<bool ()(void)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<bool ()(void)>>>>::destroy(
    a1,
    *(a2 + 1));
  v4 = *(a2 + 12);
  if ( a2 + 64 == v4 )
  {
    v5 = *(*v4 + 32LL);
    goto LABEL_7;
  }
  if ( v4 )
  {
    v5 = *(*v4 + 40LL);
LABEL_7:
    v5();
  }
  if ( (a2[32] & 1) != 0 )
    ___ZdlPv(*(a2 + 6));
  ___ZdlPv(a2);
}
