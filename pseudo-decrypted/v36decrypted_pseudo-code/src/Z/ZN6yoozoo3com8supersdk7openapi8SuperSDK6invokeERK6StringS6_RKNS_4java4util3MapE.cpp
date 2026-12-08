//
// Group: ZN6yoozoo3com8supersdk7openapi8SuperSDK6invokeERK6StringS6_RKNS_4java4util3MapE
// Total functions: 2
//

//----- (00000000001819B0) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo3com8supersdk7openapi8SuperSDK6invokeERK6StringS6_RKNS_4java4util3MapE(
        const String *p0,
        const String *p1,
        const yoozoo::java::util::Map *p2)
{
  __ZN6yoozoo3com8supersdk7openapi8SuperSDK6invokeERK6StringS6_RKNS_4java4util3MapE(p0, p1, p2);
}

//----- (0000000000A79A04) ----------------------------------------------------
void __fastcall __ZN6yoozoo3com8supersdk7openapi8SuperSDK6invokeERK6StringS6_RKNS_4java4util3MapE(
        const String *p0,
        const String *p1,
        const yoozoo::java::util::Map *p2)
{
  const String *v5; // x1
  unsigned __int8 v6; // w8
  jobject instance; // x19
  JNIEnv *JniEnvEv; // x20
  jobjectRefType v9; // w0
  _jobject *v10; // x0
  int v12; // w0
  __int64 (__fastcall **v13)(safe_jni::JavaClass *__hidden); // [xsp+8h] [xbp-58h] BYREF
  jobject jref; // [xsp+10h] [xbp-50h]
  _BYTE v15[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v16[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v17; // [xsp+38h] [xbp-28h]
  String v18; // 0:x1.16
  String v19; // 0:x3.16
  yoozoo::java::util::Map v20; // 0:x5.16

  v5 = p0;
  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = atomic_load(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::invoke(String const&,String const&,yoozoo::java::util::Map const&)::method);
  if ( (v6 & 1) == 0 )
  {
    v12 = ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::invoke(String const&,String const&,yoozoo::java::util::Map const&)::method);
    v5 = p0;
    if ( v12 )
    {
      yoozoo::com::supersdk::openapi::SuperSDK::invoke(String const&,String const&,yoozoo::java::util::Map const&)::method.fieldName = "invoke";
      unk_1211D20 = 0;
      ____cxa_guard_release(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::invoke(String const&,String const&,yoozoo::java::util::Map const&)::method);
      v5 = p0;
    }
  }
  String::String(v16, v5);
  String::String(v15, p1);
  v13 = &off_D77958;
  jref = 0;
  instance = p2->_instance;
  if ( instance )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v9 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, instance);
    switch ( v9 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v10 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v10 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNILocalRefType:
        v10 = JniEnvEv->functions->NewLocalRef(JniEnvEv, instance);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v10 = 0;
  }
  jref = v10;
LABEL_11:
  (*v13)(&v13);
  *&v18.m_length = v16;
  v18.internal.pHeap = v15;
  *&v19.m_length = &v13;
  v13 = &off_D80038;
  ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKEvEclIJ6StringS8_NS1_4java4util3MapEEEEvDpT_(
    &yoozoo::com::supersdk::openapi::SuperSDK::invoke(String const&,String const&,yoozoo::java::util::Map const&)::method,
    v18,
    v19,
    v20);
  v13 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  String::~String(v15);
  String::~String(v16);
}
// A79B08: variable 'v19' is possibly undefined
// A79B08: variable 'v20' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D80038: using guessed type __int64 (__fastcall *off_D80038)(safe_jni::JavaClass *__hidden this);
// 1211D28: using guessed type __guard `guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::invoke(String const&,String const&,yoozoo::java::util::Map const&)::method;
