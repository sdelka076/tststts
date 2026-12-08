//
// Group: ZN8safe_jni11ReleaseArgsEP8_jstring
// Total functions: 2
//

//----- (000000000017EB50) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN8safe_jni11ReleaseArgsEP8_jstring(jstring t)
{
  __ZN8safe_jni11ReleaseArgsEP8_jstring(t);
}

//----- (0000000000A7A9A8) ----------------------------------------------------
void __fastcall __ZN8safe_jni11ReleaseArgsEP8_jstring(jstring t)
{
  JNIEnv *JniEnvEv; // x0

  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  JniEnvEv->functions->DeleteLocalRef(JniEnvEv, t);
}
