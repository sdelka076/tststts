//
// Group: std__treestd__value_typecharconstProfileScopedTimingInfostd__map_value_comparech
// Total functions: 1
//

//----- (0000000000A3E728) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<char const*,Profile::ScopedTiming::Info>,std::__map_value_compare<char const*,std::__value_type<char const*,Profile::ScopedTiming::Info>,std::less<char const*>,true>,std::allocator<std::__value_type<char const*,Profile::ScopedTiming::Info>>>::destroy(
        __int64 a1,
        char *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<char const*,Profile::ScopedTiming::Info>,std::__map_value_compare<char const*,std::__value_type<char const*,Profile::ScopedTiming::Info>,std::less<char const*>,true>,std::allocator<std::__value_type<char const*,Profile::ScopedTiming::Info>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<char const*,Profile::ScopedTiming::Info>,std::__map_value_compare<char const*,std::__value_type<char const*,Profile::ScopedTiming::Info>,std::less<char const*>,true>,std::allocator<std::__value_type<char const*,Profile::ScopedTiming::Info>>>::destroy(
      a1,
      *(a2 + 1));
    std::__tree<std::__value_type<char const*,Profile::ScopedTiming::Info>,std::__map_value_compare<char const*,std::__value_type<char const*,Profile::ScopedTiming::Info>,std::less<char const*>,true>,std::allocator<std::__value_type<char const*,Profile::ScopedTiming::Info>>>::destroy(
      a2 + 80,
      *(a2 + 11));
    if ( (a2[56] & 1) != 0 )
      ___ZdlPv(*(a2 + 9));
    ___ZdlPv(a2);
  }
}
