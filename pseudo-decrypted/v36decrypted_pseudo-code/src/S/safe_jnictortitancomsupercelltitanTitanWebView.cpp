//
// Group: safe_jnictortitancomsupercelltitanTitanWebView
// Total functions: 1
//

//----- (00000000009B84A4) ----------------------------------------------------
__int64 safe_jni::ctor<titan::com::supercell::titan::TitanWebView>::operator()<>()
{
  JNIEnv *JniEnvEv; // x0
  _jclass *v1; // x1
  JNIEnv *v2; // x19
  JNIEnv *v3; // x0
  __int64 v4; // x1
  __int64 v5; // x19

  if ( !str_120D218 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v1 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
    v2 = JniEnvEv;
    if ( !ZN5titan3com9supercell5titan12TitanWebView8_s_classE )
    {
      ZN5titan3com9supercell5titan12TitanWebView8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/TitanWebView");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v1 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
    }
    str_120D218 = v2->functions->GetMethodID(v2, v1, "<init>", "()V");
  }
  v3 = ___ZN8safe_jni9GetJniEnvEv();
  v4 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
  v5 = v3;
  if ( !ZN5titan3com9supercell5titan12TitanWebView8_s_classE )
  {
    ZN5titan3com9supercell5titan12TitanWebView8_s_classE = ___ZN8safe_jni9FindClassEPKc("com/supercell/titan/TitanWebView");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v4 = ZN5titan3com9supercell5titan12TitanWebView8_s_classE;
  }
  return _JNIEnv::NewObject(v5, v4, str_120D218);
}
// 120D218: using guessed type __int64 str_120D218;
