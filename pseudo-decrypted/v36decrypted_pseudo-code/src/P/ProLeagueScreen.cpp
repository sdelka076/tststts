//
// Group: ProLeagueScreen
// Total functions: 24
//

//----- (000000000022F63C) ----------------------------------------------------
void __fastcall ProLeagueScreen::update(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 264);
  if ( v2 )
    LeaderboardPage::update(v2);
  ProLeagueScreen::updateSeasonEndTime(a1);
}

//----- (0000000000404010) ----------------------------------------------------
void __fastcall ProLeagueScreen::fetchLeaderboard(
        __int64 a1,
        char a2,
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
  __int64 v41; // x21
  __int64 v42; // x0
  int v43; // w4
  __int64 v44; // x20
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7

  if ( (a2 & 1) != 0 && (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    Debugger::warning();
  }
  else
  {
    v41 = MessageManager::sm_pInstance;
    v42 = ___Znwm(0xA0u);
    v43 = *(a1 + 204);
    v44 = v42;
    GetLeaderboardMessage::GetLeaderboardMessage(v42, a2 & 1, 3, 0, v43);
    MessageManager::sendMessage(
      v41,
      v44,
      v45,
      v46,
      v47,
      v48,
      v49,
      v50,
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
// 404088: variable 'v45' is possibly undefined
// 404088: variable 'v46' is possibly undefined
// 404088: variable 'v47' is possibly undefined
// 404088: variable 'v48' is possibly undefined
// 404088: variable 'v49' is possibly undefined
// 404088: variable 'v50' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000447C98) ----------------------------------------------------
// Alternative name is '_ZN15ProLeagueScreenD1Ev'
double __fastcall ProLeagueScreen::~ProLeagueScreen(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 264);
  *a1 = off_D68980;
  *(a1 + 96) = &off_D68BA0;
  *(a1 + 192) = off_D68BC0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 200) = 0;
  *(a1 + 204) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 257) = 0u;
  *(a1 + 276) = -1;
  return AllianceScreen::~AllianceScreen(a1);
}
// D68980: using guessed type void (__fastcall *off_D68980[2])(ProLeagueScreen *__hidden this);
// D68BA0: using guessed type __int64 (__fastcall *off_D68BA0)(GUIContainer *__hidden this);
// D68BC0: using guessed type __int64 (__fastcall *off_D68BC0[6])(ProLeagueScreen *__hidden this);

//----- (00000000004812FC) ----------------------------------------------------
void __fastcall ProLeagueScreen::changeMainTab(
        __int64 a1,
        int a2,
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
  int v39; // w21
  __int64 v41; // x20
  __int64 v42; // x0
  int v43; // w4
  __int64 v44; // x19
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7

  v39 = *(a1 + 208);
  *(a1 + 204) = a2;
  if ( v39 && (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    Debugger::warning();
  }
  else
  {
    v41 = MessageManager::sm_pInstance;
    v42 = ___Znwm(0xA0u);
    v43 = *(a1 + 204);
    v44 = v42;
    GetLeaderboardMessage::GetLeaderboardMessage(v42, v39 != 0, 3, 0, v43);
    MessageManager::sendMessage(
      v41,
      v44,
      v45,
      v46,
      v47,
      v48,
      v49,
      v50,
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
// 481380: variable 'v45' is possibly undefined
// 481380: variable 'v46' is possibly undefined
// 481380: variable 'v47' is possibly undefined
// 481380: variable 'v48' is possibly undefined
// 481380: variable 'v49' is possibly undefined
// 481380: variable 'v50' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000558CD8) ----------------------------------------------------
void __fastcall ProLeagueScreen::refreshSeasonTab(__int64 a1)
{
  __int64 v1; // x19
  int v2; // w20
  __int64 v3; // x22
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _BOOL4 v7; // w23
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x24
  void *String; // x0
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  void *v18; // x0
  _BYTE v19[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v20[16]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v21; // [xsp+28h] [xbp-48h]

  v1 = a1;
  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 204);
  v3 = *(*(a1 + 216) + 96LL);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  v7 = v2 != LogicDailyData::getCurrentProLeagueSeason(PlayerData);
  String::String(v20, "TID_PRO_LEAGUE_POPUP_CURRENT_SEASON");
  MovieClipByName = MovieClip::getMovieClipByName(v3, "tab_txt");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String = StringTable::getString(v20);
  TextField::setText(TextFieldByName, String);
  MovieClip::gotoAndStopFrameIndex(v3, v7);
  String::~String(v20);
  v11 = *(v1 + 224);
  LODWORD(v1) = *(v1 + 204);
  v12 = *(v11 + 96);
  v13 = HomeMode::getInstance();
  v14 = LogicHomeMode::getHome(*(v13 + 48));
  v15 = LogicClientHome::getPlayerData(v14);
  LODWORD(v1) = v1 != LogicDailyData::getCurrentProLeagueSeason(v15) - 1;
  String::String(v19, "TID_PRO_LEAGUE_POPUP_PREVIOUS_SEASON");
  v16 = MovieClip::getMovieClipByName(v12, "tab_txt");
  v17 = MovieClip::getTextFieldByName(v16, "txt");
  v18 = StringTable::getString(v19);
  TextField::setText(v17, v18);
  MovieClip::gotoAndStopFrameIndex(v12, v1);
  String::~String(v19);
}

//----- (00000000005C3D9C) ----------------------------------------------------
__int64 __fastcall ProLeagueScreen::setData(__int64 a1, __int64 a2)
{
  if ( (*(*a2 + 40LL))(a2) == 24403 )
    ProLeagueScreen::onData(a1, a2);
  return 0;
}

//----- (000000000061593C) ----------------------------------------------------
void __fastcall ProLeagueScreen::~ProLeagueScreen(char *a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 33);
  *a1 = off_D68980;
  *(a1 + 12) = &off_D68BA0;
  *(a1 + 24) = off_D68BC0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[200] = 0;
  *(a1 + 51) = 0;
  a1[208] = 0;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 257) = 0u;
  *(a1 + 69) = -1;
  AllianceScreen::~AllianceScreen(a1);
  ___ZdlPv(a1);
}
// D68980: using guessed type void (__fastcall *off_D68980[2])(ProLeagueScreen *__hidden this);
// D68BA0: using guessed type __int64 (__fastcall *off_D68BA0)(GUIContainer *__hidden this);
// D68BC0: using guessed type __int64 (__fastcall *off_D68BC0[6])(ProLeagueScreen *__hidden this);

//----- (000000000063D468) ----------------------------------------------------
__int64 ProLeagueScreen::getCurrentSeason()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  return LogicDailyData::getCurrentProLeagueSeason(PlayerData);
}

//----- (0000000000669B8C) ----------------------------------------------------
__int64 __fastcall ProLeagueScreen::refreshLocalTab(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x0

  MovieClipByName = MovieClip::getMovieClipByName(a2, "tab_txt");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, a4, 0, 0);
  return MovieClip::gotoAndStopFrameIndex(a2, (a3 & 1) == 0);
}

//----- (000000000067223C) ----------------------------------------------------
void __fastcall ProLeagueScreen::buttonClicked(
        __int64 a1,
        CustomButton *a2,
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
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentProLeagueSeason; // w0
  int v44; // w21
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  int v48; // w0
  __int64 v49; // x20
  __int64 v50; // x0
  int v51; // w4
  __int64 v52; // x19
  char v53; // w1
  __int64 v54; // x2
  __int64 v55; // x3
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  __int64 v60; // x20
  __int64 v61; // x21
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  _DWORD *ProLeagueSeasonData; // x0
  int v66; // w1

  if ( *(a1 + 216) == a2 )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    CurrentProLeagueSeason = LogicDailyData::getCurrentProLeagueSeason(PlayerData);
    v44 = *(a1 + 208);
    *(a1 + 204) = CurrentProLeagueSeason;
    if ( !v44 )
    {
LABEL_11:
      v49 = MessageManager::sm_pInstance;
      v50 = ___Znwm(0xA0u);
      v51 = *(a1 + 204);
      v52 = v50;
      v53 = v44 != 0;
LABEL_13:
      GetLeaderboardMessage::GetLeaderboardMessage(v50, v53, 3, 0, v51);
      MessageManager::sendMessage(
        v49,
        v52,
        v54,
        v55,
        v56,
        v57,
        v58,
        v59,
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
      return;
    }
LABEL_8:
    if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      goto LABEL_9;
    goto LABEL_11;
  }
  if ( *(a1 + 224) == a2 )
  {
    v45 = HomeMode::getInstance();
    v46 = LogicHomeMode::getHome(*(v45 + 48));
    v47 = LogicClientHome::getPlayerData(v46);
    v48 = LogicDailyData::getCurrentProLeagueSeason(v47);
    v44 = *(a1 + 208);
    *(a1 + 204) = v48 - 1;
    if ( !v44 )
      goto LABEL_11;
    goto LABEL_8;
  }
  if ( *(a1 + 232) == a2 )
  {
    v49 = MessageManager::sm_pInstance;
    v50 = ___Znwm(0xA0u);
    v51 = *(a1 + 204);
    v52 = v50;
    v53 = 0;
    goto LABEL_13;
  }
  if ( *(a1 + 240) == a2 )
  {
    if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      return;
    if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    {
      v49 = MessageManager::sm_pInstance;
      v50 = ___Znwm(0xA0u);
      v51 = *(a1 + 204);
      v52 = v50;
      v53 = 1;
      goto LABEL_13;
    }
LABEL_9:
    Debugger::warning();
    return;
  }
  if ( *(a1 + 248) == a2 )
  {
    v60 = GUI::getInstance();
    v61 = ___Znwm(0x188u);
    v62 = HomeMode::getInstance();
    v63 = LogicHomeMode::getHome(*(v62 + 48));
    v64 = LogicClientHome::getPlayerData(v63);
    ProLeagueSeasonData = LogicDailyData::getProLeagueSeasonData(v64, *(a1 + 204));
    if ( ProLeagueSeasonData )
      v66 = ProLeagueSeasonData[1];
    else
      v66 = 0;
    ProLeagueInfoPopup::ProLeagueInfoPopup(v61, v66, *(a1 + 276));
    GUI::showPopup(v60, v61, 1, 0, 1);
  }
  else
  {
    GUIContainer::buttonClicked(a1, a2);
  }
}
// 67236C: variable 'v54' is possibly undefined
// 67236C: variable 'v55' is possibly undefined
// 67236C: variable 'v56' is possibly undefined
// 67236C: variable 'v57' is possibly undefined
// 67236C: variable 'v58' is possibly undefined
// 67236C: variable 'v59' is possibly undefined
// 738ED0: using guessed type _QWORD GUIContainer::buttonClicked(GUIContainer *__hidden this, CustomButton *);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000006C5768) ----------------------------------------------------
__int64 __fastcall ProLeagueScreen::addBtn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x20

  v4 = DropGUIContainer::addGameButton(a2, a3, 1);
  CustomButton::setButtonListener(v4, a1 + 96);
  return v4;
}

//----- (00000000007025D8) ----------------------------------------------------
_DWORD *__fastcall ProLeagueScreen::getPoints(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *result; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  result = LogicDailyData::getProLeagueSeasonData(PlayerData, *(a1 + 204));
  if ( result )
    return result[1];
  return result;
}

//----- (00000000007C4D20) ----------------------------------------------------
void __fastcall ProLeagueScreen::refreshTitle(__int64 a1, __int64 a2)
{
  void *String; // x1

  String = StringTable::getString("TID_PRO_LEAGUE_POPUP_TITLE");
  TextField::setText(a2, String);
}

//----- (00000000007DEA78) ----------------------------------------------------
__int64 __fastcall ProLeagueScreen::refreshSeasonTab(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x22
  void *String; // x0

  MovieClipByName = MovieClip::getMovieClipByName(a2, "tab_txt");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String = StringTable::getString(a4);
  TextField::setText(TextFieldByName, String);
  return MovieClip::gotoAndStopFrameIndex(a2, (a3 & 1) == 0);
}

//----- (00000000007F2100) ----------------------------------------------------
void __fastcall ProLeagueScreen::refreshLocalTab(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x24
  void *String; // x25
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x0
  _BOOL4 v13; // w1
  _BOOL4 v14; // w23
  __int64 v15; // x22
  void *v16; // x24
  char *v17; // x8
  char *v18; // x19
  char *v19; // t1
  char *v20; // x1
  __int64 v21; // x0
  __int64 v22; // x0
  int v23; // [xsp+0h] [xbp-90h]
  _BYTE v24[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v25[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v26[16]; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v27[3]; // [xsp+38h] [xbp-58h] BYREF

  v27[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    v7 = *(a1 + 232);
    *(v7 + 8) = 0;
    *(v7 + 64) = 0;
    v8 = *(a1 + 240);
    *(v8 + 8) = 0;
    *(v8 + 64) = 0;
  }
  else
  {
    v9 = *(*(a1 + 232) + 96LL);
    String::format(v27, "TID_REGION_%i", v23);
    String = StringTable::getString(v27);
    MovieClipByName = MovieClip::getMovieClipByName(v9, "tab_txt");
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
    v13 = a2 != 0;
    v14 = a2 == 0;
    MovieClip::gotoAndStopFrameIndex(v9, v13);
    String::~String(v27);
    v15 = *(*(a1 + 240) + 96LL);
    v16 = StringTable::getString("TID_LEADERBOARD_LOCAL");
    String::String(v25, "<COUNTRY>");
    v19 = *(a4 + 8);
    v18 = (a4 + 8);
    v17 = v19;
    if ( *(v18 - 1) >= 8 )
      v20 = v17;
    else
      v20 = v18;
    String::String(v24, v20);
    String::replace(v16, v25, v24, v26);
    v21 = MovieClip::getMovieClipByName(v15, "tab_txt");
    v22 = MovieClip::getTextFieldByName(v21, "txt");
    MovieClipHelper::setTextAndScaleIfNecessary(v22, v26, 0, 0);
    MovieClip::gotoAndStopFrameIndex(v15, v14);
    String::~String(v26);
    String::~String(v24);
    String::~String(v25);
  }
}
// 7F2174: variable 'v23' is possibly undefined

//----- (00000000007FC458) ----------------------------------------------------
_DWORD *__fastcall ProLeagueScreen::getRankingEntryScoreOverride(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  _DWORD *result; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  result = LogicDailyData::getProLeagueSeasonData(PlayerData, *(a1 + 204));
  if ( result )
    return (100000 * result[1]);
  return result;
}

//----- (0000000000864260) ----------------------------------------------------
void __fastcall ProLeagueScreen::updateSeasonEndTime(__int64 a1)
{
  __int64 TextFieldByName; // x19
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  int v8; // w22
  unsigned __int64 v9; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  int v12[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v13; // [xsp+18h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 248) + 96LL), "timer_txt");
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( LogicDailyData::getCurrentProLeagueSeason(PlayerData) != *(a1 + 204) )
    *(TextFieldByName + 8) = 0;
  *(TextFieldByName + 8) = 1;
  v6 = HomeMode::getInstance();
  v7 = LogicHomeMode::getHome(*(v6 + 48));
  v8 = *(LogicClientHome::getPlayerData(v7) + 180);
  v9 = *(MessageManager::sm_pInstance + 232);
  NativeTime = xTimer::getNativeTime();
  PassedTimeMs = xTimer::getPassedTimeMs(v9, NativeTime);
  TimeUtil::getTimeString((v8 - (PassedTimeMs * 0.001)) & ~((v8 - (PassedTimeMs * 0.001)) >> 31), 1, 0, v12);
  TextField::setText(TextFieldByName, v12);
  String::~String(v12);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000008B4CFC) ----------------------------------------------------
__int64 ProLeagueScreen::getPreviousSeason()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  return LogicDailyData::getCurrentProLeagueSeason(PlayerData) - 1;
}

//----- (00000000008E1DB8) ----------------------------------------------------
__int64 __fastcall ProLeagueScreen::hideRegionButtons(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = *(result + 232);
  *(v1 + 8) = 0;
  *(v1 + 64) = 0;
  v2 = *(result + 240);
  *(v2 + 8) = 0;
  *(v2 + 64) = 0;
  return result;
}

//----- (00000000008ED09C) ----------------------------------------------------
void __fastcall ProLeagueScreen::onData(__int64 a1, __int64 a2)
{
  int v4; // w21
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v8; // x0
  int v9; // w21
  int v10; // s0
  __int64 v11; // x1
  __int64 v12; // x0
  __int64 v13; // x21

  if ( *(a2 + 132) == 3 )
  {
    if ( !*(a2 + 152) )
    {
      v4 = *(a2 + 136);
      Instance = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(Instance + 48));
      PlayerData = LogicClientHome::getPlayerData(Home);
      if ( v4 == LogicDailyData::getCurrentProLeagueSeason(PlayerData) )
        *(a1 + 276) = *(a2 + 172);
    }
    if ( *(a2 + 132) == 3 && *(a2 + 136) == *(a1 + 204) )
    {
      v8 = *(a1 + 264);
      if ( v8 )
      {
        v9 = *(a1 + 208);
        LeaderboardPage::getCurrentScroll(v8);
        if ( v9 )
          *(a1 + 256) = v10;
        else
          *(a1 + 260) = v10;
      }
      *(a1 + 200) = 1;
      v11 = *(a2 + 152);
      *(a1 + 208) = v11 != 0;
      ProLeagueScreen::refreshLocalTab(a1, v11, *(a2 + 180), *(a2 + 184));
      v12 = *(a1 + 264);
      if ( v12 )
        (*(*v12 + 8LL))(v12);
      *(a1 + 264) = 0;
      v13 = ___Znwm(0x38u);
      LeaderboardPage::LeaderboardPage(v13, a1 + 192, a2);
      *(a1 + 264) = v13;
      *(a1 + 272) = 1;
      ProLeagueScreen::refreshSeasonTab(a1);
      MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
    }
  }
}
// 8ED120: variable 'v10' is possibly undefined

//----- (00000000009287D4) ----------------------------------------------------
__int64 ProLeagueScreen::getListType()
{
  return 3;
}

//----- (00000000009E8F10) ----------------------------------------------------
bool __fastcall ProLeagueScreen::shouldAdjustSize(__int64 a1)
{
  return *(a1 + 272) == 0;
}

//----- (0000000000A23124) ----------------------------------------------------
float __fastcall ProLeagueScreen::getGlobalScroll(__int64 a1)
{
  return *(a1 + 260);
}

//----- (0000000000A5ED88) ----------------------------------------------------
float __fastcall ProLeagueScreen::getLocalScroll(__int64 a1)
{
  return *(a1 + 256);
}
