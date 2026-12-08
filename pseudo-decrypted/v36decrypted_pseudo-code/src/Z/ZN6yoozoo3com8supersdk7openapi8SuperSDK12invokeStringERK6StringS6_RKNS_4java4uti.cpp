//
// Group: ZN6yoozoo3com8supersdk7openapi8SuperSDK12invokeStringERK6StringS6_RKNS_4java4uti
// Total functions: 2
//

//----- (0000000000180430) ----------------------------------------------------
// attributes: thunk
String __fastcall ___ZN6yoozoo3com8supersdk7openapi8SuperSDK12invokeStringERK6StringS6_RKNS_4java4util3MapE(
        const String *p0,
        const String *p1,
        const yoozoo::java::util::Map *p2)
{
  String v5; // kr00_16
  String result; // 0:x0.16

  v5 = __ZN6yoozoo3com8supersdk7openapi8SuperSDK12invokeStringERK6StringS6_RKNS_4java4util3MapE(p0, p1, p2);
  result.internal = v5.internal;
  *&result.m_length = *&v5.m_length;
  return result;
}

//----- (0000000000A7916C) ----------------------------------------------------
String __fastcall __ZN6yoozoo3com8supersdk7openapi8SuperSDK12invokeStringERK6StringS6_RKNS_4java4util3MapE(
        const String *p0,
        const String *p1,
        const yoozoo::java::util::Map *p2)
{
  _QWORD *v3; // x8
  const String *v6; // x1
  unsigned __int8 v7; // w9
  _QWORD *v8; // x19
  jobject instance; // x20
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v11; // w0
  _jobject *v12; // x0
  int v16; // w0
  __int64 (__fastcall **v17)(safe_jni::JavaClass *__hidden); // [xsp+8h] [xbp-68h] BYREF
  jobject jref; // [xsp+10h] [xbp-60h]
  _BYTE v19[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v20[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v21; // [xsp+38h] [xbp-38h]
  String result; // 0:x0.16
  String v23; // 0:x1.16
  String v24; // 0:x3.16
  yoozoo::java::util::Map v25; // 0:x5.16

  v6 = p0;
  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = atomic_load(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::invokeString(String const&,String const&,yoozoo::java::util::Map const&)::method);
  v8 = v3;
  if ( (v7 & 1) == 0 )
  {
    v16 = ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::invokeString(String const&,String const&,yoozoo::java::util::Map const&)::method);
    v6 = p0;
    if ( v16 )
    {
      yoozoo::com::supersdk::openapi::SuperSDK::invokeString(String const&,String const&,yoozoo::java::util::Map const&)::method.fieldName = "invokeString";
      unk_1211CF0 = 0;
      ____cxa_guard_release(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::invokeString(String const&,String const&,yoozoo::java::util::Map const&)::method);
      v6 = p0;
    }
  }
  String::String(v20, v6);
  String::String(v19, p1);
  v17 = &off_D77958;
  jref = 0;
  instance = p2->_instance;
  if ( instance )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v11 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, instance);
    switch ( v11 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v12 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v12 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNILocalRefType:
        v12 = JniEnvEv->functions->NewLocalRef(JniEnvEv, instance);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v12 = 0;
  }
  jref = v12;
LABEL_11:
  (*v17)(&v17);
  *&v23.m_length = v20;
  v17 = &off_D80038;
  v23.internal.pHeap = v19;
  *&v24.m_length = &v17;
  ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKE6StringEclIJS6_S6_NS1_4java4util3MapEEEES6_DpT_(
    &yoozoo::com::supersdk::openapi::SuperSDK::invokeString(String const&,String const&,yoozoo::java::util::Map const&)::method,
    v23,
    v24,
    v25,
    v8);
  v17 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  String::~String(v19);
  String::~String(v20);
  return result;
}
// A791A8: variable 'v3' is possibly undefined
// A7927C: variable 'v24' is possibly undefined
// A7927C: variable 'v25' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D80038: using guessed type __int64 (__fastcall *off_D80038)(safe_jni::JavaClass *__hidden this);
// 1211CF8: using guessed type __guard `guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::invokeString(String const&,String const&,yoozoo::java::util::Map const&)::method;
