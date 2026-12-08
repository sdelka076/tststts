//
// Group: ZN18safe_jni_generated26registerJavaNativeFunctionEv
// Total functions: 2
//

//----- (00000000001807C0) ----------------------------------------------------
// attributes: thunk
void __cdecl ___ZN18safe_jni_generated26registerJavaNativeFunctionEv()
{
  __ZN18safe_jni_generated26registerJavaNativeFunctionEv();
}

//----- (0000000000A7DFAC) ----------------------------------------------------
void __cdecl __ZN18safe_jni_generated26registerJavaNativeFunctionEv()
{
  JNIEnv *JniEnvEv; // x19
  __int64 v1; // x20
  __int128 v2; // [xsp+0h] [xbp-40h] BYREF
  jobject (__fastcall *v3)(JNIEnv *, jobject, jobject, jobject, jobjectArray); // [xsp+10h] [xbp-30h]
  __int64 v4; // [xsp+18h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *off_D805C0;
  v3 = __ZN8safe_jni11ProxyHelper7nInvokeEP7_JNIEnvP8_jobjectS4_S4_P13_jobjectArray;
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v1 = JniEnvEv->functions->FindClass(JniEnvEv, "com/sistr/safejni/NativeProxy");
  ___ZN8safe_jni15checkExceptionsEb(0);
  if ( v1 )
  {
    JniEnvEv->functions->RegisterNatives(JniEnvEv, v1, &v2, 1);
    ___ZN8safe_jni15checkExceptionsEb(0);
  }
}
// D805C0: using guessed type char *off_D805C0[2];
