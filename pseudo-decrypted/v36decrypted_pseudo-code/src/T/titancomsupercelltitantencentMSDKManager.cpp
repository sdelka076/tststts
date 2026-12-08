//
// Group: titancomsupercelltitantencentMSDKManager
// Total functions: 14
//

//----- (000000000019E630) ----------------------------------------------------
void titan::com::supercell::titan::tencent::MSDKManager::loginQQ()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::loginQQ(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::loginQQ(void)::method) )
  {
    titan::com::supercell::titan::tencent::MSDKManager::loginQQ(void)::method = "loginQQ";
    qword_11F3748 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::loginQQ(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<>(&titan::com::supercell::titan::tencent::MSDKManager::loginQQ(void)::method);
}
// 11EE958: using guessed type char `guard variable for'titan::com::supercell::titan::tencent::MSDKManager::loginQQ(void)::method;
// 11F3740: using guessed type __int64 titan::com::supercell::titan::tencent::MSDKManager::loginQQ(void)::method;
// 11F3748: using guessed type __int64;

//----- (00000000002B5614) ----------------------------------------------------
void titan::com::supercell::titan::tencent::MSDKManager::loginWeChat()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::loginWeChat(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::loginWeChat(void)::method) )
  {
    titan::com::supercell::titan::tencent::MSDKManager::loginWeChat(void)::method = "loginWeChat";
    qword_11F2EA8 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::loginWeChat(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<>(&titan::com::supercell::titan::tencent::MSDKManager::loginWeChat(void)::method);
}
// 11F2EA0: using guessed type __int64 titan::com::supercell::titan::tencent::MSDKManager::loginWeChat(void)::method;
// 11F2EA8: using guessed type __int64;
// 11F4EF8: using guessed type char `guard variable for'titan::com::supercell::titan::tencent::MSDKManager::loginWeChat(void)::method;

//----- (00000000003EF024) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::tencent::MSDKManager::logOut(unsigned int a1)
{
  unsigned __int8 v1; // w8
  unsigned int v2; // w1
  int v3; // w0

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::logOut(int)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::logOut(int)::method);
    v2 = a1;
    if ( v3 )
    {
      titan::com::supercell::titan::tencent::MSDKManager::logOut(int)::method = "logOut";
      qword_11FD660 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::logOut(int)::method);
      v2 = a1;
    }
  }
  safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<int>(
    &titan::com::supercell::titan::tencent::MSDKManager::logOut(int)::method,
    v2);
}
// 11F30E8: using guessed type char `guard variable for'titan::com::supercell::titan::tencent::MSDKManager::logOut(int)::method;
// 11FD658: using guessed type __int64 titan::com::supercell::titan::tencent::MSDKManager::logOut(int)::method;
// 11FD660: using guessed type __int64;

//----- (000000000041324C) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::tencent::MSDKManager::shareMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int8 v7; // w8
  __int64 v14; // x1
  const void *v15; // x21
  unsigned __int64 v16; // x20
  char *v17; // x0
  char *v18; // x22
  int v19; // w0
  _BYTE v21[16]; // [xsp+8h] [xbp-A8h] BYREF
  void *v22; // [xsp+18h] [xbp-98h] BYREF
  void *v23; // [xsp+20h] [xbp-90h]
  char *v24; // [xsp+28h] [xbp-88h]
  _BYTE v25[16]; // [xsp+30h] [xbp-80h] BYREF
  _BYTE v26[16]; // [xsp+40h] [xbp-70h] BYREF
  _BYTE v27[16]; // [xsp+50h] [xbp-60h] BYREF
  _BYTE v28[16]; // [xsp+60h] [xbp-50h] BYREF
  _BYTE v29[16]; // [xsp+70h] [xbp-40h] BYREF

  v7 = atomic_load(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::shareMessage(String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,String const&)::method);
  v14 = a1;
  if ( (v7 & 1) == 0 )
  {
    v19 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::shareMessage(String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,String const&)::method);
    v14 = a1;
    if ( v19 )
    {
      titan::com::supercell::titan::tencent::MSDKManager::shareMessage(String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,String const&)::method = "shareMessage";
      qword_11F6B70 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::shareMessage(String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,String const&)::method);
      v14 = a1;
    }
  }
  String::String(v29, v14);
  String::String(v28, a2);
  String::String(v27, a3);
  String::String(v26, a4);
  String::String(v25, a5);
  v23 = 0;
  v24 = 0;
  v22 = 0;
  v15 = *a6;
  v16 = *(a6 + 8) - *a6;
  if ( v16 )
  {
    if ( (v16 & 0x8000000000000000LL) != 0 )
      __abort();
    v17 = ___Znwm(v16);
    v18 = &v17[v16];
    v24 = &v17[v16];
    v22 = v17;
    __memcpy(v17, v15, v16);
    v23 = v18;
  }
  String::String(v21, a7);
  safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<String,String,String,String,String,std::vector<std::byte>,String>(
    &titan::com::supercell::titan::tencent::MSDKManager::shareMessage(String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,String const&)::method,
    v29,
    v28,
    v27,
    v26,
    v25,
    &v22,
    v21);
  String::~String(v21);
  if ( v22 )
  {
    v23 = v22;
    ___ZdlPv(v22);
  }
  String::~String(v25);
  String::~String(v26);
  String::~String(v27);
  String::~String(v28);
  String::~String(v29);
}
// 11F6B68: using guessed type __int64 titan::com::supercell::titan::tencent::MSDKManager::shareMessage(String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,String const&)::method;
// 11F6B70: using guessed type __int64;
// 11FD778: using guessed type char `guard variable for'titan::com::supercell::titan::tencent::MSDKManager::shareMessage(String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,String const&)::method;

//----- (000000000043CD5C) ----------------------------------------------------
_QWORD *__usercall titan::com::supercell::titan::tencent::MSDKManager::getChannelId@<X0>(_QWORD *a1@<X8>)
{
  unsigned __int8 v1; // w9
  int v3; // w0
  _QWORD *v4; // [xsp+8h] [xbp-8h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::getChannelId(void)::method);
  if ( (v1 & 1) == 0 )
  {
    v4 = a1;
    v3 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::getChannelId(void)::method);
    a1 = v4;
    if ( v3 )
    {
      titan::com::supercell::titan::tencent::MSDKManager::getChannelId(void)::method[0] = "getChannelId";
      titan::com::supercell::titan::tencent::MSDKManager::getChannelId(void)::method[1] = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::getChannelId(void)::method);
      a1 = v4;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,String>::operator()<>(
           titan::com::supercell::titan::tencent::MSDKManager::getChannelId(void)::method,
           a1);
}
// 11F67E0: using guessed type char `guard variable for'titan::com::supercell::titan::tencent::MSDKManager::getChannelId(void)::method;
// 120AA50: using guessed type _QWORD titan::com::supercell::titan::tencent::MSDKManager::getChannelId(void)::method[2];

//----- (0000000000596DB8) ----------------------------------------------------
void titan::com::supercell::titan::tencent::MSDKManager::loginWeChatQrCode()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::loginWeChatQrCode(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::loginWeChatQrCode(void)::method) )
  {
    titan::com::supercell::titan::tencent::MSDKManager::loginWeChatQrCode(void)::method = "loginWeChatQrCode";
    qword_11EE8F8 = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::loginWeChatQrCode(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<>(&titan::com::supercell::titan::tencent::MSDKManager::loginWeChatQrCode(void)::method);
}
// 11EE8F0: using guessed type __int64 titan::com::supercell::titan::tencent::MSDKManager::loginWeChatQrCode(void)::method;
// 11EE8F8: using guessed type __int64;
// 11F2FA0: using guessed type char `guard variable for'titan::com::supercell::titan::tencent::MSDKManager::loginWeChatQrCode(void)::method;

//----- (00000000006164F8) ----------------------------------------------------
void titan::com::supercell::titan::tencent::MSDKManager::queryOwnInfo()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::queryOwnInfo(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::queryOwnInfo(void)::method) )
  {
    titan::com::supercell::titan::tencent::MSDKManager::queryOwnInfo(void)::method[0] = "queryOwnInfo";
    titan::com::supercell::titan::tencent::MSDKManager::queryOwnInfo(void)::method[1] = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::queryOwnInfo(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<>(titan::com::supercell::titan::tencent::MSDKManager::queryOwnInfo(void)::method);
}
// 11F6930: using guessed type char `guard variable for'titan::com::supercell::titan::tencent::MSDKManager::queryOwnInfo(void)::method;
// 120AD20: using guessed type _QWORD titan::com::supercell::titan::tencent::MSDKManager::queryOwnInfo(void)::method[2];

//----- (000000000069EF40) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::tencent::MSDKManager::shareMessageWithGLRGBAData(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        int a5)
{
  unsigned __int8 v5; // w8
  __int64 v10; // x1
  const void *v11; // x23
  unsigned __int64 v12; // x22
  char *v13; // x0
  char *v14; // x24
  int v16; // w0
  void *v17; // [xsp+8h] [xbp-58h] BYREF
  void *v18; // [xsp+10h] [xbp-50h]
  char *v19; // [xsp+18h] [xbp-48h]
  _BYTE v20[16]; // [xsp+20h] [xbp-40h] BYREF

  v5 = atomic_load(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::shareMessageWithGLRGBAData(String const&,int,int,std::vector<std::byte> const&,int)::method);
  v10 = a1;
  if ( (v5 & 1) == 0 )
  {
    v16 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::shareMessageWithGLRGBAData(String const&,int,int,std::vector<std::byte> const&,int)::method);
    v10 = a1;
    if ( v16 )
    {
      titan::com::supercell::titan::tencent::MSDKManager::shareMessageWithGLRGBAData(String const&,int,int,std::vector<std::byte> const&,int)::method = "shareMessageWithGLRGBAData";
      qword_11F0968 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::shareMessageWithGLRGBAData(String const&,int,int,std::vector<std::byte> const&,int)::method);
      v10 = a1;
    }
  }
  String::String(v20, v10);
  v18 = 0;
  v19 = 0;
  v17 = 0;
  v11 = *a4;
  v12 = *(a4 + 8) - *a4;
  if ( v12 )
  {
    if ( (v12 & 0x8000000000000000LL) != 0 )
      __abort();
    v13 = ___Znwm(v12);
    v14 = &v13[v12];
    v19 = &v13[v12];
    v17 = v13;
    __memcpy(v13, v11, v12);
    v18 = v14;
  }
  safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<String,int,int,std::vector<std::byte>,int>(
    &titan::com::supercell::titan::tencent::MSDKManager::shareMessageWithGLRGBAData(String const&,int,int,std::vector<std::byte> const&,int)::method,
    v20,
    a2,
    a3,
    &v17,
    a5);
  if ( v17 )
  {
    v18 = v17;
    ___ZdlPv(v17);
  }
  String::~String(v20);
}
// 11F0960: using guessed type __int64 titan::com::supercell::titan::tencent::MSDKManager::shareMessageWithGLRGBAData(String const&,int,int,std::vector<std::byte> const&,int)::method;
// 11F0968: using guessed type __int64;
// 11F7B00: using guessed type char `guard variable for'titan::com::supercell::titan::tencent::MSDKManager::shareMessageWithGLRGBAData(String const&,int,int,std::vector<std::byte> const&,int)::method;

//----- (00000000006A692C) ----------------------------------------------------
void titan::com::supercell::titan::tencent::MSDKManager::queryFriendsInfo()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::queryFriendsInfo(void)::method);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::queryFriendsInfo(void)::method) )
  {
    str_120A9D8[0] = "queryFriendsInfo";
    str_120A9D8[1] = 0;
    ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::queryFriendsInfo(void)::method);
  }
  safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<>(str_120A9D8);
}
// 11F0AA0: using guessed type char `guard variable for'titan::com::supercell::titan::tencent::MSDKManager::queryFriendsInfo(void)::method;
// 120A9D8: using guessed type _QWORD str_120A9D8[2];

//----- (00000000006BD8C4) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::tencent::MSDKManager::shareMessageToGameFriend(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  unsigned __int8 v11; // w8
  const void *v19; // x22
  unsigned __int64 v20; // x21
  char *v21; // x0
  char *v22; // x23
  int v23; // w0
  __int64 v24; // [xsp+20h] [xbp-E0h]
  _BYTE v25[16]; // [xsp+28h] [xbp-D8h] BYREF
  _BYTE v26[16]; // [xsp+38h] [xbp-C8h] BYREF
  _BYTE v27[16]; // [xsp+48h] [xbp-B8h] BYREF
  void *v28; // [xsp+58h] [xbp-A8h] BYREF
  void *v29; // [xsp+60h] [xbp-A0h]
  char *v30; // [xsp+68h] [xbp-98h]
  _BYTE v31[16]; // [xsp+70h] [xbp-90h] BYREF
  _BYTE v32[16]; // [xsp+80h] [xbp-80h] BYREF
  _BYTE v33[16]; // [xsp+90h] [xbp-70h] BYREF
  _BYTE v34[16]; // [xsp+A0h] [xbp-60h] BYREF
  _BYTE v35[16]; // [xsp+B0h] [xbp-50h] BYREF

  v11 = atomic_load(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::shareMessageToGameFriend(int,String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,int,String const&,String const&,String const&)::method);
  if ( (v11 & 1) == 0 )
  {
    v24 = a2;
    v23 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::shareMessageToGameFriend(int,String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,int,String const&,String const&,String const&)::method);
    a2 = v24;
    if ( v23 )
    {
      titan::com::supercell::titan::tencent::MSDKManager::shareMessageToGameFriend(int,String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,int,String const&,String const&,String const&)::method = "shareMessageToGameFriend";
      qword_11FC080 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::shareMessageToGameFriend(int,String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,int,String const&,String const&,String const&)::method);
      a2 = v24;
    }
  }
  String::String(v35, a2);
  String::String(v34, a3);
  String::String(v33, a4);
  String::String(v32, a5);
  String::String(v31, a6);
  v29 = 0;
  v30 = 0;
  v28 = 0;
  v19 = *a7;
  v20 = *(a7 + 8) - *a7;
  if ( v20 )
  {
    if ( (v20 & 0x8000000000000000LL) != 0 )
      __abort();
    v21 = ___Znwm(v20);
    v22 = &v21[v20];
    v30 = &v21[v20];
    v28 = v21;
    __memcpy(v21, v19, v20);
    v29 = v22;
  }
  String::String(v27, a9);
  String::String(v26, a10);
  String::String(v25, a11);
  safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<int,String,String,String,String,String,std::vector<std::byte>,int,String,String,String>(
    &titan::com::supercell::titan::tencent::MSDKManager::shareMessageToGameFriend(int,String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,int,String const&,String const&,String const&)::method,
    a1,
    v35,
    v34,
    v33,
    v32,
    v31,
    &v28,
    a8,
    v27,
    v26,
    v25);
  String::~String(v25);
  String::~String(v26);
  String::~String(v27);
  if ( v28 )
  {
    v29 = v28;
    ___ZdlPv(v28);
  }
  String::~String(v31);
  String::~String(v32);
  String::~String(v33);
  String::~String(v34);
  String::~String(v35);
}
// 11EE778: using guessed type char `guard variable for'titan::com::supercell::titan::tencent::MSDKManager::shareMessageToGameFriend(int,String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,int,String const&,String const&,String const&)::method;
// 11FC078: using guessed type __int64 titan::com::supercell::titan::tencent::MSDKManager::shareMessageToGameFriend(int,String const&,String const&,String const&,String const&,String const&,std::vector<std::byte> const&,int,String const&,String const&,String const&)::method;
// 11FC080: using guessed type __int64;

//----- (00000000006CC7D8) ----------------------------------------------------
// Alternative name is '_ZN5titan3com9supercell5titan7tencent11MSDKManagerC1EP8_jobject'
__int64 __fastcall titan::com::supercell::titan::tencent::MSDKManager::MSDKManager(_QWORD *a1, _jobject *a2)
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
  *a1 = &off_D7A590;
  return result;
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
// D7A590: using guessed type __int64 (__fastcall *off_D7A590)(safe_jni::JavaClass *__hidden this);

//----- (00000000006F87C4) ----------------------------------------------------
bool __fastcall titan::com::supercell::titan::tencent::MSDKManager::isPlatformInstalled(unsigned int a1)
{
  unsigned __int8 v1; // w8
  unsigned int v2; // w1
  int v4; // w0

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::isPlatformInstalled(int)::method);
  v2 = a1;
  if ( (v1 & 1) == 0 )
  {
    v4 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::isPlatformInstalled(int)::method);
    v2 = a1;
    if ( v4 )
    {
      titan::com::supercell::titan::tencent::MSDKManager::isPlatformInstalled(int)::method = "isPlatformInstalled";
      qword_11FD5B8 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::isPlatformInstalled(int)::method);
      v2 = a1;
    }
  }
  return safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,bool>::operator()<int>(
           &titan::com::supercell::titan::tencent::MSDKManager::isPlatformInstalled(int)::method,
           v2);
}
// 11F0370: using guessed type char `guard variable for'titan::com::supercell::titan::tencent::MSDKManager::isPlatformInstalled(int)::method;
// 11FD5B0: using guessed type __int64 titan::com::supercell::titan::tencent::MSDKManager::isPlatformInstalled(int)::method;
// 11FD5B8: using guessed type __int64;

//----- (00000000007046A8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::tencent::MSDKManager::switchUser(char a1)
{
  unsigned __int8 v1; // w8
  int v2; // w8
  char v3; // [xsp+Ch] [xbp-4h]

  v1 = atomic_load(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::switchUser(bool)::method);
  if ( (v1 & 1) == 0 )
  {
    v3 = a1;
    v2 = ____cxa_guard_acquire(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::switchUser(bool)::method);
    a1 = v3;
    if ( v2 )
    {
      titan::com::supercell::titan::tencent::MSDKManager::switchUser(bool)::method = "switchUser";
      qword_11F2DB0 = 0;
      ____cxa_guard_release(&`guard variable for'titan::com::supercell::titan::tencent::MSDKManager::switchUser(bool)::method);
      a1 = v3;
    }
  }
  safe_jni::static_function<titan::com::supercell::titan::tencent::MSDKManager,void>::operator()<bool>(
    &titan::com::supercell::titan::tencent::MSDKManager::switchUser(bool)::method,
    a1 & 1);
}
// 11F2DA8: using guessed type __int64 titan::com::supercell::titan::tencent::MSDKManager::switchUser(bool)::method;
// 11F2DB0: using guessed type __int64;
// 11F83F8: using guessed type char `guard variable for'titan::com::supercell::titan::tencent::MSDKManager::switchUser(bool)::method;

//----- (00000000009A67C8) ----------------------------------------------------
void __fastcall titan::com::supercell::titan::tencent::MSDKManager::~MSDKManager(_QWORD *a1)
{
  _jobject *v2; // x0

  v2 = a1[1];
  *a1 = &off_D77958;
  if ( v2 )
    ___ZN8safe_jni13DeleteJavaRefEP8_jobject(v2);
  ___ZdlPv(a1);
}
// D77958: using guessed type __int64 (__fastcall *off_D77958)(safe_jni::JavaClass *__hidden this);
