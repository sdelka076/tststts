//
// Group: safe_jnistatic_propertytitanandroidosBuildVERSION_CODESint
// Total functions: 1
//

//----- (00000000009ABFF0) ----------------------------------------------------
__int64 __fastcall safe_jni::static_property<titan::android::os::Build::VERSION_CODES,int>::operator int(
        const char **a1)
{
  __int64 v1; // x20
  __int64 v3; // x21
  JNIEnv *v4; // x0
  JNIEnv *JniEnvEv; // x0
  _jclass *v7; // x1
  JNIEnv *v8; // x20

  v1 = a1[1];
  if ( v1 )
  {
    v3 = ZN5titan7android2os5Build13VERSION_CODES8_s_classE;
    if ( !ZN5titan7android2os5Build13VERSION_CODES8_s_classE )
    {
LABEL_3:
      ZN5titan7android2os5Build13VERSION_CODES8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/os/Build$VERSION_CODES");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v3 = ZN5titan7android2os5Build13VERSION_CODES8_s_classE;
      v1 = a1[1];
    }
  }
  else
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v7 = ZN5titan7android2os5Build13VERSION_CODES8_s_classE;
    v8 = JniEnvEv;
    if ( !ZN5titan7android2os5Build13VERSION_CODES8_s_classE )
    {
      ZN5titan7android2os5Build13VERSION_CODES8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/os/Build$VERSION_CODES");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v7 = ZN5titan7android2os5Build13VERSION_CODES8_s_classE;
    }
    v1 = v8->functions->GetStaticFieldID(v8, v7, *a1, "I");
    a1[1] = v1;
    v3 = ZN5titan7android2os5Build13VERSION_CODES8_s_classE;
    if ( !ZN5titan7android2os5Build13VERSION_CODES8_s_classE )
      goto LABEL_3;
  }
  v4 = ___ZN8safe_jni9GetJniEnvEv();
  return (v4->functions->GetStaticIntField)(v4, v3, v1);
}
