//
// Group: YoozooLoginState
// Total functions: 17
//

//----- (00000000001C01E4) ----------------------------------------------------
void *YoozooLoginState::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'YoozooLoginState::getAnalyticsName(void)::NAME);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'YoozooLoginState::getAnalyticsName(void)::NAME) )
  {
    String::String(&YoozooLoginState::getAnalyticsName(void)const::NAME, "yoozoo");
    ____cxa_atexit(String::~String, &YoozooLoginState::getAnalyticsName(void)const::NAME, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'YoozooLoginState::getAnalyticsName(void)::NAME);
  }
  return &YoozooLoginState::getAnalyticsName(void)const::NAME;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F7540: using guessed type char `guard variable for'YoozooLoginState::getAnalyticsName(void)::NAME;

//----- (000000000027A010) ----------------------------------------------------
// Alternative name is '_ZN16YoozooLoginStateC1Ev'
__int64 __fastcall YoozooLoginState::YoozooLoginState(__int64 a1)
{
  __int128 v1; // q0
  __int64 v2; // x20
  __int64 result; // x0

  *&v1 = off_D75070;
  *(&v1 + 1) = &off_D75140;
  v2 = a1 + 128;
  *(a1 + 16) = &off_D75160;
  *a1 = v1;
  String::String((a1 + 128));
  String::String((a1 + 144));
  *(a1 + 88) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9133);
  result = String::operator=(a1 + 144, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9133);
  *(a1 + 120) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 160) = 0;
  return result;
}
// D75070: using guessed type __int64 (__fastcall *off_D75070[3])();
// D75140: using guessed type __int64 (__fastcall *off_D75140)(YoozooLoginState *__hidden this);
// D75160: using guessed type __int64 (__fastcall *off_D75160)(YoozooLoginState *__hidden this);

//----- (000000000027EBD8) ----------------------------------------------------
void __fastcall YoozooLoginState::showFloater(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 120);
  if ( v3 )
  {
    String::String(v5, a2);
    HudPrint::print(v3, v5, a3 & 1, 0.0);
    String::~String(v5);
  }
}

//----- (000000000028F730) ----------------------------------------------------
void *__fastcall YoozooLoginState::getLocaleClampedStringValue(__int64 a1, __int64 a2, int a3)
{
  __int64 CSV; // x0
  __int64 Table; // x0
  __int64 RowByName; // x0

  CSV = ResourceManager::getCSV(&LogicResources::LOCALES);
  Table = CSVNode::getTable(CSV);
  RowByName = CSVTable::getRowByName(Table, a1);
  if ( RowByName )
    return CSVRow::getClampedValue(RowByName, a2, a3);
  else
    return EMPTY_STRING;
}
// 11F7D28: using guessed type __int64 EMPTY_STRING;

//----- (0000000000363794) ----------------------------------------------------
__int64 *__fastcall YoozooLoginState::update(__int64 *result, double a2, long double a3)
{
  _BYTE *v3; // x20
  __int64 *v4; // x19
  _QWORD *v6; // x0
  __int64 v7; // x0
  __int64 Instance; // x0
  char v9; // w21
  _BOOL4 v10; // w20
  __int64 MovieClipByName; // x0
  char *v12; // x1
  long double v13; // q0

  v3 = result[3];
  v4 = result;
  if ( v3 )
  {
    if ( v3[69] != 2 )
      return result;
    MovieClip::~MovieClip(result[3]);
    ___ZdlPv(v3);
    v4[3] = 0;
  }
  v6 = v4[15];
  if ( v6 )
    HudPrint::update(v6, *&a3);
  v7 = v4[11];
  if ( v7 )
    (*(*v7 + 360LL))(v7, a3);
  if ( *(YoozooManager::sm_pInstance + 92) )
  {
    ServerConnection::loadAccounts(ServerConnection::sm_pInstance, 0, 0);
    *(GameMain::getInstance() + 553) = 1;
    Instance = GameStateManager::getInstance();
    GameStateManager::changeState(Instance, 2);
    v9 = 0;
    v10 = 0;
  }
  else
  {
    v9 = *(YoozooManager::sm_pInstance + 93);
    v10 = v9 == 0;
  }
  MovieClipByName = MovieClip::getMovieClipByName(*(v4[7] + 96), "state");
  if ( *(v4 + 160) )
    v12 = "enable";
  else
    v12 = "disable";
  MovieClip::gotoAndStop(MovieClipByName, v12);
  CustomButton::setEnabled(v4[7], v10);
  DisplayObject::setScale(*(v4[7] + 96), 1.0);
  CustomButton::setEnabled(v4[10], v10);
  if ( v10 )
    v10 = *(v4 + 160) != 0;
  result = v4[6];
  if ( result )
  {
    (*(*result + 192))(result, !v10);
    LODWORD(v13) = 1060320051;
    if ( v10 )
      *&v13 = 1.0;
    result = (*(*v4[6] + 80LL))(v4[6], v13);
  }
  *(v4[12] + 8) = v9;
  return result;
}
// 3638FC: variable 'v13' is possibly undefined
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;

//----- (000000000053E668) ----------------------------------------------------
__int64 __fastcall YoozooLoginState::destroyUI(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x20
  void *v4; // x20
  void *v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 result; // x0

  v2 = a1[5];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[4];
  a1[5] = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  v4 = a1[13];
  a1[4] = 0;
  if ( v4 )
  {
    MovieClip::~MovieClip(v4);
    ___ZdlPv(v4);
  }
  v5 = a1[3];
  a1[13] = 0;
  if ( v5 )
  {
    MovieClip::~MovieClip(v5);
    ___ZdlPv(v5);
  }
  v6 = a1[15];
  a1[3] = 0;
  a1[6] = 0;
  if ( v6 )
  {
    DisplayObject::removeFromParent(v6);
    v7 = a1[15];
    if ( v7 )
      (*(*v7 + 8LL))(v7);
    a1[15] = 0;
  }
  result = a1[11];
  if ( result )
  {
    DisplayObject::removeFromParent(result);
    result = a1[11];
    if ( result )
      result = (*(*result + 8LL))(result);
    a1[11] = 0;
  }
  return result;
}

//----- (0000000000654CC4) ----------------------------------------------------
float YoozooLoginState::getLoadingProgress()
{
  return 1.0;
}

//----- (00000000006B091C) ----------------------------------------------------
void __fastcall YoozooLoginState::~YoozooLoginState(__int64 a1)
{
  __int128 v1; // q0
  __int64 v3; // x0

  *&v1 = off_D75070;
  *(&v1 + 1) = &off_D75140;
  *a1 = v1;
  *(a1 + 16) = &off_D75160;
  YoozooLoginState::destroyUI(a1);
  *(a1 + 88) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  String::operator=(a1 + 128, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9133);
  v3 = String::operator=(a1 + 144, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9133);
  *(a1 + 120) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 160) = 0;
  String::~String(v3);
  String::~String(a1 + 128);
  ___ZdlPv(a1);
}
// D75070: using guessed type __int64 (__fastcall *off_D75070[3])();
// D75140: using guessed type __int64 (__fastcall *off_D75140)(YoozooLoginState *__hidden this);
// D75160: using guessed type __int64 (__fastcall *off_D75160)(YoozooLoginState *__hidden this);

//----- (00000000006B7384) ----------------------------------------------------
float __fastcall YoozooLoginState::openChinaLoginExtraTermsPopup(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 Instance; // x0
  float v4; // s1
  float result; // s0
  _DWORD v6[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 88) )
  {
    String::String(v6, "sc/ui.sc");
    GameMain::loadAsset(v6, 0);
    String::~String(v6);
    v2 = ___Znwm(0x158u);
    ChinaLoginExtraTermsPopup::ChinaLoginExtraTermsPopup(v2, a1 + 16);
    *(a1 + 88) = v2;
    Instance = GameMain::getInstance();
    Sprite::addChild(*(Instance + 176), *(a1 + 88));
    v4 = *(Stage::sm_pInstance + 324);
    if ( v4 == 0.0 )
      v4 = 0.1;
    return DisplayObject::setPixelSnappedXY(
             *(a1 + 88),
             (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v4)) * 0.5,
             (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v4)) * 0.5);
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006DE834) ----------------------------------------------------
void __fastcall YoozooLoginState::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  void *v7; // x1
  const String *v8; // x3
  char *v9; // x1
  __int64 v10; // x19
  __int64 CSV; // x0
  __int64 Table; // x0
  __int64 RowByName; // x0
  void *ClampedValue; // x1
  _QWORD v15[2]; // [xsp+8h] [xbp-D8h] BYREF
  _DWORD v16[4]; // [xsp+18h] [xbp-C8h] BYREF
  _QWORD v17[2]; // [xsp+28h] [xbp-B8h] BYREF
  _DWORD v18[4]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v19[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v20[16]; // [xsp+58h] [xbp-88h] BYREF
  _QWORD v21[2]; // [xsp+68h] [xbp-78h] BYREF
  String v22; // [xsp+78h] [xbp-68h] BYREF
  String v23; // [xsp+88h] [xbp-58h] BYREF
  _BYTE v24[16]; // [xsp+98h] [xbp-48h] BYREF
  _BYTE v25[16]; // [xsp+A8h] [xbp-38h] BYREF
  __int64 v26; // [xsp+B8h] [xbp-28h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 88) )
  {
    v2 = YoozooManager::sm_pInstance;
    if ( *(a1 + 48) == a2 )
    {
      if ( *(a1 + 160) )
      {
        String::String(v24, "Session");
        String::String(&v23, "loginButtonPress");
        String::String(&v22, "yoozoo");
        EventTracker::sendEvent(v24, &v23, &v22, v8);
        String::~String(&v22);
        String::~String(&v23);
        String::~String(v24);
        YoozooManager::login(v2);
      }
      else
      {
        String::String(v20, "TID_YOOZOO_TERMS_CHECK_REQUIRED");
        (*(*a1 + 176LL))(v21, a1, v20);
        v10 = *(a1 + 120);
        if ( v10 )
        {
          String::String(v25, v21);
          HudPrint::print(v10, v25, 0, 0.0);
          String::~String(v25);
        }
        String::~String(v21);
        String::~String(v20);
      }
    }
    else if ( *(a1 + 56) == a2 )
    {
      if ( *(a1 + 160) )
        v9 = "0";
      else
        v9 = "1";
      *(a1 + 160) ^= 1u;
      String::String(v19, v9);
      ServerConnection::storeKeyValue(YOOZOO_TERMS_CHECKED_KEY, v19);
      String::~String(v19);
    }
    else if ( *(a1 + 80) == a2 )
    {
      YoozooLoginState::openChinaLoginExtraTermsPopup(a1);
    }
    else if ( *(a1 + 72) == a2 )
    {
      if ( *(a1 + 161) )
      {
        LogicLocaleData::getPublisherTermsUrlColumnName(&LogicLocaleData::ATTRIBUTE_PREFIX_PP_URL, v17);
        CSV = ResourceManager::getCSV(LogicResources::LOCALES);
        Table = CSVNode::getTable(CSV);
        RowByName = CSVTable::getRowByName(Table, a1 + 128);
        if ( RowByName )
          ClampedValue = CSVRow::getClampedValue(RowByName, v17, 0);
        else
          ClampedValue = EMPTY_STRING;
        String::String(v18, ClampedValue);
        String::~String(v17);
        if ( v18[0] )
          Application::openURL(v18);
        else
          Debugger::error("Yoozoo PP link missing!");
        String::~String(v18);
      }
      else
      {
        YoozooManager::openPrivacyPolicy();
      }
    }
    else if ( *(a1 + 64) == a2 )
    {
      if ( *(a1 + 161) )
      {
        LogicLocaleData::getPublisherTermsUrlColumnName(&LogicLocaleData::ATTRIBUTE_PREFIX_TOS_URL, v15);
        v4 = ResourceManager::getCSV(LogicResources::LOCALES);
        v5 = CSVNode::getTable(v4);
        v6 = CSVTable::getRowByName(v5, a1 + 128);
        if ( v6 )
          v7 = CSVRow::getClampedValue(v6, v15, 0);
        else
          v7 = EMPTY_STRING;
        String::String(v16, v7);
        String::~String(v15);
        if ( v16[0] )
          Application::openURL(v16);
        else
          Debugger::error("Yoozoo TOS link missing!");
        String::~String(v16);
      }
      else
      {
        YoozooManager::openUserAgreement();
      }
    }
  }
}
// 6DE958: variable 'v8' is possibly undefined
// 48A538: using guessed type _QWORD EventTracker::sendEvent(EventTracker *__hidden this, const String *, const String *, const String *);
// 11EEE28: using guessed type _DWORD LogicResources::LOCALES[4];
// 11F7D28: using guessed type __int64 EMPTY_STRING;
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;
// 11FF928: using guessed type _DWORD YOOZOO_TERMS_CHECKED_KEY[4];

//----- (00000000006F74AC) ----------------------------------------------------
void __fastcall YoozooLoginState::enter(__int64 *a1)
{
  void *LocalizationFile; // x0
  void *SystemFont; // x0
  __int64 CSV; // x0
  __int64 Table; // x0
  __int64 v6; // x21
  __int64 RowByName; // x21
  float v8; // s11
  float v9; // s12
  float v10; // s13
  float v11; // s14
  float v12; // s10
  __int64 MovieClip; // x0
  __int64 v14; // x20
  __int64 MovieClipByName; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 *v18; // x0
  __int64 v19; // x22
  __int64 TextField; // x0
  int v21; // w22
  int v22; // w0
  bool v23; // cc
  int v24; // w21
  int v25; // w24
  char *v26; // x1
  char *v27; // x22
  __int64 v28; // x23
  __int64 v29; // x26
  __int64 *v30; // x0
  __int64 *v31; // x0
  __int64 v32; // x25
  __int64 v33; // x23
  __int64 v34; // x0
  __int64 TextFieldByName; // x21
  __int64 v36; // x0
  __int64 v37; // x22
  int v38; // w0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x24
  long double TextWidth; // q0
  float v43; // s8
  float v44; // s9
  __int64 v45; // x0
  float v46; // s9
  __int64 v47; // x0
  float v48; // s0
  _BYTE *v49; // x26
  float v50; // s12
  float v51; // s13
  long double v52; // q0
  __int64 v53; // x27
  float v54; // s8
  float v55; // s0
  float32x2_t v56; // d1
  float v57; // s2
  float v58; // s8
  float32x4_t *v59; // x25
  long double Width; // q0
  float v61; // s9
  float v62; // s0
  long double v63; // q0
  float v64; // s9
  float v65; // s0
  _BYTE *v66; // x25
  long double v67; // q0
  float32x2_t *v68; // x28
  float v69; // s8
  float v70; // s0
  float v71; // s2
  float v72; // s8
  float32x4_t *v73; // x23
  long double v74; // q0
  float v75; // s10
  float v76; // s0
  float v77; // s8
  float v78; // s11
  float v79; // s0
  float v80; // s0
  float v81; // s0
  __int64 v82; // x21
  float v83; // s10
  float v84; // s0
  __int64 v85; // x21
  float v86; // s0
  __int64 v87; // x21
  float v88; // s0
  __int64 v89; // x0
  __int64 ChildByName; // x0
  __int64 v91; // x21
  _QWORD *v92; // x22
  float v93; // s8
  __int64 v94; // x20
  __int64 v95; // x21
  __int64 v96; // x1
  int v97; // [xsp+0h] [xbp-2A0h]
  int v98; // [xsp+4h] [xbp-29Ch]
  _BYTE v99[16]; // [xsp+10h] [xbp-290h] BYREF
  _BYTE v100[16]; // [xsp+20h] [xbp-280h] BYREF
  _BYTE v101[16]; // [xsp+30h] [xbp-270h] BYREF
  _BYTE v102[16]; // [xsp+40h] [xbp-260h] BYREF
  _BYTE v103[16]; // [xsp+50h] [xbp-250h] BYREF
  int v104[4]; // [xsp+60h] [xbp-240h] BYREF
  _BYTE v105[16]; // [xsp+70h] [xbp-230h] BYREF
  int v106[4]; // [xsp+80h] [xbp-220h] BYREF
  _BYTE v107[16]; // [xsp+90h] [xbp-210h] BYREF
  _BYTE v108[16]; // [xsp+A0h] [xbp-200h] BYREF
  int v109[4]; // [xsp+B0h] [xbp-1F0h] BYREF
  _BYTE v110[16]; // [xsp+C0h] [xbp-1E0h] BYREF
  int v111[4]; // [xsp+D0h] [xbp-1D0h] BYREF
  int v112[4]; // [xsp+E0h] [xbp-1C0h] BYREF
  int v113[4]; // [xsp+F0h] [xbp-1B0h] BYREF
  int v114[4]; // [xsp+100h] [xbp-1A0h] BYREF
  _BYTE v115[16]; // [xsp+110h] [xbp-190h] BYREF
  _QWORD v116[2]; // [xsp+120h] [xbp-180h] BYREF
  _BYTE v117[16]; // [xsp+130h] [xbp-170h] BYREF
  _QWORD v118[2]; // [xsp+140h] [xbp-160h] BYREF
  _BYTE v119[16]; // [xsp+150h] [xbp-150h] BYREF
  _QWORD v120[2]; // [xsp+160h] [xbp-140h] BYREF
  _BYTE v121[16]; // [xsp+170h] [xbp-130h] BYREF
  _BYTE v122[16]; // [xsp+180h] [xbp-120h] BYREF
  _BYTE v123[16]; // [xsp+190h] [xbp-110h] BYREF
  _QWORD v124[2]; // [xsp+1A0h] [xbp-100h] BYREF
  _BYTE v125[16]; // [xsp+1B0h] [xbp-F0h] BYREF
  int v126[4]; // [xsp+1C0h] [xbp-E0h] BYREF
  _QWORD v127[2]; // [xsp+1D0h] [xbp-D0h] BYREF
  int v128[4]; // [xsp+1E0h] [xbp-C0h] BYREF
  _DWORD v129[4]; // [xsp+1F0h] [xbp-B0h] BYREF
  __int64 v130; // [xsp+200h] [xbp-A0h]

  v130 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( YoozooLoginState::sm_tryAutoLogin )
    YoozooLoginState::sm_tryAutoLogin = 0;
  String::String(v129, "sc/loading.sc");
  GameMain::loadAsset(v129, 0);
  String::~String(v129);
  GameMain::loadAsset(LogicResources::TEXTS_EN, 0);
  GameMain::loadAsset(LogicResources::TEXTS_PATCH, 0);
  GameMain::loadAsset(LogicResources::CLIENT_GLOBALS, 0);
  GameMain::loadAsset(LogicResources::LOCALES, 0);
  InitState::initFonts();
  InitState::getDefaultLanguageCode(v128);
  String::operator=(a1 + 32, v128);
  String::~String(v128);
  if ( Settings::sm_pInstance )
  {
    Settings::getSelectedLanguage(v127);
    if ( LODWORD(v127[0])
      || (ServerConnection::getDefaultLanguageCode(v126),
          String::operator=(v127, v126),
          String::~String(v126),
          LODWORD(v127[0])) )
    {
      if ( (LoginState::isValidLanguageCode(v127) & 1) != 0 )
        String::operator=((a1 + 16), v127);
    }
    String::~String(v127);
  }
  LocalizationFile = LoginState::getLocalizationFile((a1 + 16));
  String::operator=((a1 + 18), LocalizationFile);
  if ( *(a1 + 36) && !String::equals((a1 + 18), LogicResources::TEXTS_EN) )
    GameMain::loadAsset(a1 + 36, 0);
  SystemFont = LoginState::getSystemFont((a1 + 16));
  String::String(v125, SystemFont);
  InitState::setUpFonts(v125);
  ServerConnection::getKeyValue(YOOZOO_TERMS_CHECKED_KEY, v124);
  *(a1 + 80) = String::equals(v124, "1");
  CSV = ResourceManager::getCSV(LogicResources::CLIENT_GLOBALS);
  if ( CSV )
  {
    Table = CSVNode::getTable(CSV);
    if ( Table )
    {
      v6 = Table;
      String::String(v123, "SHOW_FALLBACK_YOOZOO_TERMS");
      RowByName = CSVTable::getRowByName(v6, v123);
      String::~String(v123);
      if ( RowByName )
        *(a1 + 161) = CSVRow::getBooleanValue(RowByName, &LogicGlobalData::ATTRIBUTE_BOOLEAN_VALUE, 0);
    }
  }
  v98 = *(Stage::sm_pInstance + 484);
  v8 = *(Stage::sm_pInstance + 60);
  v9 = *(Stage::sm_pInstance + 64);
  v10 = *(Stage::sm_pInstance + 68);
  v11 = *(Stage::sm_pInstance + 72);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v12 = 0.1;
  else
    v12 = *(Stage::sm_pInstance + 324);
  v97 = *(Stage::sm_pInstance + 488);
  if ( !YoozooLoginState::sm_hasShownLoadingSplashOnce )
  {
    YoozooLoginState::sm_hasShownLoadingSplashOnce = 1;
    a1[3] = LoadingScreen::createLoadingSplash();
  }
  MovieClip = ResourceManager::getMovieClip("sc/loading.sc", "loading_screen");
  a1[4] = MovieClip;
  *(MovieClip + 64) = 1;
  LoadingScreen::showOnlyLocalizedLogo((a1 + 16), MovieClip);
  LoadingScreen::setupChinaVersionItemVisibility(a1[4]);
  MovieClip::setChildVisible(a1[4], "loading_bar", 0);
  MovieClip::setChildVisible(a1[4], "buttons_tencent", 0);
  MovieClip::setChildVisible(a1[4], "supercell_id", 0);
  v14 = ___Znwm(0xB8u);
  MovieClipByName = MovieClip::getMovieClipByName(a1[4], "buttons_yoozoo");
  DropGUIContainer::DropGUIContainer(v14, MovieClipByName);
  v16 = a1[4];
  a1[5] = v14;
  Sprite::addChild(v16, v14);
  String::String(v122, "sc/loading.sc");
  String::String(v121, "button_timeline");
  CustomButton::setDefaultTimelineResource(v122, v121);
  String::~String(v121);
  String::~String(v122);
  v17 = DropGUIContainer::addGameButton(a1[5], "button_yoozoo", 1);
  a1[6] = v17;
  String::String(v119, "TID_YOOZOO_LOGIN_BUTTON");
  (*(*a1 + 176))(v120, a1, v119);
  (*(*v17 + 368LL))(v17, v120, 1);
  String::~String(v120);
  String::~String(v119);
  MovieClipHelper::setTextFieldVerticallyCentered(*(a1[6] + 96), "txt");
  CustomButton::setButtonListener(a1[6], (a1 + 1));
  v18 = DropGUIContainer::addGameButton(a1[5], "legal_checkbox_button", 1);
  a1[7] = v18;
  GameButton::setStateAnimsDisabled(v18, 1);
  GameButton::setClickSound(a1[7], 0);
  CustomButton::setButtonListener(a1[7], (a1 + 1));
  v19 = a1[5];
  String::String(v117, "TID_CHINA_LOGIN_DESC");
  (*(*a1 + 176))(v118, a1, v117);
  GUIContainer::setText(v19, "txt", v118, 1);
  String::~String(v118);
  String::~String(v117);
  TextField = GUIContainer::getTextField(a1[5], "txt");
  MovieClipHelper::autoAdjustText(TextField, 1, 1, 1);
  String::String(v115, "TID_YOOZOO_LOGIN_AGREEMENT");
  (*(*a1 + 176))(v116, a1, v115);
  String::~String(v115);
  v21 = String::indexOf(v116, "<UA>");
  v22 = String::indexOf(v116, "<PP>");
  v23 = v21 <= v22;
  if ( v21 <= v22 )
    v24 = v21;
  else
    v24 = v22;
  if ( v21 <= v22 )
    v25 = v22;
  else
    v25 = v21;
  if ( v21 > v22 )
    v26 = "button_privacy";
  else
    v26 = "button_tos";
  if ( v21 > v22 )
    v27 = "button_tos";
  else
    v27 = "button_privacy";
  if ( v23 )
    v28 = 8;
  else
    v28 = 9;
  if ( v23 )
    v29 = 9;
  else
    v29 = 8;
  v30 = DropGUIContainer::addGameButton(a1[5], v26, 1);
  a1[8] = v30;
  GameButton::setStateAnimsDisabled(v30, 1);
  GameButton::setClickSound(a1[8], 0);
  CustomButton::setButtonListener(a1[8], (a1 + 1));
  v31 = DropGUIContainer::addGameButton(a1[5], v27, 1);
  a1[9] = v31;
  GameButton::setStateAnimsDisabled(v31, 1);
  GameButton::setClickSound(a1[9], 0);
  CustomButton::setButtonListener(a1[9], (a1 + 1));
  v32 = a1[v28];
  v33 = a1[v29];
  String::substring(v116, 0, v24, v114);
  v34 = GUIContainer::getMovieClip(a1[5]);
  TextFieldByName = MovieClip::getTextFieldByName(v34, "legal_1_txt");
  v36 = GUIContainer::getMovieClip(a1[5]);
  v37 = MovieClip::getTextFieldByName(v36, "legal_2_txt");
  TextField::setText(TextFieldByName, v114);
  v38 = String::indexOf(v116, ">");
  String::substring(v116, v38 + 1, v25, v113);
  String::operator=(v114, v113);
  String::~String(v113);
  TextField::setText(v37, v114);
  String::substring(v116, v25 + 4, v112);
  String::operator=(v114, v112);
  String::~String(v112);
  v39 = GUIContainer::getMovieClip(a1[5]);
  v40 = MovieClip::getTextFieldByName(v39, "legal_3_txt");
  v41 = v40;
  if ( v40 )
  {
    TextField::setText(v40, v114);
  }
  else if ( v114[0] )
  {
    Debugger::error("legal_3_txt required");
  }
  TextWidth = TextField::getTextWidth(TextFieldByName);
  v43 = *&TextWidth;
  LODWORD(v44) = COERCE_UNSIGNED_INT128((*(*TextFieldByName + 88LL))(TextFieldByName));
  String::String(v110, "TID_YOOZOO_LOGIN_UA");
  (*(*a1 + 176))(v111, a1, v110);
  String::~String(v110);
  String::String(v108, "\n");
  String::String(v107, " ");
  String::replace(v111, v108, v107, v109);
  String::operator=(v111, v109);
  String::~String(v109);
  String::~String(v107);
  String::~String(v108);
  String::String(v105, "TID_YOOZOO_LOGIN_PP");
  (*(*a1 + 176))(v106, a1, v105);
  String::~String(v105);
  String::String(v103, "\n");
  String::String(v102, " ");
  String::replace(v106, v103, v102, v104);
  String::operator=(v106, v104);
  String::~String(v104);
  String::~String(v102);
  String::~String(v103);
  v45 = MovieClip::getTextFieldByName(*(a1[8] + 96), "txt_tos_link");
  if ( !v45 )
    v45 = MovieClip::getTextFieldByName(*(a1[8] + 96), "txt_privacy_link");
  v46 = v44 - v43;
  TextField::setText(v45, v111);
  v47 = MovieClip::getTextFieldByName(*(a1[9] + 96), "txt_privacy_link");
  if ( !v47 )
    v47 = MovieClip::getTextFieldByName(*(a1[9] + 96), "txt_tos_link");
  TextField::setText(v47, v106);
  v48 = DisplayObject::getX(v32);
  DisplayObject::setX(v32, v48 - v46);
  v49 = MovieClip::getTextFieldByName(*(v32 + 96), "txt_privacy_link");
  if ( !v49 )
    v49 = MovieClip::getTextFieldByName(*(v32 + 96), "txt_tos_link");
  v50 = (v9 + v8) / v12;
  v51 = (v11 + v10) / v12;
  v52 = TextField::getTextWidth(v49);
  v53 = *(v32 + 80);
  v54 = *&v52;
  v55 = (*(*v49 + 88LL))(v49);
  v56.n64_u64[0] = *v53;
  *(v53 + 8) = v54 + 3.0;
  v57 = *(v53 + 12);
  *v53 = vadd_f32(v56, 0xC1200000C0400000LL);
  *(v53 + 12) = v57 + 15.0;
  v58 = v55 - v54;
  v59 = MovieClip::getMovieClipByName(*(v32 + 96), "text_link_underline");
  Width = DisplayObject::getWidth(v59);
  DisplayObject::setWidth(v59, (4.0 - v58) + *&Width);
  v49[72] = 0;
  v61 = v58 + v46;
  v62 = DisplayObject::getX(v37);
  DisplayObject::setX(v37, v62 - v61);
  v63 = TextField::getTextWidth(v37);
  v64 = ((*(*v37 + 88LL))(v37) - *&v63) + v61;
  v65 = DisplayObject::getX(v33);
  DisplayObject::setX(v33, v65 - v64);
  v66 = MovieClip::getTextFieldByName(*(v33 + 96), "txt_privacy_link");
  if ( !v66 )
    v66 = MovieClip::getTextFieldByName(*(v33 + 96), "txt_tos_link");
  v67 = TextField::getTextWidth(v66);
  v68 = *(v33 + 80);
  v69 = *&v67;
  v70 = (*(*v66 + 88LL))(v66);
  v71 = v68[1].n64_f32[1] + 15.0;
  v68->n64_u64[0] = vadd_f32(v68->n64_u64[0], 0xC1200000C0400000LL).n64_u64[0];
  v68[1].n64_f32[0] = v69 + 3.0;
  v68[1].n64_f32[1] = v71;
  v72 = v70 - v69;
  v73 = MovieClip::getMovieClipByName(*(v33 + 96), "text_link_underline");
  v74 = DisplayObject::getWidth(v73);
  DisplayObject::setWidth(v73, (4.0 - v72) + *&v74);
  v75 = v72 + v64;
  v66[72] = 0;
  if ( v41 )
  {
    v76 = DisplayObject::getX(v41);
    DisplayObject::setX(v41, v76 - v75);
    v77 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(TextField::getTextWidth(v41)));
    v75 = (v75 - v77) + (*(*v41 + 88LL))(v41);
  }
  v78 = v75 * 0.5;
  v79 = DisplayObject::getX(TextFieldByName);
  DisplayObject::setX(TextFieldByName, v79 + (v75 * 0.5));
  v80 = DisplayObject::getX(v37);
  DisplayObject::setX(v37, v80 + (v75 * 0.5));
  if ( v41 )
  {
    v81 = DisplayObject::getX(v41);
    DisplayObject::setX(v41, v81 + v78);
  }
  v82 = a1[7];
  v83 = (v97 - v51);
  v84 = DisplayObject::getX(v82);
  DisplayObject::setX(v82, v84 + v78);
  v85 = a1[9];
  v86 = DisplayObject::getX(v85);
  DisplayObject::setX(v85, v86 + v78);
  v87 = a1[8];
  v88 = DisplayObject::getX(v87);
  DisplayObject::setX(v87, v88 + v78);
  String::~String(v106);
  String::~String(v111);
  String::~String(v114);
  String::~String(v116);
  v89 = GUIContainer::getMovieClip(a1[5]);
  ChildByName = MovieClip::getChildByName(v89, "spinner");
  a1[12] = ChildByName;
  if ( !ChildByName )
  {
    Debugger::error("spinner not found");
    ChildByName = a1[12];
  }
  *(ChildByName + 8) = 0;
  String::String(v101, "sc/ui.sc");
  String::String(v100, "button_timeline");
  CustomButton::setDefaultTimelineResource(v101, v100);
  String::~String(v100);
  String::~String(v101);
  v91 = a1[4];
  v92 = a1[5];
  String::String(v99, "icon_prc_age");
  a1[10] = DropGUIContainer::addGameButton(v92, v91, v99);
  String::~String(v99);
  CustomButton::setButtonListener(a1[10], (a1 + 1));
  v93 = (v98 - v50) * 0.5;
  DisplayObject::setPixelSnappedXY(a1[4], v93, v83 * 0.5);
  DisplayObject::setY(a1[5], (v83 - 576.0) * 0.4);
  v94 = *(GameMain::getInstance() + 176);
  Sprite::addChild(v94, a1[4]);
  v95 = ___Znwm(0xC8u);
  HudPrint::HudPrint(v95);
  a1[15] = v95;
  Sprite::addChild(v94, v95);
  DisplayObject::setPixelSnappedXY(a1[15], v93, v83 * 0.4);
  v96 = a1[3];
  if ( v96 )
  {
    Sprite::addChild(v94, v96);
    DisplayObject::setXY(a1[3], v93, v83 * 0.5);
  }
  YoozooManager::loginPageOpened();
  String::~String(v124);
  String::~String(v125);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// 11EEE28: using guessed type _DWORD LogicResources::LOCALES[4];
// 11F2E48: using guessed type _DWORD LogicResources::TEXTS_PATCH[4];
// 11F2FB4: using guessed type char YoozooLoginState::sm_tryAutoLogin;
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;
// 11F66E0: using guessed type char YoozooLoginState::sm_hasShownLoadingSplashOnce;
// 11F6B40: using guessed type _DWORD LogicResources::TEXTS_EN[4];
// 11F6C98: using guessed type _DWORD LogicResources::CLIENT_GLOBALS[4];
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;
// 11FF928: using guessed type _DWORD YOOZOO_TERMS_CHECKED_KEY[4];

//----- (000000000072C300) ----------------------------------------------------
bool YoozooLoginState::shouldShowSplashOnLoadingScreen()
{
  return YoozooLoginState::sm_hasShownLoadingSplashOnce == 0;
}
// 11F66E0: using guessed type char YoozooLoginState::sm_hasShownLoadingSplashOnce;

//----- (00000000007FC4C0) ----------------------------------------------------
__int64 YoozooLoginState::isLoaded()
{
  return 1;
}

//----- (00000000007FCCB4) ----------------------------------------------------
__int64 __fastcall YoozooLoginState::closeChinaLoginExtraTerms(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 88);
  if ( result )
  {
    DisplayObject::removeFromParent(result);
    result = *(a1 + 88);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 88) = 0;
  }
  return result;
}

//----- (0000000000895070) ----------------------------------------------------
// Alternative name is '_ZN16YoozooLoginStateD1Ev'
void __fastcall YoozooLoginState::~YoozooLoginState(__int64 a1)
{
  __int128 v1; // q0
  __int64 v3; // x0

  *&v1 = off_D75070;
  *(&v1 + 1) = &off_D75140;
  *a1 = v1;
  *(a1 + 16) = &off_D75160;
  YoozooLoginState::destroyUI(a1);
  *(a1 + 88) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  String::operator=(a1 + 128, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9133);
  v3 = String::operator=(a1 + 144, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9133);
  *(a1 + 120) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 160) = 0;
  String::~String(v3);
  String::~String(a1 + 128);
}
// D75070: using guessed type __int64 (__fastcall *off_D75070[3])();
// D75140: using guessed type __int64 (__fastcall *off_D75140)(YoozooLoginState *__hidden this);
// D75160: using guessed type __int64 (__fastcall *off_D75160)(YoozooLoginState *__hidden this);

//----- (00000000008ACAC4) ----------------------------------------------------
void __usercall YoozooLoginState::getTID(__int64 a1@<X0>, LoginState *a2@<X1>, int *a3@<X8>)
{
  LoginState::getCustomLanguageTID(a2, a1 + 128, (a1 + 144), 1, a3);
}

//----- (000000000090A5EC) ----------------------------------------------------
__int64 YoozooLoginState::moveToNextState()
{
  __int64 Instance; // x0

  ServerConnection::loadAccounts(ServerConnection::sm_pInstance, 0, 0);
  *(GameMain::getInstance() + 553) = 1;
  Instance = GameStateManager::getInstance();
  return GameStateManager::changeState(Instance, 2);
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
