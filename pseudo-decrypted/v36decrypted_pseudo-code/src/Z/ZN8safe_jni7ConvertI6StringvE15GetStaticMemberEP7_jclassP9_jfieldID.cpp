//
// Group: ZN8safe_jni7ConvertI6StringvE15GetStaticMemberEP7_jclassP9_jfieldID
// Total functions: 2
//

//----- (0000000000181190) ----------------------------------------------------
// attributes: thunk
String __fastcall ___ZN8safe_jni7ConvertI6StringvE15GetStaticMemberEP7_jclassP9_jfieldID(
        jclass java_class,
        jfieldID field_id)
{
  String StaticMemberEP7_jclassP9_jfieldID; // kr00_16
  String result; // 0:x0.16

  StaticMemberEP7_jclassP9_jfieldID = __ZN8safe_jni7ConvertI6StringvE15GetStaticMemberEP7_jclassP9_jfieldID(
                                        java_class,
                                        field_id);
  result.internal = StaticMemberEP7_jclassP9_jfieldID.internal;
  *&result.m_length = *&StaticMemberEP7_jclassP9_jfieldID.m_length;
  return result;
}

//----- (0000000000A75570) ----------------------------------------------------
String __fastcall __ZN8safe_jni7ConvertI6StringvE15GetStaticMemberEP7_jclassP9_jfieldID(
        jclass java_class,
        jfieldID field_id)
{
  __int64 v2; // x8
  __int64 v3; // x19
  JNIEnv *JniEnvEv; // x20
  __int64 v7; // x0
  _jstring *v8; // x21
  char *v9; // x22
  _BYTE v12[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v13; // [xsp+18h] [xbp-38h]
  String result; // 0:x0.16

  v3 = v2;
  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v7 = JniEnvEv->functions->GetStaticObjectField(JniEnvEv, java_class, field_id);
  if ( v7 )
  {
    v8 = v7;
    v9 = JniEnvEv->functions->GetStringUTFChars(JniEnvEv, v7, 0);
    String::String(v12, v9);
    JniEnvEv->functions->ReleaseStringUTFChars(JniEnvEv, v8, v9);
    String::String(v3, v12);
    String::~String(v12);
  }
  else
  {
    *&result.m_length = String::String(v3, "");
  }
  return result;
}
// A7558C: variable 'v2' is possibly undefined
