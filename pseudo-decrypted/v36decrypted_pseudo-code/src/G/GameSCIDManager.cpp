//
// Group: GameSCIDManager
// Total functions: 56
//

//----- (000000000019E68C) ----------------------------------------------------
void *GameSCIDManager::getGameAccountNickname()
{
  __int64 PlayerAvatar; // x0

  if ( HomeMode::getInstance() && (PlayerAvatar = HomeMode::getPlayerAvatar()) != 0 )
    return LogicClientAvatar::getName(PlayerAvatar);
  else
    return SCIDManager::getGameAccountNickname();
}

//----- (00000000001A28B0) ----------------------------------------------------
__int64 GameSCIDManager::destructInstance()
{
  __int64 result; // x0

  result = GameSCIDManager::sm_pInstance;
  if ( GameSCIDManager::sm_pInstance )
    result = (*(*GameSCIDManager::sm_pInstance + 8LL))(GameSCIDManager::sm_pInstance);
  GameSCIDManager::sm_pInstance = 0;
  return result;
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000001C5280) ----------------------------------------------------
void __fastcall GameSCIDManager::loginOk(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6, char a7)
{
  __int64 *v13; // x24
  __int64 Array; // x24
  int v15; // w0
  int v16; // w25
  int v17; // w26
  __int64 JSONString; // x0
  __int64 v19; // x28
  __int64 StringValue; // x0
  __int64 v21; // x0
  __int64 *v22; // x20
  __int64 Instance; // x0
  unsigned int *AccountId; // x0
  _QWORD *v25; // x21
  _BYTE v26[16]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v27; // [xsp+18h] [xbp-58h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 272, a2);
  *(a1 + 270) = 0;
  if ( (a7 & 1) != 0 )
  {
    if ( !SCIDManager::hasUsedSupercellAccount(a1) )
    {
      v13 = *(a1 + 56);
      String::String(v26, "EnabledCountries");
      Array = SCIDConfig::getArray(v13, v26, 0);
      String::~String(v26);
      if ( Array )
      {
        v15 = LogicJSONArray::size(Array);
        if ( v15 < 1 )
          goto LABEL_11;
        v16 = v15;
        v17 = 0;
        while ( 1 )
        {
          JSONString = LogicJSONArray::getJSONString(Array, v17);
          if ( JSONString )
          {
            v19 = JSONString;
            StringValue = LogicJSONString::getStringValue(JSONString);
            if ( String::equalsIgnoreCase(StringValue, a6) )
              break;
            v21 = LogicJSONString::getStringValue(v19);
            if ( String::equalsIgnoreCase(v21, "ALL") )
              break;
          }
          if ( v16 == ++v17 )
            goto LABEL_11;
        }
      }
    }
    *(a1 + 270) = 1;
  }
LABEL_11:
  if ( !SCIDManager::isConnected(a1) )
    ServerConnection::saveSCIDGuestAccount(
      ServerConnection::sm_pInstance,
      *(ServerConnection::sm_pInstance + 24),
      a3,
      a4,
      a5);
  if ( *(a1 + 270) )
  {
    v22 = ___Znwm(8u);
    HashTagCodeGenerator::HashTagCodeGenerator(v22);
    Instance = GameMain::getInstance();
    AccountId = GameMain::getAccountId(Instance);
    v25 = HashTagCodeGenerator::toCode(v22, AccountId);
    HashTagCodeGenerator::destruct(v22);
    ___ZdlPv(v22);
    String::operator=(a1 + 296, v25);
    String::~String(v25);
    ___ZdlPv(v25);
    if ( *(a1 + 64) )
    {
      if ( ((*(*a1 + 88LL))(a1) & 1) != 0 )
        SCIDManager::requestFriends(a1);
    }
  }
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (0000000000262640) ----------------------------------------------------
bool GameSCIDManager::isSocialFeatureEnabled()
{
  bool v0; // w19
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(SCID_SOCIAL_FEATURES_ENABLE_KEY) )
  {
    ServerConnection::getKeyValue(SCID_SOCIAL_FEATURES_ENABLE_KEY, v2);
    v0 = String::equalsIgnoreCase(v2, "TRUE");
    String::~String(v2);
  }
  else
  {
    return 0;
  }
  return v0;
}
// 11F2C40: using guessed type _DWORD SCID_SOCIAL_FEATURES_ENABLE_KEY[4];

//----- (0000000000268FDC) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::getExistingAvatarImageById(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v3; // x22
  __int64 v5; // x20
  char v6; // w0
  __int64 v7; // x8

  v2 = *(a1 + 392);
  if ( !v2 )
    return 0;
  v3 = a1 + 392;
  v5 = a1 + 392;
  do
  {
    v6 = String::operator<(v2 + 32, a2);
    if ( (v6 & 1) != 0 )
      v7 = 8;
    else
      v7 = 0;
    if ( (v6 & 1) == 0 )
      v5 = v2;
    v2 = *(v2 + v7);
  }
  while ( v2 );
  if ( v5 == v3 || (String::operator<(a2, v5 + 32) & 1) != 0 )
    return 0;
  else
    return *(v5 + 48);
}

//----- (00000000002A2FDC) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::logOutFromAllDevices(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 v40; // x8
  __int64 v41; // x9
  __int64 v42; // x20
  __int64 v43; // x0
  _QWORD *v45; // x20
  void *SupercellIDToken; // x0
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7

  SCIDManager::logOutFromAllDevices(a1);
  v40 = *(a1 + 336);
  v41 = *(a1 + 344);
  if ( ((v41 - v40) >> 3) >= 1 )
  {
    v42 = ((v41 - v40) >> 3) - 1LL;
    v43 = *(v40 + 8 * v42);
    if ( !v43 )
      goto LABEL_4;
LABEL_3:
    (*(*v43 + 8LL))(v43);
LABEL_4:
    while ( v42-- >= 1 )
    {
      v43 = *(*(a1 + 336) + 8 * v42);
      if ( v43 )
        goto LABEL_3;
    }
    v40 = *(a1 + 336);
    v41 = *(a1 + 344);
  }
  if ( v41 != v40 )
    *(a1 + 344) = v40;
  *(a1 + 408) = 0;
  v45 = ___Znwm(0x90u);
  SCIDLogoutAllDevicesMessage::SCIDLogoutAllDevicesMessage(v45);
  SupercellIDToken = SCIDManager::getSupercellIDToken(a1);
  SCIDLogoutAllDevicesMessage::setSupercellIdToken(v45, SupercellIDToken);
  return MessageManager::sendMessage(
           MessageManager::sm_pInstance,
           v45,
           v47,
           v48,
           v49,
           v50,
           v51,
           v52,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32,
           a33,
           a34,
           a35,
           a36,
           a37,
           a38,
           a39);
}
// 2A3084: variable 'v47' is possibly undefined
// 2A3084: variable 'v48' is possibly undefined
// 2A3084: variable 'v49' is possibly undefined
// 2A3084: variable 'v50' is possibly undefined
// 2A3084: variable 'v51' is possibly undefined
// 2A3084: variable 'v52' is possibly undefined
// 286ED4: using guessed type _QWORD SCIDManager::logOutFromAllDevices(SCIDManager *__hidden this);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000002A4D8C) ----------------------------------------------------
void __fastcall GameSCIDManager::~GameSCIDManager(void *a1)
{
  GameSCIDManager::~GameSCIDManager(a1);
  ___ZdlPv(a1);
}

//----- (00000000002B2678) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::shouldUseNativeSCIDByCountry(__int64 *a1)
{
  _BYTE v3[16]; // [xsp+8h] [xbp-38h] BYREF
  _QWORD v4[3]; // [xsp+18h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v3, "UseNativeCountries");
  GameMain::getCachedLocation(v4);
  LOBYTE(a1) = GameSCIDManager::isConfigFeatureOn(a1, v3, v4);
  String::~String(v4);
  String::~String(v3);
  return a1 & 1;
}

//----- (00000000002C3AFC) ----------------------------------------------------
void __fastcall GameSCIDManager::playSound(__int64 a1, __int64 a2)
{
  _DWORD v2[4]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( String::equalsIgnoreCase(a2, "click") )
  {
    String::String(v2, "sfx/menu_click_08.ogg");
    GameMain::loadAsset(v2, 0);
    SoundManager::playSound(SoundManager::sm_pInstance, v2, 0, 1.0, 1.0);
    String::~String(v2);
  }
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000002E4040) ----------------------------------------------------
void __fastcall GameSCIDManager::init(__int64 a1)
{
  __int64 *v2; // x20
  char isConfigFeatureOn; // w21
  _BYTE *v4; // x21
  _BYTE *v5; // x1
  char v6; // w2
  __int64 *v7; // x0
  bool v8; // w22
  char Bool; // w21
  char v10; // w21
  char v11; // w21
  _BYTE v12[16]; // [xsp+8h] [xbp-128h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-118h] BYREF
  _BYTE v14[16]; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v15[16]; // [xsp+38h] [xbp-F8h] BYREF
  _BYTE v16[16]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v17[16]; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v18[16]; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v19[16]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v20[16]; // [xsp+88h] [xbp-A8h] BYREF
  _DWORD v21[4]; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v22[16]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v23[16]; // [xsp+B8h] [xbp-78h] BYREF
  _QWORD v24[2]; // [xsp+C8h] [xbp-68h] BYREF
  _QWORD v25[2]; // [xsp+D8h] [xbp-58h] BYREF
  _BYTE v26[16]; // [xsp+E8h] [xbp-48h] BYREF
  __int64 v27; // [xsp+F8h] [xbp-38h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(8u);
  String::String(v21, "supercell_id_config.json");
  SCIDConfig::SCIDConfig(v2, v21);
  String::~String(v21);
  ServerConnection::getEnviromentName(ServerConnection::sm_pInstance, v20);
  String::String(v19, "Environment");
  SCIDConfig::setString(v2, v19, v20);
  String::~String(v19);
  String::String(v23, "UseNativeCountries");
  GameMain::getCachedLocation(v24);
  isConfigFeatureOn = GameSCIDManager::isConfigFeatureOn(v2, v23, v24);
  String::~String(v24);
  String::~String(v23);
  *(a1 + 271) = isConfigFeatureOn & 1;
  String::String(v18, "UseNative");
  SCIDConfig::setBool(v2, v18, *(a1 + 271));
  String::~String(v18);
  if ( GameSCIDManager::sm_forceConnectToProd )
  {
    v4 = v17;
    String::String(v17, "UseProd");
    v5 = v17;
    v6 = 1;
    v7 = v2;
  }
  else
  {
    v4 = v16;
    v8 = *(ServerConnection::sm_pInstance + 24) != 4 && *(ServerConnection::sm_pInstance + 24) != 2;
    String::String(v16, "UseProd");
    v5 = v16;
    v7 = v2;
    v6 = v8;
  }
  SCIDConfig::setBool(v7, v5, v6);
  String::~String(v4);
  String::String(v15, "Enabled");
  Bool = SCIDConfig::getBool(v2, v15);
  String::~String(v15);
  if ( (Bool & 1) != 0 && (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    String::String(v14, "Enabled");
    SCIDConfig::setBool(v2, v14, 0);
    String::~String(v14);
  }
  String::String(v13, "UseSocialCountries");
  GameMain::getCachedLocation(v25);
  v10 = GameSCIDManager::isConfigFeatureOn(v2, v13, v25);
  String::~String(v25);
  if ( (v10 & 1) == 0 )
  {
    String::~String(v13);
    goto LABEL_11;
  }
  String::String(v12, "UseSocialPlatforms");
  String::String(v26, "ANDROID");
  v11 = GameSCIDManager::isConfigFeatureOn(v2, v12, v26);
  String::~String(v26);
  String::~String(v12);
  String::~String(v13);
  if ( (v11 & 1) == 0 )
  {
LABEL_11:
    ServerConnection::removeKeyValue(SCID_SOCIAL_FEATURES_ENABLE_KEY);
    goto LABEL_12;
  }
  String::String(v22, "TRUE");
  ServerConnection::storeKeyValue(SCID_SOCIAL_FEATURES_ENABLE_KEY, v22);
  String::~String(v22);
LABEL_12:
  SCIDManager::init(a1, v2);
  String::~String(v20);
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F2C40: using guessed type _DWORD SCID_SOCIAL_FEATURES_ENABLE_KEY[4];
// 11FBE50: using guessed type char GameSCIDManager::sm_forceConnectToProd;

//----- (000000000031FFBC) ----------------------------------------------------
void __fastcall GameSCIDManager::clearAvatarImages(_QWORD *a1)
{
  _QWORD *v1; // x25
  _QWORD *v2; // x24
  __int64 v4; // x20
  __int64 *v5; // x22
  void *v6; // x23
  __int64 v7; // x0
  _QWORD *v8; // x8
  __int64 v9; // x8
  __int64 v10; // x9
  _QWORD *v11; // t1

  v1 = a1[48];
  v2 = a1 + 49;
  v4 = (a1 + 48);
  if ( v1 != a1 + 49 )
  {
    v5 = v1[6];
    if ( v5 )
      goto LABEL_7;
    while ( 1 )
    {
      v8 = v1[1];
      if ( v8 )
      {
        do
        {
          v1 = v8;
          v8 = *v8;
        }
        while ( v8 );
      }
      else
      {
        v9 = (v1 + 2);
        if ( *v1[2] == v1 )
        {
          v1 = v1[2];
        }
        else
        {
          do
          {
            v10 = *v9;
            v11 = *(*v9 + 16LL);
            v9 = *v9 + 16LL;
            v1 = v11;
          }
          while ( *v11 != v10 );
        }
      }
      if ( v1 == v2 )
        break;
      v5 = v1[6];
      if ( v5 )
      {
LABEL_7:
        v6 = *v5;
        if ( *v5 )
        {
          GLImage::~GLImage(*v5);
          ___ZdlPv(v6);
        }
        *v5 = 0;
        v7 = String::operator=((v5 + 1), &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
        String::~String(v7);
        ___ZdlPv(v5);
      }
    }
  }
  std::__tree<std::__value_type<String,GameSCIDAvatarImage *>,std::__map_value_compare<String,std::__value_type<String,GameSCIDAvatarImage *>,std::less<String>,true>,std::allocator<std::__value_type<String,GameSCIDAvatarImage *>>>::destroy(
    v4,
    a1[49]);
  a1[49] = 0;
  a1[50] = 0;
  a1[48] = v2;
}

//----- (000000000038EC6C) ----------------------------------------------------
void __fastcall GameSCIDManager::storeSocialFeaturesEnableKey(char a1)
{
  _BYTE v1[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v2; // [xsp+18h] [xbp-18h]

  v2 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a1 & 1) != 0 )
  {
    String::String(v1, "TRUE");
    ServerConnection::storeKeyValue(SCID_SOCIAL_FEATURES_ENABLE_KEY, v1);
    String::~String(v1);
  }
  else
  {
    ServerConnection::removeKeyValue(SCID_SOCIAL_FEATURES_ENABLE_KEY);
  }
}
// 11F2C40: using guessed type _DWORD SCID_SOCIAL_FEATURES_ENABLE_KEY[4];

//----- (000000000039C884) ----------------------------------------------------
void __fastcall GameSCIDManager::accountBound(_QWORD **a1, __int64 a2)
{
  SCIDManager::accountBound(a1, a2);
  ServerConnection::removeSCIDGuestAccount(ServerConnection::sm_pInstance, *(ServerConnection::sm_pInstance + 24));
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (00000000003B3814) ----------------------------------------------------
void GameSCIDManager::windowOpened()
{
  UnbotifyTitan *Instance; // x0
  unsigned int v1; // [xsp+4h] [xbp-3Ch] BYREF
  _BYTE v2[16]; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-28h] BYREF
  __int64 v4; // [xsp+28h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = GameStateManager::getInstance();
  GameStateManager::setGameStateIdToTrack(Instance, 1);
  String::String(v3, "SCIDManager::windowOpened");
  String::String(v2, "default");
  v1 = 2;
  SentryTitan::addBreadcrumb(v3, v2, &v1);
  String::~String(v2);
  String::~String(v3);
}

//----- (00000000003E9954) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::askPlayingFriends(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 v39; // x20
  __int64 v40; // x19
  __int64 v41; // x23
  int v42; // w21
  __int64 v43; // x20
  __int64 *v44; // x8
  __int64 v45; // x21
  int v46; // w25
  int v47; // w26
  __int64 v48; // x0
  unsigned __int64 v49; // x0
  __int64 *v50; // x8
  __int64 v51; // x9
  unsigned __int64 v52; // x22
  __int64 v53; // x11
  int v54; // w9
  _QWORD *v55; // x10
  __int64 v56; // x9
  bool v57; // cc
  __int64 v58; // x10
  _OWORD *v59; // x14
  __int64 *v60; // x13
  __int128 *v61; // x8
  __int64 v62; // x15
  __int128 v63; // q0
  __int128 v64; // q1
  __int64 v65; // t1
  _QWORD *v66; // x19
  __int64 v67; // x2
  __int64 v68; // x3
  __int64 v69; // x4
  __int64 v70; // x5
  __int64 v71; // x6
  __int64 v72; // x7
  __int64 v73; // x8
  __int64 v74; // x9
  __int64 v75; // x19
  int v76; // w8

  if ( *(result + 64) )
  {
    v39 = result;
    result = SCIDManager::isConnected(result);
    if ( (result & 1) != 0 )
    {
      if ( *(v39 + 408) )
      {
        v40 = *(v39 + 312);
        v41 = *(v39 + 320);
        *(v39 + 408) = 0;
        v42 = -1431655765 * ((v41 - v40) >> 4);
        if ( v42 <= 0 )
        {
          v73 = *(v39 + 336);
          v74 = *(v39 + 344);
          if ( ((v74 - v73) >> 3) >= 1 )
          {
            v75 = ((v74 - v73) >> 3) - 1LL;
            result = *(v73 + 8 * v75);
            if ( !result )
              goto LABEL_33;
LABEL_32:
            result = (*(*result + 8LL))(result);
LABEL_33:
            while ( 1 )
            {
              v57 = v75-- < 1;
              if ( v57 )
                break;
              result = *(*(v39 + 336) + 8 * v75);
              if ( result )
                goto LABEL_32;
            }
            v73 = *(v39 + 336);
            v74 = *(v39 + 344);
          }
          if ( v74 != v73 )
            *(v39 + 344) = v73;
          v76 = *(v39 + 264);
          *(v39 + 408) = 256;
          *(v39 + 264) = v76 + 1;
        }
        else
        {
          v43 = ___Znwm(0x10u);
          *v43 = 0;
          *(v43 + 8) = 0;
          *(v43 + 8) = v42;
          *v43 = ___Znam(8LL * v42);
          if ( v40 != v41 )
          {
            while ( 1 )
            {
              v45 = ___Znwm(0x10u);
              String::String(v45, v40);
              v46 = *(v43 + 12);
              if ( v46 != *(v43 + 8) )
                goto LABEL_8;
              v47 = 2 * v46 ? 2 * v46 : 5;
              if ( v46 >= v47 )
                goto LABEL_8;
              v48 = v47 >> 61 ? -1LL : 8LL * v47;
              v49 = ___Znam(v48);
              v50 = *v43;
              v51 = (v46 - 1);
              v52 = v49;
              if ( v46 >= 1 )
                break;
LABEL_27:
              if ( v50 )
              {
                ___ZdaPv(v50);
                v46 = *(v43 + 12);
              }
              *v43 = v52;
              *(v43 + 8) = v47;
LABEL_8:
              v44 = *v43;
              v40 += 48;
              *(v43 + 12) = v46 + 1;
              v44[v46] = v45;
              if ( v40 == v41 )
                goto LABEL_29;
            }
            v53 = v51 + 1;
            if ( (v51 + 1) >= 4 )
            {
              v56 = v51;
              if ( v49 >= &v50[v56 + 1] || (v57 = v49 + v56 * 8 + 8 > v50, v54 = v46, v55 = v49, !v57) )
              {
                v58 = v53 & 0x1FFFFFFFCLL;
                v59 = (v49 + 16);
                v54 = v46 - (v53 & 0xFFFFFFFC);
                v60 = &v50[v58];
                v55 = (v49 + v58 * 8);
                v61 = (v50 + 2);
                v62 = v53 & 0x1FFFFFFFCLL;
                do
                {
                  v63 = *(v61 - 1);
                  v64 = *v61;
                  v62 -= 4;
                  v61 += 2;
                  *(v59 - 1) = v63;
                  *v59 = v64;
                  v59 += 2;
                }
                while ( v62 );
                v50 = v60;
                if ( v53 == (v53 & 0x1FFFFFFFCLL) )
                  goto LABEL_26;
              }
            }
            else
            {
              v54 = v46;
              v55 = v49;
            }
            do
            {
              v65 = *v50++;
              --v54;
              *v55++ = v65;
            }
            while ( v54 > 0 );
LABEL_26:
            v50 = *v43;
            goto LABEL_27;
          }
LABEL_29:
          v66 = ___Znwm(0x90u);
          AskForPlayingSupercellFriendsMessage::AskForPlayingSupercellFriendsMessage(v66);
          AskForPlayingSupercellFriendsMessage::setSupercellIds(v66, v43);
          return MessageManager::sendMessage(
                   MessageManager::sm_pInstance,
                   v66,
                   v67,
                   v68,
                   v69,
                   v70,
                   v71,
                   v72,
                   a9,
                   a10,
                   a11,
                   a12,
                   a13,
                   a14,
                   a15,
                   a16,
                   a17,
                   a18,
                   a19,
                   a20,
                   a21,
                   a22,
                   a23,
                   a24,
                   a25,
                   a26,
                   a27,
                   a28,
                   a29,
                   a30,
                   a31,
                   a32,
                   a33,
                   a34,
                   a35,
                   a36,
                   a37,
                   a38,
                   a39);
        }
      }
    }
  }
  return result;
}
// 3E9B48: variable 'v67' is possibly undefined
// 3E9B48: variable 'v68' is possibly undefined
// 3E9B48: variable 'v69' is possibly undefined
// 3E9B48: variable 'v70' is possibly undefined
// 3E9B48: variable 'v71' is possibly undefined
// 3E9B48: variable 'v72' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000003F4CFC) ----------------------------------------------------
bool GameSCIDManager::isSfxEnabled()
{
  return GameSettings::isSfxEnabled(GameSettings::sm_pInstance);
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;

//----- (00000000003F6D04) ----------------------------------------------------
__int64 GameSCIDManager::isTencentEnabled()
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = TencentManager::getInstance();
  if ( result )
  {
    Instance = TencentManager::getInstance();
    return TencentManager::isFeatureEnabled(Instance);
  }
  return result;
}

//----- (000000000040F528) ----------------------------------------------------
void __fastcall GameSCIDManager::avatarImageData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // x26
  __int64 v7; // x27
  __int64 v13; // x25
  char v14; // w0
  __int64 v15; // x8
  void **v16; // x25
  _DWORD *v17; // x21
  __int64 v18; // x0
  int v19; // w10
  float v20; // s0
  float v21; // s1
  void *v22; // x23
  int v23; // w9
  int i; // w8
  int v25; // w13
  int v26; // w12
  int v27; // w13
  int v28; // w14
  __int64 v29; // x14
  _BYTE *v30; // x16
  void *v31; // x19
  __int64 v32; // [xsp+0h] [xbp-70h]
  _QWORD v33[3]; // [xsp+8h] [xbp-68h] BYREF

  v33[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 392);
  if ( v6 )
  {
    v7 = a1 + 392;
    v13 = a1 + 392;
    do
    {
      v14 = String::operator<(v6 + 32, a6);
      if ( (v14 & 1) != 0 )
        v15 = 8;
      else
        v15 = 0;
      if ( (v14 & 1) == 0 )
        v13 = v6;
      v6 = *(v6 + v15);
    }
    while ( v6 );
    if ( v13 != v7 && (String::operator<(a6, v13 + 32) & 1) == 0 )
    {
      v16 = *(v13 + 48);
      if ( v16 )
      {
        v17 = ___Znwm(0x28u);
        GLImage::GLImage(v17);
        if ( a3 == 4 * a4 * a5 )
        {
          v18 = ___Znam(0x4000);
          if ( a4 >= a5 )
            v19 = a5;
          else
            v19 = a4;
          v22 = v18;
          v23 = 0;
          for ( i = 0; i != 64; ++i )
          {
            v21 = ((a5 - v19) * 0.5) + 0.5;
            v25 = (v21 + (((a5 - (v21 * 2.0)) * 0.015873) * i)) & ~((v21 + (((a5 - (v21 * 2.0)) * 0.015873) * i)) >> 31);
            if ( v25 > a5 - 1 )
              v25 = a5 - 1;
            v26 = 0;
            v27 = v25 * a4;
            do
            {
              v20 = ((a4 - v19) * 0.5) + 0.5;
              v28 = (v20 + (((a4 - (v20 * 2.0)) * 0.015873) * v26))
                  & ~((v20 + (((a4 - (v20 * 2.0)) * 0.015873) * v26)) >> 31);
              if ( v28 > a4 - 1 )
                v28 = a4 - 1;
              v29 = 4 * (v28 + v27);
              v30 = (v18 + v23);
              ++v26;
              *v30 = *(a2 + v29);
              v23 += 4;
              v30[1] = *(a2 + (v29 | 1));
              v30[2] = *(a2 + (v29 | 2));
              v30[3] = *(a2 + (v29 | 3));
            }
            while ( v26 != 64 );
          }
          GLImage::create(v17, 64, 64, 4, v18, 1, 1);
          ___ZdaPv(v22);
          v31 = *v16;
          if ( !*v16 )
            goto LABEL_28;
        }
        else
        {
          String::format(v33, "Unexpected avatar image data length %zu for image size %zu x %zu ", v32);
          Debugger::error(v33);
          String::~String(v33);
          v31 = *v16;
          if ( !*v16 )
          {
LABEL_28:
            *v16 = v17;
            return;
          }
        }
        GLImage::~GLImage(v31);
        ___ZdlPv(v31);
        goto LABEL_28;
      }
    }
  }
}
// 40F720: variable 'v32' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000040F784) ----------------------------------------------------
void __fastcall GameSCIDManager::setIngameFriendsSupercellIds(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 i; // x22
  int v5; // w8
  int v6; // w22
  __int64 j; // x28
  __int64 v8; // x20
  __int64 v9; // x1
  _QWORD *v10; // x0
  void *v11; // x27
  __int64 v12; // x27
  _BYTE v14[16]; // [xsp+18h] [xbp-C8h] BYREF
  void *v15; // [xsp+28h] [xbp-B8h] BYREF
  _BYTE v16[16]; // [xsp+30h] [xbp-B0h] BYREF
  _BYTE v17[16]; // [xsp+40h] [xbp-A0h] BYREF
  _BYTE v18[16]; // [xsp+50h] [xbp-90h] BYREF
  _BYTE v19[16]; // [xsp+60h] [xbp-80h] BYREF
  _BYTE v20[16]; // [xsp+70h] [xbp-70h] BYREF
  char v21; // [xsp+80h] [xbp-60h]
  __int64 v22; // [xsp+88h] [xbp-58h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 360);
  for ( i = *(a1 + 368); v3 != i; i -= 88 )
  {
    String::~String(i - 24);
    String::~String(i - 40);
    String::~String(i - 56);
    String::~String(i - 72);
    String::~String(i - 88);
  }
  v5 = *(a1 + 64);
  *(a1 + 368) = v3;
  if ( v5 )
  {
    if ( ((*(*a1 + 88LL))(a1) & 1) != 0 )
    {
      v6 = *(a2 + 12);
      std::vector<SCIDIngameFriend>::reserve((a1 + 360), v6);
      if ( v6 >= 1 )
      {
        for ( j = 0; j != v6; ++j )
        {
          v8 = *(*a2 + 8 * j);
          String::String(v16, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
          String::String(v17, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
          String::String(v18, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
          String::String(v19, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
          String::String(v20, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
          v21 = 0;
          HashTagCodeGenerator::HashTagCodeGenerator(&v15);
          v9 = *(v8 + 272);
          if ( v9 )
            String::String(v14, v9);
          else
            String::String(v14, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
          String::operator=(v17, v14);
          String::~String(v14);
          String::operator=(v16, v8 + 184);
          String::operator=(v18, v8 + 104);
          v10 = HashTagCodeGenerator::toCode(&v15, *(v8 + 64));
          if ( v10 )
          {
            v11 = v10;
            String::operator=(v20, v10);
            String::~String(v11);
            ___ZdlPv(v11);
          }
          String::operator=(v19, v8 + 32);
          v21 = *(v8 + 25);
          v12 = *(a1 + 368);
          if ( v12 == *(a1 + 376) )
          {
            std::vector<SCIDIngameFriend>::__push_back_slow_path<SCIDIngameFriend const&>((a1 + 360), v16);
          }
          else
          {
            String::String(*(a1 + 368), v16);
            String::String(v12 + 16, v17);
            String::String(v12 + 32, v18);
            String::String(v12 + 48, v19);
            String::String(v12 + 64, v20);
            *(v12 + 80) = v21;
            *(a1 + 368) = v12 + 88;
          }
          HashTagCodeGenerator::destruct(&v15);
          String::~String(v20);
          String::~String(v19);
          String::~String(v18);
          String::~String(v17);
          String::~String(v16);
        }
      }
    }
  }
}

//----- (000000000041055C) ----------------------------------------------------
void GameSCIDManager::windowClosed()
{
  __int64 Instance; // x0
  __int64 v1; // x0
  __int64 HomeScreen; // x0
  __int64 v3; // x0
  unsigned int v4; // [xsp+4h] [xbp-3Ch] BYREF
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  _BYTE v6[16]; // [xsp+18h] [xbp-28h] BYREF
  __int64 v7; // [xsp+28h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    if ( HomeMode::getHomeScreen(Instance) )
    {
      v1 = HomeMode::getInstance();
      HomeScreen = HomeMode::getHomeScreen(v1);
      HomeScreen::onSCIDWindowClosed(HomeScreen);
    }
  }
  if ( BattleMode::getInstance() )
  {
    v3 = BattleMode::getInstance();
    BattleMode::onSCIDWindowClosed(v3);
  }
  String::String(v6, "SCIDManager::windowClosed");
  String::String(v5, "default");
  v4 = 2;
  SentryTitan::addBreadcrumb(v6, v5, &v4);
  String::~String(v5);
  String::~String(v6);
}

//----- (00000000004210C4) ----------------------------------------------------
void __fastcall GameSCIDManager::loginWithoutSCID(__int64 a1)
{
  __int64 Account; // x0
  __int64 Instance; // x0
  __int64 v3; // [xsp+8h] [xbp-48h]
  int v4; // [xsp+10h] [xbp-40h]
  _QWORD v5[3]; // [xsp+18h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 268) = 0;
  ServerConnection::loadSCIDGuestAccount(ServerConnection::sm_pInstance, *(ServerConnection::sm_pInstance + 24));
  Account = ServerConnection::getAccount(ServerConnection::sm_pInstance, *(ServerConnection::sm_pInstance + 24));
  v3 = *Account;
  v4 = *(Account + 8);
  String::String(v5, Account + 16);
  if ( v3 )
    ServerConnection::saveAccount(
      ServerConnection::sm_pInstance,
      *(ServerConnection::sm_pInstance + 24),
      v5,
      SHIDWORD(v3),
      v4);
  Instance = GameStateManager::getInstance();
  GameStateManager::changeState(Instance, 2);
  String::~String(v5);
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (000000000042DC24) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::loadAccount(__int64 a1, __int64 a2, const String *a3)
{
  GameSCIDManager *Instance; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v13; // x22
  __int64 v14; // x23
  __int64 v15; // x22
  __int64 v16; // x24
  __int64 v17; // x0
  _BYTE v19[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v20[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v21; // [xsp+28h] [xbp-38h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  if ( Instance )
  {
    v6 = HomeMode::getInstance();
    Instance = HomeMode::getHomeScreen(v6);
    if ( Instance )
    {
      v7 = HomeMode::getInstance();
      Instance = HomeMode::getHomeScreen(v7);
      *(Instance + 456) = 0;
    }
  }
  GameSCIDManager::doAccountGhosting(Instance, a3);
  v8 = *(a1 + 336);
  v9 = *(a1 + 344);
  *(a1 + 268) = 0;
  if ( ((v9 - v8) >> 3) >= 1 )
  {
    v10 = ((v9 - v8) >> 3) - 1LL;
    v11 = *(v8 + 8 * v10);
    if ( !v11 )
      goto LABEL_7;
LABEL_6:
    (*(*v11 + 8LL))(v11);
LABEL_7:
    while ( v10-- >= 1 )
    {
      v11 = *(*(a1 + 336) + 8 * v10);
      if ( v11 )
        goto LABEL_6;
    }
    v8 = *(a1 + 336);
    v9 = *(a1 + 344);
  }
  if ( v9 != v8 )
    *(a1 + 344) = v8;
  v14 = *(a1 + 312);
  v13 = *(a1 + 320);
  for ( *(a1 + 408) = 0; v14 != v13; v13 -= 48 )
  {
    String::~String(v13 - 16);
    String::~String(v13 - 32);
    String::~String(v13 - 48);
  }
  v15 = *(a1 + 360);
  v16 = *(a1 + 368);
  for ( *(a1 + 320) = v14; v15 != v16; v16 -= 88 )
  {
    String::~String(v16 - 24);
    String::~String(v16 - 40);
    String::~String(v16 - 56);
    String::~String(v16 - 72);
    String::~String(v16 - 88);
  }
  *(a1 + 368) = v15;
  String::String(v20, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
  String::operator=(a1 + 272, v20);
  String::~String(v20);
  String::String(v19, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
  String::operator=(a1 + 296, v19);
  String::~String(v19);
  *(a1 + 264) = -1;
  *(a1 + 412) = -1;
  *(a1 + 420) = -1;
  *(a1 + 428) = -1;
  ServerConnection::resetAccount(ServerConnection::sm_pInstance, *(ServerConnection::sm_pInstance + 24));
  v17 = GameMain::getInstance();
  return (*(*v17 + 24LL))(v17);
}
// 5FB368: using guessed type _QWORD GameSCIDManager::doAccountGhosting(GameSCIDManager *__hidden this, const String *);
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (000000000050FFA8) ----------------------------------------------------
bool GameSCIDManager::hasSocialFeaturesEnableKey()
{
  bool v0; // w19
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ServerConnection::existsKeyValue(SCID_SOCIAL_FEATURES_ENABLE_KEY) )
  {
    ServerConnection::getKeyValue(SCID_SOCIAL_FEATURES_ENABLE_KEY, v2);
    v0 = String::equalsIgnoreCase(v2, "TRUE");
    String::~String(v2);
  }
  else
  {
    return 0;
  }
  return v0;
}
// 11F2C40: using guessed type _DWORD SCID_SOCIAL_FEATURES_ENABLE_KEY[4];

//----- (0000000000537F10) ----------------------------------------------------
void __fastcall GameSCIDManager::logOut(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x22
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x24
  __int64 Instance; // x0
  _BYTE v12[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v14; // [xsp+28h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 433) = 1;
  SCIDManager::logOut(a1);
  v2 = *(a1 + 336);
  v3 = *(a1 + 344);
  if ( ((v3 - v2) >> 3) >= 1 )
  {
    v4 = ((v3 - v2) >> 3) - 1LL;
    v5 = *(v2 + 8 * v4);
    if ( !v5 )
      goto LABEL_4;
LABEL_3:
    (*(*v5 + 8LL))(v5);
LABEL_4:
    while ( v4-- >= 1 )
    {
      v5 = *(*(a1 + 336) + 8 * v4);
      if ( v5 )
        goto LABEL_3;
    }
    v2 = *(a1 + 336);
    v3 = *(a1 + 344);
  }
  if ( v3 != v2 )
    *(a1 + 344) = v2;
  v8 = *(a1 + 312);
  v7 = *(a1 + 320);
  for ( *(a1 + 408) = 0; v8 != v7; v7 -= 48 )
  {
    String::~String(v7 - 16);
    String::~String(v7 - 32);
    String::~String(v7 - 48);
  }
  v9 = *(a1 + 360);
  v10 = *(a1 + 368);
  for ( *(a1 + 320) = v8; v9 != v10; v10 -= 88 )
  {
    String::~String(v10 - 24);
    String::~String(v10 - 40);
    String::~String(v10 - 56);
    String::~String(v10 - 72);
    String::~String(v10 - 88);
  }
  *(a1 + 368) = v9;
  String::String(v13, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
  String::operator=(a1 + 272, v13);
  String::~String(v13);
  String::String(v12, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
  String::operator=(a1 + 296, v12);
  String::~String(v12);
  *(a1 + 264) = -1;
  *(a1 + 412) = -1;
  *(a1 + 420) = -1;
  *(a1 + 428) = -1;
  ServerConnection::resetAccount(ServerConnection::sm_pInstance, *(ServerConnection::sm_pInstance + 24));
  Instance = GameMain::getInstance();
  GameMain::logOut(Instance, 1, 1);
  *(a1 + 433) = 0;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (00000000005583D4) ----------------------------------------------------
// Alternative name is '_ZN15GameSCIDManagerC1Ev'
void __fastcall GameSCIDManager::GameSCIDManager(__int64 a1)
{
  SCIDManager::SCIDManager(a1);
  *a1 = off_D71460;
  String::String((a1 + 272));
  String::String((a1 + 296));
  *(a1 + 392) = 0;
  *(a1 + 400) = 0;
  *(a1 + 312) = 0u;
  *(a1 + 328) = 0u;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0;
  *(a1 + 384) = a1 + 392;
  GameSCIDManager::initializeMembers(a1);
}
// D71460: using guessed type void (__fastcall *off_D71460[2])(GameSCIDManager *__hidden this);

//----- (00000000005613D8) ----------------------------------------------------
void __fastcall GameSCIDManager::debugClearAllData(__int64 a1, __int64 a2)
{
  SCIDManager::debugClearAllData(a1, a2);
  *(a1 + 268) = 0;
}

//----- (00000000005C85B8) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::handleUrl(__int64 a1, char *a2)
{
  unsigned __int8 v4; // w8
  unsigned int v5; // w19
  int v7[4]; // [xsp+8h] [xbp-C8h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-B8h] BYREF
  int v9[4]; // [xsp+28h] [xbp-A8h] BYREF
  int v10[4]; // [xsp+38h] [xbp-98h] BYREF
  int v11[4]; // [xsp+48h] [xbp-88h] BYREF
  _QWORD v12[2]; // [xsp+58h] [xbp-78h] BYREF
  int v13[4]; // [xsp+68h] [xbp-68h] BYREF
  int v14[4]; // [xsp+78h] [xbp-58h] BYREF
  _DWORD v15[4]; // [xsp+88h] [xbp-48h] BYREF
  _DWORD v16[4]; // [xsp+98h] [xbp-38h] BYREF
  __int64 v17; // [xsp+A8h] [xbp-28h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = atomic_load(&`guard variable for'GameSCIDManager::handleUrl(String const&)::ACTION);
  if ( (v4 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'GameSCIDManager::handleUrl(String const&)::ACTION) )
  {
    String::String(&GameSCIDManager::handleUrl(String const&)::ACTION, "SupercellIDVerification");
    ____cxa_atexit(String::~String, &GameSCIDManager::handleUrl(String const&)::ACTION, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'GameSCIDManager::handleUrl(String const&)::ACTION);
  }
  if ( ReferralURL::isReferralURL(a2) || DeeplinkManager::isDeeplinkURL(a2) )
  {
    String::String(v15, "action");
    UrlBuilder::getUrlAttribute(a2, v15, v16);
    String::~String(v15);
    if ( !v16[0] )
    {
      String::String(v14);
      String::String(v13);
      String::String(v12);
      String::String(v11);
      UrlBuilder::getUrlComponents(a2, v14, v13, v12, v11);
      String::operator=(v16, v13);
      String::~String(v11);
      String::~String(v12);
      String::~String(v13);
      String::~String(v14);
    }
    if ( String::equalsIgnoreCase(v16, &GameSCIDManager::handleUrl(String const&)::ACTION) )
    {
      String::String(v10);
      String::String(v9);
      String::String(v8);
      String::String(v7);
      UrlBuilder::getUrlComponents(a2, v10, v9, v8, v7);
      SCIDManager::setDeeplinkPayload(a1, v7);
      String::~String(v7);
      String::~String(v8);
      String::~String(v9);
      String::~String(v10);
      v5 = 1;
    }
    else
    {
      v5 = 0;
    }
    String::~String(v16);
  }
  else
  {
    return 0;
  }
  return v5;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F77D0: using guessed type char `guard variable for'GameSCIDManager::handleUrl(String const&)::ACTION;

//----- (00000000005D3114) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::setForceLoginPrompt(__int64 result, char a2)
{
  *(result + 268) = a2 & 1;
  return result;
}

//----- (00000000005D70E4) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::enableFastSwitching(__int64 result, char a2)
{
  *(result + 432) = a2 & 1;
  return result;
}

//----- (00000000005DE6EC) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::isConfigFeatureOnByCountry(__int64 *a1, __int64 a2)
{
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameMain::getCachedLocation(v5);
  LOBYTE(a2) = GameSCIDManager::isConfigFeatureOn(a1, a2, v5);
  String::~String(v5);
  return a2 & 1;
}

//----- (00000000005EF288) ----------------------------------------------------
bool __fastcall GameSCIDManager::promptOnGameLogin(__int64 a1)
{
  __int64 Instance; // x0
  _BOOL8 result; // x0

  result = *(a1 + 64)
        && (!TencentManager::getInstance()
         || (Instance = TencentManager::getInstance(), (TencentManager::isFeatureEnabled(Instance) & 1) == 0))
        && (*(a1 + 268)
         || SCIDManager::hasUsedSupercellAccount(a1)
         && !SCIDManager::getCurrentAccount(a1)
         && ((ServerConnection::isSCIDGuestAccountLoaded(ServerConnection::sm_pInstance) & 1) == 0
          || ServerConnection::isScidLoginPromptEnabled(ServerConnection::sm_pInstance)));
  return result;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (00000000005F6BD8) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::isSCIDEnabledForGameAccount(__int64 a1)
{
  char v1; // w8

  v1 = *(a1 + 270);
  if ( v1 )
    v1 = LogicVersion::isChinaVersion() ^ 1;
  return v1 & 1;
}

//----- (00000000005FAEF0) ----------------------------------------------------
bool __fastcall GameSCIDManager::isNewbie(__int64 a1)
{
  __int64 Home; // x0

  if ( *(LogicHomeMode::getPlayerAvatar(a1) + 152) > 0 )
    return 0;
  Home = LogicHomeMode::getHome(a1);
  return LogicClientHome::getPlayerLevel(Home) < 2;
}

//----- (0000000000628880) ----------------------------------------------------
void __fastcall GameSCIDManager::clearCurrentAccountData(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v4; // [xsp+28h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v3, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
  String::operator=(a1 + 272, v3);
  String::~String(v3);
  String::String(v2, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
  String::operator=(a1 + 296, v2);
  String::~String(v2);
  if ( (ServerConnection::isSCIDGuestAccountLoaded(ServerConnection::sm_pInstance) & 1) != 0 )
    ServerConnection::removeSCIDGuestAccount(ServerConnection::sm_pInstance, *(ServerConnection::sm_pInstance + 24));
  *(a1 + 268) = 0;
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (00000000006544AC) ----------------------------------------------------
void __fastcall GameSCIDManager::receiveNotificationToken(__int64 a1, void *a2)
{
  if ( a2 )
  {
    SCIDManager::handleNotification(a1, a2);
    String::~String(a2);
    ___ZdlPv(a2);
  }
  else
  {
    Debugger::error("Null SCID notification token!");
  }
}

//----- (000000000067EC7C) ----------------------------------------------------
void GameSCIDManager::constructInstance()
{
  __int64 v0; // x19

  v0 = ___Znwm(0x1B8u);
  SCIDManager::SCIDManager(v0);
  *v0 = off_D71460;
  String::String((v0 + 272));
  String::String((v0 + 296));
  *(v0 + 392) = 0;
  *(v0 + 400) = 0;
  *(v0 + 312) = 0u;
  *(v0 + 328) = 0u;
  *(v0 + 344) = 0u;
  *(v0 + 360) = 0u;
  *(v0 + 376) = 0;
  *(v0 + 384) = v0 + 392;
  GameSCIDManager::initializeMembers(v0);
  GameSCIDManager::sm_pInstance = v0;
}
// D71460: using guessed type void (__fastcall *off_D71460[2])(GameSCIDManager *__hidden this);
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000006A86BC) ----------------------------------------------------
// Alternative name is '_ZN15GameSCIDManagerD1Ev'
void __fastcall GameSCIDManager::~GameSCIDManager(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x21
  __int64 v8; // x22
  void *v9; // x0
  void *v10; // x0
  __int64 v11; // x21
  __int64 v12; // x22
  void *v13; // x0

  *a1 = off_D71460;
  GameSCIDManager::clearAvatarImages(a1);
  v2 = *(a1 + 336);
  v3 = *(a1 + 344);
  if ( ((v3 - v2) >> 3) >= 1 )
  {
    v4 = ((v3 - v2) >> 3) - 1LL;
    v5 = *(v2 + 8 * v4);
    if ( !v5 )
      goto LABEL_4;
LABEL_3:
    (*(*v5 + 8LL))(v5);
LABEL_4:
    while ( v4-- >= 1 )
    {
      v5 = *(*(a1 + 336) + 8 * v4);
      if ( v5 )
        goto LABEL_3;
    }
    v2 = *(a1 + 336);
    v3 = *(a1 + 344);
  }
  if ( v3 != v2 )
    *(a1 + 344) = v2;
  *(a1 + 408) = 0;
  GameSCIDManager::initializeMembers(a1);
  std::__tree<std::__value_type<String,GameSCIDAvatarImage *>,std::__map_value_compare<String,std::__value_type<String,GameSCIDAvatarImage *>,std::less<String>,true>,std::allocator<std::__value_type<String,GameSCIDAvatarImage *>>>::destroy(
    a1 + 384,
    *(a1 + 392));
  v7 = *(a1 + 360);
  if ( v7 )
  {
    v8 = *(a1 + 368);
    if ( v8 == v7 )
    {
      v9 = *(a1 + 360);
    }
    else
    {
      do
      {
        String::~String(v8 - 24);
        String::~String(v8 - 40);
        String::~String(v8 - 56);
        String::~String(v8 - 72);
        String::~String(v8 - 88);
        v8 -= 88;
      }
      while ( v7 != v8 );
      v9 = *(a1 + 360);
    }
    *(a1 + 368) = v7;
    ___ZdlPv(v9);
  }
  v10 = *(a1 + 336);
  if ( v10 )
  {
    *(a1 + 344) = v10;
    ___ZdlPv(v10);
  }
  v11 = *(a1 + 312);
  if ( v11 )
  {
    v12 = *(a1 + 320);
    if ( v12 == v11 )
    {
      v13 = *(a1 + 312);
    }
    else
    {
      do
      {
        String::~String(v12 - 16);
        String::~String(v12 - 32);
        String::~String(v12 - 48);
        v12 -= 48;
      }
      while ( v11 != v12 );
      v13 = *(a1 + 312);
    }
    *(a1 + 320) = v11;
    ___ZdlPv(v13);
  }
  String::~String(a1 + 296);
  String::~String(a1 + 272);
  SCIDManager::~SCIDManager(a1);
}
// D71460: using guessed type void (__fastcall *off_D71460[2])(GameSCIDManager *__hidden this);

//----- (00000000006F48F4) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::doFastAccountSwitch(__int64 *a1)
{
  __int64 v1; // x8

  v1 = *a1;
  *(a1 + 269) = 1;
  return (*(v1 + 144))();
}

//----- (00000000006FD570) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::isConfigFeatureOnByPlatform(__int64 *a1, __int64 a2)
{
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v5, "ANDROID");
  LOBYTE(a2) = GameSCIDManager::isConfigFeatureOn(a1, a2, v5);
  String::~String(v5);
  return a2 & 1;
}

//----- (0000000000729348) ----------------------------------------------------
bool GameSCIDManager::isYoungPlayer()
{
  return HomeScreen::getAgeGateStatus() == 3;
}

//----- (000000000075A1F0) ----------------------------------------------------
char **__fastcall GameSCIDManager::getSupercellFriendsIds(__int64 a1)
{
  unsigned __int64 v2; // x25
  __int64 *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  char *v6; // x23
  __int64 v7; // x26
  __int64 v8; // x24
  char *v9; // x27
  char *v10; // x22
  int v11; // w28
  __int64 v12; // x22
  __int64 v13; // x21
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x10
  __int64 v18; // x8
  char *v19; // x8
  _QWORD *v20; // x9
  __int64 v21; // t1
  __int64 v22; // x9
  _OWORD *v23; // x12
  __int128 *v24; // x13
  __int64 v25; // x14
  __int128 v26; // q0
  __int128 v27; // q1
  unsigned __int64 v29; // [xsp+8h] [xbp-58h]

  v2 = 0xAAAAAAAAAAAAAAABLL * ((*(a1 + 320) - *(a1 + 312)) >> 4);
  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 0;
  *(v3 + 2) = v2;
  if ( v2 >> 61 )
    v4 = -1;
  else
    v4 = 8LL * v2;
  v5 = ___Znam(v4);
  *v3 = v5;
  if ( *(a1 + 64) )
  {
    v6 = v5;
    if ( ((*(*a1 + 88LL))(a1) & 1) != 0 && v2 >= 1 )
    {
      v7 = 0;
      v8 = v2;
      v9 = v6;
      v29 = v6;
      while ( 1 )
      {
        v12 = *(a1 + 312);
        v13 = ___Znwm(0x10u);
        String::String(v13, v12 + 48 * v7);
        if ( v7 == v2 )
        {
          v11 = 2 * v2 ? 2 * v2 : 5;
          if ( v2 < v11 )
            break;
        }
        v10 = v6;
        v11 = v2;
LABEL_9:
        *&v9[8 * v7++] = v13;
        v6 = v10;
        LODWORD(v2) = v11;
        *(v3 + 3) = v7;
        if ( v7 == v8 )
          return v3;
      }
      if ( v11 >> 61 )
        v14 = -1;
      else
        v14 = 8LL * v11;
      v15 = ___Znam(v14);
      v16 = (v2 - 1);
      v10 = v15;
      if ( v2 < 1 )
      {
LABEL_25:
        if ( v9 )
          ___ZdaPv(v6);
        v9 = v10;
        *v3 = v10;
        *(v3 + 2) = v11;
        v29 = v10;
        goto LABEL_9;
      }
      v17 = v16 + 1;
      if ( (v16 + 1) >= 4 && ((v18 = 8 * v16, v15 >= &v9[v18 + 8]) || v29 >= v15 + v18 + 8) )
      {
        v22 = 8 * (v17 & 0x1FFFFFFFCLL);
        v23 = (v15 + 16);
        LODWORD(v2) = v2 - (v17 & 0xFFFFFFFC);
        v19 = &v9[v22];
        v20 = (v15 + v22);
        v24 = (v9 + 16);
        v25 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v23 - 1) = v26;
          *v23 = v27;
          v23 += 2;
        }
        while ( v25 );
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_24;
      }
      else
      {
        v19 = v9;
        v20 = v15;
      }
      do
      {
        v21 = *v19;
        v19 += 8;
        LODWORD(v2) = v2 - 1;
        *v20++ = v21;
      }
      while ( v2 > 0 );
LABEL_24:
      v6 = *v3;
      v9 = *v3;
      goto LABEL_25;
    }
  }
  return v3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000770AD0) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::isFriendsFeatureEnabled(_BYTE *a1)
{
  if ( a1[64] )
    return (*(*a1 + 88LL))(a1);
  else
    return 0;
}

//----- (00000000007CBDB0) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::loadAvatarImageWithId(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x24
  char v7; // w0
  __int64 v8; // x8
  __int64 result; // x0
  _QWORD *v10; // x21
  __int64 v11; // x0
  _BYTE v12[16]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v13[2]; // [xsp+20h] [xbp-50h] BYREF

  v13[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 392);
  if ( !v4 )
    goto LABEL_11;
  v5 = a1 + 392;
  v6 = a1 + 392;
  do
  {
    v7 = String::operator<(v4 + 32, a2);
    if ( (v7 & 1) != 0 )
      v8 = 8;
    else
      v8 = 0;
    if ( (v7 & 1) == 0 )
      v6 = v4;
    v4 = *(v4 + v8);
  }
  while ( v4 );
  if ( v6 == v5 || (result = String::operator<(a2, v6 + 32), (result & 1) != 0) )
  {
LABEL_11:
    v10 = ___Znwm(0x18u);
    String::String(v12, a2);
    String::String(v10 + 1);
    *v10 = 0;
    v11 = String::operator=((v10 + 1), &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
    String::operator=(v11, v12);
    v13[0] = a2;
    std::__tree<std::__value_type<String,GameSCIDAvatarImage *>,std::__map_value_compare<String,std::__value_type<String,GameSCIDAvatarImage *>,std::less<String>,true>,std::allocator<std::__value_type<String,GameSCIDAvatarImage *>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
      (a1 + 384),
      a2,
      &ZNSt6__ndk1L19piecewise_constructE,
      v13)[6] = v10;
    String::~String(v12);
    return SCIDManager::requestImageDataForAvatarString(a1);
  }
  return result;
}

//----- (00000000007F9C30) ----------------------------------------------------
signed __int64 __usercall GameSCIDManager::getIngameFriends@<X0>(__int64 a1@<X0>, signed __int64 *a2@<X8>)
{
  int v4; // w22
  int v5; // w23
  int v6; // w24
  int v7; // w25
  int v8; // w26
  __int64 v9; // x21
  unsigned __int64 *v10; // x0
  __int64 v11; // x21
  __int64 v12; // x22
  signed __int64 result; // x0
  unsigned __int64 v14; // x23
  __int64 v15; // x20
  char v16; // w8

  if ( FriendsManager::sm_pInstance )
    v4 = *(FriendsManager::sm_pInstance + 68);
  else
    v4 = -1;
  if ( KakaoManager::sm_pInstance )
    v5 = *(KakaoManager::sm_pInstance + 152);
  else
    v5 = -1;
  if ( FacebookManager::sm_pInstance )
    v6 = *(FacebookManager::sm_pInstance + 20);
  else
    v6 = -1;
  if ( LineManager::sm_pInstance )
    v7 = *(LineManager::sm_pInstance + 24);
  else
    v7 = -1;
  if ( GameCenterManager::sm_pInstance )
    v8 = *(GameCenterManager::sm_pInstance + 100);
  else
    v8 = -1;
  if ( v4 > *(a1 + 412) || v5 > *(a1 + 416) || v6 > *(a1 + 420) || v7 > *(a1 + 424) || v8 > *(a1 + 428) )
  {
    if ( !AllianceManager::sm_pInstance )
    {
      v9 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v9);
      AllianceManager::sm_pInstance = v9;
    }
    v10 = AllianceManager::compileListOfAllFriends();
    GameSCIDManager::setIngameFriendsSupercellIds(a1, v10);
  }
  *(a1 + 428) = v8;
  *(a1 + 424) = v7;
  *(a1 + 412) = v4;
  *(a1 + 420) = v6;
  *(a1 + 416) = v5;
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v11 = *(a1 + 360);
  v12 = *(a1 + 368);
  result = v12 - v11;
  if ( v12 != v11 )
  {
    v14 = 0x2E8BA2E8BA2E8BA3LL * (result >> 3);
    if ( v14 >= 0x2E8BA2E8BA2E8BBLL )
      __abort();
    result = ___Znwm(result);
    v15 = result;
    *a2 = result;
    a2[1] = result;
    for ( a2[2] = result + 88 * v14; v11 != v12; v15 += 88 )
    {
      String::String(v15, v11);
      String::String(v15 + 16, v11 + 16);
      String::String(v15 + 32, v11 + 32);
      String::String(v15 + 48, v11 + 48);
      result = String::String(v15 + 64, v11 + 64);
      v16 = *(v11 + 80);
      v11 += 88;
      *(v15 + 80) = v16;
    }
    a2[1] = v15;
  }
  return result;
}
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11F7E68: using guessed type __int64 FacebookManager::sm_pInstance;
// 11FBC98: using guessed type __int64 KakaoManager::sm_pInstance;

//----- (00000000007FE5D8) ----------------------------------------------------
bool __fastcall GameSCIDManager::isFastSwitchingAvailable(__int64 a1)
{
  return *(a1 + 271) && *(a1 + 432) && SCIDManager::getNumAccounts(a1) > 1;
}

//----- (0000000000897EF4) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::isSCIDButtonEnabled(_BYTE *a1)
{
  if ( a1[64] )
    return (*(*a1 + 48LL))(a1);
  else
    return 0;
}

//----- (00000000008A6C24) ----------------------------------------------------
bool GameSCIDManager::allowOpenWindow()
{
  __int64 Instance; // x19
  _BOOL8 result; // x0

  result = 0;
  if ( !*(GameMain::getInstance() + 288) )
  {
    Instance = GameStateManager::getInstance();
    if ( !GameStateManager::isState(Instance, 2) && !GameStateManager::isState(Instance, 3) )
      return 1;
  }
  return result;
}

//----- (00000000008D432C) ----------------------------------------------------
_QWORD *__fastcall GameSCIDManager::clearPlayingFriendList(_QWORD *result)
{
  __int64 v1; // x8
  __int64 v2; // x9
  _QWORD *v3; // x19
  __int64 v4; // x20

  v1 = result[42];
  v2 = result[43];
  v3 = result;
  if ( ((v2 - v1) >> 3) >= 1 )
  {
    v4 = ((v2 - v1) >> 3) - 1LL;
    result = *(v1 + 8 * v4);
    if ( !result )
      goto LABEL_4;
LABEL_3:
    result = (*(*result + 8LL))(result);
LABEL_4:
    while ( v4-- >= 1 )
    {
      result = *(v3[42] + 8 * v4);
      if ( result )
        goto LABEL_3;
    }
    v1 = v3[42];
    v2 = v3[43];
  }
  if ( v2 != v1 )
    v3[43] = v1;
  *(v3 + 204) = 0;
  return result;
}

//----- (00000000008DF48C) ----------------------------------------------------
void __fastcall GameSCIDManager::friendListReceived(__int64 a1, void ***a2)
{
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  int v9; // w8
  void **v10; // x0
  __int64 v11; // x22
  void *v12; // x23
  __int64 SupercellId; // x0
  _QWORD *v14; // x24
  __int64 v15; // x8
  __int64 v16; // x27
  __int64 v17; // x28
  __int64 v18; // x26
  char *v19; // x8
  char *v20; // x9
  _BYTE *v21; // x25
  signed __int64 v22; // x2
  __int64 v23; // x28
  __int64 v24; // x8
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x26
  char *v27; // x0
  char *v28; // x27
  char *v29; // x28
  char *v30; // x26
  _QWORD *v31; // x28
  int v32; // w8
  size_t v33; // [xsp+8h] [xbp-78h]
  _BYTE v34[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v35; // [xsp+28h] [xbp-58h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 336);
  v5 = *(a1 + 344);
  if ( ((v5 - v4) >> 3) >= 1 )
  {
    v6 = ((v5 - v4) >> 3) - 1LL;
    v7 = *(v4 + 8 * v6);
    if ( !v7 )
      goto LABEL_4;
LABEL_3:
    (*(*v7 + 8LL))(v7);
LABEL_4:
    while ( v6-- >= 1 )
    {
      v7 = *(*(a1 + 336) + 8 * v6);
      if ( v7 )
        goto LABEL_3;
    }
    v4 = *(a1 + 336);
    v5 = *(a1 + 344);
  }
  if ( v5 != v4 )
    *(a1 + 344) = v4;
  v9 = *(a1 + 64);
  *(a1 + 408) = 0;
  if ( v9 && ((*(*a1 + 88LL))(a1) & 1) != 0 )
  {
    v10 = *a2;
    if ( *(a2 + 3) >= 1 )
    {
      v11 = 0;
      v12 = *v10;
      if ( *v10 )
        goto LABEL_17;
LABEL_14:
      Debugger::warning();
      while ( 1 )
      {
        v10 = *a2;
        if ( ++v11 >= *(a2 + 3) )
          break;
        v12 = v10[v11];
        if ( !v12 )
          goto LABEL_14;
LABEL_17:
        SupercellId = FriendEntry::getSupercellId(v12);
        if ( !SupercellId )
        {
          Debugger::warning();
          goto LABEL_41;
        }
        String::String(v34, SupercellId);
        v14 = ___Znwm(0x120u);
        Friend::Friend(v14);
        Friend::initFromFriendEntry(v14, v12);
        Friend::setSupercellId(v14, v34);
        Friend::setLoadedFromScid(v14, 1);
        v15 = *(a1 + 312);
        if ( (-1431655765 * ((*(a1 + 320) - v15) >> 4)) >= 1 )
        {
          v16 = 0;
          v17 = 32;
          while ( 1 )
          {
            v18 = v15 + v17;
            if ( String::equals((v14 + 23), v15 + v17 - 32) )
              break;
            v15 = *(a1 + 312);
            ++v16;
            v17 += 48;
            if ( v16 >= (-1431655765 * ((*(a1 + 320) - v15) >> 4)) )
              goto LABEL_40;
          }
          Friend::setFirstName(v14, v18 - 16);
          Friend::setFullName(v14, v18 - 16);
          Friend::setProfileImageId(v14, v18);
          v20 = *(a1 + 344);
          v19 = *(a1 + 352);
          if ( v20 == v19 )
          {
            v21 = *(a1 + 336);
            v22 = v20 - v21;
            v23 = (v20 - v21) >> 3;
            if ( (v23 + 1) >> 61 )
              goto LABEL_47;
            v24 = v19 - v21;
            if ( (v24 >> 3) <= 0xFFFFFFFFFFFFFFELL )
            {
              v25 = v24 >> 2;
              if ( v25 >= v23 + 1 )
                v26 = v25;
              else
                v26 = v23 + 1;
              if ( v26 )
              {
                v33 = v20 - v21;
                if ( v26 >> 61 )
LABEL_47:
                  __abort();
LABEL_35:
                v27 = ___Znwm(8 * v26);
                v22 = v33;
                v28 = v27;
              }
              else
              {
                v28 = 0;
              }
              v29 = &v28[8 * v23];
              v30 = &v28[8 * v26];
              *v29 = v14;
              v31 = v29 + 8;
              if ( v22 >= 1 )
                __memcpy(v28, v21, v22);
              *(a1 + 336) = v28;
              *(a1 + 344) = v31;
              *(a1 + 352) = v30;
              if ( v21 )
                ___ZdlPv(v21);
              goto LABEL_40;
            }
            v33 = v20 - v21;
            v26 = 0x1FFFFFFFFFFFFFFFLL;
            goto LABEL_35;
          }
          *v20 = v14;
          *(a1 + 344) = v20 + 8;
        }
LABEL_40:
        String::~String(v34);
LABEL_41:
        FriendEntry::destruct(v12);
        String::~String(v12 + 128);
        ___ZdlPv(v12);
      }
    }
    if ( v10 )
      ___ZdaPv(v10);
    ___ZdlPv(a2);
    v32 = *(a1 + 264);
    *(a1 + 409) = 1;
    *(a1 + 264) = v32 + 1;
  }
}

//----- (0000000000943F94) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::isConfigFeatureOn(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0
  __int64 v5; // x20
  int v6; // w0
  int v7; // w21
  int v8; // w22
  __int64 JSONString; // x0
  __int64 v10; // x24
  __int64 StringValue; // x0
  __int64 v12; // x0

  result = SCIDConfig::getArray(a1, a2, 0);
  if ( result )
  {
    v5 = result;
    v6 = LogicJSONArray::size(result);
    if ( v6 < 1 )
    {
      return 0;
    }
    else
    {
      v7 = v6;
      v8 = 0;
      while ( 1 )
      {
        JSONString = LogicJSONArray::getJSONString(v5, v8);
        if ( JSONString )
        {
          v10 = JSONString;
          StringValue = LogicJSONString::getStringValue(JSONString);
          if ( String::equalsIgnoreCase(StringValue, "ALL") )
            break;
          v12 = LogicJSONString::getStringValue(v10);
          if ( String::equalsIgnoreCase(v12, a3) )
            break;
        }
        if ( v7 == ++v8 )
          return 0;
      }
      return 1;
    }
  }
  return result;
}

//----- (0000000000955578) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::loginFailed(__int64 a1, __int64 a2)
{
  char isSCIDGuestAccountLoaded; // w0
  unsigned int v4; // w1
  __int64 Instance; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v9; // [xsp+28h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  SCIDManager::loginFailed(a1, a2);
  String::String(v8, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
  String::operator=(a1 + 272, v8);
  String::~String(v8);
  String::String(v7, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
  String::operator=(a1 + 296, v7);
  String::~String(v7);
  *(a1 + 268) = 257;
  isSCIDGuestAccountLoaded = ServerConnection::isSCIDGuestAccountLoaded(ServerConnection::sm_pInstance);
  v4 = *(ServerConnection::sm_pInstance + 24);
  if ( (isSCIDGuestAccountLoaded & 1) != 0 )
    ServerConnection::removeSCIDGuestAccount(ServerConnection::sm_pInstance, v4);
  else
    ServerConnection::resetAccount(ServerConnection::sm_pInstance, v4);
  Instance = GameMain::getInstance();
  return (*(*Instance + 24LL))(Instance);
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (000000000097C294) ----------------------------------------------------
void GameSCIDManager::clearKeyValues()
{
  ServerConnection::removeKeyValue(SCID_SOCIAL_FEATURES_ENABLE_KEY);
}
// 11F2C40: using guessed type _DWORD SCID_SOCIAL_FEATURES_ENABLE_KEY[4];

//----- (00000000009B9770) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::getPlayerId(__int64 a1)
{
  return a1 + 296;
}

//----- (00000000009D7914) ----------------------------------------------------
void __fastcall GameSCIDManager::initializeMembers(__int64 a1)
{
  __int64 i; // x21
  __int64 v3; // x22
  __int64 v4; // x21
  __int64 v5; // x23
  __int64 v6; // x8
  _QWORD *v7; // x1

  *(a1 + 264) = 0;
  *(a1 + 288) = 0;
  String::operator=(a1 + 272, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
  *(a1 + 268) = 0x10000;
  String::operator=(a1 + 296, &str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6615);
  v3 = *(a1 + 312);
  for ( i = *(a1 + 320); v3 != i; i -= 48 )
  {
    String::~String(i - 16);
    String::~String(i - 32);
    String::~String(i - 48);
  }
  v4 = *(a1 + 360);
  v5 = *(a1 + 368);
  v6 = *(a1 + 336);
  *(a1 + 320) = v3;
  for ( *(a1 + 344) = v6; v4 != v5; v5 -= 88 )
  {
    String::~String(v5 - 24);
    String::~String(v5 - 40);
    String::~String(v5 - 56);
    String::~String(v5 - 72);
    String::~String(v5 - 88);
  }
  v7 = *(a1 + 392);
  *(a1 + 368) = v4;
  std::__tree<std::__value_type<String,GameSCIDAvatarImage *>,std::__map_value_compare<String,std::__value_type<String,GameSCIDAvatarImage *>,std::less<String>,true>,std::allocator<std::__value_type<String,GameSCIDAvatarImage *>>>::destroy(
    a1 + 384,
    v7);
  *(a1 + 392) = 0;
  *(a1 + 400) = 0;
  *(a1 + 384) = a1 + 392;
  *(a1 + 408) = 0;
  *(a1 + 432) = 1;
  *(a1 + 412) = -1;
  *(a1 + 420) = -1;
  *(a1 + 428) = -1;
}

//----- (0000000000A35794) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::getGameAccountToken(__int64 a1)
{
  return a1 + 272;
}

//----- (0000000000A3F9B8) ----------------------------------------------------
__int64 __fastcall GameSCIDManager::useCAPTCHA(__int64 a1)
{
  return *(a1 + 288);
}
