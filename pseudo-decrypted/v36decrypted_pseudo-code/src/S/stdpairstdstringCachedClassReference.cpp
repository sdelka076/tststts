//
// Group: stdpairstdstringCachedClassReference
// Total functions: 1
//

//----- (0000000000A59CFC) ----------------------------------------------------
__int64 __fastcall std::pair<std::string,CachedClassReference>::pair<char const*&,CachedClassReference,false>(
        unsigned __int64 *a1,
        const char **a2,
        jobject *a3)
{
  const char *v3; // x21
  size_t v6; // x0
  size_t v7; // x22
  void *v8; // x23
  unsigned __int64 v9; // x24
  JNIEnv *JniEnvEv; // x0
  __int64 result; // x0

  v3 = *a2;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v6 = __strlen(v3);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = ___Znwm(v9);
    a1[1] = v7;
    a1[2] = v8;
    *a1 = v9 | 1;
  }
  else
  {
    *a1 = 2 * v6;
    v8 = a1 + 1;
    if ( !v6 )
      goto LABEL_7;
  }
  __memcpy(v8, v3, v7);
LABEL_7:
  *(v8 + v7) = 0;
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  result = JniEnvEv->functions->NewGlobalRef(JniEnvEv, *a3);
  a1[3] = result;
  return result;
}
