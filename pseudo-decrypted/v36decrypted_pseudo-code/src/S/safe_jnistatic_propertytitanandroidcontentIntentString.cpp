//
// Group: safe_jnistatic_propertytitanandroidcontentIntentString
// Total functions: 1
//

//----- (0000000000A47630) ----------------------------------------------------
void __usercall safe_jni::static_property<titan::android::content::Intent,String>::operator String(
        const char **a1@<X0>,
        __int64 a2@<X8>)
{
  __int64 v2; // x21
  _jclass *v5; // x22
  JNIEnv *v6; // x20
  __int64 v7; // x0
  _jstring *v8; // x21
  char *v9; // x22
  JNIEnv *JniEnvEv; // x0
  _jclass *v11; // x1
  JNIEnv *v12; // x21
  _BYTE v13[16]; // [xsp+0h] [xbp-40h] BYREF

  v2 = a1[1];
  if ( v2 )
  {
    v5 = ZN5titan7android7content6Intent8_s_classE;
    if ( ZN5titan7android7content6Intent8_s_classE )
      goto LABEL_4;
    goto LABEL_3;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v11 = ZN5titan7android7content6Intent8_s_classE;
  v12 = JniEnvEv;
  if ( !ZN5titan7android7content6Intent8_s_classE )
  {
    ZN5titan7android7content6Intent8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/content/Intent");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v11 = ZN5titan7android7content6Intent8_s_classE;
  }
  v2 = v12->functions->GetStaticFieldID(v12, v11, *a1, "Ljava/lang/String;");
  a1[1] = v2;
  v5 = ZN5titan7android7content6Intent8_s_classE;
  if ( !ZN5titan7android7content6Intent8_s_classE )
  {
LABEL_3:
    ZN5titan7android7content6Intent8_s_classE = ___ZN8safe_jni9FindClassEPKc("android/content/Intent");
    ___ZN8safe_jni15checkExceptionsEb(0);
    v5 = ZN5titan7android7content6Intent8_s_classE;
    v2 = a1[1];
  }
LABEL_4:
  v6 = ___ZN8safe_jni9GetJniEnvEv();
  v7 = v6->functions->GetStaticObjectField(v6, v5, v2);
  if ( v7 )
  {
    v8 = v7;
    v9 = v6->functions->GetStringUTFChars(v6, v7, 0);
    String::String(v13, v9);
    v6->functions->ReleaseStringUTFChars(v6, v8, v9);
    String::String(a2, v13);
    String::~String(v13);
  }
  else
  {
    String::String(a2, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
  }
}
