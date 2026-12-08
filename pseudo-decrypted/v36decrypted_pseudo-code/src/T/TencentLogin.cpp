//
// Group: TencentLogin
// Total functions: 31
//

//----- (00000000001AF890) ----------------------------------------------------
__int64 __usercall TencentLogin::removeLaunchParameter@<X0>(__int64 a1@<X8>)
{
  String::String(a1, g_tencentLaunchParameter);
  String::operator=(g_tencentLaunchParameter, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14515);
  return String::operator=(g_tencentLaunchOpenId, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14515);
}
// 11F02F8: using guessed type int g_tencentLaunchParameter[4];
// 11F0830: using guessed type _QWORD g_tencentLaunchOpenId[2];

//----- (00000000001C51BC) ----------------------------------------------------
void __fastcall TencentLogin::setListener(__int64 a1, __int64 a2)
{
  g_pTencentListener = a2;
}
// 11F2D50: using guessed type __int64 g_pTencentListener;

//----- (000000000022B4CC) ----------------------------------------------------
// Alternative name is '_ZN12TencentLoginD1Ev'
__int64 TencentLogin::~TencentLogin()
{
  __int64 result; // x0

  g_pTencentInstance = 0;
  g_pTencentListener = 0;
  String::operator=(g_tencentLaunchParameter, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14515);
  result = String::operator=(g_tencentLaunchOpenId, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14515);
  g_tencentLaunchPlatform = 0;
  return result;
}
// 11EFE70: using guessed type int g_tencentLaunchPlatform;
// 11F02F8: using guessed type int g_tencentLaunchParameter[4];
// 11F0830: using guessed type _QWORD g_tencentLaunchOpenId[2];
// 11F2D50: using guessed type __int64 g_pTencentListener;
// 11FBFF8: using guessed type _DWORD `anonymous namespace'::FUNC_SET_PARAMS[4];
// 11FC060: using guessed type __int64 g_pTencentInstance;

//----- (000000000023378C) ----------------------------------------------------
__int64 __fastcall TencentLogin::setWaiting(__int64 result)
{
  if ( g_androidAppStore == 34 )
    g_tencentWaiting = result & 1;
  return result;
}
// DEA54C: using guessed type int g_androidAppStore;
// 11EE8D8: using guessed type char g_tencentWaiting;

//----- (000000000027A4E8) ----------------------------------------------------
void __fastcall TencentLogin::logOut(__int64 a1, unsigned int a2)
{
  if ( g_androidAppStore == 34 )
    titan::com::supercell::titan::tencent::MSDKManager::logOut(a2);
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000002B3E9C) ----------------------------------------------------
__int64 TencentLogin::isWaiting()
{
  return g_tencentWaiting;
}
// 11EE8D8: using guessed type char g_tencentWaiting;

//----- (00000000002D4928) ----------------------------------------------------
void TencentLogin::loginQQ()
{
  if ( g_androidAppStore == 34 )
  {
    g_tencentWaiting = 1;
    titan::com::supercell::titan::tencent::MSDKManager::loginQQ();
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11EE8D8: using guessed type char g_tencentWaiting;

//----- (00000000002D4AE8) ----------------------------------------------------
void __fastcall TencentLogin::shareMessageWithGLRGBAData(
        int a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int *a4,
        char *a5,
        int *a6)
{
  unsigned __int64 v6; // x24
  char *v12; // x0
  char *v13; // x25
  void *v14; // [xsp+8h] [xbp-58h] BYREF
  void *v15; // [xsp+10h] [xbp-50h]
  char *v16; // [xsp+18h] [xbp-48h]

  if ( g_androidAppStore == 34 )
  {
    v6 = *a6;
    v15 = 0;
    v16 = 0;
    v14 = 0;
    if ( v6 )
    {
      if ( (v6 & 0x80000000) != 0 )
        __abort();
      v12 = ___Znwm(v6);
      v13 = &v12[v6];
      v16 = &v12[v6];
      v14 = v12;
      __memset(v12, 0, v6);
      v15 = v13;
    }
    std::vector<std::byte>::assign<std::byte const*>(&v14, a5, &a5[v6]);
    titan::com::supercell::titan::tencent::MSDKManager::shareMessageWithGLRGBAData(a2, *a3, *a4, &v14, *a6);
    if ( v14 )
    {
      v15 = v14;
      ___ZdlPv(v14);
    }
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000327AD0) ----------------------------------------------------
__int64 __fastcall TencentLogin::setShareResult(__int64 result)
{
  int v1; // w1
  __int64 v2; // x8

  if ( g_androidAppStore == 34 )
  {
    v1 = result;
    result = g_pTencentListener;
    if ( g_pTencentListener )
    {
      v2 = *g_pTencentListener;
      if ( v1 )
        return (*(v2 + 72))();
      else
        return (*(v2 + 64))();
    }
  }
  return result;
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F2D50: using guessed type __int64 g_pTencentListener;

//----- (000000000041C630) ----------------------------------------------------
char *__usercall TencentLogin::getOpenId@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, g_tencentOpenId);
}
// 11F6428: using guessed type int g_tencentOpenId[4];

//----- (0000000000477F70) ----------------------------------------------------
void __fastcall TencentLogin::shareMessage(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char *a7,
        int a8,
        __int64 a9)
{
  size_t v15; // x25
  char *v16; // x0
  char *v17; // x26
  void *v18; // [xsp+8h] [xbp-58h] BYREF
  void *v19; // [xsp+10h] [xbp-50h]
  char *v20; // [xsp+18h] [xbp-48h]

  if ( g_androidAppStore == 34 )
  {
    v15 = a8;
    v19 = 0;
    v20 = 0;
    v18 = 0;
    if ( a8 )
    {
      if ( a8 < 0 )
        __abort();
      v16 = ___Znwm(a8);
      v17 = &v16[v15];
      v20 = &v16[v15];
      v18 = v16;
      __memset(v16, 0, v15);
      v19 = v17;
    }
    std::vector<std::byte>::assign<std::byte const*>(&v18, a7, &a7[v15]);
    titan::com::supercell::titan::tencent::MSDKManager::shareMessage(a2, a3, a4, a5, a6, &v18, a9);
    if ( v18 )
    {
      v19 = v18;
      ___ZdlPv(v18);
    }
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000005078E8) ----------------------------------------------------
__int64 TencentLogin::tryAutoLogin()
{
  return 1;
}

//----- (000000000051FF84) ----------------------------------------------------
void __fastcall TencentLogin::switchUser(__int64 a1, char a2)
{
  if ( g_androidAppStore == 34 )
    titan::com::supercell::titan::tencent::MSDKManager::switchUser(a2 & 1);
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000054E958) ----------------------------------------------------
// Alternative name is '_ZN12TencentLoginC1Ev'
__int64 __fastcall TencentLogin::TencentLogin(__int64 result)
{
  g_pTencentInstance = result;
  return result;
}
// 11FC060: using guessed type __int64 g_pTencentInstance;

//----- (000000000059E678) ----------------------------------------------------
bool TencentLogin::isLoggedIn()
{
  _BOOL8 result; // x0

  result = 0;
  if ( g_tencentOpenId )
  {
    if ( g_tencentToken )
      return g_tencentPlatform != 0;
  }
  return result;
}
// 11F6428: using guessed type int g_tencentOpenId;
// 11F68F8: using guessed type int g_tencentToken;
// 11FD600: using guessed type int g_tencentPlatform;

//----- (00000000005ECCD0) ----------------------------------------------------
bool TencentLogin::hasLaunchParameter()
{
  return g_tencentLaunchParameter != 0;
}
// 11F02F8: using guessed type int g_tencentLaunchParameter;

//----- (0000000000619FC4) ----------------------------------------------------
__int64 TencentLogin::removeLaunchPlatform()
{
  __int64 result; // x0

  result = g_tencentLaunchPlatform;
  g_tencentLaunchPlatform = 0;
  return result;
}
// 11EFE70: using guessed type int g_tencentLaunchPlatform;

//----- (0000000000630330) ----------------------------------------------------
__int64 TencentLogin::showDiffLogin()
{
  __int64 result; // x0

  result = g_pTencentListener;
  if ( g_pTencentListener )
    return (*(*g_pTencentListener + 32LL))(g_pTencentListener);
  g_tencentDiffLogin = 1;
  return result;
}
// 11F2D50: using guessed type __int64 g_pTencentListener;
// 11FD738: using guessed type char g_tencentDiffLogin;

//----- (000000000065AE1C) ----------------------------------------------------
char *__usercall TencentLogin::getToken@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, g_tencentToken);
}
// 11F68F8: using guessed type int g_tencentToken[4];

//----- (00000000006A1FD0) ----------------------------------------------------
__int64 TencentLogin::isShowDiffLogin()
{
  return g_tencentDiffLogin;
}
// 11FD738: using guessed type char g_tencentDiffLogin;

//----- (00000000006B36D0) ----------------------------------------------------
void __usercall TencentLogin::getChannelId(int *a1@<X8>)
{
  _QWORD v2[2]; // [xsp+0h] [xbp-20h] BYREF

  String::String(a1);
  if ( g_androidAppStore == 34 )
  {
    titan::com::supercell::titan::tencent::MSDKManager::getChannelId(v2);
    String::operator=(a1, v2);
    String::~String(v2);
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000072F8F8) ----------------------------------------------------
void __fastcall TencentLogin::shareMessageToGameFriend(
        int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char *a8,
        int *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  unsigned __int64 v14; // x26
  char *v18; // x0
  char *v19; // x28
  void *v22; // [xsp+28h] [xbp-68h] BYREF
  void *v23; // [xsp+30h] [xbp-60h]
  char *v24; // [xsp+38h] [xbp-58h]

  if ( g_androidAppStore == 34 )
  {
    v14 = *a9;
    v23 = 0;
    v24 = 0;
    v22 = 0;
    if ( v14 )
    {
      if ( (v14 & 0x80000000) != 0 )
        __abort();
      v18 = ___Znwm(v14);
      v19 = &v18[v14];
      v24 = &v18[v14];
      v22 = v18;
      __memset(v18, 0, v14);
      v23 = v19;
    }
    std::vector<std::byte>::assign<std::byte const*>(&v22, a8, &a8[v14]);
    titan::com::supercell::titan::tencent::MSDKManager::shareMessageToGameFriend(
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      &v22,
      *a9,
      a10,
      a11,
      a12);
    if ( v22 )
    {
      v23 = v22;
      ___ZdlPv(v22);
    }
  }
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000073F388) ----------------------------------------------------
void TencentLogin::queryOwnInfo()
{
  if ( g_androidAppStore == 34 )
    titan::com::supercell::titan::tencent::MSDKManager::queryOwnInfo();
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (000000000074B944) ----------------------------------------------------
_DWORD *__fastcall TencentLogin::setLogin(_DWORD *result, __int64 a2, unsigned int a3)
{
  _DWORD *v3; // x21

  if ( g_androidAppStore == 34 )
  {
    v3 = result;
    String::operator=(g_tencentOpenId, result);
    result = String::operator=(g_tencentToken, a2);
    g_tencentPlatform = a3;
    if ( g_tencentOpenId[0] )
    {
      if ( *result && a3 )
      {
        result = g_pTencentListener;
        if ( g_pTencentListener )
          return (*(*g_pTencentListener + 56LL))(g_pTencentListener, v3, a2, a3);
      }
    }
  }
  return result;
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F2D50: using guessed type __int64 g_pTencentListener;
// 11F6428: using guessed type int g_tencentOpenId[4];
// 11F68F8: using guessed type int g_tencentToken[4];
// 11FD600: using guessed type int g_tencentPlatform;

//----- (0000000000766ADC) ----------------------------------------------------
void TencentLogin::loginWeChat()
{
  if ( g_androidAppStore == 34 )
  {
    g_tencentWaiting = 1;
    titan::com::supercell::titan::tencent::MSDKManager::loginWeChat();
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11EE8D8: using guessed type char g_tencentWaiting;

//----- (00000000007CAB00) ----------------------------------------------------
void TencentLogin::unShowDiffLogin()
{
  g_tencentDiffLogin = 0;
}
// 11FD738: using guessed type char g_tencentDiffLogin;

//----- (00000000007CCD08) ----------------------------------------------------
void TencentLogin::loginWeChatQrCode()
{
  if ( g_androidAppStore == 34 )
  {
    g_tencentWaiting = 1;
    titan::com::supercell::titan::tencent::MSDKManager::loginWeChatQrCode();
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11EE8D8: using guessed type char g_tencentWaiting;

//----- (00000000008F9AF0) ----------------------------------------------------
void TencentLogin::queryFriendsInfo()
{
  if ( g_androidAppStore == 34 )
    titan::com::supercell::titan::tencent::MSDKManager::queryFriendsInfo();
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000928D68) ----------------------------------------------------
__int64 TencentLogin::getLoggedInPlatform()
{
  return g_tencentPlatform;
}
// 11FD600: using guessed type int g_tencentPlatform;

//----- (000000000095F994) ----------------------------------------------------
char *__usercall TencentLogin::getLaunchOpenId@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, g_tencentLaunchOpenId);
}
// 11F0830: using guessed type _QWORD g_tencentLaunchOpenId[2];

//----- (000000000096F2F0) ----------------------------------------------------
bool __fastcall TencentLogin::isPlatformInstalled(unsigned int a1)
{
  return g_androidAppStore == 34 && titan::com::supercell::titan::tencent::MSDKManager::isPlatformInstalled(a1);
}
// DEA54C: using guessed type int g_androidAppStore;
