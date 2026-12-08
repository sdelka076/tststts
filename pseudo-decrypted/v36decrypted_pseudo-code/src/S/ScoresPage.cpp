//
// Group: ScoresPage
// Total functions: 20
//

//----- (00000000001A1E14) ----------------------------------------------------
void __fastcall ScoresPage::buttonClicked(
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
  int v40; // w21
  int v41; // w8
  __int64 v42; // x20
  __int64 MovieClip; // x0
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  int v47; // w2
  __int64 v48; // x3
  __int64 v49; // x19
  char v50; // w1
  __int64 v51; // x2
  __int64 v52; // x3
  __int64 v53; // x4
  __int64 v54; // x5
  __int64 v55; // x6
  __int64 v56; // x7

  if ( *(a1 + 232) == a2 )
  {
    v40 = *(a1 + 216);
    v41 = 1;
    goto LABEL_14;
  }
  if ( *(a1 + 240) == a2 )
  {
    *(a1 + 204) = 0;
    ScoresPage::refreshMainTab(a1);
    if ( !*(a1 + 204) )
    {
      v42 = *(a1 + 288);
      if ( !v42 )
      {
        v42 = ___Znwm(0xD0u);
        MovieClip = GUIContainer::getMovieClip(a1);
        HighscoreHeroList::HighscoreHeroList(v42, MovieClip);
        *(a1 + 288) = v42;
      }
      *(v42 + 8) = 1;
    }
    v44 = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(v44, "brawler_select", 0);
    return;
  }
  if ( *(a1 + 248) == a2 )
  {
    v40 = *(a1 + 216);
    v41 = 2;
LABEL_14:
    *(a1 + 204) = v41;
    *(a1 + 208) = 0;
    if ( v40 && (LogicVersion::isChinaVersion() & 1) != 0 )
      goto LABEL_16;
    v45 = MessageManager::sm_pInstance;
    v46 = ___Znwm(0xA0u);
    v47 = *(a1 + 204);
    v48 = *(a1 + 208);
    v49 = v46;
    v50 = v40 != 0;
LABEL_19:
    GetLeaderboardMessage::GetLeaderboardMessage(v46, v50, v47, v48, 0);
    MessageManager::sendMessage(
      v45,
      v49,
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
  if ( *(a1 + 256) == a2 )
  {
    v45 = MessageManager::sm_pInstance;
    v46 = ___Znwm(0xA0u);
    v47 = *(a1 + 204);
    v48 = *(a1 + 208);
    v49 = v46;
    v50 = 0;
    goto LABEL_19;
  }
  if ( *(a1 + 264) != a2 )
  {
    GUIContainer::buttonClicked(a1, a2);
    return;
  }
  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
  {
    if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    {
      v45 = MessageManager::sm_pInstance;
      v46 = ___Znwm(0xA0u);
      v47 = *(a1 + 204);
      v48 = *(a1 + 208);
      v49 = v46;
      v50 = 1;
      goto LABEL_19;
    }
LABEL_16:
    Debugger::warning();
  }
}
// 1A1F8C: variable 'v51' is possibly undefined
// 1A1F8C: variable 'v52' is possibly undefined
// 1A1F8C: variable 'v53' is possibly undefined
// 1A1F8C: variable 'v54' is possibly undefined
// 1A1F8C: variable 'v55' is possibly undefined
// 1A1F8C: variable 'v56' is possibly undefined
// 738ED0: using guessed type _QWORD GUIContainer::buttonClicked(GUIContainer *__hidden this, CustomButton *);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000001CDF4C) ----------------------------------------------------
__int64 __fastcall ScoresPage::addBtn(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x20

  v4 = DropGUIContainer::addGameButton(a2, a3, 1);
  CustomButton::setButtonListener(v4, a1 + 96);
  return v4;
}

//----- (00000000002902A4) ----------------------------------------------------
__int64 __fastcall ScoresPage::hideRegionButtons(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = *(result + 256);
  *(v1 + 8) = 0;
  *(v1 + 64) = 0;
  v2 = *(result + 264);
  *(v2 + 8) = 0;
  *(v2 + 64) = 0;
  return result;
}

//----- (00000000002BC350) ----------------------------------------------------
__int64 __fastcall ScoresPage::refresh(__int64 a1)
{
  __int64 v2; // x20
  __int64 MovieClip; // x0
  __int64 v4; // x0

  ScoresPage::refreshMainTab(a1);
  if ( !*(a1 + 204) )
  {
    v2 = *(a1 + 288);
    if ( !v2 )
    {
      v2 = ___Znwm(0xD0u);
      MovieClip = GUIContainer::getMovieClip(a1);
      HighscoreHeroList::HighscoreHeroList(v2, MovieClip);
      *(a1 + 288) = v2;
    }
    *(v2 + 8) = 1;
  }
  v4 = GUIContainer::getMovieClip(a1);
  return MovieClip::setChildVisible(v4, "brawler_select", 0);
}

//----- (000000000043F860) ----------------------------------------------------
__int64 __fastcall ScoresPage::getListType(__int64 a1)
{
  return *(a1 + 204);
}

//----- (000000000044C1E4) ----------------------------------------------------
void __fastcall ScoresPage::~ScoresPage(char *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 36);
  *a1 = off_D3C4D0;
  *(a1 + 12) = &off_D3C6E8;
  *(a1 + 24) = off_D3C708;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 35);
  *(a1 + 36) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[200] = 0;
  *(a1 + 51) = 0;
  *(a1 + 26) = 0;
  a1[216] = 0;
  *(a1 + 15) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 14) = 0u;
  *(a1 + 17) = 0u;
  *(a1 + 281) = 0u;
  AllianceScreen::~AllianceScreen(a1);
  ___ZdlPv(a1);
}
// D3C4D0: using guessed type void (__fastcall *off_D3C4D0[2])(ScoresPage *__hidden this);
// D3C6E8: using guessed type __int64 (__fastcall *off_D3C6E8)(GUIContainer *__hidden this);
// D3C708: using guessed type __int64 (__fastcall *off_D3C708[6])(ScoresPage *__hidden this);

//----- (00000000004918F0) ----------------------------------------------------
void __fastcall ScoresPage::refreshMainTab(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-38h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-28h] BYREF
  __int64 v11; // [xsp+98h] [xbp-18h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, "totaltrophies_txt");
  String::String(v9, "TID_LEADERBOARD_TAB_TOTAL");
  String::String(v8, "totaltrophies");
  ScoresPage::refreshMainTab(a1, 1, v10, v9, v8);
  String::~String(v8);
  String::~String(v9);
  String::~String(v10);
  String::String(v7, "brawlers_txt");
  String::String(v6, "TID_LEADERBOARD_TAB_HEROES");
  String::String(v5, "brawlers");
  ScoresPage::refreshMainTab(a1, 0, v7, v6, v5);
  String::~String(v5);
  String::~String(v6);
  String::~String(v7);
  String::String(v4, "bands_txt");
  String::String(v3, "TID_LEADERBOARD_TAB_CLANS");
  String::String(v2, "bands");
  ScoresPage::refreshMainTab(a1, 2, v4, v3, v2);
  String::~String(v2);
  String::~String(v3);
  String::~String(v4);
}

//----- (0000000000504CC0) ----------------------------------------------------
__int64 __fastcall ScoresPage::setData(__int64 a1, __int64 a2)
{
  if ( (*(*a2 + 40LL))(a2) == 24403 )
    ScoresPage::onData(a1, a2);
  return 0;
}

//----- (00000000005E2090) ----------------------------------------------------
void __fastcall ScoresPage::onData(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  int v5; // w21
  int v6; // s0
  __int64 v7; // x1
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x20
  __int64 MovieClip; // x0
  __int64 v12; // x0

  if ( *(a1 + 204) == *(a2 + 132) && *(a2 + 144) == *(a1 + 208) )
  {
    v4 = *(a1 + 280);
    if ( v4 )
    {
      v5 = *(a1 + 216);
      LeaderboardPage::getCurrentScroll(v4);
      if ( v5 )
        *(a1 + 272) = v6;
      else
        *(a1 + 276) = v6;
    }
    *(a1 + 200) = 1;
    v7 = *(a2 + 152);
    *(a1 + 216) = v7 != 0;
    ScoresPage::refreshLocalTab(a1, v7, *(a2 + 180), *(a2 + 184));
    v8 = *(a1 + 280);
    if ( v8 )
      (*(*v8 + 8LL))(v8);
    *(a1 + 280) = 0;
    v9 = ___Znwm(0x38u);
    LeaderboardPage::LeaderboardPage(v9, a1 + 192, a2);
    *(a1 + 280) = v9;
    *(a1 + 296) = 1;
    ScoresPage::refreshMainTab(a1);
    if ( !*(a1 + 204) )
    {
      v10 = *(a1 + 288);
      if ( !v10 )
      {
        v10 = ___Znwm(0xD0u);
        MovieClip = GUIContainer::getMovieClip(a1);
        HighscoreHeroList::HighscoreHeroList(v10, MovieClip);
        *(a1 + 288) = v10;
      }
      *(v10 + 8) = 1;
    }
    v12 = GUIContainer::getMovieClip(a1);
    MovieClip::setChildVisible(v12, "brawler_select", 0);
    MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
  }
}
// 5E20EC: variable 'v6' is possibly undefined

//----- (0000000000645398) ----------------------------------------------------
void __fastcall ScoresPage::refreshMainTab(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x20
  __int64 TextFieldByName; // x22
  void *String; // x0
  int CurrentFrame; // w21
  int FrameIndex; // w2

  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "leaderboard_tabs");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, a3);
  String = StringTable::getString(a4);
  TextField::setText(TextFieldByName, String);
  if ( *(a1 + 204) == a2 )
  {
    CurrentFrame = MovieClip::getCurrentFrame(MovieClipByName);
    FrameIndex = MovieClip::getFrameIndex(MovieClipByName, a5);
    MovieClip::gotoAndPlayToFrameIndexAnyDirection(MovieClipByName, CurrentFrame, FrameIndex);
  }
}

//----- (0000000000696A34) ----------------------------------------------------
// Alternative name is '_ZN10ScoresPageD1Ev'
double __fastcall ScoresPage::~ScoresPage(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 288);
  *a1 = off_D3C4D0;
  *(a1 + 96) = &off_D3C6E8;
  *(a1 + 192) = off_D3C708;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 280);
  *(a1 + 288) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 200) = 0;
  *(a1 + 204) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 240) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 272) = 0u;
  *(a1 + 281) = 0u;
  return AllianceScreen::~AllianceScreen(a1);
}
// D3C4D0: using guessed type void (__fastcall *off_D3C4D0[2])(ScoresPage *__hidden this);
// D3C6E8: using guessed type __int64 (__fastcall *off_D3C6E8)(GUIContainer *__hidden this);
// D3C708: using guessed type __int64 (__fastcall *off_D3C708[6])(ScoresPage *__hidden this);

//----- (00000000006F47D0) ----------------------------------------------------
void __fastcall ScoresPage::changeMainTab(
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
  int v43; // w2
  __int64 v44; // x3
  __int64 v45; // x19
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7

  v39 = *(a1 + 216);
  *(a1 + 204) = a2;
  *(a1 + 208) = 0;
  if ( v39 && (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    Debugger::warning();
  }
  else
  {
    v41 = MessageManager::sm_pInstance;
    v42 = ___Znwm(0xA0u);
    v43 = *(a1 + 204);
    v44 = *(a1 + 208);
    v45 = v42;
    GetLeaderboardMessage::GetLeaderboardMessage(v42, v39 != 0, v43, v44, 0);
    MessageManager::sendMessage(
      v41,
      v45,
      v46,
      v47,
      v48,
      v49,
      v50,
      v51,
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
// 6F4858: variable 'v46' is possibly undefined
// 6F4858: variable 'v47' is possibly undefined
// 6F4858: variable 'v48' is possibly undefined
// 6F4858: variable 'v49' is possibly undefined
// 6F4858: variable 'v50' is possibly undefined
// 6F4858: variable 'v51' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000709308) ----------------------------------------------------
__int64 __fastcall ScoresPage::refreshLocalTab(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x0

  MovieClipByName = MovieClip::getMovieClipByName(a2, "tab_txt");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, a4, 0, 0);
  return MovieClip::gotoAndStopFrameIndex(a2, (a3 & 1) == 0);
}

//----- (0000000000747D60) ----------------------------------------------------
void __fastcall ScoresPage::refreshTitle(__int64 a1, __int64 a2)
{
  void *String; // x1

  String = StringTable::getString("TID_LEADERBOARD_TITLE");
  TextField::setText(a2, String);
}

//----- (000000000074AB64) ----------------------------------------------------
// Alternative name is '_ZN10ScoresPageC1Ev'
void __fastcall ScoresPage::ScoresPage(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x21
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x21
  __int64 MovieClip; // x0
  LogicVersion *v8; // x0
  LogicVersion *isChinaVersion; // x0
  __int64 v10; // x8
  bool v11; // w20
  __int64 v12; // x8
  int v13; // w8
  const char *v14; // x1
  MessageManager *v15; // x21
  GetLeaderboardMessage *v16; // x22
  String *v17; // x20
  HomeMode *v18; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  String v22; // [xsp+8h] [xbp-A8h] BYREF
  String v23; // [xsp+18h] [xbp-98h] BYREF
  String v24; // [xsp+28h] [xbp-88h] BYREF
  String v25; // [xsp+38h] [xbp-78h] BYREF
  String v26; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v27[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v28[16]; // [xsp+68h] [xbp-48h] BYREF
  __int64 v29; // [xsp+78h] [xbp-38h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v28, "sc/ui.sc");
  String::String(v27, "leaderboards_popup");
  AllianceScreen::AllianceScreen(a1, 8, v28, v27);
  String::~String(v27);
  String::~String(v28);
  *a1 = off_D3C4D0;
  *(a1 + 96) = &off_D3C6E8;
  *(a1 + 192) = off_D3C708;
  *(a1 + 200) = 0;
  *(a1 + 204) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 240) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 272) = 0u;
  *(a1 + 281) = 0u;
  String::String(&v26, "total_trophies_button");
  v2 = DropGUIContainer::addGameButton(a1, &v26, 1);
  CustomButton::setButtonListener(v2, a1 + 96);
  *(a1 + 232) = v2;
  String::~String(&v26);
  String::String(&v25, "brawlers_button");
  v3 = DropGUIContainer::addGameButton(a1, &v25, 1);
  CustomButton::setButtonListener(v3, a1 + 96);
  *(a1 + 240) = v3;
  String::~String(&v25);
  String::String(&v24, "bands_button");
  v4 = DropGUIContainer::addGameButton(a1, &v24, 1);
  CustomButton::setButtonListener(v4, a1 + 96);
  *(a1 + 248) = v4;
  String::~String(&v24);
  String::String(&v23, "tab1");
  v5 = DropGUIContainer::addGameButton(a1, &v23, 1);
  CustomButton::setButtonListener(v5, a1 + 96);
  *(a1 + 256) = v5;
  String::~String(&v23);
  String::String(&v22, "tab2");
  v6 = DropGUIContainer::addGameButton(a1, &v22, 1);
  CustomButton::setButtonListener(v6, a1 + 96);
  *(a1 + 264) = v6;
  String::~String(&v22);
  MovieClip = GUIContainer::getMovieClip(a1);
  v8 = MovieClip::setChildVisible(MovieClip, "brawler_select");
  isChinaVersion = LogicVersion::isChinaVersion(v8);
  if ( (isChinaVersion & 1) != 0 )
  {
    v10 = *(a1 + 256);
    *(a1 + 216) = 0;
    v11 = 0;
    *(v10 + 8) = 0;
    *(v10 + 64) = 0;
    v12 = *(a1 + 264);
    *(v12 + 8) = 0;
    *(v12 + 64) = 0;
    *(a1 + 204) = 1;
    *(a1 + 208) = 0;
LABEL_8:
    v15 = MessageManager::sm_pInstance;
    v16 = ___Znwm(0xA0u);
    GetLeaderboardMessage::GetLeaderboardMessage(v16, v11, *(a1 + 204), *(a1 + 208), 0);
    MessageManager::sendMessage(v15, v16);
    goto LABEL_9;
  }
  v13 = *(a1 + 216);
  *(a1 + 204) = 1;
  *(a1 + 208) = 0;
  if ( !v13 )
  {
    v11 = 0;
    goto LABEL_8;
  }
  if ( (LogicVersion::isChinaVersion(isChinaVersion) & 1) == 0 )
  {
    v11 = 1;
    goto LABEL_8;
  }
  Debugger::warning("Only global leaderboard available but fetching local", v14);
LABEL_9:
  ScoresPage::refreshMainTab(a1);
  v17 = ___Znwm(0x10u);
  v18 = String::String(v17, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7848);
  Instance = HomeMode::getInstance(v18);
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  ScoresPage::refreshLocalTab(a1, 0, *(PlayerData + 156), v17);
  String::~String(v17);
  ___ZdlPv(v17);
}
// 74ADA0: variable 'v14' is possibly undefined
// 254E64: using guessed type _QWORD Debugger::warning(Debugger *__hidden this, const char *);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 43ACA8: using guessed type GetLeaderboardMessage *GetLeaderboardMessage::GetLeaderboardMessage(GetLeaderboardMessage *__hidden this, bool, int, const LogicData *, int);
// 4918F0: using guessed type _QWORD ScoresPage::refreshMainTab(ScoresPage *__hidden this);
// 537700: using guessed type __int64 __fastcall CustomButton::setButtonListener(_QWORD, _QWORD);
// 557854: using guessed type _QWORD LogicVersion::isChinaVersion(LogicVersion *__hidden this);
// 598C2C: using guessed type __int64 __fastcall LogicHomeMode::getHome(_QWORD);
// 5F2E34: using guessed type __int64 __fastcall LogicClientHome::getPlayerData(_QWORD);
// 613EC4: using guessed type __int64 __fastcall AllianceScreen::AllianceScreen(_QWORD, _QWORD, _QWORD, _QWORD);
// 635EDC: using guessed type _QWORD HomeMode::getInstance(HomeMode *__hidden this);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 7FBFB4: using guessed type _QWORD ScoresPage::refreshLocalTab(ScoresPage *__hidden this, const String *, int, const String *);
// 8A8920: using guessed type __int64 __fastcall MovieClip::setChildVisible(_QWORD, _QWORD);
// 8EA33C: using guessed type _QWORD DropGUIContainer::addGameButton(DropGUIContainer *__hidden this, const String *, bool);
// 8FCBEC: using guessed type _QWORD MessageManager::sendMessage(MessageManager *__hidden this, PiranhaMessage *);
// 956E6C: using guessed type __int64 __fastcall GUIContainer::getMovieClip(_QWORD);
// D3C4D0: using guessed type void (__fastcall *off_D3C4D0[2])(ScoresPage *__hidden this);
// D3C6E8: using guessed type __int64 (__fastcall *off_D3C6E8)(GUIContainer *__hidden this);
// D3C708: using guessed type __int64 (__fastcall *off_D3C708[6])(ScoresPage *__hidden this);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000007FBFB4) ----------------------------------------------------
void __fastcall ScoresPage::refreshLocalTab(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x23
  void *String; // x22
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x0
  __int64 v13; // x21
  void *v14; // x22
  char *v15; // x1
  __int64 v16; // x0
  __int64 v17; // x0
  _BYTE v18[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v19[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v20[16]; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v21[3]; // [xsp+38h] [xbp-58h] BYREF

  v21[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    v7 = *(a1 + 256);
    *(v7 + 8) = 0;
    *(v7 + 64) = 0;
    v8 = *(a1 + 264);
    *(v8 + 8) = 0;
    *(v8 + 64) = 0;
  }
  else
  {
    v9 = *(*(a1 + 256) + 96LL);
    String::format(v21, "TID_REGION_%i");
    String = StringTable::getString(v21);
    MovieClipByName = MovieClip::getMovieClipByName(v9, "tab_txt");
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
    MovieClip::gotoAndStopFrameIndex(v9, a2 != 0);
    String::~String(v21);
    v13 = *(*(a1 + 264) + 96LL);
    v14 = StringTable::getString("TID_LEADERBOARD_LOCAL");
    String::String(v19, "<COUNTRY>");
    v15 = (a4 + 8);
    if ( *(a4 + 4) > 7 )
      v15 = *v15;
    String::String(v18, v15);
    String::replace(v14, v19, v18, v20);
    v16 = MovieClip::getMovieClipByName(v13, "tab_txt");
    v17 = MovieClip::getTextFieldByName(v16, "txt");
    MovieClipHelper::setTextAndScaleIfNecessary(v17, v20, 0, 0);
    MovieClip::gotoAndStopFrameIndex(v13, a2 == 0);
    String::~String(v20);
    String::~String(v18);
    String::~String(v19);
  }
}

//----- (00000000008C91BC) ----------------------------------------------------
void __fastcall ScoresPage::fetchLeaderboard(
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
  int v43; // w2
  __int64 v44; // x3
  __int64 v45; // x20
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7

  if ( (a2 & 1) != 0 && (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    Debugger::warning();
  }
  else
  {
    v41 = MessageManager::sm_pInstance;
    v42 = ___Znwm(0xA0u);
    v43 = *(a1 + 204);
    v44 = *(a1 + 208);
    v45 = v42;
    GetLeaderboardMessage::GetLeaderboardMessage(v42, a2 & 1, v43, v44, 0);
    MessageManager::sendMessage(
      v41,
      v45,
      v46,
      v47,
      v48,
      v49,
      v50,
      v51,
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
// 8C9234: variable 'v46' is possibly undefined
// 8C9234: variable 'v47' is possibly undefined
// 8C9234: variable 'v48' is possibly undefined
// 8C9234: variable 'v49' is possibly undefined
// 8C9234: variable 'v50' is possibly undefined
// 8C9234: variable 'v51' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000098C490) ----------------------------------------------------
float __fastcall ScoresPage::getLocalScroll(__int64 a1)
{
  return *(a1 + 272);
}

//----- (00000000009B7834) ----------------------------------------------------
float __fastcall ScoresPage::getGlobalScroll(__int64 a1)
{
  return *(a1 + 276);
}

//----- (00000000009C8428) ----------------------------------------------------
bool __fastcall ScoresPage::shouldAdjustSize(__int64 a1)
{
  return *(a1 + 296) == 0;
}
