//
// Group: stdmapcharconstDatabindCustomEditor
// Total functions: 1
//

//----- (0000000000A2CFC8) ----------------------------------------------------
void __fastcall std::map<char const*,Databind::CustomEditor>::~map(__int64 a1)
{
  std::__tree<std::__value_type<char const*,Databind::CustomEditor>,std::__map_value_compare<char const*,std::__value_type<char const*,Databind::CustomEditor>,std::less<char const*>,true>,std::allocator<std::__value_type<char const*,Databind::CustomEditor>>>::destroy(
    a1,
    *(a1 + 8));
}
