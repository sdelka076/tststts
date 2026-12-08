//
// Group: GameSelfhelpListener
// Total functions: 6
//

//----- (00000000002C2CC0) ----------------------------------------------------
void __fastcall GameSelfhelpListener::requestJWT(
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
  __int64 v39; // x19
  _QWORD *v40; // x20
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7

  v39 = MessageManager::sm_pInstance;
  if ( MessageManager::sm_pInstance )
  {
    v40 = ___Znwm(0x88u);
    AskPlayerJWTokenMessage::AskPlayerJWTokenMessage(v40);
    MessageManager::sendMessage(
      v39,
      v40,
      v41,
      v42,
      v43,
      v44,
      v45,
      v46,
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
// 2C2CF8: variable 'v41' is possibly undefined
// 2C2CF8: variable 'v42' is possibly undefined
// 2C2CF8: variable 'v43' is possibly undefined
// 2C2CF8: variable 'v44' is possibly undefined
// 2C2CF8: variable 'v45' is possibly undefined
// 2C2CF8: variable 'v46' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000003B38A8) ----------------------------------------------------
void __fastcall GameSelfhelpListener::selfhelpTokenExpired(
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
  __int64 v39; // x19
  _QWORD *v40; // x20
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7

  v39 = MessageManager::sm_pInstance;
  if ( MessageManager::sm_pInstance )
  {
    v40 = ___Znwm(0x88u);
    AskPlayerJWTokenMessage::AskPlayerJWTokenMessage(v40);
    MessageManager::sendMessage(
      v39,
      v40,
      v41,
      v42,
      v43,
      v44,
      v45,
      v46,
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
// 3B38E0: variable 'v41' is possibly undefined
// 3B38E0: variable 'v42' is possibly undefined
// 3B38E0: variable 'v43' is possibly undefined
// 3B38E0: variable 'v44' is possibly undefined
// 3B38E0: variable 'v45' is possibly undefined
// 3B38E0: variable 'v46' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000062FFCC) ----------------------------------------------------
void __fastcall GameSelfhelpListener::selfhelpLoadingFailed(__int64 a1)
{
  __int64 Instance; // x19
  _BYTE v2[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 8) = 0;
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    String::String(v2, "TID_SELFHELP_UNAVAILABLE");
    GUI::hudPrintTID(Instance, v2);
    String::~String(v2);
  }
}

//----- (00000000006968C8) ----------------------------------------------------
void __usercall GameSelfhelpListener::getSelfhelpUrl(int a1@<W0>, __int64 a2@<X8>)
{
  __int64 Locale; // x0
  void *SelfHelpUrl; // x0
  _BYTE v6[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v8[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v9[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v11; // [xsp+58h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Locale = StringTable::getLocale();
  SelfHelpUrl = LogicLocaleData::getSelfHelpUrl(Locale);
  String::String(v10, SelfHelpUrl);
  if ( a1 == 1 )
  {
    String::String(v7, ".help.");
    String::String(v6, ".help-staging.");
    String::replace(v10, v7, v6, a2);
    String::~String(v6);
    String::~String(v7);
  }
  else if ( a1 )
  {
    String::String(a2, v10);
  }
  else
  {
    String::String(v9, ".help.");
    String::String(v8, ".help-dev.");
    String::replace(v10, v9, v8, a2);
    String::~String(v8);
    String::~String(v9);
  }
  String::~String(v10);
}

//----- (00000000008EC8F4) ----------------------------------------------------
__int64 __fastcall GameSelfhelpListener::selfhelpClosed(__int64 a1)
{
  *(a1 + 8) = 0;
  return SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.7);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000009196B4) ----------------------------------------------------
void __fastcall GameSelfhelpListener::getSelfhelpParams(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 Home; // x20
  __int64 PlayerAvatar; // x21
  int v6; // w20
  __int64 Name; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  int v11; // w22
  __int64 Id; // x0
  _QWORD *v13; // x0
  void *v14; // x21
  _QWORD *v15; // x21
  __int64 v16; // x22
  __int64 v17; // x21
  _QWORD *v18; // x21
  __int64 v19; // x22
  _QWORD *v20; // x21
  __int64 v21; // x22
  _QWORD *v22; // x21
  __int64 v23; // x22
  _QWORD *v24; // x21
  __int64 v25; // x22
  __int64 v26; // x21
  __int64 v27; // x20
  __int64 v28; // x0
  _QWORD *v29; // x20
  __int64 v30; // x21
  _QWORD *v31; // x20
  __int64 v32; // x21
  __int64 v33; // x20
  __int64 v34; // x0
  _BYTE v35[16]; // [xsp+8h] [xbp-158h] BYREF
  _BYTE v36[16]; // [xsp+18h] [xbp-148h] BYREF
  _BYTE v37[16]; // [xsp+28h] [xbp-138h] BYREF
  _BYTE v38[16]; // [xsp+38h] [xbp-128h] BYREF
  _BYTE v39[16]; // [xsp+48h] [xbp-118h] BYREF
  _BYTE v40[16]; // [xsp+58h] [xbp-108h] BYREF
  _BYTE v41[16]; // [xsp+68h] [xbp-F8h] BYREF
  _BYTE v42[16]; // [xsp+78h] [xbp-E8h] BYREF
  _BYTE v43[16]; // [xsp+88h] [xbp-D8h] BYREF
  _BYTE v44[16]; // [xsp+98h] [xbp-C8h] BYREF
  _BYTE v45[16]; // [xsp+A8h] [xbp-B8h] BYREF
  void *v46; // [xsp+B8h] [xbp-A8h] BYREF
  unsigned int v47; // [xsp+C0h] [xbp-A0h] BYREF
  int v48[4]; // [xsp+C8h] [xbp-98h] BYREF
  int v49[4]; // [xsp+D8h] [xbp-88h] BYREF
  _QWORD v50[2]; // [xsp+E8h] [xbp-78h] BYREF
  _QWORD v51[2]; // [xsp+F8h] [xbp-68h] BYREF
  _QWORD v52[2]; // [xsp+108h] [xbp-58h] BYREF
  _QWORD v53[3]; // [xsp+118h] [xbp-48h] BYREF

  v53[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v53);
  String::String(v52);
  String::String(v51);
  String::String(v50);
  String::String(v49);
  if ( HomeMode::getInstance() && (HomeMode::getInstance(), HomeMode::getPlayerAvatar()) && GameMain::getInstance() )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    v6 = *(LogicClientHome::getPlayerData(Home) + 8);
    Name = LogicClientAvatar::getName(PlayerAvatar);
    String::operator=(v53, Name);
    v8 = GameMain::getInstance();
    String::operator=(v51, v8 + 504);
    v9 = GameMain::getInstance();
    String::operator=(v50, v9 + 520);
    v10 = GameMain::getInstance();
    GameMain::getAgeGateStatusName(v10, v48);
    String::operator=(v49, v48);
    String::~String(v48);
    v11 = *LogicClientAvatar::getId(PlayerAvatar);
    Id = LogicClientAvatar::getId(PlayerAvatar);
    LogicLong::LogicLong(&v47, v11, *(Id + 4));
    HashTagCodeGenerator::HashTagCodeGenerator(&v46);
    v13 = HashTagCodeGenerator::toCode(&v46, &v47);
    if ( v13 )
    {
      v14 = v13;
      String::operator=(v52, v13);
      String::~String(v14);
      ___ZdlPv(v14);
    }
    HashTagCodeGenerator::destruct(&v46);
  }
  else
  {
    v6 = 0;
  }
  String::String(v45, "platform");
  v15 = ___Znwm(0x10u);
  v16 = ___Znwm(0x10u);
  LogicDefines::getPlatformName(v16);
  LogicJSONString::LogicJSONString(v15, v16);
  LogicJSONObject::put(a2, v45, v15);
  String::~String(v45);
  String::String(v44, "quality");
  v17 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v17, 1);
  LogicJSONObject::put(a2, v44, v17);
  String::~String(v44);
  String::String(v43, "region");
  v18 = ___Znwm(0x10u);
  v19 = ___Znwm(0x10u);
  String::String(v19, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8720);
  LogicJSONString::LogicJSONString(v18, v19);
  LogicJSONObject::put(a2, v43, v18);
  String::~String(v43);
  String::String(v42, "country");
  v20 = ___Znwm(0x10u);
  v21 = ___Znwm(0x10u);
  String::String(v21, v51);
  LogicJSONString::LogicJSONString(v20, v21);
  LogicJSONObject::put(a2, v42, v20);
  String::~String(v42);
  String::String(v41, "playerName");
  v22 = ___Znwm(0x10u);
  v23 = ___Znwm(0x10u);
  String::String(v23, v53);
  LogicJSONString::LogicJSONString(v22, v23);
  LogicJSONObject::put(a2, v41, v22);
  String::~String(v41);
  String::String(v40, "playerTag");
  v24 = ___Znwm(0x10u);
  v25 = ___Znwm(0x10u);
  String::String(v25, v52);
  LogicJSONString::LogicJSONString(v24, v25);
  LogicJSONObject::put(a2, v40, v24);
  String::~String(v40);
  String::String(v39, "playerLevel");
  v26 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v26, v6);
  LogicJSONObject::put(a2, v39, v26);
  String::~String(v39);
  String::String(v38, "type");
  v27 = ___Znwm(0x18u);
  v28 = GameMain::getInstance();
  LogicJSONNumber::LogicJSONNumber(v27, *(v28 + 488));
  LogicJSONObject::put(a2, v38, v27);
  String::~String(v38);
  String::String(v37, "sessionId");
  v29 = ___Znwm(0x10u);
  v30 = ___Znwm(0x10u);
  String::String(v30, v50);
  LogicJSONString::LogicJSONString(v29, v30);
  LogicJSONObject::put(a2, v37, v29);
  String::~String(v37);
  String::String(v36, "ageGateStatus");
  v31 = ___Znwm(0x10u);
  v32 = ___Znwm(0x10u);
  String::String(v32, v49);
  LogicJSONString::LogicJSONString(v31, v32);
  LogicJSONObject::put(a2, v36, v31);
  String::~String(v36);
  String::String(v35, "sessionCount");
  v33 = ___Znwm(0x18u);
  v34 = GameMain::getInstance();
  LogicJSONNumber::LogicJSONNumber(v33, *(v34 + 536));
  LogicJSONObject::put(a2, v35, v33);
  String::~String(v35);
  String::~String(v49);
  String::~String(v50);
  String::~String(v51);
  String::~String(v52);
  String::~String(v53);
}
