//
// Group: LogicMapbool
// Total functions: 1
//

//----- (0000000000A0E9CC) ----------------------------------------------------
void __fastcall LogicMap<bool>::~LogicMap(__int64 a1)
{
  std::__tree<std::__value_type<String,bool>,std::__map_value_compare<String,std::__value_type<String,bool>,std::less<String>,true>,std::allocator<std::__value_type<String,bool>>>::destroy(
    a1,
    *(a1 + 8));
}
