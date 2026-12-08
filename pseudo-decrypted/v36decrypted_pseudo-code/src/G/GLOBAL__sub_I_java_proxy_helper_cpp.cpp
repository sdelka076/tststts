//
// Group: GLOBAL__sub_I_java_proxy_helper_cpp
// Total functions: 1
//

//----- (000000000018A20C) ----------------------------------------------------
void __cdecl __GLOBAL__sub_I_java_proxy_helper_cpp()
{
  safe_jni::ProxyHelper::mapJavaProxyToCppProxy.__table_.__bucket_list_ = 0u;
  unk_1211DE8 = 0u;
  unk_1211DF8 = 1065353216;
  ____cxa_atexit(
    __ZNSt6__ndk113unordered_mapIiNS_4pairIPN8safe_jni5ProxyEP8_jobjectEENS_4hashIiEENS_8equal_toIiEENS_9allocatorINS1_IKiS7_EEEEED2Ev,
    &safe_jni::ProxyHelper::mapJavaProxyToCppProxy,
    &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
