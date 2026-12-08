//
// Group: ZN8safe_jni6GetCtxEv
// Total functions: 2
//

//----- (000000000017FBD0) ----------------------------------------------------
// attributes: thunk
jobject __cdecl ___ZN8safe_jni6GetCtxEv()
{
  return __ZN8safe_jni6GetCtxEv();
}

//----- (0000000000A7A390) ----------------------------------------------------
jobject __cdecl __ZN8safe_jni6GetCtxEv()
{
  if ( safe_jni::Java_ctx )
    return safe_jni::Java_ctx;
  else
    return safe_jni::Java_activity;
}
