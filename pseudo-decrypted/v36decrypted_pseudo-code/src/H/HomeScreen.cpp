//
// Group: HomeScreen
// Total functions: 147
//

//----- (000000000018B4D8) ----------------------------------------------------
_QWORD *__fastcall HomeScreen::vanityItemChanged(__int64 a1, __int64 a2)
{
  _QWORD *result; // x0
  __int64 Instance; // x0
  __int64 *PopupByType; // x0
  __int64 v5; // x0

  if ( !a2 || (result = LogicData::getDataType(a2), result == 52) )
  {
    Instance = GUI::getInstance();
    PopupByType = GUI::getPopupByType(Instance, 35);
    if ( PopupByType )
      EntryInfo::refreshEmotes(PopupByType);
    v5 = GUI::getInstance();
    result = GUI::getPopupByType(v5, 99);
    if ( result )
      return EmotesPopup::refreshEmotes(result);
  }
  return result;
}

//----- (000000000018FDAC) ----------------------------------------------------
void __fastcall HomeScreen::joinClanFromDeeplink(
        _DWORD *a1,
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
  __int64 PlayerAvatar; // x0
  __int64 Instance; // x19
  void *String; // x1
  int32x2_t v44; // d1
  __int64 v45; // x0
  __int64 v46; // x21
  __int64 v47; // x21
  _DWORD *MyAllianceId; // x0
  bool v49; // w22
  __int64 v50; // x21
  _QWORD *v51; // x21
  _QWORD *v52; // x0
  __int64 v53; // x20
  __int64 v54; // x2
  __int64 v55; // x3
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  ConfirmChangeClanPopup *v60; // x22
  LogicLong *v61; // x20
  String *v62; // x23

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( LogicClientAvatar::isTutorialState(PlayerAvatar) )
  {
    Instance = GUI::getInstance();
    String = StringTable::getString("TID_CLAN_JOIN_FAILED_IN_TUTORIAL");
    v45 = Instance;
LABEL_3:
    GUI::showCenteredFloaterText(v45, String, -1, 0.0, v44);
    return;
  }
  v46 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v46 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v46);
    AllianceManager::sm_pInstance = v46;
  }
  if ( (AllianceManager::isInAlliance(v46) & 1) != 0 )
  {
    v47 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v47 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v47);
      AllianceManager::sm_pInstance = v47;
    }
    MyAllianceId = AllianceManager::getMyAllianceId(v47);
    v49 = LogicLong::equals(MyAllianceId, a1);
    v50 = GUI::getInstance();
    if ( v49 )
    {
      String = StringTable::getString("TID_CLAN_JOIN_FAILED_ALREADY_IN_THIS_CLAN");
      v45 = v50;
      goto LABEL_3;
    }
    v60 = ___Znwm(0x188u);
    v61 = LogicLong::clone(a1);
    v62 = ___Znwm(0x10u);
    String::String(v62, a2);
    ConfirmChangeClanPopup::ConfirmChangeClanPopup(v60, v61, v62);
    GUI::showPopup(v50, v60, 1, 0, 1);
  }
  else
  {
    v51 = ___Znwm(0x98u);
    JoinAllianceUsingTokenMessage::JoinAllianceUsingTokenMessage(v51);
    v52 = LogicLong::clone(a1);
    JoinAllianceUsingTokenMessage::setAllianceId(v51, v52);
    v53 = ___Znwm(0x10u);
    String::String(v53, a2);
    JoinAllianceUsingTokenMessage::setToken(v51, v53);
    MessageManager::sendMessage(
      MessageManager::sm_pInstance,
      v51,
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
  }
}
// 18FE0C: variable 'v44' is possibly undefined
// 18FEF8: variable 'v54' is possibly undefined
// 18FEF8: variable 'v55' is possibly undefined
// 18FEF8: variable 'v56' is possibly undefined
// 18FEF8: variable 'v57' is possibly undefined
// 18FEF8: variable 'v58' is possibly undefined
// 18FEF8: variable 'v59' is possibly undefined
// 3627DC: using guessed type ConfirmChangeClanPopup *ConfirmChangeClanPopup::ConfirmChangeClanPopup(ConfirmChangeClanPopup *__hidden this, LogicLong *, String *);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000001922BC) ----------------------------------------------------
__int64 __fastcall HomeScreen::playEventCollectAnimation(__int64 a1, int a2, int a3)
{
  return HomePage::playEventCollectAnimation(*(a1 + 344), a2, a3);
}

//----- (0000000000199194) ----------------------------------------------------
void HomeScreen::destructStatics()
{
  void *v0; // x19
  void *v1; // x19
  void *v2; // x19
  void *v3; // x19
  void *v4; // x19
  void *v5; // x19
  void *v6; // x19
  void *v7; // x19
  void *v8; // x19

  HomeScreen::sm_openDeepLinkPage = 0;
  if ( HomeScreen::sm_pOpenDeeplinkPendingFriendAddId )
    ___ZdlPv(HomeScreen::sm_pOpenDeeplinkPendingFriendAddId);
  v0 = HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken;
  HomeScreen::sm_pOpenDeeplinkPendingFriendAddId = 0;
  if ( HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken )
  {
    String::~String(HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken);
    ___ZdlPv(v0);
  }
  HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken = 0;
  if ( HomeScreen::sm_pOpenDeeplinkPendingJoinClanId )
    ___ZdlPv(HomeScreen::sm_pOpenDeeplinkPendingJoinClanId);
  v1 = HomeScreen::sm_pOpenDeeplinkPendingJoinClanToken;
  HomeScreen::sm_pOpenDeeplinkPendingJoinClanId = 0;
  if ( HomeScreen::sm_pOpenDeeplinkPendingJoinClanToken )
  {
    String::~String(HomeScreen::sm_pOpenDeeplinkPendingJoinClanToken);
    ___ZdlPv(v1);
  }
  v2 = str_12025C0;
  HomeScreen::sm_pOpenDeeplinkPendingJoinClanToken = 0;
  if ( str_12025C0 )
  {
    String::~String(str_12025C0);
    ___ZdlPv(v2);
  }
  v3 = HomeScreen::sm_pOpenDeeplinkSupportCreatorCode;
  str_12025C0 = 0;
  if ( HomeScreen::sm_pOpenDeeplinkSupportCreatorCode )
  {
    String::~String(HomeScreen::sm_pOpenDeeplinkSupportCreatorCode);
    ___ZdlPv(v3);
  }
  v4 = HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom;
  HomeScreen::sm_pOpenDeeplinkSupportCreatorCode = 0;
  if ( HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom )
  {
    String::~String(HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom);
    ___ZdlPv(v4);
  }
  v5 = HomeScreen::sm_pDeeplinkURL;
  HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom = 0;
  if ( HomeScreen::sm_pDeeplinkURL )
  {
    String::~String(HomeScreen::sm_pDeeplinkURL);
    ___ZdlPv(v5);
  }
  v6 = HomeScreen::sm_pStartReplayId;
  HomeScreen::sm_pDeeplinkURL = 0;
  if ( HomeScreen::sm_pStartReplayId )
  {
    String::~String(HomeScreen::sm_pStartReplayId);
    ___ZdlPv(v6);
  }
  v7 = HomeScreen::sm_pDeeplinkDataName;
  HomeScreen::sm_pStartReplayId = 0;
  if ( HomeScreen::sm_pDeeplinkDataName )
  {
    String::~String(HomeScreen::sm_pDeeplinkDataName);
    ___ZdlPv(v7);
  }
  v8 = HomeScreen::sm_pStartBrawlTvId;
  HomeScreen::sm_pDeeplinkDataName = 0;
  if ( HomeScreen::sm_pStartBrawlTvId )
  {
    String::~String(HomeScreen::sm_pStartBrawlTvId);
    ___ZdlPv(v8);
  }
  HomeScreen::sm_pStartBrawlTvId = 0;
  HomeScreen::sm_deeplinkOpenedInternally = 0;
}
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A6E4: using guessed type int HomeScreen::sm_openDeepLinkPage;
// 11EE750: using guessed type __int64 HomeScreen::sm_pDeeplinkDataName;
// 11F08E8: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken;
// 11F2CC8: using guessed type __int64 HomeScreen::sm_pStartReplayId;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3680: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkPendingJoinClanId;
// 11F71A0: using guessed type char HomeScreen::sm_deeplinkOpenedInternally;
// 11F7348: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkPendingJoinClanToken;
// 11F8188: using guessed type __int64 HomeScreen::sm_pStartBrawlTvId;
// 11FBBB0: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkSupportCreatorCode;
// 11FBDB0: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom;
// 11FD7C8: using guessed type __int64 HomeScreen::sm_pDeeplinkURL;
// 12025C0: using guessed type __int64 str_12025C0;
// 120AC30: using guessed type void *HomeScreen::sm_pOpenDeeplinkPendingFriendAddId;

//----- (000000000019BBC8) ----------------------------------------------------
__int64 __fastcall HomeScreen::matchmakeCancelled(__int64 a1)
{
  HomePage *v2; // x0

  v2 = *(a1 + 344);
  *(a1 + 442) = 1;
  if ( v2 )
    *(v2 + 8) = 1;
  return HomePage::goBack(v2);
}
// 329F80: using guessed type _QWORD HomePage::goBack(HomePage *__hidden this);

//----- (000000000019EFD4) ----------------------------------------------------
// Alternative name is '_ZN10HomeScreenC1EP8HomeMode'
bool __fastcall HomeScreen::HomeScreen(__int64 a1, __int64 a2)
{
  _BOOL8 result; // x0

  GameScreen::GameScreen(a1, a2, 0, 0);
  *a1 = off_D40E00;
  *(a1 + 388) = 0;
  *(a1 + 392) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 328) = &off_D41130;
  *(a1 + 336) = 0;
  *(a1 + 375) = 0;
  *(a1 + 400) = -1;
  *(a1 + 424) = -1;
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  *(a1 + 383) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 428) = 0;
  *(a1 + 434) = 0;
  *(a1 + 442) = 1;
  *(a1 + 444) = 0;
  *(a1 + 456) = 0;
  *(a1 + 448) = 0;
  *(a1 + 457) = 1;
  result = Settings::isPvpSeen();
  *(a1 + 384) = result;
  return result;
}
// D40E00: using guessed type void (__fastcall *off_D40E00[2])(HomeScreen *__hidden this);
// D41130: using guessed type __int64 (__fastcall *off_D41130)(HomeScreen *__hidden this);
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (00000000001A167C) ----------------------------------------------------
void HomeScreen::refreshInbox()
{
  __int64 Instance; // x0
  __int64 PopupByType; // x0

  Instance = GUI::getInstance();
  PopupByType = GUI::getPopupByType(Instance, 55);
  if ( PopupByType )
    InboxPopup::refresh(PopupByType, 0);
}

//----- (00000000001A218C) ----------------------------------------------------
__int64 __fastcall HomeScreen::displayFriendlyGameRoom(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 344);
  if ( result )
    return HomePage::displayFriendlyGameRoom();
  return result;
}
// 8FD610: using guessed type __int64 HomePage::displayFriendlyGameRoom(void);

//----- (00000000001B265C) ----------------------------------------------------
__int64 HomeScreen::startControlTutorial()
{
  __int64 result; // x0

  result = MessageManager::sm_pInstance;
  *(MessageManager::sm_pInstance + 369) = 1;
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000001B4598) ----------------------------------------------------
__int64 __fastcall HomeScreen::playerNameColorChanged(__int64 a1)
{
  __int64 Instance; // x0
  __int64 TopPopup; // x0
  __int64 v4; // x0
  __int64 result; // x0

  Instance = GUI::getInstance();
  TopPopup = GUI::getTopPopup(Instance);
  if ( TopPopup )
    PlayerNameColorPopup::playerNameColorChanged(TopPopup);
  v4 = *(a1 + 344);
  if ( v4 )
    HomePage::refreshPlayerName(v4);
  result = AllianceManager::getPopup();
  if ( result )
    return AlliancePopup::notify(result, 2u);
  return result;
}

//----- (00000000001CE978) ----------------------------------------------------
void __fastcall HomeScreen::gotoPage(__int64 a1, int a2)
{
  __int64 Instance; // x0
  __int64 v4; // x0
  ClanPopup *v5; // x19
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 Home; // x0
  __int64 v9; // x19
  int v10; // w21
  int TrophiesToUnlockQuests; // w0
  int v12; // w23
  int v13; // w19
  char *v14; // x0
  void *String; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x0
  char v21; // w4
  __int64 v22; // x1
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 PopupByType; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  int v31; // w0
  __int64 v32; // x0
  int v33; // [xsp+0h] [xbp-90h]
  _QWORD v34[2]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v35[16]; // [xsp+18h] [xbp-78h] BYREF
  int v36[4]; // [xsp+28h] [xbp-68h] BYREF
  int v37[4]; // [xsp+38h] [xbp-58h] BYREF
  _DWORD v38[4]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v39; // [xsp+58h] [xbp-38h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  if ( GUI::getInstance() )
  {
    switch ( a2 )
    {
      case 1:
        HomeScreen::openShop();
        break;
      case 2:
        v17 = GUI::getInstance();
        if ( !GUI::getNewsPage(v17) )
        {
          String::String(v38, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
          v18 = NewsPage::create(0, v38, 0);
          String::~String(v38);
          v19 = GUI::getInstance();
          GUI::closeAllPopups(v19);
          v20 = GUI::getInstance();
          v21 = 1;
          v22 = v18;
          goto LABEL_22;
        }
        break;
      case 5:
        v4 = GUI::getInstance();
        if ( !GUI::getClanPopup(v4) )
        {
          v5 = ___Znwm(0x160u);
          ClanPopup::ClanPopup(v5);
          goto LABEL_21;
        }
        break;
      case 7:
        v23 = GUI::getInstance();
        if ( !GUI::getFriendsPopup(v23) )
        {
          v5 = ___Znwm(0x158u);
          FriendsPopup::FriendsPopup(v5);
          goto LABEL_21;
        }
        break;
      case 10:
        v24 = GUI::getInstance();
        PopupByType = GUI::getPopupByType(v24, 98);
        if ( !PopupByType || *(PopupByType + 648) )
        {
          v5 = ___Znwm(0x2C0u);
          PlayerData = HomeMode::getPlayerData();
          CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
          BrawlPassPopup::BrawlPassPopup(v5, CurrentBrawlPassSeason);
          goto LABEL_21;
        }
        break;
      case 11:
        v6 = *(HomeMode::getInstance() + 48);
        v7 = *(v6 + 88);
        Home = LogicHomeMode::getHome(v6);
        v9 = LogicClientHome::getPlayerData(Home);
        v10 = *(v9 + 20) - 2;
        TrophiesToUnlockQuests = LogicGoals::getTrophiesToUnlockQuests(v7);
        v12 = *(v9 + 12);
        v13 = TrophiesToUnlockQuests;
        if ( (LogicGoals::areQuestsLocked(v7, v10) & 1) != 0 )
        {
          if ( v12 >= v13 )
            v14 = "TID_BRAWL_PASS_QUESTS_UNCLAIMED_FLOATER";
          else
            v14 = "TID_BRAWL_PASS_QUESTS_INFO_LOCKED";
          String = StringTable::getString(v14);
          String::String(v37, String);
          String::String(v35, "<TROPHIES>");
          String::format(v34, "%i", v33);
          String::replace(v37, v35, v34, v36);
          String::operator=(v37, v36);
          String::~String(v36);
          String::~String(v34);
          String::~String(v35);
          v16 = GUI::getInstance();
          GUI::showFloaterTextAtDefaultPos(v16, v37, -1, 0.0);
          String::~String(v37);
        }
        else
        {
          v28 = GUI::getInstance();
          v29 = GUI::getPopupByType(v28, 98);
          if ( !v29 || *(v29 + 648) != 1 )
          {
            v5 = ___Znwm(0x2C0u);
            v30 = HomeMode::getPlayerData();
            v31 = LogicDailyData::getCurrentBrawlPassSeason(v30);
            BrawlPassPopup::BrawlPassPopup(v5, v31);
            BrawlPassPopup::displayQuests(v5);
LABEL_21:
            v32 = GUI::getInstance();
            GUI::closeAllPopups(v32);
            v20 = GUI::getInstance();
            v22 = v5;
            v21 = 0;
LABEL_22:
            GUI::showPopup(v20, v22, 0, 0, v21);
          }
        }
        break;
      default:
        return;
    }
  }
}
// 1CEA94: variable 'v33' is possibly undefined

//----- (0000000000213DE4) ----------------------------------------------------
void __fastcall HomeScreen::brawlPassPremiumUnlocked(_QWORD *a1)
{
  __int64 Instance; // x0
  __int64 PopupByType; // x0
  __int64 v4; // x0

  (*(*a1 + 608LL))(a1);
  Instance = GUI::getInstance();
  PopupByType = GUI::getPopupByType(Instance, 98);
  if ( PopupByType )
    BrawlPassPopup::brawlPassPremiumUnlocked(PopupByType);
  v4 = a1[43];
  if ( v4 )
    HomePage::refreshPlayerName(v4);
}

//----- (000000000023D348) ----------------------------------------------------
__int64 HomeScreen::getHomeMode()
{
  __int64 result; // x0

  result = HomeMode::getInstance();
  if ( result )
    return *(HomeMode::getInstance() + 48);
  return result;
}

//----- (000000000023E8EC) ----------------------------------------------------
void __fastcall HomeScreen::rankUpRewardClaimed(__int64 a1, int a2, _DWORD *a3, int a4)
{
  __int64 Instance; // x0
  __int64 PopupByType; // x20
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 *v12; // x25
  __int64 v13; // x24
  __int64 v14; // x25
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 *v23; // x23
  __int64 v24; // x22
  __int64 *v25; // x23
  __int64 v26; // x26
  __int64 v27; // x23
  __int64 v28; // x24
  __int64 v29; // x25
  _BYTE *v30; // x0
  __int64 v31; // x23
  __int64 v32; // x22
  __int64 v33; // x0
  __int64 v34; // x23
  __int64 v35; // x25
  __int64 v36; // x24
  __int64 v37; // x25
  _BYTE v38[16]; // [xsp+18h] [xbp-D8h] BYREF
  _BYTE v39[16]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v40[16]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v41[16]; // [xsp+48h] [xbp-A8h] BYREF
  _BYTE v42[16]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v43[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v44[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v45[16]; // [xsp+88h] [xbp-68h] BYREF
  __int64 v46; // [xsp+98h] [xbp-58h]

  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = GUI::getInstance();
  PopupByType = GUI::getPopupByType(Instance, 31);
  v10 = GUI::getInstance();
  v11 = GUI::getPopupByType(v10, 98);
  if ( !(PopupByType | v11) )
    goto LABEL_13;
  v12 = TeamManager::sm_pInstance;
  v13 = v11;
  if ( TeamManager::sm_pInstance )
  {
    if ( !a3 )
      goto LABEL_9;
  }
  else
  {
    v12 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v12);
    TeamManager::sm_pInstance = v12;
    if ( !a3 )
    {
LABEL_9:
      if ( PopupByType )
        RankPopup::refresh(PopupByType, 0);
      if ( v13 )
        BrawlPassPopup::rankUpRewardClaimed(v13, a2, a3, a4);
      goto LABEL_13;
    }
  }
  if ( *a3 != 13 )
    goto LABEL_9;
  v14 = *v12;
  if ( v14 )
  {
    if ( *v14 == 1 )
      goto LABEL_9;
  }
  if ( PopupByType )
    (*(*PopupByType + 392LL))(PopupByType);
  if ( v13 )
    (*(*v13 + 392LL))(v13);
  v22 = *(a1 + 344);
  if ( v22 )
  {
    HomePage::refreshEventList(v22);
    HomePage::setSlotUnlockPending(*(a1 + 344), a3[4]);
    if ( !v14 )
    {
      v31 = ___Znwm(0x248u);
      v32 = *(*(a1 + 344) + 560LL);
      String::String(v39, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
      String::String(v38, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
      SelectLocationPopup::SelectLocationPopup(v31, 0, v32, 0, 2, 0, 0, v39, v38, -1);
      String::~String(v38);
      String::~String(v39);
      SelectLocationPopup::highlightSlot(v31, a3[4]);
      v33 = GUI::getInstance();
      GUI::showPopup(v33, v31, 0, 0, 0);
      v15 = *(a1 + 344);
      if ( !v15 )
        goto LABEL_15;
      goto LABEL_14;
    }
    v23 = TeamManager::sm_pInstance;
    v24 = *(v14 + 88);
    if ( !TeamManager::sm_pInstance )
    {
      v23 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v23);
      TeamManager::sm_pInstance = v23;
    }
    if ( (TeamManager::isPlayerCreator(v23) & 1) == 0 )
    {
      v34 = GUI::getInstance();
      v35 = ___Znwm(0x248u);
      v36 = *(*(a1 + 344) + 560LL);
      String::String(v41, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
      String::String(v40, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
      SelectLocationPopup::SelectLocationPopup(v35, 0, v36, v24, 2, 1u, 0, v41, v40, -1);
      GUI::showPopup(v34, v35, 0, 0, 0);
      String::~String(v40);
      v30 = v41;
      goto LABEL_38;
    }
    v25 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v25 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v25);
      TeamManager::sm_pInstance = v25;
    }
    if ( (TeamManager::isPlayerReady(v25) & 1) == 0 )
    {
      v26 = *(*(a1 + 344) + 560LL);
      v27 = GUI::getInstance();
      v28 = ___Znwm(0x248u);
      if ( v26 )
      {
        v29 = *(*(a1 + 344) + 560LL);
        String::String(v45, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
        String::String(v44, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
        SelectLocationPopup::SelectLocationPopup(v28, 0, v29, v24, 2, 1u, 1, v45, v44, -1);
        GUI::showPopup(v27, v28, 0, 0, 0);
        String::~String(v44);
        v30 = v45;
      }
      else
      {
        v37 = *(v14 + 40);
        String::String(v43, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
        String::String(v42, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
        SelectLocationPopup::SelectLocationPopup(v28, v37, 0, v24, 1, 1u, 1, v43, v42, -1);
        GUI::showPopup(v27, v28, 0, 0, 0);
        String::~String(v42);
        v30 = v43;
      }
LABEL_38:
      String::~String(v30);
      v15 = *(a1 + 344);
      if ( !v15 )
        goto LABEL_15;
      goto LABEL_14;
    }
  }
LABEL_13:
  v15 = *(a1 + 344);
  if ( v15 )
LABEL_14:
    HomePage::rankUpRewardClaimed(v15);
LABEL_15:
  if ( a3 && *a3 == 18 )
  {
    if ( PopupByType )
      (*(*PopupByType + 392LL))(PopupByType);
    v16 = ___Znwm(0x2C0u);
    v17 = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(v17 + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
    BrawlPassPopup::BrawlPassPopup(v16, CurrentBrawlPassSeason);
    BrawlPassPopup::displayQuests(v16);
    v21 = GUI::getInstance();
    GUI::showPopup(v21, v16, 0, 0, 1);
  }
}
// 3EEB70: using guessed type _QWORD HomePage::setSlotUnlockPending(HomePage *__hidden this, int);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (0000000000246290) ----------------------------------------------------
void HomeScreen::notEnoughDiamonds()
{
  void *String; // x19
  __int64 Instance; // x20
  float v2; // s1
  __int64 v3; // x19
  __int64 v4; // x0
  float v5[2]; // [xsp+8h] [xbp-18h] BYREF

  String = StringTable::getString("TID_NOT_ENOUGH_DIAMONDS");
  Instance = GUI::getInstance();
  v5[0] = GUI::getDefaultFloaterPos();
  v5[1] = v2;
  GUI::showFloaterTextAt(Instance, v5, String, -1, 0.0);
  v3 = ___Znwm(0x200u);
  QuestionPopUp::QuestionPopUp(v3, 12);
  v4 = GUI::getInstance();
  GUI::showPopup(v4, v3, 1, 0, 1);
}
// 2462BC: variable 'v2' is possibly undefined

//----- (000000000026091C) ----------------------------------------------------
void __fastcall HomeScreen::setTopHudToPopup(__int64 a1, char a2)
{
  __int64 MoneyHUD; // x19
  __int64 Instance; // x0
  __int64 Layer; // x0
  __int64 MovieClip; // x0

  MoneyHUD = HomePage::getMoneyHUD(*(a1 + 344));
  if ( (a2 & 1) != 0 )
  {
    Instance = GUI::getInstance();
    Layer = GUI::getLayer(Instance, 2u);
    Sprite::addChild(Layer, MoneyHUD);
  }
  else
  {
    MovieClip = GUIContainer::getMovieClip(*(a1 + 344));
    Sprite::addChildAt(MovieClip, MoneyHUD, *(a1 + 424));
  }
}

//----- (000000000026BE88) ----------------------------------------------------
__int64 HomeScreen::isPlayerAgeGated()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v7; // x0

  if ( HomeMode::getInstance()
    && *(HomeMode::getInstance() + 48)
    && (v0 = HomeMode::getInstance(), LogicHomeMode::getHome(*(v0 + 48)))
    && (v1 = HomeMode::getInstance(), v2 = LogicHomeMode::getHome(*(v1 + 48)), LogicClientHome::getPlayerData(v2)) )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    return (LogicDailyData::getIntValue(PlayerData, 15, 0) | 2) == 3;
  }
  else if ( GameMain::getInstance() )
  {
    v7 = GameMain::getInstance();
    return GameMain::shouldBeAgeGated(v7);
  }
  else
  {
    return 1;
  }
}

//----- (00000000002858B0) ----------------------------------------------------
__int64 __fastcall HomeScreen::getDebugCommandHero(__int64 a1, int a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v8; // x8

  if ( GUI::getInstance()
    && (v4 = GUI::getInstance(), GUI::getHeroPopup(v4))
    && (v5 = GUI::getInstance(), GUI::getHeroPopup(v5), HeroPopup::getEntryInfo()) )
  {
    Instance = GUI::getInstance();
    GUI::getHeroPopup(Instance);
    return *(HeroPopup::getEntryInfo() + 376);
  }
  else
  {
    v8 = *(a1 + 344);
    if ( v8 )
    {
      result = 0;
      if ( a2 != 51 && a2 != 72 )
        return *(v8 + 576);
    }
    else
    {
      return 0;
    }
  }
  return result;
}

//----- (0000000000288C5C) ----------------------------------------------------
__int64 HomeScreen::getAvatar()
{
  __int64 v0; // x0

  if ( HomeMode::getInstance() && (v0 = *(HomeMode::getInstance() + 48)) != 0 )
    return LogicHomeMode::getPlayerAvatar(v0);
  else
    return 0;
}

//----- (000000000028FA18) ----------------------------------------------------
__int64 __fastcall HomeScreen::setPagesVisible(__int64 result, char a2)
{
  *(result + 381) = a2 & 1;
  return result;
}

//----- (00000000002A2DA8) ----------------------------------------------------
float32x4_t *__fastcall HomeScreen::heroUpgradeMaterialPurchased(__int64 a1, int a2)
{
  __int64 Instance; // x0
  float32x4_t *result; // x0

  Instance = GUI::getInstance();
  result = GUI::getShopPopup(Instance);
  if ( result )
    return ShopPopup::heroUpgradeMaterialPurchased(result, a2);
  return result;
}

//----- (00000000002BD310) ----------------------------------------------------
float32x4_t *__fastcall HomeScreen::onBrawlPassProgressDonated(__int64 a1, int a2, int a3)
{
  float32x4_t *result; // x0

  result = *(a1 + 344);
  if ( result )
    return HomePage::onBrawlPassProgressDonated(result, a2, a3);
  return result;
}

//----- (00000000002BD5FC) ----------------------------------------------------
void __fastcall HomeScreen::displayLoadingIcon(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x21
  __int64 v5; // x0

  if ( !*(a1 + 416) )
  {
    if ( *(a1 + 408) )
    {
      v2 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v2);
      v3 = ___Znwm(0x10u);
      *v3 = off_D49330;
      *(v3 + 8) = 1065353216;
      SequencedExecution::add(v2, v3);
      v4 = *(a1 + 408);
      *(v4 + 8) = 0;
      v5 = ___Znwm(0x20u);
      *(v5 + 24) = 0;
      *(v5 + 16) = v4;
      *v5 = off_D53C90;
      *(v5 + 8) = 0x40000000;
      SequencedExecution::add(v2, v5);
      *(a1 + 416) = v2;
    }
  }
}
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D53C90: using guessed type void (__fastcall *off_D53C90[2])(FadeIn *__hidden this);

//----- (00000000002C628C) ----------------------------------------------------
__int64 HomeScreen::onNameChangeReceive()
{
  __int64 v0; // x19
  __int64 result; // x0

  v0 = MessageManager::sm_pInstance;
  result = xTimer::getNativeTime();
  *(v0 + 272) = result;
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000002CA6AC) ----------------------------------------------------
void __fastcall HomeScreen::refreshHeroesAndItems(__int64 a1)
{
  __int64 Instance; // x0
  _QWORD *HeroPopup; // x0
  HomePage *v4; // x0
  __int64 v5; // x0

  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    HeroPopup = GUI::getHeroPopup(Instance);
    if ( HeroPopup )
      HeroPopup::refresh(HeroPopup);
  }
  v4 = *(a1 + 344);
  if ( v4 )
  {
    HomePage::enableGatchaButton(v4);
    v5 = *(a1 + 344);
    if ( v5 )
      HomePage::refreshScore(v5, 0);
  }
}
// 1C0264: using guessed type _QWORD HomePage::enableGatchaButton(HomePage *__hidden this);

//----- (00000000002CF438) ----------------------------------------------------
void __fastcall HomeScreen::~HomeScreen(void *a1)
{
  HomeScreen::~HomeScreen(a1);
  ___ZdlPv(a1);
}

//----- (00000000002D22B0) ----------------------------------------------------
void __fastcall HomeScreen::presetSelectedEventForGameRoom(__int64 a1, int *a2)
{
  int v2; // w20
  int v3; // w24
  int GameModeVariation; // w22
  _DWORD *v7; // x23
  __int64 Location; // x0
  __int64 v9; // x0
  _QWORD *v10; // x23

  v3 = *a2;
  v2 = a2[1];
  GameModeVariation = EventData::getGameModeVariation(a2);
  if ( TeamManager::sm_pInstance )
  {
    v7 = *TeamManager::sm_pInstance;
    if ( !*TeamManager::sm_pInstance )
      goto LABEL_4;
    goto LABEL_3;
  }
  v10 = ___Znwm(0xB8u);
  TeamManager::TeamManager(v10);
  TeamManager::sm_pInstance = v10;
  v7 = *v10;
  if ( v7 )
  {
LABEL_3:
    v7[7] = v3;
    v7[8] = v2;
    v7[24] = GameModeVariation;
    Location = EventData::getLocation(a2);
    TeamEntry::setLocation(v7, Location);
    TeamEntry::setPlayerMap(v7, 0);
  }
LABEL_4:
  Settings::setLastPlayedEventSlot(Settings::sm_pInstance, v2);
  v9 = *(a1 + 344);
  if ( v9 )
    HomePage::refreshEventList(v9);
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (00000000002D89FC) ----------------------------------------------------
__int64 HomeScreen::getCurrentPageId()
{
  return 0;
}

//----- (00000000002D93A8) ----------------------------------------------------
__int64 __fastcall HomeScreen::getTargetIcon(__int64 a1, int a2)
{
  __int64 result; // x0
  __int64 v4; // x0
  int v5; // w1

  result = 0;
  switch ( a2 )
  {
    case 1:
    case 12:
      v4 = *(a1 + 344);
      v5 = 2;
      goto LABEL_7;
    case 2:
      v4 = *(a1 + 344);
      v5 = 3;
      goto LABEL_7;
    case 3:
    case 4:
      v4 = *(a1 + 344);
      v5 = 4;
      goto LABEL_7;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 13:
    case 14:
    case 15:
    case 17:
    case 18:
    case 19:
    case 20:
      return HomePage::getTargetIcon(*(a1 + 344), a2);
    case 16:
      v4 = *(a1 + 344);
      v5 = 5;
LABEL_7:
      result = *(HomePage::getResourceHUDItem(v4, v5) + 32);
      break;
    default:
      return result;
  }
  return result;
}

//----- (00000000002E1BC4) ----------------------------------------------------
__int64 __fastcall HomeScreen::hideLoadingIcon(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8

  result = *(a1 + 416);
  if ( result )
  {
    result = (*(*result + 8LL))(result);
    *(a1 + 416) = 0;
  }
  v3 = *(a1 + 408);
  if ( v3 )
    *(v3 + 8) = 0;
  return result;
}

//----- (0000000000325350) ----------------------------------------------------
void __fastcall HomeScreen::startBattleFromTeamScreen(__int64 a1, int a2, int a3)
{
  __int64 Instance; // x0
  __int64 v7; // x19
  float v8; // s1
  void *String; // x0
  __int64 v10; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v13; // x8
  _DWORD *v14; // x9
  char v15; // w8
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x8
  HomeMode *v20; // x0
  float v21[2]; // [xsp+8h] [xbp-18h] BYREF

  Instance = GameStateManager::getInstance();
  if ( (GameStateManager::isServerShuttingDown(Instance) & 1) != 0 )
  {
    if ( GUI::getInstance() )
    {
      v7 = GUI::getInstance();
      v21[0] = GUI::getDefaultFloaterPos();
      v21[1] = v8;
      String = StringTable::getString("TID_SHUTDOWN_BATTLE_DISABLED");
      GUI::showFloaterTextAt(v7, v21, String, -1, 0.0);
    }
  }
  else
  {
    v10 = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(v10 + 48));
    BattleMode::sm_offlinePractiseMode = 0;
    PlayerData = LogicClientHome::getPlayerData(Home);
    v13 = *(PlayerData + 60);
    if ( v13 < 1 )
    {
LABEL_9:
      v15 = 1;
    }
    else
    {
      v14 = *(PlayerData + 48);
      while ( *v14 != a2 )
      {
        --v13;
        ++v14;
        if ( !v13 )
          goto LABEL_9;
      }
      v15 = 0;
    }
    BattleMode::sm_firstTimePlayingGameMode = v15;
    v16 = GUI::getInstance();
    GUI::closeAllPopups(v16);
    if ( (a3 | 1) == 0xF )
    {
      v17 = ___Znwm(0x1B0u);
      WaitingPopupRanked::WaitingPopupRanked(v17, 0);
    }
    else
    {
      v17 = ___Znwm(0x188u);
      WaitingPopup::WaitingPopup(v17, 0, 0, 0, 0, 0);
    }
    v18 = GUI::getInstance();
    GUI::showPopup(v18, v17, 1, 0, 0);
    v19 = *(a1 + 344);
    *(a1 + 442) = 0;
    if ( v19 )
      *(v19 + 8) = 0;
    v20 = HomeMode::getInstance();
    HomeMode::setPaused(v20, 1);
    HomePage::startBattleFromTeamScreen(*(a1 + 344));
  }
}
// 325394: variable 'v8' is possibly undefined
// 1A21E4: using guessed type _QWORD HomeMode::setPaused(HomeMode *__hidden this, bool);
// 8F2304: using guessed type _QWORD HomePage::startBattleFromTeamScreen(HomePage *__hidden this);
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;
// 11FD550: using guessed type char BattleMode::sm_firstTimePlayingGameMode;

//----- (0000000000354CD8) ----------------------------------------------------
void __fastcall HomeScreen::inboxNotificationAdded(__int64 a1, __int64 a2)
{
  time_t v3; // x19
  _QWORD *v4; // x0
  __int64 Instance; // x0
  __int64 PopupByType; // x0

  v3 = ___Znwm(0x10u);
  v4 = ___Znam(40);
  *v3 = v4;
  *v4 = a2;
  *(v3 + 8) = 0x100000005LL;
  InboxPopup::onNotificationsReceive(v3);
  if ( *v3 )
    ___ZdaPv(*v3);
  ___ZdlPv(v3);
  Instance = GUI::getInstance();
  PopupByType = GUI::getPopupByType(Instance, 55);
  if ( PopupByType )
    InboxPopup::refresh(PopupByType, 0);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000355FD0) ----------------------------------------------------
__int64 HomeScreen::getEntryInfo()
{
  __int64 Instance; // x0
  __int64 result; // x0

  Instance = GUI::getInstance();
  result = GUI::getHeroPopup(Instance);
  if ( result )
    return HeroPopup::getEntryInfo();
  return result;
}

//----- (000000000038DB60) ----------------------------------------------------
__int64 __fastcall HomeScreen::lobbyInfoReceived(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 344);
  if ( result )
    return HomePage::lobbyInfoReceived(result, a2);
  if ( a2 )
  {
    (*(*a2 + 56LL))(a2);
    return (*(*a2 + 8LL))(a2);
  }
  return result;
}

//----- (00000000003938A4) ----------------------------------------------------
__int64 __fastcall HomeScreen::onSCIDWindowClosed(__int64 a1)
{
  int v2; // w8
  __int64 Instance; // x0
  __int64 result; // x0

  if ( *(a1 + 452) == 1 )
  {
    if ( (SettingsScreen::isSupercellIDEnabled() & 1) != 0 && SCIDManager::isConnected(GameSCIDManager::sm_pInstance) )
      v2 = 2;
    else
      v2 = 0;
    *(a1 + 452) = v2;
  }
  Instance = GameMain::getInstance();
  result = GameMain::isReloadRequested(Instance);
  if ( (result & 1) == 0 && !*(GameSCIDManager::sm_pInstance + 433) )
    *(a1 + 456) = 1;
  return result;
}
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (0000000000393B7C) ----------------------------------------------------
__int64 __fastcall HomeScreen::refreshTeam(__int64 a1, __int64 a2)
{
  return HomePage::refreshTeam(*(a1 + 344), a2);
}

//----- (000000000039D9D8) ----------------------------------------------------
_QWORD *__fastcall HomeScreen::removeEffect(__int64 a1, int a2)
{
  _QWORD *result; // x0
  _QWORD *EffectManager2D; // x0

  result = *(a1 + 352);
  if ( result )
  {
    EffectManager2D = RenderSystem::getEffectManager2D(result);
    return EffectManager2D::removeEffect(EffectManager2D, a2);
  }
  return result;
}

//----- (00000000003A4890) ----------------------------------------------------
void __fastcall HomeScreen::onDiamondsBought(__int64 a1, int a2)
{
  _QWORD *SoundByName; // x20
  void *String; // x0
  __int64 Instance; // x0
  _QWORD v6[2]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-68h] BYREF
  int v8[4]; // [xsp+28h] [xbp-58h] BYREF
  int v9[4]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v11; // [xsp+58h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( HomeMode::getInstance() )
  {
    String::String(v10, "Get diamonds");
    SoundByName = LogicDataTables::getSoundByName(v10, 0);
    String::~String(v10);
    if ( SoundByName && SoundManager::sm_pInstance )
      SoundManager::playSound(SoundManager::sm_pInstance, SoundByName, -1, -1, 1.0, 0.0, 1.0);
    if ( GUI::getInstance() )
    {
      String = StringTable::getString("TID_DIAMONDS_BOUGHT_SUCCESSFULLY");
      String::String(v9, String);
      String::String(v7, "<number>");
      String::valueOf(a2, v6);
      String::replace(v9, v7, v6, v8);
      String::operator=(v9, v8);
      String::~String(v8);
      String::~String(v6);
      String::~String(v7);
      Instance = GUI::getInstance();
      GUI::showFloaterTextAtDefaultPos(Instance, v9, -1, 0.0);
      String::~String(v9);
    }
  }
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000003F1F64) ----------------------------------------------------
bool HomeScreen::isAgeGateInfoReady()
{
  __int64 Instance; // x0
  __int64 v1; // x0
  __int64 Home; // x0
  _BOOL8 result; // x0

  result = 0;
  if ( HomeMode::getInstance() )
  {
    if ( *(HomeMode::getInstance() + 48) )
    {
      Instance = HomeMode::getInstance();
      if ( LogicHomeMode::getHome(*(Instance + 48)) )
      {
        v1 = HomeMode::getInstance();
        Home = LogicHomeMode::getHome(*(v1 + 48));
        if ( LogicClientHome::getPlayerData(Home) )
          return 1;
      }
    }
  }
  return result;
}

//----- (0000000000405F08) ----------------------------------------------------
__int64 __fastcall HomeScreen::getMovieClip(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x19

  MovieClip = ResourceManager::getMovieClip(a1, a2);
  DropGUIContainer::putLocalizedTIDsToTextFields(MovieClip);
  return MovieClip;
}

//----- (00000000004211C4) ----------------------------------------------------
void HomeScreen::onCooldownExpire()
{
  __int64 Instance; // x0
  _QWORD *PopupByType; // x0

  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    PopupByType = GUI::getPopupByType(Instance, 56);
    if ( PopupByType )
      HeroPopup::refresh(PopupByType);
  }
}

//----- (0000000000426AF4) ----------------------------------------------------
bool __fastcall HomeScreen::isDeeplinkOpeningAllowed(_BOOL8 result)
{
  if ( result )
    return *(result + 200) > 1;
  return result;
}

//----- (000000000042A084) ----------------------------------------------------
_QWORD *__fastcall HomeScreen::removeEffect(__int64 a1, __int64 a2)
{
  _QWORD *result; // x0
  _QWORD *EffectManager2D; // x0

  result = *(a1 + 352);
  if ( result )
  {
    EffectManager2D = RenderSystem::getEffectManager2D(result);
    return EffectManager2D::removeEffect(EffectManager2D, a2);
  }
  return result;
}

//----- (000000000042C0AC) ----------------------------------------------------
__int64 HomeScreen::onKeyPoolReceive()
{
  __int64 v0; // x19
  __int64 result; // x0

  v0 = MessageManager::sm_pInstance;
  result = xTimer::getNativeTime();
  *(v0 + 224) = result;
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000439798) ----------------------------------------------------
void __fastcall HomeScreen::challengeLivesPurchased(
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
  __int64 Instance; // x0
  __int64 PopupByType; // x0
  _QWORD *v42; // x20
  __int64 v43; // x0
  __int64 Home; // x0
  __int64 ActiveEventForSlot; // x0
  int *v46; // x20
  __int64 v47; // x8
  __int64 *v48; // x21
  __int64 v49; // x19
  __int64 v50; // x0
  int v51; // w1
  __int64 v52; // x20
  __int64 v53; // x2
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7

  Instance = GUI::getInstance();
  PopupByType = GUI::getPopupByType(Instance, 85);
  if ( PopupByType )
  {
    v42 = PopupByType;
  }
  else
  {
    v42 = ___Znwm(0x1C8u);
    ChampionshipChallengePopup::ChampionshipChallengePopup(v42);
    v43 = GUI::getInstance();
    GUI::showPopup(v43, v42, 1, 0, 1);
  }
  ChampionshipChallengePopup::refreshLives(v42, 1);
  Home = HomeMode::getInstance();
  if ( Home )
  {
    Home = *(HomeMode::getInstance() + 48);
    if ( Home )
    {
      Home = LogicHomeMode::getHome(Home);
      if ( Home )
        Home = LogicClientHome::getConfData(Home);
    }
  }
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(Home, 20);
  if ( ActiveEventForSlot )
  {
    v46 = ActiveEventForSlot;
    if ( TeamManager::sm_pInstance )
    {
      v47 = *TeamManager::sm_pInstance;
      if ( *TeamManager::sm_pInstance )
        goto LABEL_11;
    }
    else
    {
      v48 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v48);
      TeamManager::sm_pInstance = v48;
      v47 = *v48;
      if ( *v48 )
      {
LABEL_11:
        if ( *(*(v47 + 48) + 12LL) == 1 && !*v47 )
        {
          v49 = MessageManager::sm_pInstance;
          v50 = ___Znwm(0x90u);
          v51 = *v46;
          v52 = v50;
          TeamSetEventMessage::TeamSetEventMessage(v50, v51, 20);
          MessageManager::sendMessage(
            v49,
            v52,
            v53,
            v54,
            v55,
            v56,
            v57,
            v58,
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
        return;
      }
    }
    Settings::setLastPlayedEventSlot(Settings::sm_pInstance, 20);
    HomePage::refreshEventList(*(a1 + 344));
  }
}
// 4398D8: variable 'v53' is possibly undefined
// 4398D8: variable 'v54' is possibly undefined
// 4398D8: variable 'v55' is possibly undefined
// 4398D8: variable 'v56' is possibly undefined
// 4398D8: variable 'v57' is possibly undefined
// 4398D8: variable 'v58' is possibly undefined
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000043A860) ----------------------------------------------------
__int64 __fastcall HomeScreen::brawlTVCancelled(__int64 a1)
{
  HomePage *v2; // x0

  v2 = *(a1 + 344);
  *(a1 + 442) = 1;
  if ( v2 )
    *(v2 + 8) = 1;
  return HomePage::goBack(v2);
}
// 329F80: using guessed type _QWORD HomePage::goBack(HomePage *__hidden this);

//----- (000000000043B588) ----------------------------------------------------
__int64 __fastcall HomeScreen::isFriendlyGameRoomOpen(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 344);
  if ( result )
    return HomePage::isFriendlyGameRoomOpen(result);
  return result;
}

//----- (00000000004424A8) ----------------------------------------------------
void __fastcall HomeScreen::updatePendingDeeplink(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *v9; // x20
  char *v10; // x1
  char *v11; // x1
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  void *v19; // x20
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  __int64 v22; // x2
  _QWORD *CharacterByName; // x0
  __int64 v24; // x19
  __int64 Home; // x0
  _QWORD *ReleaseEntry; // x20
  bool isLockedForChronos; // w0
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x1
  _QWORD *SeasonalSkinSectionByName; // x0
  __int64 v34; // x19
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x20
  __int64 ConfData; // x0
  __int64 v39; // x21
  char *v40; // x27
  char *v41; // x23
  int v42; // w28
  _QWORD *SkinByName; // x0
  __int64 v44; // x19
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x21
  __int64 v48; // x22
  void *v49; // x19
  __int64 v50; // x22
  __int64 v51; // x0
  __int64 SoloSkin; // x0
  int v53; // w8
  __int64 v54; // x0
  unsigned __int64 v55; // x0
  __int64 v56; // x12
  __int64 v57; // x10
  int v58; // w8
  char *v59; // x9
  _QWORD *v60; // x11
  __int64 v61; // x11
  _OWORD *v62; // x13
  __int128 *v63; // x14
  __int64 v64; // x15
  __int128 v65; // q0
  __int128 v66; // q1
  __int64 v67; // t1
  __int64 v68; // x0
  char *v69; // x0
  __int64 v70; // x8
  __int64 v71; // x9
  char *v72; // x8
  __int64 v73; // x8
  __int64 v74; // x12
  _OWORD *v75; // x11
  __int128 *v76; // x12
  __int64 v77; // x13
  __int128 v78; // q0
  __int128 v79; // q1
  __int64 v80; // t1
  void *v81; // x19
  void *v82; // x19
  __int64 v83; // x0
  __int64 v84; // x19
  char *v85; // x0
  __int64 v86; // x19
  char *v87; // x1
  __int64 v88; // x19
  __int64 v89; // x2
  __int64 v90; // x3
  __int64 v91; // x4
  __int64 v92; // x5
  __int64 v93; // x6
  __int64 v94; // x7
  int v95; // w8
  __int64 v96; // x0
  __int64 v97; // x19
  void *v98; // x19
  void *v99; // x0
  void *v100; // x19
  __int64 v101; // x0
  __int64 v102; // x19
  void *v103; // x0
  void *v104; // x19
  __int64 v105; // x19
  _DWORD *v106; // x19
  __int64 v107; // x20
  __int64 v108; // x20
  int HigherInt; // w21
  int LowerInt; // w0
  __int64 v111; // x2
  __int64 v112; // x3
  __int64 v113; // x4
  __int64 v114; // x5
  __int64 v115; // x6
  __int64 v116; // x7
  __int64 v117; // x19
  __int64 v118; // x20
  void *v119; // x0
  _QWORD *v120; // x19
  __int64 v121; // x19
  _QWORD *v122; // x20
  __int64 v123; // x2
  __int64 v124; // x3
  __int64 v125; // x4
  __int64 v126; // x5
  __int64 v127; // x6
  __int64 v128; // x7
  void *v129; // x19
  __int64 v130; // x19
  __int64 v131; // x19
  void *v132; // x0
  int32x2_t v133; // d1
  __int64 v134; // x1
  AllianceManager *v135; // x19
  void *v136; // x19
  __int64 v137; // x1
  BrawlTvManager *v138; // x19
  int v139; // w3
  void *v140; // x19
  void *v141; // x19
  __int64 v142; // x0
  __int64 NewsPage; // x0
  __int64 v144; // x0
  float32x4_t *v145; // x19
  __int64 v146; // x0
  __int64 v147; // x1
  __int64 v148; // x0
  EsportTournamentsPopup *EsportTournamentsPopup; // x19
  __int64 v150; // x0
  __int64 v151; // x19
  void *v152; // x19
  __int64 v153; // x0
  __int64 DeviceLinkWindow; // x19
  __int64 v155; // x0
  __int64 v156; // x20
  void *v157; // [xsp+0h] [xbp-160h]
  unsigned __int64 v158; // [xsp+8h] [xbp-158h]
  int v159; // [xsp+10h] [xbp-150h]
  int v160; // [xsp+18h] [xbp-148h]
  int IntValue; // [xsp+1Ch] [xbp-144h]
  int v162; // [xsp+20h] [xbp-140h] BYREF
  pthread_mutex_t *v163; // [xsp+28h] [xbp-138h]
  __int16 v164; // [xsp+30h] [xbp-130h] BYREF
  __int64 v165; // [xsp+38h] [xbp-128h]
  __int64 v166; // [xsp+40h] [xbp-120h] BYREF
  __int64 v167; // [xsp+48h] [xbp-118h]
  int v168; // [xsp+50h] [xbp-110h] BYREF
  int v169; // [xsp+58h] [xbp-108h]
  int v170; // [xsp+60h] [xbp-100h] BYREF
  int v171; // [xsp+68h] [xbp-F8h]
  int v172; // [xsp+70h] [xbp-F0h] BYREF
  int v173; // [xsp+78h] [xbp-E8h]
  __int64 v174; // [xsp+80h] [xbp-E0h] BYREF
  int v175; // [xsp+88h] [xbp-D8h]
  __int64 v176; // [xsp+90h] [xbp-D0h] BYREF
  int v177; // [xsp+98h] [xbp-C8h]
  void *v178; // [xsp+A0h] [xbp-C0h] BYREF
  __int64 v179; // [xsp+A8h] [xbp-B8h]
  int v180; // [xsp+B0h] [xbp-B0h] BYREF
  int v181; // [xsp+B8h] [xbp-A8h]
  int v182; // [xsp+C0h] [xbp-A0h] BYREF
  int v183; // [xsp+C8h] [xbp-98h]
  int v184; // [xsp+D0h] [xbp-90h] BYREF
  int v185; // [xsp+D8h] [xbp-88h]
  int v186; // [xsp+E0h] [xbp-80h] BYREF
  int v187; // [xsp+E8h] [xbp-78h]
  int v188[4]; // [xsp+F0h] [xbp-70h] BYREF
  __int64 v189; // [xsp+100h] [xbp-60h]
  String v190; // 0:x1.16
  String v191; // 0:x1.16

  v189 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( HomeScreen::sm_pDeeplinkURL )
  {
    v9 = ___Znwm(0x20u);
    String::String(v188, "laser_deeplink_opened");
    AnalyticEvent::AnalyticEvent(v9, v188);
    String::~String(v188);
    String::String(&v186, "link");
    v10 = (HomeScreen::sm_pDeeplinkURL + 8);
    if ( *(HomeScreen::sm_pDeeplinkURL + 4) > 7 )
      v10 = *v10;
    String::String(&v184, v10);
    AnalyticEvent::setString(v9, &v186, &v184);
    String::~String(&v184);
    String::~String(&v186);
    String::String(&v182, "source");
    if ( HomeScreen::sm_deeplinkOpenedInternally )
      v11 = "internal";
    else
      v11 = "external";
    String::String(&v180, v11);
    AnalyticEvent::setString(v9, &v182, &v180);
    String::~String(&v180);
    String::~String(&v182);
    AnalyticEventManager::sendEvent(
      v9,
      v12,
      v13,
      v14,
      v15,
      v16,
      v17,
      v18,
      v157,
      v158,
      v159,
      v160,
      v162,
      v163,
      v164,
      v165,
      v166,
      v167,
      v168,
      v169,
      v170,
      v171,
      v172,
      v173,
      v174,
      v175,
      v176,
      v177,
      v178,
      v179,
      v180,
      v181,
      v182,
      v183,
      v184,
      v185,
      v186,
      v187,
      v188[0]);
    v19 = HomeScreen::sm_pDeeplinkURL;
    if ( HomeScreen::sm_pDeeplinkURL )
    {
      String::~String(HomeScreen::sm_pDeeplinkURL);
      ___ZdlPv(v19);
    }
    HomeScreen::sm_pDeeplinkURL = 0;
  }
  if ( HomeScreen::sm_openDeepLinkPage != -1 )
  {
    Instance = GUI::getInstance();
    if ( Instance )
      GUI::closeAllPopups(Instance);
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    if ( !PlayerAvatar || *(PlayerAvatar + 200) < 2 )
      goto LABEL_94;
    if ( HomeScreen::sm_openDeepLinkPage != 12 )
    {
      if ( HomeScreen::sm_openDeepLinkPage == 9 )
      {
        if ( HomeScreen::sm_pDeeplinkDataName )
        {
          SkinByName = LogicDataTables::getSkinByName(HomeScreen::sm_pDeeplinkDataName, 0);
          if ( SkinByName )
          {
            v44 = SkinByName;
            if ( LogicData::getDataType(SkinByName) == 29 && EntryInfo::getSkinDisplayType(v44) != 3 )
            {
              v45 = *(*(v44 + 168) + 88LL);
              v46 = GUI::getInstance();
              GUI::closeAllPopups(v46);
              v47 = GUI::getInstance();
              v48 = ___Znwm(0x360u);
              EntryInfo::EntryInfo(v48, v45, v44);
              v31 = v47;
              v32 = v48;
LABEL_44:
              GUI::showPopup(v31, v32, 0, 0, 0);
              v49 = HomeScreen::sm_pDeeplinkDataName;
              if ( !HomeScreen::sm_pDeeplinkDataName )
                goto LABEL_93;
              goto LABEL_92;
            }
          }
LABEL_91:
          v49 = HomeScreen::sm_pDeeplinkDataName;
          if ( !HomeScreen::sm_pDeeplinkDataName )
          {
LABEL_93:
            HomeScreen::sm_pDeeplinkDataName = 0;
            goto LABEL_94;
          }
LABEL_92:
          String::~String(v49);
          ___ZdlPv(v49);
          goto LABEL_93;
        }
      }
      else if ( HomeScreen::sm_openDeepLinkPage == 8 )
      {
        if ( HomeScreen::sm_pDeeplinkDataName )
        {
          CharacterByName = LogicDataTables::getCharacterByName(HomeScreen::sm_pDeeplinkDataName, 0);
          if ( CharacterByName )
          {
            v24 = CharacterByName;
            if ( LogicData::getDataType(CharacterByName) == 16 )
            {
              Home = HomeMode::getInstance();
              if ( Home )
              {
                Home = *(HomeMode::getInstance() + 48);
                if ( Home )
                {
                  Home = LogicHomeMode::getHome(Home);
                  if ( Home )
                    Home = LogicClientHome::getConfData(Home);
                }
              }
              ReleaseEntry = LogicConfData::getReleaseEntry(Home, v24);
              if ( LogicCharacterData::isHero(v24) && !LogicCharacterData::isDisabled(v24) )
              {
                isLockedForChronos = LogicCharacterData::isLockedForChronos(v24);
                if ( ReleaseEntry || !isLockedForChronos )
                {
                  v28 = GUI::getInstance();
                  GUI::closeAllPopups(v28);
                  v29 = GUI::getInstance();
                  v30 = ___Znwm(0x360u);
                  EntryInfo::EntryInfo(v30, v24, 0);
                  v31 = v29;
                  v32 = v30;
                  goto LABEL_44;
                }
              }
            }
          }
          goto LABEL_91;
        }
      }
      else
      {
        HomeScreen::gotoPage(a1, HomeScreen::sm_openDeepLinkPage);
      }
LABEL_94:
      if ( HomeScreen::sm_pOpenDeeplinkPendingJoinClanId )
      {
        HomeScreen::joinClanFromDeeplink(
          HomeScreen::sm_pOpenDeeplinkPendingJoinClanId,
          HomeScreen::sm_pOpenDeeplinkPendingJoinClanToken,
          v22,
          a4,
          a5,
          a6,
          a7,
          a8,
          v157,
          v158,
          v159,
          v160,
          v162,
          v163,
          v164,
          v165,
          v166,
          v167,
          v168,
          v169,
          v170,
          v171,
          v172,
          v173,
          v174,
          v175,
          v176,
          v177,
          v178,
          v179,
          v180,
          v181,
          v182,
          v183,
          v184,
          v185,
          v186,
          v187,
          v188[0]);
        if ( HomeScreen::sm_pOpenDeeplinkPendingJoinClanId )
          ___ZdlPv(HomeScreen::sm_pOpenDeeplinkPendingJoinClanId);
        v81 = HomeScreen::sm_pOpenDeeplinkPendingJoinClanToken;
        HomeScreen::sm_pOpenDeeplinkPendingJoinClanId = 0;
        if ( HomeScreen::sm_pOpenDeeplinkPendingJoinClanToken )
        {
          String::~String(HomeScreen::sm_pOpenDeeplinkPendingJoinClanToken);
          ___ZdlPv(v81);
        }
        HomeScreen::sm_pOpenDeeplinkPendingJoinClanToken = 0;
      }
      HomeScreen::sm_openDeepLinkPage = -1;
      goto LABEL_101;
    }
    if ( !HomeScreen::sm_pDeeplinkDataName )
      goto LABEL_94;
    SeasonalSkinSectionByName = LogicDataTables::getSeasonalSkinSectionByName(HomeScreen::sm_pDeeplinkDataName, 0);
    if ( !SeasonalSkinSectionByName )
      goto LABEL_91;
    v34 = SeasonalSkinSectionByName;
    if ( LogicData::getDataType(SeasonalSkinSectionByName) != 56 )
      goto LABEL_91;
    HomeMode::getInstance();
    v35 = HomeMode::getInstance();
    v36 = LogicHomeMode::getHome(*(v35 + 48));
    v37 = *(LogicClientHome::getPlayerData(v36) + 240);
    ConfData = HomeMode::getInstance();
    if ( ConfData )
    {
      ConfData = *(HomeMode::getInstance() + 48);
      if ( ConfData )
      {
        ConfData = LogicHomeMode::getHome(ConfData);
        if ( ConfData )
          ConfData = LogicClientHome::getConfData(ConfData);
      }
    }
    IntValue = LogicConfData::getIntValue(ConfData, 29, 0);
    if ( *(v37 + 12) < 1 )
    {
      v42 = 0;
      v41 = 0;
      v40 = 0;
      v158 = 0;
    }
    else
    {
      v39 = 0;
      v40 = 0;
      v41 = 0;
      v42 = 0;
      v158 = 0;
      v159 = 0;
      do
      {
        v50 = *(*v37 + 8 * v39);
        if ( v50 )
        {
          if ( !*(v50 + 44) )
          {
            v51 = HomeMode::getInstance();
            if ( LogicHomeMode::isPurchaseResourceUnlocked(*(v51 + 48), v50) )
            {
              if ( LogicOfferBundle::getSoloSkin(v50) )
              {
                SoloSkin = LogicOfferBundle::getSoloSkin(v50);
                if ( (Shop::isGroupCampaignSkin(SoloSkin, IntValue) & 1) != 0 )
                {
                  if ( v42 == v159 )
                  {
                    v53 = 2 * v42;
                    if ( !(2 * v42) )
                      v53 = 5;
                    if ( v42 >= v53 )
                    {
                      v159 = v42;
                    }
                    else
                    {
                      v159 = v53;
                      if ( v53 >> 61 )
                        v54 = -1;
                      else
                        v54 = 8LL * v53;
                      v157 = v41;
                      v55 = ___Znam(v54);
                      v56 = (v42 - 1);
                      v41 = v55;
                      if ( v42 >= 1 )
                      {
                        v57 = v56 + 1;
                        v58 = v42;
                        v59 = v40;
                        v60 = v55;
                        if ( (v56 + 1) < 4 )
                          goto LABEL_216;
                        if ( v55 < &v40[8 * v56 + 8] )
                        {
                          v60 = v55;
                          v58 = v42;
                          v59 = v40;
                          if ( v158 < v55 + 8 * v56 + 8 )
                            goto LABEL_216;
                        }
                        v61 = 8 * (v57 & 0x1FFFFFFFCLL);
                        v62 = (v55 + 16);
                        v58 = v42 - (v57 & 0xFFFFFFFC);
                        v59 = &v40[v61];
                        v60 = (v55 + v61);
                        v63 = (v40 + 16);
                        v64 = v57 & 0x1FFFFFFFCLL;
                        do
                        {
                          v65 = *(v63 - 1);
                          v66 = *v63;
                          v64 -= 4;
                          v63 += 2;
                          *(v62 - 1) = v65;
                          *v62 = v66;
                          v62 += 2;
                        }
                        while ( v64 );
                        if ( v57 != (v57 & 0x1FFFFFFFCLL) )
                        {
LABEL_216:
                          do
                          {
                            v67 = *v59;
                            v59 += 8;
                            --v58;
                            *v60++ = v67;
                          }
                          while ( v58 > 0 );
                        }
                      }
                      if ( v40 )
                        ___ZdaPv(v157);
                      v40 = v41;
                      v158 = v41;
                    }
                  }
                  *&v40[8 * v42++] = v50;
                }
              }
            }
          }
        }
        ++v39;
      }
      while ( v39 < *(v37 + 12) );
    }
    if ( v42 >> 61 )
      v68 = -1;
    else
      v68 = 8LL * v42;
    LODWORD(v179) = v42;
    HIDWORD(v179) = v42;
    v69 = ___Znam(v68);
    v70 = (v42 - 1);
    v178 = v69;
    if ( v42 >= 1 )
    {
      v71 = v70 + 1;
      if ( (v70 + 1) >= 4 )
      {
        v73 = 8 * v70 + 8;
        if ( v69 >= &v40[v73] || v158 >= &v69[v73] )
        {
          v74 = 8 * (v71 & 0x1FFFFFFFCLL);
          v75 = v69 + 16;
          v42 -= v71 & 0xFFFFFFFC;
          v72 = &v40[v74];
          v69 += v74;
          v76 = (v40 + 16);
          v77 = v71 & 0x1FFFFFFFCLL;
          do
          {
            v78 = *(v76 - 1);
            v79 = *v76;
            v77 -= 4;
            v76 += 2;
            *(v75 - 1) = v78;
            *v75 = v79;
            v75 += 2;
          }
          while ( v77 );
          if ( v71 == (v71 & 0x1FFFFFFFCLL) )
            goto LABEL_87;
        }
        else
        {
          v72 = v40;
        }
      }
      else
      {
        v72 = v40;
      }
      do
      {
        v80 = *v72;
        v72 += 8;
        --v42;
        *v69 = v80;
        v69 += 8;
      }
      while ( v42 > 0 );
    }
LABEL_87:
    Shop::createPurchaseOfferCategoryPopup(v34, &v178, 0);
    if ( v178 )
      ___ZdaPv(v178);
    v178 = 0;
    v179 = 0;
    if ( v40 )
      ___ZdaPv(v41);
    goto LABEL_91;
  }
LABEL_101:
  if ( HomeScreen::sm_pOpenDeeplinkPendingFriendAddId && HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken )
  {
    FriendsManager::acceptFriendWithToken(
      FriendsManager::sm_pInstance,
      HomeScreen::sm_pOpenDeeplinkPendingFriendAddId,
      HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken,
      a4,
      a5,
      a6,
      a7,
      a8,
      v157,
      v158,
      v159,
      v160,
      v162,
      v163,
      v164,
      v165,
      v166,
      v167,
      v168,
      v169,
      v170,
      v171,
      v172,
      v173,
      v174,
      v175,
      v176,
      v177,
      v178,
      v179,
      v180,
      v181,
      v182,
      v183,
      v184,
      v185,
      v186,
      v187,
      v188[0]);
    if ( HomeScreen::sm_pOpenDeeplinkPendingFriendAddId )
      ___ZdlPv(HomeScreen::sm_pOpenDeeplinkPendingFriendAddId);
    v82 = HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken;
    HomeScreen::sm_pOpenDeeplinkPendingFriendAddId = 0;
    if ( HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken )
    {
      String::~String(HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken);
      ___ZdlPv(v82);
    }
    HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken = 0;
  }
  if ( HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom )
  {
    HomeMode::getInstance();
    v83 = HomeMode::getPlayerAvatar();
    if ( v83 && *(v83 + 200) <= 1 )
    {
      v84 = GUI::getInstance();
      v85 = "TID_TEAM_JOIN_FINISH_TUTORIAL";
    }
    else
    {
      if ( *HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom )
      {
        v86 = TeamManager::sm_pInstance;
        if ( !TeamManager::sm_pInstance )
        {
          v86 = ___Znwm(0xB8u);
          TeamManager::TeamManager(v86);
          TeamManager::sm_pInstance = v86;
        }
        if ( *(v86 + 108) <= 0.0 )
        {
          v87 = (HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom + 8);
          if ( *(HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom + 4) > 7 )
            v87 = *v87;
          String::String(&v176, v87);
          v88 = ___Znwm(0xA8u);
          TeamJoinOrCreateRoomMessage::TeamJoinOrCreateRoomMessage(v88, &v176);
          v95 = HomeScreen::sm_openDeeplinkRoomFriendly;
          *(v88 + 152) = HomeScreen::sm_openDeeplinkRoomFriendly;
          if ( v95 )
          {
            v96 = HomeScreen::sm_pOpenDeeplinkRoomFriendlyLocation;
            *(v88 + 156) = HomeScreen::sm_openDeeplinkRoomSide;
            if ( v96 )
              *(v88 + 160) = LogicDataTables::getLocationByName(v96, 0);
          }
          MessageManager::sendMessage(
            MessageManager::sm_pInstance,
            v88,
            v89,
            v90,
            v91,
            v92,
            v93,
            v94,
            v157,
            v158,
            v159,
            v160,
            v162,
            v163,
            v164,
            v165,
            v166,
            v167,
            v168,
            v169,
            v170,
            v171,
            v172,
            v173,
            v174,
            v175,
            v176,
            v177,
            v178,
            v179,
            v180,
            v181,
            v182,
            v183,
            v184,
            v185,
            v186,
            v187,
            v188[0]);
          v97 = TeamManager::sm_pInstance;
          if ( !TeamManager::sm_pInstance )
          {
            v97 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v97);
            TeamManager::sm_pInstance = v97;
          }
          *(v97 + 108) = 1065353216;
          String::~String(&v176);
          v98 = HomeScreen::sm_pOpenDeeplinkRoomFriendlyLocation;
          if ( !HomeScreen::sm_pOpenDeeplinkRoomFriendlyLocation )
            goto LABEL_129;
          goto LABEL_128;
        }
LABEL_127:
        v98 = HomeScreen::sm_pOpenDeeplinkRoomFriendlyLocation;
        if ( !HomeScreen::sm_pOpenDeeplinkRoomFriendlyLocation )
        {
LABEL_129:
          v100 = HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom;
          HomeScreen::sm_pOpenDeeplinkRoomFriendlyLocation = 0;
          if ( HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom )
          {
            String::~String(HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom);
            ___ZdlPv(v100);
          }
          HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom = 0;
          goto LABEL_132;
        }
LABEL_128:
        String::~String(v98);
        ___ZdlPv(v98);
        goto LABEL_129;
      }
      v84 = GUI::getInstance();
      v85 = "TID_TEAM_SEARCH_INVALID_CODE";
    }
    v99 = StringTable::getString(v85);
    GUI::showFloaterTextAtDefaultPos(v84, v99, -1, 0.0);
    goto LABEL_127;
  }
LABEL_132:
  if ( str_12025C0 )
  {
    HomeMode::getInstance();
    v101 = HomeMode::getPlayerAvatar();
    if ( v101 && *(v101 + 200) <= 1 )
    {
      v102 = GUI::getInstance();
      v103 = StringTable::getString("TID_TEAM_JOIN_FINISH_TUTORIAL");
      GUI::showFloaterTextAtDefaultPos(v102, v103, -1, 0.0);
      v104 = str_12025C0;
      if ( !str_12025C0 )
        goto LABEL_152;
      goto LABEL_151;
    }
    v105 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v105 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v105);
      TeamManager::sm_pInstance = v105;
    }
    v106 = TeamManager::teamCodeToId(v105, str_12025C0);
    if ( LogicLong::isZero(v106) || (LogicLong::getHigherInt(v106) & 0x80000000) != 0 )
    {
      v118 = GUI::getInstance();
      v119 = StringTable::getString("TID_TEAM_SEARCH_INVALID_CODE");
      GUI::showFloaterTextAtDefaultPos(v118, v119, -1, 0.0);
      if ( v106 )
        ___ZdlPv(v106);
    }
    else
    {
      v107 = TeamManager::sm_pInstance;
      if ( !TeamManager::sm_pInstance )
      {
        v107 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v107);
        TeamManager::sm_pInstance = v107;
      }
      if ( *(v107 + 108) <= 0.0 )
      {
        v108 = ___Znwm(0x90u);
        HigherInt = LogicLong::getHigherInt(v106);
        LowerInt = LogicLong::getLowerInt(v106);
        TeamSpectateMessage::TeamSpectateMessage(v108, HigherInt, LowerInt, 1);
        MessageManager::sendMessage(
          MessageManager::sm_pInstance,
          v108,
          v111,
          v112,
          v113,
          v114,
          v115,
          v116,
          v157,
          v158,
          v159,
          v160,
          v162,
          v163,
          v164,
          v165,
          v166,
          v167,
          v168,
          v169,
          v170,
          v171,
          v172,
          v173,
          v174,
          v175,
          v176,
          v177,
          v178,
          v179,
          v180,
          v181,
          v182,
          v183,
          v184,
          v185,
          v186,
          v187,
          v188[0]);
        v117 = TeamManager::sm_pInstance;
        if ( !TeamManager::sm_pInstance )
        {
          v117 = ___Znwm(0xB8u);
          TeamManager::TeamManager(v117);
          TeamManager::sm_pInstance = v117;
        }
        *(v117 + 108) = 1065353216;
        v104 = str_12025C0;
        if ( !str_12025C0 )
          goto LABEL_152;
        goto LABEL_151;
      }
    }
    v104 = str_12025C0;
    if ( !str_12025C0 )
    {
LABEL_152:
      str_12025C0 = 0;
      goto LABEL_153;
    }
LABEL_151:
    String::~String(v104);
    ___ZdlPv(v104);
    goto LABEL_152;
  }
LABEL_153:
  if ( HomeScreen::sm_openDeeplinkLineLogin )
  {
    HomeScreen::sm_openDeeplinkLineLogin = 0;
    if ( (LineManager::isLineEnabled(LineManager::sm_pInstance) & 1) != 0
      && (LineManager::isLoggedIn(LineManager::sm_pInstance) & 1) == 0 )
    {
      LineManager::showLoginQuestion(LineManager::sm_pInstance);
    }
  }
  if ( HomeScreen::sm_openDeeplinkSCID )
  {
    if ( (SettingsScreen::isSupercellIDEnabled() & 1) != 0 )
    {
      if ( HomeScreen::sm_openDeeplinkSCIDPayload )
      {
        String::format(&v174, "SCID.setDeeplinkPayload %s", v157);
        String::~String(&v174);
        SCIDManager::setDeeplinkPayload(GameSCIDManager::sm_pInstance, &HomeScreen::sm_openDeeplinkSCIDPayload);
      }
      else
      {
        v120 = GameSCIDManager::sm_pInstance;
        String::String(&v172, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
        SCIDManager::openWindow(v120, &v172);
        String::~String(&v172);
      }
    }
    HomeScreen::sm_openDeeplinkSCID = 0;
    String::operator=(&HomeScreen::sm_openDeeplinkSCIDPayload, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
  }
  v121 = HomeScreen::sm_pOpenDeeplinkSupportCreatorCode;
  if ( HomeScreen::sm_pOpenDeeplinkSupportCreatorCode )
  {
    v122 = ___Znwm(0x98u);
    SetSupportedCreatorMessage::SetSupportedCreatorMessage(v122, v121);
    MessageManager::sendMessage(
      MessageManager::sm_pInstance,
      v122,
      v123,
      v124,
      v125,
      v126,
      v127,
      v128,
      v157,
      v158,
      v159,
      v160,
      v162,
      v163,
      v164,
      v165,
      v166,
      v167,
      v168,
      v169,
      v170,
      v171,
      v172,
      v173,
      v174,
      v175,
      v176,
      v177,
      v178,
      v179,
      v180,
      v181,
      v182,
      v183,
      v184,
      v185,
      v186,
      v187,
      v188[0]);
    v129 = HomeScreen::sm_pOpenDeeplinkSupportCreatorCode;
    if ( HomeScreen::sm_pOpenDeeplinkSupportCreatorCode )
    {
      String::~String(HomeScreen::sm_pOpenDeeplinkSupportCreatorCode);
      ___ZdlPv(v129);
    }
    HomeScreen::sm_pOpenDeeplinkSupportCreatorCode = 0;
  }
  if ( HomeScreen::sm_openDeeplinkSelfhelp )
  {
    if ( SettingsScreen::shouldUseSelfhelp() )
    {
      v130 = Selfhelp::getInstance();
      GameSelfhelpListener::getSelfhelpUrl(2, &v170);
      Selfhelp::show(v130);
      String::~String(&v170);
    }
    else if ( GUI::getInstance() )
    {
      v131 = GUI::getInstance();
      v132 = StringTable::getString("TID_SELFHELP_UNAVAILABLE");
      GUI::showCenteredFloaterText(v131, v132, -1, 0.0, v133);
    }
    HomeScreen::sm_openDeeplinkSelfhelp = 0;
  }
  v134 = HomeScreen::sm_pStartReplayId;
  if ( HomeScreen::sm_pStartReplayId )
  {
    v135 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v135 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v135);
      v134 = HomeScreen::sm_pStartReplayId;
      AllianceManager::sm_pInstance = v135;
    }
    String::String(&v168, v134);
    *&v190.m_length = &v168;
    AllianceManager::doStartReplayByStringId(v135, v190);
    String::~String(&v168);
    v136 = HomeScreen::sm_pStartReplayId;
    if ( HomeScreen::sm_pStartReplayId )
    {
      String::~String(HomeScreen::sm_pStartReplayId);
      ___ZdlPv(v136);
    }
    HomeScreen::sm_pStartReplayId = 0;
  }
  v137 = HomeScreen::sm_pStartBrawlTvId;
  if ( HomeScreen::sm_pStartBrawlTvId )
  {
    v138 = BrawlTvManager::sm_pInstance;
    if ( !BrawlTvManager::sm_pInstance )
    {
      v138 = ___Znwm(0x14u);
      BrawlTvManager::BrawlTvManager(v138);
      v137 = HomeScreen::sm_pStartBrawlTvId;
      BrawlTvManager::sm_pInstance = v138;
    }
    String::String(&v166, v137);
    v191.internal.pHeap = HomeScreen::sm_startBrawlType;
    *&v191.m_length = &v166;
    BrawlTvManager::processDeepLink(v138, v191, v139);
    String::~String(&v166);
    v140 = HomeScreen::sm_pStartBrawlTvId;
    HomeScreen::sm_startBrawlType = 0;
    if ( HomeScreen::sm_pStartBrawlTvId )
    {
      String::~String(HomeScreen::sm_pStartBrawlTvId);
      ___ZdlPv(v140);
    }
    HomeScreen::sm_pStartBrawlTvId = 0;
  }
  v141 = HomeScreen::sm_pOpenDeeplinkOpenURL;
  if ( HomeScreen::sm_pOpenDeeplinkOpenURL )
  {
    switch ( HomeScreen::sm_openDeeplinkOpenURLType )
    {
      case 0:
        v142 = GUI::getInstance();
        NewsPage = GUI::getNewsPage(v142);
        if ( !NewsPage )
        {
          v151 = GUI::getInstance();
          v147 = NewsPage::create(0, HomeScreen::sm_pOpenDeeplinkOpenURL, HomeScreen::sm_openDeeplinkOpenURLNewsTabType);
          v146 = v151;
          goto LABEL_201;
        }
        NewsPage::navigateToCustomPage(
          NewsPage,
          HomeScreen::sm_pOpenDeeplinkOpenURL,
          HomeScreen::sm_openDeeplinkOpenURLNewsTabType);
        v141 = HomeScreen::sm_pOpenDeeplinkOpenURL;
        if ( HomeScreen::sm_pOpenDeeplinkOpenURL )
          goto LABEL_203;
        goto LABEL_204;
      case 1:
        Application::openURL(HomeScreen::sm_pOpenDeeplinkOpenURL);
        v141 = HomeScreen::sm_pOpenDeeplinkOpenURL;
        if ( HomeScreen::sm_pOpenDeeplinkOpenURL )
          goto LABEL_203;
        goto LABEL_204;
      case 2:
        v144 = SimpleWebview::create();
        v145 = v144;
        if ( HomeScreen::sm_pDeeplinkWebviewTitle )
          GenericPopup::setTitle(v144, HomeScreen::sm_pDeeplinkWebviewTitle);
        String::String(&v164, HomeScreen::sm_pOpenDeeplinkOpenURL);
        SimpleWebview::loadUrl(v145, &v164);
        String::~String(&v164);
        v146 = GUI::getInstance();
        v147 = v145;
LABEL_201:
        GUI::showPopup(v146, v147, 0, 0, 1);
        goto LABEL_202;
      case 3:
        if ( (EsportTournamentsPopup::isEsportsHubAvailable() & 1) != 0 )
        {
          v148 = GUI::getInstance();
          EsportTournamentsPopup = GUI::getEsportTournamentsPopup(v148);
          if ( !EsportTournamentsPopup )
          {
            EsportTournamentsPopup = ___Znwm(0x160u);
            EsportTournamentsPopup::EsportTournamentsPopup(EsportTournamentsPopup);
            v150 = GUI::getInstance();
            GUI::showPopup(v150, EsportTournamentsPopup, 0, 0, 0);
          }
          EsportTournamentsPopup::goToCustomPage(EsportTournamentsPopup, HomeScreen::sm_pOpenDeeplinkOpenURL);
          v141 = HomeScreen::sm_pOpenDeeplinkOpenURL;
          if ( !HomeScreen::sm_pOpenDeeplinkOpenURL )
          {
LABEL_204:
            v152 = HomeScreen::sm_pDeeplinkWebviewTitle;
            HomeScreen::sm_pOpenDeeplinkOpenURL = 0;
            if ( HomeScreen::sm_pDeeplinkWebviewTitle )
            {
              String::~String(HomeScreen::sm_pDeeplinkWebviewTitle);
              ___ZdlPv(v152);
            }
            HomeScreen::sm_pDeeplinkWebviewTitle = 0;
            break;
          }
        }
        else
        {
LABEL_202:
          v141 = HomeScreen::sm_pOpenDeeplinkOpenURL;
          if ( !HomeScreen::sm_pOpenDeeplinkOpenURL )
            goto LABEL_204;
        }
LABEL_203:
        String::~String(v141);
        ___ZdlPv(v141);
        goto LABEL_204;
      default:
        goto LABEL_203;
    }
  }
  if ( HomeScreen::sm_openDeeplinkEnterDeviceLinkCode && GUI::getInstance() )
  {
    if ( (DeviceLinkWindow::isEnteringCodeToThisVersionAllowed() & 1) != 0 )
    {
      v153 = GUI::getInstance();
      DeviceLinkWindow = GUI::getDeviceLinkWindow(v153);
      if ( !DeviceLinkWindow )
      {
        DeviceLinkWindow = ___Znwm(0x190u);
        DeviceLinkWindow::DeviceLinkWindow(DeviceLinkWindow, 0, 1);
        v155 = GUI::getInstance();
        GUI::showPopup(v155, DeviceLinkWindow, 1, 0, 1);
      }
      v156 = ___Znwm(0x100u);
      String::String(&v162, &HomeScreen::sm_openDeeplinkEnterDeviceLinkCode);
      DeviceLinkEnterCodeScreen::DeviceLinkEnterCodeScreen(v156, &v162);
      DeviceLinkWindow::pushScreen(DeviceLinkWindow);
      String::~String(&v162);
    }
    String::operator=(&HomeScreen::sm_openDeeplinkEnterDeviceLinkCode, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6664);
  }
}
// 4425C0: variable 'v12' is possibly undefined
// 4425C0: variable 'v13' is possibly undefined
// 4425C0: variable 'v14' is possibly undefined
// 4425C0: variable 'v15' is possibly undefined
// 4425C0: variable 'v16' is possibly undefined
// 4425C0: variable 'v17' is possibly undefined
// 4425C0: variable 'v18' is possibly undefined
// 4425C0: variable 'v157' is possibly undefined
// 4425C0: variable 'v158' is possibly undefined
// 4425C0: variable 'v159' is possibly undefined
// 4425C0: variable 'v160' is possibly undefined
// 442AA4: variable 'v22' is possibly undefined
// 442AA4: variable 'a4' is possibly undefined
// 442AA4: variable 'a5' is possibly undefined
// 442AA4: variable 'a6' is possibly undefined
// 442AA4: variable 'a7' is possibly undefined
// 442AA4: variable 'a8' is possibly undefined
// 442C10: variable 'v89' is possibly undefined
// 442C10: variable 'v90' is possibly undefined
// 442C10: variable 'v91' is possibly undefined
// 442C10: variable 'v92' is possibly undefined
// 442C10: variable 'v93' is possibly undefined
// 442C10: variable 'v94' is possibly undefined
// 442DA8: variable 'v111' is possibly undefined
// 442DA8: variable 'v112' is possibly undefined
// 442DA8: variable 'v113' is possibly undefined
// 442DA8: variable 'v114' is possibly undefined
// 442DA8: variable 'v115' is possibly undefined
// 442DA8: variable 'v116' is possibly undefined
// 442F30: variable 'v123' is possibly undefined
// 442F30: variable 'v124' is possibly undefined
// 442F30: variable 'v125' is possibly undefined
// 442F30: variable 'v126' is possibly undefined
// 442F30: variable 'v127' is possibly undefined
// 442F30: variable 'v128' is possibly undefined
// 442FBC: variable 'v133' is possibly undefined
// 443004: variable 'v190' is possibly undefined
// 443074: variable 'v139' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 3FB4BC: using guessed type _QWORD BrawlTvManager::processDeepLink(BrawlTvManager *__hidden this, String, int);
// 5F0A9C: using guessed type EsportTournamentsPopup *EsportTournamentsPopup::EsportTournamentsPopup(EsportTournamentsPopup *__hidden this);
// 6D4668: using guessed type _QWORD AllianceManager::doStartReplayByStringId(AllianceManager *__hidden this, String);
// DF6290: using guessed type int HomeScreen::sm_openDeeplinkRoomSide;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A6E4: using guessed type int HomeScreen::sm_openDeepLinkPage;
// 11EE750: using guessed type __int64 HomeScreen::sm_pDeeplinkDataName;
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11EE870: using guessed type __int64 HomeScreen::sm_pDeeplinkWebviewTitle;
// 11EEAA0: using guessed type int HomeScreen::sm_openDeeplinkEnterDeviceLinkCode;
// 11EEAC0: using guessed type int HomeScreen::sm_openDeeplinkOpenURLType;
// 11EEB48: using guessed type char HomeScreen::sm_openDeeplinkLineLogin;
// 11F04F0: using guessed type __int64 LineManager::sm_pInstance;
// 11F08E8: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkPendingFriendAddToken;
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F2CC8: using guessed type __int64 HomeScreen::sm_pStartReplayId;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3680: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkPendingJoinClanId;
// 11F6420: using guessed type char HomeScreen::sm_openDeeplinkRoomFriendly;
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11F68C0: using guessed type char HomeScreen::sm_openDeeplinkSCID;
// 11F6940: using guessed type int HomeScreen::sm_openDeeplinkSCIDPayload;
// 11F7020: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkOpenURL;
// 11F71A0: using guessed type char HomeScreen::sm_deeplinkOpenedInternally;
// 11F7348: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkPendingJoinClanToken;
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;
// 11F7DB8: using guessed type int HomeScreen::sm_openDeeplinkOpenURLNewsTabType;
// 11F8188: using guessed type __int64 HomeScreen::sm_pStartBrawlTvId;
// 11F81F8: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkRoomFriendlyLocation;
// 11FBBB0: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkSupportCreatorCode;
// 11FBDB0: using guessed type __int64 HomeScreen::sm_pOpenDeeplinkJoinOrCreateRoom;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 11FD7C8: using guessed type __int64 HomeScreen::sm_pDeeplinkURL;
// 11FF8D0: using guessed type int HomeScreen::sm_startBrawlType;
// 12025C0: using guessed type __int64 str_12025C0;
// 120AC30: using guessed type void *HomeScreen::sm_pOpenDeeplinkPendingFriendAddId;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (000000000044BD60) ----------------------------------------------------
__int64 HomeScreen::doubleCoinsIncreased()
{
  __int64 Instance; // x0
  __int64 result; // x0

  Instance = GUI::getInstance();
  result = GUI::getShopPopup(Instance);
  if ( result )
    return ShopPopup::refresh(result);
  return result;
}

//----- (000000000044C38C) ----------------------------------------------------
__int64 HomeScreen::checkAndPromptForDemoAccount()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  bool v3; // zf
  __int64 result; // x0
  __int64 v5; // x19
  void *String; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  v3 = LogicDailyData::getIntValue(PlayerData, 6, 0) == 1;
  result = 0;
  if ( v3 )
  {
    v5 = GUI::getInstance();
    String = StringTable::getString("TID_FEATURE_DISABLED_FOR_DEMO_ACCOUNTS");
    GUI::showFloaterTextAtDefaultPos(v5, String, -1, 0.0);
    return 1;
  }
  return result;
}

//----- (000000000045A7E0) ----------------------------------------------------
void __fastcall HomeScreen::closeTeam(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 344);
  if ( v1 )
    HomePage::closeTeam(v1);
}

//----- (000000000045ED88) ----------------------------------------------------
__int64 __fastcall HomeScreen::addEffect(__int64 a1, __int64 a2, float a3, float a4)
{
  __int64 result; // x0
  __int64 EffectManager2D; // x0

  result = *(a1 + 352);
  if ( result )
  {
    EffectManager2D = RenderSystem::getEffectManager2D(result);
    return EffectManager2D::addEffect(EffectManager2D, a2, a3, a4);
  }
  return result;
}

//----- (000000000045FA24) ----------------------------------------------------
__int64 HomeScreen::canBuySomething()
{
  return 0;
}

//----- (0000000000497570) ----------------------------------------------------
void __fastcall HomeScreen::inboxNotificationClaimed(__int64 a1, int *a2)
{
  HomePage::inboxNotificationClaimed(*(a1 + 344), a2);
}

//----- (00000000004FF604) ----------------------------------------------------
__int64 *__fastcall HomeScreen::beforeOffersReceive(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  _QWORD **PopupByType; // x0
  __int64 v5; // x0
  __int64 *result; // x0

  Instance = GUI::getInstance();
  PopupByType = GUI::getPopupByType(Instance, 70);
  if ( PopupByType )
    PurchaseOfferPopup::beforeOffersReceive(PopupByType);
  v5 = GUI::getInstance();
  result = GUI::getPopupByType(v5, 124);
  if ( result )
    return PurchaseSkinGroupOfferPopup::beforeOffersReceive(result, a2);
  return result;
}

//----- (000000000050448C) ----------------------------------------------------
void __fastcall HomeScreen::openBrawlTVWaitingPopup(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8

  Instance = GUI::getInstance();
  GUI::closeAllPopups(Instance);
  v3 = ___Znwm(0x170u);
  BrawlTVWaitingPopup::BrawlTVWaitingPopup(v3, 0);
  v4 = GUI::getInstance();
  GUI::showPopup(v4, v3, 1, 0, 0);
  v5 = *(a1 + 344);
  *(a1 + 442) = 0;
  if ( v5 )
    *(v5 + 8) = 0;
}

//----- (000000000051197C) ----------------------------------------------------
void HomeScreen::tailRewardClaimed()
{
  __int64 Instance; // x0
  __int64 PopupByType; // x0

  Instance = GUI::getInstance();
  PopupByType = GUI::getPopupByType(Instance, 98);
  if ( PopupByType )
    BrawlPassPopup::refresh(PopupByType, 0, -1, 10000);
}

//----- (0000000000518188) ----------------------------------------------------
__int64 __fastcall HomeScreen::setMainUiVisible(__int64 result, char a2)
{
  __int64 v2; // x8

  v2 = *(result + 344);
  *(result + 442) = a2 & 1;
  if ( v2 )
    *(v2 + 8) = a2 & 1;
  return result;
}

//----- (000000000051CF84) ----------------------------------------------------
void __fastcall HomeScreen::heroStarPowerChanged(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Instance; // x0
  __int64 PopupByType; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 HeroPopup; // x0
  __int64 v10; // x20
  int MetaType; // w1

  Instance = GUI::getInstance();
  PopupByType = GUI::getPopupByType(Instance, 35);
  if ( PopupByType )
    EntryInfo::heroItemChanged(PopupByType);
  v7 = GUI::getInstance();
  if ( GUI::getHeroPopup(v7) )
  {
    v8 = GUI::getInstance();
    HeroPopup = GUI::getHeroPopup(v8);
    HeroPopup::heroStateChanged(HeroPopup);
  }
  v10 = *(a1 + 344);
  if ( v10 )
  {
    MetaType = LogicCardData::getMetaType(a3);
    HomePage::refreshOwnItem(v10, MetaType);
  }
}

//----- (0000000000529D00) ----------------------------------------------------
void __fastcall HomeScreen::doOfflineGatcha(int a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // w0
  int v7; // w0
  unsigned int v8; // w25
  __int64 RandomHeroUnlock; // x0
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v12; // x0
  __int64 v13; // x27
  __int64 v14; // x21
  unsigned __int64 *v15; // x21
  int v16; // w26
  int v17; // w20
  __int64 Target; // x0
  __int64 v19; // x24
  __int64 v20; // x0
  int v21; // w22
  __int64 v22; // x0
  unsigned __int64 v23; // x0
  __int64 *v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x20
  __int64 v27; // x11
  int v28; // w9
  _QWORD *v29; // x10
  __int64 v30; // x23
  __int64 v31; // x0
  int v32; // w22
  __int64 v33; // x0
  unsigned __int64 v34; // x0
  __int64 *v35; // x8
  __int64 v36; // x9
  unsigned __int64 v37; // x24
  __int64 v38; // x11
  int v39; // w9
  _QWORD *v40; // x10
  __int64 v41; // x9
  bool v42; // cc
  __int64 v43; // x10
  _OWORD *v44; // x14
  __int64 *v45; // x13
  __int128 *v46; // x8
  __int64 v47; // x15
  __int128 v48; // q0
  __int128 v49; // q1
  __int64 v50; // t1
  unsigned __int64 v51; // x8
  __int64 v52; // x9
  __int64 v53; // x10
  _OWORD *v54; // x14
  __int64 *v55; // x13
  __int128 *v56; // x8
  __int64 v57; // x15
  __int128 v58; // q0
  __int128 v59; // q1
  __int64 v60; // t1
  unsigned __int64 v61; // x8
  __int64 v62; // x23
  __int64 v63; // x0
  int v64; // w22
  __int64 v65; // x0
  unsigned __int64 v66; // x0
  __int64 *v67; // x8
  __int64 v68; // x9
  unsigned __int64 v69; // x24
  __int64 v70; // x11
  int v71; // w9
  _QWORD *v72; // x10
  __int64 v73; // x9
  __int64 v74; // x10
  _OWORD *v75; // x14
  __int64 *v76; // x13
  __int128 *v77; // x8
  __int64 v78; // x15
  __int128 v79; // q0
  __int128 v80; // q1
  __int64 v81; // t1
  unsigned __int64 v82; // x9
  unsigned int v83; // w8
  int v84; // w20
  __int64 v85; // x0
  int v86; // w22
  __int64 v87; // x23
  __int64 v88; // x0
  unsigned __int64 v89; // x0
  __int64 *v90; // x8
  __int64 v91; // x9
  unsigned __int64 v92; // x24
  __int64 v93; // x11
  int v94; // w9
  _QWORD *v95; // x10
  __int64 v96; // x9
  __int64 v97; // x10
  _OWORD *v98; // x14
  __int64 *v99; // x13
  __int128 *v100; // x8
  __int64 v101; // x15
  __int128 v102; // q0
  __int128 v103; // q1
  __int64 v104; // t1
  unsigned __int64 v105; // x9
  __int64 v106; // x23
  int v107; // w22
  __int64 v108; // x0
  unsigned __int64 v109; // x0
  __int64 *v110; // x8
  __int64 v111; // x9
  unsigned __int64 v112; // x24
  __int64 v113; // x11
  int v114; // w9
  _QWORD *v115; // x10
  __int64 v116; // x9
  __int64 v117; // x10
  _OWORD *v118; // x14
  __int64 *v119; // x13
  __int128 *v120; // x8
  __int64 v121; // x15
  __int128 v122; // q0
  __int128 v123; // q1
  __int64 v124; // t1
  unsigned __int64 v125; // x10
  __int64 v126; // x23
  __int64 v127; // x24
  __int64 v128; // x0
  __int64 FirstItem; // x0
  int v130; // w22
  __int64 v131; // x0
  unsigned __int64 v132; // x0
  __int64 *v133; // x8
  __int64 v134; // x9
  unsigned __int64 v135; // x24
  __int64 v136; // x11
  int v137; // w9
  _QWORD *v138; // x10
  __int64 v139; // x9
  __int64 v140; // x10
  _OWORD *v141; // x14
  __int64 *v142; // x13
  __int128 *v143; // x8
  __int64 v144; // x15
  __int128 v145; // q0
  __int128 v146; // q1
  __int64 v147; // t1
  unsigned __int64 v148; // x8
  __int64 v149; // x23
  __int64 v150; // x24
  __int64 v151; // x0
  __int64 v152; // x0
  __int64 v153; // x24
  __int64 HeroByIndex; // x0
  int v155; // w22
  __int64 v156; // x0
  unsigned __int64 v157; // x0
  __int64 *v158; // x8
  __int64 v159; // x9
  unsigned __int64 v160; // x24
  __int64 v161; // x11
  int v162; // w9
  _QWORD *v163; // x10
  __int64 v164; // x9
  __int64 v165; // x10
  _OWORD *v166; // x14
  __int64 *v167; // x13
  __int128 *v168; // x8
  __int64 v169; // x15
  __int128 v170; // q0
  __int128 v171; // q1
  __int64 v172; // t1
  unsigned __int64 v173; // x8
  __int64 v174; // x23
  int v175; // w20
  __int64 v176; // x0
  unsigned __int64 v177; // x0
  __int64 *v178; // x8
  __int64 v179; // x9
  unsigned __int64 v180; // x24
  __int64 v181; // x11
  int v182; // w9
  _QWORD *v183; // x10
  __int64 v184; // x9
  __int64 v185; // x10
  _OWORD *v186; // x14
  __int64 *v187; // x13
  __int128 *v188; // x8
  __int64 v189; // x15
  __int128 v190; // q0
  __int128 v191; // q1
  __int64 v192; // t1
  unsigned __int64 v193; // x8
  __int64 v194; // x23
  __int64 v195; // x0
  int v196; // w9
  int v197; // w20
  int v198; // w22
  __int64 v199; // x0
  unsigned __int64 v200; // x0
  __int64 *v201; // x8
  __int64 v202; // x9
  unsigned __int64 v203; // x24
  __int64 v204; // x11
  int v205; // w9
  _QWORD *v206; // x10
  __int64 v207; // x9
  __int64 v208; // x10
  _OWORD *v209; // x14
  __int64 *v210; // x13
  __int128 *v211; // x8
  __int64 v212; // x15
  __int128 v213; // q0
  __int128 v214; // q1
  __int64 v215; // t1
  unsigned __int64 v216; // x8
  __int64 v217; // x23
  __int64 v218; // x0
  int v219; // w9
  int v220; // w20
  int v221; // w22
  __int64 v222; // x0
  unsigned __int64 v223; // x0
  __int64 *v224; // x8
  __int64 v225; // x9
  unsigned __int64 v226; // x24
  __int64 v227; // x11
  int v228; // w9
  _QWORD *v229; // x10
  __int64 v230; // x9
  __int64 v231; // x10
  _OWORD *v232; // x14
  __int64 *v233; // x13
  __int128 *v234; // x8
  __int64 v235; // x15
  __int128 v236; // q0
  __int128 v237; // q1
  __int64 v238; // t1
  unsigned __int64 v239; // x8
  __int64 v240; // x23
  __int64 v241; // x24
  __int64 v242; // x0
  __int64 v243; // x0
  __int64 v244; // x24
  __int64 v245; // x0
  int v246; // w8
  int v247; // w20
  int v248; // w22
  __int64 v249; // x0
  unsigned __int64 v250; // x0
  __int64 *v251; // x8
  __int64 v252; // x9
  unsigned __int64 v253; // x24
  __int64 v254; // x11
  int v255; // w9
  _QWORD *v256; // x10
  __int64 v257; // x9
  __int64 v258; // x10
  _OWORD *v259; // x14
  __int64 *v260; // x13
  __int128 *v261; // x8
  __int64 v262; // x15
  __int128 v263; // q0
  __int128 v264; // q1
  __int64 v265; // t1
  unsigned __int64 v266; // x8
  __int64 v267; // x23
  __int64 v268; // x24
  __int64 v269; // x0
  __int64 v270; // x0
  int v271; // w8
  int v272; // w20
  int v273; // w22
  __int64 v274; // x0
  unsigned __int64 v275; // x0
  __int64 *v276; // x8
  __int64 v277; // x9
  unsigned __int64 v278; // x24
  __int64 v279; // x11
  int v280; // w9
  _QWORD *v281; // x10
  __int64 v282; // x9
  __int64 v283; // x10
  _OWORD *v284; // x14
  __int64 *v285; // x13
  __int128 *v286; // x8
  __int64 v287; // x15
  __int128 v288; // q0
  __int128 v289; // q1
  __int64 v290; // t1
  unsigned __int64 v291; // x8
  int v292; // w26
  unsigned __int64 *v293; // x23
  int v294; // w20
  int v295; // w25
  __int64 v296; // x28
  int v297; // w22
  unsigned __int64 v298; // x8
  __int64 v299; // x22
  __int64 v300; // x24
  __int64 v301; // x0
  unsigned __int64 v302; // x0
  __int64 *v303; // x8
  __int64 v304; // x9
  unsigned __int64 v305; // x25
  __int64 v306; // x11
  int v307; // w9
  _QWORD *v308; // x10
  __int64 v309; // x9
  __int64 v310; // x10
  _OWORD *v311; // x14
  __int64 *v312; // x13
  __int128 *v313; // x8
  __int64 v314; // x15
  __int128 v315; // q0
  __int128 v316; // q1
  __int64 v317; // t1
  __int64 v318; // x0
  int v319; // w9
  __int64 v320; // x24
  int v321; // w20
  __int64 v322; // x0
  unsigned __int64 v323; // x0
  __int64 *v324; // x8
  __int64 v325; // x9
  unsigned __int64 v326; // x25
  __int64 v327; // x11
  int v328; // w9
  _QWORD *v329; // x10
  __int64 v330; // x9
  __int64 v331; // x10
  _OWORD *v332; // x14
  __int64 *v333; // x13
  __int128 *v334; // x8
  __int64 v335; // x15
  __int128 v336; // q0
  __int128 v337; // q1
  __int64 v338; // t1
  unsigned __int64 v339; // x8
  __int64 v340; // x0
  __int64 Home; // x24
  unsigned int v342; // w25
  __int64 v343; // x23
  int v344; // w20
  int v345; // w22
  __int64 v346; // x0
  unsigned __int64 v347; // x0
  __int64 *v348; // x8
  __int64 v349; // x9
  unsigned __int64 v350; // x24
  __int64 v351; // x11
  int v352; // w9
  _QWORD *v353; // x10
  __int64 v354; // x9
  __int64 v355; // x10
  _OWORD *v356; // x14
  __int64 *v357; // x13
  __int128 *v358; // x8
  __int64 v359; // x15
  __int128 v360; // q0
  __int128 v361; // q1
  __int64 v362; // t1
  unsigned __int64 v363; // x8
  __int64 v364; // x23
  int v365; // w20
  int v366; // w22
  __int64 v367; // x0
  unsigned __int64 v368; // x0
  __int64 *v369; // x8
  __int64 v370; // x9
  unsigned __int64 v371; // x24
  __int64 v372; // x11
  int v373; // w9
  _QWORD *v374; // x10
  __int64 v375; // x9
  __int64 v376; // x10
  _OWORD *v377; // x14
  __int64 *v378; // x13
  __int128 *v379; // x8
  __int64 v380; // x15
  __int128 v381; // q0
  __int128 v382; // q1
  __int64 v383; // t1
  unsigned __int64 v384; // x8
  __int64 v385; // x23
  int v386; // w20
  int v387; // w22
  __int64 v388; // x0
  unsigned __int64 v389; // x0
  __int64 *v390; // x8
  __int64 v391; // x9
  unsigned __int64 v392; // x24
  __int64 v393; // x11
  int v394; // w9
  _QWORD *v395; // x10
  __int64 v396; // x9
  __int64 v397; // x10
  _OWORD *v398; // x14
  __int64 *v399; // x13
  __int128 *v400; // x8
  __int64 v401; // x15
  __int128 v402; // q0
  __int128 v403; // q1
  __int64 v404; // t1
  unsigned __int64 v405; // x8
  __int64 v406; // x23
  int v407; // w20
  int v408; // w22
  __int64 v409; // x0
  unsigned __int64 v410; // x0
  __int64 *v411; // x8
  __int64 v412; // x9
  unsigned __int64 v413; // x24
  __int64 v414; // x11
  int v415; // w9
  _QWORD *v416; // x10
  __int64 v417; // x9
  __int64 v418; // x10
  _OWORD *v419; // x14
  __int64 *v420; // x13
  __int128 *v421; // x8
  __int64 v422; // x15
  __int128 v423; // q0
  __int128 v424; // q1
  __int64 v425; // t1
  unsigned __int64 v426; // x8
  __int64 v427; // x0
  int v428; // w9
  int v429; // w20
  __int64 v430; // x23
  int v431; // w22
  __int64 v432; // x0
  unsigned __int64 v433; // x0
  __int64 *v434; // x8
  __int64 v435; // x9
  unsigned __int64 v436; // x24
  __int64 v437; // x11
  int v438; // w9
  _QWORD *v439; // x10
  __int64 v440; // x9
  __int64 v441; // x10
  _OWORD *v442; // x14
  __int64 *v443; // x13
  __int128 *v444; // x8
  __int64 v445; // x15
  __int128 v446; // q0
  __int128 v447; // q1
  __int64 v448; // t1
  _QWORD *v449; // x8
  __int64 v450; // x0
  __int64 v451; // x23
  int v452; // w1
  int v453; // w26
  int v454; // w8
  int v455; // w28
  __int64 v456; // x25
  int v457; // w22
  __int64 v458; // x9
  __int64 v459; // x20
  __int64 v460; // x0
  unsigned __int64 v461; // x0
  __int64 *v462; // x8
  __int64 v463; // x9
  unsigned __int64 v464; // x24
  __int64 v465; // x11
  int v466; // w9
  _QWORD *v467; // x10
  __int64 v468; // x9
  __int64 v469; // x10
  _OWORD *v470; // x14
  __int64 *v471; // x13
  __int128 *v472; // x8
  __int64 v473; // x15
  __int128 v474; // q0
  __int128 v475; // q1
  __int64 v476; // t1
  unsigned __int64 *v477; // x24
  __int64 v478; // x25
  __int64 v479; // x22
  int v480; // w20
  int v481; // w27
  __int64 v482; // x0
  unsigned __int64 v483; // x0
  __int64 *v484; // x8
  __int64 v485; // x9
  unsigned __int64 v486; // x26
  __int64 v487; // x11
  int v488; // w9
  _QWORD *v489; // x10
  int v490; // w26
  __int64 v491; // x9
  __int64 v492; // x10
  _OWORD *v493; // x14
  __int64 *v494; // x13
  __int128 *v495; // x8
  __int64 v496; // x15
  __int128 v497; // q0
  __int128 v498; // q1
  __int64 v499; // t1
  __int64 v500; // x8
  int v501; // w20
  __int64 v502; // x0
  unsigned __int64 v503; // x0
  __int64 *v504; // x8
  __int64 v505; // x9
  unsigned __int64 v506; // x25
  __int64 v507; // x11
  int v508; // w9
  _QWORD *v509; // x10
  __int64 v510; // x9
  __int64 v511; // x10
  _OWORD *v512; // x14
  __int64 *v513; // x13
  __int128 *v514; // x8
  __int64 v515; // x15
  __int128 v516; // q0
  __int128 v517; // q1
  __int64 v518; // t1
  unsigned __int64 v519; // x9
  int v520; // w8
  int v521; // w20
  __int64 v522; // x0
  unsigned __int64 v523; // x0
  __int64 *v524; // x8
  __int64 v525; // x9
  unsigned __int64 v526; // x22
  __int64 v527; // x11
  int v528; // w9
  _QWORD *v529; // x10
  __int64 v530; // x9
  __int64 v531; // x10
  _OWORD *v532; // x14
  __int64 *v533; // x13
  __int128 *v534; // x8
  __int64 v535; // x15
  __int128 v536; // q0
  __int128 v537; // q1
  __int64 v538; // t1
  unsigned __int64 v539; // x9
  __int64 v540; // x0
  __int64 v541; // x0
  void *v542; // x19
  __int64 *v543; // [xsp+10h] [xbp-C0h]
  _BYTE v544[16]; // [xsp+20h] [xbp-B0h] BYREF
  _BYTE v545[16]; // [xsp+30h] [xbp-A0h] BYREF
  _BYTE v546[16]; // [xsp+40h] [xbp-90h] BYREF
  _BYTE v547[16]; // [xsp+50h] [xbp-80h] BYREF
  int v548; // [xsp+60h] [xbp-70h] BYREF
  __int64 v549; // [xsp+68h] [xbp-68h]

  v549 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = __time(0);
  __srand(v6);
  LogicRandom::LogicRandom(&v548);
  v7 = __rand();
  LogicRandom::setIteratedRandomSeed(&v548, v7);
  if ( a1 != -1 )
  {
    v8 = a1 - 7;
    if ( a1 == 7 )
      goto LABEL_3;
LABEL_6:
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    (*(*HomeScreen + 344LL))(HomeScreen);
    if ( a2 )
      goto LABEL_4;
LABEL_7:
    v12 = HomeMode::getInstance();
    RandomHeroUnlock = LogicDataTables::getRandomHeroUnlock(*(v12 + 48), &v548);
    goto LABEL_8;
  }
  a1 = LogicRandom::rand(&v548, 9);
  v8 = a1 - 7;
  if ( a1 != 7 )
    goto LABEL_6;
LABEL_3:
  if ( !a2 )
    goto LABEL_7;
LABEL_4:
  RandomHeroUnlock = LogicDataTables::getUnlockCardFor(a2);
LABEL_8:
  v13 = RandomHeroUnlock;
  v14 = ___Znwm(0x10u);
  LogicDataSlot::LogicDataSlot(v14, v13, 1);
  v543 = ___Znam(40);
  *v543 = v14;
  v15 = ___Znwm(0x10u);
  *v15 = 0;
  v15[1] = 0;
  v16 = 0;
  v17 = 0;
  switch ( a1 )
  {
    case 0:
    case 7:
      if ( a3 )
      {
        Target = LogicCardData::getTarget(v13);
        if ( LogicCharacterData::getDefaultSkin(Target) != a3 )
        {
          v19 = ___Znwm(0x30u);
          v20 = LogicCardData::getTarget(v13);
          v16 = *(v15 + 2);
          v21 = *(v15 + 3);
          *(v19 + 16) = 0u;
          *(v19 + 32) = 0u;
          *v19 = 9;
          *(v19 + 8) = v20;
          if ( v21 != v16 )
            goto LABEL_56;
          if ( 2 * v21 )
            v16 = 2 * v21;
          else
            v16 = 5;
          if ( v21 >= v16 )
          {
            v16 = v21;
            goto LABEL_56;
          }
          if ( v16 >> 61 )
            v22 = -1;
          else
            v22 = 8LL * v16;
          v23 = ___Znam(v22);
          v24 = *v15;
          v25 = (v21 - 1);
          v26 = v23;
          if ( v21 < 1 )
          {
LABEL_53:
            if ( v24 )
            {
              ___ZdaPv(v24);
              v21 = *(v15 + 3);
            }
            *v15 = v26;
            *(v15 + 2) = v16;
LABEL_56:
            v61 = *v15;
            v17 = v21 + 1;
            *(v15 + 3) = v21 + 1;
            *(v61 + 8LL * v21) = v19;
            *(v19 + 16) = a3;
LABEL_57:
            switch ( a1 )
            {
              case 1:
              case 7:
                goto LABEL_58;
              case 2:
                goto LABEL_81;
              case 3:
                goto LABEL_107;
              case 4:
                goto LABEL_130;
              case 8:
                goto LABEL_153;
              case 9:
                goto LABEL_181;
              default:
                goto LABEL_338;
            }
            goto LABEL_338;
          }
          v27 = v25 + 1;
          if ( (v25 + 1) >= 4 )
          {
            v52 = 8 * v25 + 8;
            if ( v23 >= v24 + v52 || (v42 = v23 + v52 > v24, v28 = v21, v29 = v23, !v42) )
            {
              v53 = v27 & 0x1FFFFFFFCLL;
              v54 = (v23 + 16);
              v28 = v21 - (v27 & 0xFFFFFFFC);
              v55 = &v24[v53];
              v29 = (v23 + v53 * 8);
              v56 = (v24 + 2);
              v57 = v27 & 0x1FFFFFFFCLL;
              do
              {
                v58 = *(v56 - 1);
                v59 = *v56;
                v57 -= 4;
                v56 += 2;
                *(v54 - 1) = v58;
                *v54 = v59;
                v54 += 2;
              }
              while ( v57 );
              v24 = v55;
              if ( v27 == (v27 & 0x1FFFFFFFCLL) )
                goto LABEL_52;
            }
          }
          else
          {
            v28 = v21;
            v29 = v23;
          }
          do
          {
            v60 = *v24++;
            --v28;
            *v29++ = v60;
          }
          while ( v28 > 0 );
LABEL_52:
          v24 = *v15;
          goto LABEL_53;
        }
      }
      v30 = ___Znwm(0x30u);
      v31 = LogicCardData::getTarget(v13);
      v16 = *(v15 + 2);
      v32 = *(v15 + 3);
      *(v30 + 16) = 0u;
      *(v30 + 32) = 0u;
      *v30 = 1;
      *(v30 + 8) = v31;
      if ( v32 != v16 )
        goto LABEL_45;
      if ( 2 * v32 )
        v16 = 2 * v32;
      else
        v16 = 5;
      if ( v32 >= v16 )
      {
        v16 = v32;
LABEL_45:
        v51 = *v15;
        v17 = v32 + 1;
        *(v15 + 3) = v32 + 1;
        *(v51 + 8LL * v32) = v30;
        goto LABEL_57;
      }
      if ( v16 >> 61 )
        v33 = -1;
      else
        v33 = 8LL * v16;
      v34 = ___Znam(v33);
      v35 = *v15;
      v36 = (v32 - 1);
      v37 = v34;
      if ( v32 < 1 )
        goto LABEL_42;
      v38 = v36 + 1;
      if ( (v36 + 1) >= 4 )
      {
        v41 = 8 * v36 + 8;
        if ( v34 >= v35 + v41 || (v42 = v34 + v41 > v35, v39 = v32, v40 = v34, !v42) )
        {
          v43 = v38 & 0x1FFFFFFFCLL;
          v44 = (v34 + 16);
          v39 = v32 - (v38 & 0xFFFFFFFC);
          v45 = &v35[v43];
          v40 = (v34 + v43 * 8);
          v46 = (v35 + 2);
          v47 = v38 & 0x1FFFFFFFCLL;
          do
          {
            v48 = *(v46 - 1);
            v49 = *v46;
            v47 -= 4;
            v46 += 2;
            *(v44 - 1) = v48;
            *v44 = v49;
            v44 += 2;
          }
          while ( v47 );
          v35 = v45;
          if ( v38 == (v38 & 0x1FFFFFFFCLL) )
            goto LABEL_41;
        }
      }
      else
      {
        v39 = v32;
        v40 = v34;
      }
      do
      {
        v50 = *v35++;
        --v39;
        *v40++ = v50;
      }
      while ( v39 > 0 );
LABEL_41:
      v35 = *v15;
LABEL_42:
      if ( v35 )
      {
        ___ZdaPv(v35);
        v32 = *(v15 + 3);
      }
      *v15 = v37;
      *(v15 + 2) = v16;
      goto LABEL_45;
    case 1:
LABEL_58:
      v62 = ___Znwm(0x30u);
      v63 = LogicCardData::getTarget(v13);
      v16 = *(v15 + 2);
      v64 = *(v15 + 3);
      *(v62 + 16) = 0u;
      *(v62 + 32) = 0u;
      *v62 = 0x1400000006LL;
      *(v62 + 8) = v63;
      if ( v64 != v16 )
        goto LABEL_80;
      if ( 2 * v64 )
        v16 = 2 * v64;
      else
        v16 = 5;
      if ( v64 >= v16 )
      {
        v16 = v64;
        goto LABEL_80;
      }
      if ( v16 >> 61 )
        v65 = -1;
      else
        v65 = 8LL * v16;
      v66 = ___Znam(v65);
      v67 = *v15;
      v68 = (v64 - 1);
      v69 = v66;
      if ( v64 < 1 )
        goto LABEL_77;
      v70 = v68 + 1;
      if ( (v68 + 1) >= 4 )
      {
        v73 = 8 * v68 + 8;
        if ( v66 >= v67 + v73 || (v42 = v66 + v73 > v67, v71 = v64, v72 = v66, !v42) )
        {
          v74 = v70 & 0x1FFFFFFFCLL;
          v75 = (v66 + 16);
          v71 = v64 - (v70 & 0xFFFFFFFC);
          v76 = &v67[v74];
          v72 = (v66 + v74 * 8);
          v77 = (v67 + 2);
          v78 = v70 & 0x1FFFFFFFCLL;
          do
          {
            v79 = *(v77 - 1);
            v80 = *v77;
            v78 -= 4;
            v77 += 2;
            *(v75 - 1) = v79;
            *v75 = v80;
            v75 += 2;
          }
          while ( v78 );
          v67 = v76;
          if ( v70 == (v70 & 0x1FFFFFFFCLL) )
          {
LABEL_76:
            v67 = *v15;
LABEL_77:
            if ( v67 )
            {
              ___ZdaPv(v67);
              v64 = *(v15 + 3);
            }
            *v15 = v69;
            *(v15 + 2) = v16;
LABEL_80:
            v82 = *v15;
            v17 = v64 + 1;
            *(v15 + 3) = v64 + 1;
            *(v82 + 8LL * v64) = v62;
            switch ( a1 )
            {
              case 2:
              case 7:
                goto LABEL_81;
              case 3:
                goto LABEL_107;
              case 4:
                goto LABEL_130;
              case 8:
                goto LABEL_153;
              case 9:
                goto LABEL_181;
              default:
                goto LABEL_338;
            }
            goto LABEL_338;
          }
        }
      }
      else
      {
        v71 = v64;
        v72 = v66;
      }
      do
      {
        v81 = *v67++;
        --v71;
        *v72++ = v81;
      }
      while ( v71 > 0 );
      goto LABEL_76;
    case 2:
LABEL_81:
      v83 = LogicRandom::rand(&v548, 5) - 1;
      if ( v83 > 3 )
        v84 = 10;
      else
        v84 = switch_table__ZN10HomeScreen15doOfflineGatchaEiPK18LogicCharacterDataPK13LogicSkinData_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6705[v83];
      v85 = ___Znwm(0x30u);
      v16 = *(v15 + 2);
      v86 = *(v15 + 3);
      v87 = v85;
      *(v85 + 16) = 0u;
      *(v85 + 32) = 0u;
      *v85 = 7;
      *(v85 + 4) = v84;
      *(v85 + 8) = 0;
      if ( v86 != v16 )
        goto LABEL_106;
      if ( 2 * v86 )
        v16 = 2 * v86;
      else
        v16 = 5;
      if ( v86 >= v16 )
      {
        v16 = v86;
        goto LABEL_106;
      }
      if ( v16 >> 61 )
        v88 = -1;
      else
        v88 = 8LL * v16;
      v89 = ___Znam(v88);
      v90 = *v15;
      v91 = (v86 - 1);
      v92 = v89;
      if ( v86 < 1 )
        goto LABEL_103;
      v93 = v91 + 1;
      if ( (v91 + 1) >= 4 )
      {
        v96 = 8 * v91 + 8;
        if ( v89 >= v90 + v96 || (v42 = v89 + v96 > v90, v94 = v86, v95 = v89, !v42) )
        {
          v97 = v93 & 0x1FFFFFFFCLL;
          v98 = (v89 + 16);
          v94 = v86 - (v93 & 0xFFFFFFFC);
          v99 = &v90[v97];
          v95 = (v89 + v97 * 8);
          v100 = (v90 + 2);
          v101 = v93 & 0x1FFFFFFFCLL;
          do
          {
            v102 = *(v100 - 1);
            v103 = *v100;
            v101 -= 4;
            v100 += 2;
            *(v98 - 1) = v102;
            *v98 = v103;
            v98 += 2;
          }
          while ( v101 );
          v90 = v99;
          if ( v93 == (v93 & 0x1FFFFFFFCLL) )
          {
LABEL_102:
            v90 = *v15;
LABEL_103:
            if ( v90 )
            {
              ___ZdaPv(v90);
              v86 = *(v15 + 3);
            }
            *v15 = v92;
            *(v15 + 2) = v16;
LABEL_106:
            v105 = *v15;
            v17 = v86 + 1;
            *(v15 + 3) = v86 + 1;
            *(v105 + 8LL * v86) = v87;
            switch ( a1 )
            {
              case 3:
              case 7:
                goto LABEL_107;
              case 4:
                goto LABEL_130;
              case 8:
                goto LABEL_153;
              case 9:
                goto LABEL_181;
              default:
                goto LABEL_338;
            }
            goto LABEL_338;
          }
        }
      }
      else
      {
        v94 = v86;
        v95 = v89;
      }
      do
      {
        v104 = *v90++;
        --v94;
        *v95++ = v104;
      }
      while ( v94 > 0 );
      goto LABEL_102;
    case 3:
LABEL_107:
      v106 = ___Znwm(0x30u);
      *(v106 + 16) = 0u;
      *(v106 + 32) = 0u;
      *v106 = 0xC800000002LL;
      *(v106 + 8) = 0;
      if ( v17 != v16 )
        goto LABEL_129;
      if ( 2 * v16 )
        v107 = 2 * v16;
      else
        v107 = 5;
      if ( v16 >= v107 )
      {
        v17 = v16;
        goto LABEL_129;
      }
      if ( v107 >> 61 )
        v108 = -1;
      else
        v108 = 8LL * v107;
      v109 = ___Znam(v108);
      v110 = *v15;
      v111 = (v16 - 1);
      v112 = v109;
      if ( v16 < 1 )
        goto LABEL_126;
      v113 = v111 + 1;
      if ( (v111 + 1) >= 4 )
      {
        v116 = 8 * v111 + 8;
        if ( v109 >= v110 + v116 || (v42 = v109 + v116 > v110, v114 = v16, v115 = v109, !v42) )
        {
          v117 = v113 & 0x1FFFFFFFCLL;
          v118 = (v109 + 16);
          v114 = v16 - (v113 & 0xFFFFFFFC);
          v119 = &v110[v117];
          v115 = (v109 + v117 * 8);
          v120 = (v110 + 2);
          v121 = v113 & 0x1FFFFFFFCLL;
          do
          {
            v122 = *(v120 - 1);
            v123 = *v120;
            v121 -= 4;
            v120 += 2;
            *(v118 - 1) = v122;
            *v118 = v123;
            v118 += 2;
          }
          while ( v121 );
          v110 = v119;
          if ( v113 == (v113 & 0x1FFFFFFFCLL) )
          {
LABEL_125:
            v110 = *v15;
LABEL_126:
            if ( v110 )
            {
              ___ZdaPv(v110);
              v16 = *(v15 + 3);
            }
            v17 = v16;
            v16 = v107;
            *v15 = v112;
            *(v15 + 2) = v107;
LABEL_129:
            v125 = *v15;
            *(v15 + 3) = v17 + 1;
            *(v125 + 8LL * v17++) = v106;
            switch ( a1 )
            {
              case 4:
              case 7:
                goto LABEL_130;
              case 8:
                goto LABEL_153;
              case 9:
                goto LABEL_181;
              default:
                goto LABEL_338;
            }
            goto LABEL_338;
          }
        }
      }
      else
      {
        v114 = v16;
        v115 = v109;
      }
      do
      {
        v124 = *v110++;
        --v114;
        *v115++ = v124;
      }
      while ( v114 > 0 );
      goto LABEL_125;
    case 4:
LABEL_130:
      v126 = ___Znwm(0x30u);
      *(v126 + 16) = 0u;
      *(v126 + 32) = 0u;
      *v126 = 0x100000004LL;
      *(v126 + 8) = 0;
      v127 = *(HomeMode::getInstance() + 48);
      v128 = LogicCardData::getTarget(v13);
      FirstItem = LogicDataTables::getFirstItem(v127, 4, v128);
      v16 = *(v15 + 2);
      v130 = *(v15 + 3);
      *(v126 + 32) = FirstItem;
      if ( v130 != v16 )
        goto LABEL_152;
      if ( 2 * v130 )
        v16 = 2 * v130;
      else
        v16 = 5;
      if ( v130 >= v16 )
      {
        v16 = v130;
        goto LABEL_152;
      }
      if ( v16 >> 61 )
        v131 = -1;
      else
        v131 = 8LL * v16;
      v132 = ___Znam(v131);
      v133 = *v15;
      v134 = (v130 - 1);
      v135 = v132;
      if ( v130 < 1 )
        goto LABEL_149;
      v136 = v134 + 1;
      if ( (v134 + 1) >= 4 )
      {
        v139 = 8 * v134 + 8;
        if ( v132 >= v133 + v139 || (v42 = v132 + v139 > v133, v137 = v130, v138 = v132, !v42) )
        {
          v140 = v136 & 0x1FFFFFFFCLL;
          v141 = (v132 + 16);
          v137 = v130 - (v136 & 0xFFFFFFFC);
          v142 = &v133[v140];
          v138 = (v132 + v140 * 8);
          v143 = (v133 + 2);
          v144 = v136 & 0x1FFFFFFFCLL;
          do
          {
            v145 = *(v143 - 1);
            v146 = *v143;
            v144 -= 4;
            v143 += 2;
            *(v141 - 1) = v145;
            *v141 = v146;
            v141 += 2;
          }
          while ( v144 );
          v133 = v142;
          if ( v136 == (v136 & 0x1FFFFFFFCLL) )
          {
LABEL_148:
            v133 = *v15;
LABEL_149:
            if ( v133 )
            {
              ___ZdaPv(v133);
              v130 = *(v15 + 3);
            }
            *v15 = v135;
            *(v15 + 2) = v16;
LABEL_152:
            v148 = *v15;
            v17 = v130 + 1;
            *(v15 + 3) = v130 + 1;
            *(v148 + 8LL * v130) = v126;
            if ( v8 < 2 )
              goto LABEL_153;
            if ( a1 == 9 )
              goto LABEL_181;
            goto LABEL_338;
          }
        }
      }
      else
      {
        v137 = v130;
        v138 = v132;
      }
      do
      {
        v147 = *v133++;
        --v137;
        *v138++ = v147;
      }
      while ( v137 > 0 );
      goto LABEL_148;
    case 8:
LABEL_153:
      v149 = ___Znwm(0x30u);
      *(v149 + 16) = 0u;
      *(v149 + 32) = 0u;
      *v149 = 0x100000004LL;
      *(v149 + 8) = 0;
      v150 = *(HomeMode::getInstance() + 48);
      v151 = LogicCardData::getTarget(v13);
      v152 = LogicDataTables::getFirstItem(v150, 5, v151);
      if ( !v152 )
      {
        v153 = *(HomeMode::getInstance() + 48);
        HeroByIndex = LogicDataTables::getHeroByIndex(0);
        v152 = LogicDataTables::getFirstItem(v153, 5, HeroByIndex);
      }
      v16 = *(v15 + 2);
      v155 = *(v15 + 3);
      *(v149 + 32) = v152;
      if ( v155 != v16 )
        goto LABEL_179;
      if ( 2 * v155 )
        v16 = 2 * v155;
      else
        v16 = 5;
      if ( v155 >= v16 )
      {
        v16 = v155;
        goto LABEL_179;
      }
      if ( v16 >> 61 )
        v156 = -1;
      else
        v156 = 8LL * v16;
      v157 = ___Znam(v156);
      v158 = *v15;
      v159 = (v155 - 1);
      v160 = v157;
      if ( v155 < 1 )
        goto LABEL_176;
      v161 = v159 + 1;
      if ( (v159 + 1) >= 4 )
      {
        v164 = 8 * v159 + 8;
        if ( v157 >= v158 + v164 || (v42 = v157 + v164 > v158, v162 = v155, v163 = v157, !v42) )
        {
          v165 = v161 & 0x1FFFFFFFCLL;
          v166 = (v157 + 16);
          v162 = v155 - (v161 & 0xFFFFFFFC);
          v167 = &v158[v165];
          v163 = (v157 + v165 * 8);
          v168 = (v158 + 2);
          v169 = v161 & 0x1FFFFFFFCLL;
          do
          {
            v170 = *(v168 - 1);
            v171 = *v168;
            v169 -= 4;
            v168 += 2;
            *(v166 - 1) = v170;
            *v166 = v171;
            v166 += 2;
          }
          while ( v169 );
          v158 = v167;
          if ( v161 == (v161 & 0x1FFFFFFFCLL) )
          {
LABEL_175:
            v158 = *v15;
LABEL_176:
            if ( v158 )
            {
              ___ZdaPv(v158);
              v155 = *(v15 + 3);
            }
            *v15 = v160;
            *(v15 + 2) = v16;
LABEL_179:
            v173 = *v15;
            v17 = v155 + 1;
            *(v15 + 3) = v155 + 1;
            *(v173 + 8LL * v155) = v149;
            if ( a1 == 9 || a1 == 7 )
              goto LABEL_181;
            goto LABEL_338;
          }
        }
      }
      else
      {
        v162 = v155;
        v163 = v157;
      }
      do
      {
        v172 = *v158++;
        --v162;
        *v163++ = v172;
      }
      while ( v162 > 0 );
      goto LABEL_175;
    case 9:
LABEL_181:
      v174 = ___Znwm(0x30u);
      *(v174 + 16) = 0u;
      *(v174 + 32) = 0u;
      *v174 = 0x800000007LL;
      *(v174 + 8) = 0;
      if ( v17 != v16 )
        goto LABEL_203;
      if ( 2 * v16 )
        v175 = 2 * v16;
      else
        v175 = 5;
      if ( v16 >= v175 )
        goto LABEL_202;
      if ( v175 >> 61 )
        v176 = -1;
      else
        v176 = 8LL * v175;
      v177 = ___Znam(v176);
      v178 = *v15;
      v179 = (v16 - 1);
      v180 = v177;
      if ( v16 < 1 )
        goto LABEL_199;
      v181 = v179 + 1;
      if ( (v179 + 1) < 4 )
      {
        v182 = v16;
        v183 = v177;
        do
        {
LABEL_197:
          v192 = *v178++;
          --v182;
          *v183++ = v192;
        }
        while ( v182 > 0 );
        goto LABEL_198;
      }
      v184 = 8 * v179 + 8;
      if ( v177 < v178 + v184 )
      {
        v42 = v177 + v184 > v178;
        v182 = v16;
        v183 = v177;
        if ( v42 )
          goto LABEL_197;
      }
      v185 = v181 & 0x1FFFFFFFCLL;
      v186 = (v177 + 16);
      v182 = v16 - (v181 & 0xFFFFFFFC);
      v187 = &v178[v185];
      v183 = (v177 + v185 * 8);
      v188 = (v178 + 2);
      v189 = v181 & 0x1FFFFFFFCLL;
      do
      {
        v190 = *(v188 - 1);
        v191 = *v188;
        v189 -= 4;
        v188 += 2;
        *(v186 - 1) = v190;
        *v186 = v191;
        v186 += 2;
      }
      while ( v189 );
      v178 = v187;
      if ( v181 != (v181 & 0x1FFFFFFFCLL) )
        goto LABEL_197;
LABEL_198:
      v178 = *v15;
LABEL_199:
      if ( v178 )
      {
        ___ZdaPv(v178);
        v16 = *(v15 + 3);
      }
      *v15 = v180;
      *(v15 + 2) = v175;
LABEL_202:
      v17 = v16;
LABEL_203:
      v193 = *v15;
      *(v15 + 3) = v17 + 1;
      *(v193 + 8LL * v17) = v174;
      v194 = ___Znwm(0x30u);
      v195 = LogicDataTables::getHeroByIndex(0);
      v196 = *(v15 + 2);
      v197 = *(v15 + 3);
      *(v194 + 16) = 0u;
      *(v194 + 32) = 0u;
      *v194 = 0x400000006LL;
      *(v194 + 8) = v195;
      if ( v197 != v196 )
        goto LABEL_224;
      v198 = 2 * v197 ? 2 * v197 : 5;
      if ( v197 >= v198 )
        goto LABEL_224;
      if ( v198 >> 61 )
        v199 = -1;
      else
        v199 = 8LL * v198;
      v200 = ___Znam(v199);
      v201 = *v15;
      v202 = (v197 - 1);
      v203 = v200;
      if ( v197 < 1 )
        goto LABEL_221;
      v204 = v202 + 1;
      if ( (v202 + 1) < 4 )
      {
        v205 = v197;
        v206 = v200;
        do
        {
LABEL_219:
          v215 = *v201++;
          --v205;
          *v206++ = v215;
        }
        while ( v205 > 0 );
        goto LABEL_220;
      }
      v207 = 8 * v202 + 8;
      if ( v200 < v201 + v207 )
      {
        v42 = v200 + v207 > v201;
        v205 = v197;
        v206 = v200;
        if ( v42 )
          goto LABEL_219;
      }
      v208 = v204 & 0x1FFFFFFFCLL;
      v209 = (v200 + 16);
      v205 = v197 - (v204 & 0xFFFFFFFC);
      v210 = &v201[v208];
      v206 = (v200 + v208 * 8);
      v211 = (v201 + 2);
      v212 = v204 & 0x1FFFFFFFCLL;
      do
      {
        v213 = *(v211 - 1);
        v214 = *v211;
        v212 -= 4;
        v211 += 2;
        *(v209 - 1) = v213;
        *v209 = v214;
        v209 += 2;
      }
      while ( v212 );
      v201 = v210;
      if ( v204 != (v204 & 0x1FFFFFFFCLL) )
        goto LABEL_219;
LABEL_220:
      v201 = *v15;
LABEL_221:
      if ( v201 )
      {
        ___ZdaPv(v201);
        v197 = *(v15 + 3);
      }
      *v15 = v203;
      *(v15 + 2) = v198;
LABEL_224:
      v216 = *v15;
      *(v15 + 3) = v197 + 1;
      *(v216 + 8LL * v197) = v194;
      v217 = ___Znwm(0x30u);
      v218 = LogicDataTables::getHeroByIndex(1);
      v219 = *(v15 + 2);
      v220 = *(v15 + 3);
      *(v217 + 16) = 0u;
      *(v217 + 32) = 0u;
      *v217 = 0x800000006LL;
      *(v217 + 8) = v218;
      if ( v220 != v219 )
        goto LABEL_245;
      v221 = 2 * v220 ? 2 * v220 : 5;
      if ( v220 >= v221 )
        goto LABEL_245;
      if ( v221 >> 61 )
        v222 = -1;
      else
        v222 = 8LL * v221;
      v223 = ___Znam(v222);
      v224 = *v15;
      v225 = (v220 - 1);
      v226 = v223;
      if ( v220 < 1 )
        goto LABEL_242;
      v227 = v225 + 1;
      if ( (v225 + 1) < 4 )
      {
        v228 = v220;
        v229 = v223;
        do
        {
LABEL_240:
          v238 = *v224++;
          --v228;
          *v229++ = v238;
        }
        while ( v228 > 0 );
        goto LABEL_241;
      }
      v230 = 8 * v225 + 8;
      if ( v223 < v224 + v230 )
      {
        v42 = v223 + v230 > v224;
        v228 = v220;
        v229 = v223;
        if ( v42 )
          goto LABEL_240;
      }
      v231 = v227 & 0x1FFFFFFFCLL;
      v232 = (v223 + 16);
      v228 = v220 - (v227 & 0xFFFFFFFC);
      v233 = &v224[v231];
      v229 = (v223 + v231 * 8);
      v234 = (v224 + 2);
      v235 = v227 & 0x1FFFFFFFCLL;
      do
      {
        v236 = *(v234 - 1);
        v237 = *v234;
        v235 -= 4;
        v234 += 2;
        *(v232 - 1) = v236;
        *v232 = v237;
        v232 += 2;
      }
      while ( v235 );
      v224 = v233;
      if ( v227 != (v227 & 0x1FFFFFFFCLL) )
        goto LABEL_240;
LABEL_241:
      v224 = *v15;
LABEL_242:
      if ( v224 )
      {
        ___ZdaPv(v224);
        v220 = *(v15 + 3);
      }
      *v15 = v226;
      *(v15 + 2) = v221;
LABEL_245:
      v239 = *v15;
      *(v15 + 3) = v220 + 1;
      *(v239 + 8LL * v220) = v217;
      v240 = ___Znwm(0x30u);
      *(v240 + 16) = 0u;
      *(v240 + 32) = 0u;
      *v240 = 0x100000004LL;
      *(v240 + 8) = 0;
      v241 = *(HomeMode::getInstance() + 48);
      v242 = LogicCardData::getTarget(v13);
      v243 = LogicDataTables::getFirstItem(v241, 5, v242);
      if ( !v243 )
      {
        v244 = *(HomeMode::getInstance() + 48);
        v245 = LogicDataTables::getHeroByIndex(0);
        v243 = LogicDataTables::getFirstItem(v244, 5, v245);
      }
      v246 = *(v15 + 2);
      v247 = *(v15 + 3);
      *(v240 + 32) = v243;
      if ( v247 != v246 )
        goto LABEL_268;
      v248 = 2 * v247 ? 2 * v247 : 5;
      if ( v247 >= v248 )
        goto LABEL_268;
      if ( v248 >> 61 )
        v249 = -1;
      else
        v249 = 8LL * v248;
      v250 = ___Znam(v249);
      v251 = *v15;
      v252 = (v247 - 1);
      v253 = v250;
      if ( v247 < 1 )
        goto LABEL_265;
      v254 = v252 + 1;
      if ( (v252 + 1) < 4 )
      {
        v255 = v247;
        v256 = v250;
        do
        {
LABEL_263:
          v265 = *v251++;
          --v255;
          *v256++ = v265;
        }
        while ( v255 > 0 );
        goto LABEL_264;
      }
      v257 = 8 * v252 + 8;
      if ( v250 < v251 + v257 )
      {
        v42 = v250 + v257 > v251;
        v255 = v247;
        v256 = v250;
        if ( v42 )
          goto LABEL_263;
      }
      v258 = v254 & 0x1FFFFFFFCLL;
      v259 = (v250 + 16);
      v255 = v247 - (v254 & 0xFFFFFFFC);
      v260 = &v251[v258];
      v256 = (v250 + v258 * 8);
      v261 = (v251 + 2);
      v262 = v254 & 0x1FFFFFFFCLL;
      do
      {
        v263 = *(v261 - 1);
        v264 = *v261;
        v262 -= 4;
        v261 += 2;
        *(v259 - 1) = v263;
        *v259 = v264;
        v259 += 2;
      }
      while ( v262 );
      v251 = v260;
      if ( v254 != (v254 & 0x1FFFFFFFCLL) )
        goto LABEL_263;
LABEL_264:
      v251 = *v15;
LABEL_265:
      if ( v251 )
      {
        ___ZdaPv(v251);
        v247 = *(v15 + 3);
      }
      *v15 = v253;
      *(v15 + 2) = v248;
LABEL_268:
      v266 = *v15;
      *(v15 + 3) = v247 + 1;
      *(v266 + 8LL * v247) = v240;
      v267 = ___Znwm(0x30u);
      *v267 = 0x100000004LL;
      *(v267 + 16) = 0u;
      *(v267 + 32) = 0u;
      *(v267 + 8) = 0;
      v268 = *(HomeMode::getInstance() + 48);
      v269 = LogicCardData::getTarget(v13);
      v270 = LogicDataTables::getFirstItem(v268, 4, v269);
      v271 = *(v15 + 2);
      v272 = *(v15 + 3);
      *(v267 + 32) = v270;
      if ( v272 != v271 )
        goto LABEL_289;
      v273 = 2 * v272 ? 2 * v272 : 5;
      if ( v272 >= v273 )
        goto LABEL_289;
      if ( v273 >> 61 )
        v274 = -1;
      else
        v274 = 8LL * v273;
      v275 = ___Znam(v274);
      v276 = *v15;
      v277 = (v272 - 1);
      v278 = v275;
      if ( v272 < 1 )
        goto LABEL_286;
      v279 = v277 + 1;
      if ( (v277 + 1) < 4 )
      {
        v280 = v272;
        v281 = v275;
        do
        {
LABEL_284:
          v290 = *v276++;
          --v280;
          *v281++ = v290;
        }
        while ( v280 > 0 );
        goto LABEL_285;
      }
      v282 = 8 * v277 + 8;
      if ( v275 < v276 + v282 )
      {
        v42 = v275 + v282 > v276;
        v280 = v272;
        v281 = v275;
        if ( v42 )
          goto LABEL_284;
      }
      v283 = v279 & 0x1FFFFFFFCLL;
      v284 = (v275 + 16);
      v280 = v272 - (v279 & 0xFFFFFFFC);
      v285 = &v276[v283];
      v281 = (v275 + v283 * 8);
      v286 = (v276 + 2);
      v287 = v279 & 0x1FFFFFFFCLL;
      do
      {
        v288 = *(v286 - 1);
        v289 = *v286;
        v287 -= 4;
        v286 += 2;
        *(v284 - 1) = v288;
        *v284 = v289;
        v284 += 2;
      }
      while ( v287 );
      v276 = v285;
      if ( v279 != (v279 & 0x1FFFFFFFCLL) )
        goto LABEL_284;
LABEL_285:
      v276 = *v15;
LABEL_286:
      if ( v276 )
      {
        ___ZdaPv(v276);
        v272 = *(v15 + 3);
      }
      *v15 = v278;
      *(v15 + 2) = v273;
LABEL_289:
      v291 = *v15;
      v292 = v272 + 1;
      *(v15 + 3) = v272 + 1;
      *(v291 + 8LL * v272) = v267;
      v293 = ___Znwm(0x10u);
      *v293 = 0;
      v293[1] = 0;
      if ( (v272 & 0x80000000) == 0 )
      {
        v294 = 0;
        v295 = 0;
        v296 = 0;
        while ( 1 )
        {
          v299 = *(*v15 + 8 * v296);
          v300 = ___Znwm(0x30u);
          *v300 = *v299;
          *(v300 + 8) = *(v299 + 8);
          *(v300 + 24) = *(v299 + 24);
          *(v300 + 40) = *(v299 + 40);
          if ( v295 == v294 )
            break;
          v297 = v294;
LABEL_292:
          v298 = *v293;
          ++v296;
          *(v293 + 3) = v295 + 1;
          *(v298 + 8LL * v295) = v300;
          v294 = v297;
          ++v295;
          if ( v296 >= v292 )
            goto LABEL_316;
        }
        if ( 2 * v294 )
          v297 = 2 * v294;
        else
          v297 = 5;
        if ( v294 >= v297 )
        {
          v297 = v294;
LABEL_315:
          v295 = v294;
          goto LABEL_292;
        }
        if ( v297 >> 61 )
          v301 = -1;
        else
          v301 = 8LL * v297;
        v302 = ___Znam(v301);
        v303 = *v293;
        v304 = (v294 - 1);
        v305 = v302;
        if ( v294 < 1 )
        {
LABEL_312:
          if ( v303 )
          {
            ___ZdaPv(v303);
            v294 = *(v293 + 3);
            v292 = *(v15 + 3);
          }
          *v293 = v305;
          *(v293 + 2) = v297;
          goto LABEL_315;
        }
        v306 = v304 + 1;
        if ( (v304 + 1) >= 4 )
        {
          v309 = v304;
          if ( v302 >= &v303[v309 + 1] || (v42 = v302 + v309 * 8 + 8 > v303, v307 = v294, v308 = v302, !v42) )
          {
            v310 = v306 & 0x1FFFFFFFCLL;
            v311 = (v302 + 16);
            v307 = v294 - (v306 & 0xFFFFFFFC);
            v312 = &v303[v310];
            v308 = (v302 + v310 * 8);
            v313 = (v303 + 2);
            v314 = v306 & 0x1FFFFFFFCLL;
            do
            {
              v315 = *(v313 - 1);
              v316 = *v313;
              v314 -= 4;
              v313 += 2;
              *(v311 - 1) = v315;
              *v311 = v316;
              v311 += 2;
            }
            while ( v314 );
            v303 = v312;
            if ( v306 == (v306 & 0x1FFFFFFFCLL) )
              goto LABEL_311;
          }
        }
        else
        {
          v307 = v294;
          v308 = v302;
        }
        do
        {
          v317 = *v303++;
          --v307;
          *v308++ = v317;
        }
        while ( v307 > 0 );
LABEL_311:
        v303 = *v293;
        goto LABEL_312;
      }
LABEL_316:
      v318 = ___Znwm(0x30u);
      v319 = *(v15 + 2);
      v320 = v318;
      *(v318 + 16) = 0u;
      *(v318 + 32) = 0u;
      *v318 = 0x300000008LL;
      *(v318 + 8) = 0;
      if ( v292 != v319 )
        goto LABEL_337;
      v321 = 2 * v292 ? 2 * v292 : 5;
      if ( v292 >= v321 )
        goto LABEL_337;
      if ( v321 >> 61 )
        v322 = -1;
      else
        v322 = 8LL * v321;
      v323 = ___Znam(v322);
      v324 = *v15;
      v325 = (v292 - 1);
      v326 = v323;
      if ( v292 < 1 )
        goto LABEL_334;
      v327 = v325 + 1;
      if ( (v325 + 1) < 4 )
      {
        v328 = v292;
        v329 = v323;
        do
        {
LABEL_332:
          v338 = *v324++;
          --v328;
          *v329++ = v338;
        }
        while ( v328 > 0 );
        goto LABEL_333;
      }
      v330 = 8 * v325 + 8;
      if ( v323 < v324 + v330 )
      {
        v42 = v323 + v330 > v324;
        v328 = v292;
        v329 = v323;
        if ( v42 )
          goto LABEL_332;
      }
      v331 = v327 & 0x1FFFFFFFCLL;
      v332 = (v323 + 16);
      v328 = v292 - (v327 & 0xFFFFFFFC);
      v333 = &v324[v331];
      v329 = (v323 + v331 * 8);
      v334 = (v324 + 2);
      v335 = v327 & 0x1FFFFFFFCLL;
      do
      {
        v336 = *(v334 - 1);
        v337 = *v334;
        v335 -= 4;
        v334 += 2;
        *(v332 - 1) = v336;
        *v332 = v337;
        v332 += 2;
      }
      while ( v335 );
      v324 = v333;
      if ( v327 != (v327 & 0x1FFFFFFFCLL) )
        goto LABEL_332;
LABEL_333:
      v324 = *v15;
LABEL_334:
      if ( v324 )
      {
        ___ZdaPv(v324);
        v292 = *(v15 + 3);
      }
      *v15 = v326;
      *(v15 + 2) = v321;
LABEL_337:
      v339 = *v15;
      *(v15 + 3) = v292 + 1;
      *(v339 + 8LL * v292) = v320;
      v340 = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(v340 + 48));
      LogicClientHome::destroyDoubleableDrops(Home);
      *(Home + 72) = 1;
      *(Home + 64) = v293;
LABEL_338:
      v342 = a1 - 5;
      switch ( a1 )
      {
        case 5:
        case 7:
          v343 = ___Znwm(0x30u);
          *(v343 + 16) = 0u;
          *(v343 + 32) = 0u;
          *v343 = 0x10000000BLL;
          *(v343 + 8) = 0;
          String::String(v547, "emoji_sprout_gg");
          *(v343 + 24) = LogicDataTables::getEmoteByName(v547, 0);
          String::~String(v547);
          v344 = *(v15 + 3);
          if ( v344 != *(v15 + 2) )
            goto LABEL_360;
          v345 = 2 * v344 ? 2 * v344 : 5;
          if ( v344 >= v345 )
            goto LABEL_360;
          if ( v345 >> 61 )
            v346 = -1;
          else
            v346 = 8LL * v345;
          v347 = ___Znam(v346);
          v348 = *v15;
          v349 = (v344 - 1);
          v350 = v347;
          if ( v344 < 1 )
            goto LABEL_357;
          v351 = v349 + 1;
          if ( (v349 + 1) < 4 )
          {
            v352 = v344;
            v353 = v347;
            do
            {
LABEL_355:
              v362 = *v348++;
              --v352;
              *v353++ = v362;
            }
            while ( v352 > 0 );
            goto LABEL_356;
          }
          v354 = 8 * v349 + 8;
          if ( v347 < v348 + v354 )
          {
            v42 = v347 + v354 > v348;
            v352 = v344;
            v353 = v347;
            if ( v42 )
              goto LABEL_355;
          }
          v355 = v351 & 0x1FFFFFFFCLL;
          v356 = (v347 + 16);
          v352 = v344 - (v351 & 0xFFFFFFFC);
          v357 = &v348[v355];
          v353 = (v347 + v355 * 8);
          v358 = (v348 + 2);
          v359 = v351 & 0x1FFFFFFFCLL;
          do
          {
            v360 = *(v358 - 1);
            v361 = *v358;
            v359 -= 4;
            v358 += 2;
            *(v356 - 1) = v360;
            *v356 = v361;
            v356 += 2;
          }
          while ( v359 );
          v348 = v357;
          if ( v351 != (v351 & 0x1FFFFFFFCLL) )
            goto LABEL_355;
LABEL_356:
          v348 = *v15;
LABEL_357:
          if ( v348 )
          {
            ___ZdaPv(v348);
            v344 = *(v15 + 3);
          }
          *v15 = v350;
          *(v15 + 2) = v345;
LABEL_360:
          v363 = *v15;
          *(v15 + 3) = v344 + 1;
          *(v363 + 8LL * v344) = v343;
          v364 = ___Znwm(0x30u);
          *(v364 + 16) = 0u;
          *(v364 + 32) = 0u;
          *v364 = 0x10000000BLL;
          *(v364 + 8) = 0;
          String::String(v546, "emoji_sprout_sad");
          *(v364 + 24) = LogicDataTables::getEmoteByName(v546, 0);
          String::~String(v546);
          v365 = *(v15 + 3);
          if ( v365 != *(v15 + 2) )
            goto LABEL_381;
          v366 = 2 * v365 ? 2 * v365 : 5;
          if ( v365 >= v366 )
            goto LABEL_381;
          if ( v366 >> 61 )
            v367 = -1;
          else
            v367 = 8LL * v366;
          v368 = ___Znam(v367);
          v369 = *v15;
          v370 = (v365 - 1);
          v371 = v368;
          if ( v365 < 1 )
            goto LABEL_378;
          v372 = v370 + 1;
          if ( (v370 + 1) < 4 )
          {
            v373 = v365;
            v374 = v368;
            do
            {
LABEL_376:
              v383 = *v369++;
              --v373;
              *v374++ = v383;
            }
            while ( v373 > 0 );
            goto LABEL_377;
          }
          v375 = 8 * v370 + 8;
          if ( v368 < v369 + v375 )
          {
            v42 = v368 + v375 > v369;
            v373 = v365;
            v374 = v368;
            if ( v42 )
              goto LABEL_376;
          }
          v376 = v372 & 0x1FFFFFFFCLL;
          v377 = (v368 + 16);
          v373 = v365 - (v372 & 0xFFFFFFFC);
          v378 = &v369[v376];
          v374 = (v368 + v376 * 8);
          v379 = (v369 + 2);
          v380 = v372 & 0x1FFFFFFFCLL;
          do
          {
            v381 = *(v379 - 1);
            v382 = *v379;
            v380 -= 4;
            v379 += 2;
            *(v377 - 1) = v381;
            *v377 = v382;
            v377 += 2;
          }
          while ( v380 );
          v369 = v378;
          if ( v372 != (v372 & 0x1FFFFFFFCLL) )
            goto LABEL_376;
LABEL_377:
          v369 = *v15;
LABEL_378:
          if ( v369 )
          {
            ___ZdaPv(v369);
            v365 = *(v15 + 3);
          }
          *v15 = v371;
          *(v15 + 2) = v366;
LABEL_381:
          v384 = *v15;
          *(v15 + 3) = v365 + 1;
          *(v384 + 8LL * v365) = v364;
          v385 = ___Znwm(0x30u);
          *v385 = 0x10000000BLL;
          *(v385 + 16) = 0u;
          *(v385 + 32) = 0u;
          *(v385 + 8) = 0;
          String::String(v545, "emoji_sprout_angry");
          *(v385 + 24) = LogicDataTables::getEmoteByName(v545, 0);
          String::~String(v545);
          v386 = *(v15 + 3);
          if ( v386 != *(v15 + 2) )
            goto LABEL_402;
          v387 = 2 * v386 ? 2 * v386 : 5;
          if ( v386 >= v387 )
            goto LABEL_402;
          if ( v387 >> 61 )
            v388 = -1;
          else
            v388 = 8LL * v387;
          v389 = ___Znam(v388);
          v390 = *v15;
          v391 = (v386 - 1);
          v392 = v389;
          if ( v386 < 1 )
            goto LABEL_399;
          v393 = v391 + 1;
          if ( (v391 + 1) < 4 )
          {
            v394 = v386;
            v395 = v389;
            do
            {
LABEL_397:
              v404 = *v390++;
              --v394;
              *v395++ = v404;
            }
            while ( v394 > 0 );
            goto LABEL_398;
          }
          v396 = 8 * v391 + 8;
          if ( v389 < v390 + v396 )
          {
            v42 = v389 + v396 > v390;
            v394 = v386;
            v395 = v389;
            if ( v42 )
              goto LABEL_397;
          }
          v397 = v393 & 0x1FFFFFFFCLL;
          v398 = (v389 + 16);
          v394 = v386 - (v393 & 0xFFFFFFFC);
          v399 = &v390[v397];
          v395 = (v389 + v397 * 8);
          v400 = (v390 + 2);
          v401 = v393 & 0x1FFFFFFFCLL;
          do
          {
            v402 = *(v400 - 1);
            v403 = *v400;
            v401 -= 4;
            v400 += 2;
            *(v398 - 1) = v402;
            *v398 = v403;
            v398 += 2;
          }
          while ( v401 );
          v390 = v399;
          if ( v393 != (v393 & 0x1FFFFFFFCLL) )
            goto LABEL_397;
LABEL_398:
          v390 = *v15;
LABEL_399:
          if ( v390 )
          {
            ___ZdaPv(v390);
            v386 = *(v15 + 3);
          }
          *v15 = v392;
          *(v15 + 2) = v387;
LABEL_402:
          v405 = *v15;
          *(v15 + 3) = v386 + 1;
          *(v405 + 8LL * v386) = v385;
          if ( (a1 - 6) < 2 )
            goto LABEL_403;
          if ( a1 == 10 )
            goto LABEL_428;
          goto LABEL_450;
        case 6:
LABEL_403:
          v406 = ___Znwm(0x30u);
          *(v406 + 16) = 0u;
          *(v406 + 32) = 0u;
          *v406 = 0x10000000BLL;
          *(v406 + 8) = 0;
          String::String(v544, "rank01");
          *(v406 + 24) = LogicDataTables::getDataByName(v544, 28);
          String::~String(v544);
          v407 = *(v15 + 3);
          if ( v407 != *(v15 + 2) )
            goto LABEL_426;
          v408 = 2 * v407 ? 2 * v407 : 5;
          if ( v407 >= v408 )
            goto LABEL_426;
          if ( v408 >> 61 )
            v409 = -1;
          else
            v409 = 8LL * v408;
          v410 = ___Znam(v409);
          v411 = *v15;
          v412 = (v407 - 1);
          v413 = v410;
          if ( v407 < 1 )
            goto LABEL_423;
          v414 = v412 + 1;
          if ( (v412 + 1) < 4 )
          {
            v415 = v407;
            v416 = v410;
            do
            {
LABEL_421:
              v425 = *v411++;
              --v415;
              *v416++ = v425;
            }
            while ( v415 > 0 );
            goto LABEL_422;
          }
          v417 = 8 * v412 + 8;
          if ( v410 < v411 + v417 )
          {
            v42 = v410 + v417 > v411;
            v415 = v407;
            v416 = v410;
            if ( v42 )
              goto LABEL_421;
          }
          v418 = v414 & 0x1FFFFFFFCLL;
          v419 = (v410 + 16);
          v415 = v407 - (v414 & 0xFFFFFFFC);
          v420 = &v411[v418];
          v416 = (v410 + v418 * 8);
          v421 = (v411 + 2);
          v422 = v414 & 0x1FFFFFFFCLL;
          do
          {
            v423 = *(v421 - 1);
            v424 = *v421;
            v422 -= 4;
            v421 += 2;
            *(v419 - 1) = v423;
            *v419 = v424;
            v419 += 2;
          }
          while ( v422 );
          v411 = v420;
          if ( v414 != (v414 & 0x1FFFFFFFCLL) )
            goto LABEL_421;
LABEL_422:
          v411 = *v15;
LABEL_423:
          if ( v411 )
          {
            ___ZdaPv(v411);
            v407 = *(v15 + 3);
          }
          *v15 = v413;
          *(v15 + 2) = v408;
LABEL_426:
          v426 = *v15;
          *(v15 + 3) = v407 + 1;
          *(v426 + 8LL * v407) = v406;
          if ( a1 == 10 || a1 == 7 )
            goto LABEL_428;
LABEL_450:
          v450 = ___Znwm(0x20u);
          v451 = v450;
          if ( a1 == 7 )
          {
            v452 = 20;
          }
          else if ( v342 > 5 )
          {
            v452 = 10;
          }
          else
          {
            v452 = *&switch_table__ZN10HomeScreen15doOfflineGatchaEiPK18LogicCharacterDataPK13LogicSkinData_61_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6710[4 * v342];
          }
          DeliveryUnit::DeliveryUnit(v450, v452);
          v453 = *(v15 + 3);
          if ( v453 >= 1 )
          {
            v455 = *(v451 + 24);
            v454 = *(v451 + 28);
            v456 = 0;
            while ( 1 )
            {
              v459 = *(*v15 + 8 * v456);
              if ( v454 == v455 )
                break;
              v457 = v455;
LABEL_458:
              v458 = *(v451 + 16);
              ++v456;
              *(v451 + 28) = v454 + 1;
              *(v458 + 8LL * v454) = v459;
              v455 = v457;
              ++v454;
              if ( v456 >= v453 )
                goto LABEL_482;
            }
            if ( 2 * v455 )
              v457 = 2 * v455;
            else
              v457 = 5;
            if ( v455 >= v457 )
            {
              v457 = v455;
LABEL_481:
              v454 = v455;
              goto LABEL_458;
            }
            if ( v457 >> 61 )
              v460 = -1;
            else
              v460 = 8LL * v457;
            v461 = ___Znam(v460);
            v462 = *(v451 + 16);
            v463 = (v455 - 1);
            v464 = v461;
            if ( v455 < 1 )
            {
LABEL_478:
              if ( v462 )
              {
                ___ZdaPv(v462);
                v455 = *(v451 + 28);
                v453 = *(v15 + 3);
              }
              *(v451 + 16) = v464;
              *(v451 + 24) = v457;
              goto LABEL_481;
            }
            v465 = v463 + 1;
            if ( (v463 + 1) >= 4 )
            {
              v468 = v463;
              if ( v461 >= &v462[v468 + 1] || (v42 = v461 + v468 * 8 + 8 > v462, v466 = v455, v467 = v461, !v42) )
              {
                v469 = v465 & 0x1FFFFFFFCLL;
                v470 = (v461 + 16);
                v466 = v455 - (v465 & 0xFFFFFFFC);
                v471 = &v462[v469];
                v467 = (v461 + v469 * 8);
                v472 = (v462 + 2);
                v473 = v465 & 0x1FFFFFFFCLL;
                do
                {
                  v474 = *(v472 - 1);
                  v475 = *v472;
                  v473 -= 4;
                  v472 += 2;
                  *(v470 - 1) = v474;
                  *v470 = v475;
                  v470 += 2;
                }
                while ( v473 );
                v462 = v471;
                if ( v465 == (v465 & 0x1FFFFFFFCLL) )
                  goto LABEL_477;
              }
            }
            else
            {
              v466 = v455;
              v467 = v461;
            }
            do
            {
              v476 = *v462++;
              --v466;
              *v467++ = v476;
            }
            while ( v466 > 0 );
LABEL_477:
            v462 = *(v451 + 16);
            goto LABEL_478;
          }
LABEL_482:
          v477 = ___Znwm(0x10u);
          *v477 = 0;
          v477[1] = 0;
          if ( a1 != 5 )
          {
            v490 = 0;
            goto LABEL_528;
          }
          v15 = ___Znwm(0x10u);
          *v15 = 0;
          v15[1] = 0;
          v478 = ___Znwm(0x30u);
          *(v478 + 8) = LogicCardData::getTarget(v13);
          *(v478 + 16) = 0u;
          *(v478 + 32) = 0u;
          *v478 = 1;
          v479 = ___Znwm(0x20u);
          DeliveryUnit::DeliveryUnit(v479, 100);
          v480 = *(v479 + 28);
          if ( v480 == *(v479 + 24) )
          {
            v481 = 2 * v480 ? 2 * v480 : 5;
            if ( v480 < v481 )
            {
              if ( v481 >> 61 )
                v482 = -1;
              else
                v482 = 8LL * v481;
              v483 = ___Znam(v482);
              v484 = *(v479 + 16);
              v485 = (v480 - 1);
              v486 = v483;
              if ( v480 < 1 )
                goto LABEL_502;
              v487 = v485 + 1;
              if ( (v485 + 1) >= 4 )
              {
                v491 = 8 * v485 + 8;
                if ( v483 >= v484 + v491 || (v42 = v483 + v491 > v484, v488 = v480, v489 = v483, !v42) )
                {
                  v492 = v487 & 0x1FFFFFFFCLL;
                  v493 = (v483 + 16);
                  v488 = v480 - (v487 & 0xFFFFFFFC);
                  v494 = &v484[v492];
                  v489 = (v483 + v492 * 8);
                  v495 = (v484 + 2);
                  v496 = v487 & 0x1FFFFFFFCLL;
                  do
                  {
                    v497 = *(v495 - 1);
                    v498 = *v495;
                    v496 -= 4;
                    v495 += 2;
                    *(v493 - 1) = v497;
                    *v493 = v498;
                    v493 += 2;
                  }
                  while ( v496 );
                  v484 = v494;
                  if ( v487 == (v487 & 0x1FFFFFFFCLL) )
                    goto LABEL_501;
                }
              }
              else
              {
                v488 = v480;
                v489 = v483;
              }
              do
              {
                v499 = *v484++;
                --v488;
                *v489++ = v499;
              }
              while ( v488 > 0 );
LABEL_501:
              v484 = *(v479 + 16);
LABEL_502:
              if ( v484 )
              {
                ___ZdaPv(v484);
                v480 = *(v479 + 28);
              }
              *(v479 + 16) = v486;
              *(v479 + 24) = v481;
            }
          }
          v500 = *(v479 + 16);
          *(v479 + 28) = v480 + 1;
          *(v500 + 8LL * v480) = v478;
          v490 = *(v477 + 2);
          v501 = *(v477 + 3);
          if ( v501 != v490 )
            goto LABEL_527;
          if ( 2 * v501 )
            v490 = 2 * v501;
          else
            v490 = 5;
          if ( v501 >= v490 )
          {
            v490 = *(v477 + 3);
            goto LABEL_527;
          }
          if ( v490 >> 61 )
            v502 = -1;
          else
            v502 = 8LL * v490;
          v503 = ___Znam(v502);
          v504 = *v477;
          v505 = (v501 - 1);
          v506 = v503;
          if ( v501 >= 1 )
          {
            v507 = v505 + 1;
            if ( (v505 + 1) >= 4 )
            {
              v510 = 8 * v505 + 8;
              if ( v503 >= v504 + v510 || (v42 = v503 + v510 > v504, v508 = v501, v509 = v503, !v42) )
              {
                v511 = v507 & 0x1FFFFFFFCLL;
                v512 = (v503 + 16);
                v508 = v501 - (v507 & 0xFFFFFFFC);
                v513 = &v504[v511];
                v509 = (v503 + v511 * 8);
                v514 = (v504 + 2);
                v515 = v507 & 0x1FFFFFFFCLL;
                do
                {
                  v516 = *(v514 - 1);
                  v517 = *v514;
                  v515 -= 4;
                  v514 += 2;
                  *(v512 - 1) = v516;
                  *v512 = v517;
                  v512 += 2;
                }
                while ( v515 );
                v504 = v513;
                if ( v507 == (v507 & 0x1FFFFFFFCLL) )
                  goto LABEL_523;
              }
            }
            else
            {
              v508 = v501;
              v509 = v503;
            }
            do
            {
              v518 = *v504++;
              --v508;
              *v509++ = v518;
            }
            while ( v508 > 0 );
LABEL_523:
            v504 = *v477;
          }
          if ( v504 )
          {
            ___ZdaPv(v504);
            v501 = *(v477 + 3);
          }
          *v477 = v506;
          *(v477 + 2) = v490;
LABEL_527:
          v519 = *v477;
          v520 = v501 + 1;
          *(v477 + 3) = v501 + 1;
          *(v519 + 8LL * v501) = v479;
          if ( v501 + 1 != v490 )
            goto LABEL_549;
LABEL_528:
          if ( 2 * v490 )
            v521 = 2 * v490;
          else
            v521 = 5;
          if ( v490 < v521 )
          {
            if ( v521 >> 61 )
              v522 = -1;
            else
              v522 = 8LL * v521;
            v523 = ___Znam(v522);
            v524 = *v477;
            v525 = (v490 - 1);
            v526 = v523;
            if ( v490 < 1 )
              goto LABEL_545;
            v527 = v525 + 1;
            if ( (v525 + 1) >= 4 )
            {
              v530 = 8 * v525 + 8;
              if ( v523 >= v524 + v530 || (v42 = v523 + v530 > v524, v528 = v490, v529 = v523, !v42) )
              {
                v531 = v527 & 0x1FFFFFFFCLL;
                v532 = (v523 + 16);
                v528 = v490 - (v527 & 0xFFFFFFFC);
                v533 = &v524[v531];
                v529 = (v523 + v531 * 8);
                v534 = (v524 + 2);
                v535 = v527 & 0x1FFFFFFFCLL;
                do
                {
                  v536 = *(v534 - 1);
                  v537 = *v534;
                  v535 -= 4;
                  v534 += 2;
                  *(v532 - 1) = v536;
                  *v532 = v537;
                  v532 += 2;
                }
                while ( v535 );
                v524 = v533;
                if ( v527 == (v527 & 0x1FFFFFFFCLL) )
                  goto LABEL_544;
              }
            }
            else
            {
              v528 = v490;
              v529 = v523;
            }
            do
            {
              v538 = *v524++;
              --v528;
              *v529++ = v538;
            }
            while ( v528 > 0 );
LABEL_544:
            v524 = *v477;
LABEL_545:
            if ( v524 )
            {
              ___ZdaPv(v524);
              v490 = *(v477 + 3);
            }
            *v477 = v526;
            *(v477 + 2) = v521;
          }
          v520 = v490;
LABEL_549:
          v539 = *v477;
          *(v477 + 3) = v520 + 1;
          *(v539 + 8LL * v520) = v451;
          v540 = HomeMode::getInstance();
          v541 = HomeMode::getHomeScreen(v540);
          (*(*v541 + 368LL))(v541, v477, a1 == 7, 0);
          if ( *v15 )
            ___ZdaPv(*v15);
          ___ZdlPv(v15);
          v542 = *v543;
          if ( *v543 )
          {
            LogicDataSlot::destruct(*v543);
            ___ZdlPv(v542);
          }
          ___ZdaPv(v543);
          return;
        case 10:
LABEL_428:
          v427 = ___Znwm(0x30u);
          v428 = *(v15 + 2);
          v429 = *(v15 + 3);
          v430 = v427;
          *(v427 + 16) = 0u;
          *(v427 + 32) = 0u;
          *v427 = 0x640000000CLL;
          *(v427 + 8) = 0;
          if ( v429 != v428 )
            goto LABEL_449;
          v431 = 2 * v429 ? 2 * v429 : 5;
          if ( v429 >= v431 )
            goto LABEL_449;
          if ( v431 >> 61 )
            v432 = -1;
          else
            v432 = 8LL * v431;
          v433 = ___Znam(v432);
          v434 = *v15;
          v435 = (v429 - 1);
          v436 = v433;
          if ( v429 < 1 )
            goto LABEL_446;
          v437 = v435 + 1;
          if ( (v435 + 1) >= 4 )
          {
            v440 = 8 * v435 + 8;
            if ( v433 >= v434 + v440 || (v42 = v433 + v440 > v434, v438 = v429, v439 = v433, !v42) )
            {
              v441 = v437 & 0x1FFFFFFFCLL;
              v442 = (v433 + 16);
              v438 = v429 - (v437 & 0xFFFFFFFC);
              v443 = &v434[v441];
              v439 = (v433 + v441 * 8);
              v444 = (v434 + 2);
              v445 = v437 & 0x1FFFFFFFCLL;
              do
              {
                v446 = *(v444 - 1);
                v447 = *v444;
                v445 -= 4;
                v444 += 2;
                *(v442 - 1) = v446;
                *v442 = v447;
                v442 += 2;
              }
              while ( v445 );
              v434 = v443;
              if ( v437 == (v437 & 0x1FFFFFFFCLL) )
                goto LABEL_445;
            }
          }
          else
          {
            v438 = v429;
            v439 = v433;
          }
          do
          {
            v448 = *v434++;
            --v438;
            *v439++ = v448;
          }
          while ( v438 > 0 );
LABEL_445:
          v434 = *v15;
LABEL_446:
          if ( v434 )
          {
            ___ZdaPv(v434);
            v429 = *(v15 + 3);
          }
          *v15 = v436;
          *(v15 + 2) = v431;
LABEL_449:
          v449 = *v15;
          *(v15 + 3) = v429 + 1;
          v449[v429] = v430;
          goto LABEL_450;
        default:
          goto LABEL_450;
      }
    default:
      goto LABEL_338;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1058000: using guessed type _DWORD switch_table__ZN10HomeScreen15doOfflineGatchaEiPK18LogicCharacterDataPK13LogicSkinData_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6705[4];

//----- (000000000052F788) ----------------------------------------------------
__int64 __fastcall HomeScreen::removeTeamStreamEntry(__int64 a1, _DWORD *a2)
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = TeamStream::getInstance();
  if ( result )
  {
    Instance = TeamStream::getInstance();
    return TeamStream::removeStreamEntry(Instance, a2);
  }
  return result;
}

//----- (000000000053186C) ----------------------------------------------------
void __fastcall HomeScreen::heroSelected(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 344);
  if ( v1 )
    HomePage::refreshEventList(v1);
}

//----- (0000000000543838) ----------------------------------------------------
__int64 __fastcall HomeScreen::onConfReceive(__int64 a1)
{
  __int64 v1; // x20
  __int64 Instance; // x0
  __int64 ShopPopup; // x0
  __int64 v5; // x0
  __int64 PopupByType; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 TopPopup; // x0
  __int64 v10; // x19
  _BYTE *v11; // x21
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x21
  __int64 v16; // x0
  __int64 v17; // x22
  __int64 v18; // x23
  __int64 Skin; // x0
  int v20; // w8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  _QWORD *v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 ConfData; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 result; // x0

  v1 = MessageManager::sm_pInstance;
  *(v1 + 216) = xTimer::getNativeTime();
  HomePage::onConfReceive(*(a1 + 344));
  Instance = GUI::getInstance();
  ShopPopup = GUI::getShopPopup(Instance);
  if ( ShopPopup )
    ShopPopup::playerDataChanged(ShopPopup);
  v5 = GUI::getInstance();
  PopupByType = GUI::getPopupByType(v5, 35);
  if ( PopupByType )
  {
    v7 = PopupByType;
    v8 = GUI::getInstance();
    TopPopup = GUI::getTopPopup(v8);
    v10 = 0;
    if ( TopPopup )
    {
      v11 = TopPopup;
      if ( TopPopup != v7 )
      {
        v12 = GUI::getInstance();
        GUI::removePopup(v12, v11);
        v10 = v11;
      }
    }
    v13 = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(v13 + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    v16 = ___Znwm(0x360u);
    v17 = *(v7 + 376);
    v18 = v16;
    Skin = LogicDailyData::getSkin(PlayerData, v17);
    EntryInfo::EntryInfo(v18, v17, Skin);
    v20 = *(v7 + 764);
    *(v18 + 764) = v20;
    *(v18 + 760) = v20;
    (*(*v7 + 392LL))(v7);
    *(v7 + 840) = 0;
    v21 = GUI::getInstance();
    GUI::showPopup(v21, v18, 0, 0, 0);
    if ( v10 )
    {
      v22 = GUI::getInstance();
      GUI::showPopup(v22, v10, 0, 0, 1);
    }
  }
  if ( HomeMode::getInstance() )
  {
    v23 = *(HomeMode::getInstance() + 48);
    if ( v23 )
    {
      v24 = LogicHomeMode::getHome(v23);
      if ( v24 )
        LogicClientHome::getConfData(v24);
    }
  }
  HomeScreen::updateSentryUrl();
  v25 = GUI::getInstance();
  v26 = GUI::getPopupByType(v25, 56);
  if ( v26 )
    HeroPopup::refresh(v26);
  v27 = GUI::getInstance();
  v28 = GUI::getPopupByType(v27, 118);
  if ( v28 )
    RankedRewardsTrackPopup::refreshData(v28);
  v29 = HomeMode::getInstance();
  v30 = LogicHomeMode::getHome(*(v29 + 48));
  ConfData = LogicClientHome::getConfData(v30);
  BattleMode::sm_chronosBattleThemeModifier = LogicConfData::getIntValue(ConfData, 17, 0);
  v32 = HomeMode::getInstance();
  v33 = LogicHomeMode::getHome(*(v32 + 48));
  v34 = LogicClientHome::getConfData(v33);
  result = LogicConfData::getIntValue(v34, 75, 0);
  BattleMode::sm_chronosWaterparkBandStage = result;
  return result;
}
// 11F7A60: using guessed type int BattleMode::sm_chronosWaterparkBandStage;
// 11F7C50: using guessed type int BattleMode::sm_chronosBattleThemeModifier;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000557978) ----------------------------------------------------
// Alternative name is '_ZN10HomeScreenD1Ev'
void __fastcall HomeScreen::~HomeScreen(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  int v6; // w8

  v2 = *(a1 + 368);
  *a1 = off_D40E00;
  *(a1 + 328) = &off_D41130;
  if ( v2 )
  {
    LogicBattlePlayerMap::destruct(v2);
    v3 = *(a1 + 368);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 368) = 0;
  }
  v4 = *(a1 + 392);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 344);
  *(a1 + 392) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 440);
  *(a1 + 344) = 0;
  if ( v6 && (ResourceManager::isResourceLoaded(&HomeScreen::sm_themeBgFileName) & 1) != 0 )
    ResourceManager::freeResource(&HomeScreen::sm_themeBgFileName);
  RankedTeamSelectionManager::destructInstance();
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 388) = 0;
  *(a1 + 392) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 375) = 0;
  *(a1 + 400) = -1;
  *(a1 + 424) = -1;
  *(a1 + 352) = 0;
  *(a1 + 408) = 0;
  *(a1 + 416) = 0;
  *(a1 + 383) = 0;
  *(a1 + 428) = 0;
  *(a1 + 434) = 0;
  *(a1 + 442) = 1;
  *(a1 + 444) = 0;
  *(a1 + 456) = 0;
  *(a1 + 448) = 0;
  *(a1 + 457) = 1;
}
// D40E00: using guessed type void (__fastcall *off_D40E00[2])(HomeScreen *__hidden this);
// D41130: using guessed type __int64 (__fastcall *off_D41130)(HomeScreen *__hidden this);

//----- (000000000055D6E8) ----------------------------------------------------
_QWORD *__fastcall HomeScreen::exit(_QWORD *a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  void *v4; // x20
  __int64 v5; // x0
  void *v6; // x20

  Instance = GameMain::getInstance();
  GameMain::deinitBlurRenderer(Instance);
  Settings::setLastPage(Settings::sm_pInstance, 0);
  SoundManager::fadeOutAllSounds(SoundManager::sm_pInstance, 1.0);
  SoundManager::stopMusic(SoundManager::sm_pInstance);
  v3 = a1[45];
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[42];
  a1[45] = 0;
  if ( v4 )
  {
    MovieClip::~MovieClip(v4);
    ___ZdlPv(v4);
  }
  v5 = a1[44];
  a1[42] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = a1[51];
  a1[44] = 0;
  if ( v6 )
  {
    MovieClip::~MovieClip(v6);
    ___ZdlPv(v6);
  }
  a1[51] = 0;
  return GameScreen::exit(a1);
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000055E838) ----------------------------------------------------
__int64 __fastcall HomeScreen::closePopup(__int64 a1, int a2)
{
  __int64 Instance; // x0
  __int64 result; // x0

  Instance = GUI::getInstance();
  result = GUI::getPopupByType(Instance, a2);
  if ( result )
    return (*(*result + 392LL))(result);
  return result;
}

//----- (000000000055EBB4) ----------------------------------------------------
void HomeScreen::heroSelectFailed()
{
  __int64 Instance; // x19
  void *String; // x1

  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    String = StringTable::getString("TID_HERO_DISABLED_CURRENTLY_PRINT");
    GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
  }
}

//----- (000000000055F5A0) ----------------------------------------------------
__int64 HomeScreen::showDebugMenuButton()
{
  return 0;
}

//----- (0000000000560260) ----------------------------------------------------
__int64 __fastcall HomeScreen::skinUnlocked(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 EntryInfo; // x0
  __int64 v5; // x0
  __int64 result; // x0

  Instance = GUI::getInstance();
  if ( GUI::getHeroPopup(Instance) )
  {
    EntryInfo = HeroPopup::getEntryInfo();
    if ( EntryInfo )
      EntryInfo::skinUnlocked(EntryInfo, a2);
  }
  v5 = GUI::getInstance();
  result = GUI::getPopupByType(v5, 75);
  if ( result )
    return SkinsPopup::refresh(result);
  return result;
}

//----- (0000000000562828) ----------------------------------------------------
__int64 HomeScreen::getDebugCommandSkin()
{
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 v2; // x0
  __int64 v3; // x0

  result = GUI::getInstance();
  if ( result )
  {
    Instance = GUI::getInstance();
    result = GUI::getHeroPopup(Instance);
    if ( result )
    {
      v2 = GUI::getInstance();
      GUI::getHeroPopup(v2);
      result = HeroPopup::getEntryInfo();
      if ( result )
      {
        v3 = GUI::getInstance();
        GUI::getHeroPopup(v3);
        return *(HeroPopup::getEntryInfo() + 784);
      }
    }
  }
  return result;
}

//----- (00000000005639A0) ----------------------------------------------------
__int64 __fastcall HomeScreen::avatarNameChanged(__int64 a1, char a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 PopupByType; // x0
  __int64 Popup; // x0
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 result; // x0
  _BYTE v13[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v14; // [xsp+18h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = GUI::getInstance();
  if ( GUI::getNameChangeWindow(Instance) )
  {
    v5 = GUI::getInstance();
    v6 = GUI::getNameChangeWindow(v5);
    (*(*v6 + 392LL))(v6);
  }
  v7 = GUI::getInstance();
  PopupByType = GUI::getPopupByType(v7, 9);
  if ( PopupByType )
    (*(*PopupByType + 392LL))(PopupByType);
  Popup = AllianceManager::getPopup();
  if ( Popup )
    AlliancePopup::notify(Popup, 3u);
  if ( (a2 & 1) == 0 )
  {
    v10 = GUI::getInstance();
    String::String(v13, "TID_NAME_CHANGED_SUCCESS");
    GUI::hudPrintTID(v10, v13);
    String::~String(v13);
  }
  v11 = *(a1 + 344);
  if ( v11 )
    HomePage::refreshPlayerName(v11);
  result = HomeMode::getInstance();
  *(result + 77) = 0;
  return result;
}

//----- (000000000056E2BC) ----------------------------------------------------
__int64 __fastcall HomeScreen::getHomeScreenHero(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 344);
  if ( v1 )
    return *(v1 + 576);
  else
    return 0;
}

//----- (0000000000586EFC) ----------------------------------------------------
__int64 __fastcall HomeScreen::onCooldownReceived(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = xTimer::getNativeTime();
  *(a2 + 24) = result;
  return result;
}

//----- (0000000000587264) ----------------------------------------------------
BrawlPassPopup *__fastcall HomeScreen::brawlPassProgressGained(__int64 a1, int a2, int a3)
{
  __int64 Instance; // x0
  BrawlPassPopup *result; // x0

  Instance = GUI::getInstance();
  result = GUI::getPopupByType(Instance, 98);
  if ( result )
    return BrawlPassPopup::brawlPassProgressGained(result, a2, a3);
  return result;
}
// 88B8C0: using guessed type _QWORD BrawlPassPopup::brawlPassProgressGained(BrawlPassPopup *__hidden this, int, int);

//----- (0000000000589D10) ----------------------------------------------------
__int64 HomeScreen::getPlayerData()
{
  __int64 v0; // x0
  __int64 Home; // x0

  if ( HomeMode::getInstance()
    && (v0 = *(HomeMode::getInstance() + 48)) != 0
    && (Home = LogicHomeMode::getHome(v0)) != 0 )
  {
    return LogicClientHome::getPlayerData(Home);
  }
  else
  {
    return 0;
  }
}

//----- (00000000005D2320) ----------------------------------------------------
void __fastcall HomeScreen::itemSeen(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0
  __int64 HeroPopup; // x0
  __int64 v7; // x0

  Instance = GUI::getInstance();
  if ( GUI::getHeroPopup(Instance) )
  {
    v5 = GUI::getInstance();
    HeroPopup = GUI::getHeroPopup(v5);
    HeroPopup::itemSeen(HeroPopup, a2);
  }
  v7 = *(a1 + 344);
  if ( v7 )
    HomePage::refreshEventList(v7);
}

//----- (00000000005D4574) ----------------------------------------------------
__int64 __fastcall HomeScreen::getOnlinePlayerCount(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 392);
  if ( v1 )
    return *(v1 + 20);
  else
    return 0;
}

//----- (00000000005E6500) ----------------------------------------------------
__int64 __fastcall HomeScreen::checkAndClearReturnFromTraining(__int64 a1)
{
  unsigned int v1; // w8

  v1 = *(a1 + 443);
  *(a1 + 443) = 0;
  return v1;
}

//----- (00000000005E97B0) ----------------------------------------------------
void __fastcall HomeScreen::heroLeveledUp(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  __int64 HeroPopup; // x0
  __int64 v5; // x0

  Instance = GUI::getInstance();
  if ( GUI::getHeroPopup(Instance) )
  {
    v3 = GUI::getInstance();
    HeroPopup = GUI::getHeroPopup(v3);
    HeroPopup::heroLeveledUp(HeroPopup);
  }
  v5 = *(a1 + 344);
  if ( v5 )
    HomePage::refreshEventList(v5);
}

//----- (00000000005EA0BC) ----------------------------------------------------
__int64 HomeScreen::onProSeasonReceive()
{
  __int64 v0; // x19
  __int64 result; // x0

  v0 = MessageManager::sm_pInstance;
  result = xTimer::getNativeTime();
  *(v0 + 232) = result;
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000005EDBA0) ----------------------------------------------------
__int64 HomeScreen::coinBoostIncreased()
{
  __int64 Instance; // x0
  __int64 result; // x0

  Instance = GUI::getInstance();
  result = GUI::getShopPopup(Instance);
  if ( result )
    return ShopPopup::refresh(result);
  return result;
}

//----- (00000000005F5CCC) ----------------------------------------------------
__int64 __fastcall HomeScreen::addEffect(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 result; // x0
  __int64 EffectManager2D; // x0

  result = *(a1 + 352);
  if ( result )
  {
    EffectManager2D = RenderSystem::getEffectManager2D(result);
    result = EffectManager2D::addEffect(EffectManager2D, a2, a3);
    if ( (a4 & 1) != 0 )
      *(result + 120) = a3;
  }
  return result;
}

//----- (00000000005FC9FC) ----------------------------------------------------
bool __fastcall HomeScreen::isPromoAllowed(__int64 a1, __int64 a2)
{
  return a2 && *(a2 + 200) > 1;
}

//----- (000000000060081C) ----------------------------------------------------
void HomeScreen::heroStateChanged()
{
  __int64 Instance; // x0
  __int64 v1; // x0
  __int64 HeroPopup; // x0

  Instance = GUI::getInstance();
  if ( GUI::getHeroPopup(Instance) )
  {
    v1 = GUI::getInstance();
    HeroPopup = GUI::getHeroPopup(v1);
    HeroPopup::heroStateChanged(HeroPopup);
  }
}

//----- (0000000000616AC8) ----------------------------------------------------
__int64 HomeScreen::updateAgeGateStatus()
{
  __int64 Instance; // x19
  __int64 Home; // x0
  int IntValue; // w0
  __int64 result; // x0
  GameMain *v4; // x0

  Instance = GameMain::getInstance();
  Home = HomeMode::getInstance();
  if ( Home )
  {
    Home = *(HomeMode::getInstance() + 48);
    if ( Home )
    {
      Home = LogicHomeMode::getHome(Home);
      if ( Home )
        Home = LogicClientHome::getPlayerData(Home);
    }
  }
  IntValue = LogicDailyData::getIntValue(Home, 15, 0);
  GameMain::setAgeGateStatus(Instance, IntValue);
  result = HomeScreen::isPlayerAgeGated();
  if ( (result & 1) == 0 )
  {
    HomeMode::getInstance();
    HomeMode::callEnterGameForSocial();
    v4 = GameMain::getInstance();
    return GameMain::sendAccountIdentifiers(v4);
  }
  return result;
}
// 5E21D4: using guessed type _QWORD GameMain::sendAccountIdentifiers(GameMain *__hidden this);

//----- (000000000061A63C) ----------------------------------------------------
__int64 __fastcall HomeScreen::getRenderSystem(__int64 a1)
{
  return *(a1 + 352);
}

//----- (000000000061D318) ----------------------------------------------------
__int64 HomeScreen::refreshBrawlPass()
{
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v2; // x19
  __int64 v3; // x20
  float ScrollX; // s8
  __int64 v5; // x0

  Instance = GUI::getInstance();
  result = GUI::getPopupByType(Instance, 98);
  if ( result )
  {
    v2 = result;
    (*(*result + 392LL))(result);
    v3 = ___Znwm(0x2C0u);
    BrawlPassPopup::BrawlPassPopup(v3, *(v2 + 432));
    ScrollX = BrawlPassPopup::getScrollX(v2);
    v5 = GUI::getInstance();
    GUI::showPopup(v5, v3, 0, 0, 1);
    return BrawlPassPopup::scrollTo(v3, ScrollX, 0.0);
  }
  return result;
}

//----- (0000000000623DA0) ----------------------------------------------------
__int64 HomeScreen::canUpgradeHeroes()
{
  return 0;
}

//----- (000000000062F864) ----------------------------------------------------
__int64 __fastcall HomeScreen::consumePendingOrderIds(__int64 a1)
{
  char PendingOrderId; // w0

  PendingOrderId = BillingManager::consumeNextPendingOrderId(BillingManager::sm_pInstance);
  *(a1 + 448) = 1065353216;
  return PendingOrderId & 1;
}
// 8682E4: using guessed type _QWORD BillingManager::consumeNextPendingOrderId(BillingManager *__hidden this);
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (000000000063DFC8) ----------------------------------------------------
void __fastcall HomeScreen::playerXpChanged(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 344);
  if ( v1 )
    HomePage::refreshPlayerXp(v1);
}

//----- (0000000000644578) ----------------------------------------------------
void HomeScreen::supportedCreatorChanged()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  int *v2; // x19
  __int64 v3; // x20
  void *String; // x21
  __int64 v5; // x0
  __int64 ShopPopup; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v10; // [xsp+38h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  if ( Instance )
    Instance = *(HomeMode::getInstance() + 48);
  Home = LogicHomeMode::getHome(Instance);
  v2 = *(LogicClientHome::getPlayerData(Home) + 312);
  if ( v2 && *v2 >= 1 )
  {
    v3 = GUI::getInstance();
    String::format(v8, "TID_SUPPORT_SUCCESS_FLOATER");
    String = StringTable::getString(v8);
    String::String(v7, "<NAME>");
    String::replace(String, v7, v2, v9);
    GUI::showFloaterTextAtDefaultPos(v3, v9, -1, 0.0);
    String::~String(v9);
    String::~String(v7);
    String::~String(v8);
  }
  v5 = GUI::getInstance();
  ShopPopup = GUI::getShopPopup(v5);
  if ( ShopPopup )
    ShopPopup::supportedCreatorChanged(ShopPopup);
}

//----- (0000000000649168) ----------------------------------------------------
void *HomeScreen::getAnalyticsName()
{
  return &TITLE_HOME_SCREEN;
}

//----- (0000000000653B04) ----------------------------------------------------
void __fastcall HomeScreen::openMatchMakingPopupRanked(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8

  Instance = GUI::getInstance();
  GUI::closeAllPopups(Instance);
  v3 = ___Znwm(0x1B0u);
  WaitingPopupRanked::WaitingPopupRanked(v3, 0);
  v4 = GUI::getInstance();
  GUI::showPopup(v4, v3, 1, 0, 0);
  v5 = *(a1 + 344);
  *(a1 + 442) = 0;
  if ( v5 )
    *(v5 + 8) = 0;
}

//----- (00000000006545B4) ----------------------------------------------------
__int64 HomeScreen::inviteBlockStateChanged()
{
  __int64 result; // x0
  __int64 v1; // x19
  __int64 OnlinePopup; // x0

  result = GUI::getInstance();
  if ( result )
  {
    v1 = result;
    OnlinePopup = GUI::getOnlinePopup(result);
    if ( OnlinePopup )
      OnlinePopup::inviteBlockStateChanged(OnlinePopup);
    result = GUI::getOnlineTeamupPopup(v1);
    if ( result )
      return OnlineTeamupPopup::inviteBlockStateChanged(result);
  }
  return result;
}

//----- (000000000065B8F0) ----------------------------------------------------
__int64 HomeScreen::refreshBattleModifiersFromConf()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 result; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  BattleMode::sm_chronosBattleThemeModifier = LogicConfData::getIntValue(ConfData, 17, 0);
  v3 = HomeMode::getInstance();
  v4 = LogicHomeMode::getHome(*(v3 + 48));
  v5 = LogicClientHome::getConfData(v4);
  result = LogicConfData::getIntValue(v5, 75, 0);
  BattleMode::sm_chronosWaterparkBandStage = result;
  return result;
}
// 11F7A60: using guessed type int BattleMode::sm_chronosWaterparkBandStage;
// 11F7C50: using guessed type int BattleMode::sm_chronosBattleThemeModifier;

//----- (000000000066EBE8) ----------------------------------------------------
__int64 HomeScreen::getCurrentPageIndex()
{
  return 0;
}

//----- (000000000068EB04) ----------------------------------------------------
__int64 HomeScreen::getHome()
{
  __int64 v0; // x0

  if ( HomeMode::getInstance() && (v0 = *(HomeMode::getInstance() + 48)) != 0 )
    return LogicHomeMode::getHome(v0);
  else
    return 0;
}

//----- (0000000000692614) ----------------------------------------------------
__int64 HomeScreen::getAgeGateStatus()
{
  __int64 Instance; // x0
  __int64 v1; // x0
  __int64 Home; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 PlayerData; // x0

  if ( !HomeMode::getInstance() )
    return 0;
  if ( !*(HomeMode::getInstance() + 48) )
    return 0;
  Instance = HomeMode::getInstance();
  if ( !LogicHomeMode::getHome(*(Instance + 48)) )
    return 0;
  v1 = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(v1 + 48));
  if ( !LogicClientHome::getPlayerData(Home) )
    return 0;
  v3 = HomeMode::getInstance();
  v4 = LogicHomeMode::getHome(*(v3 + 48));
  PlayerData = LogicClientHome::getPlayerData(v4);
  return LogicDailyData::getIntValue(PlayerData, 15, 0);
}

//----- (00000000006930C8) ----------------------------------------------------
__int64 __fastcall HomeScreen::addTeamStreamEntries(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 Instance; // x0

  result = TeamStream::getInstance();
  if ( result )
  {
    Instance = TeamStream::getInstance();
    return TeamStream::addStreamEntries(Instance, a2);
  }
  return result;
}

//----- (000000000069F340) ----------------------------------------------------
__int64 __fastcall HomeScreen::setHUDVisible(__int64 result, char a2)
{
  *(result + 382) = a2 & 1;
  return result;
}

//----- (00000000006A6774) ----------------------------------------------------
__int64 __fastcall HomeScreen::onRankedMatchMessage(__int64 a1, __int64 a2)
{
  __int64 *v2; // x20

  v2 = RankedTeamSelectionManager::sm_pInstance;
  if ( !RankedTeamSelectionManager::sm_pInstance )
  {
    v2 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v2);
    RankedTeamSelectionManager::sm_pInstance = v2;
  }
  return RankedTeamSelectionManager::onMessage(v2, a2);
}
// 11F7A98: using guessed type __int64 RankedTeamSelectionManager::sm_pInstance;

//----- (00000000006A9640) ----------------------------------------------------
MainPage *__fastcall HomeScreen::eventDataReceived(__int64 a1, EventData *a2, EventData *a3, char a4)
{
  return HomePage::eventDataReceived(*(a1 + 344), a2, a3, a4 & 1);
}

//----- (00000000006B083C) ----------------------------------------------------
_QWORD *HomeScreen::openShop()
{
  __int64 Instance; // x0
  _QWORD *ShopPopup; // x19
  __int64 v2; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v5; // x19
  char *v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 PlayerData; // x0
  void *String; // x0
  __int64 v11; // x0

  Instance = GUI::getInstance();
  ShopPopup = GUI::getShopPopup(Instance);
  if ( !ShopPopup )
  {
    v2 = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(v2 + 48));
    ConfData = LogicClientHome::getConfData(Home);
    if ( LogicConfData::getIntValue(ConfData, 5, 0) == 1 )
    {
      v5 = GUI::getInstance();
      v6 = "TID_SHOP_TEMPORARILY_DISABLED";
    }
    else
    {
      v7 = HomeMode::getInstance();
      v8 = LogicHomeMode::getHome(*(v7 + 48));
      PlayerData = LogicClientHome::getPlayerData(v8);
      if ( LogicDailyData::getIntValue(PlayerData, 6, 0) != 1 )
      {
        ShopPopup = ___Znwm(0x160u);
        ShopPopup::ShopPopup(ShopPopup);
        v11 = GUI::getInstance();
        GUI::showPopup(v11, ShopPopup, 0, 0, 0);
        return ShopPopup;
      }
      v5 = GUI::getInstance();
      v6 = "TID_FEATURE_DISABLED_FOR_DEMO_ACCOUNTS";
    }
    String = StringTable::getString(v6);
    GUI::showFloaterTextAtDefaultPos(v5, String, -1, 0.0);
    return 0;
  }
  return ShopPopup;
}

//----- (00000000006B0AB4) ----------------------------------------------------
void __fastcall HomeScreen::onDrop(__int64 a1, int *a2, char a3)
{
  __int64 Instance; // x0
  __int64 PopupByType; // x0
  __int64 v8; // x0
  __int64 *v9; // x0
  __int64 v10; // x21
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0

  Instance = GUI::getInstance();
  PopupByType = GUI::getPopupByType(Instance, 98);
  if ( PopupByType )
    BrawlPassPopup::onDrop(PopupByType);
  if ( !HomeScreen::SKIP_GATCHA_ANIMATION )
  {
    v8 = GUI::getInstance();
    if ( (a3 & 1) != 0 )
    {
      v9 = GUI::getPopupByType(v8, 110);
      if ( v9
        || (v10 = GUI::getInstance(),
            v11 = ___Znwm(0x190u),
            BrawlPassAutoCollectRewardsPopup::BrawlPassAutoCollectRewardsPopup(v11),
            GUI::showPopup(v10, v11, 0, 0, 1),
            v12 = GUI::getInstance(),
            (v9 = GUI::getPopupByType(v12, 110)) != 0) )
      {
        BrawlPassAutoCollectRewardsPopup::setData(v9, a2);
      }
    }
    else
    {
      v13 = GUI::getPopupByType(v8, 15);
      if ( v13 || ((*(*a1 + 344LL))(a1), v14 = GUI::getInstance(), (v13 = GUI::getPopupByType(v14, 15)) != 0) )
        DeliveryCardsPopup::setData(v13, a2);
    }
  }
}
// 11FD6FC: using guessed type char HomeScreen::SKIP_GATCHA_ANIMATION;

//----- (00000000006C5E48) ----------------------------------------------------
void __fastcall HomeScreen::update(__int64 a1, long double a2, float a3)
{
  __int64 PlayerAvatar; // x0
  __int64 v7; // x21
  __int64 v8; // x20
  float MusicPassedTime; // s0
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 ThemeMusic; // x0
  __int64 Instance; // x0
  __int64 v14; // x1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 Home; // x0
  __int64 ConfData; // x21
  __int64 Id; // x0
  int LowerInt; // w0
  __int64 PlayerData; // x0
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x22
  __int64 v32; // x0
  int v33; // w0
  bool isModuloOn; // w0
  __int64 v35; // x0
  __int64 v36; // x0
  float v37; // s0
  __int64 v38; // x0
  __int64 TopPopup; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  void *v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  unsigned __int8 v47; // w21
  int v48; // w24
  bool v49; // w23
  __int64 v50; // x0
  unsigned __int8 isAnimating; // w22
  bool shouldHideHUD; // w0
  char v53; // w8
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x0
  int v60; // w0
  int *v61; // x0
  __int64 MoneyHUD; // x0
  float v63; // s0
  __int64 v64; // x21
  char v65; // w8
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x21
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x21
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  _DWORD *OfferWithPopupNotification; // x0
  __int64 v82; // x20
  __int64 v83; // x22
  __int64 v84; // x0
  __int64 v85; // x20
  float v86; // s0
  __int64 v87; // x0
  bool isNewbie; // w0
  __int64 v89; // x0
  int TopPopupType; // w19
  __int64 v91; // x0
  UnbotifyTitan *v92; // x0
  int v93; // w1
  float v94; // s10
  int v95; // w8

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( !PlayerAvatar )
    return;
  v7 = SoundManager::sm_pInstance;
  v8 = PlayerAvatar;
  MusicPassedTime = SoundManager::getMusicPassedTime(SoundManager::sm_pInstance);
  if ( MusicPassedTime >= SoundManager::getMusicDuration(v7) && *(a1 + 457) )
  {
    v10 = *(a1 + 432);
    v11 = SoundManager::sm_pInstance;
    if ( v10 )
      ThemeMusic = LogicThemeData::getThemeMusic(v10);
    else
      ThemeMusic = LogicDataTables::getMenuMusic();
    SoundManager::playMusic(v11, ThemeMusic);
  }
  if ( (LogicClientAvatar::getNameSetByUser(v8) & 1) == 0 )
    goto LABEL_137;
  Instance = HomeMode::getInstance();
  if ( Instance )
  {
    Instance = *(HomeMode::getInstance() + 48);
    if ( Instance )
    {
      Instance = LogicHomeMode::getHome(Instance);
      if ( Instance )
        Instance = LogicClientHome::getPlayerData(Instance);
    }
  }
  if ( LogicDailyData::getIntValue(Instance, 15, 0) == 1 )
  {
LABEL_137:
    v21 = GUI::getInstance();
    if ( !GUI::getTopPopup(v21) )
    {
      if ( HomeMode::getInstance()
        && (v22 = *(HomeMode::getInstance() + 48)) != 0
        && (Home = LogicHomeMode::getHome(v22)) != 0 )
      {
        ConfData = LogicClientHome::getConfData(Home);
      }
      else
      {
        ConfData = 0;
      }
      Id = LogicClientAvatar::getId(v8);
      LowerInt = LogicLong::getLowerInt(Id);
      if ( !LogicConfData::isModuloOn(ConfData, LowerInt, 8) || (HomeMode::getInstance(), !HomeMode::isTutorial()) )
      {
        if ( (LogicClientAvatar::getNameSetByUser(v8) & 1) == 0 )
        {
          v28 = ___Znwm(0x1A8u);
          EnterNamePopup::EnterNamePopup(v28);
LABEL_35:
          v35 = GUI::getInstance();
          GUI::showPopup(v35, v28, 1, 0, 1);
          goto LABEL_36;
        }
        PlayerData = HomeMode::getInstance();
        if ( PlayerData )
        {
          PlayerData = *(HomeMode::getInstance() + 48);
          if ( PlayerData )
          {
            PlayerData = LogicHomeMode::getHome(PlayerData);
            if ( PlayerData )
              PlayerData = LogicClientHome::getPlayerData(PlayerData);
          }
        }
        if ( LogicDailyData::getIntValue(PlayerData, 15, 0) == 1 )
        {
          v28 = ___Znwm(0x1C8u);
          if ( HomeMode::getInstance()
            && (v29 = *(HomeMode::getInstance() + 48)) != 0
            && (v30 = LogicHomeMode::getHome(v29)) != 0 )
          {
            v31 = LogicClientHome::getConfData(v30);
          }
          else
          {
            v31 = 0;
          }
          v32 = LogicClientAvatar::getId(v8);
          v33 = LogicLong::getLowerInt(v32);
          isModuloOn = LogicConfData::isModuloOn(v31, v33, 62);
          EnterAgePopup::EnterAgePopup(v28, !isModuloOn);
          goto LABEL_35;
        }
      }
    }
  }
LABEL_36:
  if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
  {
    v36 = YoozooManager::sm_pInstance;
    if ( YoozooManager::sm_pInstance )
    {
      if ( !*(a1 + 444) )
      {
        *(a1 + 444) = 1;
        YoozooManager::homePageEntered(v36, v8);
      }
      v37 = *(a1 + 448) - *&a2;
      *(a1 + 448) = v37;
      if ( v37 <= 0.0 )
      {
        if ( !GUI::getInstance()
          || (v38 = GUI::getInstance(), (TopPopup = GUI::getTopPopup(v38)) == 0)
          || (*(*TopPopup + 376LL))(TopPopup) == 7 )
        {
          BillingManager::consumeNextPendingOrderId(BillingManager::sm_pInstance);
          *(a1 + 448) = 1065353216;
        }
      }
    }
  }
  if ( *(a1 + 368) )
  {
    v40 = HomeMode::getConfData();
    if ( v40 )
    {
      if ( LogicConfData::getIntValue(v40, 10040) != 1 )
        PlayerMapManager::signoffPlayerMap(PlayerMapManager::sm_pInstance, *(a1 + 368));
      v41 = *(a1 + 368);
      if ( v41 )
      {
        LogicBattlePlayerMap::destruct(v41);
        v42 = *(a1 + 368);
        if ( v42 )
          ___ZdlPv(v42);
        *(a1 + 368) = 0;
      }
    }
  }
  HomeScreen::updatePendingDeeplink(a1, v14, v15, v16, v17, v18, v19, v20);
  HomeScreen::updatePendingVideoAd();
  v43 = *(a1 + 344);
  if ( v43 )
  {
    (*(*v43 + 360LL))(v43, a2);
    if ( GUI::getInstance() && (v44 = GUI::getInstance(), GUI::getTopPopup(v44)) )
    {
      v45 = GUI::getInstance();
      v46 = GUI::getTopPopup(v45);
      v47 = (*(*v46 + 496LL))(v46);
      v48 = 1;
      if ( !GUI::getInstance() )
      {
LABEL_57:
        v49 = 0;
LABEL_60:
        isAnimating = HomePage::isAnimating(*(a1 + 344));
        shouldHideHUD = HomePage::shouldHideHUD();
        if ( ((v47 | shouldHideHUD) & 1) != 0 )
          v53 = !shouldHideHUD;
        else
          v53 = v49 | v48 ^ 1;
        *(a1 + 382) = v53 & 1;
        if ( ((v49 | isAnimating) & 1) != 0 || (v53 & 1) != 0 )
          *(a1 + 383) = (v49 | isAnimating) & 1;
        if ( v48 )
        {
          v54 = GUI::getInstance();
          v55 = GUI::getTopPopup(v54);
          if ( (*(*v55 + 376LL))(v55) != 72 )
          {
            v56 = GUI::getInstance();
            v57 = GUI::getTopPopup(v56);
            if ( (*(*v57 + 376LL))(v57) != 78 )
            {
              v58 = GUI::getInstance();
              v59 = GUI::getTopPopup(v58);
              v60 = (*(*v59 + 376LL))(v59);
              if ( !(v47 & 1 | !v49) && v60 != 80 )
              {
                v61 = GUI::getInstance();
                GUI::removeDataGainedByTarget(v61, 0);
              }
            }
          }
        }
        MoneyHUD = HomePage::getMoneyHUD(*(a1 + 344));
        v64 = MoneyHUD;
        if ( *(a1 + 383) && !*(a1 + 382) )
        {
          v94 = DisplayObject::getAlpha(MoneyHUD, v63) - (*&a2 + *&a2);
          DisplayObject::setAlpha(v64, v94);
          if ( v94 <= 0.0 )
          {
            DisplayObject::setAlpha(v64, 1.0);
            *(v64 + 8) = 0;
            *(a1 + 383) = 0;
          }
        }
        else
        {
          DisplayObject::setAlpha(MoneyHUD, 1.0);
          v65 = *(a1 + 382);
          *(v64 + 8) = v65;
          *(v64 + 64) = v65;
        }
        goto LABEL_75;
      }
    }
    else
    {
      v48 = 0;
      v47 = 0;
      if ( !GUI::getInstance() )
        goto LABEL_57;
    }
    v50 = GUI::getInstance();
    v49 = GUI::getTotalPendingDataGainedByTarget(v50, 0) != 0;
    goto LABEL_60;
  }
LABEL_75:
  if ( NotificationManager::sm_pInstance )
    NotificationManager::update(NotificationManager::sm_pInstance, *&a2);
  if ( AllianceStream::getInstance() )
  {
    v66 = AllianceStream::getInstance();
    (*(*v66 + 32LL))(v66, a2);
  }
  if ( TeamStream::getInstance() )
  {
    v67 = TeamStream::getInstance();
    (*(*v67 + 32LL))(v67, a2);
  }
  if ( LaserBoxManager::getInstance() )
  {
    v68 = LaserBoxManager::getInstance();
    LaserBoxManager::update(v68);
  }
  v69 = RankedTeamSelectionManager::sm_pInstance;
  if ( !RankedTeamSelectionManager::sm_pInstance )
  {
    v69 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v69);
    RankedTeamSelectionManager::sm_pInstance = v69;
  }
  RankedTeamSelectionManager::update(v69);
  v70 = *(a1 + 352);
  *(a1 + 388) = *(a1 + 388) + (*&a2 * 6.0);
  RenderSystem::update(v70, *&a2);
  v71 = *(a1 + 392);
  if ( v71 )
    OnlineFriendsManager::update(v71, *&a2);
  v72 = *(a1 + 416);
  if ( v72 && ((*(*v72 + 16LL))(v72, a2) & 1) != 0 )
  {
    v73 = *(a1 + 416);
    if ( v73 )
      (*(*v73 + 8LL))(v73);
    *(a1 + 416) = 0;
  }
  v74 = HomeMode::getInstance();
  v75 = LogicHomeMode::getHome(*(v74 + 48));
  v76 = LogicClientHome::getPlayerData(v75);
  if ( LogicDailyData::getIntValue(v76, 6, 0) != 1 )
  {
    ChronosResourceManager::updateNotificationResources(ChronosResourceManager::sm_pInstance, v75 + 40);
    HomeScreen::displayInboxMessage(a1);
    if ( HomeMode::getInstance() )
    {
      v77 = *(HomeMode::getInstance() + 48);
      if ( v77 )
      {
        v78 = LogicHomeMode::getHome(v77);
        if ( v78 )
        {
          if ( LogicClientHome::getPlayerData(v78) )
          {
            v79 = HomeMode::getInstance();
            if ( v79 )
            {
              v79 = *(HomeMode::getInstance() + 48);
              if ( v79 )
              {
                v79 = LogicHomeMode::getHome(v79);
                if ( v79 )
                  v79 = LogicClientHome::getPlayerData(v79);
              }
            }
            if ( LogicDailyData::getOfferWithPopupNotification(v79)
              && !*(a1 + 441)
              && (LogicClientAvatar::getNameSetByUser(v8) & 1) != 0
              && *(v8 + 136) >= 11 )
            {
              v80 = HomeMode::getInstance();
              if ( v80 )
              {
                v80 = *(HomeMode::getInstance() + 48);
                if ( v80 )
                {
                  v80 = LogicHomeMode::getHome(v80);
                  if ( v80 )
                    v80 = LogicClientHome::getPlayerData(v80);
                }
              }
              OfferWithPopupNotification = LogicDailyData::getOfferWithPopupNotification(v80);
              Shop::createPurchaseOfferPopup(OfferWithPopupNotification, 1);
              *(a1 + 441) = 1;
            }
          }
        }
      }
    }
  }
  v82 = ChronosResourceManager::sm_pInstance;
  v83 = LogicClientHome::getConfData(v75) + 24;
  v84 = LogicClientHome::getConfData(v75);
  ChronosResourceManager::updateEventDataResources(v82, v83, v84 + 40);
  v85 = ServerConnection::sm_pInstance;
  v86 = *(a1 + 428) + a3;
  *(a1 + 428) = v86;
  if ( v86 > 3.0 )
  {
    *(a1 + 428) = 0;
    v87 = HomeMode::getInstance();
    isNewbie = GameSCIDManager::isNewbie(*(v87 + 48));
    if ( v85 )
    {
      if ( !isNewbie
        && ServerConnection::isScidLoginPromptEnabled(v85)
        && (ServerConnection::isSCIDGuestAccountLoaded(v85) & 1) != 0 )
      {
        ServerConnection::disableScidLoginPrompt(v85);
      }
    }
  }
  if ( *(a1 + 456) )
  {
    *(a1 + 456) = 0;
    if ( GUI::getInstance() )
    {
      v89 = GUI::getInstance();
      TopPopupType = GUI::getTopPopupType(v89);
    }
    else
    {
      TopPopupType = -1;
    }
    v91 = GUI::getInstance();
    if ( GUI::getPopupByType(v91, 7) )
    {
      v92 = GameStateManager::getInstance();
      v93 = 6;
LABEL_122:
      GameStateManager::setGameStateIdToTrack(v92, v93);
      return;
    }
    if ( TopPopupType == 96 )
    {
      v92 = GameStateManager::getInstance();
      v93 = 8;
      goto LABEL_122;
    }
    if ( TopPopupType == 1 )
    {
      v92 = GameStateManager::getInstance();
      v93 = 7;
      goto LABEL_122;
    }
    v95 = *(SessionStatics::sm_pInstance + 16);
    if ( v95 == 3 || v95 == -1 )
    {
      v92 = GameStateManager::getInstance();
      v93 = 10;
      goto LABEL_122;
    }
  }
}
// 6C611C: variable 'v14' is possibly undefined
// 6C611C: variable 'v15' is possibly undefined
// 6C611C: variable 'v16' is possibly undefined
// 6C611C: variable 'v17' is possibly undefined
// 6C611C: variable 'v18' is possibly undefined
// 6C611C: variable 'v19' is possibly undefined
// 6C611C: variable 'v20' is possibly undefined
// 6C6554: variable 'v63' is possibly undefined
// 7095DC: using guessed type _QWORD NotificationManager::update(NotificationManager *__hidden this, float);
// 8682E4: using guessed type _QWORD BillingManager::consumeNextPendingOrderId(BillingManager *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3620: using guessed type __int64 NotificationManager::sm_pInstance;
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;
// 11F7A98: using guessed type __int64 RankedTeamSelectionManager::sm_pInstance;
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;
// 11FBF20: using guessed type __int64 ChronosResourceManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000006C6888) ----------------------------------------------------
__int64 __fastcall HomeScreen::playerThumbnailChanged(__int64 a1)
{
  __int64 Instance; // x0
  __int64 TopPopup; // x0
  __int64 v4; // x0
  __int64 result; // x0

  Instance = GUI::getInstance();
  TopPopup = GUI::getTopPopup(Instance);
  if ( TopPopup )
    PlayerThumbnailPopup::thumbnailChanged(TopPopup);
  v4 = *(a1 + 344);
  if ( v4 )
    HomePage::refreshPlayerThumbnail(v4);
  result = AllianceManager::getPopup();
  if ( result )
    return AlliancePopup::notify(result, 1u);
  return result;
}

//----- (00000000006CAEB4) ----------------------------------------------------
__int64 HomeScreen::getConfData()
{
  __int64 v0; // x0
  __int64 Home; // x0

  if ( HomeMode::getInstance()
    && (v0 = *(HomeMode::getInstance() + 48)) != 0
    && (Home = LogicHomeMode::getHome(v0)) != 0 )
  {
    return LogicClientHome::getConfData(Home);
  }
  else
  {
    return 0;
  }
}

//----- (00000000006CDA20) ----------------------------------------------------
void __fastcall HomeScreen::skinPurchaseOptionUnlocked(__int64 a1, __int64 a2)
{
  _DWORD *SkinPurchaseOptionOffer; // x0
  __int64 Instance; // x19
  void *String; // x1
  int32x2_t v5; // d1

  if ( *(a1 + 458) )
  {
    *(a1 + 458) = 0;
    SkinPurchaseOptionOffer = HomeScreen::findSkinPurchaseOptionOffer(a2);
    if ( SkinPurchaseOptionOffer )
    {
      Shop::createPurchaseOfferPopup(SkinPurchaseOptionOffer, 1);
    }
    else
    {
      Debugger::warning();
      Instance = GUI::getInstance();
      String = StringTable::getString("TID_SHOP_OFFER_EXPIRED");
      GUI::showCenteredFloaterText(Instance, String, -1, 0.0, v5);
    }
  }
}
// 6CDA98: variable 'v5' is possibly undefined

//----- (00000000006E4B38) ----------------------------------------------------
__int64 __fastcall HomeScreen::performGatcha(__int64 a1, int a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v6; // x19
  char *v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 PlayerData; // x0
  void *String; // x0
  __int64 v13; // x20
  __int64 v14; // x21

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  if ( LogicConfData::getIntValue(ConfData, 6, 0) == 1 )
  {
    v6 = GUI::getInstance();
    v7 = "TID_GATCHA_TEMPORARILY_DISABLED";
LABEL_5:
    String = StringTable::getString(v7);
    GUI::showFloaterTextAtDefaultPos(v6, String, -1, 0.0);
    return 0;
  }
  v8 = HomeMode::getInstance();
  v9 = LogicHomeMode::getHome(*(v8 + 48));
  PlayerData = LogicClientHome::getPlayerData(v9);
  if ( LogicDailyData::getIntValue(PlayerData, 6, 0) == 1 )
  {
    v6 = GUI::getInstance();
    v7 = "TID_FEATURE_DISABLED_FOR_DEMO_ACCOUNTS";
    goto LABEL_5;
  }
  v13 = HomeMode::getInstance();
  v14 = ___Znwm(0x20u);
  LogicGatchaCommand::LogicGatchaCommand(v14, a2);
  HomeMode::addCommand(v13, v14);
  return 1;
}

//----- (00000000006E8A48) ----------------------------------------------------
void HomeScreen::onHeroHappy()
{
  __int64 Instance; // x0

  Instance = GUI::getInstance();
  if ( GUI::getHeroPopup(Instance) )
    HeroPopup::onHeroHappy();
}

//----- (0000000000713964) ----------------------------------------------------
bool __fastcall HomeScreen::isFriendlyGameRoomDisplayable(__int64 a1)
{
  return *(a1 + 344) != 0;
}

//----- (0000000000713DE0) ----------------------------------------------------
void HomeScreen::updatePendingVideoAd()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  int v2; // w8
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x0
  char v6; // w8
  __int64 PlayerData; // x0
  int VideoAdOfferBundleIndex; // w20
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 ConfData; // x0
  __int64 v17; // x19
  __int64 v18; // x0
  char v19; // w2
  __int64 v20; // x1
  __int64 v21; // x19
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x19
  __int64 v27; // x0

  if ( HomeScreen::sm_watchedVideo )
  {
    MessageManager::resetBadConnectionForHome(MessageManager::sm_pInstance);
    if ( HomeScreen::sm_handleVideo )
    {
      Instance = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(Instance + 48));
      v2 = *(Home + 76);
      v3 = Home;
      if ( v2 == 1 )
      {
        PlayerData = LogicClientHome::getPlayerData(Home);
        VideoAdOfferBundleIndex = LogicDailyData::getVideoAdOfferBundleIndex(PlayerData);
        if ( VideoAdOfferBundleIndex != -1
          || (v9 = LogicClientHome::getPlayerData(v3),
              VideoAdOfferBundleIndex = LogicDailyData::getFreeOfferBundleIndex(v9),
              VideoAdOfferBundleIndex != -1) )
        {
          v10 = ___Znwm(0x28u);
          LogicPurchaseOfferCommand::LogicPurchaseOfferCommand(v10, VideoAdOfferBundleIndex, 0);
          v11 = HomeMode::getInstance();
          HomeMode::addCommand(v11, v10);
          v12 = GUI::getInstance();
          if ( GUI::getDeliveryCardsPopup(v12) )
          {
            v13 = GUI::getInstance();
            GUI::getDeliveryCardsPopup(v13);
            DeliveryCardsPopup::fadeToGachaMusicVolume();
          }
          *(SessionStatics::sm_pInstance + 4) = 3;
        }
      }
      else if ( !v2 && *(Home + 64) )
      {
        v4 = GUI::getInstance();
        if ( GUI::getDeliveryCardsPopup(v4) )
        {
          v5 = GUI::getInstance();
          GUI::getDeliveryCardsPopup(v5);
        }
        else
        {
          v14 = HomeMode::getInstance();
          v15 = LogicHomeMode::getHome(*(v14 + 48));
          ConfData = LogicClientHome::getConfData(v15);
          if ( LogicConfData::getIntValue(ConfData, 10020) == 1 )
          {
            v17 = ___Znwm(0x268u);
            DeliveryCardsPopup::DeliveryCardsPopup(v17);
            v18 = GUI::getInstance();
            v19 = 1;
            v20 = v17;
          }
          else
          {
            v21 = GUI::getInstance();
            v22 = ___Znwm(0x1A0u);
            DoubleDropPopup::DoubleDropPopup(v22);
            v18 = v21;
            v20 = v22;
            v19 = 0;
          }
          GUI::showPopup(v18, v20, v19, 0, 0);
        }
        v23 = HomeMode::getInstance();
        v24 = LogicHomeMode::getHome(*(v23 + 48));
        v25 = LogicClientHome::getConfData(v24);
        if ( LogicConfData::getIntValue(v25, 10020) == 1 )
        {
          v26 = ___Znwm(0x28u);
          LogicClaimAdRewardCommand::LogicClaimAdRewardCommand(v26, 0);
          v27 = HomeMode::getInstance();
          HomeMode::addCommand(v27, v26);
        }
      }
      v6 = 0;
      HomeScreen::sm_watchedVideo = 0;
    }
    else
    {
      v6 = 1;
    }
    HomeScreen::sm_handleVideo = v6;
  }
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3578: using guessed type char HomeScreen::sm_handleVideo;
// 11F4EA8: using guessed type char HomeScreen::sm_watchedVideo;
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000007253B4) ----------------------------------------------------
__int64 __fastcall HomeScreen::closeCustomPopovers(__int64 a1, char a2)
{
  __int64 v2; // x0
  __int64 Instance; // x0

  v2 = *(a1 + 344);
  if ( v2 )
    HomePage::closeCustomPopovers(v2, a2 & 1);
  Instance = GUI::getInstance();
  if ( (a2 & 1) != 0 )
    return GUI::removePopover(Instance);
  else
    return GUI::fadeOutPopover(Instance);
}

//----- (0000000000742858) ----------------------------------------------------
__int64 __fastcall HomeScreen::onOffersReceive(__int64 a1)
{
  __int64 v1; // x20

  v1 = MessageManager::sm_pInstance;
  *(v1 + 248) = xTimer::getNativeTime();
  return (*(*a1 + 216LL))(a1);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000767934) ----------------------------------------------------
__int64 __fastcall HomeScreen::findSkinPurchaseOptionOffer(__int64 a1)
{
  __int64 PlayerData; // x0
  __int64 v3; // x21
  __int64 v4; // x22
  __int64 v5; // x20
  __int64 SoloSkin; // x0

  if ( !a1 )
  {
    Debugger::warning();
    return 0;
  }
  PlayerData = HomeMode::getPlayerData();
  if ( !PlayerData )
    return 0;
  v3 = *(PlayerData + 240);
  if ( !v3 || *(v3 + 12) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*v3 + 8 * v4);
    if ( v5 )
    {
      if ( !*(v5 + 44) && LogicOfferBundle::isSoloSkinOffer(*(*v3 + 8 * v4)) )
      {
        SoloSkin = LogicOfferBundle::getSoloSkin(v5);
        if ( LogicData::equals(a1, SoloSkin) )
          break;
      }
    }
    if ( ++v4 >= *(v3 + 12) )
      return 0;
  }
  return v5;
}

//----- (000000000076F5FC) ----------------------------------------------------
void HomeScreen::matchmakingGoldBought()
{
  Debugger::warning();
}

//----- (00000000007B4474) ----------------------------------------------------
__int64 __fastcall HomeScreen::refreshOnlinePlayers(__int64 result)
{
  __int64 v1; // x8

  v1 = *(result + 392);
  if ( v1 )
    *(v1 + 29) = 1;
  return result;
}

//----- (00000000007B92B8) ----------------------------------------------------
__int64 HomeScreen::showDeliveryCardsPopup()
{
  __int64 Instance; // x0
  __int64 v1; // x0
  __int64 DeliveryCardsPopup; // x0
  __int64 v3; // x19
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 result; // x0

  if ( !HomeScreen::SKIP_GATCHA_ANIMATION )
  {
    Instance = GUI::getInstance();
    if ( !GUI::getDeliveryCardsPopup(Instance)
      || (v1 = GUI::getInstance(),
          DeliveryCardsPopup = GUI::getDeliveryCardsPopup(v1),
          !DeliveryCardsPopup::isWaitingForData(DeliveryCardsPopup)) )
    {
      v3 = GUI::getInstance();
      v4 = ___Znwm(0x268u);
      DeliveryCardsPopup::DeliveryCardsPopup(v4);
      GUI::showPopup(v3, v4, 1, 0, 0);
    }
  }
  v5 = GUI::getInstance();
  result = GUI::getPopupByType(v5, 98);
  if ( result )
    return BrawlPassPopup::refreshOldBoxes(result);
  return result;
}
// 11FD6FC: using guessed type char HomeScreen::SKIP_GATCHA_ANIMATION;

//----- (00000000007B983C) ----------------------------------------------------
__int64 __fastcall HomeScreen::onPassSeasonReceive(__int64 a1)
{
  __int64 v1; // x20

  v1 = MessageManager::sm_pInstance;
  *(v1 + 240) = xTimer::getNativeTime();
  return (*(*a1 + 608LL))(a1);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000007BFF48) ----------------------------------------------------
__int64 HomeScreen::beforeQuestsChanged()
{
  __int64 Instance; // x0
  __int64 result; // x0

  Instance = GUI::getInstance();
  result = GUI::getPopupByType(Instance, 98);
  if ( result )
    return BrawlPassPopup::beforeQuestsChanged(result);
  return result;
}

//----- (00000000007C7FA0) ----------------------------------------------------
void __fastcall HomeScreen::setSelectedEventSlot(__int64 a1, int a2)
{
  __int64 v3; // x0

  Settings::setLastPlayedEventSlot(Settings::sm_pInstance, a2);
  v3 = *(a1 + 344);
  if ( v3 )
    HomePage::refreshEventList(v3);
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (00000000007CB2A4) ----------------------------------------------------
__int64 __fastcall HomeScreen::handleRefreshedPendingOrderIds(__int64 a1)
{
  __int64 result; // x0

  result = BillingManager::consumeNextPendingOrderId(BillingManager::sm_pInstance);
  *(a1 + 448) = 1065353216;
  return result;
}
// 8682E4: using guessed type _QWORD BillingManager::consumeNextPendingOrderId(BillingManager *__hidden this);
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;

//----- (00000000007F153C) ----------------------------------------------------
__int64 __fastcall HomeScreen::openTrainingContext(__int64 a1)
{
  __int64 v1; // x8
  int v2; // w21
  int v3; // w19
  __int64 Instance; // x0
  __int64 OfferBundleByChronosEventId; // x0
  _DWORD *SoloSkinOfferFor; // x20
  __int64 v7; // x19
  __int64 PlayerData; // x0
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x21
  int v12; // w0
  int v13; // w22
  int v14; // w23
  __int64 v15; // x0
  __int64 v16; // x24
  __int64 v17; // x1
  int v18; // w2
  char v19; // w2
  char v20; // w4
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 ConfData; // x0
  int IntValue; // w0
  int v26; // w22
  __int64 SeasonalSkinSectionByMode; // x24
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x21
  char *v33; // x27
  int v34; // w28
  int PurchaseOfferPopupLayout; // w0
  __int64 v36; // x20
  __int64 v37; // x0
  __int64 *v38; // x19
  __int64 v39; // x20
  __int64 Home; // x0
  int CurrentBrawlPassSeason; // w0
  __int64 v42; // x0
  __int64 v43; // x20
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  char *v47; // x24
  __int64 v48; // x23
  __int64 v49; // x0
  __int64 SoloSkin; // x0
  int v51; // w8
  __int64 v52; // x0
  unsigned __int64 v53; // x0
  __int64 v54; // x12
  __int64 v55; // x10
  int v56; // w8
  __int64 *v57; // x9
  _QWORD *v58; // x11
  __int64 v59; // x11
  _OWORD *v60; // x13
  __int128 *v61; // x14
  __int64 v62; // x15
  __int128 v63; // q0
  __int128 v64; // q1
  __int64 v65; // t1
  __int64 v66; // x0
  char *v67; // x0
  __int64 v68; // x8
  __int64 v69; // x9
  __int64 *v70; // x8
  __int64 v71; // x8
  __int64 v72; // x12
  _OWORD *v73; // x11
  __int128 *v74; // x12
  __int64 v75; // x13
  __int128 v76; // q0
  __int128 v77; // q1
  __int64 v78; // t1
  __int64 v79; // [xsp+8h] [xbp-88h]
  unsigned __int64 v80; // [xsp+10h] [xbp-80h]
  int v81; // [xsp+18h] [xbp-78h]
  char *v82; // [xsp+20h] [xbp-70h]
  void *v83; // [xsp+28h] [xbp-68h] BYREF
  __int64 v84; // [xsp+30h] [xbp-60h]
  __int64 v85; // [xsp+38h] [xbp-58h]

  v85 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = SessionStatics::sm_pInstance;
  v2 = *(SessionStatics::sm_pInstance + 16);
  *(a1 + 443) = v2 != -1;
  v3 = *(v1 + 20);
  if ( v3 == -1 )
  {
    SoloSkinOfferFor = 0;
  }
  else
  {
    Instance = HomeMode::getInstance();
    if ( Instance )
    {
      Instance = *(HomeMode::getInstance() + 48);
      if ( Instance )
      {
        Instance = LogicHomeMode::getHome(Instance);
        if ( Instance )
          Instance = LogicClientHome::getPlayerData(Instance);
      }
    }
    OfferBundleByChronosEventId = LogicDailyData::getOfferBundleByChronosEventId(Instance, v3);
    v1 = SessionStatics::sm_pInstance;
    SoloSkinOfferFor = OfferBundleByChronosEventId;
  }
  v7 = *(v1 + 8);
  if ( v2 == 3 || v7 )
  {
    if ( v2 != 1 || SoloSkinOfferFor )
    {
      switch ( v2 )
      {
        case 0:
          if ( !SoloSkinOfferFor )
            return SessionStatics::setTrainingContext(SessionStatics::sm_pInstance, -1, 0, -1);
          v10 = GUI::getInstance();
          v11 = ___Znwm(0x190u);
          PurchaseOfferPopupLayout = Shop::getPurchaseOfferPopupLayout(SoloSkinOfferFor);
          v13 = SoloSkinOfferFor[5];
          v14 = PurchaseOfferPopupLayout;
          v15 = ___Znwm(0x48u);
          v16 = v15;
          v18 = 1;
          v17 = SoloSkinOfferFor;
          goto LABEL_19;
        case 1:
          goto LABEL_17;
        case 2:
          v36 = ___Znwm(0x198u);
          HeroPopup::HeroPopup(v36, 1);
          v37 = GUI::getInstance();
          GUI::showPopup(v37, v36, 0, 0, 0);
          HeroPopup::heroSelected(v36, *(*(v7 + 168) + 88LL), v7);
          return SessionStatics::setTrainingContext(SessionStatics::sm_pInstance, -1, 0, -1);
        case 3:
          v38 = ___Znwm(0x180u);
          SettingsPopup::SettingsPopup(v38);
          v21 = GUI::getInstance();
          v22 = v38;
          v19 = 0;
          v20 = 0;
          goto LABEL_20;
        case 4:
          v39 = ___Znwm(0x2C0u);
          Home = HomeMode::getInstance();
          if ( Home )
          {
            Home = *(HomeMode::getInstance() + 48);
            if ( Home )
            {
              Home = LogicHomeMode::getHome(Home);
              if ( Home )
                Home = LogicClientHome::getPlayerData(Home);
            }
          }
          CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(Home);
          BrawlPassPopup::BrawlPassPopup(v39, CurrentBrawlPassSeason);
          v42 = GUI::getInstance();
          GUI::showPopup(v42, v39, 0, 0, 0);
          BrawlPassPopup::openPreviewFor(v39, v7);
          return SessionStatics::setTrainingContext(SessionStatics::sm_pInstance, -1, 0, -1);
        case 5:
          v43 = ___Znwm(0x1F0u);
          RankPopup::RankPopup(v43);
          v44 = GUI::getInstance();
          GUI::showPopup(v44, v43, 1, 0, 1);
          RankPopup::openPreviewFor(v43, v7);
          return SessionStatics::setTrainingContext(SessionStatics::sm_pInstance, -1, 0, -1);
        case 6:
          v45 = ___Znwm(0x210u);
          RankedRewardsTrackPopup::RankedRewardsTrackPopup(v45);
          v46 = GUI::getInstance();
          GUI::showPopup(v46, v45, 0, 0, 0);
          RankedRewardsTrackPopup::openPreviewFor(v45, v7);
          return SessionStatics::setTrainingContext(SessionStatics::sm_pInstance, -1, 0, -1);
        case 7:
        case 8:
          ConfData = HomeMode::getInstance();
          if ( ConfData )
          {
            ConfData = *(HomeMode::getInstance() + 48);
            if ( ConfData )
            {
              ConfData = LogicHomeMode::getHome(ConfData);
              if ( ConfData )
                ConfData = LogicClientHome::getConfData(ConfData);
            }
          }
          IntValue = LogicConfData::getIntValue(ConfData, 29, 0);
          if ( !v7 )
            return SessionStatics::setTrainingContext(SessionStatics::sm_pInstance, -1, 0, -1);
          v26 = IntValue;
          if ( (Shop::isGroupCampaignSkin(v7, IntValue) & 1) == 0 )
            return SessionStatics::setTrainingContext(SessionStatics::sm_pInstance, -1, 0, -1);
          SeasonalSkinSectionByMode = LogicDataTables::getSeasonalSkinSectionByMode(v26);
          if ( v2 == 7 )
          {
            v28 = HomeMode::getInstance();
            HomeMode::getHomeScreen(v28);
            HomeScreen::openShop();
          }
          HomeMode::getInstance();
          v29 = HomeMode::getInstance();
          v30 = LogicHomeMode::getHome(*(v29 + 48));
          v31 = *(LogicClientHome::getPlayerData(v30) + 240);
          if ( *(v31 + 12) < 1 )
          {
            v34 = 0;
            v33 = 0;
            v82 = 0;
            v80 = 0;
          }
          else
          {
            v32 = 0;
            v33 = 0;
            v34 = 0;
            v80 = 0;
            v81 = 0;
            v82 = 0;
            v79 = SeasonalSkinSectionByMode;
            do
            {
              v48 = *(*v31 + 8 * v32);
              if ( v48 )
              {
                if ( !*(v48 + 44) )
                {
                  v49 = HomeMode::getInstance();
                  if ( LogicHomeMode::isPurchaseResourceUnlocked(*(v49 + 48), v48) )
                  {
                    if ( LogicOfferBundle::getSoloSkin(v48) )
                    {
                      SoloSkin = LogicOfferBundle::getSoloSkin(v48);
                      if ( (Shop::isGroupCampaignSkin(SoloSkin, v26) & 1) != 0 )
                      {
                        if ( v34 == v81 )
                        {
                          v51 = 2 * v34;
                          if ( !(2 * v34) )
                            v51 = 5;
                          if ( v34 >= v51 )
                          {
                            v47 = v82;
                            v81 = v34;
                          }
                          else
                          {
                            v81 = v51;
                            if ( v51 >> 61 )
                              v52 = -1;
                            else
                              v52 = 8LL * v51;
                            v53 = ___Znam(v52);
                            v54 = (v34 - 1);
                            v47 = v53;
                            if ( v34 >= 1 )
                            {
                              v55 = v54 + 1;
                              v56 = v34;
                              v57 = v33;
                              v58 = v53;
                              if ( (v54 + 1) < 4 )
                                goto LABEL_91;
                              if ( v53 < &v33[8 * v54 + 8] )
                              {
                                v58 = v53;
                                v56 = v34;
                                v57 = v33;
                                if ( v80 < v53 + 8 * v54 + 8 )
                                  goto LABEL_91;
                              }
                              v59 = 8 * (v55 & 0x1FFFFFFFCLL);
                              v60 = (v53 + 16);
                              v56 = v34 - (v55 & 0xFFFFFFFC);
                              v57 = &v33[v59];
                              v58 = (v53 + v59);
                              v61 = (v33 + 16);
                              v62 = v55 & 0x1FFFFFFFCLL;
                              do
                              {
                                v63 = *(v61 - 1);
                                v64 = *v61;
                                v62 -= 4;
                                v61 += 2;
                                *(v60 - 1) = v63;
                                *v60 = v64;
                                v60 += 2;
                              }
                              while ( v62 );
                              if ( v55 != (v55 & 0x1FFFFFFFCLL) )
                              {
LABEL_91:
                                do
                                {
                                  v65 = *v57++;
                                  --v56;
                                  *v58++ = v65;
                                }
                                while ( v56 > 0 );
                              }
                            }
                            if ( v33 )
                              ___ZdaPv(v82);
                            v33 = v47;
                            v80 = v47;
                          }
                        }
                        else
                        {
                          v47 = v82;
                        }
                        v82 = v47;
                        SeasonalSkinSectionByMode = v79;
                        *&v33[8 * v34++] = v48;
                      }
                    }
                  }
                }
              }
              ++v32;
            }
            while ( v32 < *(v31 + 12) );
          }
          if ( v34 >> 61 )
            v66 = -1;
          else
            v66 = 8LL * v34;
          LODWORD(v84) = v34;
          HIDWORD(v84) = v34;
          v67 = ___Znam(v66);
          v68 = (v34 - 1);
          v83 = v67;
          if ( v34 < 1 )
            goto LABEL_85;
          v69 = v68 + 1;
          if ( (v68 + 1) >= 4 )
          {
            v71 = 8 * v68 + 8;
            if ( v67 >= &v33[v71] || v80 >= &v67[v71] )
            {
              v72 = 8 * (v69 & 0x1FFFFFFFCLL);
              v73 = v67 + 16;
              v34 -= v69 & 0xFFFFFFFC;
              v70 = &v33[v72];
              v67 += v72;
              v74 = (v33 + 16);
              v75 = v69 & 0x1FFFFFFFCLL;
              do
              {
                v76 = *(v74 - 1);
                v77 = *v74;
                v75 -= 4;
                v74 += 2;
                *(v73 - 1) = v76;
                *v73 = v77;
                v73 += 2;
              }
              while ( v75 );
              if ( v69 == (v69 & 0x1FFFFFFFCLL) )
              {
LABEL_85:
                Shop::createPurchaseOfferCategoryPopup(SeasonalSkinSectionByMode, &v83, v7);
                if ( v83 )
                  ___ZdaPv(v83);
                v83 = 0;
                v84 = 0;
                if ( v33 )
                  ___ZdaPv(v82);
                return SessionStatics::setTrainingContext(SessionStatics::sm_pInstance, -1, 0, -1);
              }
            }
            else
            {
              v70 = v33;
            }
          }
          else
          {
            v70 = v33;
          }
          do
          {
            v78 = *v70++;
            --v34;
            *v67 = v78;
            v67 += 8;
          }
          while ( v34 > 0 );
          goto LABEL_85;
        default:
          return SessionStatics::setTrainingContext(SessionStatics::sm_pInstance, -1, 0, -1);
      }
    }
    PlayerData = HomeMode::getInstance();
    if ( PlayerData )
    {
      PlayerData = *(HomeMode::getInstance() + 48);
      if ( PlayerData )
      {
        PlayerData = LogicHomeMode::getHome(PlayerData);
        if ( PlayerData )
          PlayerData = LogicClientHome::getPlayerData(PlayerData);
      }
    }
    SoloSkinOfferFor = LogicDailyData::getSoloSkinOfferFor(PlayerData, v7);
LABEL_17:
    if ( SoloSkinOfferFor )
    {
      v9 = HomeMode::getInstance();
      HomeMode::getHomeScreen(v9);
      HomeScreen::openShop();
      v10 = GUI::getInstance();
      v11 = ___Znwm(0x190u);
      v12 = Shop::getPurchaseOfferPopupLayout(SoloSkinOfferFor);
      v13 = SoloSkinOfferFor[5];
      v14 = v12;
      v15 = ___Znwm(0x48u);
      v16 = v15;
      v17 = SoloSkinOfferFor;
      v18 = 0;
LABEL_19:
      PurchaseOfferHighlightPopupHandler::PurchaseOfferHighlightPopupHandler(v15, v17, v18);
      PurchaseOfferPopup::PurchaseOfferPopup(v11, v14, v13, v16);
      v19 = 1;
      v20 = 1;
      v21 = v10;
      v22 = v11;
LABEL_20:
      GUI::showPopup(v21, v22, v19, 0, v20);
    }
  }
  return SessionStatics::setTrainingContext(SessionStatics::sm_pInstance, -1, 0, -1);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;

//----- (00000000007FEA14) ----------------------------------------------------
__int64 HomeScreen::teamChatMuteStateChanged()
{
  __int64 result; // x0

  result = GUI::getInstance();
  if ( result )
  {
    result = GUI::getOnlineTeamupPopup(result);
    if ( result )
      return OnlineTeamupPopup::teamChatMuteStateChanged(result);
  }
  return result;
}

//----- (0000000000862560) ----------------------------------------------------
void HomeScreen::onBrawlPassSeasonAutoCollected()
{
  __int64 Instance; // x20
  __int64 v1; // x21

  Instance = GUI::getInstance();
  v1 = ___Znwm(0x190u);
  BrawlPassAutoCollectRewardsPopup::BrawlPassAutoCollectRewardsPopup(v1);
  GUI::showPopup(Instance, v1, 0, 0, 1);
}

//----- (000000000087B620) ----------------------------------------------------
void HomeScreen::goldCapHit()
{
  __int64 Instance; // x19
  void *String; // x20
  __int64 v2; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  int v5; // [xsp+0h] [xbp-60h]
  _QWORD v6[2]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v8[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v9; // [xsp+38h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = GUI::getInstance();
  String = StringTable::getString("TID_GOLD_CAP_HIT");
  String::String(v7, "<CAP>");
  v2 = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(v2 + 48));
  ConfData = LogicClientHome::getConfData(Home);
  LogicConfData::getIntValue(ConfData, 10010);
  String::format(v6, "%i", v5);
  String::replace(String, v7, v6, v8);
  GUI::showFloaterTextAtDefaultPos(Instance, v8, -1, 0.0);
  String::~String(v8);
  String::~String(v6);
  String::~String(v7);
}
// 87B690: variable 'v5' is possibly undefined

//----- (0000000000888BE0) ----------------------------------------------------
void HomeScreen::skinChanged()
{
  __int64 Instance; // x0
  __int64 EntryInfo; // x0
  __int64 *v2; // x19

  Instance = GUI::getInstance();
  if ( GUI::getHeroPopup(Instance) )
  {
    EntryInfo = HeroPopup::getEntryInfo();
    if ( EntryInfo )
    {
      v2 = EntryInfo;
      EntryInfo::refreshSkins(EntryInfo);
      EntryInfo::refreshSkinUI(v2);
    }
  }
}

//----- (00000000008BE474) ----------------------------------------------------
__int64 __fastcall HomeScreen::setSCIDSkinToCollectIfLogged(__int64 result)
{
  if ( !*(result + 452) )
    *(result + 452) = 1;
  return result;
}

//----- (00000000008E9FC0) ----------------------------------------------------
__int64 HomeScreen::toggleHideDebugItems()
{
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 v2; // x0
  __int64 v3; // x8

  HomeScreen::sm_hideDebugItems ^= 1u;
  result = HomeMode::getInstance();
  if ( result )
  {
    Instance = HomeMode::getInstance();
    result = HomeMode::getHomeScreen(Instance);
    if ( result )
    {
      v2 = HomeMode::getInstance();
      result = HomeMode::getHomeScreen(v2);
      v3 = *(result + 360);
      if ( v3 )
        *(v3 + 8) ^= 1u;
    }
  }
  return result;
}
// 11F6D00: using guessed type char HomeScreen::sm_hideDebugItems;

//----- (00000000008EB678) ----------------------------------------------------
void __fastcall HomeScreen::refreshEventList(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 344);
  if ( v1 )
    HomePage::refreshEventList(v1);
}

//----- (00000000008EC988) ----------------------------------------------------
void __fastcall HomeScreen::enter(__int64 a1)
{
  _QWORD *v2; // x20
  __int64 Instance; // x0
  char v4; // w1
  __int64 PlayerAvatar; // x20
  __int64 v6; // x0
  char IsIAPWarningNeeded; // w0
  int v8; // w9
  GameMain *v9; // x0
  int v10; // w28
  float v11; // s9
  float v12; // s10
  int v13; // w25
  float v14; // s11
  float v15; // s12
  float v16; // s8
  __int64 v17; // x21
  _QWORD *ThemeByName; // x22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 Home; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 ConfData; // x23
  unsigned int GlobalID; // w0
  unsigned int IntValue; // w0
  __int64 DataById; // x0
  void *FileName; // x0
  void *Name; // x0
  _DWORD *v30; // x0
  float v31; // s9
  void *v32; // x0
  float v33; // s9
  float v34; // s8
  void *v35; // x0
  __int64 v36; // x0
  _DWORD *v37; // x0
  void *v38; // x22
  void *ExportName; // x0
  __int64 MovieClip; // x0
  __int64 v41; // x8
  void *v42; // x0
  void *v43; // x0
  __int64 v44; // x0
  __int64 v45; // x22
  __int64 ThemeMusic; // x0
  int v47; // w28
  int v48; // w25
  __int64 MovieClipByName; // x22
  float v50; // s8
  long double Height; // q0
  float *v52; // x8
  float v53; // s8
  float v54; // s9
  __int64 v55; // x22
  __int64 v56; // x22
  int v57; // w8
  __int64 v58; // x0
  __int64 v59; // x21
  __int64 v60; // x1
  __int64 v61; // x2
  __int64 v62; // x3
  __int64 v63; // x4
  __int64 v64; // x5
  __int64 v65; // x6
  __int64 v66; // x7
  __int64 v67; // x0
  __int64 Layer; // x0
  __int64 v69; // x21
  __int64 v70; // x0
  __int64 v71; // x21
  __int64 v72; // x0
  float v73; // s1
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  int v81; // [xsp+Ch] [xbp-E4h]
  _QWORD v82[2]; // [xsp+18h] [xbp-D8h] BYREF
  _QWORD v83[2]; // [xsp+28h] [xbp-C8h] BYREF
  _QWORD v84[2]; // [xsp+38h] [xbp-B8h] BYREF
  _QWORD v85[2]; // [xsp+48h] [xbp-A8h] BYREF
  _BYTE v86[16]; // [xsp+58h] [xbp-98h] BYREF
  __int64 v87; // [xsp+68h] [xbp-88h]

  v87 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameMain::checkPlayInstallIntegrity();
  GameScreen::enter(a1);
  MessageManager::clearUdpInfo(MessageManager::sm_pInstance);
  v2 = GameSCIDManager::sm_pInstance;
  if ( GameSCIDManager::sm_pInstance && *(GameSCIDManager::sm_pInstance + 64) )
  {
    Instance = HomeMode::getInstance();
    if ( Instance )
    {
      Instance = *(HomeMode::getInstance() + 48);
      if ( Instance )
      {
        Instance = LogicHomeMode::getHome(Instance);
        if ( Instance )
          Instance = LogicClientHome::getConfData(Instance);
      }
    }
    v4 = LogicConfData::getIntValue(Instance, 33, 0) == 0;
    GameSCIDManager::enableFastSwitching(v2, v4);
  }
  if ( HomeScreen::isAgeGateInfoReady() && (HomeScreen::isPlayerAgeGated() & 1) == 0 )
  {
    HomeMode::getInstance();
    HomeMode::callEnterGameForSocial();
  }
  LogicBattleModeServer::DRIFTING_STICK = 1;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v6 = GameMain::getInstance();
  IsIAPWarningNeeded = GameMain::IsIAPWarningNeeded(v6);
  if ( PlayerAvatar
    && (IsIAPWarningNeeded & 1) != 0
    && !LogicClientAvatar::isTutorialState(PlayerAvatar)
    && !HomeScreen::getAgeGateStatus() )
  {
    v9 = GameMain::getInstance();
    GameMain::showIAPInfo(v9);
  }
  else
  {
    v8 = 1;
    if ( !PlayerAvatar || NotificationManager::sm_pInstance )
      goto LABEL_23;
    if ( LogicClientAvatar::isTutorialState(PlayerAvatar)
      || (LogicClientAvatar::getNameSetByUser(PlayerAvatar) & 1) == 0 )
    {
      v8 = 1;
      goto LABEL_23;
    }
    NotificationManager::constructInstance();
  }
  v8 = 0;
LABEL_23:
  v81 = v8;
  v10 = *(Stage::sm_pInstance + 488);
  v11 = *(Stage::sm_pInstance + 68);
  v12 = *(Stage::sm_pInstance + 72);
  v13 = *(Stage::sm_pInstance + 484);
  v14 = *(Stage::sm_pInstance + 60);
  v15 = *(Stage::sm_pInstance + 64);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v16 = 0.1;
  else
    v16 = *(Stage::sm_pInstance + 324);
  v17 = *(GameMain::getInstance() + 152);
  String::String(v86, "Default");
  ThemeByName = LogicDataTables::getThemeByName(v86, 0);
  String::~String(v86);
  *(a1 + 432) = ThemeByName;
  v19 = HomeMode::getInstance();
  if ( v19 )
  {
    v19 = *(HomeMode::getInstance() + 48);
    if ( v19 )
      v19 = LogicHomeMode::getPlayerAvatar(v19);
  }
  if ( !LogicClientAvatar::isTutorialState(v19) )
  {
    if ( HomeMode::getInstance() )
    {
      v20 = *(HomeMode::getInstance() + 48);
      if ( v20 )
      {
        Home = LogicHomeMode::getHome(v20);
        if ( Home )
        {
          if ( LogicClientHome::getConfData(Home) )
          {
            if ( HomeMode::getInstance()
              && (v22 = *(HomeMode::getInstance() + 48)) != 0
              && (v23 = LogicHomeMode::getHome(v22)) != 0 )
            {
              ConfData = LogicClientHome::getConfData(v23);
            }
            else
            {
              ConfData = 0;
            }
            GlobalID = LogicData::getGlobalID(*(a1 + 432));
            IntValue = LogicConfData::getIntValue(ConfData, 1, GlobalID);
            DataById = LogicDataTables::getDataById(IntValue);
            if ( DataById )
              *(a1 + 432) = DataById;
          }
        }
      }
    }
  }
  FileName = LogicThemeData::getFileName(*(a1 + 432));
  if ( ResourceManager::doesFileExist(FileName, 0) )
  {
    ThemeByName = *(a1 + 432);
  }
  else
  {
    Name = LogicData::getName(*(a1 + 432));
    operator+("HomeScreen::enter - active theme sc file doesn't exist! theme: ", Name, v83);
    operator+(v83, ", file: ", v84);
    v30 = LogicThemeData::getFileName(*(a1 + 432));
    operator+(v84, v30, v85);
    Debugger::warning();
    String::~String(v85);
    String::~String(v84);
    String::~String(v83);
    *(a1 + 432) = ThemeByName;
  }
  v31 = v12 + v11;
  if ( LogicThemeData::isDisabled(ThemeByName) )
  {
    v32 = LogicData::getName(*(a1 + 432));
    operator+("Active theme is marked disabled! theme: ", v32, v82);
    Debugger::warning();
    String::~String(v82);
  }
  v33 = v31 / v16;
  v34 = (v15 + v14) / v16;
  v35 = LogicThemeData::getFileName(*(a1 + 432));
  if ( (ResourceManager::isResourceLoaded(v35) & 1) == 0 )
  {
    v36 = *(a1 + 432);
    *(a1 + 440) = 1;
    v37 = LogicThemeData::getFileName(v36);
    GameMain::loadAsset(v37, 0);
  }
  v38 = LogicThemeData::getFileName(*(a1 + 432));
  ExportName = LogicThemeData::getExportName(*(a1 + 432));
  MovieClip = ResourceManager::getMovieClip(v38, ExportName);
  v41 = *(a1 + 432);
  *(a1 + 336) = MovieClip;
  v42 = LogicThemeData::getFileName(v41);
  String::operator=(HomeScreen::sm_themeBgFileName, v42);
  v43 = LogicThemeData::getExportName(*(a1 + 432));
  String::operator=(&HomeScreen::sm_themeBgExportName, v43);
  v44 = *(a1 + 432);
  v45 = SoundManager::sm_pInstance;
  if ( v44 )
    ThemeMusic = LogicThemeData::getThemeMusic(v44);
  else
    ThemeMusic = LogicDataTables::getMenuMusic();
  v47 = v10 - v33;
  v48 = v13 - v34;
  SoundManager::playMusic(v45, ThemeMusic);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 336), "bg_colour");
  if ( !MovieClipByName )
    MovieClipByName = *(a1 + 336);
  v50 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getWidth(MovieClipByName)));
  Height = DisplayObject::getHeight(MovieClipByName);
  v52 = Stage::sm_pInstance;
  v53 = ((v48 + 4) + (fmaxf(v52[15], v52[16]) * 2.0)) / v50;
  v54 = ((v47 + 4) + (fmaxf(v52[17], v52[18]) * 2.0)) / *&Height;
  Sprite::addChild(v17, *(a1 + 336));
  if ( v53 > 1.0 || v54 > 1.0 )
    DisplayObject::setScale(MovieClipByName, fmaxf(v53, v54));
  DisplayObject::setXY(*(a1 + 336), v48 * 0.5, v47 * 0.5);
  v55 = ___Znwm(0x100u);
  RenderSystem::RenderSystem(v55, 0);
  *(a1 + 352) = v55;
  v56 = ___Znwm(0x398u);
  HomePage::HomePage(v56);
  *(a1 + 344) = v56;
  Sprite::addChild(v17, v56);
  v57 = *(HomePage::getMoneyHUD(*(a1 + 344)) + 56);
  v58 = *(a1 + 344);
  *(a1 + 424) = v57;
  HomePage::onInitialized(v58);
  HomePage::refreshPlayerThumbnail(*(a1 + 344));
  HomePage::refreshPlayerXp(*(a1 + 344));
  HomePage::refreshPlayerName(*(a1 + 344));
  v59 = ___Znwm(0x20u);
  OnlineFriendsManager::OnlineFriendsManager(v59);
  *(a1 + 392) = v59;
  HomeScreen::updatePendingVideoAd();
  HomeScreen::updatePendingDeeplink(a1, v60, v61, v62, v63, v64, v65, v66);
  *(a1 + 381) = 257;
  v67 = GUI::getInstance();
  Layer = GUI::getLayer(v67, 4u);
  Sprite::addChild(Layer, *(a1 + 352));
  MessageManager::resetKeepAliveSendTimer(MessageManager::sm_pInstance);
  v69 = GameMain::getInstance();
  v70 = GameMain::getInstance();
  GameMain::initBlurRenderer(v69, *(v70 + 152));
  v71 = *(GameMain::getInstance() + 168);
  v72 = ResourceManager::getMovieClip("sc/ui.sc", "loading");
  *(a1 + 408) = v72;
  Sprite::addChild(v71, v72);
  v73 = *(Stage::sm_pInstance + 324);
  if ( v73 == 0.0 )
    v73 = 0.1;
  DisplayObject::setXY(
    *(a1 + 408),
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v73)) * 0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v73)) * 0.5);
  *(*(a1 + 408) + 8LL) = 0;
  if ( LaserBoxManager::getInstance() )
  {
    v74 = LaserBoxManager::getInstance();
    LaserBoxManager::onHomeEnter(v74);
  }
  if ( MessageManager::sm_pInstance )
    MessageManager::resetBadConnectionForHome(MessageManager::sm_pInstance);
  *(SoundManager::sm_pInstance + 209) = 0;
  v75 = HomeMode::getInstance();
  v76 = LogicHomeMode::getHome(*(v75 + 48));
  v77 = LogicClientHome::getConfData(v76);
  BattleMode::sm_chronosBattleThemeModifier = LogicConfData::getIntValue(v77, 17, 0);
  v78 = HomeMode::getInstance();
  v79 = LogicHomeMode::getHome(*(v78 + 48));
  v80 = LogicClientHome::getConfData(v79);
  BattleMode::sm_chronosWaterparkBandStage = LogicConfData::getIntValue(v80, 75, 0);
  if ( v81
    && !LogicClientAvatar::isTutorialState(PlayerAvatar)
    && (LogicClientAvatar::getNameSetByUser(PlayerAvatar) & 1) != 0 )
  {
    if ( *(SessionStatics::sm_pInstance + 16) == -1 )
    {
      if ( *(SessionStatics::sm_pInstance + 28) )
        *(a1 + 368) = SessionStatics::removePendingMapToSignoff(SessionStatics::sm_pInstance);
      else
        HomePage::tryOpenMapEditorPopup(*(a1 + 344));
    }
    else
    {
      HomeScreen::openTrainingContext(a1);
    }
    *(SessionStatics::sm_pInstance + 28) = -1;
  }
  CombatHUD::s_mirrorPlayfield = 0;
  if ( DownloadManager::sm_pInstance )
    DownloadManager::setDeferredFileQueuePaused(DownloadManager::sm_pInstance, 0);
}
// 8ECE88: variable 'v60' is possibly undefined
// 8ECE88: variable 'v61' is possibly undefined
// 8ECE88: variable 'v62' is possibly undefined
// 8ECE88: variable 'v63' is possibly undefined
// 8ECE88: variable 'v64' is possibly undefined
// 8ECE88: variable 'v65' is possibly undefined
// 8ECE88: variable 'v66' is possibly undefined
// 940ED8: using guessed type _QWORD GameMain::showIAPInfo(GameMain *__hidden this);
// 1067386: using guessed type char LogicBattleModeServer::DRIFTING_STICK;
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 11F3620: using guessed type __int64 NotificationManager::sm_pInstance;
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F7A60: using guessed type int BattleMode::sm_chronosWaterparkBandStage;
// 11F7C50: using guessed type int BattleMode::sm_chronosBattleThemeModifier;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;
// 12026C0: using guessed type _DWORD HomeScreen::sm_themeBgFileName[4];
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000008F9228) ----------------------------------------------------
void __fastcall HomeScreen::openMatchMakingPopup(__int64 a1, char a2)
{
  __int64 Instance; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x8

  Instance = GUI::getInstance();
  GUI::closeAllPopups(Instance);
  v5 = ___Znwm(0x188u);
  WaitingPopup::WaitingPopup(v5, 0, 0, 0, 0, a2 & 1);
  v6 = GUI::getInstance();
  GUI::showPopup(v6, v5, 1, 0, 0);
  v7 = *(a1 + 344);
  *(a1 + 442) = 0;
  if ( v7 )
    *(v7 + 8) = 0;
}

//----- (0000000000900E10) ----------------------------------------------------
__int64 __fastcall HomeScreen::getHomePage(__int64 a1)
{
  return *(a1 + 344);
}

//----- (0000000000901474) ----------------------------------------------------
void __fastcall HomeScreen::setSelectedLocation(__int64 a1)
{
  __int64 v2; // x0

  Settings::setLastPlayedEventSlot(Settings::sm_pInstance, -1);
  v2 = *(a1 + 344);
  if ( v2 )
    HomePage::refreshEventList(v2);
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (0000000000908820) ----------------------------------------------------
__int64 HomeScreen::refreshShop()
{
  __int64 Instance; // x0
  __int64 result; // x0

  Instance = GUI::getInstance();
  result = GUI::getShopPopup(Instance);
  if ( result )
    return ShopPopup::refresh(result);
  return result;
}

//----- (000000000090893C) ----------------------------------------------------
__int64 __fastcall HomeScreen::hasFilesDownloadedForNotification(__int64 a1)
{
  int v2; // w0
  int v3; // w20
  unsigned int v4; // w21
  _DWORD *v5; // x0

  v2 = (*(*a1 + 56LL))(a1);
  if ( v2 < 1 )
    return 1;
  v3 = v2;
  v4 = 0;
  while ( 1 )
  {
    v5 = (*(*a1 + 64LL))(a1, v4);
    if ( (DownloadManager::isChronosFileDownloaded(DownloadManager::sm_pInstance, 0, v5, 0) & 1) == 0 )
      break;
    if ( v3 == ++v4 )
      return 1;
  }
  return 0;
}
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (000000000090A160) ----------------------------------------------------
__int64 __fastcall HomeScreen::onIAPReceive(__int64 a1, int a2)
{
  __int64 v3; // x20
  __int64 v4; // x20

  if ( a2 == 1 )
  {
    v4 = MessageManager::sm_pInstance;
    *(v4 + 256) = xTimer::getNativeTime();
  }
  else if ( a2 == 2 )
  {
    v3 = MessageManager::sm_pInstance;
    *(v3 + 264) = xTimer::getNativeTime();
  }
  return (*(*a1 + 216LL))(a1);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000090B608) ----------------------------------------------------
void HomeScreen::updateSentryUrl()
{
  __int64 v0; // x0
  __int64 Home; // x0
  __int64 Instance; // x0
  _DWORD *CustomEvent; // x0
  _BYTE *v4; // x0
  _DWORD v5[4]; // [xsp+8h] [xbp-48h] BYREF
  _DWORD v6[4]; // [xsp+18h] [xbp-38h] BYREF
  _BYTE v7[16]; // [xsp+28h] [xbp-28h] BYREF
  __int64 v8; // [xsp+38h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( HomeMode::getInstance() )
  {
    v0 = *(HomeMode::getInstance() + 48);
    if ( v0 )
    {
      Home = LogicHomeMode::getHome(v0);
      if ( Home )
      {
        if ( LogicClientHome::getConfData(Home) )
        {
          Instance = HomeMode::getInstance();
          if ( Instance )
          {
            Instance = *(HomeMode::getInstance() + 48);
            if ( Instance )
            {
              Instance = LogicHomeMode::getHome(Instance);
              if ( Instance )
                Instance = LogicClientHome::getConfData(Instance);
            }
          }
          CustomEvent = LogicConfData::getCustomEvent(Instance, 2);
          if ( CustomEvent )
          {
            String::String(v7, *(CustomEvent + 1) + 8LL);
            if ( (String::contains(v7, "://") & 1) != 0 )
            {
              String::String(v6, "SENTRY_URL");
              ServerConnection::storeKeyValue(v6, v7);
              String::~String(v6);
            }
            v4 = v7;
          }
          else
          {
            String::String(v5, "SENTRY_URL");
            ServerConnection::removeKeyValue(v5);
            v4 = v5;
          }
          String::~String(v4);
        }
      }
    }
  }
}

//----- (000000000090B744) ----------------------------------------------------
void __fastcall HomeScreen::onRankedMatchTerminatedMessage(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 PopupByType; // x0
  HomeMode *v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 HomeScreen; // x8
  HomePage *v12; // x0
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 ThemeMusic; // x0
  void *String; // x0
  __int64 v17; // x20
  void *v18; // x21
  int v19; // [xsp+0h] [xbp-A0h]
  _QWORD v20[2]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v22[16]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v23[2]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v24[16]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v25[16]; // [xsp+58h] [xbp-48h] BYREF
  _BYTE v26[16]; // [xsp+68h] [xbp-38h] BYREF
  __int64 v27; // [xsp+78h] [xbp-28h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = GUI::getInstance();
  if ( GUI::getPopupByType(Instance, 114) )
  {
    v5 = GUI::getInstance();
    GUI::closeAllPopups(v5);
  }
  v6 = GUI::getInstance();
  PopupByType = GUI::getPopupByType(v6, 115);
  if ( PopupByType )
    (*(*PopupByType + 392LL))(PopupByType);
  if ( HomeMode::getInstance() )
  {
    v8 = HomeMode::getInstance();
    HomeMode::setPaused(v8, 0);
    v9 = HomeMode::getInstance();
    if ( HomeMode::getHomeScreen(v9) )
    {
      v10 = HomeMode::getInstance();
      HomeScreen = HomeMode::getHomeScreen(v10);
      v12 = *(HomeScreen + 344);
      *(HomeScreen + 442) = 1;
      if ( v12 )
        *(v12 + 8) = 1;
      HomePage::goBack(v12);
    }
    v13 = *(a1 + 432);
    v14 = SoundManager::sm_pInstance;
    if ( v13 )
      ThemeMusic = LogicThemeData::getThemeMusic(v13);
    else
      ThemeMusic = LogicDataTables::getMenuMusic();
    SoundManager::playMusic(v14, ThemeMusic);
    *(a1 + 457) = 1;
  }
  String = StringTable::getString("TID_RANKED_MATCH_TERMINATED_NAME_PLAYER");
  String::String(v26, String);
  if ( *(a2 + 148) >= 1 )
    String::operator=(v26, **(a2 + 136));
  v17 = GUI::getInstance();
  String::format(v23, "TID_RANKED_MATCH_TERMINATED_REASON_%i", v19);
  v18 = StringTable::getString(v23);
  String::String(v22, "<NAME>");
  String::replace(v18, v22, v26, v24);
  String::String(v21, "<CODE>");
  String::valueOf(*(a2 + 132), v20);
  String::replace(v24, v21, v20, v25);
  GUI::showFloaterTextAtDefaultPos(v17, v25, -1, 0.0);
  String::~String(v25);
  String::~String(v20);
  String::~String(v21);
  String::~String(v24);
  String::~String(v22);
  String::~String(v23);
  RankedTeamSelectionManager::destructInstance();
  String::~String(v26);
}
// 90B860: variable 'v19' is possibly undefined
// 1A21E4: using guessed type _QWORD HomeMode::setPaused(HomeMode *__hidden this, bool);
// 329F80: using guessed type _QWORD HomePage::goBack(HomePage *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000915254) ----------------------------------------------------
_DWORD *HomeScreen::onShopDataChange()
{
  __int64 Instance; // x0
  __int64 ShopPopup; // x0
  __int64 v2; // x0
  __int64 PopupByType; // x0
  __int64 v4; // x0
  _DWORD *result; // x0

  Instance = GUI::getInstance();
  ShopPopup = GUI::getShopPopup(Instance);
  if ( ShopPopup )
    ShopPopup::playerDataChanged(ShopPopup);
  v2 = GUI::getInstance();
  PopupByType = GUI::getPopupByType(v2, 69);
  if ( PopupByType )
    (*(*PopupByType + 392LL))(PopupByType);
  v4 = GUI::getInstance();
  result = GUI::getPopupByType(v4, 29);
  if ( result )
  {
    if ( result[98] == 5 )
      return (*(*result + 392LL))(result);
  }
  return result;
}

//----- (0000000000931E00) ----------------------------------------------------
void __fastcall HomeScreen::questsChanged(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x0
  __int64 Instance; // x0
  __int64 PopupByType; // x0

  v1 = MessageManager::sm_pInstance;
  *(v1 + 280) = xTimer::getNativeTime();
  v3 = *(a1 + 344);
  if ( v3 )
    HomePage::questsChanged(v3);
  Instance = GUI::getInstance();
  PopupByType = GUI::getPopupByType(Instance, 98);
  if ( PopupByType )
    BrawlPassPopup::refresh(PopupByType, 0, -1, -1);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000093AD14) ----------------------------------------------------
void __fastcall HomeScreen::displayInboxMessage(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x21
  __int64 PlayerAvatar; // x22
  __int64 v5; // x0
  __int64 TopPopup; // x0
  __int64 v7; // x27
  __int64 v8; // x23
  __int64 v9; // x8
  __int64 v10; // x19
  unsigned int v11; // w0
  __int64 Skin; // x0
  int v13; // w0
  int v14; // w24
  unsigned int v15; // w25
  _DWORD *v16; // x0
  __int64 v17; // x24
  __int64 v18; // x25
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x20
  char *v22; // x1
  __int64 v23; // x21
  __int64 v24; // x22
  __int64 v25; // x0
  int v26; // w1
  __int64 v27; // x20
  __int64 v28; // x21
  __int64 v29; // x20
  __int64 v30; // x0
  int v31; // w1
  __int64 v32; // x19
  _BYTE v33[16]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v34; // [xsp+18h] [xbp-58h]

  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v5 = GUI::getInstance();
  TopPopup = GUI::getTopPopup(v5);
  v7 = *(Home + 52);
  if ( v7 < 1 )
    return;
  v8 = TopPopup;
  while ( 1 )
  {
    v9 = *(Home + 40);
    --v7;
    v10 = *(v9 + 8 * v7);
    if ( v8 )
    {
      v11 = (*(*v10 + 16LL))(*(v9 + 8 * v7));
      if ( ((*(*v8 + 568LL))(v8, v11) & 1) == 0 )
        goto LABEL_4;
    }
    if ( (*(*v10 + 16LL))(v10) == 86 )
    {
      (*(*a1 + 344LL))(a1);
      goto LABEL_41;
    }
    if ( (*(*v10 + 16LL))(v10) == 94 )
    {
      Skin = SkinRewardNotification::getSkin(v10);
      if ( LogicSkinData::getObtainType(Skin) == 2 && *(a1 + 452) == 2 )
      {
        *(a1 + 452) = 0;
        v29 = HomeMode::getInstance();
        v30 = ___Znwm(0x28u);
        v31 = *(v10 + 8);
        v32 = v30;
        LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v30, v31, 8);
LABEL_42:
        HomeMode::addCommand(v29, v32);
        return;
      }
    }
    if ( !*(v10 + 12) )
      break;
LABEL_4:
    if ( v7 <= 0 )
      return;
  }
  if ( (*(*v10 + 16LL))(v10) == 83 )
  {
    if ( !PlayerAvatar
      || *(a1 + 441)
      || *(PlayerAvatar + 200) < 2
      || (PromoEventPopup::isValidForNotification(v10) & 1) == 0 )
    {
      goto LABEL_4;
    }
    v13 = (*(*v10 + 56LL))(v10);
    if ( v13 >= 1 )
    {
      v14 = v13;
      v15 = 0;
      do
      {
        v16 = (*(*v10 + 64LL))(v10, v15);
        if ( (DownloadManager::isChronosFileDownloaded(DownloadManager::sm_pInstance, 0, v16, 0) & 1) == 0 )
          goto LABEL_4;
      }
      while ( v14 != ++v15 );
    }
    v23 = GUI::getInstance();
    v24 = ___Znwm(0x190u);
    PromoEventPopup::PromoEventPopup(v24, v10);
    GUI::showPopup(v23, v24, 1, 0, 1);
    *(a1 + 441) = 1;
    goto LABEL_41;
  }
  if ( (*(*v10 + 16LL))(v10) == 79 )
  {
    v27 = GUI::getInstance();
    v28 = ___Znwm(0x1A0u);
    StarPointsPopup::StarPointsPopup(v28, v10);
    goto LABEL_52;
  }
  if ( (*(*v10 + 16LL))(v10) == 80 )
  {
    v27 = GUI::getInstance();
    v28 = ___Znwm(0x178u);
    StarPointMigrationPopup::StarPointMigrationPopup(v28, v10);
    goto LABEL_52;
  }
  if ( (*(*v10 + 16LL))(v10) == 78 )
  {
    v27 = GUI::getInstance();
    v28 = ___Znwm(0x178u);
    RankRewardPopup::RankRewardPopup(v28, v10);
    goto LABEL_52;
  }
  if ( (*(*v10 + 16LL))(v10) == 77 )
  {
    v27 = GUI::getInstance();
    v28 = ___Znwm(0x178u);
    ProLeagueSeasonEndPopup::ProLeagueSeasonEndPopup(v28, v10);
    goto LABEL_52;
  }
  if ( (*(*v10 + 16LL))(v10) == 70 || (*(*v10 + 16LL))(v10) == 63 )
  {
    v27 = GUI::getInstance();
    v28 = ___Znwm(0x198u);
    QualifiedPopup::QualifiedPopup(v28, v10);
    goto LABEL_52;
  }
  if ( (*(*v10 + 16LL))(v10) == 75 )
  {
    v27 = GUI::getInstance();
    v28 = ___Znwm(0x198u);
    QualifiedPopup::QualifiedPopup(v28, v10);
    goto LABEL_52;
  }
  if ( (*(*v10 + 16LL))(v10) == 74 )
  {
    v27 = GUI::getInstance();
    v28 = ___Znwm(0x178u);
    TicketCompensationPopup::TicketCompensationPopup(v28, v10);
    goto LABEL_52;
  }
  if ( (*(*v10 + 16LL))(v10) == 69 )
  {
    v27 = GUI::getInstance();
    v28 = ___Znwm(0x178u);
    BrawlPassAutoCollectPopup::BrawlPassAutoCollectPopup(v28, v10);
    goto LABEL_52;
  }
  if ( (*(*v10 + 16LL))(v10) != 68 )
  {
    if ( (*(*v10 + 16LL))(v10) == 67 )
    {
      v17 = GUI::getInstance();
      v18 = ___Znwm(0x188u);
      RankedMidSeasonRewardPopup::RankedMidSeasonRewardPopup(v18, v10);
      GUI::showPopup(v17, v18, 1, 0, 1);
      goto LABEL_4;
    }
    if ( (*(*v10 + 16LL))(v10) != 66 )
      goto LABEL_4;
    if ( !*(v10 + 24) )
      return;
    v19 = GUI::getInstance();
    v20 = *(v10 + 24);
    v21 = v19;
    v22 = (v20 + 8);
    if ( *(v20 + 4) > 7 )
      v22 = *v22;
    String::String(v33, v22);
    GUI::showFloaterTextAtDefaultPos(v21, v33, -1, 0.0);
    String::~String(v33);
LABEL_41:
    v29 = HomeMode::getInstance();
    v25 = ___Znwm(0x28u);
    v26 = *(v10 + 8);
    v32 = v25;
    LogicDeleteNotificationCommand::LogicDeleteNotificationCommand(v25, v26, 0);
    goto LABEL_42;
  }
  v27 = GUI::getInstance();
  v28 = ___Znwm(0x188u);
  RankedSeasonEndPopup::RankedSeasonEndPopup(v28, v10);
LABEL_52:
  GUI::showPopup(v27, v28, 1, 0, 1);
}
// 11F01F0: using guessed type __int64 DownloadManager::sm_pInstance;

//----- (0000000000942514) ----------------------------------------------------
void __fastcall HomeScreen::resourceRewardClaimed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x21
  void *Name; // x0
  void *String; // x20
  const char *v6; // [xsp+0h] [xbp-80h]
  int v7; // [xsp+0h] [xbp-80h]
  _QWORD v8[2]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v10[4]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v11[2]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v12[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v13; // [xsp+58h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = GUI::getInstance();
  Name = LogicData::getName(a2);
  String::toUpperCase(Name, v10);
  String::format(v11, "TID_REWARD_INFO_RESOURCE_%s", v6);
  String = StringTable::getString(v11);
  String::String(v9, "<AMOUNT>");
  String::format(v8, "%i", v7);
  String::replace(String, v9, v8, v12);
  GUI::showFloaterTextAtDefaultPos(Instance, v12, -1, 0.0);
  String::~String(v12);
  String::~String(v8);
  String::~String(v9);
  String::~String(v11);
  String::~String(v10);
}
// 942578: variable 'v6' is possibly undefined
// 9425A8: variable 'v7' is possibly undefined

//----- (0000000000947C34) ----------------------------------------------------
__int64 __fastcall HomeScreen::preDiamondsBought(__int64 a1, unsigned int a2)
{
  __int64 v3; // x20
  _QWORD *SoundByName; // x0
  __int64 Instance; // x0
  __int64 result; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = SoundManager::sm_pInstance;
  String::String(v7, "Buy_gems");
  SoundByName = LogicDataTables::getSoundByName(v7, 0);
  SoundManager::playSound(v3, SoundByName, -1, -1, 1.0, 0.0, 1.0);
  String::~String(v7);
  Instance = GUI::getInstance();
  result = GUI::getShopPopup(Instance);
  if ( result )
    return ShopPopup::diamondsPurchased(result, a2);
  return result;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000956C64) ----------------------------------------------------
__int64 HomeScreen::backButtonPressed()
{
  return 0;
}

//----- (0000000000961F60) ----------------------------------------------------
void __fastcall HomeScreen::refreshJoinRequest(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 344);
  if ( v1 )
    HomePage::refreshJoinRequest(v1);
}

//----- (0000000000963B50) ----------------------------------------------------
__int64 __fastcall HomeScreen::eventStateChanged(__int64 a1, int a2, int a3)
{
  return HomePage::eventStateChanged(*(a1 + 344), a2, a3);
}
// 2C71EC: using guessed type _QWORD HomePage::eventStateChanged(HomePage *__hidden this, int, int);
