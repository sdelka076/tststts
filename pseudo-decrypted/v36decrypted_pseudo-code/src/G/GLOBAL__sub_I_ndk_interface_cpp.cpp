//
// Group: GLOBAL__sub_I_ndk_interface_cpp
// Total functions: 1
//

//----- (00000000001893C4) ----------------------------------------------------
__int64 _GLOBAL__sub_I_ndk_interface_cpp()
{
  g_javaMainThreadId = 0;
  g_cachedClassReferences = 0u;
  unk_1202690 = 0u;
  str_12026A0 = 1065353216;
  ____cxa_atexit(
    std::unordered_map<std::string,CachedClassReference>::~unordered_map,
    &g_cachedClassReferences,
    &_dso_handle_const);
  g_javaFunctions = vdupq_n_s64(&g_javaFunctions);
  qword_11FC0B0 = 0;
  return ____cxa_atexit(std::__list_imp<JavaFunc *>::~__list_imp, &g_javaFunctions, &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11EE698: using guessed type __int64 g_javaMainThreadId;
// 11FC0A0: using guessed type __int128 g_javaFunctions;
// 11FC0B0: using guessed type __int64 qword_11FC0B0;
