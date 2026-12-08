//
// Group: stdmapStringKeyCacheStringObject
// Total functions: 1
//

//----- (00000000009E758C) ----------------------------------------------------
void __fastcall std::map<String,KeyCache::StringObject>::~map(__int64 a1)
{
  std::__tree<std::__value_type<String,KeyCache::StringObject>,std::__map_value_compare<String,std::__value_type<String,KeyCache::StringObject>,std::less<String>,true>,std::allocator<std::__value_type<String,KeyCache::StringObject>>>::destroy(
    a1,
    *(a1 + 8));
}
