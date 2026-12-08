//
// Group: stdmapStringString
// Total functions: 1
//

//----- (00000000009FD0A0) ----------------------------------------------------
void __fastcall std::map<String,String>::~map(__int64 a1)
{
  std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::destroy(
    a1,
    *(a1 + 8));
}
