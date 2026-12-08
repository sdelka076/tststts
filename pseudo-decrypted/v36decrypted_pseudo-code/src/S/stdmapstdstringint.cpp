//
// Group: stdmapstdstringint
// Total functions: 1
//

//----- (0000000000A138A8) ----------------------------------------------------
void __fastcall std::map<std::string,int>::~map(__int64 a1)
{
  std::__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>::destroy(
    a1,
    *(a1 + 8));
}
