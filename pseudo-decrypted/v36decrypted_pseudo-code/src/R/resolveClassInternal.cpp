//
// Group: resolveClassInternal
// Total functions: 1
//

//----- (00000000001CD5A8) ----------------------------------------------------
__int64 *__fastcall _resolveClassInternal(__int64 a1, char *a2)
{
  size_t v3; // x0
  size_t v4; // x20
  char *v5; // x21
  __int64 *v6; // x19
  unsigned __int64 v7; // x22
  __int64 **v8; // x0
  const char *v10; // [xsp+0h] [xbp-50h]
  __int64 v11; // [xsp+8h] [xbp-48h] BYREF
  size_t v12; // [xsp+10h] [xbp-40h]
  void *v13; // [xsp+18h] [xbp-38h]
  _QWORD v14[2]; // [xsp+20h] [xbp-30h] BYREF

  if ( (cacheJClass(a1, a2) & 1) == 0 )
  {
    String::format(v14, "resolveClass: Unable to find class %s", v10);
    Debugger::warning();
    String::~String(v14);
    return 0;
  }
  v12 = 0;
  v13 = 0;
  v11 = 0;
  v3 = __strlen(a2);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_13:
    __abort();
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v7 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = ___Znwm(v7);
    v11 = v7 | 1;
    v12 = v4;
    v13 = v5;
    goto LABEL_8;
  }
  v5 = &v11 + 1;
  LOBYTE(v11) = 2 * v3;
  if ( v3 )
LABEL_8:
    __memcpy(v5, a2, v4);
  v5[v4] = 0;
  v8 = std::__hash_table<std::__hash_value_type<std::string,CachedClassReference>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,CachedClassReference>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,CachedClassReference>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,CachedClassReference>>>::find<std::string>(
         &g_cachedClassReferences,
         &v11);
  if ( !v8 )
    goto LABEL_13;
  v6 = v8[5];
  if ( (v11 & 1) != 0 )
    ___ZdlPv(v13);
  return v6;
}
// 1CD614: variable 'v10' is possibly undefined
