//
// Group: resolveStaticInternal
// Total functions: 1
//

//----- (00000000003E6E24) ----------------------------------------------------
void __usercall _resolveStaticInternal(
        __int64 a1@<X0>,
        char *a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X3>,
        __int64 *a5@<X8>)
{
  size_t v10; // x0
  size_t v11; // x24
  char *v12; // x25
  unsigned __int64 v13; // x26
  __int64 **v14; // x0
  __int64 **v15; // x24
  __int64 v16; // x25
  const char *v17; // [xsp+0h] [xbp-90h]
  const char *v18; // [xsp+8h] [xbp-88h] BYREF
  const char *v19; // [xsp+10h] [xbp-80h]
  _QWORD v20[2]; // [xsp+18h] [xbp-78h] BYREF
  __int64 v21; // [xsp+28h] [xbp-68h] BYREF
  size_t v22; // [xsp+30h] [xbp-60h]
  void *v23; // [xsp+38h] [xbp-58h]
  _QWORD v24[2]; // [xsp+40h] [xbp-50h] BYREF

  if ( (cacheJClass(a1, a2) & 1) == 0 )
  {
    String::format(v24, "resolveStatic: Unable to find class for method %s.%s%s", v17, v18, v19);
    Debugger::warning();
    String::~String(v24);
    *a5 = 0;
    a5[1] = 0;
    a5[2] = 0;
    return;
  }
  v22 = 0;
  v23 = 0;
  v21 = 0;
  v10 = __strlen(a2);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_17:
    __abort();
  v11 = v10;
  if ( v10 >= 0x17 )
  {
    v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = ___Znwm(v13);
    v21 = v13 | 1;
    v22 = v11;
    v23 = v12;
    goto LABEL_8;
  }
  v12 = &v21 + 1;
  LOBYTE(v21) = 2 * v10;
  if ( v10 )
LABEL_8:
    __memcpy(v12, a2, v11);
  v12[v11] = 0;
  v14 = std::__hash_table<std::__hash_value_type<std::string,CachedClassReference>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,CachedClassReference>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,CachedClassReference>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,CachedClassReference>>>::find<std::string>(
          &g_cachedClassReferences,
          &v21);
  if ( !v14 )
    goto LABEL_17;
  v15 = v14;
  if ( (v21 & 1) != 0 )
    ___ZdlPv(v23);
  v16 = (*(*a1 + 904LL))(a1, v15[5], a3, a4);
  if ( (*(*a1 + 1824LL))(a1) )
  {
    String::format(v20, "resolveStatic: GetStaticMethodID %s.%s%s threw an exception.", v17, v18, v19);
    Debugger::warning();
    String::~String(v20);
    (*(*a1 + 136LL))(a1);
  }
  if ( !v16 )
  {
    String::format(&v18, "resolveStatic: Unable to find method %s.%s%s", v17);
    Debugger::error(&v18);
    String::~String(&v18);
  }
  *a5 = a1;
  a5[1] = v15[5];
  a5[2] = v16;
}
// 3E6EB0: variable 'v17' is possibly undefined
