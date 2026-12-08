//
// Group: LoadingScreen
// Total functions: 21
//

//----- (00000000002280AC) ----------------------------------------------------
void __fastcall LoadingScreen::~LoadingScreen(void *a1)
{
  LoadingScreen::~LoadingScreen(a1);
  ___ZdlPv(a1);
}

//----- (000000000024387C) ----------------------------------------------------
__int64 LoadingScreen::createLoadingSplash()
{
  __int64 MovieClip; // x19
  int TotalFrames; // w0
  float v2; // s1
  int v3; // w20
  __int64 MovieClipByName; // x0
  float v5; // s9
  __int64 v6; // x21
  __int64 TextFieldByName; // x20
  float v8; // s8
  float v9; // s0
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x21
  float v13; // s8
  float v14; // s0
  char Align; // w0
  __int64 ClientGlobals; // x22
  __int64 StringValueSafe; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  int FontSize; // w22
  __int16 v21; // w0
  _BYTE v23[16]; // [xsp+8h] [xbp-138h] BYREF
  _BYTE v24[16]; // [xsp+18h] [xbp-128h] BYREF
  _DWORD v25[4]; // [xsp+28h] [xbp-118h] BYREF
  _BYTE v26[16]; // [xsp+38h] [xbp-108h] BYREF
  _BYTE v27[16]; // [xsp+48h] [xbp-F8h] BYREF
  _BYTE v28[16]; // [xsp+58h] [xbp-E8h] BYREF
  _BYTE v29[16]; // [xsp+68h] [xbp-D8h] BYREF
  _DWORD v30[4]; // [xsp+78h] [xbp-C8h] BYREF
  _BYTE v31[16]; // [xsp+88h] [xbp-B8h] BYREF
  _BYTE v32[16]; // [xsp+98h] [xbp-A8h] BYREF
  _BYTE v33[16]; // [xsp+A8h] [xbp-98h] BYREF
  _BYTE v34[16]; // [xsp+B8h] [xbp-88h] BYREF
  _DWORD v35[4]; // [xsp+C8h] [xbp-78h] BYREF
  _BYTE v36[16]; // [xsp+D8h] [xbp-68h] BYREF
  _BYTE v37[16]; // [xsp+E8h] [xbp-58h] BYREF
  __int64 v38; // [xsp+F8h] [xbp-48h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip = ResourceManager::getMovieClip("sc/loading.sc", "sc_intro");
  TotalFrames = MovieClip::getTotalFrames(MovieClip);
  MovieClip::gotoAndPlayFrameIndex(MovieClip, 0, TotalFrames - 1);
  String::String(v35, "sfx/supercell_jingle.ogg");
  GameMain::loadAsset(v35, 0);
  SoundManager::playSound(SoundManager::sm_pInstance, v35, 0, 1.0, 0.5);
  v2 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v2 = *(Stage::sm_pInstance + 324);
  v3 = *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v2);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "warningtext");
  v5 = v3;
  if ( MovieClipByName )
  {
    v6 = MovieClipByName;
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
    if ( TextFieldByName )
    {
      v8 = -(DisplayObject::getY(v6) - (v5 * 0.5));
      v9 = DisplayObject::getY(TextFieldByName);
      DisplayObject::setY(TextFieldByName, v8 + v9);
      TextField::setAlign(TextFieldByName, 34);
      String::String(v34, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8962);
      TextField::setText(TextFieldByName, v34);
      String::~String(v34);
    }
  }
  else
  {
    TextFieldByName = 0;
  }
  v10 = MovieClip::getMovieClipByName(MovieClip, "warningtext_top");
  if ( !v10 )
  {
    v12 = 0;
    if ( (ChineseRegulation::showChineseRegulation() & 1) == 0 )
      goto LABEL_25;
    goto LABEL_11;
  }
  v11 = v10;
  v12 = MovieClip::getTextFieldByName(v10, "txt");
  if ( v12 )
  {
    v13 = -(DisplayObject::getY(v11) - (v5 * -0.5));
    v14 = DisplayObject::getY(v12);
    DisplayObject::setY(v12, v13 + v14);
    Align = TextField::getAlign(v12);
    TextField::setAlign(v12, Align & 0xF0 | 2);
    String::String(v33, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8962);
    TextField::setText(v12, v33);
    String::~String(v33);
  }
  if ( (ChineseRegulation::showChineseRegulation() & 1) != 0 )
  {
LABEL_11:
    if ( TextFieldByName )
    {
      String::String(v30, "CN_STARTUP_WARNING_BOTTOM");
      if ( (LogicDataTables::isLoaded() & 1) != 0 )
      {
        ClientGlobals = LogicDataTables::getClientGlobals();
        String::String(v37, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8962);
        StringValueSafe = LogicClientGlobals::getStringValueSafe(ClientGlobals, v30, v37);
        String::String(v31, StringValueSafe);
        String::~String(v37);
      }
      else
      {
        LoadingScreen::tryBackupLoadClientGlobalsString(v30, v31);
      }
      String::String(v29, "\\n");
      String::String(v28, "\n");
      String::replace(v31, v29, v28, v32);
      TextField::setText(TextFieldByName, v32);
      String::~String(v32);
      String::~String(v28);
      String::~String(v29);
      String::~String(v31);
      String::~String(v30);
      MovieClipHelper::autoAdjustText(TextFieldByName, 1, 1, 1);
    }
    if ( v12 )
    {
      String::String(v25, "CN_STARTUP_WARNING_TOP");
      if ( (LogicDataTables::isLoaded() & 1) != 0 )
      {
        v18 = LogicDataTables::getClientGlobals();
        String::String(v36, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8962);
        v19 = LogicClientGlobals::getStringValueSafe(v18, v25, v36);
        String::String(v26, v19);
        String::~String(v36);
      }
      else
      {
        LoadingScreen::tryBackupLoadClientGlobalsString(v25, v26);
      }
      String::String(v24, "\\n");
      String::String(v23, "\n");
      String::replace(v26, v24, v23, v27);
      TextField::setText(v12, v27);
      String::~String(v27);
      String::~String(v23);
      String::~String(v24);
      String::~String(v26);
      String::~String(v25);
      MovieClipHelper::autoAdjustText(v12, 1, 1, 1);
      if ( TextFieldByName )
      {
        FontSize = TextField::getFontSize(TextFieldByName);
        if ( FontSize < TextField::getFontSize(v12) )
        {
          v21 = TextField::getFontSize(TextFieldByName);
          TextField::setFontSize(v12, v21);
        }
      }
    }
  }
LABEL_25:
  String::~String(v35);
  return MovieClip;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000026DF48) ----------------------------------------------------
char *__usercall LoadingScreen::tryBackupLoadClientGlobalsString@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 CSV; // x0
  __int64 Table; // x0
  __int64 v6; // x21
  __int64 RowByName; // x0
  void *Value; // x0
  _DWORD v10[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v11; // [xsp+18h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !ResourceManager::doesFileExist("csv_client/client_globals.csv") )
    return String::String(a2, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8962);
  String::String(v10, "csv_client/client_globals.csv");
  GameMain::loadAsset(v10, 0);
  String::~String(v10);
  CSV = ResourceManager::getCSV("csv_client/client_globals.csv");
  if ( !CSV )
    return String::String(a2, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8962);
  Table = CSVNode::getTable(CSV);
  if ( !Table )
    return String::String(a2, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8962);
  v6 = Table;
  if ( CSVTable::getRowCount(Table) < 1 )
    return String::String(a2, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8962);
  RowByName = CSVTable::getRowByName(v6, a1);
  Value = CSVRow::getValue(RowByName, &LogicGlobalData::ATTRIBUTE_TEXT_VALUE, 0);
  return String::String(a2, Value);
}

//----- (000000000029D8C4) ----------------------------------------------------
bool __fastcall LoadingScreen::showOnlyLocalizedLogo(__int64 a1, __int64 a2)
{
  __int64 MovieClipByName; // x19
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x24
  _BOOL8 result; // x0

  MovieClipByName = MovieClip::getMovieClipByName(a2, "logo_EN");
  v5 = MovieClip::getMovieClipByName(a2, "logo_KR");
  v6 = MovieClip::getMovieClipByName(a2, "logo_JP");
  v7 = MovieClip::getMovieClipByName(a2, "logo_CNT");
  v8 = MovieClip::getMovieClipByName(a2, "logo_CNS");
  v9 = v8;
  if ( v5 )
    *(v5 + 8) = 0;
  if ( v6 )
    *(v6 + 8) = 0;
  if ( v7 )
    *(v7 + 8) = 0;
  if ( v8 )
    *(v8 + 8) = 0;
  result = String::equals(a1, "CN");
  if ( result
    || (g_androidAppStore - 3) < 0x18
    || g_androidAppStore <= 0x28 && ((1LL << g_androidAppStore) & 0x1D3C0000000LL) != 0 )
  {
    if ( v9 )
      *(v9 + 8) = 1;
LABEL_15:
    if ( !MovieClipByName )
      return result;
    goto LABEL_16;
  }
  result = String::equals(a1, "KR");
  if ( result )
  {
    if ( !v5 )
      goto LABEL_15;
    *(v5 + 8) = 1;
    if ( !MovieClipByName )
      return result;
LABEL_16:
    *(MovieClipByName + 8) = 0;
    return result;
  }
  result = String::equals(a1, "JP");
  if ( !result )
  {
    result = String::equals(a1, "CNT");
    if ( !result )
      return result;
    if ( !v7 )
      goto LABEL_15;
    *(v7 + 8) = 1;
    if ( !MovieClipByName )
      return result;
    goto LABEL_16;
  }
  if ( !v6 )
    goto LABEL_15;
  *(v6 + 8) = 1;
  if ( MovieClipByName )
    goto LABEL_16;
  return result;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000320F14) ----------------------------------------------------
void __usercall LoadingScreen::getCNSplashWarning(__int64 a1@<X8>)
{
  __int64 ClientGlobals; // x0
  _BYTE v3[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v4[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v5[16]; // [xsp+28h] [xbp-48h] BYREF
  int v6[4]; // [xsp+38h] [xbp-38h] BYREF
  _QWORD v7[3]; // [xsp+48h] [xbp-28h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v7);
  if ( (LogicDataTables::isLoaded() & 1) != 0 )
  {
    ClientGlobals = LogicDataTables::getClientGlobals();
    String::operator=(v7, ClientGlobals + 1360);
  }
  else
  {
    String::String(v5, "CN_STARTUP_WARNING");
    LoadingScreen::tryBackupLoadClientGlobalsString(v5, v6);
    String::operator=(v7, v6);
    String::~String(v6);
    String::~String(v5);
  }
  String::String(v4, "\\n");
  String::String(v3, "\n");
  String::replace(v7, v4, v3, a1);
  String::~String(v3);
  String::~String(v4);
  String::~String(v7);
}

//----- (00000000004532C4) ----------------------------------------------------
// Alternative name is '_ZN13LoadingScreenC1Ev'
__int64 __fastcall LoadingScreen::LoadingScreen(__int64 a1)
{
  __int64 v1; // x20

  v1 = a1 + 32;
  *a1 = off_D26090;
  String::String((a1 + 32));
  *(a1 + 16) = 0;
  *(a1 + 8) = 0;
  *(a1 + 20) = -1;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 80) = 0;
  String::operator=(v1, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8962);
  return GameMain::setSlowMode(0);
}
// D26090: using guessed type __int64 (__fastcall *off_D26090[3])();

//----- (000000000045F154) ----------------------------------------------------
void __fastcall LoadingScreen::exit(__int64 a1)
{
  void *v1; // x20
  void *v3; // x20

  v1 = *(a1 + 48);
  if ( v1 )
  {
    MovieClip::~MovieClip(*(a1 + 48));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 56);
  *(a1 + 48) = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 56) = 0;
}

//----- (0000000000465E10) ----------------------------------------------------
void __fastcall LoadingScreen::updateLoadingProgress(__int64 a1, float a2)
{
  __int64 Instance; // x0
  _QWORD *CurrentState; // x20
  float v6; // s9
  __int64 v7; // x0
  __int64 v8; // x8
  _BOOL4 v9; // w23
  __int64 v10; // x8
  float v11; // s0
  float v12; // s9
  __int64 v13; // x0
  int v14; // w21
  __int64 v15; // x21
  int v16; // w24
  void *String; // x0
  __int64 v18; // x19
  _BYTE *v19; // x0
  __int64 v20; // x0
  void *v21; // x1
  __int64 v22; // x20
  char *v23; // x0
  int v24; // [xsp+0h] [xbp-80h]
  _QWORD v25[2]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v26[16]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v27[3]; // [xsp+28h] [xbp-58h] BYREF

  v27[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 56) )
  {
    Instance = GameStateManager::getInstance();
    CurrentState = GameStateManager::getCurrentState(Instance);
    v6 = 1.0;
    if ( CurrentState && (v7 = GameStateManager::getInstance(), GameStateManager::isState(v7, 2)) )
    {
      v8 = CurrentState[16];
      v9 = v8 != 0;
      if ( v8 )
        v6 = 0.2;
      else
        v6 = 1.0;
    }
    else
    {
      v9 = 0;
    }
    ColorTransform::setMulColor((*(a1 + 56) + 9LL), v6, v6, v6);
    v10 = *(a1 + 48);
    if ( v10 )
      LOBYTE(v10) = *(v10 + 69) != 2;
    if ( (v10 & 1) == 0 && CurrentState )
    {
      v11 = DisplayObject::setAlpha(*(a1 + 56), *(a1 + 16));
      v12 = 0.0;
      if ( (*(*CurrentState + 88LL))(CurrentState, v11) >= 0.0 )
      {
        v12 = 1.0;
        if ( (*(*CurrentState + 88LL))(CurrentState) <= 1.0 )
          LODWORD(v12) = COERCE_UNSIGNED_INT128((*(*CurrentState + 88LL))(CurrentState));
      }
      v13 = *(a1 + 64);
      if ( v13 )
      {
        v14 = ((v12 * (MovieClip::getTotalFrames(v13) - 1)) + 0.5);
        if ( *(a1 + 20) < v14 || ((*(*CurrentState + 104LL))(CurrentState) & 1) != 0 )
          *(a1 + 20) = v14;
        else
          v14 = *(a1 + 20);
        MovieClip::gotoAndStopFrameIndex(*(a1 + 64), v14);
      }
      v15 = *(a1 + 72);
      if ( v15 )
      {
        (*(*CurrentState + 96LL))(v27, CurrentState);
        TextField::setText(v15, v27);
        String::~String(v27);
      }
      if ( *(a1 + 80) )
      {
        v16 = (v12 * 100.0);
        if ( v16 == 100
          && BattleMode::getInstance()
          && *(BattleMode::getInstance() + 48)
          && *(*(BattleMode::getInstance() + 48) + 328LL) == 1 )
        {
          *(a1 + 12) = *(a1 + 12) + a2;
        }
        if ( !*(a1 + 32) && (LogicDataTables::isLoaded() & 1) != 0 )
        {
          String = StringTable::getString("TID_CONTENT_UPDATE");
          String::operator=(a1 + 32, String);
        }
        if ( v9 )
        {
          v18 = *(a1 + 80);
          String::String(v26, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8962);
          TextField::setText(v18, v26);
          v19 = v26;
LABEL_49:
          String::~String(v19);
          return;
        }
        if ( ((*(*CurrentState + 104LL))(CurrentState) & 1) != 0 && *(a1 + 32) )
        {
          v20 = *(a1 + 80);
          v21 = (a1 + 32);
        }
        else
        {
          if ( v16 <= 20 && *(a1 + 8) >= 1.0 && (LogicDataTables::isLoaded() & 1) != 0 )
          {
            v22 = *(a1 + 80);
            v23 = "TID_CONNECTING_TO_SERVER";
          }
          else
          {
            if ( *(a1 + 12) < 2.0 || (LogicDataTables::isLoaded() & 1) == 0 )
            {
              if ( *(a1 + 24) < v16 )
                *(a1 + 24) = v16;
              String::format(v25, "%d%%", v24);
              TextField::setText(*(a1 + 80), v25);
              v19 = v25;
              goto LABEL_49;
            }
            v22 = *(a1 + 80);
            v23 = "TID_CONNECTING_WAIT_FOR_SPECTATE";
          }
          v21 = StringTable::getString(v23);
          v20 = v22;
        }
        TextField::setText(v20, v21);
        TextField::setFontSize(*(a1 + 80), 42);
      }
    }
  }
}
// 466110: variable 'v24' is possibly undefined

//----- (0000000000483AC8) ----------------------------------------------------
void __usercall LoadingScreen::getClientGlobalsTextSafe(_DWORD *a1@<X0>, __int64 a2@<X8>)
{
  __int64 ClientGlobals; // x21
  __int64 StringValueSafe; // x0
  _BYTE v6[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (LogicDataTables::isLoaded() & 1) != 0 )
  {
    ClientGlobals = LogicDataTables::getClientGlobals();
    String::String(v6, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8962);
    StringValueSafe = LogicClientGlobals::getStringValueSafe(ClientGlobals, a1, v6);
    String::String(a2, StringValueSafe);
    String::~String(v6);
  }
  else
  {
    LoadingScreen::tryBackupLoadClientGlobalsString(a1, a2);
  }
}

//----- (0000000000519E64) ----------------------------------------------------
__int64 __fastcall LoadingScreen::setupChinaVersionItemVisibility(__int64 a1)
{
  char v2; // w2

  v2 = LogicVersion::isChinaVersion() & 1;
  return MovieClip::setChildVisible(a1, "icon_prc_age", v2);
}

//----- (0000000000537E80) ----------------------------------------------------
__int64 LoadingScreen::touchMoved()
{
  return 0;
}

//----- (000000000055479C) ----------------------------------------------------
char *__usercall LoadingScreen::getLoadingJingleFilePath@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, "sfx/summer_dino_load_01.ogg");
}

//----- (00000000005720E8) ----------------------------------------------------
void __fastcall LoadingScreen::update(__int64 a1, double a2, float a3)
{
  _BYTE *v5; // x20
  _DWORD v6[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(a1 + 48);
  *(a1 + 8) = *(a1 + 8) + a3;
  if ( !v5 )
    goto LABEL_5;
  if ( v5[69] == 2 )
  {
    MovieClip::~MovieClip(v5);
    ___ZdlPv(v5);
    *(a1 + 48) = 0;
    String::String(v6, "sfx/summer_dino_load_01.ogg");
    GameMain::loadAsset(v6, 0);
    SoundManager::playSound(SoundManager::sm_pInstance, v6, 0, 1.0, 0.4);
    *(*(a1 + 56) + 8LL) = 1;
    String::~String(v6);
    v5 = *(a1 + 48);
    if ( !v5 )
      goto LABEL_5;
  }
  if ( v5[69] == 2 )
LABEL_5:
    LoadingScreen::updateLoadingProgress(a1, a3);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000005C42D8) ----------------------------------------------------
void __fastcall LoadingScreen::enter(_QWORD *a1)
{
  int v2; // w20
  char v3; // w23
  __int64 Instance; // x0
  int v5; // w8
  __int64 v6; // x21
  float v7; // s11
  int v8; // w24
  float v9; // s9
  float v10; // s10
  float v11; // s12
  __int64 v12; // x20
  char isChinaVersion; // w0
  __int64 MovieClipByName; // x20
  __int64 TextFieldByName; // x0
  __int64 v16; // x8
  float v17; // s1
  __int64 v18; // x21
  float v19; // s0
  int v20[4]; // [xsp+8h] [xbp-98h] BYREF
  _QWORD v21[2]; // [xsp+18h] [xbp-88h] BYREF
  _DWORD v22[4]; // [xsp+28h] [xbp-78h] BYREF
  __int64 v23; // [xsp+38h] [xbp-68h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(GameStateManager::getInstance() + 72);
  a1[1] = 0;
  GameMain::loadAsset(Resources::SC_LOADING_SCREEN, 0);
  v3 = 0;
  if ( !v2 )
  {
    v3 = LogicDataTables::isLoaded() ^ 1;
    if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      goto LABEL_3;
LABEL_12:
    if ( (LogicDataTables::isLoaded() & 1) == 0 )
      goto LABEL_13;
    goto LABEL_7;
  }
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    goto LABEL_12;
LABEL_3:
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    if ( (v3 & 1) == 0 || !YoozooLoginState::shouldShowSplashOnLoadingScreen() )
      goto LABEL_28;
LABEL_6:
    v3 = 1;
    if ( (LogicDataTables::isLoaded() & 1) == 0 )
      goto LABEL_13;
    goto LABEL_7;
  }
  if ( (v3 & 1) != 0 && TencentLoginState::shouldShowSplashOnLoadingScreen() )
    goto LABEL_6;
LABEL_28:
  v3 = 0;
  *(GameStateManager::getInstance() + 73) = 1;
  if ( (LogicDataTables::isLoaded() & 1) == 0 )
  {
LABEL_13:
    v5 = 1;
    if ( (v3 & 1) != 0 )
      goto LABEL_14;
    goto LABEL_9;
  }
LABEL_7:
  if ( !GameStateManager::getInstance() )
    goto LABEL_13;
  Instance = GameStateManager::getInstance();
  v5 = (v2 == 0) & !GameStateManager::isState(Instance, 5);
  if ( (v3 & 1) != 0 )
  {
LABEL_14:
    a1[6] = LoadingScreen::createLoadingSplash();
    goto LABEL_15;
  }
LABEL_9:
  if ( v5 )
  {
    String::String(v22, "sfx/summer_dino_load_01.ogg");
    GameMain::loadAsset(v22, 0);
    SoundManager::playSound(SoundManager::sm_pInstance, v22, 0, 1.0, 0.4);
    String::~String(v22);
  }
LABEL_15:
  a1[7] = ResourceManager::getMovieClip(Resources::SC_LOADING_SCREEN, "loading_screen");
  v6 = Stage::sm_pInstance;
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v7 = 0.1;
  else
    v7 = *(Stage::sm_pInstance + 324);
  v8 = *(Stage::sm_pInstance + 484);
  v9 = *(Stage::sm_pInstance + 60);
  v10 = *(Stage::sm_pInstance + 64);
  v11 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v7));
  Settings::getSelectedLanguage(v21);
  if ( !LODWORD(v21[0]) )
  {
    ServerConnection::getDefaultLanguageCode(v20);
    String::operator=(v21, v20);
    String::~String(v20);
  }
  LoadingScreen::showOnlyLocalizedLogo(v21, a1[7]);
  String::~String(v21);
  v12 = a1[7];
  isChinaVersion = LogicVersion::isChinaVersion();
  MovieClip::setChildVisible(v12, "icon_prc_age", isChinaVersion & 1);
  MovieClipByName = MovieClip::getMovieClipByName(a1[7], "loading_bar");
  a1[8] = MovieClip::getMovieClipByName(MovieClipByName, "progress_bar");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "text");
  v16 = a1[7];
  a1[10] = TextFieldByName;
  MovieClip::setChildVisible(v16, "supercell_id", 0);
  MovieClip::setChildVisible(a1[7], "buttons_tencent", 0);
  MovieClip::setChildVisible(a1[7], "buttons_yoozoo", 0);
  LoadingScreen::updateLoadingProgress(a1, 0.0);
  v17 = 0.1;
  if ( *(v6 + 324) != 0.0 )
    v17 = *(v6 + 324);
  DisplayObject::setPixelSnappedXY(a1[7], (*(v6 + 484) - ((*(v6 + 64) + *(v6 + 60)) / v17)) * 0.5, v11 * 0.5);
  v18 = *(GameMain::getInstance() + 176);
  Sprite::addChild(v18, a1[7]);
  v19 = DisplayObject::getY(MovieClipByName);
  DisplayObject::setY(MovieClipByName, v19 + ((v11 - 576.0) * 0.4));
  if ( (v3 & 1) != 0 )
  {
    *(a1[7] + 8LL) = 0;
    Sprite::addChild(v18, a1[6]);
    DisplayObject::setXY(a1[6], (v8 - ((v10 + v9) / v7)) * 0.5, v11 * 0.5);
  }
  LoadingScreen::updateLoadingProgress(a1, 0.0);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// DEA54C: using guessed type int g_androidAppStore;
// 11F32A8: using guessed type _DWORD Resources::SC_LOADING_SCREEN[4];
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000005FEE88) ----------------------------------------------------
__int64 LoadingScreen::touchReleased()
{
  return 0;
}

//----- (0000000000685D14) ----------------------------------------------------
void __fastcall LoadingScreen::releaseContent(__int64 a1)
{
  void *v1; // x20
  void *v3; // x20

  v1 = *(a1 + 48);
  if ( v1 )
  {
    MovieClip::~MovieClip(*(a1 + 48));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 56);
  *(a1 + 48) = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 56) = 0;
}

//----- (00000000006C7B38) ----------------------------------------------------
bool __fastcall LoadingScreen::isPlayingSplashAnimation(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 48);
  return v1 && *(v1 + 69) != 2;
}

//----- (00000000007636C0) ----------------------------------------------------
__int64 LoadingScreen::touchPressed()
{
  return 0;
}

//----- (00000000007BC424) ----------------------------------------------------
void __fastcall LoadingScreen::~LoadingScreen(__int64 a1)
{
  void *v1; // x20
  __int64 v2; // x21
  void *v4; // x20
  __int64 v5; // x0

  *a1 = off_D26090;
  v2 = a1 + 48;
  v1 = *(a1 + 48);
  if ( v1 )
  {
    MovieClip::~MovieClip(*(a1 + 48));
    ___ZdlPv(v1);
  }
  v4 = *(a1 + 56);
  *(a1 + 48) = 0;
  if ( v4 )
  {
    MovieClip::~MovieClip(v4);
    ___ZdlPv(v4);
  }
  *(a1 + 16) = 0;
  *(a1 + 8) = 0;
  *(a1 + 20) = -1;
  *(v2 + 32) = 0;
  *v2 = 0u;
  *(v2 + 16) = 0u;
  v5 = String::operator=(a1 + 32, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8962);
  String::~String(v5);
}
// D26090: using guessed type __int64 (__fastcall *off_D26090[3])();

//----- (00000000007FF970) ----------------------------------------------------
__int64 LoadingScreen::isLoaded()
{
  return 1;
}

//----- (000000000098F178) ----------------------------------------------------
float __fastcall LoadingScreen::setAlpha(__int64 a1, float a2)
{
  float result; // s0

  result = fminf(fmaxf(a2, 0.0), 1.0);
  *(a1 + 16) = result;
  return result;
}
