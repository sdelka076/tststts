//
// Group: ApplicationgetReferrerValuesvoidInstallReferrerListener
// Total functions: 4
//

//----- (00000000002BBFF4) ----------------------------------------------------
void __fastcall Application::getReferrerValues(void)::InstallReferrerListener::onInstallReferrerSetupFinished(
        safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient *a1,
        int a2)
{
  char *v4; // x1
  jobject instance; // x21
  __int64 v6; // x22
  int v7; // w9
  __int128 v8; // q0
  _BYTE v9[16]; // [xsp+0h] [xbp-E0h] BYREF
  _QWORD v10[2]; // [xsp+10h] [xbp-D0h] BYREF
  _BYTE v11[16]; // [xsp+20h] [xbp-C0h] BYREF
  _BYTE v12[16]; // [xsp+30h] [xbp-B0h] BYREF
  _BYTE v13[16]; // [xsp+40h] [xbp-A0h] BYREF
  _QWORD v14[2]; // [xsp+50h] [xbp-90h] BYREF
  _BYTE v15[16]; // [xsp+60h] [xbp-80h] BYREF
  int v16[4]; // [xsp+70h] [xbp-70h] BYREF
  safe_jni_generated::com::android::installreferrer::api::ReferrerDetails v17; // [xsp+80h] [xbp-60h] BYREF
  int v18[4]; // [xsp+90h] [xbp-50h] BYREF
  __int128 v19; // [xsp+A0h] [xbp-40h]
  bool v20; // [xsp+B0h] [xbp-30h]
  std::exception_ptr v21; // [xsp+B8h] [xbp-28h] BYREF

  String::String(v18);
  if ( safe_jni::static_property<safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::InstallReferrerResponse,int>::operator int(&safe_jni_generated::com::android::installreferrer::api::InstallReferrerClient::InstallReferrerResponse::OK.fieldName) == a2 )
  {
    ___ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient18getInstallReferrerEv(a1 + 2);
    ___ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails18getInstallReferrerEv(&v17);
    String::operator=(v18, v16);
    String::~String(v16);
    *&v19 = ___ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails32getReferrerClickTimestampSecondsEv(&v17);
    *(&v19 + 1) = ___ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails31getInstallBeginTimestampSecondsEv(&v17);
    v20 = ___ZN18safe_jni_generated3com7android15installreferrer3api15ReferrerDetails25getGooglePlayInstantParamEv(&v17);
    String::String(v15, "PLAY_REFERRER_INSTALL_TIME");
    String::valueOf(*(&v19 + 1), v14);
    ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
    if ( String::equals(lastKey, v15) )
      String::operator=(&lastKeyValue, v14);
    titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(v15, v14);
    ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
    String::~String(v14);
    String::~String(v15);
    String::String(v13, "PLAY_REFERRER_INSTANT_APP_LAUNCHED");
    if ( v20 )
      v4 = "1";
    else
      v4 = "0";
    String::String(v12, v4);
    ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
    if ( String::equals(lastKey, v13) )
      String::operator=(&lastKeyValue, v12);
    titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(v13, v12);
    ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
    String::~String(v12);
    String::~String(v13);
    String::String(v11, "PLAY_REFERRER_REFERRER_CLICK_TIME");
    String::valueOf(v19, v10);
    ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
    if ( String::equals(lastKey, v11) )
      String::operator=(&lastKeyValue, v10);
    titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(v11, v10);
    ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
    String::~String(v10);
    String::~String(v11);
    String::String(v9, "PLAY_REFERRER_REFERRER_URL");
    ___ZNSt6__ndk15mutex4lockEv(&`anonymous namespace'::keyValueMutex);
    if ( String::equals(lastKey, v9) )
      String::operator=(&lastKeyValue, v18);
    titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(v9, v18);
    ___ZNSt6__ndk15mutex6unlockEv(&`anonymous namespace'::keyValueMutex);
    String::~String(v9);
    v17._vptr$JavaClass = &off_D77958;
    if ( v17._instance )
      ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v17._instance);
  }
  ___ZN18safe_jni_generated3com7android15installreferrer3api21InstallReferrerClient13endConnectionEv(a1 + 2);
  instance = a1[1]._instance;
  if ( !instance
    || (___ZNSt6__ndk15mutex4lockEv(&instance[24]), (instance[112].gap0 & 1) != 0)
    || (v21.__ptr_ = 0, v6 = *&instance[16].gap0, ___ZNSt13exception_ptrD1Ev(&v21), v6) )
  {
    __abort();
  }
  String::String(&instance[120], v18);
  v7 = *&instance[112].gap0;
  v8 = v19;
  instance[152].gap0 = v20;
  *&instance[136].gap0 = v8;
  *&instance[112].gap0 = v7 | 5;
  ___ZNSt6__ndk118condition_variable10notify_allEv(&instance[64]);
  ___ZNSt6__ndk15mutex6unlockEv(&instance[24]);
  (*(a1->_vptr$JavaClass + 2))(a1);
  String::~String(v18);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// 11EE960: using guessed type int lastKeyValue;
// 11F70C0: using guessed type _QWORD lastKey[2];
// 11F7228: using guessed type std::mutex `anonymous namespace'::keyValueMutex;

//----- (00000000006E3E4C) ----------------------------------------------------
void __fastcall Application::getReferrerValues(void)::InstallReferrerListener::~InstallReferrerListener(_QWORD *a1)
{
  Application::getReferrerValues(void)::InstallReferrerListener::~InstallReferrerListener(a1);
  ___ZdlPv(a1);
}

//----- (00000000007C4C64) ----------------------------------------------------
void __fastcall Application::getReferrerValues(void)::InstallReferrerListener::onInstallReferrerServiceDisconnected(
        _QWORD *a1)
{
  __int64 v2; // x21
  __int64 v3; // x22
  int v4; // w9
  __int128 v5; // q0
  _QWORD v6[2]; // [xsp+0h] [xbp-50h] BYREF
  __int128 v7; // [xsp+10h] [xbp-40h]
  char v8; // [xsp+20h] [xbp-30h]
  std::exception_ptr v9; // [xsp+28h] [xbp-28h] BYREF

  String::String(v6);
  v2 = a1[3];
  if ( !v2
    || (___ZNSt6__ndk15mutex4lockEv((v2 + 24)), (*(v2 + 112) & 1) != 0)
    || (v9.__ptr_ = 0, v3 = *(v2 + 16), ___ZNSt13exception_ptrD1Ev(&v9), v3) )
  {
    __abort();
  }
  String::String(v2 + 120, v6);
  v4 = *(v2 + 112);
  v5 = v7;
  *(v2 + 152) = v8;
  *(v2 + 136) = v5;
  *(v2 + 112) = v4 | 5;
  ___ZNSt6__ndk118condition_variable10notify_allEv((v2 + 64));
  ___ZNSt6__ndk15mutex6unlockEv((v2 + 24));
  (*(*a1 + 16LL))(a1);
  String::~String(v6);
}

//----- (00000000008796AC) ----------------------------------------------------
void __fastcall Application::getReferrerValues(void)::InstallReferrerListener::~InstallReferrerListener(_QWORD *a1)
{
  _jobject *v2; // x0
  __int64 v3; // x0
  __int64 v4; // x21
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9
  _jobject *v7; // x0
  __int64 v8; // [xsp+0h] [xbp-40h] BYREF
  std::exception_ptr v9; // [xsp+28h] [xbp-18h] BYREF
  std::error_code v10; // 0:x1.16

  v2 = a1[5];
  *a1 = &off_D515B0;
  a1[2] = &off_D515F0;
  a1[4] = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  v3 = a1[3];
  if ( v3 )
  {
    if ( (*(v3 + 112) & 1) == 0 )
    {
      v9.__ptr_ = 0;
      v4 = *(v3 + 16);
      ___ZNSt13exception_ptrD1Ev(&v9);
      v3 = a1[3];
      if ( !v4 && *(v3 + 8) >= 1 )
      {
        v10.__cat_ = ___ZNSt6__ndk115future_categoryEv();
        *&v10.__val_ = 4;
        ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(&v8, v10);
        __abort();
      }
    }
    v5 = (v3 + 8);
    do
      v6 = __ldaxr(v5);
    while ( __stlxr(v6 - 1, v5) );
    if ( !v6 )
      (*(*v3 + 16LL))(v3);
  }
  v7 = a1[1];
  *a1 = &off_D77958;
  if ( v7 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v7);
}
// D515B0: using guessed type __int64 (__fastcall *off_D515B0)(safe_jni::JavaClass *__hidden this);
// D515F0: using guessed type __int64 (__fastcall *off_D515F0)();
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
