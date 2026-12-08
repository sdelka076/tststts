//
// Group: ProfileScopedTimingInfo
// Total functions: 1
//

//----- (00000000009D53CC) ----------------------------------------------------
void __fastcall Profile::ScopedTiming::Info::~Info(__int64 a1)
{
  std::__tree<std::__value_type<char const*,Profile::ScopedTiming::Info>,std::__map_value_compare<char const*,std::__value_type<char const*,Profile::ScopedTiming::Info>,std::less<char const*>,true>,std::allocator<std::__value_type<char const*,Profile::ScopedTiming::Info>>>::destroy(
    a1 + 40,
    *(a1 + 48));
  if ( (*(a1 + 16) & 1) != 0 )
    ___ZdlPv(*(a1 + 32));
}
