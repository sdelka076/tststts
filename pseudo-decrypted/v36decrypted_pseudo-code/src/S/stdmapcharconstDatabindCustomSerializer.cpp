//
// Group: stdmapcharconstDatabindCustomSerializer
// Total functions: 1
//

//----- (00000000009E233C) ----------------------------------------------------
void __fastcall std::map<char const*,Databind::CustomSerializer>::~map(__int64 a1)
{
  std::__tree<std::__value_type<char const*,Databind::CustomSerializer>,std::__map_value_compare<char const*,std::__value_type<char const*,Databind::CustomSerializer>,std::less<char const*>,true>,std::allocator<std::__value_type<char const*,Databind::CustomSerializer>>>::destroy(
    a1,
    *(a1 + 8));
}
