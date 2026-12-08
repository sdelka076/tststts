//
// Group: safe_jni_generatedcomandroidinstallreferrerapiInstallReferrerClient
// Total functions: 5
//

//----- (000000000017FC70) ----------------------------------------------------
// attributes: thunk
safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder __fastcall ___ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient10newBuilderERKNS_7android7content7ContextE(
        const safe_jni_generated::android::content::Context *p0)
{
  safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder v3; // kr00_16
  safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder result; // 0:x0.16

  v3 = __ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient10newBuilderERKNS_7android7content7ContextE(p0);
  result._instance = v3._instance;
  result._vptr$JavaClass = v3._vptr$JavaClass;
  return result;
}

//----- (0000000000181F70) ----------------------------------------------------
// attributes: thunk
safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder ___ZN8safe_jni7ConvertIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderEvE18CallStaticFunctionEP10_jmethodIDP7_jclassz(
        jmethodID mid,
        jclass jcl,
        ...)
{
  safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder v4; // kr00_16
  safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder result; // 0:x0.16

  v4 = __ZN8safe_jni7ConvertIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderEvE18CallStaticFunctionEP10_jmethodIDP7_jclassz(
         mid,
         jcl);
  result._instance = v4._instance;
  result._vptr$JavaClass = v4._vptr$JavaClass;
  return result;
}

//----- (0000000000A47A54) ----------------------------------------------------
void __fastcall safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::~InstallReferrerClient(
        _QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);

//----- (0000000000A7C06C) ----------------------------------------------------
safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder __fastcall __ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient10newBuilderERKNS_7android7content7ContextE(
        const safe_jni_generated::android::content::Context *p0)
{
  safe_jni_generated::android::content::Context v1; // x1
  unsigned __int8 v3; // w9
  jobject instance; // x20
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v6; // w0
  _jobject *v7; // x0
  __int64 (__fastcall **v10)(safe_jni::JavaClass *__hidden); // [xsp+8h] [xbp-48h] BYREF
  jobject jref; // [xsp+10h] [xbp-40h]
  __int64 v12; // [xsp+18h] [xbp-38h]
  safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder result; // 0:x0.16

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = atomic_load(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::newBuilder(safe_jni_generated::android::content::Context const&)::method);
  if ( (v3 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::newBuilder(safe_jni_generated::android::content::Context const&)::method) )
  {
    safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::newBuilder(safe_jni_generated::android::content::Context const&)::method.fieldName = "newBuilder";
    unk_1211E90 = 0;
    ____cxa_guard_release(&`guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::newBuilder(safe_jni_generated::android::content::Context const&)::method);
  }
  v10 = &off_D77958;
  jref = 0;
  instance = p0->_instance;
  if ( instance )
  {
    JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
    v6 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, instance);
    switch ( v6 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v7 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v7 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, instance);
        break;
      case jobjectRefType::JNILocalRefType:
        v7 = JniEnvEv->functions->NewLocalRef(JniEnvEv, instance);
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    v7 = 0;
  }
  jref = v7;
LABEL_11:
  v1._vptr$JavaClass = &v10;
  v10 = &off_D80280;
  ___ZN8safe_jni15static_functionIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClientENS6_7BuilderEEclIJNS1_7android7content7ContextEEEES7_DpT_(
    &safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::newBuilder(safe_jni_generated::android::content::Context const&)::method,
    v1);
  result._vptr$JavaClass = jref;
  v10 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  return result;
}
// A7C148: variable 'v1' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D80280: using guessed type __int64 (__fastcall *off_D80280)(safe_jni::JavaClass *__hidden this);
// 1211E98: using guessed type __guard `guard variable for'safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::newBuilder(safe_jni_generated::android::content::Context const&)::method;

//----- (0000000000A7CE78) ----------------------------------------------------
safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder __ZN8safe_jni7ConvertIN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7BuilderEvE18CallStaticFunctionEP10_jmethodIDP7_jclassz(
        jmethodID mid,
        jclass jcl,
        ...)
{
  _QWORD *v2; // x8
  _QWORD *v3; // x19
  JNIEnv *JniEnvEv; // x0
  jobject (*CallStaticObjectMethodV)(JNIEnv *, jclass, jmethodID, va_list *__struct_ptr); // x8
  __int64 v8; // x20
  JNIEnv *v9; // x21
  jobjectRefType v10; // w0
  __int64 v11; // x0
  gcc_va_list va1; // [xsp+B0h] [xbp-A0h] BYREF
  gcc_va_list va; // [xsp+D0h] [xbp-80h] BYREF
  gcc_va_list va2; // [xsp+F0h] [xbp-60h] BYREF
  __int64 v17; // [xsp+118h] [xbp-38h]
  safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder result; // 0:x0.16

  va_start(va, jcl);
  v3 = v2;
  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  va_copy(va1, va);
  CallStaticObjectMethodV = JniEnvEv->functions->CallStaticObjectMethodV;
  va_copy(va2, va);
  v8 = CallStaticObjectMethodV(JniEnvEv, jcl, mid, va2);
  ___ZN8safe_jni15checkExceptionsEb(0);
  *v3 = &off_D77958;
  v3[1] = 0;
  if ( !v8 )
  {
    v11 = 0;
    goto LABEL_9;
  }
  v9 = ___ZN8safe_jni9GetJniEnvEv();
  v10 = v9->functions->GetObjectRefType(v9, v8);
  switch ( v10 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v11 = v9->functions->NewWeakGlobalRef(v9, v8);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v11 = v9->functions->NewGlobalRef(v9, v8);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v11 = v9->functions->NewLocalRef(v9, v8);
LABEL_9:
      v3[1] = v11;
      break;
  }
  result._vptr$JavaClass = (**v3)(v3);
  *v3 = &off_D802E8;
  return result;
}
// A7CEB4: variable 'v2' is possibly undefined
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D802E8: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
