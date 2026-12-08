//
// Group: ZN6yoozoo3com8supersdk7openapi8SuperSDK4initERKNS_7android3app8ActivityERKNS_4ja
// Total functions: 2
//

//----- (0000000000182AD0) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo3com8supersdk7openapi8SuperSDK4initERKNS_7android3app8ActivityERKNS_4java4util3MapERKNS2_18OnSuperSDKListenerE(
        const yoozoo::android::app::Activity *p0,
        const yoozoo::java::util::Map *p1,
        const yoozoo::com::supersdk::openapi::OnSuperSDKListener *p2)
{
  __ZN6yoozoo3com8supersdk7openapi8SuperSDK4initERKNS_7android3app8ActivityERKNS_4java4util3MapERKNS2_18OnSuperSDKListenerE(
    p0,
    p1,
    p2);
}

//----- (0000000000A79580) ----------------------------------------------------
void __fastcall __ZN6yoozoo3com8supersdk7openapi8SuperSDK4initERKNS_7android3app8ActivityERKNS_4java4util3MapERKNS2_18OnSuperSDKListenerE(
        const yoozoo::android::app::Activity *p0,
        const yoozoo::java::util::Map *p1,
        const yoozoo::com::supersdk::openapi::OnSuperSDKListener *p2)
{
  yoozoo::java::util::Map v3; // x3
  yoozoo::com::supersdk::openapi::OnSuperSDKListener *v4; // x5
  unsigned __int8 v8; // w8
  jobject instance; // x21
  JNIEnv *JniEnvEv; // x22
  jobjectRefType v11; // w0
  _jobject *v12; // x0
  jobject v13; // x20
  JNIEnv *v14; // x21
  jobjectRefType v15; // w0
  _jobject *v16; // x0
  jobject v17; // x19
  JNIEnv *v18; // x20
  jobjectRefType v19; // w0
  _jobject *v20; // x0
  __int64 (__fastcall **v21)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-70h] BYREF
  jobject jref; // [xsp+8h] [xbp-68h]
  __int64 (__fastcall **v23)(); // [xsp+10h] [xbp-60h]
  __int64 (__fastcall **v24)(safe_jni::JavaClass *__hidden); // [xsp+18h] [xbp-58h] BYREF
  jobject v25; // [xsp+20h] [xbp-50h]
  __int64 (__fastcall **v26)(safe_jni::JavaClass *__hidden); // [xsp+28h] [xbp-48h] BYREF
  jobject v27; // [xsp+30h] [xbp-40h]
  __int64 v28; // [xsp+38h] [xbp-38h]
  yoozoo::android::app::Activity v29; // 0:x1.16

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = atomic_load(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::init(yoozoo::android::app::Activity const&,yoozoo::java::util::Map const&,yoozoo::com::supersdk::openapi::OnSuperSDKListener const&)::method);
  if ( (v8 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::init(yoozoo::android::app::Activity const&,yoozoo::java::util::Map const&,yoozoo::com::supersdk::openapi::OnSuperSDKListener const&)::method) )
  {
    yoozoo::com::supersdk::openapi::SuperSDK::init(yoozoo::android::app::Activity const&,yoozoo::java::util::Map const&,yoozoo::com::supersdk::openapi::OnSuperSDKListener const&)::method.fieldName = "init";
    unk_1211D08 = 0;
    ____cxa_guard_release(&`guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::init(yoozoo::android::app::Activity const&,yoozoo::java::util::Map const&,yoozoo::com::supersdk::openapi::OnSuperSDKListener const&)::method);
  }
  v26 = &off_D77958;
  v27 = 0;
  instance = p0->_instance;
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
  v27 = v12;
LABEL_11:
  v24 = &off_D77958;
  v25 = 0;
  v26 = &off_D7FD78;
  v13 = p1->_instance;
  if ( v13 )
  {
    v14 = ___ZN8safe_jni9GetJniEnvEv();
    v15 = v14->functions->GetObjectRefType(v14, v13);
    switch ( v15 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v16 = v14->functions->NewWeakGlobalRef(v14, v13);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v16 = v14->functions->NewGlobalRef(v14, v13);
        break;
      case jobjectRefType::JNILocalRefType:
        v16 = v14->functions->NewLocalRef(v14, v13);
        break;
      default:
        goto LABEL_20;
    }
  }
  else
  {
    v16 = 0;
  }
  v25 = v16;
LABEL_20:
  v21 = &off_D77958;
  jref = 0;
  v24 = &off_D80038;
  v17 = p2->_instance;
  if ( v17 )
  {
    v18 = ___ZN8safe_jni9GetJniEnvEv();
    v19 = v18->functions->GetObjectRefType(v18, v17);
    switch ( v19 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v20 = v18->functions->NewWeakGlobalRef(v18, v17);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v20 = v18->functions->NewGlobalRef(v18, v17);
        break;
      case jobjectRefType::JNILocalRefType:
        v20 = v18->functions->NewLocalRef(v18, v17);
        break;
      default:
        goto LABEL_29;
    }
  }
  else
  {
    v20 = 0;
  }
  jref = v20;
LABEL_29:
  v29._vptr$JavaClass = &v26;
  v29._instance = &v24;
  v3._vptr$JavaClass = &v21;
  v23 = &off_D800B0;
  v21 = &off_D80078;
  ___ZN8safe_jni15static_functionIN6yoozoo3com8supersdk7openapi8SuperSDKEvEclIJNS1_7android3app8ActivityENS1_4java4util3MapENS4_18OnSuperSDKListenerEEEEvDpT_(
    &yoozoo::com::supersdk::openapi::SuperSDK::init(yoozoo::android::app::Activity const&,yoozoo::java::util::Map const&,yoozoo::com::supersdk::openapi::OnSuperSDKListener const&)::method,
    v29,
    v3,
    v4);
  v21 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  v24 = &off_D77958;
  if ( v25 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v25);
  v26 = &off_D77958;
  if ( v27 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v27);
}
// A7977C: variable 'v3' is possibly undefined
// A7977C: variable 'v4' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7FD78: using guessed type __int64 (__fastcall *off_D7FD78)(safe_jni::JavaClass *__hidden this);
// D80038: using guessed type __int64 (__fastcall *off_D80038)(safe_jni::JavaClass *__hidden this);
// D80078: using guessed type __int64 (__fastcall *off_D80078)(safe_jni::JavaClass *__hidden this);
// D800B0: using guessed type __int64 (__fastcall *off_D800B0)();
// 1211D10: using guessed type __guard `guard variable for'yoozoo::com::supersdk::openapi::SuperSDK::init(yoozoo::android::app::Activity const&,yoozoo::java::util::Map const&,yoozoo::com::supersdk::openapi::OnSuperSDKListener const&)::method;
