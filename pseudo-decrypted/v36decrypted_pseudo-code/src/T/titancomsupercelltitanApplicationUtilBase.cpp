//
// Group: titancomsupercelltitanApplicationUtilBase
// Total functions: 29
//

//----- (000000000018F358) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::ApplicationUtilBase::setKunlunPlayerInfo(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        char a6,
        char a7)
{
  unsigned __int8 v7; // w8
  __int64 v14; // x1
  int v15; // w0
  _BYTE v17[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v18[16]; // [xsp+20h] [xbp-40h] BYREF

  v7 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::setKunlunPlayerInfo(String const&,int,int,String const&,bool,bool,bool)::method);
  v14 = a1;
  if ( (v7 & 1) == 0 )
  {
    v15 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::setKunlunPlayerInfo(String const&,int,int,String const&,bool,bool,bool)::method);
    v14 = a1;
    if ( v15 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::setKunlunPlayerInfo(String const&,int,int,String const&,bool,bool,bool)::method[0] = "setKunlunPlayerInfo";
      titan::com::supercell::titan::ApplicationUtilBase::setKunlunPlayerInfo(String const&,int,int,String const&,bool,bool,bool)::method[1] = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::setKunlunPlayerInfo(String const&,int,int,String const&,bool,bool,bool)::method);
      v14 = a1;
    }
  }
  String::String(v18, v14);
  String::String(v17, a4);
  safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<String,int,int,String,bool,bool,bool>(
    titan::com::supercell::titan::ApplicationUtilBase::setKunlunPlayerInfo(String const&,int,int,String const&,bool,bool,bool)::method,
    v18,
    a2,
    a3,
    v17,
    a5 & 1,
    a6 & 1,
    a7 & 1);
  String::~String(v17);
  String::~String(v18);
}
// 11F30C8: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::setKunlunPlayerInfo(String const&,int,int,String const&,bool,bool,bool)::method;
// 120A6F0: using guessed type _QWORD titan::com::supercell::titan::ApplicationUtilBase::setKunlunPlayerInfo(String const&,int,int,String const&,bool,bool,bool)::method[2];

//----- (000000000029DE20) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::ApplicationUtilBase::copyString(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::copyString(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::copyString(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::copyString(String const&)::method = "copyString";
      qword_11F7B70 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::copyString(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<String>(
    &titan::com::supercell::titan::ApplicationUtilBase::copyString(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F0328: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::copyString(String const&)::method;
// 11F7B68: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::copyString(String const&)::method;
// 11F7B70: using guessed type __int64;

//----- (00000000002B3140) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::getBundleID@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getBundleID(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getBundleID(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getBundleID(void)::method = "getBundleID";
      qword_11F2B18 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getBundleID(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtilBase::getBundleID(void)::method,
           a1);
}
// 11F2B10: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getBundleID(void)::method;
// 11F2B18: using guessed type __int64;
// 11F2D68: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getBundleID(void)::method;

//----- (00000000002C2EA0) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::getAndroidID@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getAndroidID(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getAndroidID(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getAndroidID(void)::method = "getAndroidID";
      qword_11F0400 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getAndroidID(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtilBase::getAndroidID(void)::method,
           a1);
}
// 11F03F8: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getAndroidID(void)::method;
// 11F0400: using guessed type __int64;
// 11F6FA0: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getAndroidID(void)::method;

//----- (0000000000419A1C) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan19ApplicationUtilBaseC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::ApplicationUtilBase::ApplicationUtilBase(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7E770;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7E770: using guessed type __int64 (__fastcall *off_D7E770)(safe_jni::JavaClass *__hidden this);

//----- (000000000041FCAC) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::getIMEI@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getIMEI(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getIMEI(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getIMEI(void)::method = "getIMEI";
      qword_11FF8F8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getIMEI(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtilBase::getIMEI(void)::method,
           a1);
}
// 11F6908: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getIMEI(void)::method;
// 11FF8F0: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getIMEI(void)::method;
// 11FF8F8: using guessed type __int64;

//----- (000000000042BA28) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::ApplicationUtilBase::removeKeyValue(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::removeKeyValue(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::removeKeyValue(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::removeKeyValue(String const&)::method = "removeKeyValue";
      qword_11F0910 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::removeKeyValue(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<String>(
    &titan::com::supercell::titan::ApplicationUtilBase::removeKeyValue(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F0908: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::removeKeyValue(String const&)::method;
// 11F0910: using guessed type __int64;
// 11F7650: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::removeKeyValue(String const&)::method;

//----- (000000000043C79C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::ApplicationUtilBase::openURL(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::openURL(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::openURL(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::openURL(String const&)::method = "openURL";
      qword_11EF0F8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::openURL(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<String>(
    &titan::com::supercell::titan::ApplicationUtilBase::openURL(String const&)::method,
    v5);
  String::~String(v5);
}
// 11EF0F0: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::openURL(String const&)::method;
// 11EF0F8: using guessed type __int64;
// 11F6EF8: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::openURL(String const&)::method;

//----- (00000000004697EC) ----------------------------------------------------
bool __fastcall titan::com::supercell::titan::ApplicationUtilBase::canOpenURL(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  bool v3; // w19
  int v6; // w0
  _BYTE v7[16]; // [xsp+0h] [xbp-20h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::canOpenURL(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v6 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::canOpenURL(String const&)::method);
    v2 = a1;
    if ( v6 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::canOpenURL(String const&)::method = "canOpenURL";
      qword_11F35F8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::canOpenURL(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v7, v2);
  v3 = safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,bool>::operator()<String>(
         &titan::com::supercell::titan::ApplicationUtilBase::canOpenURL(String const&)::method,
         v7);
  String::~String(v7);
  return v3;
}
// 11EEF48: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::canOpenURL(String const&)::method;
// 11F35F0: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::canOpenURL(String const&)::method;
// 11F35F8: using guessed type __int64;

//----- (0000000000491E64) ----------------------------------------------------
__int64 titan::com::supercell::titan::ApplicationUtilBase::getTotalMemory()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getTotalMemory(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getTotalMemory(void)::method) )
  {
    titan::com::supercell::titan::ApplicationUtilBase::getTotalMemory(void)::method = "getTotalMemory";
    qword_11FBF78 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getTotalMemory(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,int>::operator()<>(&titan::com::supercell::titan::ApplicationUtilBase::getTotalMemory(void)::method);
}
// 11FBF70: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getTotalMemory(void)::method;
// 11FBF78: using guessed type __int64;
// 11FD840: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getTotalMemory(void)::method;

//----- (000000000057741C) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::getPlatformDetail@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+0h] [xbp-10h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getPlatformDetail(int)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getPlatformDetail(int)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getPlatformDetail(int)::method = "getPlatformDetail";
      qword_11F7B58 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getPlatformDetail(int)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<int>(
           &titan::com::supercell::titan::ApplicationUtilBase::getPlatformDetail(int)::method,
           a1);
}
// 11F2C50: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getPlatformDetail(int)::method;
// 11F7B50: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getPlatformDetail(int)::method;
// 11F7B58: using guessed type __int64;

//----- (0000000000594F68) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::getOpenUDID@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getOpenUDID(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getOpenUDID(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getOpenUDID(void)::method = "getOpenUDID";
      qword_11F7BA0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getOpenUDID(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtilBase::getOpenUDID(void)::method,
           a1);
}
// 11F06F0: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getOpenUDID(void)::method;
// 11F7B98: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getOpenUDID(void)::method;
// 11F7BA0: using guessed type __int64;

//----- (00000000005960A8) ----------------------------------------------------
void titan::com::supercell::titan::ApplicationUtilBase::showKunlunExitScreen()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::showKunlunExitScreen(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::showKunlunExitScreen(void)::method) )
  {
    titan::com::supercell::titan::ApplicationUtilBase::showKunlunExitScreen(void)::method = "showKunlunExitScreen";
    qword_11EEF08 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::showKunlunExitScreen(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<>(&titan::com::supercell::titan::ApplicationUtilBase::showKunlunExitScreen(void)::method);
}
// 11EEF00: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::showKunlunExitScreen(void)::method;
// 11EEF08: using guessed type __int64;
// 11F6CF0: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::showKunlunExitScreen(void)::method;

//----- (00000000005D80DC) ----------------------------------------------------
void __usercall titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 v2; // w9
  __int64 v3; // x1
  int v5; // w0
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF
  __int64 v7; // [xsp+18h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(String const&)::method);
  v3 = a1;
  if ( (v2 & 1) == 0 )
  {
    v7 = a1;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(String const&)::method);
    v3 = v7;
    if ( v5 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(String const&)::method = "getKeyValue";
      qword_11F08C8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(String const&)::method);
      v3 = v7;
    }
  }
  String::String(v6, v3);
  safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<String>(
    &titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(String const&)::method,
    v6,
    a2);
  String::~String(v6);
}
// 11F08C0: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(String const&)::method;
// 11F08C8: using guessed type __int64;
// 11F7708: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKeyValue(String const&)::method;

//----- (0000000000627F18) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::getKunlunSSO@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunSSO(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunSSO(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getKunlunSSO(void)::method = "getKunlunSSO";
      qword_11F79C0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunSSO(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtilBase::getKunlunSSO(void)::method,
           a1);
}
// 11F02B0: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunSSO(void)::method;
// 11F79B8: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getKunlunSSO(void)::method;
// 11F79C0: using guessed type __int64;

//----- (000000000063B378) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::getUserAgent@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getUserAgent(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getUserAgent(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getUserAgent(void)::method = "getUserAgent";
      qword_11F7810 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getUserAgent(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtilBase::getUserAgent(void)::method,
           a1);
}
// 11EE790: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getUserAgent(void)::method;
// 11F7808: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getUserAgent(void)::method;
// 11F7810: using guessed type __int64;

//----- (000000000063C82C) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::getKunlunUID@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunUID(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunUID(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getKunlunUID(void)::method = "getKunlunUID";
      unk_12025D8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunUID(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtilBase::getKunlunUID(void)::method,
           a1);
}
// 12025D0: using guessed type _QWORD titan::com::supercell::titan::ApplicationUtilBase::getKunlunUID(void)::method;

//----- (000000000069F1FC) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::getPreferredLanguage@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getPreferredLanguage(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getPreferredLanguage(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getPreferredLanguage(void)::method = "getPreferredLanguage";
      qword_11F82E0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getPreferredLanguage(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtilBase::getPreferredLanguage(void)::method,
           a1);
}
// 11F7310: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getPreferredLanguage(void)::method;
// 11F82D8: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getPreferredLanguage(void)::method;
// 11F82E0: using guessed type __int64;

//----- (00000000006F986C) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::getKunlunPI@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunPI(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunPI(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getKunlunPI(void)::method = "getKunlunPI";
      qword_11F2C78 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunPI(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtilBase::getKunlunPI(void)::method,
           a1);
}
// 11F2C70: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getKunlunPI(void)::method;
// 11F2C78: using guessed type __int64;
// 11F74D8: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunPI(void)::method;

//----- (000000000074CE00) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  __int64 v4; // x1
  int v5; // w0
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-20h] BYREF
  __int64 v8; // [xsp+28h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(String const&,String const&)::method);
  v4 = a1;
  if ( (v2 & 1) == 0 )
  {
    v8 = a1;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(String const&,String const&)::method);
    v4 = v8;
    if ( v5 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(String const&,String const&)::method = "storeKeyValue";
      qword_11F2D48 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(String const&,String const&)::method);
      v4 = v8;
    }
  }
  String::String(v7, v4);
  String::String(v6, a2);
  safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<String,String>(
    &titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(String const&,String const&)::method,
    v7,
    v6);
  String::~String(v6);
  String::~String(v7);
}
// 11F2D40: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(String const&,String const&)::method;
// 11F2D48: using guessed type __int64;
// 11FD5D0: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::storeKeyValue(String const&,String const&)::method;

//----- (000000000085DF98) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::getServerEnvironment@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getServerEnvironment(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getServerEnvironment(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getServerEnvironment(void)::method = "getServerEnvironment";
      qword_11F0858 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getServerEnvironment(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtilBase::getServerEnvironment(void)::method,
           a1);
}
// 11F0850: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getServerEnvironment(void)::method;
// 11F0858: using guessed type __int64;
// 11F7B30: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getServerEnvironment(void)::method;

//----- (000000000086ECD8) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::getKunlunUname@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunUname(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunUname(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getKunlunUname(void)::method = "getKunlunUname";
      qword_11EFEF0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunUname(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtilBase::getKunlunUname(void)::method,
           a1);
}
// 11EFEE8: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getKunlunUname(void)::method;
// 11EFEF0: using guessed type __int64;
// 11F32D0: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getKunlunUname(void)::method;

//----- (000000000087E518) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::pasteString@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::pasteString(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::pasteString(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::pasteString(void)::method = "pasteString";
      qword_11F0320 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::pasteString(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtilBase::pasteString(void)::method,
           a1);
}
// 11F0318: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::pasteString(void)::method;
// 11F0320: using guessed type __int64;
// 11F7B38: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::pasteString(void)::method;

//----- (00000000008A03D8) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::ApplicationUtilBase::getAppVersion@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getAppVersion(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getAppVersion(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::getAppVersion(void)::method = "getAppVersion";
      qword_11F0240 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getAppVersion(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,String>::operator()<>(
           &titan::com::supercell::titan::ApplicationUtilBase::getAppVersion(void)::method,
           a1);
}
// 11F0238: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::getAppVersion(void)::method;
// 11F0240: using guessed type __int64;
// 120AC98: using guessed type __guard `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::getAppVersion(void)::method;

//----- (00000000008D2798) ----------------------------------------------------
bool titan::com::supercell::titan::ApplicationUtilBase::isAmazonDeviceMessagingSupported()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::isAmazonDeviceMessagingSupported(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::isAmazonDeviceMessagingSupported(void)::method) )
  {
    titan::com::supercell::titan::ApplicationUtilBase::isAmazonDeviceMessagingSupported(void)::method = "isAmazonDeviceMessagingSupported";
    qword_11F65F8 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::isAmazonDeviceMessagingSupported(void)::method);
  }
  return safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,bool>::operator()<>(&titan::com::supercell::titan::ApplicationUtilBase::isAmazonDeviceMessagingSupported(void)::method);
}
// 11F34E8: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::isAmazonDeviceMessagingSupported(void)::method;
// 11F65F0: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::isAmazonDeviceMessagingSupported(void)::method;
// 11F65F8: using guessed type __int64;

//----- (00000000009048CC) ----------------------------------------------------
void titan::com::supercell::titan::ApplicationUtilBase::setRequestedOrientation()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::setRequestedOrientation(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::setRequestedOrientation(void)::method) )
  {
    titan::com::supercell::titan::ApplicationUtilBase::setRequestedOrientation(void)::method = "setRequestedOrientation";
    qword_11F6A98 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::setRequestedOrientation(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<>(&titan::com::supercell::titan::ApplicationUtilBase::setRequestedOrientation(void)::method);
}
// 11F6A90: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::setRequestedOrientation(void)::method;
// 11F6A98: using guessed type __int64;
// 11F7988: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::setRequestedOrientation(void)::method;

//----- (000000000096FA00) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::ApplicationUtilBase::setKeepScreenOn(char a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  char v3; // [xsp+Ch] [xbp-4h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::setKeepScreenOn(bool)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::setKeepScreenOn(bool)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::ApplicationUtilBase::setKeepScreenOn(bool)::method = "setKeepScreenOn";
      qword_11FD560 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::setKeepScreenOn(bool)::method);
      a1 = v3;
    }
  }
  safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<bool>(
    &titan::com::supercell::titan::ApplicationUtilBase::setKeepScreenOn(bool)::method,
    a1 & 1);
}
// 11F8318: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::setKeepScreenOn(bool)::method;
// 11FD558: using guessed type __int64 titan::com::supercell::titan::ApplicationUtilBase::setKeepScreenOn(bool)::method;
// 11FD560: using guessed type __int64;

//----- (0000000000973E6C) ----------------------------------------------------
void titan::com::supercell::titan::ApplicationUtilBase::openMarketURL()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::openMarketURL(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::openMarketURL(void)::method) )
  {
    str_1202638 = "openMarketURL";
    unk_1202640 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::ApplicationUtilBase::openMarketURL(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::ApplicationUtilBase,void>::operator()<>(&str_1202638);
}
// 11EE758: using guessed type char `guard variable for'titan::com::supercell::titan::ApplicationUtilBase::openMarketURL(void)::method;
// 1202638: using guessed type _QWORD str_1202638;

//----- (00000000009EE9E8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::ApplicationUtilBase::~ApplicationUtilBase(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
