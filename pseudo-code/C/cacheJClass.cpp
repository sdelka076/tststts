//
// Group: cacheJClass
// Total functions: 1
//

//----- (00000000003A3B8C) ----------------------------------------------------
__int64 __fastcall cacheJClass(__int64 a1, char *a2)
{
  size_t v4; // x0
  size_t v5; // x21
  char *v6; // x22
  unsigned __int64 v7; // x23
  __int64 **v8; // x20
  __int64 v9; // x20
  JNIEnv *JniEnvEv; // x0
  const JNINativeInterface *functions; // x8
  const char *v12; // x20
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x22
  __int64 v16; // x23
  __int64 v17; // x24
  __int64 v18; // x25
  __int64 v19; // x22
  JNIEnv *v20; // x0
  const char *v22; // [xsp+0h] [xbp-100h]
  const char *v23; // [xsp+0h] [xbp-100h]
  const char *v24; // [xsp+0h] [xbp-100h]
  __int64 v25; // [xsp+8h] [xbp-F8h] BYREF
  unsigned __int64 v26[4]; // [xsp+10h] [xbp-F0h] BYREF
  _QWORD v27[2]; // [xsp+30h] [xbp-D0h] BYREF
  _QWORD v28[2]; // [xsp+40h] [xbp-C0h] BYREF
  __int64 v29; // [xsp+50h] [xbp-B0h] BYREF
  size_t v30; // [xsp+58h] [xbp-A8h]
  void *v31; // [xsp+60h] [xbp-A0h]
  const char *v32; // [xsp+68h] [xbp-98h] BYREF
  __int64 v33; // [xsp+70h] [xbp-90h] BYREF
  unsigned __int64 v34[4]; // [xsp+78h] [xbp-88h] BYREF
  _QWORD v35[2]; // [xsp+98h] [xbp-68h] BYREF
  _QWORD v36[2]; // [xsp+A8h] [xbp-58h] BYREF
  const char *v37; // [xsp+B8h] [xbp-48h] BYREF

  v31 = 0;
  v32 = a2;
  v29 = 0;
  v30 = 0;
  v4 = __strlen(a2);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = ___Znwm(v7);
    v29 = v7 | 1;
    v30 = v5;
    v31 = v6;
    goto LABEL_6;
  }
  v6 = &v29 + 1;
  LOBYTE(v29) = 2 * v4;
  if ( v4 )
LABEL_6:
    __memcpy(v6, a2, v5);
  v6[v5] = 0;
  v8 = std::__hash_table<std::__hash_value_type<std::string,CachedClassReference>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,CachedClassReference>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,CachedClassReference>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,CachedClassReference>>>::find<std::string>(
         &g_cachedClassReferences,
         &v29);
  if ( (v29 & 1) != 0 )
    ___ZdlPv(v31);
  if ( v8 )
    return 1;
  v9 = (*(*a1 + 48LL))(a1, v32);
  if ( (*(*a1 + 1824LL))(a1) )
  {
    String::format(v28, "cacheJClass: FindClass %s threw an exception.", v22);
    String::~String(v28);
    (*(*a1 + 136LL))(a1);
  }
  if ( v9 )
  {
    v25 = (*(*a1 + 168LL))(a1, v9);
    std::pair<std::string,CachedClassReference>::pair<char const*&,CachedClassReference,false>(v26, &v32, &v25);
    std::__hash_table<std::__hash_value_type<std::string,CachedClassReference>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,CachedClassReference>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,CachedClassReference>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,CachedClassReference>>>::__emplace_unique_key_args<std::string,std::pair<std::string,CachedClassReference>>(
      &g_cachedClassReferences,
      v26,
      v26);
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    JniEnvEv->functions->DeleteGlobalRef(JniEnvEv, v26[3]);
    if ( (v26[0] & 1) != 0 )
      ___ZdlPv(v26[2]);
    functions = ___ZN8safe_jni9GetJniEnvEv()->functions;
LABEL_22:
    (functions->DeleteGlobalRef)();
    return 1;
  }
  String::format(v27, "cacheJClass: Unable to find class %s.", v22);
  String::~String(v27);
  v12 = v32;
  v37 = v32;
  String::format(v36, "Looking for class: %s using class loader.", v23);
  String::~String(v36);
  v13 = (*(*a1 + 48LL))(a1, "android/app/Activity");
  v14 = (*(*a1 + 264LL))(a1, v13, "getClassLoader", "()Ljava/lang/ClassLoader;");
  v15 = _JNIEnv::CallObjectMethod(a1, g_activity, v14);
  v16 = (*(*a1 + 48LL))(a1, "java/lang/ClassLoader");
  v17 = (*(*a1 + 264LL))(a1, v16, "loadClass", "(Ljava/lang/String;)Ljava/lang/Class;");
  v18 = (*(*a1 + 1336LL))(a1, v12);
  v19 = _JNIEnv::CallObjectMethod(a1, v15, v17, v18);
  (*(*a1 + 184LL))(a1, v18);
  (*(*a1 + 184LL))(a1, v13);
  (*(*a1 + 184LL))(a1, v16);
  if ( (*(*a1 + 1824LL))(a1) )
  {
    String::format(v35, "cacheJClassWithClassLoader: FindClass %s threw an exception.", v24);
    Debugger::warning();
    String::~String(v35);
    (*(*a1 + 136LL))(a1);
  }
  if ( v19 )
  {
    v33 = (*(*a1 + 168LL))(a1, v19);
    std::pair<std::string,CachedClassReference>::pair<char const*&,CachedClassReference,false>(v34, &v37, &v33);
    std::__hash_table<std::__hash_value_type<std::string,CachedClassReference>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,CachedClassReference>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,CachedClassReference>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,CachedClassReference>>>::__emplace_unique_key_args<std::string,std::pair<std::string,CachedClassReference>>(
      &g_cachedClassReferences,
      v34,
      v34);
    v20 = ___ZN8safe_jni9GetJniEnvEv();
    v20->functions->DeleteGlobalRef(v20, v34[3]);
    if ( (v34[0] & 1) != 0 )
      ___ZdlPv(v34[2]);
    functions = ___ZN8safe_jni9GetJniEnvEv()->functions;
    goto LABEL_22;
  }
  return 0;
}
// 3A3C8C: variable 'v22' is possibly undefined
// 3A3D50: variable 'v23' is possibly undefined
// 3A3E8C: variable 'v24' is possibly undefined
// 11F0A20: using guessed type __int64 g_activity;
