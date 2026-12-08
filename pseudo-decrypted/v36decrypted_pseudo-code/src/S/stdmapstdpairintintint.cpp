//
// Group: stdmapstdpairintintint
// Total functions: 1
//

//----- (0000000000A2A628) ----------------------------------------------------
void __fastcall std::map<std::pair<int,int>,int>::~map(__int64 a1)
{
  std::__tree<std::__value_type<std::pair<int,int>,int>,std::__map_value_compare<std::pair<int,int>,std::__value_type<std::pair<int,int>,int>,std::less<std::pair<int,int>>,true>,std::allocator<std::__value_type<std::pair<int,int>,int>>>::destroy(
    a1,
    *(a1 + 8));
}
