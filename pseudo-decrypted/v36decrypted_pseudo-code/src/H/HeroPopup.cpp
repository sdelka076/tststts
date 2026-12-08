//
// Group: HeroPopup
// Total functions: 27
//

//----- (00000000002289CC) ----------------------------------------------------
_DWORD *__fastcall HeroPopup::handleDeletions(_DWORD *result)
{
  int v1; // w8
  _DWORD *v2; // x19
  __int64 i; // x20

  v1 = result[99];
  v2 = result;
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      result = *(*(v2 + 48) + 8 * i);
      if ( result )
      {
        result = (*(*result + 8LL))(result);
        v1 = v2[99];
      }
    }
  }
  v2[99] = 0;
  return result;
}

//----- (0000000000253278) ----------------------------------------------------
void __fastcall HeroPopup::itemSeen(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x0
  __int64 Instance; // x0
  __int64 v5; // x0
  __int64 PopupByType; // x0

  v2 = *(a1 + 344);
  if ( v2 )
    HeroList::refresh(v2);
  Instance = GUI::getInstance();
  if ( GUI::getPopupByType(Instance, 35) )
  {
    v5 = GUI::getInstance();
    PopupByType = GUI::getPopupByType(v5, 35);
    EntryInfo::itemSeen(PopupByType, a2);
  }
}

//----- (0000000000269758) ----------------------------------------------------
void __fastcall HeroPopup::~HeroPopup(void *a1)
{
  HeroPopup::~HeroPopup(a1);
  ___ZdlPv(a1);
}

//----- (0000000000289094) ----------------------------------------------------
__int64 *__fastcall HeroPopup::buttonClicked(__int64 *result, __int64 a2)
{
  char v2; // w1

  if ( result[23] == a2 )
    return (*(*result + 392))(result);
  if ( result[24] == a2 )
    return (*(*result + 456))(result);
  if ( result[25] == a2 )
    return (*(*result + 464))(result);
  if ( result[44] == a2 )
  {
    if ( result[43] )
    {
      v2 = 0;
      return HeroPopup::toggleSorting(result, v2);
    }
  }
  else if ( result[45] == a2 && result[43] )
  {
    v2 = 1;
    return HeroPopup::toggleSorting(result, v2);
  }
  return result;
}

//----- (000000000029F594) ----------------------------------------------------
void __fastcall HeroPopup::onHeroItemSelected(__int64 a1, __int64 a2)
{
  HeroPopup::heroSelected(a1, *(a2 + 344), 0);
}

//----- (00000000002C1DA4) ----------------------------------------------------
// Alternative name is '_ZN9HeroPopupC1Eb'
void __fastcall HeroPopup::HeroPopup(__int64 a1, char a2)
{
  float v4; // s1
  __int64 *Instance; // x23
  _QWORD *v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x19
  _QWORD *v10; // x20
  UnbotifyTitan *v11; // x0
  int v12; // [xsp+0h] [xbp-B0h]
  _QWORD v13[2]; // [xsp+8h] [xbp-A8h] BYREF
  int v14[4]; // [xsp+18h] [xbp-98h] BYREF
  _DWORD v15[4]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v16[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v17[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v18[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+68h] [xbp-48h] BYREF
  __int64 v20; // [xsp+78h] [xbp-38h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v19, "sc/ui.sc");
  String::String(v18, "screen_area");
  String::String(v17, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8321);
  String::String(v16, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8321);
  String::String(v15, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8321);
  PopupBase::PopupBase(a1, v19, v18, 1, 0, v17, v16, v15);
  String::~String(v15);
  String::~String(v16);
  String::~String(v17);
  String::~String(v18);
  String::~String(v19);
  *a1 = off_D2AC18;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  *(a1 + 376) = 0;
  *(a1 + 400) = 0;
  *(a1 + 96) = &off_D2AE98;
  *(a1 + 336) = off_D2AEB8;
  *(a1 + 344) = 0;
  v4 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v4 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v4)) * 0.5);
  (*(*a1 + 584LL))(a1);
  *(*(a1 + 192) + 8LL) = 1;
  Instance = GUI::getInstance();
  String::String(v14, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8321);
  GUI::showHint(Instance, 0, 0, v14, 1);
  String::~String(v14);
  v6 = ___Znwm(0xE0u);
  HeroList::HeroList(v6, a1 + 336, *(a1 + 400));
  *(a1 + 344) = v6;
  PopupBase::addContent(a1, v6);
  HeroPopup::refresh(a1);
  v7 = (*(*a1 + 616LL))(a1);
  if ( v7 && (a2 & 1) != 0 )
    HeroList::scrollToHero(*(a1 + 344), v7);
  Sprite::getNumChildren(a1);
  String::format(v13, "Child count: %i", v12);
  String::~String(v13);
  v8 = HomeMode::getInstance();
  if ( LogicUnlockFreeSkinsCommand::canExecute(*(v8 + 48)) == 1 )
  {
    v9 = HomeMode::getInstance();
    v10 = ___Znwm(0x20u);
    LogicUnlockFreeSkinsCommand::LogicUnlockFreeSkinsCommand(v10);
    HomeMode::addCommand(v9, v10);
  }
  v11 = GameStateManager::getInstance();
  GameStateManager::setGameStateIdToTrack(v11, 9);
}
// 2C1FA8: variable 'v12' is possibly undefined
// D2AC18: using guessed type void (__fastcall *off_D2AC18[2])(HeroPopup *__hidden this);
// D2AE98: using guessed type __int64 (__fastcall *off_D2AE98)(GUIContainer *__hidden this);
// D2AEB8: using guessed type void (__fastcall *off_D2AEB8[2])(HeroPopup *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000003FC4F4) ----------------------------------------------------
__int64 HeroPopup::getGreenNotificationCount()
{
  __int64 PlayerAvatar; // x19
  __int64 Instance; // x0

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Instance = HomeMode::getInstance();
  return LogicLevelUpCommand::getUpgradeableHeroCount(*(Instance + 48), PlayerAvatar);
}

//----- (000000000042C6BC) ----------------------------------------------------
__int64 HeroPopup::getNotificationCount()
{
  __int64 Instance; // x0
  int UnseenHeroCount; // w19
  __int64 v2; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Instance = HomeMode::getInstance();
  UnseenHeroCount = LogicHeroSeenCommand::getUnseenHeroCount(*(Instance + 48), 2);
  v2 = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(v2 + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  return LogicDailyData::getTotalNewItemCount(PlayerData) + UnseenHeroCount;
}

//----- (00000000004477C0) ----------------------------------------------------
__int64 HeroPopup::getHeroItemMode()
{
  return 3;
}

//----- (0000000000509C98) ----------------------------------------------------
__int64 __fastcall HeroPopup::update(__int64 a1, long double a2)
{
  __int64 result; // x0

  PopupBase::update(a1, *&a2);
  result = *(a1 + 344);
  if ( result )
    return (*(*result + 360LL))(result, a2);
  return result;
}

//----- (000000000058F190) ----------------------------------------------------
// Alternative name is '_ZN9HeroPopupD1Ev'
double __fastcall HeroPopup::~HeroPopup(__int64 a1)
{
  __int64 Instance; // x0
  int v3; // w8
  __int64 i; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  void *v9; // x0

  *a1 = off_D2AC18;
  *(a1 + 96) = &off_D2AE98;
  *(a1 + 336) = off_D2AEB8;
  if ( *(SessionStatics::sm_pInstance + 16) == -1 )
  {
    Instance = HomeMode::getInstance();
    *(HomeMode::getHomeScreen(Instance) + 456) = 1;
  }
  v3 = *(a1 + 396);
  if ( v3 >= 1 )
  {
    for ( i = 0; i < v3; ++i )
    {
      v5 = *(*(a1 + 384) + 8 * i);
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v3 = *(a1 + 396);
      }
    }
  }
  v6 = *(a1 + 344);
  *(a1 + 396) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 352);
  *(a1 + 344) = 0;
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = *(a1 + 360);
  *(a1 + 352) = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  *(a1 + 376) = 0;
  *(a1 + 400) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 368) = 0;
  *(a1 + 360) = 0;
  v9 = *(a1 + 384);
  if ( v9 )
    ___ZdaPv(v9);
  *(a1 + 384) = 0;
  *(a1 + 392) = 0;
  return PopupBase::~PopupBase(a1);
}
// D2AC18: using guessed type void (__fastcall *off_D2AC18[2])(HeroPopup *__hidden this);
// D2AE98: using guessed type __int64 (__fastcall *off_D2AE98)(GUIContainer *__hidden this);
// D2AEB8: using guessed type void (__fastcall *off_D2AEB8[2])(HeroPopup *__hidden this);
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;

//----- (00000000005975D8) ----------------------------------------------------
__int64 __fastcall HeroPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000005CF6CC) ----------------------------------------------------
void __fastcall HeroPopup::heroSelected(__int64 a1, __int64 a2, __int64 Skin)
{
  int IndexFor; // w19
  char v6; // w1
  __int64 Instance; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v13; // x21
  __int64 v14; // x0

  if ( BattleEndPopup::QUICK_BATTLE_END_POPUP_HACK )
  {
    IndexFor = HeroList::getIndexFor(*(a1 + 344), a2);
    v6 = HeroList::getQuestFilterOn(*(a1 + 344)) & 1;
    BattleEndPopup::displayHack(IndexFor, v6);
  }
  else
  {
    Instance = GUI::getInstance();
    if ( !GUI::getTopPopup(Instance) || (v9 = GUI::getInstance(), GUI::getTopPopup(v9) == a1) )
    {
      v10 = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(v10 + 48));
      PlayerData = LogicClientHome::getPlayerData(Home);
      *(a1 + 376) = a2;
      if ( !Skin )
        Skin = LogicDailyData::getSkin(PlayerData, a2);
      v13 = ___Znwm(0x360u);
      EntryInfo::EntryInfo(v13, a2, Skin);
      v14 = GUI::getInstance();
      GUI::showPopup(v14, v13, 0, 0, 0);
      EntryInfo::setPlaySelectionSound(v13);
    }
  }
}

//----- (00000000005D4A88) ----------------------------------------------------
void __fastcall HeroPopup::refresh(_QWORD *a1)
{
  _QWORD *v2; // x0
  __int64 Instance; // x0
  __int64 v4; // x0
  __int64 PopupByType; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 PlayerAvatar; // x0
  __int64 v9; // x0
  __int64 MovieClipByName; // x0
  __int64 v11; // x19
  _BYTE *TextFieldByName; // x21
  __int64 v13; // x0
  float v14; // s8
  __int64 v15; // x24
  char *v16; // x1
  long double v17; // q0
  _BYTE *v18; // x24
  void *String; // x20
  float v20; // s9
  long double TextWidth; // q0
  int v22; // [xsp+0h] [xbp-F0h]
  int v23; // [xsp+0h] [xbp-F0h]
  _QWORD v24[2]; // [xsp+8h] [xbp-E8h] BYREF
  _BYTE v25[16]; // [xsp+18h] [xbp-D8h] BYREF
  _QWORD v26[2]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v27[16]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v28[16]; // [xsp+48h] [xbp-A8h] BYREF
  _BYTE v29[16]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v30[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v31[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v32[16]; // [xsp+88h] [xbp-68h] BYREF
  __int64 v33; // [xsp+98h] [xbp-58h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[43];
  if ( v2 )
    HeroList::refresh(v2);
  Instance = GUI::getInstance();
  if ( GUI::getPopupByType(Instance, 35) )
  {
    v4 = GUI::getInstance();
    PopupByType = GUI::getPopupByType(v4, 35);
    EntryInfo::refresh(PopupByType);
    v6 = GUI::getInstance();
    v7 = GUI::getPopupByType(v6, 35);
    MovieClipHelper::autoAdjustChildTexts(v7, 1, 0, 1);
  }
  if ( a1[26] )
  {
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    LogicDataTables::getHeroCount(PlayerAvatar);
    v9 = HomeMode::getInstance();
    LogicDataTables::getTotalHeroCountForAvatar(*(v9 + 48));
    MovieClipByName = MovieClip::getMovieClipByName(a1[26], "header_brawlers");
    *(MovieClipByName + 8) = 1;
    v11 = MovieClipByName;
    *(a1[26] + 64LL) = 1;
    *(MovieClipByName + 64) = 1;
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "title_brawlers_txt");
    if ( a1[45] )
    {
      v13 = a1[44];
      if ( v13 )
      {
LABEL_8:
        v14 = 0.0;
        goto LABEL_14;
      }
    }
    else
    {
      String::String(v32, "button_quests");
      a1[45] = DropGUIContainer::addGameButton(a1, v11, v32);
      String::~String(v32);
      v15 = MovieClip::getMovieClipByName(*(a1[45] + 96LL), "state");
      if ( (HeroList::getQuestFilterOn(a1[43]) & 1) != 0 )
        v16 = "enable";
      else
        v16 = "disable";
      MovieClip::gotoAndStop(v15, v16);
      v13 = a1[44];
      if ( v13 )
        goto LABEL_8;
    }
    String::String(v31, "button_sorting");
    a1[44] = DropGUIContainer::addGameButton(a1, v11, v31);
    String::~String(v31);
    v17 = (*(*TextFieldByName + 88LL))(TextFieldByName);
    v13 = a1[44];
    v14 = *&v17;
LABEL_14:
    CustomButton::setButtonListener(v13, (a1 + 12));
    v18 = a1[44];
    v18[64] = 1;
    HeroList::getSortText(a1[43], v30);
    (*(*v18 + 368LL))(v18, v30, 1);
    String::~String(v30);
    TextFieldByName[78] = 1;
    String = StringTable::getString("TID_HERO_LIST_LABEL_NEW");
    String::String(v27, "<COUNT>");
    String::format(v26, "%i", v22);
    String::replace(String, v27, v26, v28);
    String::String(v25, "<TOTAL>");
    String::format(v24, "%i", v23);
    String::replace(v28, v25, v24, v29);
    TextField::setText(TextFieldByName, v29);
    String::~String(v29);
    String::~String(v24);
    String::~String(v25);
    String::~String(v28);
    String::~String(v26);
    String::~String(v27);
    if ( v14 > 0.0 )
    {
      v20 = DisplayObject::getX(v11);
      TextWidth = TextField::getTextWidth(TextFieldByName);
      DisplayObject::setX(v11, v20 + ((*&TextWidth - v14) * 0.5));
    }
  }
}
// 5D4CB4: variable 'v22' is possibly undefined
// 5D4CE8: variable 'v23' is possibly undefined

//----- (00000000006098AC) ----------------------------------------------------
void __fastcall HeroPopup::heroStateChanged(__int64 a1)
{
  _QWORD *v1; // x0

  v1 = *(a1 + 344);
  if ( v1 )
    HeroList::refresh(v1);
}

//----- (00000000006257D0) ----------------------------------------------------
void __fastcall HeroPopup::goBackToList(__int64 a1)
{
  _QWORD *v2; // x20

  HeroPopup::deleteAllPages(a1);
  v2 = ___Znwm(0xE0u);
  HeroList::HeroList(v2, a1 + 336, *(a1 + 400));
  *(a1 + 344) = v2;
  PopupBase::addContent(a1, v2);
}

//----- (00000000007124CC) ----------------------------------------------------
__int64 __fastcall HeroPopup::toggleSorting(__int64 *a1, char a2)
{
  __int64 result; // x0
  __int64 v4; // x20
  __int64 MovieClipByName; // x0
  __int64 v6; // x8
  __int64 v7; // x19
  char *v8; // x1
  _BYTE v9[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v10; // [xsp+18h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = a1[43];
  if ( result )
  {
    HeroList::toggleSorting(result, a2 & 1);
    v4 = a1[44];
    HeroList::getSortText(a1[43], v9);
    (*(*v4 + 368LL))(v4, v9, 1);
    String::~String(v9);
    MovieClipByName = MovieClip::getMovieClipByName(*(a1[45] + 96), "state");
    v6 = a1[43];
    v7 = MovieClipByName;
    if ( (HeroList::getQuestFilterOn(v6) & 1) != 0 )
      v8 = "enable";
    else
      v8 = "disable";
    return MovieClip::gotoAndStop(v7, v8);
  }
  return result;
}

//----- (000000000073B444) ----------------------------------------------------
__int64 HeroPopup::isEnabled()
{
  return 1;
}

//----- (000000000074E090) ----------------------------------------------------
__int64 __fastcall HeroPopup::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  if ( HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(Instance, 0);
  }
  return PopupBase::touchPressed(a1, a2);
}

//----- (0000000000759FCC) ----------------------------------------------------
void __fastcall HeroPopup::deleteAllPages(__int64 a1)
{
  __int64 v1; // x20
  int v3; // s0
  int v4; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v1 = *(a1 + 344);
  if ( v1 )
  {
    HeroList::getScrollPos(*(a1 + 344));
    v1 = *(a1 + 344);
    *(a1 + 400) = v3;
  }
  if ( v1 )
  {
    Sprite::removeChild(a1, v1);
    *(v1 + 8) = 0;
    v4 = *(a1 + 396);
    if ( v4 != *(a1 + 392) || (2 * v4 ? (v5 = 2 * v4) : (v5 = 5), v4 >= v5) )
    {
LABEL_25:
      v24 = *(a1 + 384);
      *(a1 + 396) = v4 + 1;
      *(v24 + 8LL * v4) = v1;
      goto LABEL_26;
    }
    if ( v5 >> 61 )
      v6 = -1;
    else
      v6 = 8LL * v5;
    v7 = ___Znam(v6);
    v8 = *(a1 + 384);
    v9 = (v4 - 1);
    v10 = v7;
    if ( v4 < 1 )
    {
LABEL_22:
      if ( v8 )
      {
        ___ZdaPv(v8);
        v4 = *(a1 + 396);
      }
      *(a1 + 384) = v10;
      *(a1 + 392) = v5;
      goto LABEL_25;
    }
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v4, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v4 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_21;
      }
    }
    else
    {
      v12 = v4;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_21:
    v8 = *(a1 + 384);
    goto LABEL_22;
  }
LABEL_26:
  *(a1 + 344) = 0;
}
// 759FF8: variable 'v3' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007685A8) ----------------------------------------------------
void HeroPopup::onHeroHappy()
{
  __int64 Instance; // x0
  __int64 v1; // x0
  __int64 PopupByType; // x0

  Instance = GUI::getInstance();
  if ( GUI::getPopupByType(Instance, 35) )
  {
    v1 = GUI::getInstance();
    PopupByType = GUI::getPopupByType(v1, 35);
    EntryInfo::onHeroHappy(PopupByType);
  }
}

//----- (00000000007CC260) ----------------------------------------------------
__int64 HeroPopup::getCharacterToShowSelected()
{
  __int64 Instance; // x0
  __int64 Home; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  return *(LogicClientHome::getPlayerData(Home) + 288);
}

//----- (00000000008713E0) ----------------------------------------------------
void __fastcall HeroPopup::heroLeveledUp(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  __int64 PopupByType; // x0
  _QWORD *v5; // x0

  Instance = GUI::getInstance();
  if ( GUI::getPopupByType(Instance, 35) )
  {
    v3 = GUI::getInstance();
    PopupByType = GUI::getPopupByType(v3, 35);
    EntryInfo::heroLeveledUp(PopupByType);
  }
  v5 = *(a1 + 344);
  if ( v5 )
    HeroList::refresh(v5);
}

//----- (00000000008D8C80) ----------------------------------------------------
void __fastcall HeroPopup::deletePage(__int64 a1, __int64 a2)
{
  int v4; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  if ( a2 )
  {
    Sprite::removeChild(a1, a2);
    *(a2 + 8) = 0;
    v4 = *(a1 + 396);
    if ( v4 != *(a1 + 392) )
      goto LABEL_23;
    v5 = 2 * v4 ? 2 * v4 : 5;
    if ( v4 >= v5 )
      goto LABEL_23;
    if ( v5 >> 61 )
      v6 = -1;
    else
      v6 = 8LL * v5;
    v7 = ___Znam(v6);
    v8 = *(a1 + 384);
    v9 = (v4 - 1);
    v10 = v7;
    if ( v4 < 1 )
    {
LABEL_20:
      if ( v8 )
      {
        ___ZdaPv(v8);
        v4 = *(a1 + 396);
      }
      *(a1 + 384) = v10;
      *(a1 + 392) = v5;
LABEL_23:
      v24 = *(a1 + 384);
      *(a1 + 396) = v4 + 1;
      *(v24 + 8LL * v4) = a2;
      return;
    }
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v4, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v4 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_19;
      }
    }
    else
    {
      v12 = v4;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_19:
    v8 = *(a1 + 384);
    goto LABEL_20;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000910754) ----------------------------------------------------
HeroList *__fastcall HeroPopup::closeCustomPopovers(__int64 a1)
{
  HeroList *result; // x0

  result = *(a1 + 344);
  if ( result )
    return HeroList::closeCustomPopups(result);
  return result;
}
// 8E210C: using guessed type _QWORD HeroList::closeCustomPopups(HeroList *__hidden this);

//----- (000000000097465C) ----------------------------------------------------
__int64 HeroPopup::getEntryInfo()
{
  __int64 Instance; // x0

  Instance = GUI::getInstance();
  return GUI::getPopupByType(Instance, 35);
}

//----- (0000000000A4FC14) ----------------------------------------------------
__int64 HeroPopup::getPopupType()
{
  return 56;
}
