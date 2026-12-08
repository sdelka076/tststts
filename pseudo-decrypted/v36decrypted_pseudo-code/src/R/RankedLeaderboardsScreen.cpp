//
// Group: RankedLeaderboardsScreen
// Total functions: 25
//

//----- (00000000001CA974) ----------------------------------------------------
void __fastcall RankedLeaderboardsScreen::buttonClicked(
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
  __int64 ConfData; // x0
  int v43; // w1
  int *ActiveEventForSlot; // x0
  int v45; // w8
  int PreviousSeason; // w0
  int v47; // w21
  __int64 v48; // x20
  __int64 v49; // x22
  int v50; // w0
  __int64 v51; // x2
  __int64 v52; // x3
  __int64 v53; // x4
  __int64 v54; // x5
  __int64 v55; // x6
  __int64 v56; // x7
  __int64 v57; // x0
  __int64 v58; // x1
  __int64 v59; // x20
  __int64 v60; // x21
  int v61; // w0
  int v62; // w4
  int v63; // w2
  __int64 v64; // x0
  char v65; // w1
  int v66; // w0

  if ( *(a1 + 232) == a2 )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    ConfData = LogicClientHome::getConfData(Home);
    if ( *(a1 + 204) )
      v43 = 15;
    else
      v43 = 14;
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, v43);
    if ( ActiveEventForSlot )
      v45 = *ActiveEventForSlot;
    else
      v45 = -1;
    v47 = *(a1 + 209);
    *(a1 + 200) = v45;
    if ( !v47 )
      goto LABEL_20;
LABEL_14:
    if ( (LogicVersion::isChinaVersion() & 1) != 0 )
      goto LABEL_15;
LABEL_20:
    v48 = MessageManager::sm_pInstance;
    v49 = ___Znwm(0xA0u);
    v50 = (*(*a1 + 480LL))(a1);
    GetLeaderboardMessage::GetLeaderboardMessage(v49, v47 != 0, v50, 0, *(a1 + 200));
    v57 = v48;
    v58 = v49;
LABEL_21:
    MessageManager::sendMessage(
      v57,
      v58,
      v51,
      v52,
      v53,
      v54,
      v55,
      v56,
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
  if ( *(a1 + 240) == a2 )
  {
    PreviousSeason = RankedLeaderboardsScreen::getPreviousSeason(a1);
    v47 = *(a1 + 209);
    *(a1 + 200) = PreviousSeason;
    if ( !v47 )
      goto LABEL_20;
    goto LABEL_14;
  }
  if ( *(a1 + 216) == a2 )
  {
    v47 = *(a1 + 209);
    *(a1 + 204) = 0;
    if ( !v47 )
      goto LABEL_20;
    goto LABEL_14;
  }
  if ( *(a1 + 224) == a2 )
  {
    v47 = *(a1 + 209);
    *(a1 + 204) = 1;
    if ( !v47 )
      goto LABEL_20;
    goto LABEL_14;
  }
  if ( *(a1 + 248) == a2 )
  {
    v59 = MessageManager::sm_pInstance;
    v60 = ___Znwm(0xA0u);
    v61 = (*(*a1 + 480LL))(a1);
    v62 = *(a1 + 200);
    v63 = v61;
    v64 = v60;
    v65 = 0;
LABEL_25:
    GetLeaderboardMessage::GetLeaderboardMessage(v64, v65, v63, 0, v62);
    v57 = v59;
    v58 = v60;
    goto LABEL_21;
  }
  if ( *(a1 + 256) != a2 )
  {
    GUIContainer::buttonClicked(a1, a2);
    return;
  }
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    {
      v59 = MessageManager::sm_pInstance;
      v60 = ___Znwm(0xA0u);
      v66 = (*(*a1 + 480LL))(a1);
      v62 = *(a1 + 200);
      v63 = v66;
      v65 = 1;
      v64 = v60;
      goto LABEL_25;
    }
LABEL_15:
    Debugger::warning();
  }
}
// 1CAAC0: variable 'v51' is possibly undefined
// 1CAAC0: variable 'v52' is possibly undefined
// 1CAAC0: variable 'v53' is possibly undefined
// 1CAAC0: variable 'v54' is possibly undefined
// 1CAAC0: variable 'v55' is possibly undefined
// 1CAAC0: variable 'v56' is possibly undefined
// 738ED0: using guessed type _QWORD GUIContainer::buttonClicked(GUIContainer *__hidden this, CustomButton *);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000255CCC) ----------------------------------------------------
__int64 __fastcall RankedLeaderboardsScreen::refreshRankedModeTab(__int64 a1, __int64 a2, char a3, __int64 a4)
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

//----- (0000000000287638) ----------------------------------------------------
__int64 __fastcall RankedLeaderboardsScreen::getCurrentSeason(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int v5; // w1
  unsigned int *ActiveEventForSlot; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  if ( *(a1 + 204) )
    v5 = 15;
  else
    v5 = 14;
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, v5);
  if ( ActiveEventForSlot )
    return *ActiveEventForSlot;
  else
    return 0xFFFFFFFFLL;
}

//----- (000000000039D3F0) ----------------------------------------------------
// Alternative name is '_ZN24RankedLeaderboardsScreenD1Ev'
double __fastcall RankedLeaderboardsScreen::~RankedLeaderboardsScreen(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 272);
  *a1 = off_D6A298;
  *(a1 + 96) = &off_D6A4B0;
  *(a1 + 192) = off_D6A4D0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 207) = 0;
  *(a1 + 200) = 0;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 264) = 0u;
  *(a1 + 280) = -1;
  return AllianceScreen::~AllianceScreen(a1);
}
// D6A298: using guessed type void (__fastcall *off_D6A298[2])(RankedLeaderboardsScreen *__hidden this);
// D6A4B0: using guessed type __int64 (__fastcall *off_D6A4B0)(GUIContainer *__hidden this);
// D6A4D0: using guessed type __int64 (__fastcall *off_D6A4D0[6])(RankedLeaderboardsScreen *__hidden this);

//----- (000000000040C848) ----------------------------------------------------
__int64 __fastcall RankedLeaderboardsScreen::update(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 272);
  if ( result )
    return LeaderboardPage::update(result);
  return result;
}

//----- (0000000000411134) ----------------------------------------------------
__int64 __fastcall RankedLeaderboardsScreen::hideRegionButtons(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = *(result + 248);
  *(v1 + 8) = 0;
  *(v1 + 64) = 0;
  v2 = *(result + 256);
  *(v2 + 8) = 0;
  *(v2 + 64) = 0;
  return result;
}

//----- (000000000048604C) ----------------------------------------------------
__int64 __fastcall RankedLeaderboardsScreen::refreshSeasonTab(__int64 a1, __int64 a2, char a3, __int64 a4)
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

//----- (0000000000501908) ----------------------------------------------------
void __fastcall RankedLeaderboardsScreen::onData(__int64 a1, __int64 a2)
{
  int v2; // w21
  int v5; // w21
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int v9; // w1
  _DWORD *ActiveEventForSlot; // x0
  unsigned int v11; // w21
  __int64 v12; // x0
  int v13; // w21
  int v14; // s0
  __int64 v15; // x1
  __int64 v16; // x0
  __int64 v17; // x21

  v2 = *(a2 + 132);
  if ( v2 == (*(*a1 + 480LL))(a1) && !*(a2 + 152) )
  {
    v5 = *(a2 + 136);
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    ConfData = LogicClientHome::getConfData(Home);
    if ( *(a1 + 204) )
      v9 = 15;
    else
      v9 = 14;
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, v9);
    if ( ActiveEventForSlot )
    {
      if ( v5 != *ActiveEventForSlot )
        goto LABEL_9;
      goto LABEL_8;
    }
    if ( v5 == -1 )
LABEL_8:
      *(a1 + 280) = *(a2 + 172);
  }
LABEL_9:
  v11 = *(a2 + 132);
  if ( __PAIR64__(*(a2 + 136), v11) == __PAIR64__(*(a1 + 200), (*(*a1 + 480LL))(a1)) )
  {
    v12 = *(a1 + 272);
    if ( v12 )
    {
      v13 = *(a1 + 209);
      LeaderboardPage::getCurrentScroll(v12);
      if ( v13 )
        *(a1 + 264) = v14;
      else
        *(a1 + 268) = v14;
    }
    *(a1 + 208) = 1;
    v15 = *(a2 + 152);
    *(a1 + 209) = v15 != 0;
    RankedLeaderboardsScreen::refreshLocalTabs(a1, v15, *(a2 + 180), *(a2 + 184));
    v16 = *(a1 + 272);
    if ( v16 )
      (*(*v16 + 8LL))(v16);
    *(a1 + 272) = 0;
    v17 = ___Znwm(0x38u);
    LeaderboardPage::LeaderboardPage(v17, a1 + 192, a2);
    *(a1 + 272) = v17;
    *(a1 + 210) = 1;
    RankedLeaderboardsScreen::refreshSeasonTabs(a1);
    RankedLeaderboardsScreen::refreshRankedModeTabs(a1);
    MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
  }
}
// 5019C0: variable 'v14' is possibly undefined

//----- (00000000005E77DC) ----------------------------------------------------
void __fastcall RankedLeaderboardsScreen::changeRankedModeTab(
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
  __int64 v42; // x22
  int v43; // w0
  __int64 v44; // x2
  __int64 v45; // x3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7

  v39 = *(a1 + 209);
  *(a1 + 204) = a2;
  if ( v39 && (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    Debugger::warning();
  }
  else
  {
    v41 = MessageManager::sm_pInstance;
    v42 = ___Znwm(0xA0u);
    v43 = (*(*a1 + 480LL))(a1);
    GetLeaderboardMessage::GetLeaderboardMessage(v42, v39 != 0, v43, 0, *(a1 + 200));
    MessageManager::sendMessage(
      v41,
      v42,
      v44,
      v45,
      v46,
      v47,
      v48,
      v49,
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
// 5E7874: variable 'v44' is possibly undefined
// 5E7874: variable 'v45' is possibly undefined
// 5E7874: variable 'v46' is possibly undefined
// 5E7874: variable 'v47' is possibly undefined
// 5E7874: variable 'v48' is possibly undefined
// 5E7874: variable 'v49' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000610EBC) ----------------------------------------------------
void __fastcall RankedLeaderboardsScreen::fetchLeaderboard(
        int *a1,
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
  __int64 v42; // x22
  int v43; // w0
  __int64 v44; // x2
  __int64 v45; // x3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7

  if ( (a2 & 1) != 0 && (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    Debugger::warning();
  }
  else
  {
    v41 = MessageManager::sm_pInstance;
    v42 = ___Znwm(0xA0u);
    v43 = (*(*a1 + 480LL))(a1);
    GetLeaderboardMessage::GetLeaderboardMessage(v42, a2 & 1, v43, 0, a1[50]);
    MessageManager::sendMessage(
      v41,
      v42,
      v44,
      v45,
      v46,
      v47,
      v48,
      v49,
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
// 610F48: variable 'v44' is possibly undefined
// 610F48: variable 'v45' is possibly undefined
// 610F48: variable 'v46' is possibly undefined
// 610F48: variable 'v47' is possibly undefined
// 610F48: variable 'v48' is possibly undefined
// 610F48: variable 'v49' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000006864CC) ----------------------------------------------------
void __fastcall RankedLeaderboardsScreen::refreshTitle(__int64 a1, __int64 a2)
{
  void *String; // x1

  String = StringTable::getString("TID_RANKED_LEADERBOARDS_POPUP_TITLE");
  TextField::setText(a2, String);
}

//----- (0000000000689D10) ----------------------------------------------------
void __fastcall RankedLeaderboardsScreen::~RankedLeaderboardsScreen(char *a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 34);
  *a1 = off_D6A298;
  *(a1 + 12) = &off_D6A4B0;
  *(a1 + 24) = off_D6A4D0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 207) = 0;
  *(a1 + 25) = 0;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 264) = 0u;
  *(a1 + 70) = -1;
  AllianceScreen::~AllianceScreen(a1);
  ___ZdlPv(a1);
}
// D6A298: using guessed type void (__fastcall *off_D6A298[2])(RankedLeaderboardsScreen *__hidden this);
// D6A4B0: using guessed type __int64 (__fastcall *off_D6A4B0)(GUIContainer *__hidden this);
// D6A4D0: using guessed type __int64 (__fastcall *off_D6A4D0[6])(RankedLeaderboardsScreen *__hidden this);

//----- (000000000068F990) ----------------------------------------------------
__int64 __fastcall RankedLeaderboardsScreen::getPreviousSeason(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int v5; // w1
  int *ActiveEventForSlot; // x0
  int v7; // w8
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  int v11; // w1
  int *FutureEventForSlot; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  if ( *(a1 + 204) )
    v5 = 15;
  else
    v5 = 14;
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, v5);
  if ( ActiveEventForSlot )
  {
    v7 = *ActiveEventForSlot;
    if ( *ActiveEventForSlot != -1 )
      return (v7 - 1);
  }
  v8 = HomeMode::getInstance();
  v9 = LogicHomeMode::getHome(*(v8 + 48));
  v10 = LogicClientHome::getConfData(v9);
  if ( *(a1 + 204) )
    v11 = 15;
  else
    v11 = 14;
  FutureEventForSlot = LogicConfData::getFutureEventForSlot(v10, v11);
  if ( FutureEventForSlot )
  {
    v7 = *FutureEventForSlot;
    return (v7 - 1);
  }
  return 1;
}

//----- (00000000006CC210) ----------------------------------------------------
__int64 __fastcall RankedLeaderboardsScreen::setData(__int64 a1, __int64 a2)
{
  if ( (*(*a2 + 40LL))(a2) == 24403 )
    RankedLeaderboardsScreen::onData(a1, a2);
  return 0;
}

//----- (0000000000718E50) ----------------------------------------------------
void __fastcall RankedLeaderboardsScreen::refresh(__int64 a1)
{
  RankedLeaderboardsScreen::refreshSeasonTabs(a1);
  RankedLeaderboardsScreen::refreshRankedModeTabs(a1);
}

//----- (0000000000761290) ----------------------------------------------------
__int64 __fastcall RankedLeaderboardsScreen::getListType(__int64 a1)
{
  if ( *(a1 + 204) )
    return 5;
  else
    return 4;
}

//----- (00000000007CFFD4) ----------------------------------------------------
void __fastcall RankedLeaderboardsScreen::refreshLocalTabs(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
    v7 = *(a1 + 248);
    *(v7 + 8) = 0;
    *(v7 + 64) = 0;
    v8 = *(a1 + 256);
    *(v8 + 8) = 0;
    *(v8 + 64) = 0;
  }
  else
  {
    v9 = *(*(a1 + 248) + 96LL);
    String::format(v27, "TID_REGION_%i", v23);
    String = StringTable::getString(v27);
    MovieClipByName = MovieClip::getMovieClipByName(v9, "tab_txt");
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
    v13 = a2 != 0;
    v14 = a2 == 0;
    MovieClip::gotoAndStopFrameIndex(v9, v13);
    String::~String(v27);
    v15 = *(*(a1 + 256) + 96LL);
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
// 7D0048: variable 'v23' is possibly undefined

//----- (00000000007DC1F4) ----------------------------------------------------
void __fastcall RankedLeaderboardsScreen::refreshRankedModeTabs(__int64 a1)
{
  __int64 v2; // x20
  _BOOL4 v3; // w21
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x24
  void *String; // x0
  int v7; // w9
  __int64 v8; // x19
  __int64 v9; // x0
  __int64 v10; // x21
  void *v11; // x0
  _BYTE v12[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v14; // [xsp+28h] [xbp-48h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(*(a1 + 216) + 96LL);
  v3 = *(a1 + 204) != 0;
  String::String(v13, "TID_RANKED_LEADERBOARDS_POPUP_SOLO");
  MovieClipByName = MovieClip::getMovieClipByName(v2, "tab_txt");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String = StringTable::getString(v13);
  TextField::setText(TextFieldByName, String);
  MovieClip::gotoAndStopFrameIndex(v2, v3);
  String::~String(v13);
  v7 = *(a1 + 204);
  v8 = *(*(a1 + 224) + 96LL);
  LODWORD(v2) = v7 != 1;
  String::String(v12, "TID_RANKED_LEADERBOARDS_POPUP_TEAM");
  v9 = MovieClip::getMovieClipByName(v8, "tab_txt");
  v10 = MovieClip::getTextFieldByName(v9, "txt");
  v11 = StringTable::getString(v12);
  TextField::setText(v10, v11);
  MovieClip::gotoAndStopFrameIndex(v8, v2);
  String::~String(v12);
}

//----- (00000000008BDCFC) ----------------------------------------------------
__int64 __fastcall RankedLeaderboardsScreen::addBtn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x20

  v4 = DropGUIContainer::addGameButton(a2, a3, 1);
  CustomButton::setButtonListener(v4, a1 + 96);
  return v4;
}

//----- (00000000008F92A4) ----------------------------------------------------
void __fastcall RankedLeaderboardsScreen::changeSeasonTab(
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
  __int64 v42; // x22
  int v43; // w0
  __int64 v44; // x2
  __int64 v45; // x3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7

  v39 = *(a1 + 209);
  *(a1 + 200) = a2;
  if ( v39 && (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    Debugger::warning();
  }
  else
  {
    v41 = MessageManager::sm_pInstance;
    v42 = ___Znwm(0xA0u);
    v43 = (*(*a1 + 480LL))(a1);
    GetLeaderboardMessage::GetLeaderboardMessage(v42, v39 != 0, v43, 0, *(a1 + 200));
    MessageManager::sendMessage(
      v41,
      v42,
      v44,
      v45,
      v46,
      v47,
      v48,
      v49,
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
// 8F933C: variable 'v44' is possibly undefined
// 8F933C: variable 'v45' is possibly undefined
// 8F933C: variable 'v46' is possibly undefined
// 8F933C: variable 'v47' is possibly undefined
// 8F933C: variable 'v48' is possibly undefined
// 8F933C: variable 'v49' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000912C08) ----------------------------------------------------
void __fastcall RankedLeaderboardsScreen::refreshSeasonTabs(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int v7; // w1
  int *ActiveEventForSlot; // x0
  int v9; // w8
  _BOOL4 v10; // w21
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x24
  void *String; // x0
  int v14; // w21
  __int64 v15; // x20
  _BOOL4 v16; // w19
  __int64 v17; // x0
  __int64 v18; // x21
  void *v19; // x0
  _BYTE v20[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v22; // [xsp+28h] [xbp-48h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 200);
  v3 = *(*(a1 + 232) + 96LL);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  if ( *(a1 + 204) )
    v7 = 15;
  else
    v7 = 14;
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, v7);
  if ( ActiveEventForSlot )
    v9 = *ActiveEventForSlot;
  else
    v9 = -1;
  v10 = v2 != v9;
  String::String(v21, "TID_RANKED_LEADERBOARDS_POPUP_CURRENT_SEASON");
  MovieClipByName = MovieClip::getMovieClipByName(v3, "tab_txt");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String = StringTable::getString(v21);
  TextField::setText(TextFieldByName, String);
  MovieClip::gotoAndStopFrameIndex(v3, v10);
  String::~String(v21);
  v14 = *(a1 + 200);
  v15 = *(*(a1 + 240) + 96LL);
  v16 = v14 != RankedLeaderboardsScreen::getPreviousSeason(a1);
  String::String(v20, "TID_RANKED_LEADERBOARDS_POPUP_PREVIOUS_SEASON");
  v17 = MovieClip::getMovieClipByName(v15, "tab_txt");
  v18 = MovieClip::getTextFieldByName(v17, "txt");
  v19 = StringTable::getString(v20);
  TextField::setText(v18, v19);
  MovieClip::gotoAndStopFrameIndex(v15, v16);
  String::~String(v20);
}

//----- (000000000094B12C) ----------------------------------------------------
__int64 __fastcall RankedLeaderboardsScreen::refreshLocalTab(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x0

  MovieClipByName = MovieClip::getMovieClipByName(a2, "tab_txt");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, a4, 0, 0);
  return MovieClip::gotoAndStopFrameIndex(a2, (a3 & 1) == 0);
}

//----- (0000000000A22318) ----------------------------------------------------
bool __fastcall RankedLeaderboardsScreen::shouldAdjustSize(__int64 a1)
{
  return *(a1 + 210) == 0;
}

//----- (0000000000A56F48) ----------------------------------------------------
float __fastcall RankedLeaderboardsScreen::getLocalScroll(__int64 a1)
{
  return *(a1 + 264);
}

//----- (0000000000A6615C) ----------------------------------------------------
float __fastcall RankedLeaderboardsScreen::getGlobalScroll(__int64 a1)
{
  return *(a1 + 268);
}
