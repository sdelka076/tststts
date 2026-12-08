//
// Group: stdmapStringAlignEnum
// Total functions: 1
//

//----- (00000000009E3654) ----------------------------------------------------
void __fastcall std::map<String,Align::Enum>::~map(__int64 a1)
{
  std::__tree<std::__value_type<String,Align::Enum>,std::__map_value_compare<String,std::__value_type<String,Align::Enum>,std::less<String>,true>,std::allocator<std::__value_type<String,Align::Enum>>>::destroy(
    a1,
    *(a1 + 8));
}
