//
// Group: titanandroidcontentpm
// Total functions: 1
//

//----- (00000000009B5F9C) ----------------------------------------------------
__int64 __usercall safe_jni::property<titan::android::content::pm::PackageInfo,titan::android::content::pm::SigningInfo>::operator titan::android::content::pm::SigningInfo@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  __int64 v2; // x21
  JNIEnv *JniEnvEv; // x0
  _jclass *v6; // x22
  JNIEnv *v7; // x21
  const char *v8; // x23
  char *v9; // x0
  _jobject *v10; // x20
  JNIEnv *v11; // x0
  _jobject *v12; // x1

  v2 = *(a1 + 8);
  if ( !v2 )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = ZN5titan7android7content2pm11PackageInfo8_s_classE;
    v7 = JniEnvEv;
    if ( !ZN5titan7android7content2pm11PackageInfo8_s_classE )
    {
      ZN5titan7android7content2pm11PackageInfo8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/content/pm/PackageInfo");
      ___ZN8safe_jni15checkExceptionsEb(0);
      v6 = ZN5titan7android7content2pm11PackageInfo8_s_classE;
    }
    v8 = *(a1 + 16);
    v9 = safe_jni::Convert<titan::android::content::pm::SigningInfo,void>::Sig();
    v2 = v7->functions->GetFieldID(v7, v6, v8, v9);
    *(a1 + 8) = v2;
  }
  v10 = **a1;
  v11 = ___ZN8safe_jni9GetJniEnvEv();
  v12 = v11->functions->GetObjectField(v11, v10, v2);
  return titan::android::content::pm::SigningInfo::SigningInfo(a2, v12);
}
