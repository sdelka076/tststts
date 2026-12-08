//
// Group: stdmapcharconstDatabindObjectTypeTraits
// Total functions: 1
//

//----- (00000000009EE5E4) ----------------------------------------------------
void __fastcall std::map<char const*,Databind::ObjectTypeTraits>::~map(__int64 a1)
{
  std::__tree<std::__value_type<char const*,Databind::ObjectTypeTraits>,std::__map_value_compare<char const*,std::__value_type<char const*,Databind::ObjectTypeTraits>,std::less<char const*>,true>,std::allocator<std::__value_type<char const*,Databind::ObjectTypeTraits>>>::destroy(
    a1,
    *(a1 + 8));
}
