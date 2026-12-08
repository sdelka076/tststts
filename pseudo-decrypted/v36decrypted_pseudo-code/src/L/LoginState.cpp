//
// Group: LoginState
// Total functions: 19
//

//----- (000000000019F0C4) ----------------------------------------------------
void __usercall LoginState::getTID(__int64 a1@<X0>, LoginState *a2@<X1>, int *a3@<X8>)
{
  LoginState::getCustomLanguageTID(a2, a1 + 64, (a1 + 80), 1, a3);
}

//----- (00000000001ADA4C) ----------------------------------------------------
void *__fastcall LoginState::getLocalizationFile(__int64 a1)
{
  __int64 CSV; // x0
  __int64 Table; // x0
  __int64 RowByName; // x0

  CSV = ResourceManager::getCSV(LogicResources::LOCALES);
  Table = CSVNode::getTable(CSV);
  RowByName = CSVTable::getRowByName(Table, a1);
  if ( RowByName )
    return CSVRow::getValue(RowByName, &LogicLocaleData::ATTRIBUTE_FILE_NAME, 0);
  else
    return EMPTY_STRING;
}
// 11EEE28: using guessed type _DWORD LogicResources::LOCALES[4];
// 11F6920: using guessed type __int64 EMPTY_STRING;

//----- (00000000001CD4C0) ----------------------------------------------------
float LoginState::getLoadingProgress()
{
  return 1.0;
}

//----- (0000000000231FC0) ----------------------------------------------------
void __fastcall LoginState::exit(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x20
  void *v4; // x20

  v2 = a1[3];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[2];
  a1[3] = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  v4 = a1[6];
  a1[2] = 0;
  if ( v4 )
  {
    MovieClip::~MovieClip(v4);
    ___ZdlPv(v4);
  }
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
}

//----- (0000000000259570) ----------------------------------------------------
void __fastcall LoginState::update(__int64 a1, double a2, float a3)
{
  __int64 v5; // x0
  float v6; // s0
  float v7; // s8

  SCIDManager::update(GameSCIDManager::sm_pInstance);
  v5 = *(a1 + 48);
  v6 = fminf(*(a1 + 56) + (fmaxf(fminf(a3, 0.1), 0.0) / 0.6), 1.0);
  v7 = 1.0 - v6;
  *(a1 + 56) = v6;
  DisplayObject::setAlpha(v5, 1.0 - v6);
  *(*(a1 + 48) + 8LL) = v7 > 0.0;
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (0000000000363040) ----------------------------------------------------
__int64 __fastcall LoginState::isValidLanguageCode(__int64 a1)
{
  __int64 CSV; // x0
  __int64 Table; // x20
  __int64 RowByName; // x0
  __int64 *v5; // x19
  int ColumnIndexByName; // w21
  _BYTE v8[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v9; // [xsp+18h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  CSV = ResourceManager::getCSV(LogicResources::LOCALES);
  Table = CSVNode::getTable(CSV);
  RowByName = CSVTable::getRowByName(Table, a1);
  if ( RowByName )
  {
    v5 = RowByName;
    LogicLocaleData::getEnabledColumnName(v8);
    ColumnIndexByName = CSVRow::getColumnIndexByName(v5, v8);
    String::~String(v8);
    if ( ColumnIndexByName == -1 || CSVTable::getColumnType(Table, ColumnIndexByName) != 2 )
    {
      Debugger::error("Enabled boolean column not present in locales");
      LOBYTE(RowByName) = 0;
    }
    else
    {
      LOBYTE(RowByName) = CSVRow::getBooleanValueAt(v5, ColumnIndexByName);
    }
  }
  return RowByName & 1;
}
// 11EEE28: using guessed type _DWORD LogicResources::LOCALES[4];

//----- (00000000003F5E08) ----------------------------------------------------
// Alternative name is '_ZN10LoginStateD1Ev'
void __fastcall LoginState::~LoginState(__int64 a1)
{
  __int64 v2; // x0
  __int128 v3; // q0
  void *v4; // x20
  void *v5; // x20
  __int64 v6; // x0

  v2 = *(a1 + 24);
  *&v3 = off_D59140;
  *(&v3 + 1) = &off_D59200;
  *a1 = v3;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = *(a1 + 16);
  *(a1 + 24) = 0;
  if ( v4 )
  {
    MovieClip::~MovieClip(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 48);
  *(a1 + 16) = 0;
  if ( v5 )
  {
    MovieClip::~MovieClip(v5);
    ___ZdlPv(v5);
  }
  *(a1 + 48) = 0;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8995);
  v6 = String::operator=(a1 + 80, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8995);
  *(a1 + 48) = 0;
  *(a1 + 32) = 0;
  *(a1 + 56) = 0;
  String::~String(v6);
  String::~String(a1 + 64);
}
// D59140: using guessed type __int64 (__fastcall *off_D59140[3])();
// D59200: using guessed type __int64 (__fastcall *off_D59200)(LoginState *__hidden this);

//----- (00000000003FB61C) ----------------------------------------------------
void __usercall LoginState::getCustomLanguageTID(
        LoginState *a1@<X0>,
        __int64 a2@<X1>,
        _DWORD *a3@<X2>,
        char a4@<W3>,
        int *a5@<X8>)
{
  void *v10; // x0
  __int64 CSV; // x0
  __int64 Table; // x0
  __int64 RowByName; // x0
  void *Value; // x0
  bool v15; // w4
  _QWORD v16[2]; // [xsp+8h] [xbp-88h] BYREF
  String v17; // [xsp+18h] [xbp-78h] BYREF
  String v18; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v19[2]; // [xsp+38h] [xbp-58h] BYREF
  _QWORD v20[3]; // [xsp+48h] [xbp-48h] BYREF

  v20[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a4 & 1) != 0 )
  {
    String::String(a5);
    if ( (LoginState::tryGetLanguagePatchTextByTID(a1, a2, a5) & 1) != 0 )
      return;
    String::~String(a5);
  }
  if ( *a3 )
    v10 = a3;
  else
    v10 = &LogicResources::TEXTS_EN;
  CSV = ResourceManager::getCSV(v10);
  Table = CSVNode::getTable(CSV);
  RowByName = CSVTable::getRowByName(Table, a1);
  if ( RowByName )
  {
    Value = CSVRow::getValue(RowByName, a2, 0);
    LoginState::formatCsvString(Value, a5);
  }
  else if ( *a3 )
  {
    operator+("Unable to find ", a1, v19);
    operator+(v19, ". Try fall back to English texts", v20);
    Debugger::warning();
    String::~String(v20);
    String::~String(v19);
    String::String(&v18, "EN");
    String::String(&v17, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8995);
    LoginState::getCustomLanguageTID(a1, &v18, &v17, (a4 & 1), v15);
    String::~String(&v17);
    String::~String(&v18);
  }
  else
  {
    operator+("Unable to find ", a1, v16);
    Debugger::error(v16);
    String::~String(v16);
    String::String(a5, a1);
  }
}
// 3FB738: variable 'v15' is possibly undefined

//----- (0000000000463EE4) ----------------------------------------------------
void *__fastcall LoginState::getSystemFont(__int64 a1)
{
  __int64 CSV; // x0
  __int64 Table; // x0
  __int64 RowByName; // x0

  CSV = ResourceManager::getCSV(LogicResources::LOCALES);
  Table = CSVNode::getTable(CSV);
  RowByName = CSVTable::getRowByName(Table, a1);
  if ( RowByName )
    return CSVRow::getValue(RowByName, &LogicLocaleData::ATTRIBUTE_USED_SYSTEM_FONT, 0);
  else
    return EMPTY_STRING;
}
// 11EEE28: using guessed type _DWORD LogicResources::LOCALES[4];
// 11F6920: using guessed type __int64 EMPTY_STRING;

//----- (0000000000591E18) ----------------------------------------------------
__int64 LoginState::moveToNextState()
{
  __int64 Instance; // x0

  ServerConnection::loadAccounts(ServerConnection::sm_pInstance, 0, 0);
  Instance = GameStateManager::getInstance();
  return GameStateManager::changeState(Instance, 2);
}
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;

//----- (00000000005DFA7C) ----------------------------------------------------
void __usercall LoginState::formatCsvString(__int64 a1@<X0>, int *a2@<X8>)
{
  char v4; // w22
  char v5; // w21
  char v6; // w20
  int v7[4]; // [xsp+8h] [xbp-68h] BYREF
  int v8[4]; // [xsp+18h] [xbp-58h] BYREF
  int v9[4]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v10; // [xsp+38h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = String::contains(a1, &`anonymous namespace'::CSV_LINE_BREAK);
  v5 = String::contains(a1, &`anonymous namespace'::CSV_QUOTE);
  v6 = String::contains(a1, &`anonymous namespace'::CSV_EMPTY_TAG);
  String::String(a2, a1);
  if ( (v4 & 1) != 0 || (v5 & 1) != 0 || (v6 & 1) != 0 )
  {
    if ( (v4 & 1) != 0 )
    {
      String::replace(a2, &`anonymous namespace'::CSV_LINE_BREAK, &`anonymous namespace'::LINE_BREAK, v9);
      String::operator=(a2, v9);
      String::~String(v9);
      if ( (v5 & 1) == 0 )
      {
LABEL_6:
        if ( (v6 & 1) == 0 )
          return;
        goto LABEL_7;
      }
    }
    else if ( (v5 & 1) == 0 )
    {
      goto LABEL_6;
    }
    String::replace(a2, &`anonymous namespace'::CSV_QUOTE, &`anonymous namespace'::QUOTE, v8);
    String::operator=(a2, v8);
    String::~String(v8);
    if ( (v6 & 1) == 0 )
      return;
LABEL_7:
    String::replace(a2, &`anonymous namespace'::CSV_EMPTY_TAG, &`anonymous namespace'::EMPTY, v7);
    String::operator=(a2, v7);
    String::~String(v7);
  }
}

//----- (00000000005EE0D4) ----------------------------------------------------
void __fastcall LoginState::buttonClicked(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x19
  _BYTE v3[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 32) == a2 )
  {
    v2 = GameSCIDManager::sm_pInstance;
    String::String(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8995);
    SCIDManager::openWindow(v2, v3);
    String::~String(v3);
  }
  else if ( *(a1 + 40) == a2 )
  {
    GameSCIDManager::loginWithoutSCID(GameSCIDManager::sm_pInstance);
  }
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (0000000000607498) ----------------------------------------------------
__int64 *__fastcall LoginState::tryGetLanguagePatchTextByTID(__int64 a1, __int64 a2, int *a3)
{
  __int64 *result; // x0
  __int64 *v7; // x21
  int ColumnIndexByName; // w0
  void *ValueAt; // x0
  int v10[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v11; // [xsp+18h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8995);
  if ( (ResourceManager::isResourceLoaded(LogicResources::TEXTS_PATCH) & 1) == 0 )
  {
    Debugger::warning();
    GameMain::loadAsset(LogicResources::TEXTS_PATCH, 0);
  }
  result = ResourceManager::getCSV(LogicResources::TEXTS_PATCH);
  if ( result )
  {
    result = CSVNode::getTable(result);
    if ( result )
    {
      result = CSVTable::getRowByName(result, a1);
      if ( result )
      {
        v7 = result;
        ColumnIndexByName = CSVRow::getColumnIndexByName(result, a2);
        if ( ColumnIndexByName < 0 )
        {
          return 0;
        }
        else
        {
          ValueAt = CSVRow::getValueAt(v7, ColumnIndexByName, 0);
          LoginState::formatCsvString(ValueAt, v10);
          String::operator=(a3, v10);
          String::~String(v10);
          return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
        }
      }
    }
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 11F2E48: using guessed type _DWORD LogicResources::TEXTS_PATCH[4];

//----- (0000000000636654) ----------------------------------------------------
void *LoginState::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'LoginState::getAnalyticsName(void)::NAME);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'LoginState::getAnalyticsName(void)::NAME) )
  {
    String::String(&LoginState::getAnalyticsName(void)const::NAME, "login");
    ____cxa_atexit(String::~String, &LoginState::getAnalyticsName(void)const::NAME, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'LoginState::getAnalyticsName(void)::NAME);
  }
  return &LoginState::getAnalyticsName(void)const::NAME;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F77B0: using guessed type char `guard variable for'LoginState::getAnalyticsName(void)::NAME;

//----- (000000000069CE54) ----------------------------------------------------
// Alternative name is '_ZN10LoginStateC1Ev'
__int64 __fastcall LoginState::LoginState(__int64 a1)
{
  __int128 v1; // q0
  __int64 v2; // x20
  __int64 result; // x0

  *&v1 = off_D59140;
  *(&v1 + 1) = &off_D59200;
  v2 = a1 + 64;
  *a1 = v1;
  String::String((a1 + 64));
  String::String((a1 + 80));
  *(a1 + 40) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8995);
  result = String::operator=(a1 + 80, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8995);
  *(a1 + 48) = 0;
  *(a1 + 32) = 0;
  *(a1 + 56) = 0;
  return result;
}
// D59140: using guessed type __int64 (__fastcall *off_D59140[3])();
// D59200: using guessed type __int64 (__fastcall *off_D59200)(LoginState *__hidden this);

//----- (000000000086F22C) ----------------------------------------------------
__int64 LoginState::isLoaded()
{
  return 1;
}

//----- (0000000000898CD8) ----------------------------------------------------
void __fastcall LoginState::~LoginState(void *a1)
{
  LoginState::~LoginState(a1);
  ___ZdlPv(a1);
}

//----- (00000000009745EC) ----------------------------------------------------
void __fastcall LoginState::destroyUI(_QWORD *a1)
{
  __int64 v2; // x0
  void *v3; // x20
  void *v4; // x20

  v2 = a1[3];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[2];
  a1[3] = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  v4 = a1[6];
  a1[2] = 0;
  if ( v4 )
  {
    MovieClip::~MovieClip(v4);
    ___ZdlPv(v4);
  }
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
}

//----- (000000000097BCAC) ----------------------------------------------------
void __fastcall LoginState::enter(__int64 a1)
{
  __int64 CSV; // x0
  __int64 Table; // x0
  __int64 RowByName; // x0
  void *Value; // x1
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  void *v9; // x1
  __int64 v10; // x26
  float v11; // s1
  float v12; // s9
  float v13; // s8
  __int64 MovieClip; // x0
  __int64 v15; // x22
  __int64 MovieClipByName; // x0
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x24
  _QWORD *v20; // x20
  _QWORD *v21; // x20
  __int64 v22; // x20
  float32x4_t *v23; // x0
  float v24; // s0
  float v25; // s1
  float v26; // s3
  _BYTE v27[16]; // [xsp+0h] [xbp-120h] BYREF
  _BYTE v28[16]; // [xsp+10h] [xbp-110h] BYREF
  _BYTE v29[16]; // [xsp+20h] [xbp-100h] BYREF
  int v30[4]; // [xsp+30h] [xbp-F0h] BYREF
  _BYTE v31[16]; // [xsp+40h] [xbp-E0h] BYREF
  int v32[4]; // [xsp+50h] [xbp-D0h] BYREF
  _BYTE v33[16]; // [xsp+60h] [xbp-C0h] BYREF
  int v34[4]; // [xsp+70h] [xbp-B0h] BYREF
  _QWORD v35[2]; // [xsp+80h] [xbp-A0h] BYREF
  int v36[4]; // [xsp+90h] [xbp-90h] BYREF
  _DWORD v37[4]; // [xsp+A0h] [xbp-80h] BYREF
  __int64 v38; // [xsp+B0h] [xbp-70h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v37, "sc/loading.sc");
  GameMain::loadAsset(v37, 0);
  String::~String(v37);
  GameMain::loadAsset(LogicResources::TEXTS_EN, 0);
  GameMain::loadAsset(LogicResources::TEXTS_PATCH, 0);
  GameMain::loadAsset(LogicResources::CLIENT_GLOBALS, 0);
  GameMain::loadAsset(LogicResources::LOCALES, 0);
  InitState::initFonts();
  InitState::getDefaultLanguageCode(v36);
  String::operator=((a1 + 64), v36);
  String::~String(v36);
  if ( Settings::sm_pInstance )
  {
    Settings::getSelectedLanguage(v35);
    if ( LODWORD(v35[0])
      || (ServerConnection::getDefaultLanguageCode(v34),
          String::operator=(v35, v34),
          String::~String(v34),
          LODWORD(v35[0])) )
    {
      if ( (LoginState::isValidLanguageCode(v35) & 1) != 0 )
        String::operator=(a1 + 64, v35);
    }
    String::~String(v35);
  }
  CSV = ResourceManager::getCSV(LogicResources::LOCALES);
  Table = CSVNode::getTable(CSV);
  RowByName = CSVTable::getRowByName(Table, a1 + 64);
  if ( RowByName )
    Value = CSVRow::getValue(RowByName, &LogicLocaleData::ATTRIBUTE_FILE_NAME, 0);
  else
    Value = EMPTY_STRING;
  String::operator=(a1 + 80, Value);
  if ( *(a1 + 80) && !String::equals(a1 + 80, LogicResources::TEXTS_EN) )
    GameMain::loadAsset((a1 + 80), 0);
  v6 = ResourceManager::getCSV(LogicResources::LOCALES);
  v7 = CSVNode::getTable(v6);
  v8 = CSVTable::getRowByName(v7, a1 + 64);
  if ( v8 )
    v9 = CSVRow::getValue(v8, &LogicLocaleData::ATTRIBUTE_USED_SYSTEM_FONT, 0);
  else
    v9 = EMPTY_STRING;
  String::String(v33, v9);
  InitState::setUpFonts(v33);
  SCIDManager::setLocale(GameSCIDManager::sm_pInstance, a1 + 64);
  v10 = Stage::sm_pInstance;
  v11 = *(Stage::sm_pInstance + 324);
  if ( v11 == 0.0 )
    v11 = 0.1;
  v12 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v11));
  v13 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v11));
  MovieClip = ResourceManager::getMovieClip("sc/loading.sc", "loading_screen");
  *(a1 + 16) = MovieClip;
  *(MovieClip + 64) = 1;
  LoadingScreen::showOnlyLocalizedLogo(a1 + 64, MovieClip);
  LoadingScreen::setupChinaVersionItemVisibility(*(a1 + 16));
  MovieClip::setChildVisible(*(a1 + 16), "loading_bar", 0);
  MovieClip::setChildVisible(*(a1 + 16), "buttons_tencent", 0);
  MovieClip::setChildVisible(*(a1 + 16), "buttons_yoozoo", 0);
  v15 = ___Znwm(0xB8u);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 16), "supercell_id");
  DropGUIContainer::DropGUIContainer(v15, MovieClipByName);
  v17 = *(a1 + 16);
  *(a1 + 24) = v15;
  Sprite::addChild(v17, v15);
  v18 = DropGUIContainer::addGameButton(*(a1 + 24), "button_scid", 1);
  *(a1 + 32) = v18;
  String::String(v31, "TID_SUPERCELL_ID_LOGIN_BUTTON");
  LoginState::getCustomLanguageTID(v31, a1 + 64, (a1 + 80), 1, v32);
  GameButton::setText(v18, "txt", v32);
  String::~String(v32);
  String::~String(v31);
  CustomButton::setButtonListener(*(a1 + 32), a1 + 8);
  v19 = DropGUIContainer::addGameButton(*(a1 + 24), "button_guest", 1);
  *(a1 + 40) = v19;
  String::String(v29, "TID_SUPERCELL_ID_NEW_GAME_BUTTON");
  LoginState::getCustomLanguageTID(v29, a1 + 64, (a1 + 80), 1, v30);
  GameButton::setText(v19, "txt", v30);
  String::~String(v30);
  String::~String(v29);
  CustomButton::setButtonListener(*(a1 + 40), a1 + 8);
  *(*(a1 + 24) + 64LL) = 1;
  DisplayObject::setPixelSnappedXY(*(a1 + 16), v12 * 0.5, v13 * 0.5);
  DisplayObject::setY(*(a1 + 24), (v13 - 576.0) * 0.4);
  v20 = GameSCIDManager::sm_pInstance;
  String::String(v28, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8995);
  String::operator=((v20 + 34), v28);
  String::~String(v28);
  SCIDManager::preload(GameSCIDManager::sm_pInstance);
  v21 = GameSCIDManager::sm_pInstance;
  if ( *(GameSCIDManager::sm_pInstance + 269) )
  {
    *(GameSCIDManager::sm_pInstance + 269) = 0;
    String::String(v27, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8995);
    SCIDManager::openWindow(v21, v27);
    String::~String(v27);
  }
  v22 = *(GameMain::getInstance() + 176);
  Sprite::addChild(v22, *(a1 + 16));
  v23 = ResourceManager::getMovieClip("sc/loading.sc", "fade_rect");
  *(a1 + 48) = v23;
  v25 = 0.1;
  if ( *(v10 + 324) != 0.0 )
    v25 = *(v10 + 324);
  v26 = *(v10 + 72) + *(v10 + 68);
  v24 = *(v10 + 64) + *(v10 + 60);
  DisplayObject::setSize(v23, v24 + ((*(v10 + 484) - (v24 / v25)) + 2.0), v26 + ((*(v10 + 488) - (v26 / v25)) + 2.0));
  Sprite::addChild(v22, *(a1 + 48));
  DisplayObject::setXY(*(a1 + 48), -1.0 - *(v10 + 60), -1.0 - *(v10 + 68));
  *(a1 + 56) = -1082130432;
  String::~String(v33);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// 11EEE28: using guessed type _DWORD LogicResources::LOCALES[4];
// 11F2E48: using guessed type _DWORD LogicResources::TEXTS_PATCH[4];
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;
// 11F6920: using guessed type __int64 EMPTY_STRING;
// 11F6B40: using guessed type _DWORD LogicResources::TEXTS_EN[4];
// 11F6C98: using guessed type _DWORD LogicResources::CLIENT_GLOBALS[4];
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;
