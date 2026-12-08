//
// Group: ZN4miit3com3bun8miitmdid4core13MdidSdkHelper7InitSdkERKNS_7android7content7Conte
// Total functions: 2
//

//----- (000000000017E800) ----------------------------------------------------
// attributes: thunk
int32_t __fastcall ___ZN4miit3com3bun8miitmdid4core13MdidSdkHelper7InitSdkERKNS_7android7content7ContextEbRKNS2_10interfaces19IIdentifierListenerE(
        const miit::android::content::Context *p0,
        bool p1,
        const miit::com::bun::miitmdid::interfaces::IIdentifierListener *p2)
{
  return __ZN4miit3com3bun8miitmdid4core13MdidSdkHelper7InitSdkERKNS_7android7content7ContextEbRKNS2_10interfaces19IIdentifierListenerE(
           p0,
           p1,
           p2);
}

//----- (0000000000A73590) ----------------------------------------------------
int32_t __fastcall __ZN4miit3com3bun8miitmdid4core13MdidSdkHelper7InitSdkERKNS_7android7content7ContextEbRKNS2_10interfaces19IIdentifierListenerE(
        const miit::android::content::Context *p0,
        bool p1,
        const miit::com::bun::miitmdid::interfaces::IIdentifierListener *p2)
{
  miit::com::bun::miitmdid::interfaces::IIdentifierListener *v3; // x4
  unsigned __int8 v7; // w8
  jobject instance; // x21
  JNIEnv *JniEnvEv; // x22
  jobjectRefType v10; // w0
  _jobject *v11; // x0
  jobject v12; // x20
  JNIEnv *v13; // x21
  jobjectRefType v14; // w0
  _jobject *v15; // x0
  int32_t v16; // w19
  __int64 (__fastcall **v18)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-60h] BYREF
  jobject jref; // [xsp+8h] [xbp-58h]
  __int64 (__fastcall **v20)(); // [xsp+10h] [xbp-50h]
  __int64 (__fastcall **v21)(safe_jni::JavaClass *__hidden); // [xsp+18h] [xbp-48h] BYREF
  jobject v22; // [xsp+20h] [xbp-40h]
  __int64 v23; // [xsp+28h] [xbp-38h]
  miit::android::content::Context v24; // 0:x1.16

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = atomic_load(&`guard variable for'miit::com::bun::miitmdid::core::MdidSdkHelper::InitSdk(miit::android::content::Context const&,bool,miit::com::bun::miitmdid::interfaces::IIdentifierListener const&)::method);
  if ( (v7 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'miit::com::bun::miitmdid::core::MdidSdkHelper::InitSdk(miit::android::content::Context const&,bool,miit::com::bun::miitmdid::interfaces::IIdentifierListener const&)::method) )
  {
    miit::com::bun::miitmdid::core::MdidSdkHelper::InitSdk(miit::android::content::Context const&,bool,miit::com::bun::miitmdid::interfaces::IIdentifierListener const&)::method.fieldName = "InitSdk";
    unk_1211AB8 = 0;
    ____cxa_guard_release(&`guard variable for'miit::com::bun::miitmdid::core::MdidSdkHelper::InitSdk(miit::android::content::Context const&,bool,miit::com::bun::miitmdid::interfaces::IIdentifierListener const&)::method);
  }
  v21 = &off_D77958;
  v22 = 0;
  instance = p0->_instance;
  if ( instance )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v10 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, instance);
    switch ( v10 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v11 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v11 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNILocalRefType:
        v11 = JniEnvEv->functions->NewLocalRef(JniEnvEv, instance);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v11 = 0;
  }
  v22 = v11;
LABEL_11:
  v18 = &off_D77958;
  jref = 0;
  v21 = &off_D7FAC8;
  v12 = p2->_instance;
  if ( v12 )
  {
    v13 = ___ZN8safe_jni9GetJniEnvEv();
    v14 = v13->functions->GetObjectRefType(v13, v12);
    switch ( v14 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v15 = v13->functions->NewWeakGlobalRef(v13, v12);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v15 = v13->functions->NewGlobalRef(v13, v12);
        break;
      case jobjectRefType::JNILocalRefType:
        v15 = v13->functions->NewLocalRef(v13, v12);
        break;
      default:
        goto LABEL_20;
    }
  }
  else
  {
    v15 = 0;
  }
  jref = v15;
LABEL_20:
  v24._instance = p1;
  v24._vptr$JavaClass = &v21;
  v20 = &off_D7FB80;
  v18 = &off_D7FB48;
  v16 = ___ZN8safe_jni15static_functionIN4miit3com3bun8miitmdid4core13MdidSdkHelperEiEclIJNS1_7android7content7ContextEbNS4_10interfaces19IIdentifierListenerEEEEiDpT_(
          &miit::com::bun::miitmdid::core::MdidSdkHelper::InitSdk(miit::android::content::Context const&,bool,miit::com::bun::miitmdid::interfaces::IIdentifierListener const&)::method,
          v24,
          &v18,
          v3);
  v18 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  v21 = &off_D77958;
  if ( v22 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v22);
  return v16;
}
// A73704: variable 'v3' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7FAC8: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
// D7FB48: using guessed type __int64 (__fastcall *off_D7FB48)(safe_jni::JavaClass *__hidden this);
// D7FB80: using guessed type __int64 (__fastcall *off_D7FB80)();
// 1211AC0: using guessed type __guard `guard variable for'miit::com::bun::miitmdid::core::MdidSdkHelper::InitSdk(miit::android::content::Context const&,bool,miit::com::bun::miitmdid::interfaces::IIdentifierListener const&)::method;
