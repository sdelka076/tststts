//
// Group: ZNSt6__ndk110__function6__funcIZN4miit3com3bun8miitmdid10interfaces19IIdentifier
// Total functions: 1
//

//----- (0000000000A73220) ----------------------------------------------------
void __fastcall __ZNSt6__ndk110__function6__funcIZN4miit3com3bun8miitmdid10interfaces19IIdentifierListener6invokeEP10_jmethodIDP13_jobjectArrayE3__0NS_9allocatorISC_EEFvRN8safe_jni5ProxyEbNS6_10IdSupplierEEEclESH_ObOSI_(
        std::__function::__func<(lambda at _home_jenkins_agent_workspace_stage_titan_client_libs_miit-android_src_main_cpp_generated_iidentifierlistener_cpp:11:104),std::allocator<(lambda at _home_jenkins_agent_workspace_stage_titan_client_libs_miit-android_src_main_cpp_generated_iidentifierlistener_cpp:11:104)>,void (safe_jni::Proxy &,bool,miit::com::bun::miitmdid::interfaces::IdSupplier)> *this,
        safe_jni::Proxy *__arg,
        bool *a3,
        miit::com::bun::miitmdid::interfaces::IdSupplier *a4)
{
  _jobject *instance; // x19
  _BOOL4 v6; // w23
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v8; // w0
  __int64 v9; // x0
  safe_jni::Proxy *v10; // x20
  JNIEnv *v11; // x21
  jobjectRefType v12; // w0
  _jobject *v13; // x0
  __int64 (__fastcall **v14)(safe_jni::JavaClass *__hidden); // [xsp+8h] [xbp-48h] BYREF
  jobject jref; // [xsp+10h] [xbp-40h]
  __int64 v16; // [xsp+18h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  instance = a4->_instance;
  v6 = *a3;
  if ( instance )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v8 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, instance);
    switch ( v8 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v9 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, instance);
        goto LABEL_8;
      case jobjectRefType::JNIGlobalRefType:
        v9 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, instance);
        goto LABEL_8;
      case jobjectRefType::JNILocalRefType:
        v9 = JniEnvEv->functions->NewLocalRef(JniEnvEv, instance);
LABEL_8:
        instance = v9;
        goto LABEL_10;
    }
    instance = 0;
  }
LABEL_10:
  v10 = __arg - 2;
  v14 = &off_D77958;
  jref = 0;
  if ( instance )
  {
    v11 = ___ZN8safe_jni9GetJniEnvEv();
    v12 = v11->functions->GetObjectRefType(v11, instance);
    switch ( v12 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v13 = v11->functions->NewWeakGlobalRef(v11, instance);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v13 = v11->functions->NewGlobalRef(v11, instance);
        break;
      case jobjectRefType::JNILocalRefType:
        v13 = v11->functions->NewLocalRef(v11, instance);
        break;
      default:
        goto LABEL_19;
    }
  }
  else
  {
    v13 = 0;
  }
  jref = v13;
LABEL_19:
  v14 = &off_D7FB08;
  (*(v10->_vptr$Proxy + 3))(v10, v6, &v14);
  v14 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  if ( instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(instance);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7FB08: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
