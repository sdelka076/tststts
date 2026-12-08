//
// Group: titancomsupercelltitanUnbotifyManager
// Total functions: 8
//

//----- (00000000001905F4) ----------------------------------------------------
void titan::com::supercell::titan::UnbotifyManager::endContext()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::endContext(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::endContext(void)::method) )
  {
    titan::com::supercell::titan::UnbotifyManager::endContext(void)::method = "endContext";
    qword_11F68E0 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::endContext(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::UnbotifyManager,void>::operator()<>(&titan::com::supercell::titan::UnbotifyManager::endContext(void)::method);
}
// 11F68D8: using guessed type __int64 titan::com::supercell::titan::UnbotifyManager::endContext(void)::method;
// 11F68E0: using guessed type __int64;
// 11FBE30: using guessed type char `guard variable for'titan::com::supercell::titan::UnbotifyManager::endContext(void)::method;

//----- (000000000023670C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::UnbotifyManager::setKeyValue(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // w8
  __int64 v4; // x1
  int v5; // w0
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v7[16]; // [xsp+10h] [xbp-20h] BYREF
  __int64 v8; // [xsp+28h] [xbp-8h]

  v2 = atomic_load(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::setKeyValue(String const&,String const&)::method);
  v4 = a1;
  if ( (v2 & 1) == 0 )
  {
    v8 = a1;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::setKeyValue(String const&,String const&)::method);
    v4 = v8;
    if ( v5 )
    {
      titan::com::supercell::titan::UnbotifyManager::setKeyValue(String const&,String const&)::method = "setKeyValue";
      qword_11FD860 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::setKeyValue(String const&,String const&)::method);
      v4 = v8;
    }
  }
  String::String(v7, v4);
  String::String(v6, a2);
  safe_jni::static_function<titan::com::supercell::titan::UnbotifyManager,void>::operator()<String,String>(
    &titan::com::supercell::titan::UnbotifyManager::setKeyValue(String const&,String const&)::method,
    v7,
    v6);
  String::~String(v6);
  String::~String(v7);
}
// 11F0310: using guessed type char `guard variable for'titan::com::supercell::titan::UnbotifyManager::setKeyValue(String const&,String const&)::method;
// 11FD858: using guessed type __int64 titan::com::supercell::titan::UnbotifyManager::setKeyValue(String const&,String const&)::method;
// 11FD860: using guessed type __int64;

//----- (00000000002660F0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::UnbotifyManager::enable(char a1, unsigned int a2, char a3)
{
  unsigned __int8 v3; // w9
  unsigned int v4; // w8
  int v5; // w0
  int v6; // w9
  char v7; // [xsp+4h] [xbp-Ch]
  char v9; // [xsp+Ch] [xbp-4h]

  v3 = atomic_load(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::enable(bool,int,bool)::method);
  v4 = a2;
  if ( (v3 & 1) == 0 )
  {
    v9 = a1;
    v7 = a3;
    v5 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::enable(bool,int,bool)::method);
    a3 = v7;
    v4 = a2;
    v6 = v5;
    a1 = v9;
    if ( v6 )
    {
      titan::com::supercell::titan::UnbotifyManager::enable(bool,int,bool)::method = "enable";
      qword_11EE928 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::enable(bool,int,bool)::method);
      a1 = v9;
      a3 = v7;
      v4 = a2;
    }
  }
  safe_jni::static_function<titan::com::supercell::titan::UnbotifyManager,void>::operator()<bool,int,bool>(
    &titan::com::supercell::titan::UnbotifyManager::enable(bool,int,bool)::method,
    a1 & 1,
    v4,
    a3 & 1);
}
// 11EE920: using guessed type __int64 titan::com::supercell::titan::UnbotifyManager::enable(bool,int,bool)::method;
// 11EE928: using guessed type __int64;
// 11F6630: using guessed type char `guard variable for'titan::com::supercell::titan::UnbotifyManager::enable(bool,int,bool)::method;

//----- (000000000042A0D0) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::UnbotifyManager::onCustomEvent(unsigned int a1)
{
  unsigned __int8 v1; // w8
  unsigned int v2; // w1
  int v3; // w0

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::onCustomEvent(int)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::onCustomEvent(int)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::UnbotifyManager::onCustomEvent(int)::method = "onCustomEvent";
      qword_11F6A08 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::onCustomEvent(int)::method);
      v2 = a1;
    }
  }
  safe_jni::static_function<titan::com::supercell::titan::UnbotifyManager,void>::operator()<int>(
    &titan::com::supercell::titan::UnbotifyManager::onCustomEvent(int)::method,
    v2);
}
// 11F6A00: using guessed type __int64 titan::com::supercell::titan::UnbotifyManager::onCustomEvent(int)::method;
// 11F6A08: using guessed type __int64;
// 11FD760: using guessed type char `guard variable for'titan::com::supercell::titan::UnbotifyManager::onCustomEvent(int)::method;

//----- (000000000048D39C) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan15UnbotifyManagerC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::UnbotifyManager::UnbotifyManager(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7A1A8;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A1A8: using guessed type __int64 (__fastcall *off_D7A1A8)(safe_jni::JavaClass *__hidden this);

//----- (0000000000530830) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::UnbotifyManager::setAppToken(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::setAppToken(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::setAppToken(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::UnbotifyManager::setAppToken(String const&)::method = "setAppToken";
      qword_11F7BB0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::setAppToken(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::UnbotifyManager,void>::operator()<String>(
    &titan::com::supercell::titan::UnbotifyManager::setAppToken(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F79E8: using guessed type char `guard variable for'titan::com::supercell::titan::UnbotifyManager::setAppToken(String const&)::method;
// 11F7BA8: using guessed type __int64 titan::com::supercell::titan::UnbotifyManager::setAppToken(String const&)::method;
// 11F7BB0: using guessed type __int64;

//----- (000000000091EBF8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::UnbotifyManager::startContext(__int64 a1)
{
  unsigned __int8 v1; // w8
  __int64 v2; // x1
  int v3; // w0
  _BYTE v5[16]; // [xsp+10h] [xbp-10h] BYREF

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::startContext(String const&)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::startContext(String const&)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::UnbotifyManager::startContext(String const&)::method = "startContext";
      qword_11F7508 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::UnbotifyManager::startContext(String const&)::method);
      v2 = a1;
    }
  }
  String::String(v5, v2);
  safe_jni::static_function<titan::com::supercell::titan::UnbotifyManager,void>::operator()<String>(
    &titan::com::supercell::titan::UnbotifyManager::startContext(String const&)::method,
    v5);
  String::~String(v5);
}
// 11F6530: using guessed type char `guard variable for'titan::com::supercell::titan::UnbotifyManager::startContext(String const&)::method;
// 11F7500: using guessed type __int64 titan::com::supercell::titan::UnbotifyManager::startContext(String const&)::method;
// 11F7508: using guessed type __int64;

//----- (00000000009F97E8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::UnbotifyManager::~UnbotifyManager(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
