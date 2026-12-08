//
// Group: titancomsupercelltitanGameApp
// Total functions: 24
//

//----- (00000000001A2A5C) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan7GameAppC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::GameApp::GameApp(_QWORD *a1, _jobject *a2)
{
  JNIEnv *JniEnvEv; // x21
  jobjectRefType v5; // w0
  __int64 v6; // x0
  __int64 result; // x0

  *a1 = &off_D77958;
  a1[1] = 0;
  if ( !a2 )
  {
    v6 = 0;
    goto LABEL_9;
  }
  JniEnvEv = ___ZN8safe_jni9GetJniEnvEv();
  v5 = JniEnvEv->functions->GetObjectRefType(JniEnvEv, a2);
  switch ( v5 )
  {
    case jobjectRefType::JNIWeakGlobalRefType:
      v6 = JniEnvEv->functions->NewWeakGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNIGlobalRefType:
      v6 = JniEnvEv->functions->NewGlobalRef(JniEnvEv, a2);
      goto LABEL_9;
    case jobjectRefType::JNILocalRefType:
      v6 = JniEnvEv->functions->NewLocalRef(JniEnvEv, a2);
LABEL_9:
      a1[1] = v6;
      break;
  }
  result = (**a1)(a1);
  *a1 = &off_D77D70;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D77D70: using guessed type __int64 (__fastcall *off_D77D70)(safe_jni::JavaClass *__hidden this);

//----- (00000000001A7078) ----------------------------------------------------
bool titan::com::supercell::titan::GameApp::isPlayingUserMusic()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::isPlayingUserMusic(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::isPlayingUserMusic(void)::method) )
  {
    titan::com::supercell::titan::GameApp::isPlayingUserMusic(void)::method = "isPlayingUserMusic";
    qword_11F3378 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::isPlayingUserMusic(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::GameApp,bool>::operator()<>(&titan::com::supercell::titan::GameApp::isPlayingUserMusic(void)::method);
}
// 11F3370: using guessed type __int64 titan::com::supercell::titan::GameApp::isPlayingUserMusic(void)::method;
// 11F3378: using guessed type __int64;
// 11F6B88: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::isPlayingUserMusic(void)::method;

//----- (00000000001B94F4) ----------------------------------------------------
__int64 __fastcall titan::com::supercell::titan::GameApp::createNotification(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  unsigned __int8 v11; // w8
  unsigned int v19; // w19
  _BYTE v22[16]; // [xsp+28h] [xbp-D8h] BYREF
  _BYTE v23[16]; // [xsp+38h] [xbp-C8h] BYREF
  _BYTE v24[16]; // [xsp+48h] [xbp-B8h] BYREF
  _BYTE v25[16]; // [xsp+58h] [xbp-A8h] BYREF
  _BYTE v26[16]; // [xsp+68h] [xbp-98h] BYREF
  _BYTE v27[16]; // [xsp+78h] [xbp-88h] BYREF
  _BYTE v28[16]; // [xsp+88h] [xbp-78h] BYREF
  _BYTE v29[24]; // [xsp+98h] [xbp-68h] BYREF

  v11 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::createNotification(String const&,String const&,int,long,int,String const&,String const&,String const&,String const&,String const&,String const&)::method);
  if ( (v11 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::createNotification(String const&,String const&,int,long,int,String const&,String const&,String const&,String const&,String const&,String const&)::method) )
  {
    titan::com::supercell::titan::GameApp::createNotification(String const&,String const&,int,long,int,String const&,String const&,String const&,String const&,String const&,String const&)::method = "createNotification";
    qword_11F6C08 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::createNotification(String const&,String const&,int,long,int,String const&,String const&,String const&,String const&,String const&,String const&)::method);
  }
  String::String(v29, a1);
  String::String(v28, a2);
  String::String(v27, a6);
  String::String(v26, a7);
  String::String(v25, a8);
  String::String(v24, a9);
  String::String(v23, a10);
  String::String(v22, a11);
  v19 = safe_jni::static_function<titan::com::supercell::titan::GameApp,int>::operator()<String,String,int,long,int,String,String,String,String,String,String>(
          &titan::com::supercell::titan::GameApp::createNotification(String const&,String const&,int,long,int,String const&,String const&,String const&,String const&,String const&,String const&)::method,
          v29,
          v28,
          a3,
          a4,
          a5,
          v27,
          v26,
          v25,
          v24,
          v23,
          v22);
  String::~String(v22);
  String::~String(v23);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  String::~String(v27);
  String::~String(v28);
  String::~String(v29);
  return v19;
}
// 11F0A60: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::createNotification(String const&,String const&,int,long,int,String const&,String const&,String const&,String const&,String const&,String const&)::method;
// 11F6C00: using guessed type __int64 titan::com::supercell::titan::GameApp::createNotification(String const&,String const&,int,long,int,String const&,String const&,String const&,String const&,String const&,String const&)::method;
// 11F6C08: using guessed type __int64;

//----- (0000000000221D6C) ----------------------------------------------------
void titan::com::supercell::titan::GameApp::cancelAllNotifications()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::cancelAllNotifications(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::cancelAllNotifications(void)::method) )
  {
    titan::com::supercell::titan::GameApp::cancelAllNotifications(void)::method = "cancelAllNotifications";
    unk_120ACC8 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::cancelAllNotifications(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::GameApp,void>::operator()<>(&titan::com::supercell::titan::GameApp::cancelAllNotifications(void)::method);
}
// 11F32A0: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::cancelAllNotifications(void)::method;

//----- (000000000027F928) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GameApp::runInUiThreadFromCpp(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  __int64 v3; // x2
  int v4; // w8
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::runInUiThreadFromCpp(long)::method);
  v3 = a2;
  if ( (v2 & 1) == 0 )
  {
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::runInUiThreadFromCpp(long)::method);
    v3 = a2;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::GameApp::runInUiThreadFromCpp(long)::method = "runInUiThreadFromCpp";
      qword_11F0708 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::runInUiThreadFromCpp(long)::method);
      v3 = a2;
      a1 = v6;
    }
  }
  safe_jni::function<titan::com::supercell::titan::GameApp,void>::operator()<long>(
    &titan::com::supercell::titan::GameApp::runInUiThreadFromCpp(long)::method,
    *(a1 + 8),
    v3);
}
// 11F0700: using guessed type __int64 titan::com::supercell::titan::GameApp::runInUiThreadFromCpp(long)::method;
// 11F0708: using guessed type __int64;
// 11F3358: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::runInUiThreadFromCpp(long)::method;

//----- (000000000028F84C) ----------------------------------------------------
void __usercall titan::com::supercell::titan::GameApp::getDisplayModes(__int64 a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v2; // w0
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::getDisplayModes(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::getDisplayModes(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::GameApp::getDisplayModes(void)::method = "getDisplayModes";
      qword_11F6A88 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::getDisplayModes(void)::method);
      a1 = v3;
    }
  }
  safe_jni::static_function<titan::com::supercell::titan::GameApp,std::vector<titan::android::view::Display::Mode>>::operator()<>(
    &titan::com::supercell::titan::GameApp::getDisplayModes(void)::method,
    a1);
}
// 11F6A80: using guessed type __int64 titan::com::supercell::titan::GameApp::getDisplayModes(void)::method;
// 11F6A88: using guessed type __int64;
// 12025F8: using guessed type __guard `guard variable for'titan::com::supercell::titan::GameApp::getDisplayModes(void)::method;

//----- (000000000038EB1C) ----------------------------------------------------
void titan::com::supercell::titan::GameApp::vibrateDevice()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::vibrateDevice(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::vibrateDevice(void)::method) )
  {
    titan::com::supercell::titan::GameApp::vibrateDevice(void)::method = "vibrateDevice";
    qword_11F3258 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::vibrateDevice(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::GameApp,void>::operator()<>(&titan::com::supercell::titan::GameApp::vibrateDevice(void)::method);
}
// 11F3250: using guessed type __int64 titan::com::supercell::titan::GameApp::vibrateDevice(void)::method;
// 11F3258: using guessed type __int64;
// 11F7AA0: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::vibrateDevice(void)::method;

//----- (00000000005818D0) ----------------------------------------------------
void titan::com::supercell::titan::GameApp::openNotificationSettings()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::openNotificationSettings(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::openNotificationSettings(void)::method) )
  {
    titan::com::supercell::titan::GameApp::openNotificationSettings(void)::method = "openNotificationSettings";
    qword_11F6D88 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::openNotificationSettings(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::GameApp,void>::operator()<>(&titan::com::supercell::titan::GameApp::openNotificationSettings(void)::method);
}
// 11F6D80: using guessed type __int64 titan::com::supercell::titan::GameApp::openNotificationSettings(void)::method;
// 11F6D88: using guessed type __int64;
// 11F6F90: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::openNotificationSettings(void)::method;

//----- (0000000000596104) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::GameApp::getAPKPath@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::getAPKPath(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::getAPKPath(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::GameApp::getAPKPath(void)::method = "getAPKPath";
      qword_11F6C38 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::getAPKPath(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::GameApp,String>::operator()<>(
           &titan::com::supercell::titan::GameApp::getAPKPath(void)::method,
           a1);
}
// 11F6C30: using guessed type __int64 titan::com::supercell::titan::GameApp::getAPKPath(void)::method;
// 11F6C38: using guessed type __int64;
// 11FBC80: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::getAPKPath(void)::method;

//----- (0000000000697F18) ----------------------------------------------------
bool __fastcall titan::com::supercell::titan::GameApp::initNovaSdk(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v3; // w8
  __int64 v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::initNovaSdk(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::initNovaSdk(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::GameApp::initNovaSdk(void)::method = "initNovaSdk";
      qword_11FC108 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::initNovaSdk(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::GameApp,bool>::operator()<>(
           &titan::com::supercell::titan::GameApp::initNovaSdk(void)::method,
           *(a1 + 8));
}
// 11F6928: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::initNovaSdk(void)::method;
// 11FC100: using guessed type __int64 titan::com::supercell::titan::GameApp::initNovaSdk(void)::method;
// 11FC108: using guessed type __int64;

//----- (00000000006A8008) ----------------------------------------------------
bool titan::com::supercell::titan::GameApp::isEmulator()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::isEmulator(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::isEmulator(void)::method) )
  {
    titan::com::supercell::titan::GameApp::isEmulator(void)::method = "isEmulator";
    qword_11FD690 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::isEmulator(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::GameApp,bool>::operator()<>(&titan::com::supercell::titan::GameApp::isEmulator(void)::method);
}
// 11F0988: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::isEmulator(void)::method;
// 11FD688: using guessed type __int64 titan::com::supercell::titan::GameApp::isEmulator(void)::method;
// 11FD690: using guessed type __int64;

//----- (00000000006AA7E4) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GameApp::hapticFeedback(unsigned int a1)
{
  unsigned __int8 v1; // w8
  unsigned int v2; // w1
  int v3; // w0

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::hapticFeedback(int)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::hapticFeedback(int)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::GameApp::hapticFeedback(int)::method = "hapticFeedback";
      qword_11F7408 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::hapticFeedback(int)::method);
      v2 = a1;
    }
  }
  safe_jni::static_function<titan::com::supercell::titan::GameApp,void>::operator()<int>(
    &titan::com::supercell::titan::GameApp::hapticFeedback(int)::method,
    v2);
}
// 11F2BB0: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::hapticFeedback(int)::method;
// 11F7400: using guessed type __int64 titan::com::supercell::titan::GameApp::hapticFeedback(int)::method;
// 11F7408: using guessed type __int64;

//----- (00000000006B6C00) ----------------------------------------------------
__int64 __usercall titan::com::supercell::titan::GameApp::getWindowManager@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::getWindowManager(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::getWindowManager(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::GameApp::getWindowManager(void)::method = "getWindowManager";
      qword_11F3728 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::getWindowManager(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::GameApp,titan::android::view::WindowManager>::operator()<>(
           &titan::com::supercell::titan::GameApp::getWindowManager(void)::method,
           *(a1 + 8),
           a2);
}
// 11F3720: using guessed type __int64 titan::com::supercell::titan::GameApp::getWindowManager(void)::method;
// 11F3728: using guessed type __int64;

//----- (00000000006C3B64) ----------------------------------------------------
__int64 __usercall titan::com::supercell::titan::GameApp::getCurrentDisplayMode@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::getCurrentDisplayMode(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::getCurrentDisplayMode(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::GameApp::getCurrentDisplayMode(void)::method = "getCurrentDisplayMode";
      qword_11EF308 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::getCurrentDisplayMode(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::GameApp,titan::android::view::Display::Mode>::operator()<>(
           &titan::com::supercell::titan::GameApp::getCurrentDisplayMode(void)::method,
           a1);
}
// 11EF300: using guessed type __int64 titan::com::supercell::titan::GameApp::getCurrentDisplayMode(void)::method;
// 11EF308: using guessed type __int64;
// 11F00B8: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::getCurrentDisplayMode(void)::method;

//----- (00000000007291C0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GameApp::setDisplayMode(unsigned int a1)
{
  unsigned __int8 v1; // w8
  unsigned int v2; // w1
  int v3; // w0

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::setDisplayMode(int)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::setDisplayMode(int)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::GameApp::setDisplayMode(int)::method = "setDisplayMode";
      qword_11F72B8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::setDisplayMode(int)::method);
      v2 = a1;
    }
  }
  safe_jni::static_function<titan::com::supercell::titan::GameApp,void>::operator()<int>(
    &titan::com::supercell::titan::GameApp::setDisplayMode(int)::method,
    v2);
}
// 11F3808: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::setDisplayMode(int)::method;
// 11F72B0: using guessed type __int64 titan::com::supercell::titan::GameApp::setDisplayMode(int)::method;
// 11F72B8: using guessed type __int64;

//----- (000000000072AF60) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GameApp::testDeviceIntegrity(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x8
  const void *v3; // x20
  size_t v4; // x19
  char *v5; // x0
  char *v6; // x21
  __int64 v7; // x19
  int v8; // w8
  void *v9; // [xsp+8h] [xbp-38h] BYREF
  void *v10; // [xsp+10h] [xbp-30h]
  char *v11; // [xsp+18h] [xbp-28h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::testDeviceIntegrity(std::vector<std::byte> const&)::method);
  if ( (v1 & 1) == 0 )
  {
    v7 = a1;
    v8 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::testDeviceIntegrity(std::vector<std::byte> const&)::method);
    a1 = v7;
    if ( v8 )
    {
      titan::com::supercell::titan::GameApp::testDeviceIntegrity(std::vector<std::byte> const&)::method = "testDeviceIntegrity";
      qword_11FBD38 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::testDeviceIntegrity(std::vector<std::byte> const&)::method);
      a1 = v7;
    }
  }
  v10 = 0;
  v11 = 0;
  v9 = 0;
  v3 = *a1;
  v2 = *(a1 + 8);
  v4 = v2 - *a1;
  if ( v2 != *a1 )
  {
    if ( (v4 & 0x8000000000000000LL) != 0 )
      __abort();
    v5 = ___Znwm(v2 - *a1);
    v6 = &v5[v4];
    v11 = &v5[v4];
    v9 = v5;
    __memcpy(v5, v3, v4);
    v10 = v6;
  }
  safe_jni::static_function<titan::com::supercell::titan::GameApp,void>::operator()<std::vector<std::byte>>(
    &titan::com::supercell::titan::GameApp::testDeviceIntegrity(std::vector<std::byte> const&)::method,
    &v9);
  if ( v9 )
  {
    v10 = v9;
    ___ZdlPv(v9);
  }
}
// 11EFE90: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::testDeviceIntegrity(std::vector<std::byte> const&)::method;
// 11FBD30: using guessed type __int64 titan::com::supercell::titan::GameApp::testDeviceIntegrity(std::vector<std::byte> const&)::method;
// 11FBD38: using guessed type __int64;

//----- (00000000007BAE6C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GameApp::beforeLogicCallback(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::beforeLogicCallback(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::beforeLogicCallback(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::GameApp::beforeLogicCallback(void)::method = "beforeLogicCallback";
      unk_120AA40 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::beforeLogicCallback(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::GameApp,void>::operator()<>(
    &titan::com::supercell::titan::GameApp::beforeLogicCallback(void)::method,
    *(a1 + 8));
}
// 1201BA8: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::beforeLogicCallback(void)::method;

//----- (00000000008708B4) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GameApp::requestFinish(__int64 a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  __int64 v3; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::requestFinish(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::requestFinish(void)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::GameApp::requestFinish(void)::method = "requestFinish";
      qword_11F3278 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::requestFinish(void)::method);
      a1 = v3;
    }
  }
  safe_jni::function<titan::com::supercell::titan::GameApp,void>::operator()<>(
    &titan::com::supercell::titan::GameApp::requestFinish(void)::method,
    *(a1 + 8));
}
// 11F3270: using guessed type __int64 titan::com::supercell::titan::GameApp::requestFinish(void)::method;
// 11F3278: using guessed type __int64;
// 11F69E8: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::requestFinish(void)::method;

//----- (000000000087A06C) ----------------------------------------------------
__int64 __usercall titan::com::supercell::titan::GameApp::getView@<X0>(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  int v4; // w9
  _QWORD *v5; // [xsp+0h] [xbp-10h]
  __int64 v6; // [xsp+8h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::getView(void)::method);
  if ( (v2 & 1) == 0 )
  {
    v5 = a2;
    v6 = a1;
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::getView(void)::method);
    a2 = v5;
    a1 = v6;
    if ( v4 )
    {
      titan::com::supercell::titan::GameApp::getView(void)::method = "getView";
      qword_11EE728 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::getView(void)::method);
      a2 = v5;
      a1 = v6;
    }
  }
  return safe_jni::function<titan::com::supercell::titan::GameApp,titan::com::supercell::titan::GL2JNISurfaceView>::operator()<>(
           &titan::com::supercell::titan::GameApp::getView(void)::method,
           *(a1 + 8),
           a2);
}
// 11EE720: using guessed type __int64 titan::com::supercell::titan::GameApp::getView(void)::method;
// 11EE728: using guessed type __int64;
// 11EEF88: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::getView(void)::method;

//----- (000000000088E854) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GameApp::cancelNotification(unsigned int a1)
{
  unsigned __int8 v1; // w8
  unsigned int v2; // w1
  int v3; // w0

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::cancelNotification(int)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::cancelNotification(int)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::GameApp::cancelNotification(int)::method = "cancelNotification";
      qword_11F3048 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::cancelNotification(int)::method);
      v2 = a1;
    }
  }
  safe_jni::static_function<titan::com::supercell::titan::GameApp,void>::operator()<int>(
    &titan::com::supercell::titan::GameApp::cancelNotification(int)::method,
    v2);
}
// 11F3040: using guessed type __int64 titan::com::supercell::titan::GameApp::cancelNotification(int)::method;
// 11F3048: using guessed type __int64;
// 11F36E0: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::cancelNotification(int)::method;

//----- (00000000008A1988) ----------------------------------------------------
__int64 __usercall titan::com::supercell::titan::GameApp::getInstance@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::getInstance(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::getInstance(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::GameApp::getInstance(void)::method[0] = "getInstance";
      titan::com::supercell::titan::GameApp::getInstance(void)::method[1] = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::getInstance(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::GameApp,titan::com::supercell::titan::GameApp>::operator()<>(
           titan::com::supercell::titan::GameApp::getInstance(void)::method,
           a1);
}
// 11F7498: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::getInstance(void)::method;
// 120ADA0: using guessed type _QWORD titan::com::supercell::titan::GameApp::getInstance(void)::method[2];

//----- (0000000000911458) ----------------------------------------------------
bool titan::com::supercell::titan::GameApp::areNotificationsEnabled()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::areNotificationsEnabled(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::areNotificationsEnabled(void)::method) )
  {
    titan::com::supercell::titan::GameApp::areNotificationsEnabled(void)::method = "areNotificationsEnabled";
    qword_11F7048 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::areNotificationsEnabled(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::GameApp,bool>::operator()<>(&titan::com::supercell::titan::GameApp::areNotificationsEnabled(void)::method);
}
// 11F7040: using guessed type __int64 titan::com::supercell::titan::GameApp::areNotificationsEnabled(void)::method;
// 11F7048: using guessed type __int64;
// 11F80F8: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::areNotificationsEnabled(void)::method;

//----- (000000000092BC7C) ----------------------------------------------------
bool titan::com::supercell::titan::GameApp::isSignatureValid()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::GameApp::isSignatureValid(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::GameApp::isSignatureValid(void)::method) )
  {
    titan::com::supercell::titan::GameApp::isSignatureValid(void)::method = "isSignatureValid";
    qword_11EEF98 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::GameApp::isSignatureValid(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::GameApp,bool>::operator()<>(&titan::com::supercell::titan::GameApp::isSignatureValid(void)::method);
}
// 11EEF90: using guessed type __int64 titan::com::supercell::titan::GameApp::isSignatureValid(void)::method;
// 11EEF98: using guessed type __int64;
// 11F9948: using guessed type char `guard variable for'titan::com::supercell::titan::GameApp::isSignatureValid(void)::method;

//----- (00000000009C2C08) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::GameApp::~GameApp(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
