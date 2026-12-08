//
// Group: stdunordered_mapstdstringCachedClassReference
// Total functions: 1
//

//----- (00000000009FD9AC) ----------------------------------------------------
void __fastcall std::unordered_map<std::string,CachedClassReference>::~unordered_map(__int64 a1)
{
  jobject v1; // x20
  jobject v3; // x21
  JNIEnv *JniEnvEv; // x0
  void *v5; // x0

  v1 = *(a1 + 16);
  if ( v1 )
  {
    do
    {
      v3 = *&v1->gap0;
      JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
      JniEnvEv->functions->DeleteGlobalRef(JniEnvEv, *&v1[40].gap0);
      if ( (v1[16].gap0 & 1) != 0 )
        ___ZdlPv(*&v1[32].gap0);
      ___ZdlPv(v1);
      v1 = v3;
    }
    while ( v3 );
  }
  v5 = *a1;
  *a1 = 0;
  if ( v5 )
    ___ZdlPv(v5);
}
