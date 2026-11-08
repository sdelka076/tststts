//
// Group: Application
// Total functions: 59
//

//----- (00000000001AD614) ----------------------------------------------------
__int64 Application::appTrackingConsentNeededInPlatform()
{
  return 0;
}

//----- (00000000001BAFA0) ----------------------------------------------------
void __fastcall Application::saveInstantAppCookie(__int64 a1)
{
  if ( g_androidAppStore == 35 || g_androidAppStore == 2 )
    titan::com::supercell::titan::TitanInstantApps::saveCookie(a1);
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000001CA084) ----------------------------------------------------
__int64 __fastcall Application::setDeviceVerificationResult(int a1, char a2, __int64 a3)
{
  int v5; // w0
  _QWORD v7[2]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v8[16]; // [xsp+10h] [xbp-20h] BYREF

  if ( !String::startsWith(a3, "FAIL") && !String::startsWith(a3, "OK") && (a2 & 1) == 0 )
  {
    String::String(v8, "safetynet_failed_time");
    v5 = __time(0);
    String::valueOf(v5, v7);
    ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
    if ( String::equals(lastKey, v8) )
      String::operator=(&lastKeyValue, v7);
    titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(v8, v7);
    ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
    String::~String(v7);
    String::~String(v8);
  }
  return String::operator=(&sm_setDeviceVerificationResult, a3);
}
// 11EE960: using guessed type int lastKeyValue;
// 11F70C0: using guessed type _QWORD lastKey[2];
// 11F7228: using guessed type std::mutex `anonymous namespace'::keyValueMutex;

//----- (00000000002413C4) ----------------------------------------------------
__int64 __fastcall Application::isSystemVersionSmallerThan(char *a1)
{
  int v2; // w0
  int v3; // w19
  int v4; // w21
  char v5; // w23
  int v6; // w0
  int v7; // w20
  int v8; // w22
  int v9; // w0
  int v10; // w21
  int v11; // w0
  _BYTE v13[16]; // [xsp+0h] [xbp-C0h] BYREF
  char v14[16]; // [xsp+10h] [xbp-B0h] BYREF
  _QWORD v15[2]; // [xsp+20h] [xbp-A0h] BYREF
  char v16[92]; // [xsp+34h] [xbp-8Ch] BYREF

  v2 = ____system_property_get("ro.build.version.release", v16);
  if ( v2 < 0 )
    String::String(v15);
  else
    String::String(v15, v16, v2);
  String::String(v14, a1);
  String::String(v13, ".");
  v3 = 0;
  v4 = 0;
  v5 = 0;
  do
  {
    v6 = String::indexOf(v15, v13, v4 + 1);
    if ( v6 == -1 )
      v7 = v15[0];
    else
      v7 = v6;
    v8 = LogicStringUtil::convertToInt(v15, v4, v7);
    v9 = String::indexOf(v14, v13, v3 + 1);
    if ( v9 == -1 )
      v10 = *v14;
    else
      v10 = v9;
    v11 = LogicStringUtil::convertToInt(v14, v3, v10);
    v5 |= v8 < v11;
    if ( v8 != v11 )
      break;
    v3 = v10 + 1;
    if ( v10 + 1 >= *v14 )
      break;
    v4 = v7 + 1;
  }
  while ( v7 + 1 < SLODWORD(v15[0]) );
  String::~String(v13);
  String::~String(v14);
  String::~String(v15);
  return v5 & 1;
}
// 1817A0: using guessed type __int64 __fastcall ____system_property_get(_QWORD, _QWORD);

//----- (0000000000246A0C) ----------------------------------------------------
__int64 Application::verifyDeviceIntegrity()
{
  __int64 v0; // x9
  _BYTE v2[16]; // [xsp+0h] [xbp-10h] BYREF

  if ( g_androidAppStore == 2 )
  {
    v0 = nonce;
    nonce = 0;
    if ( !v0 )
    {
      Debugger::warning();
      return 0;
    }
    String::String(v2, "safetynet_feature_not_declared");
    if ( !String::startsWith(v2, "FAIL") )
      String::startsWith(v2, "OK");
    String::operator=(&sm_setDeviceVerificationResult, v2);
    String::~String(v2);
  }
  return 1;
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F6418: using guessed type __int64 nonce;

//----- (000000000024BFB4) ----------------------------------------------------
void __usercall Application::getAppSignature(__int64 a1@<X8>)
{
  _jobject *ActivityEv; // x0
  char *v3; // x21
  char *v4; // x19
  __int64 v5; // t1
  void *v6; // x0
  char *v7; // x21
  char *v8; // x19
  __int64 v9; // t1
  void *v10; // x0
  _jobject *v11; // x0
  void *v12; // [xsp+0h] [xbp-140h] BYREF
  char *v13; // [xsp+8h] [xbp-138h]
  _QWORD v14[2]; // [xsp+18h] [xbp-128h] BYREF
  __int64 (__fastcall **v15)(safe_jni::JavaClass *__hidden); // [xsp+28h] [xbp-118h] BYREF
  jobject jref; // [xsp+30h] [xbp-110h]
  __int64 (__fastcall **v17)(safe_jni::JavaClass *__hidden); // [xsp+38h] [xbp-108h] BYREF
  jobject v18; // [xsp+40h] [xbp-100h]
  __int64 v19; // [xsp+48h] [xbp-F8h] BYREF
  void *v20; // [xsp+78h] [xbp-C8h] BYREF
  char *v21; // [xsp+80h] [xbp-C0h]
  __int64 (__fastcall **v22)(safe_jni::JavaClass *__hidden); // [xsp+90h] [xbp-B0h] BYREF
  jobject v23; // [xsp+98h] [xbp-A8h]
  _QWORD v24[2]; // [xsp+A0h] [xbp-A0h] BYREF
  __int64 (__fastcall **v25)(safe_jni::JavaClass *__hidden); // [xsp+B0h] [xbp-90h] BYREF
  jobject v26; // [xsp+B8h] [xbp-88h]
  __int64 (__fastcall **v27)(safe_jni::JavaClass *__hidden); // [xsp+C0h] [xbp-80h] BYREF
  _jobject *v28; // [xsp+C8h] [xbp-78h]
  __int64 v29; // [xsp+E8h] [xbp-58h] BYREF
  __int64 (__fastcall **v30)(safe_jni::JavaClass *__hidden); // [xsp+100h] [xbp-40h] BYREF
  jobject v31; // [xsp+108h] [xbp-38h]
  __int64 (__fastcall **v32)(safe_jni::JavaClass *__hidden); // [xsp+110h] [xbp-30h] BYREF
  _jobject *v33; // [xsp+118h] [xbp-28h]

  ActivityEv = ___ZN8safe_jni11GetActivityEv();
  titan::android::app::Activity::Activity(&v32, ActivityEv);
  ___ZN8safe_jni9GetJniEnvEv();
  titan::android::content::Context::Context(&v30, v33);
  if ( safe_jni::static_property<titan::android::os::Build::VERSION,int>::operator int(&titan::android::os::Build::VERSION::SDK_INT) >= 28 )
  {
    titan::android::content::Context::getPackageManager(&v30, &v25);
    titan::android::content::Context::getPackageName(&v30, v24);
    titan::android::content::pm::PackageManager::getPackageInfo(&v25, v24, &v27);
    String::~String(v24);
    v25 = &off_D77958;
    if ( v26 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v26);
    safe_jni::property<titan::android::content::pm::PackageInfo,titan::android::content::pm::SigningInfo>::operator titan::android::content::pm::SigningInfo(
      &v29,
      &v22);
    if ( titan::android::content::pm::SigningInfo::hasMultipleSigners(&v22) )
    {
      String::String(a1, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
    }
    else
    {
      titan::android::content::pm::SigningInfo::getApkContentsSigners(&v22, &v20);
      getSha256(&v20, a1);
      v7 = v20;
      if ( v20 )
      {
        v8 = v21;
        if ( v21 == v20 )
        {
          v10 = v20;
        }
        else
        {
          do
          {
            v9 = *(v8 - 2);
            v8 -= 16;
            (*(v9 + 8))(v8);
          }
          while ( v7 != v8 );
          v10 = v20;
        }
        v21 = v7;
        ___ZdlPv(v10);
      }
    }
    v22 = &off_D77958;
    if ( v23 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v23);
    v11 = v28;
    v27 = &off_D77958;
    if ( !v28 )
      goto LABEL_20;
LABEL_19:
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v11);
    goto LABEL_20;
  }
  titan::android::content::Context::getPackageManager(&v30, &v15);
  titan::android::content::Context::getPackageName(&v30, v14);
  titan::android::content::pm::PackageManager::getPackageInfo(&v15, v14, &v17);
  String::~String(v14);
  v15 = &off_D77958;
  if ( jref )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
  safe_jni::property<titan::android::content::pm::PackageInfo,std::vector<titan::android::content::pm::Signature>>::operator std::vector<titan::android::content::pm::Signature>(
    &v19,
    &v12);
  getSha256(&v12, a1);
  v3 = v12;
  if ( v12 )
  {
    v4 = v13;
    if ( v13 == v12 )
    {
      v6 = v12;
    }
    else
    {
      do
      {
        v5 = *(v4 - 2);
        v4 -= 16;
        (*(v5 + 8))(v4);
      }
      while ( v3 != v4 );
      v6 = v12;
    }
    v13 = v3;
    ___ZdlPv(v6);
  }
  v11 = v18;
  v17 = &off_D77958;
  if ( v18 )
    goto LABEL_19;
LABEL_20:
  v30 = &off_D77958;
  if ( v31 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v31);
  v32 = &off_D77958;
  if ( v33 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v33);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// E0D318: using guessed type char *titan::android::os::Build::VERSION::SDK_INT;

//----- (00000000002691B4) ----------------------------------------------------
// attributes: thunk
bool __fastcall Application::isFeatureEnabled(__int64 a1)
{
  __int64 v1; // x29
  __int64 v2; // x30
  unsigned __int8 v3; // w8
  __int64 v4; // x1
  bool v5; // w19
  int v8; // w0
  _BYTE v9[16]; // [xsp+0h] [xbp-30h] BYREF
  __int64 v10; // [xsp+20h] [xbp-10h]
  __int64 v11; // [xsp+28h] [xbp-8h]

  v10 = v1;
  v11 = v2;
  v3 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::isFeatureEnabled(String const&)::method);
  v4 = a1;
  if ( (v3 & 1) == 0 )
  {
    v8 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::isFeatureEnabled(String const&)::method);
    v4 = a1;
    if ( v8 )
    {
      titan::com::supercell::titan::GameApp::isFeatureEnabled(String const&)::method = "isFeatureEnabled";
      qword_11F70E8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::isFeatureEnabled(String const&)::method);
      v4 = a1;
    }
  }
  String::String(v9, v4);
  v5 = safe_jni::static_function<titan::com::supercell::titan::GameApp,bool>::operator()<String>(
         &titan::com::supercell::titan::GameApp::isFeatureEnabled(String const&)::method,
         v9);
  String::~String(v9);
  return v5;
}
// 893578: variable 'v1' is possibly undefined
// 893578: variable 'v2' is possibly undefined
// 11F70E0: using guessed type __int64 titan::com::supercell::titan::GameApp::isFeatureEnabled(String const&)::method;
// 11F70E8: using guessed type __int64;
// 11F7FF0: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::isFeatureEnabled(String const&)::method;

//----- (000000000027EA50) ----------------------------------------------------
__int64 __fastcall Application::isSystemVersionGreaterOrEqualTo(char *a1)
{
  int v2; // w0
  int v3; // w20
  int v4; // w22
  int v5; // w0
  int v6; // w21
  int v7; // w23
  int v8; // w0
  int v9; // w22
  int v10; // w0
  _BYTE v12[16]; // [xsp+0h] [xbp-C0h] BYREF
  char v13[16]; // [xsp+10h] [xbp-B0h] BYREF
  _QWORD v14[2]; // [xsp+20h] [xbp-A0h] BYREF
  char v15[92]; // [xsp+34h] [xbp-8Ch] BYREF

  v2 = ____system_property_get("ro.build.version.release", v15);
  if ( v2 < 0 )
    String::String(v14);
  else
    String::String(v14, v15, v2);
  String::String(v13, a1);
  String::String(v12, ".");
  v3 = 0;
  v4 = 0;
  LOBYTE(a1) = 1;
  do
  {
    v5 = String::indexOf(v14, v12, v4 + 1);
    if ( v5 == -1 )
      v6 = v14[0];
    else
      v6 = v5;
    v7 = LogicStringUtil::convertToInt(v14, v4, v6);
    v8 = String::indexOf(v13, v12, v3 + 1);
    if ( v8 == -1 )
      v9 = *v13;
    else
      v9 = v8;
    v10 = LogicStringUtil::convertToInt(v13, v3, v9);
    LODWORD(a1) = a1 & (v7 >= v10);
    if ( v7 != v10 )
      break;
    v3 = v9 + 1;
    if ( v9 + 1 >= *v13 )
      break;
    v4 = v6 + 1;
  }
  while ( v6 + 1 < SLODWORD(v14[0]) );
  String::~String(v12);
  String::~String(v13);
  String::~String(v14);
  return a1;
}
// 1817A0: using guessed type __int64 __fastcall ____system_property_get(_QWORD, _QWORD);

//----- (00000000002A6DD4) ----------------------------------------------------
char *__usercall Application::getNetworkInterfaceInfoJSON@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, "{}");
}

//----- (00000000002C6274) ----------------------------------------------------
void Application::showGooglePlayInstantAppInstallPrompt()
{
  if ( g_androidAppStore == 35 )
    titan::com::supercell::titan::TitanInstantApps::showInstallPrompt();
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000002DC450) ----------------------------------------------------
void *__fastcall Application::setDeviceVerificationNonce(const void *a1, size_t a2)
{
  if ( nonce )
    ___ZdaPv(nonce);
  nonceLength = a2;
  nonce = ___Znam(a2);
  return __memcpy(nonce, a1, a2);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F6418: using guessed type __int64 nonce;
// 11F7150: using guessed type __int64 nonceLength;

//----- (00000000002DCE10) ----------------------------------------------------
__int64 __fastcall Application::appTrackingRequestUserConsent(__int64 a1)
{
  __int64 v1; // x0
  char v3[4]; // [xsp+Ch] [xbp-4h] BYREF

  v3[0] = 1;
  v1 = *(a1 + 32);
  if ( !v1 )
    std::__throw_bad_function_call();
  return (*(*v1 + 48LL))(v1, v3);
}

//----- (0000000000324EB4) ----------------------------------------------------
__int64 Application::getAttributionMessage()
{
  __int64 v0; // x19
  __int64 v1; // x0
  int v2; // w0
  unsigned __int8 v3; // w8
  unsigned __int8 v4; // w8
  FacebookConnection *v5; // x0
  char v6; // w9
  __int64 v7; // x0
  char *v8; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  char v11; // w8
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x9
  __int64 v15; // x0
  __int64 v16; // x9
  int v17; // w2
  unsigned __int64 **v18; // x20
  unsigned __int64 *v19; // x0
  unsigned __int64 *v20; // x8
  unsigned __int64 v21; // x9
  unsigned __int64 *v22; // x0
  unsigned __int64 *v23; // x8
  unsigned __int64 v24; // x9
  unsigned __int64 *v25; // x0
  unsigned __int64 *v26; // x8
  unsigned __int64 v27; // x9
  unsigned __int64 *v28; // x0
  unsigned __int64 *v29; // x8
  unsigned __int64 v30; // x9
  _QWORD v32[2]; // [xsp+0h] [xbp-130h] BYREF
  _BYTE v33[16]; // [xsp+10h] [xbp-120h] BYREF
  __int64 v34; // [xsp+20h] [xbp-110h] BYREF
  __int64 v35; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v36[16]; // [xsp+30h] [xbp-100h] BYREF
  _BYTE v37[16]; // [xsp+40h] [xbp-F0h] BYREF
  __int64 v38; // [xsp+50h] [xbp-E0h] BYREF
  _BYTE v39[16]; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v40[16]; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v41[16]; // [xsp+78h] [xbp-B8h] BYREF
  _QWORD v42[2]; // [xsp+88h] [xbp-A8h] BYREF
  __int64 v43; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v44[20]; // [xsp+A0h] [xbp-90h] BYREF
  char v45[92]; // [xsp+B4h] [xbp-7Ch] BYREF

  if ( !Application::m_pAttributionFutures )
    return 0;
  v0 = ___Znwm(0x270u);
  AttributionMessage::AttributionMessage(v0);
  v43 = 0;
  if ( std::__assoc_sub_state::wait_for<long long,std::ratio<1l,1000l>>(*(Application::m_pAttributionFutures + 8), &v43) )
  {
    String::String(v44, "timeout");
  }
  else
  {
    std::__assoc_state<String>::copy(*(Application::m_pAttributionFutures + 8));
    String::String(v44, v1);
  }
  String::operator=(v0 + 136, v44);
  String::~String(v44);
  v2 = ____system_property_get("ro.build.version.release", v45);
  if ( v2 < 0 )
    String::String(v42);
  else
    String::String(v42, v45, v2);
  String::operator=(v0 + 152, v42);
  String::~String(v42);
  v3 = atomic_load(&`guard variable for'Application::getPreferredLanguage(void)::lang);
  if ( (v3 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'Application::getPreferredLanguage(void)::lang) )
  {
    titan::com::supercell::titan::ApplicationUtilBase::getPreferredLanguage(&Application::getPreferredLanguage(void)::lang);
    ____cxa_atexit(String::~String, &Application::getPreferredLanguage(void)::lang, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'Application::getPreferredLanguage(void)::lang);
  }
  String::String(v41, &Application::getPreferredLanguage(void)::lang);
  String::operator=(v0 + 168, v41);
  String::~String(v41);
  v4 = atomic_load(&`guard variable for'Application::getAppVersion(void)::appVersion);
  if ( (v4 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'Application::getAppVersion(void)::appVersion) )
  {
    titan::com::supercell::titan::ApplicationUtilBase::getAppVersion(Application::getAppVersion(void)::appVersion);
    ____cxa_atexit(String::~String, Application::getAppVersion(void)::appVersion, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'Application::getAppVersion(void)::appVersion);
  }
  String::String(v40, Application::getAppVersion(void)::appVersion);
  String::operator=(v0 + 184, v40);
  String::~String(v40);
  FacebookConnection::getAttributionID(v5);
  String::operator=(v0 + 312, v39);
  String::~String(v39);
  v38 = 0;
  if ( std::__assoc_sub_state::wait_for<long long,std::ratio<1l,1000l>>(*Application::m_pAttributionFutures, &v38) )
  {
    String::String(v37, "timeout");
    String::operator=(v0 + 200, v37);
    String::~String(v37);
    v6 = 0;
  }
  else
  {
    std::__assoc_state<std::pair<bool,String>>::copy(*Application::m_pAttributionFutures);
    String::operator=(v0 + 200, v7 + 8);
    std::__assoc_state<std::pair<bool,String>>::copy(*Application::m_pAttributionFutures);
    v6 = *v8;
  }
  v9 = Application::m_pAttributionFutures;
  *(v0 + 616) = v6;
  if ( *(v9 + 16) )
  {
    v35 = 0;
    if ( std::__assoc_sub_state::wait_for<long long,std::ratio<1l,1000l>>(*(v9 + 24), &v35) )
    {
      String::String(v36, "timeout");
    }
    else
    {
      v10 = std::__assoc_state<miit::ScMiit::Ids>::copy(*(Application::m_pAttributionFutures + 24));
      String::String(v36, v10);
    }
    String::operator=(v0 + 280, v36);
    String::~String(v36);
    v9 = Application::m_pAttributionFutures;
  }
  v34 = 0;
  if ( std::__assoc_sub_state::wait_for<long long,std::ratio<1l,1000l>>(*(v9 + 32), &v34) )
  {
    String::String(v33, "timeout");
    String::operator=(v0 + 296, v33);
    String::~String(v33);
    v11 = 0;
    *(v0 + 592) = 0u;
  }
  else
  {
    v12 = std::__assoc_state<InstallReferrerData>::copy(*(Application::m_pAttributionFutures + 32));
    String::operator=(v0 + 296, v12);
    v13 = std::__assoc_state<InstallReferrerData>::copy(*(Application::m_pAttributionFutures + 32));
    v14 = Application::m_pAttributionFutures;
    *(v0 + 592) = *(v13 + 16);
    v15 = std::__assoc_state<InstallReferrerData>::copy(*(v14 + 32));
    v16 = Application::m_pAttributionFutures;
    *(v0 + 600) = *(v15 + 24);
    v11 = *(std::__assoc_state<InstallReferrerData>::copy(*(v16 + 32)) + 32);
  }
  *(v0 + 608) = v11;
  *(v0 + 612) = 1;
  v17 = ____system_property_get("ro.product.model", v45);
  if ( v17 <= 0 && (v17 = ____system_property_get("ro.product.name", v45), v17 < 0) )
    String::String(v32);
  else
    String::String(v32, v45, v17);
  String::operator=(v0 + 232, v32);
  String::~String(v32);
  v18 = Application::m_pAttributionFutures;
  if ( Application::m_pAttributionFutures )
  {
    v19 = *(Application::m_pAttributionFutures + 32);
    if ( v19 )
    {
      v20 = v19 + 1;
      do
        v21 = __ldaxr(v20);
      while ( __stlxr(v21 - 1, v20) );
      if ( !v21 )
        (*(*v19 + 16))(v19);
    }
    v22 = v18[3];
    if ( v22 )
    {
      v23 = v22 + 1;
      do
        v24 = __ldaxr(v23);
      while ( __stlxr(v24 - 1, v23) );
      if ( !v24 )
        (*(*v22 + 16))(v22);
    }
    v25 = v18[1];
    if ( v25 )
    {
      v26 = v25 + 1;
      do
        v27 = __ldaxr(v26);
      while ( __stlxr(v27 - 1, v26) );
      if ( !v27 )
        (*(*v25 + 16))(v25);
    }
    v28 = *v18;
    if ( *v18 )
    {
      v29 = v28 + 1;
      do
        v30 = __ldaxr(v29);
      while ( __stlxr(v30 - 1, v29) );
      if ( !v30 )
        (*(*v28 + 16))(v28);
    }
    ___ZdlPv(v18);
  }
  Application::m_pAttributionFutures = 0;
  return v0;
}
// 324F2C: variable 'v1' is possibly undefined
// 324FF4: variable 'v5' is possibly undefined
// 32505C: variable 'v7' is possibly undefined
// 325074: variable 'v8' is possibly undefined
// 1817A0: using guessed type __int64 __fastcall ____system_property_get(_QWORD, _QWORD);
// 7C63CC: using guessed type _QWORD FacebookConnection::getAttributionID(FacebookConnection *__hidden this);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F6A50: using guessed type __int64 Application::m_pAttributionFutures;
// 11F6CA8: using guessed type _QWORD Application::getAppVersion(void)::appVersion[2];
// 11F7038: using guessed type char `guard variable for'Application::getAppVersion(void)::appVersion;
// 11F8240: using guessed type char `guard variable for'Application::getPreferredLanguage(void)::lang;

//----- (000000000039D168) ----------------------------------------------------
__int64 __fastcall Application::openURLWithAssociatedApp(__int64 a1)
{
  int v2; // w20
  char v3; // w19
  int v4; // w19
  int v5; // w0
  _jobject *ActivityEv; // x0
  bool v7; // w19
  __int64 (__fastcall **v9)(safe_jni::JavaClass *__hidden); // [xsp+0h] [xbp-B0h] BYREF
  jobject v10; // [xsp+8h] [xbp-A8h]
  __int64 (__fastcall **v11)(safe_jni::JavaClass *__hidden); // [xsp+10h] [xbp-A0h] BYREF
  jobject v12; // [xsp+18h] [xbp-98h]
  _BYTE v13[16]; // [xsp+20h] [xbp-90h] BYREF
  __int64 (__fastcall **v14)(safe_jni::JavaClass *__hidden); // [xsp+30h] [xbp-80h] BYREF
  jobject v15; // [xsp+38h] [xbp-78h]
  __int64 (__fastcall **v16)(safe_jni::JavaClass *__hidden); // [xsp+40h] [xbp-70h] BYREF
  jobject jref; // [xsp+48h] [xbp-68h]
  _BYTE v18[16]; // [xsp+50h] [xbp-60h] BYREF
  __int64 (__fastcall **v19)(safe_jni::JavaClass *__hidden); // [xsp+60h] [xbp-50h] BYREF
  jobject v20; // [xsp+68h] [xbp-48h]
  _QWORD v21[2]; // [xsp+70h] [xbp-40h] BYREF
  _QWORD v22[2]; // [xsp+80h] [xbp-30h] BYREF

  String::format(v21, "=>Application::openURLWithAssociatedApp(%s)");
  String::~String(v21);
  v2 = safe_jni::static_property<titan::android::os::Build::VERSION,int>::operator int(&titan::android::os::Build::VERSION::SDK_INT);
  if ( v2 >= safe_jni::static_property<titan::android::os::Build::VERSION_CODES,int>::operator int(&titan::android::os::Build::VERSION_CODES::R) )
  {
    ___ZN8safe_jni21getAndClearExceptionsEv();
    safe_jni::static_property<titan::android::content::Intent,String>::operator String(
      &titan::android::content::Intent::ACTION_VIEW,
      v18);
    titan::android::net::Uri::parse(a1, &v16);
    titan::android::content::Intent::Intent(&v19, v18, &v16);
    v16 = &off_D77958;
    if ( jref )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(jref);
    String::~String(v18);
    safe_jni::static_property<titan::android::content::Intent,String>::operator String(
      &titan::android::content::Intent::CATEGORY_BROWSABLE,
      v13);
    titan::android::content::Intent::addCategory(&v19, v13, &v14);
    v14 = &off_D77958;
    if ( v15 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v15);
    String::~String(v13);
    v4 = safe_jni::static_property<titan::android::content::Intent,int>::operator int(&titan::android::content::Intent::FLAG_ACTIVITY_NEW_TASK);
    v5 = safe_jni::static_property<titan::android::content::Intent,int>::operator int(&titan::android::content::Intent::FLAG_ACTIVITY_REQUIRE_NON_BROWSER);
    titan::android::content::Intent::addFlags(&v19, v5 | v4, &v11);
    v11 = &off_D77958;
    if ( v12 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v12);
    ActivityEv = ___ZN8safe_jni11GetActivityEv();
    titan::android::app::Activity::Activity(&v9, ActivityEv);
    titan::android::app::Activity::startActivity(&v9, &v19);
    v7 = ___ZN8safe_jni21getAndClearExceptionsEv();
    v9 = &off_D77958;
    if ( v10 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v10);
    v3 = !v7;
    v19 = &off_D77958;
    if ( v20 )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v20);
  }
  else if ( titan::com::supercell::titan::ApplicationUtilBase::canOpenURL(a1) )
  {
    String::format(v22, "=>Application::openURL(%s)");
    String::~String(v22);
    titan::com::supercell::titan::ApplicationUtilBase::openURL(a1);
    v3 = 1;
  }
  else
  {
    v3 = 0;
  }
  return v3 & 1;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// DAC270: using guessed type char *titan::android::os::Build::VERSION_CODES::R;
// E07EF0: using guessed type char *titan::android::content::Intent::FLAG_ACTIVITY_REQUIRE_NON_BROWSER;
// E0D318: using guessed type char *titan::android::os::Build::VERSION::SDK_INT;
// F7C598: using guessed type char *titan::android::content::Intent::FLAG_ACTIVITY_NEW_TASK;
// 1065500: using guessed type char *titan::android::content::Intent::ACTION_VIEW;
// 106D558: using guessed type char *titan::android::content::Intent::CATEGORY_BROWSABLE;

//----- (00000000003AD3F4) ----------------------------------------------------
char *__usercall Application::getSystemVersion@<X0>(_QWORD *a1@<X8>)
{
  int v2; // w0
  char v4[92]; // [xsp+4h] [xbp-6Ch] BYREF

  v2 = ____system_property_get("ro.build.version.release", v4);
  if ( v2 < 0 )
    return String::String(a1);
  else
    return String::String(a1, v4, v2);
}
// 1817A0: using guessed type __int64 __fastcall ____system_property_get(_QWORD, _QWORD);

//----- (00000000003E9F28) ----------------------------------------------------
void Application::enableDeviceVerification()
{
  deviceVerificationEnabled = 1;
}
// 11F66F9: using guessed type char deviceVerificationEnabled;

//----- (00000000003EDFBC) ----------------------------------------------------
__int64 __fastcall Application::getDeviceVerificationNonce(_QWORD *a1)
{
  __int64 v1; // x8

  v1 = nonce;
  *a1 = nonceLength;
  nonce = 0;
  return v1;
}
// 11F6418: using guessed type __int64 nonce;
// 11F7150: using guessed type __int64 nonceLength;

//----- (0000000000420E74) ----------------------------------------------------
char *__usercall Application::getUDID@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
}

//----- (000000000042BAB4) ----------------------------------------------------
__int64 __fastcall Application::setMainOpenGLContext(__int64 result)
{
  Application::s_pOpenGLContext = result;
  return result;
}
// 11F2E80: using guessed type __int64 Application::s_pOpenGLContext;

//----- (0000000000447D88) ----------------------------------------------------
char *__usercall Application::getAdvertiserID@<X0>(_QWORD *a1@<X8>)
{
  if ( (LogicDefines::isChineseBuild() & 1) != 0 )
    return String::String(a1, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
  else
    return titan::com::supercell::titan::ApplicationUtil::getAdvertiserID(a1);
}

//----- (0000000000462254) ----------------------------------------------------
__int64 Application::appTrackingCanRequest()
{
  return 0;
}

//----- (000000000047A260) ----------------------------------------------------
_QWORD *__usercall Application::getIdentifierForVendor@<X0>(_QWORD *a1@<X8>)
{
  return String::String(a1);
}

//----- (000000000048DE54) ----------------------------------------------------
void *Application::getDeviceVerificationResult()
{
  return &sm_setDeviceVerificationResult;
}

//----- (0000000000503C48) ----------------------------------------------------
char *__usercall Application::getPreferredLanguage@<X0>(__int64 a1@<X8>)
{
  unsigned __int8 v1; // w9
  __int64 v2; // x0
  int v5; // w8

  v1 = atomic_load(&`guard variable for'Application::getPreferredLanguage(void)::lang);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v5 = ____cxa_guard_acquire(&`guard variable for'Application::getPreferredLanguage(void)::lang);
    v2 = a1;
    if ( v5 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getPreferredLanguage(&Application::getPreferredLanguage(void)::lang);
      ____cxa_atexit(String::~String, &Application::getPreferredLanguage(void)::lang, &_dso_handle_const);
      ____cxa_guard_release(&`guard variable for'Application::getPreferredLanguage(void)::lang);
      v2 = a1;
    }
  }
  return String::String(v2, &Application::getPreferredLanguage(void)::lang);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F8240: using guessed type char `guard variable for'Application::getPreferredLanguage(void)::lang;

//----- (0000000000504438) ----------------------------------------------------
char *__usercall Application::getKunlunUname@<X0>(_QWORD *a1@<X8>)
{
  if ( (g_androidAppStore - 3) < 0x18
    || g_androidAppStore <= 0x28 && ((1LL << g_androidAppStore) & 0x1D3C0000000LL) != 0 )
  {
    return titan::com::supercell::titan::ApplicationUtilBase::getKunlunUname(a1);
  }
  else
  {
    return String::String(a1, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000050708C) ----------------------------------------------------
void __usercall Application::getReferrerValues(int (***a1)(void)@<X8>)
{
  __int64 v2; // x20
  unsigned __int64 *v3; // x22
  _jobject *ActivityEv; // x0
  JNIEnv *JniEnvEv; // x0
  JNIEnv *v6; // x20
  int v7; // w0
  _jobject *instance; // x21
  __int64 v9; // x23
  int v10; // w9
  __int128 v11; // q0
  int v12; // w8
  unsigned __int64 v13; // x9
  __int64 v14; // x19
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  safe_jni_generated::com::android::installreferrer::api::InstallReferrerStateListener *v17; // x20
  JNIEnv *v18; // x22
  jobjectRefType v19; // w0
  _jobject *v20; // x0
  __int64 v21; // x0
  jobject v22; // x22
  jobject *p_instance; // x21
  JNIEnv *v24; // x23
  jobjectRefType v25; // w0
  __int64 v26; // x0
  _jobject *v27; // x0
  JNIEnv *v28; // x0
  JNIEnv *v29; // x21
  int (**v30)(void); // x22
  int v31; // w8
  unsigned __int64 *v32; // x9
  unsigned __int64 v33; // x10
  _jobject *v34; // x0
  __int64 (__fastcall **v35)(safe_jni::JavaClass *__hidden); // [xsp+8h] [xbp-188h] BYREF
  jobject jref; // [xsp+10h] [xbp-180h]
  safe_jni_generated::android::content::Context p0; // [xsp+18h] [xbp-178h] BYREF
  safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::Builder v38; // [xsp+28h] [xbp-168h] BYREF
  safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient v39; // [xsp+38h] [xbp-158h] BYREF
  _BYTE v40[16]; // [xsp+48h] [xbp-148h] BYREF
  _BYTE v41[16]; // [xsp+58h] [xbp-138h] BYREF
  _BYTE v42[16]; // [xsp+68h] [xbp-128h] BYREF
  _QWORD v43[2]; // [xsp+78h] [xbp-118h] BYREF
  _BYTE v44[16]; // [xsp+88h] [xbp-108h] BYREF
  _QWORD v45[2]; // [xsp+98h] [xbp-F8h] BYREF
  _BYTE v46[16]; // [xsp+A8h] [xbp-E8h] BYREF
  _QWORD v47[2]; // [xsp+B8h] [xbp-D8h] BYREF
  _BYTE v48[16]; // [xsp+C8h] [xbp-C8h] BYREF
  _QWORD v49[2]; // [xsp+D8h] [xbp-B8h] BYREF
  __int128 v50; // [xsp+E8h] [xbp-A8h]
  bool v51; // [xsp+F8h] [xbp-98h]
  _BYTE v52[16]; // [xsp+100h] [xbp-90h] BYREF
  std::exception_ptr v53[2]; // [xsp+110h] [xbp-80h] BYREF
  std::exception_ptr v54; // [xsp+120h] [xbp-70h] BYREF
  char v55[32]; // [xsp+128h] [xbp-68h] BYREF
  std::exception_ptr v56; // [xsp+148h] [xbp-48h] BYREF
  std::error_code v57; // 0:x1.16

  String::String(v52, "PLAY_REFERRER_QUERIED");
  ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
  if ( String::equals(lastKey, v52) )
    String::String(v53, &lastKeyValue);
  else
    titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(v52, v53);
  ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
  String::~String(v52);
  if ( String::equals(v53, "1") )
  {
    v2 = ___Znwm(0xA0u);
    *(v2 + 8) = 0u;
    v3 = (v2 + 8);
    *(v2 + 24) = 0u;
    *(v2 + 40) = 0u;
    *(v2 + 56) = 0u;
    *(v2 + 72) = 0u;
    *(v2 + 88) = 0u;
    *(v2 + 100) = 0u;
    *v2 = &off_D788E0;
    String::String(v48, "PLAY_REFERRER_REFERRER_URL");
    ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
    if ( String::equals(lastKey, v48) )
      String::String(v49, &lastKeyValue);
    else
      titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(v48, v49);
    ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
    String::String(v46, "PLAY_REFERRER_REFERRER_CLICK_TIME");
    ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
    if ( String::equals(lastKey, v46) )
      String::String(v47, &lastKeyValue);
    else
      titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(v46, v47);
    ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
    *&v50 = LogicStringUtil::convertToLong(v47);
    String::String(v44, "PLAY_REFERRER_INSTALL_TIME");
    ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
    if ( String::equals(lastKey, v44) )
      String::String(v45, &lastKeyValue);
    else
      titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(v44, v45);
    ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
    *(&v50 + 1) = LogicStringUtil::convertToLong(v45);
    String::String(v42, "PLAY_REFERRER_INSTANT_APP_LAUNCHED");
    ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
    if ( String::equals(lastKey, v42) )
      String::String(v43, &lastKeyValue);
    else
      titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(v42, v43);
    ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
    v51 = String::equals(v43, "1");
    String::~String(v43);
    String::~String(v42);
    String::~String(v45);
    String::~String(v44);
    String::~String(v47);
    String::~String(v46);
    String::~String(v48);
    ___ZNSt6__ndk15mutex4lockEv((v2 + 24));
    if ( (*(v2 + 112) & 1) == 0 )
    {
      v9 = *(v2 + 16);
      v54.__ptr_ = 0;
      ___ZNSt13exception_ptrD1Ev(&v54);
      if ( !v9 )
      {
        String::String(v2 + 120, v49);
        v10 = *(v2 + 112);
        v11 = v50;
        *(v2 + 152) = v51;
        *(v2 + 136) = v11;
        *(v2 + 112) = v10 | 5;
        ___ZNSt6__ndk118condition_variable10notify_allEv((v2 + 64));
        ___ZNSt6__ndk15mutex6unlockEv((v2 + 24));
        *a1 = v2;
        ___ZNSt6__ndk15mutex4lockEv((v2 + 24));
        v12 = *(v2 + 112);
        if ( (v12 & 2) == 0 )
        {
          do
            v13 = __ldxr(v3);
          while ( __stxr(v13 + 1, v3) );
          *(v2 + 112) = v12 | 2;
          ___ZNSt6__ndk15mutex6unlockEv((v2 + 24));
          String::~String(v49);
          if ( (*(v2 + 112) & 1) == 0 )
          {
            v14 = *(v2 + 16);
            v56.__ptr_ = 0;
            ___ZNSt13exception_ptrD1Ev(&v56);
            if ( !v14 && *v3 >= 1 )
            {
              v57.__cat_ = ___ZNSt6__ndk115future_categoryEv();
              *&v57.__val_ = 4;
              ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(v55, v57);
              __abort();
            }
          }
          v15 = (v2 + 8);
          do
            v16 = __ldaxr(v15);
          while ( __stlxr(v16 - 1, v15) );
          if ( !v16 )
            (*(*v2 + 16LL))(v2);
          goto LABEL_67;
        }
      }
    }
LABEL_68:
    __abort();
  }
  String::String(v41, "PLAY_REFERRER_QUERIED");
  String::String(v40, "1");
  ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
  if ( String::equals(lastKey, v41) )
    String::operator=(&lastKeyValue, v40);
  titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(v41, v40);
  ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
  String::~String(v40);
  String::~String(v41);
  ActivityEv = ___ZN8safe_jni11GetActivityEv();
  ___ZN18safe_jni_generated7android7content7ContextC1EP8_jobject(&p0, ActivityEv);
  ___ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient10newBuilderERKNS_7android7content7ContextE(&p0);
  ___ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient7Builder5buildEv(&v38);
  v38._vptr$JavaClass = &off_D77958;
  if ( v38._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v38._instance);
  p0._vptr$JavaClass = &off_D77958;
  if ( p0._instance )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(p0._instance);
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  if ( v39._instance )
  {
    v6 = JniEnvEv;
    v7 = (JniEnvEv->functions->GetObjectRefType)(JniEnvEv);
    instance = v39._instance;
    if ( v7 != 2 )
    {
      instance = v6->functions->NewGlobalRef(v6, v39._instance);
      v39._instance = instance;
    }
  }
  else
  {
    instance = 0;
  }
  v17 = ___Znwm(0x30u);
  v35 = &off_D77958;
  jref = 0;
  if ( instance )
  {
    v18 = ___ZN8safe_jni9GetJniEnvEv();
    v19 = v18->functions->GetObjectRefType(v18, instance);
    switch ( v19 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v20 = v18->functions->NewWeakGlobalRef(v18, instance);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v20 = v18->functions->NewGlobalRef(v18, instance);
        break;
      case jobjectRefType::JNILocalRefType:
        v20 = v18->functions->NewLocalRef(v18, instance);
        break;
      default:
        goto LABEL_47;
    }
  }
  else
  {
    v20 = 0;
  }
  jref = v20;
LABEL_47:
  (*v35)(&v35);
  v35 = &off_D78790;
  ___ZN18safe_jni_generated3com7android15installreferrer3api28InstallReferrerStateListenerC2Ev(v17);
  v17->_vptr$JavaClass = &off_D515B0;
  v17->_vptr$Proxy = &off_D515F0;
  v21 = ___Znwm(0xA0u);
  v22 = jref;
  v17[1]._instance = &off_D77958;
  p_instance = &v17[1]._instance;
  *(v21 + 8) = 0u;
  *(v21 + 24) = 0u;
  *(v21 + 40) = 0u;
  *(v21 + 56) = 0u;
  *(v21 + 72) = 0u;
  *(v21 + 88) = 0u;
  *(v21 + 100) = 0u;
  *v21 = &off_D788E0;
  v17[1]._vptr$JavaClass = v21;
  v17[1]._vptr$Proxy = 0;
  if ( v22 )
  {
    v24 = ___ZN8safe_jni9GetJniEnvEv();
    v25 = v24->functions->GetObjectRefType(v24, v22);
    switch ( v25 )
    {
      case jobjectRefType::JNIWeakGlobalRefType:
        v26 = v24->functions->NewWeakGlobalRef(v24, v22);
        break;
      case jobjectRefType::JNIGlobalRefType:
        v26 = v24->functions->NewGlobalRef(v24, v22);
        break;
      case jobjectRefType::JNILocalRefType:
        v26 = v24->functions->NewLocalRef(v24, v22);
        break;
      default:
        goto LABEL_56;
    }
  }
  else
  {
    v26 = 0;
  }
  v17[1]._vptr$Proxy = v26;
LABEL_56:
  (*&(*p_instance)->gap0)(&v17[1]._instance);
  v27 = jref;
  *p_instance = &off_D78790;
  v35 = &off_D77958;
  if ( v27 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v27);
  v28 = ___ZN8safe_jni9GetJniEnvEv();
  if ( v17->_instance )
  {
    v29 = v28;
    if ( (v28->functions->GetObjectRefType)(v28) != 2 )
      v17->_instance = v29->functions->NewGlobalRef(v29, v17->_instance);
  }
  v30 = v17[1]._vptr$JavaClass;
  if ( !v30 )
    goto LABEL_68;
  ___ZNSt6__ndk15mutex4lockEv((v30 + 3));
  v31 = *(v30 + 28);
  if ( (v31 & 2) != 0 )
    goto LABEL_68;
  v32 = (v30 + 1);
  do
    v33 = __ldxr(v32);
  while ( __stxr(v33 + 1, v32) );
  *(v30 + 28) = v31 | 2;
  ___ZNSt6__ndk15mutex6unlockEv((v30 + 3));
  ___ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient15startConnectionERKNS3_28InstallReferrerStateListenerE(
    &v39,
    v17);
  v34 = v39._instance;
  *a1 = v30;
  v39._vptr$JavaClass = &off_D77958;
  if ( v34 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v34);
LABEL_67:
  String::~String(v53);
}
// D515B0: using guessed type __int64 (__fastcall *off_D515B0)(safe_jni::JavaClass *__hidden this);
// D515F0: using guessed type __int64 (__fastcall *off_D515F0)();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D78790: using guessed type __int64 (__fastcall *off_D78790)(safe_jni::JavaClass *__hidden this);
// D788E0: using guessed type void (__fastcall *off_D788E0)(std::__assoc_sub_state *__hidden this);
// 11EE960: using guessed type int lastKeyValue;
// 11F70C0: using guessed type _QWORD lastKey[2];
// 11F7228: using guessed type std::mutex `anonymous namespace'::keyValueMutex;

//----- (000000000050C090) ----------------------------------------------------
bool __fastcall Application::existsKeyValue(__int64 a1)
{
  _BOOL4 v2; // w19
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
  if ( !String::equals(lastKey, a1) )
  {
    String::operator=(lastKey, a1);
    titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(a1, v4);
    String::operator=(&lastKeyValue, v4);
    String::~String(v4);
  }
  v2 = lastKeyValue != 0;
  ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
  return v2;
}
// 11EE960: using guessed type int lastKeyValue;
// 11F70C0: using guessed type _QWORD lastKey[2];
// 11F7228: using guessed type std::mutex `anonymous namespace'::keyValueMutex;

//----- (00000000005380D0) ----------------------------------------------------
void __fastcall Application::openURL(__int64 a1)
{
  _QWORD v2[2]; // [xsp+0h] [xbp-20h] BYREF

  String::format(v2, "=>Application::openURL(%s)");
  String::~String(v2);
  titan::com::supercell::titan::ApplicationUtilBase::openURL(a1);
}
// 1088118: using guessed type _DWORD titan_lv1_checksum_bitcode_checksum_read_ranges_range_table[352002];

//----- (000000000055E740) ----------------------------------------------------
char *__usercall Application::getTimestamp@<X0>(__int64 a1@<X8>)
{
  struct tm *v2; // x0
  char s[256]; // [xsp+8h] [xbp-118h] BYREF
  time_t timer; // [xsp+108h] [xbp-18h] BYREF

  timer = __time(0);
  v2 = __gmtime(&timer);
  __strftime(s, 0xFFu, "%Y-%m-%d %T", v2);
  return String::String(a1, s);
}

//----- (000000000056AF94) ----------------------------------------------------
__int64 Application::appTrackingCanTrackUser()
{
  return 1;
}

//----- (0000000000586BE8) ----------------------------------------------------
__int64 __fastcall Application::removeKeyValue(__int64 a1)
{
  ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
  if ( String::equals(lastKey, a1) )
    String::operator=(&lastKeyValue, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
  titan::com::supercell::titan::ApplicationUtilBase::removeKeyValue(a1);
  return ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
}
// 11EE960: using guessed type int lastKeyValue;
// 11F70C0: using guessed type _QWORD lastKey[2];
// 11F7228: using guessed type std::mutex `anonymous namespace'::keyValueMutex;

//----- (00000000005D52A8) ----------------------------------------------------
__int64 __usercall Application::getKeyValue@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
  if ( String::equals(lastKey, a1) )
    String::String(a2, &lastKeyValue);
  else
    titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(a1, a2);
  return ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
}
// 11EE960: using guessed type int lastKeyValue;
// 11F70C0: using guessed type _QWORD lastKey[2];
// 11F7228: using guessed type std::mutex `anonymous namespace'::keyValueMutex;

//----- (00000000005ED3F8) ----------------------------------------------------
void __usercall Application::getNetworkInterfaceInfo(_QWORD *a1@<X8>)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
}

//----- (000000000060BFA8) ----------------------------------------------------
void Application::checkAppLicense()
{
  _BYTE v0[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v1[16]; // [xsp+10h] [xbp-20h] BYREF

  if ( g_androidAppStore == 2 && !Application::checkAppLicense(void)::bLicenseCheckStarted )
  {
    String::String(v1, "app_licensing_feature_not_declared");
    String::String(v0, "app_licensing_feature_not_declared");
    String::operator=(&sm_appLicensingSignature, v1);
    String::operator=(&sm_appLicensingSignedData, v0);
    String::~String(v0);
    String::~String(v1);
    Application::checkAppLicense(void)::bLicenseCheckStarted = 1;
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F6620: using guessed type char Application::checkAppLicense(void)::bLicenseCheckStarted;

//----- (00000000006143E0) ----------------------------------------------------
__int64 __fastcall Application::setAppLicensingSignature(__int64 a1, __int64 a2)
{
  String::operator=(&sm_appLicensingSignature, a1);
  return String::operator=(&sm_appLicensingSignedData, a2);
}

//----- (00000000006284A8) ----------------------------------------------------
__int64 Application::isDeviceVerificationNeeded()
{
  return deviceVerificationEnabled;
}
// 11F66F9: using guessed type char deviceVerificationEnabled;

//----- (0000000000634878) ----------------------------------------------------
void Application::showKunlunExitScreen()
{
  if ( (g_androidAppStore - 3) < 0x18
    || g_androidAppStore <= 0x28 && ((1LL << g_androidAppStore) & 0x1D3C0000000LL) != 0 )
  {
    titan::com::supercell::titan::ApplicationUtilBase::showKunlunExitScreen();
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000662434) ----------------------------------------------------
bool __fastcall Application::canOpenURL(__int64 a1)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return titan::com::supercell::titan::ApplicationUtilBase::canOpenURL(a1);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000686C24) ----------------------------------------------------
char *__usercall Application::getInstantAppCookie@<X0>(_QWORD *a1@<X8>)
{
  if ( g_androidAppStore == 35 || g_androidAppStore == 2 )
    return titan::com::supercell::titan::TitanInstantApps::getCookie(a1);
  else
    return String::String(a1, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000006A24B0) ----------------------------------------------------
char *__usercall Application::getAppVersion@<X0>(__int64 a1@<X8>)
{
  unsigned __int8 v1; // w9
  __int64 v2; // x0
  int v5; // w8

  v1 = atomic_load(&`guard variable for'Application::getAppVersion(void)::appVersion);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v5 = ____cxa_guard_acquire(&`guard variable for'Application::getAppVersion(void)::appVersion);
    v2 = a1;
    if ( v5 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getAppVersion(Application::getAppVersion(void)::appVersion);
      ____cxa_atexit(String::~String, Application::getAppVersion(void)::appVersion, &_dso_handle_const);
      ____cxa_guard_release(&`guard variable for'Application::getAppVersion(void)::appVersion);
      v2 = a1;
    }
  }
  return String::String(v2, Application::getAppVersion(void)::appVersion);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F6CA8: using guessed type _QWORD Application::getAppVersion(void)::appVersion[2];
// 11F7038: using guessed type char `guard variable for'Application::getAppVersion(void)::appVersion;

//----- (00000000006A90D8) ----------------------------------------------------
__int64 Application::getMainOpenGLContext()
{
  return Application::s_pOpenGLContext;
}
// 11F2E80: using guessed type __int64 Application::s_pOpenGLContext;

//----- (00000000006AA3B0) ----------------------------------------------------
void *Application::getAppLicensingSignedData()
{
  return &sm_appLicensingSignedData;
}

//----- (000000000072596C) ----------------------------------------------------
void __fastcall Application::setKeepScreenOn(char a1)
{
  titan::com::supercell::titan::ApplicationUtilBase::setKeepScreenOn(a1 & 1);
}

//----- (000000000075DB80) ----------------------------------------------------
char *__usercall Application::getDeviceType@<X0>(_QWORD *a1@<X8>)
{
  int v2; // w2
  char v4[92]; // [xsp+4h] [xbp-6Ch] BYREF

  v2 = ____system_property_get("ro.product.model", v4);
  if ( v2 <= 0 && (v2 = ____system_property_get("ro.product.name", v4), v2 < 0) )
    return String::String(a1);
  else
    return String::String(a1, v4, v2);
}
// 1817A0: using guessed type __int64 __fastcall ____system_property_get(_QWORD, _QWORD);

//----- (0000000000766F98) ----------------------------------------------------
__int64 Application::getResidentTaskMemory()
{
  return 0;
}

//----- (00000000007C0B0C) ----------------------------------------------------
bool Application::getAdvertiserTrackingEnabled()
{
  return (LogicDefines::isChineseBuild() & 1) == 0
      && titan::com::supercell::titan::ApplicationUtil::getAdvertiserTrackingEnabled();
}

//----- (00000000007DEAE8) ----------------------------------------------------
void *Application::getAppLicensingSignature()
{
  return &sm_appLicensingSignature;
}

//----- (00000000008A6CFC) ----------------------------------------------------
void __fastcall Application::setKunlunPlayerInfo(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        char a6,
        char a7)
{
  if ( (g_androidAppStore - 3) < 0x18
    || g_androidAppStore <= 0x28 && ((1LL << g_androidAppStore) & 0x1D3C0000000LL) != 0 )
  {
    titan::com::supercell::titan::ApplicationUtilBase::setKunlunPlayerInfo(a1, a2, a3, a4, a5 & 1, a6 & 1, a7 & 1);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000008B98FC) ----------------------------------------------------
char *__usercall Application::getKunlunSSO@<X0>(_QWORD *a1@<X8>)
{
  if ( (g_androidAppStore - 3) < 0x18
    || g_androidAppStore <= 0x28 && ((1LL << g_androidAppStore) & 0x1D3C0000000LL) != 0 )
  {
    return titan::com::supercell::titan::ApplicationUtilBase::getKunlunSSO(a1);
  }
  else
  {
    return String::String(a1, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000008C2820) ----------------------------------------------------
char *__usercall Application::getIMEI@<X0>(_QWORD *a1@<X8>)
{
  if ( (LogicDefines::isChineseBuild() & 1) != 0 )
    return titan::com::supercell::titan::ApplicationUtilBase::getIMEI(a1);
  else
    return String::String(a1, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
}

//----- (00000000008F16BC) ----------------------------------------------------
__int64 __fastcall Application::storeKeyValue(__int64 a1, __int64 a2)
{
  ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
  if ( String::equals(lastKey, a1) )
    String::operator=(&lastKeyValue, a2);
  titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(a1, a2);
  return ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
}
// 11EE960: using guessed type int lastKeyValue;
// 11F70C0: using guessed type _QWORD lastKey[2];
// 11F7228: using guessed type std::mutex `anonymous namespace'::keyValueMutex;

//----- (0000000000905134) ----------------------------------------------------
char *__usercall Application::getKunlunUID@<X0>(_QWORD *a1@<X8>)
{
  if ( (g_androidAppStore - 3) < 0x18
    || g_androidAppStore <= 0x28 && ((1LL << g_androidAppStore) & 0x1D3C0000000LL) != 0 )
  {
    return titan::com::supercell::titan::ApplicationUtilBase::getKunlunUID(a1);
  }
  else
  {
    return String::String(a1, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000090A9CC) ----------------------------------------------------
_QWORD *__usercall Application::getHostname@<X0>(_QWORD *a1@<X8>)
{
  return String::String(a1);
}

//----- (000000000091E688) ----------------------------------------------------
__int64 __usercall Application::getAdvertiserIDAsync@<X0>(_QWORD *a1@<X8>)
{
  __int64 Instance; // x20
  _QWORD *v3; // x22
  std::__shared_weak_count *v4; // x19
  _QWORD *v5; // x0
  unsigned __int64 *v6; // x23
  void (*v7)(void); // x8
  __int64 v8; // x8
  unsigned __int64 v9; // x8
  __int64 result; // x0
  std::__shared_weak_count *v11; // x20
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x8
  _QWORD *v15; // [xsp+0h] [xbp-70h] BYREF
  unsigned __int64 *v16; // [xsp+8h] [xbp-68h]
  _QWORD v17[4]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD *v18; // [xsp+30h] [xbp-40h]

  Instance = scWorkerPool::getInstance();
  v3 = ___Znwm(0x60u);
  v18 = v17;
  v17[0] = off_D44A10;
  scPackagedTask<std::pair<bool,String>>::scPackagedTask(v3, v17);
  v4 = ___Znwm(0x20u);
  v5 = v18;
  *(v4 + 1) = 0;
  v6 = (v4 + 8);
  *(v4 + 2) = 0;
  *(v4 + 3) = v3;
  *v4 = &off_D7BAE0;
  if ( v17 == v5 )
  {
    v7 = *(*v5 + 32LL);
    goto LABEL_5;
  }
  if ( v5 )
  {
    v7 = *(*v5 + 40LL);
LABEL_5:
    v7();
  }
  v8 = v3[11];
  v3[11] = 0;
  v15 = v3;
  v16 = v4;
  *a1 = v8;
  do
    v9 = __ldxr(v6);
  while ( __stxr(v9 + 1, v6) );
  result = scWorkerPool::insertTask(Instance, &v15);
  v11 = v16;
  if ( v16 )
  {
    v12 = v16 + 1;
    do
      v13 = __ldaxr(v12);
    while ( __stlxr(v13 - 1, v12) );
    if ( !v13 )
    {
      (*(*v11 + 16LL))(v11);
      result = ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v11);
    }
  }
  do
    v14 = __ldaxr(v6);
  while ( __stlxr(v14 - 1, v6) );
  if ( !v14 )
  {
    (*(*v4 + 16LL))(v4);
    return ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
  }
  return result;
}
// D44A10: using guessed type __int64 (__fastcall *off_D44A10[9])();
// D7BAE0: using guessed type _UNKNOWN *off_D7BAE0;

//----- (00000000009449B8) ----------------------------------------------------
void __usercall Application::getUserAgentAsync(_QWORD *a1@<X8>)
{
  __int64 v2; // x0
  unsigned __int64 *v3; // x22
  std::mutex *v4; // x20
  __int64 v5; // x19
  __int64 v6; // x23
  int v7; // w8
  unsigned __int64 v8; // x9
  __int64 v9; // x20
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  std::exception_ptr v12[2]; // [xsp+8h] [xbp-68h] BYREF
  std::exception_ptr v13; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v14[32]; // [xsp+20h] [xbp-50h] BYREF
  std::exception_ptr v15; // [xsp+48h] [xbp-28h] BYREF
  std::error_code v16; // 0:x1.16

  v2 = ___Znwm(0x88u);
  *(v2 + 8) = 0u;
  v3 = (v2 + 8);
  *(v2 + 24) = 0u;
  v4 = (v2 + 24);
  *v2 = &off_D78DE8;
  v5 = v2;
  *(v2 + 40) = 0u;
  *(v2 + 56) = 0u;
  *(v2 + 72) = 0u;
  *(v2 + 88) = 0u;
  *(v2 + 100) = 0u;
  titan::com::supercell::titan::ApplicationUtilBase::getUserAgent(v12);
  ___ZNSt6__ndk15mutex4lockEv(v4);
  if ( (*(v5 + 112) & 1) != 0 )
    goto LABEL_13;
  v6 = *(v5 + 16);
  v13.__ptr_ = 0;
  ___ZNSt13exception_ptrD1Ev(&v13);
  if ( v6 )
    goto LABEL_13;
  String::String(v5 + 120, v12);
  *(v5 + 112) |= 5u;
  ___ZNSt6__ndk118condition_variable10notify_allEv((v5 + 64));
  ___ZNSt6__ndk15mutex6unlockEv(v4);
  String::~String(v12);
  *a1 = v5;
  ___ZNSt6__ndk15mutex4lockEv(v4);
  v7 = *(v5 + 112);
  if ( (v7 & 2) != 0 )
LABEL_13:
    __abort();
  do
    v8 = __ldxr(v3);
  while ( __stxr(v8 + 1, v3) );
  *(v5 + 112) = v7 | 2;
  ___ZNSt6__ndk15mutex6unlockEv(v4);
  if ( (*(v5 + 112) & 1) == 0 )
  {
    v9 = *(v5 + 16);
    v15.__ptr_ = 0;
    ___ZNSt13exception_ptrD1Ev(&v15);
    if ( !v9 && *v3 >= 1 )
    {
      v16.__cat_ = ___ZNSt6__ndk115future_categoryEv();
      *&v16.__val_ = 4;
      ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(v14, v16);
      __abort();
    }
  }
  v10 = (v5 + 8);
  do
    v11 = __ldaxr(v10);
  while ( __stlxr(v11 - 1, v10) );
  if ( !v11 )
    (*(*v5 + 16LL))(v5);
}
// D78DE8: using guessed type void (__fastcall *off_D78DE8)(std::__assoc_sub_state *__hidden this);

//----- (0000000000955654) ----------------------------------------------------
__int64 Application::getTotalSystemMemory()
{
  unsigned __int8 v0; // w9

  v0 = atomic_load(&`guard variable for'Application::getTotalSystemMemory(void)::totalMemory);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'Application::getTotalSystemMemory(void)::totalMemory) )
  {
    Application::getTotalSystemMemory(void)::totalMemory = titan::com::supercell::titan::ApplicationUtilBase::getTotalMemory();
    ____cxa_guard_release(&`guard variable for'Application::getTotalSystemMemory(void)::totalMemory);
  }
  return Application::getTotalSystemMemory(void)::totalMemory;
}
// 11EFDE0: using guessed type char `guard variable for'Application::getTotalSystemMemory(void)::totalMemory;
// 1202610: using guessed type unsigned int Application::getTotalSystemMemory(void)::totalMemory;

//----- (0000000000959CAC) ----------------------------------------------------
char *__usercall Application::getKunlunPI@<X0>(_QWORD *a1@<X8>)
{
  if ( (g_androidAppStore - 3) < 0x18
    || g_androidAppStore <= 0x28 && ((1LL << g_androidAppStore) & 0x1D3C0000000LL) != 0 )
  {
    return titan::com::supercell::titan::ApplicationUtilBase::getKunlunPI(a1);
  }
  else
  {
    return String::String(a1, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14361);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000096EE6C) ----------------------------------------------------
void Application::changeKunlunAccount()
{
  __int64 v0; // x19

  if ( (g_androidAppStore - 3) < 0x18
    || g_androidAppStore <= 0x28 && ((1LL << g_androidAppStore) & 0x1D3C0000000LL) != 0 )
  {
    v0 = AndroidMain::s_instance;
    if ( !AndroidMain::s_instance )
    {
      v0 = ___Znwm(0xA0u);
      AndroidMain::AndroidMain(v0);
      AndroidMain::s_instance = v0;
    }
    *(v0 + 64) = 1;
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;

//----- (00000000009BEFBC) ----------------------------------------------------
void __usercall Application::convertDeviceLanguageToGameLanguageCode(__int64 a1@<X0>, int *a2@<X8>)
{
  int v3; // w0
  char *v4; // x20
  int v5[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v6[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v7[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v8[16]; // [xsp+38h] [xbp-48h] BYREF
  _DWORD v9[4]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v10; // [xsp+58h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::toUpperCase(a1, v8);
  String::String(v7, "_");
  String::String(v6, "-");
  String::replace(v8, v7, v6, v9);
  String::~String(v6);
  String::~String(v7);
  String::~String(v8);
  String::String(a2, v9);
  v3 = String::indexOf(v9, "-");
  if ( v3 != -1 )
  {
    String::substring(v9, 0, v3, v5);
    String::operator=(a2, v5);
    String::~String(v5);
  }
  if ( String::equalsIgnoreCase(a2, "BR") )
  {
    v4 = "PT";
LABEL_8:
    String::operator=(a2, v4);
    goto LABEL_9;
  }
  if ( String::equalsIgnoreCase(a2, "NB") || String::equalsIgnoreCase(a2, "NN") )
  {
    v4 = "NO";
    goto LABEL_8;
  }
  if ( String::equalsIgnoreCase(a2, "JA") )
  {
    v4 = "JP";
    goto LABEL_8;
  }
  if ( String::equalsIgnoreCase(a2, "ZH") )
  {
    if ( String::equalsIgnoreCase(v9, "ZH-TW") )
    {
      v4 = "CNT";
    }
    else
    {
      v4 = "CNT";
      if ( !String::equalsIgnoreCase(v9, "ZH-HK") && !String::startsWith(v9, "ZH-HANT") )
        v4 = "CN";
    }
    goto LABEL_8;
  }
  if ( String::equalsIgnoreCase(a2, "KO") || String::equalsIgnoreCase(a2, "KOR") )
  {
    v4 = "KR";
    goto LABEL_8;
  }
  if ( String::equalsIgnoreCase(a2, "IN") )
  {
    v4 = "ID";
    goto LABEL_8;
  }
  if ( String::equalsIgnoreCase(a2, "IW") || String::equalsIgnoreCase(a2, "HEB") )
  {
    v4 = "HE";
    goto LABEL_8;
  }
LABEL_9:
  String::~String(v9);
}
