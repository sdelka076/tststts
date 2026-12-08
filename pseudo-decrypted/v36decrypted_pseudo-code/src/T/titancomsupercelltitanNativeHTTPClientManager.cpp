//
// Group: titancomsupercelltitanNativeHTTPClientManager
// Total functions: 4
//

//----- (0000000000500290) ----------------------------------------------------
__int64 __fastcall titan::com::supercell::titan::NativeHTTPClientManager::startPostRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // w8
  __int64 v6; // x1
  const void *v7; // x20
  unsigned __int64 v8; // x19
  char *v9; // x0
  char *v10; // x21
  unsigned int v11; // w19
  int v13; // w0
  void *v14; // [xsp+8h] [xbp-58h] BYREF
  void *v15; // [xsp+10h] [xbp-50h]
  char *v16; // [xsp+18h] [xbp-48h]
  _BYTE v17[16]; // [xsp+20h] [xbp-40h] BYREF
  _BYTE v18[16]; // [xsp+30h] [xbp-30h] BYREF
  __int64 v19; // [xsp+48h] [xbp-18h]

  v3 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeHTTPClientManager::startPostRequest(String const&,String const&,std::vector<std::byte> const&)::method);
  v6 = a1;
  if ( (v3 & 1) == 0 )
  {
    v19 = a1;
    v13 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeHTTPClientManager::startPostRequest(String const&,String const&,std::vector<std::byte> const&)::method);
    v6 = v19;
    if ( v13 )
    {
      titan::com::supercell::titan::NativeHTTPClientManager::startPostRequest(String const&,String const&,std::vector<std::byte> const&)::method = "startPostRequest";
      qword_11EEA80 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeHTTPClientManager::startPostRequest(String const&,String const&,std::vector<std::byte> const&)::method);
      v6 = v19;
    }
  }
  String::String(v18, v6);
  String::String(v17, a2);
  v15 = 0;
  v16 = 0;
  v14 = 0;
  v7 = *a3;
  v8 = *(a3 + 8) - *a3;
  if ( v8 )
  {
    if ( (v8 & 0x8000000000000000LL) != 0 )
      __abort();
    v9 = ___Znwm(v8);
    v10 = &v9[v8];
    v16 = &v9[v8];
    v14 = v9;
    __memcpy(v9, v7, v8);
    v15 = v10;
  }
  v11 = safe_jni::static_function<titan::com::supercell::titan::NativeHTTPClientManager,int>::operator()<String,String,std::vector<std::byte>>(
          &titan::com::supercell::titan::NativeHTTPClientManager::startPostRequest(String const&,String const&,std::vector<std::byte> const&)::method,
          v18,
          v17,
          &v14);
  if ( v14 )
  {
    v15 = v14;
    ___ZdlPv(v14);
  }
  String::~String(v17);
  String::~String(v18);
  return v11;
}
// 11EEA78: using guessed type __int64 titan::com::supercell::titan::NativeHTTPClientManager::startPostRequest(String const&,String const&,std::vector<std::byte> const&)::method;
// 11EEA80: using guessed type __int64;
// 11F7608: using guessed type char `guard variable for'titan::com::supercell::titan::NativeHTTPClientManager::startPostRequest(String const&,String const&,std::vector<std::byte> const&)::method;

//----- (000000000058A838) ----------------------------------------------------
__int64 __fastcall titan::com::supercell::titan::NativeHTTPClientManager::startGetRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int8 v4; // w8
  __int64 v8; // x1
  unsigned int v9; // w19
  int v11; // w0
  _BYTE v12[16]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v13[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v14[16]; // [xsp+20h] [xbp-40h] BYREF
  _BYTE v15[16]; // [xsp+30h] [xbp-30h] BYREF
  __int64 v16; // [xsp+48h] [xbp-18h]

  v4 = atomic_load(&`guard variable for'titan::com::supercell::titan::NativeHTTPClientManager::startGetRequest(String const&,String const&,String const&,String const&)::method);
  v8 = a1;
  if ( (v4 & 1) == 0 )
  {
    v16 = a1;
    v11 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::NativeHTTPClientManager::startGetRequest(String const&,String const&,String const&,String const&)::method);
    v8 = v16;
    if ( v11 )
    {
      titan::com::supercell::titan::NativeHTTPClientManager::startGetRequest(String const&,String const&,String const&,String const&)::method = "startGetRequest";
      qword_11EEED0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::NativeHTTPClientManager::startGetRequest(String const&,String const&,String const&,String const&)::method);
      v8 = v16;
    }
  }
  String::String(v15, v8);
  String::String(v14, a2);
  String::String(v13, a3);
  String::String(v12, a4);
  v9 = safe_jni::static_function<titan::com::supercell::titan::NativeHTTPClientManager,int>::operator()<String,String,String,String>(
         &titan::com::supercell::titan::NativeHTTPClientManager::startGetRequest(String const&,String const&,String const&,String const&)::method,
         v15,
         v14,
         v13,
         v12);
  String::~String(v12);
  String::~String(v13);
  String::~String(v14);
  String::~String(v15);
  return v9;
}
// 11EEEC8: using guessed type __int64 titan::com::supercell::titan::NativeHTTPClientManager::startGetRequest(String const&,String const&,String const&,String const&)::method;
// 11EEED0: using guessed type __int64;
// 11F4E68: using guessed type char `guard variable for'titan::com::supercell::titan::NativeHTTPClientManager::startGetRequest(String const&,String const&,String const&,String const&)::method;

//----- (000000000086FAA8) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan23NativeHTTPClientManagerC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::NativeHTTPClientManager::NativeHTTPClientManager(
        _QWORD *a1,
        _jobject *a2)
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
  *a1 = &off_D7F4F0;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7F4F0: using guessed type __int64 (__fastcall *off_D7F4F0)(safe_jni::JavaClass *__hidden this);

//----- (00000000009EF368) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::NativeHTTPClientManager::~NativeHTTPClientManager(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
