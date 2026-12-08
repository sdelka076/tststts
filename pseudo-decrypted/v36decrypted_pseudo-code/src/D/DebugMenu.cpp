//
// Group: DebugMenu
// Total functions: 12
//

//----- (00000000002289A8) ----------------------------------------------------
__int64 __fastcall DebugMenu::isButtonTypeEnabledForMode(int a1, int a2, unsigned __int8 a3)
{
  __int64 result; // x0

  result = 1;
  if ( a1 )
  {
    if ( a1 != a2 )
      return (a1 == 3) & a3;
  }
  return result;
}

//----- (00000000002C4EE4) ----------------------------------------------------
__int64 __fastcall DebugMenu::getSearchInputField(__int64 a1)
{
  return *(a1 + 728);
}

//----- (00000000002E1BB8) ----------------------------------------------------
__int64 __fastcall DebugMenu::recentButtonsUpdated(__int64 result)
{
  *(result + 768) = 1;
  return result;
}

//----- (0000000000445FC4) ----------------------------------------------------
void __fastcall DebugMenu::onTextInput(_QWORD *a1, __int64 a2, char *a3)
{
  AllianceManager *v5; // x19
  _QWORD *v6; // x0
  __int64 *v7; // x19
  __int64 Instance; // x19
  const char *v9; // [xsp+0h] [xbp-80h]
  _BYTE v10[16]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v11[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v12[2]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v13[16]; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v14[3]; // [xsp+48h] [xbp-38h] BYREF
  String v15; // 0:x1.16

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::trim(a3, v14);
  if ( a1[67] == a2 )
  {
    v7 = GameSCIDManager::sm_pInstance[7];
    String::String(v13, "DebugUrl");
    SCIDConfig::setString(v7, v13, v14);
    String::~String(v13);
    String::format(v12, "Supercell ID url:%s", v9);
    v6 = v12;
LABEL_10:
    String::~String(v6);
    goto LABEL_11;
  }
  if ( a1[72] == a2 )
  {
    Instance = LaserBoxManager::getInstance();
    String::operator=(Instance + 88, v14);
    String::format(v11, "Debug url %s", v9);
    v6 = v11;
    goto LABEL_10;
  }
  if ( a1[74] == a2 && LODWORD(v14[0]) )
  {
    v5 = AllianceManager::sm_pInstance;
    if ( !AllianceManager::sm_pInstance )
    {
      v5 = ___Znwm(0xB0u);
      AllianceManager::AllianceManager(v5);
      AllianceManager::sm_pInstance = v5;
    }
    String::String(v10, v14);
    *&v15.m_length = v10;
    AllianceManager::doStartReplayByStringId(v5, v15);
    v6 = v10;
    goto LABEL_10;
  }
LABEL_11:
  String::~String(v14);
}
// 44605C: variable 'v15' is possibly undefined
// 4460BC: variable 'v9' is possibly undefined
// 6D4668: using guessed type _QWORD AllianceManager::doStartReplayByStringId(AllianceManager *__hidden this, String);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000004892E8) ----------------------------------------------------
void __fastcall DebugMenu::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x19
  unsigned int v11; // w20
  __int64 ConfData; // x0
  __int64 Table; // x19
  int v14; // w22
  int v15; // w20
  unsigned int v16; // w20
  __int64 v17; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  int v21; // w22
  int v22; // w24
  int v23; // w20
  __int64 v24; // x0
  void (*v25)(void); // x8
  __int64 Instance; // x19
  char *v27; // x1
  __int64 v28; // x19
  __int64 v29; // x20
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  int *BestLatencyDataFromListWithQBelow; // x21
  int v37; // w19
  char SecondsSince1970; // w0
  int ConnectionType; // w20
  __int64 v40; // x21
  __int64 v41; // x22
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 v48; // x0
  __int64 v49; // x19
  __int64 *v50; // x19
  int LanguageCount; // w20
  int v52; // w20
  void *LocalizedName; // x0
  __int64 v54; // x0
  __int64 v55; // x19
  char *v56; // x1
  int32x2_t v57; // d1
  __int64 *v58; // x20
  void *String; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x19
  __int64 v63; // x20
  __int64 v64; // x20
  __int64 v65; // x2
  __int64 v66; // x3
  __int64 v67; // x4
  __int64 v68; // x5
  __int64 v69; // x6
  __int64 v70; // x7
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 PlayerData; // x0
  __int64 v74; // x20
  __int64 v75; // x19
  __int64 v76; // x21
  __int64 v77; // x22
  __int64 Skin; // x0
  __int64 v79; // x0
  __int64 v80; // x1
  __int64 v81; // x19
  int32x2_t v82; // d1
  __int64 v83; // x0
  __int64 v84; // x1
  __int64 v85; // x20
  int v86; // w21
  int v87; // w22
  int v88; // w1
  __int64 v89; // x8
  __int64 i; // x1
  __int64 v91; // x19
  char *v92; // x0
  _QWORD *v93; // x0
  __int64 v94; // x19
  __int64 v95; // x19
  __int64 v96; // x0
  __int64 v97; // x0
  int v98; // w1
  __int64 v99; // x19
  __int64 v100; // x0
  _QWORD *v101; // x0
  __int64 v102; // x19
  __int64 v103; // x20
  const char *v104; // [xsp+0h] [xbp-220h]
  int v105; // [xsp+0h] [xbp-220h]
  __int64 v106; // [xsp+8h] [xbp-218h] BYREF
  const char *v107; // [xsp+10h] [xbp-210h]
  const char *v108; // [xsp+18h] [xbp-208h] BYREF
  int v109; // [xsp+20h] [xbp-200h]
  pthread_mutex_t *v110; // [xsp+28h] [xbp-1F8h] BYREF
  __int64 v111; // [xsp+30h] [xbp-1F0h]
  __int64 v112; // [xsp+38h] [xbp-1E8h] BYREF
  __int64 v113; // [xsp+40h] [xbp-1E0h]
  __int64 v114; // [xsp+48h] [xbp-1D8h] BYREF
  int v115; // [xsp+50h] [xbp-1D0h]
  int v116; // [xsp+58h] [xbp-1C8h] BYREF
  int v117; // [xsp+60h] [xbp-1C0h]
  int v118; // [xsp+68h] [xbp-1B8h] BYREF
  int v119; // [xsp+70h] [xbp-1B0h]
  int v120; // [xsp+78h] [xbp-1A8h] BYREF
  __int64 v121; // [xsp+80h] [xbp-1A0h]
  int v122; // [xsp+88h] [xbp-198h] BYREF
  __int64 v123; // [xsp+90h] [xbp-190h]
  int v124; // [xsp+98h] [xbp-188h] BYREF
  __int64 v125; // [xsp+A0h] [xbp-180h]
  int v126; // [xsp+A8h] [xbp-178h] BYREF
  int v127; // [xsp+B0h] [xbp-170h]
  int v128; // [xsp+B8h] [xbp-168h] BYREF
  int v129; // [xsp+C0h] [xbp-160h]
  __int64 v130; // [xsp+C8h] [xbp-158h] BYREF
  int v131; // [xsp+D0h] [xbp-150h]
  int v132; // [xsp+D8h] [xbp-148h] BYREF
  __int64 v133; // [xsp+E0h] [xbp-140h]
  int v134; // [xsp+E8h] [xbp-138h] BYREF
  int v135; // [xsp+F0h] [xbp-130h]
  _BYTE v136[16]; // [xsp+F8h] [xbp-128h] BYREF
  int v137[4]; // [xsp+108h] [xbp-118h] BYREF
  _QWORD v138[2]; // [xsp+118h] [xbp-108h] BYREF
  _BYTE v139[16]; // [xsp+128h] [xbp-F8h] BYREF
  _QWORD v140[2]; // [xsp+138h] [xbp-E8h] BYREF
  _QWORD v141[2]; // [xsp+148h] [xbp-D8h] BYREF
  _BYTE v142[16]; // [xsp+158h] [xbp-C8h] BYREF
  char v143[16]; // [xsp+168h] [xbp-B8h] BYREF
  _DWORD v144[4]; // [xsp+178h] [xbp-A8h] BYREF
  _BYTE v145[16]; // [xsp+188h] [xbp-98h] BYREF
  _BYTE v146[16]; // [xsp+198h] [xbp-88h] BYREF
  _BYTE v147[16]; // [xsp+1A8h] [xbp-78h] BYREF
  char v148[16]; // [xsp+1B8h] [xbp-68h] BYREF
  int v149[4]; // [xsp+1C8h] [xbp-58h] BYREF
  __int64 v150; // [xsp+1D8h] [xbp-48h]

  v150 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 720);
  if ( v4 && *(a1 + 280) != a2 )
    (*(*v4 + 8LL))(v4, a2);
  if ( *(a1 + 280) == a2 )
    return;
  if ( *(a1 + 320) == a2 )
  {
    v10 = ServerConnection::sm_pInstance;
    v11 = *(ServerConnection::sm_pInstance + 24);
    String::format(v140, "Keychain cleared for env: %d", v104);
    String::~String(v140);
    ServerConnection::debugResetAccountData(v10, v11);
    MapEditorLegalWarningPopup::clearShownToPlayer();
LABEL_72:
    v25 = *(*GameMain::getInstance() + 24LL);
    goto LABEL_73;
  }
  if ( *(a1 + 328) == a2 )
  {
    ServerConnection::debugClearAllKeyValues(ServerConnection::sm_pInstance);
    GameSettings::clearKeyValues();
    GameMain::getInstance();
    GameMain::clearKeyValues();
    GameSCIDManager::clearKeyValues();
    HelpshiftManager::clearKeyValues();
    MapEditorLegalWarningPopup::clearShownToPlayer();
    Settings::clearSettingsByType(0);
    Settings::clearSettingsByType(1);
    Settings::clearSettingsByType(2);
    Settings::clearSettingsByType(3);
    Settings::clearSettingsByType(4);
    Settings::clearSettings();
    goto LABEL_72;
  }
  if ( *(a1 + 352) == a2 )
  {
    LocalNotificationManager::resetNotifications(LocalNotificationManager::sm_pInstance);
    goto LABEL_72;
  }
  if ( *(a1 + 608) == a2 )
  {
    ConfData = HomeMode::getConfData();
    if ( ConfData && SessionStatics::sm_debugThemeIndex == -1 )
      SessionStatics::sm_debugThemeIndex = LogicConfData::getIntValue(ConfData, 1, 0) % 1000;
    Table = LogicDataTables::getTable(41);
    if ( (*(*Table + 32LL))(Table) < 1 )
      goto LABEL_72;
    v14 = 1;
    while ( 1 )
    {
      v15 = v14 + SessionStatics::sm_debugThemeIndex;
      v16 = v15 % (*(*Table + 32LL))(Table);
      v17 = (*(*Table + 40LL))(Table, v16);
      if ( !LogicThemeData::isDisabled(v17) )
        break;
      if ( v14++ >= (*(*Table + 32LL))(Table) )
        goto LABEL_72;
    }
LABEL_69:
    SessionStatics::sm_debugThemeIndex = v16;
    goto LABEL_72;
  }
  if ( *(a1 + 616) == a2 )
  {
    v19 = HomeMode::getConfData();
    if ( v19 && SessionStatics::sm_debugThemeIndex == -1 )
      SessionStatics::sm_debugThemeIndex = LogicConfData::getIntValue(v19, 1, 0) % 1000;
    v20 = LogicDataTables::getTable(41);
    if ( (*(*v20 + 32LL))(v20) < 1 )
      goto LABEL_72;
    v21 = 0;
    v22 = -1;
    while ( 1 )
    {
      v23 = v22 + SessionStatics::sm_debugThemeIndex;
      v16 = v23 % (*(*v20 + 32LL))(v20);
      v24 = (*(*v20 + 40LL))(v20, v16);
      if ( !LogicThemeData::isDisabled(v24) )
        goto LABEL_69;
      ++v21;
      --v22;
      if ( v21 >= (*(*v20 + 32LL))(v20) )
        goto LABEL_72;
    }
  }
  if ( *(a1 + 360) == a2 )
  {
    ServerConnection::sm_testContentUpdate = 1;
    goto LABEL_72;
  }
  if ( *(a1 + 368) == a2 )
  {
    ServerConnection::sm_testDeferredDl = 1;
    goto LABEL_72;
  }
  if ( *(a1 + 376) == a2 )
  {
    DownloadManager::sm_useLowResTexturesOnly ^= 1u;
    Instance = GUI::getInstance();
    if ( DownloadManager::sm_useLowResTexturesOnly )
      v27 = "Using low res textures when found";
    else
      v27 = "Using highres textures";
    String::String(v139, v27);
    GUI::showFloaterTextAtDefaultPos(Instance, v139, -1, 0.0);
    String::~String(v139);
    return;
  }
  if ( *(a1 + 424) == a2 )
  {
    v28 = MessageManager::sm_pInstance;
LABEL_80:
    v29 = ___Znwm(0x90u);
    TriggerStartLatencyTestMessage::TriggerStartLatencyTestMessage(v29);
LABEL_82:
    MessageManager::sendMessage(
      v28,
      v29,
      v30,
      v31,
      v32,
      v33,
      v34,
      v35,
      v104,
      v106,
      v107,
      v108,
      v109,
      v110,
      v111,
      v112,
      v113,
      v114,
      v115,
      v116,
      v117,
      v118,
      v119,
      v120,
      v121,
      v122,
      v123,
      v124,
      v125,
      v126,
      v127,
      v128,
      v129,
      v130,
      v131,
      v132,
      v133,
      v134,
      v135);
    return;
  }
  if ( *(a1 + 432) == a2 )
  {
    v28 = MessageManager::sm_pInstance;
    v29 = ___Znwm(0x88u);
    RequestLatencyTestStatusMessage::RequestLatencyTestStatusMessage(v29);
    goto LABEL_82;
  }
  if ( *(a1 + 440) == a2 )
  {
    BestLatencyDataFromListWithQBelow = MessageManager::findBestLatencyDataFromListWithQBelow(
                                          MessageManager::sm_pInstance,
                                          11,
                                          0);
    if ( BestLatencyDataFromListWithQBelow
      || (BestLatencyDataFromListWithQBelow = MessageManager::findBestLatencyDataFromListWithQBelow(
                                                MessageManager::sm_pInstance,
                                                15,
                                                1)) != 0 )
    {
      v37 = *BestLatencyDataFromListWithQBelow;
      SecondsSince1970 = xTimer::getSecondsSince1970();
      ConnectionType = LatencyData::selectNextConnectionType(
                         BestLatencyDataFromListWithQBelow,
                         BestLatencyDataFromListWithQBelow[3],
                         SecondsSince1970);
      String::format(
        v138,
        "Requesting EXTENDED latencyTest on connectionType: %d for region: %d (%s|%s) age: %d secs",
        v104,
        v106,
        v107,
        v108,
        v109);
      String::~String(v138);
      v40 = MessageManager::sm_pInstance;
      v41 = ___Znwm(0x90u);
      TriggerStartLatencyTestMessage::TriggerStartLatencyTestMessage(v41, 1, ConnectionType, v37);
      MessageManager::sendMessage(
        v40,
        v41,
        v42,
        v43,
        v44,
        v45,
        v46,
        v47,
        v105,
        v106,
        v107,
        v108,
        v109,
        v110,
        v111,
        v112,
        v113,
        v114,
        v115,
        v116,
        v117,
        v118,
        v119,
        v120,
        v121,
        v122,
        v123,
        v124,
        v125,
        v126,
        v127,
        v128,
        v129,
        v130,
        v131,
        v132,
        v133,
        v134,
        v135);
      return;
    }
    v28 = MessageManager::sm_pInstance;
    goto LABEL_80;
  }
  if ( *(a1 + 448) == a2 )
  {
    v48 = GameMain::getInstance();
    GameMain::openAppRateDialog(v48);
    return;
  }
  if ( *(a1 + 528) == a2 )
  {
    v49 = GameMain::getInstance();
    String::String(v137, &str_155_44838203_a45f_46c9_9ec2_b0f70bb8a77f_358);
    String::String(v136, &str_155_44838203_a45f_46c9_9ec2_b0f70bb8a77f_358);
    String::String(&v134, &str_155_44838203_a45f_46c9_9ec2_b0f70bb8a77f_358);
    GameMain::showNativeDialog(v49, 0x1Bu, 2000, v137, v136, &v134);
    String::~String(&v134);
    String::~String(v136);
    String::~String(v137);
    return;
  }
  if ( *(a1 + 464) != a2
    && *(a1 + 472) != a2
    && *(a1 + 480) != a2
    && *(a1 + 488) != a2
    && *(a1 + 496) != a2
    && *(a1 + 504) != a2 )
  {
    if ( *(a1 + 512) == a2 )
    {
      v50 = LogicLocalization::getInstance();
      LanguageCount = LogicLocalization::getLanguageCount(v50);
      v52 = (StringTable::getLanguageIndex() + 1) % LanguageCount;
      StringTable::setLanguageIndex(v52, 1);
      LocalizedName = LogicLocalization::getLocalizedName(v50, v52);
      String::String(&v132, LocalizedName);
      String::format(&v130, "Switching language to %s", v104);
      String::~String(&v130);
      v54 = GameMain::getInstance();
      (*(*v54 + 24LL))(v54);
      String::~String(&v132);
      return;
    }
    if ( *(a1 + 520) != a2 )
    {
      if ( *(a1 + 560) != a2 )
      {
        if ( *(a1 + 568) != a2 )
        {
          v5 = *(a1 + 536);
          if ( v5 == a2 )
          {
            v58 = GameSCIDManager::sm_pInstance[7];
            String::String(&v126, "Set Supercell ID Url");
            String::String(&v122, "DebugUrl");
            String::String(&v120, "Url");
            String = SCIDConfig::getString(v58, &v120);
            SCIDConfig::getString(v58, &v122, String, &v124);
            DebugMenuBase::getInput(a1, v5, &v126, &v124);
            String::~String(&v124);
            String::~String(&v120);
            String::~String(&v122);
            String::~String(&v126);
            return;
          }
          if ( *(a1 + 544) == a2 )
          {
            v60 = GameMain::getInstance();
            GameMain::logOut(v60, 0, 1);
            return;
          }
          if ( *(a1 + 552) == a2 )
          {
            v25 = *(*GameSCIDManager::sm_pInstance + 152LL);
          }
          else
          {
            v6 = *(a1 + 576);
            if ( v6 == a2 )
            {
              String::String(&v118, "Set News Url");
              v61 = LaserBoxManager::getInstance();
              LaserBoxManager::getLandingPageUrl(v61, &v116);
              DebugMenuBase::getInput(a1, v6, &v118, &v116);
              String::~String(&v116);
              String::~String(&v118);
              return;
            }
            v7 = *(a1 + 592);
            if ( v7 == a2 )
            {
              String::String(&v114, "Set Replay ID");
              String::String(&v112, &str_155_44838203_a45f_46c9_9ec2_b0f70bb8a77f_358);
              DebugMenuBase::getInput(a1, v7, &v114, &v112);
              String::~String(&v112);
              String::~String(&v114);
              return;
            }
            if ( *(a1 + 600) == a2 )
            {
              v62 = GUI::getInstance();
              v63 = ___Znwm(0x198u);
              DebugCountryPopup::DebugCountryPopup(v63);
              GUI::showPopup(v62, v63, 1, 0, 0);
              return;
            }
            if ( *(a1 + 296) == a2 )
            {
              BattleScreen::cameraModeButtonPressed();
              return;
            }
            if ( *(a1 + 304) == a2 )
            {
              v64 = BrawlTvManager::sm_pInstance;
              if ( !BrawlTvManager::sm_pInstance )
              {
                v64 = ___Znwm(0x14u);
                BrawlTvManager::BrawlTvManager(v64);
                BrawlTvManager::sm_pInstance = v64;
              }
              if ( (BrawlTvManager::isBrawlTvOn(v64) & 1) != 0 )
              {
                BrawlTvManager::switchOff(v64);
              }
              else
              {
                BrawlTvManager::switchOn(
                  v64,
                  2,
                  v65,
                  v66,
                  v67,
                  v68,
                  v69,
                  v70,
                  v104,
                  v106,
                  v107,
                  v108,
                  v109,
                  v110,
                  v111,
                  v112,
                  v113,
                  v114,
                  v115,
                  v116,
                  v117,
                  v118,
                  v119,
                  v120,
                  v121,
                  v122,
                  v123,
                  v124,
                  v125,
                  v126,
                  v127,
                  v128,
                  v129,
                  v130,
                  v131,
                  v132,
                  v133,
                  v134,
                  v135);
                (*(*a1 + 344LL))(a1, 0);
              }
              return;
            }
            if ( *(a1 + 312) == a2 )
            {
              HomeScreen::toggleHideDebugItems();
              return;
            }
            if ( ((g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37) && *(a1 + 704) == a2 )
            {
              if ( YoozooManager::sm_pInstance )
                YoozooManager::getYoozooExtendParam(1, &v110);
              else
                String::String(&v110, &str_155_44838203_a45f_46c9_9ec2_b0f70bb8a77f_358);
              v81 = GUI::getInstance();
              String::format(&v108, "Yoozoo URL '%s'", v104);
              GUI::showCenteredFloaterText(v81, &v108, -1, 0.0, v82);
              String::~String(&v108);
              if ( v110 )
                Application::openURL(&v110);
              String::~String(&v110);
              return;
            }
            if ( *(a1 + 712) == a2 )
            {
              if ( TencentManager::getInstance() )
              {
                if ( GameMain::getInstance() )
                {
                  TencentManager::getInstance();
                  if ( (TencentManager::resetGuestId() & 1) != 0 )
                  {
                    v71 = TencentManager::getInstance();
                    TencentManager::logOut(v71, 0);
                    v72 = GameMain::getInstance();
                    GameMain::reloadGameToTencentLogin(v72);
                  }
                }
              }
              return;
            }
            if ( *(a1 + 624) == a2 )
            {
              PlayerData = HomeMode::getPlayerData();
              if ( PlayerData )
              {
                v74 = *(PlayerData + 288);
                v75 = PlayerData;
                v76 = GUI::getInstance();
                v77 = ___Znwm(0x198u);
                Skin = LogicDailyData::getSkin(v75, v74);
                ShareImagePopup::ShareImagePopup(v77, v74, Skin);
                v79 = v76;
                v80 = v77;
LABEL_116:
                GUI::showPopup(v79, v80, 1, 0, 1);
              }
              return;
            }
            if ( *(a1 + 632) != a2 )
            {
              if ( *(a1 + 640) == a2 )
              {
                Debugger::error("DebugMenu test crash");
                return;
              }
              if ( *(a1 + 736) == a2 )
              {
                v83 = *(a1 + 728);
                v84 = 1;
              }
              else
              {
                if ( *(a1 + 752) != a2 )
                {
                  v8 = *(a1 + 668);
                  if ( v8 >= 1 )
                  {
                    v9 = 0;
                    while ( *(*(a1 + 656) + 8 * v9) != a2 )
                    {
                      if ( ++v9 >= v8 )
                        goto LABEL_134;
                    }
                    v86 = `anonymous namespace'::antiAddictionStatuses[v9];
                    v87 = v9 | 4;
                    if ( (v9 | 4) == 7 )
                      AntiAddiction::clearWarningShown();
                    if ( v87 == 7 )
                      v88 = 14;
                    else
                      v88 = 0;
                    AntiAddiction::handleStatus(v86, v88);
                  }
LABEL_134:
                  if ( *(a1 + 684) >= 1 )
                  {
                    if ( GUI::getInstance() )
                    {
                      v89 = *(a1 + 684);
                      if ( v89 >= 1 )
                      {
                        for ( i = 0; i < v89; ++i )
                        {
                          if ( *(*(a1 + 672) + 8 * i) == a2 )
                          {
                            switch ( i )
                            {
                              case 0:
                                v91 = ___Znwm(0x100u);
                                String::String(v149, &str_155_44838203_a45f_46c9_9ec2_b0f70bb8a77f_358);
                                DeviceLinkEnterCodeScreen::DeviceLinkEnterCodeScreen(v91, v149);
                                v92 = v149;
                                goto LABEL_155;
                              case 1:
                                v93 = ___Znwm(0xF0u);
                                LinkNewDeviceScreen::LinkNewDeviceScreen(v93);
                                goto LABEL_156;
                              case 2:
                                v94 = ___Znwm(0x108u);
                                String::String(v148, "koodii123xyz");
                                DeviceLinkCodeReceivedScreen::DeviceLinkCodeReceivedScreen(v94, v148, 456, 0);
                                v92 = v148;
                                goto LABEL_155;
                              case 3:
                                v95 = ___Znwm(0x130u);
                                String::String(v147, "LINK_CODE");
                                String::String(v146, "Kouvola");
                                String::String(v145, "passytokeni");
                                DeviceLinkConfirmationScreen::DeviceLinkConfirmationScreen(
                                  v95,
                                  v147,
                                  123,
                                  3,
                                  v146,
                                  v145,
                                  1,
                                  123);
                                String::~String(v145);
                                String::~String(v146);
                                v92 = v147;
                                goto LABEL_155;
                              case 4:
                                v96 = ___Znwm(0xF8u);
                                DeviceLinkErrorScreen::DeviceLinkErrorScreen(v96, 100, 1);
                                goto LABEL_156;
                              case 5:
                                v97 = ___Znwm(0xF8u);
                                v98 = 2;
                                goto LABEL_150;
                              case 6:
                                v97 = ___Znwm(0xF8u);
                                v98 = 3;
LABEL_150:
                                DeviceLinkInfoScreen::DeviceLinkInfoScreen(v97, v98);
                                goto LABEL_156;
                              case 7:
                                v99 = ___Znwm(0xE8u);
                                String::String(v144, "FAKE_DEVICE_NAME");
                                DeviceLinkSuccesfullOldScreen::DeviceLinkSuccesfullOldScreen(v99, v144);
                                v92 = v144;
                                goto LABEL_155;
                              case 8:
                                v100 = ___Znwm(0xF0u);
                                DeviceLinkSuccesfullNewScreen::DeviceLinkSuccesfullNewScreen(v100, 1);
                                goto LABEL_156;
                              case 9:
                                v101 = ___Znwm(0xF0u);
                                DeviceLinkTargetSelectionScreen::DeviceLinkTargetSelectionScreen(v101);
                                goto LABEL_156;
                              case 10:
                                v102 = ___Znwm(0x138u);
                                String::String(v143, "UNGALABUNGAL");
                                String::String(v142, "http://www.mbnet.fi");
                                DeviceLinkMigrationScreen::DeviceLinkMigrationScreen(v102, v143, 345, v142);
                                String::~String(v142);
                                v92 = v143;
LABEL_155:
                                String::~String(v92);
LABEL_156:
                                v103 = ___Znwm(0x190u);
                                DeviceLinkWindow::DeviceLinkWindow(v103, 0, 1);
                                DeviceLinkWindow::pushScreen(v103);
                                v79 = GUI::getInstance();
                                v80 = v103;
                                goto LABEL_116;
                              default:
                                String::format(v141, "Device link debug screen %d missing", v104);
                                Debugger::warning();
                                String::~String(v141);
                                return;
                            }
                          }
                        }
                      }
                    }
                  }
                  return;
                }
                v85 = *(a1 + 728);
                String::String(&v106, &str_155_44838203_a45f_46c9_9ec2_b0f70bb8a77f_358);
                (*(*v85 + 16LL))(v85, &v106);
                String::~String(&v106);
                v83 = *(a1 + 728);
                v84 = 0;
              }
              (*(*v83 + 56LL))(v83, v84);
              return;
            }
            v25 = *(**(a1 + 648) + 288LL);
          }
LABEL_73:
          v25();
          return;
        }
        GameSCIDManager::sm_forceConnectToProd ^= 1u;
        v55 = GUI::getInstance();
        if ( GameSCIDManager::sm_forceConnectToProd )
          v56 = "Force SCID to connect to PROD";
        else
          v56 = "Default SCID, forcing off";
        String::String(&v128, v56);
        GUI::showCenteredFloaterText(v55, &v128, -1, 0.0, v57);
        String::~String(&v128);
      }
      GameSCIDManager::init(GameSCIDManager::sm_pInstance);
    }
  }
}
// 48957C: variable 'v104' is possibly undefined
// 4898A0: variable 'v30' is possibly undefined
// 4898A0: variable 'v31' is possibly undefined
// 4898A0: variable 'v32' is possibly undefined
// 4898A0: variable 'v33' is possibly undefined
// 4898A0: variable 'v34' is possibly undefined
// 4898A0: variable 'v35' is possibly undefined
// 48999C: variable 'v42' is possibly undefined
// 48999C: variable 'v43' is possibly undefined
// 48999C: variable 'v44' is possibly undefined
// 48999C: variable 'v45' is possibly undefined
// 48999C: variable 'v46' is possibly undefined
// 48999C: variable 'v47' is possibly undefined
// 48999C: variable 'v105' is possibly undefined
// 489B00: variable 'v57' is possibly undefined
// 489CE8: variable 'v65' is possibly undefined
// 489CE8: variable 'v66' is possibly undefined
// 489CE8: variable 'v67' is possibly undefined
// 489CE8: variable 'v68' is possibly undefined
// 489CE8: variable 'v69' is possibly undefined
// 489CE8: variable 'v70' is possibly undefined
// 489E00: variable 'v82' is possibly undefined
// 54021C: using guessed type _QWORD ServerConnection::debugClearAllKeyValues(ServerConnection *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;
// 10641EC: using guessed type int SessionStatics::sm_debugThemeIndex;
// 1071D40: using guessed type _DWORD `anonymous namespace'::antiAddictionStatuses[9];
// 11EEED8: using guessed type __int64 ServerConnection::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F34E0: using guessed type __int64 LocalNotificationManager::sm_pInstance;
// 11F3838: using guessed type __int64 GameSettings::sm_pInstance;
// 11F4E8C: using guessed type char DownloadManager::sm_useLowResTexturesOnly;
// 11F6B50: using guessed type __int64 HelpshiftManager::sm_pInstance;
// 11F75A0: using guessed type char ServerConnection::sm_testContentUpdate;
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;
// 11F81D8: using guessed type __int64 YoozooManager::sm_pInstance;
// 11FBE50: using guessed type char GameSCIDManager::sm_forceConnectToProd;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 11FD780: using guessed type char ServerConnection::sm_testDeferredDl;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (0000000000519398) ----------------------------------------------------
void __fastcall DebugMenu::update(__int64 a1, long double a2)
{
  __int64 Instance; // x21
  __int64 v5; // x20
  int v6; // w21
  bool v7; // w23
  int v8; // w8
  __int64 v9; // x9
  __int64 v10; // x10
  __int64 v11; // x10
  __int64 v12; // x9
  __int64 *v13; // x24
  __int64 *v14; // x25
  bool v15; // w28
  __int64 v16; // x22
  __int64 *v17; // x20
  __int64 *v18; // x26
  __int64 v19; // x8
  int v20; // w9
  __int64 v21; // x8
  int v22; // w9
  char v23; // w8
  __int64 v24; // x0
  __int64 TextFieldByName; // x0
  __int64 StringObject; // x0
  __int64 InputText; // x0
  __int64 Category; // x0
  char v29; // w9
  char v30; // w8
  unsigned __int8 v31; // [xsp+4h] [xbp-ACh]
  bool v32; // [xsp+10h] [xbp-A0h]
  bool v33; // [xsp+14h] [xbp-9Ch]
  __int64 v34; // [xsp+18h] [xbp-98h]
  __int64 v35; // [xsp+20h] [xbp-90h]
  _BYTE v36[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v37[16]; // [xsp+38h] [xbp-78h] BYREF
  __int64 v38; // [xsp+48h] [xbp-68h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DebugMenuBase::update(a1, a2);
  Instance = HomeMode::getInstance();
  v5 = BattleMode::getInstance();
  if ( Instance && ((*(*Instance + 64LL))(Instance) & 1) != 0 )
    goto LABEL_6;
  if ( !v5 )
  {
    v7 = 0;
LABEL_17:
    v6 = -1;
    goto LABEL_18;
  }
  if ( ((*(*v5 + 64LL))(v5) & 1) == 0 )
  {
    v7 = 0;
    LOBYTE(v5) = 0;
    goto LABEL_17;
  }
  if ( !Instance )
  {
    v6 = 1;
    v7 = 0;
    goto LABEL_10;
  }
LABEL_6:
  if ( (HomeMode::hasLogicClientHome(Instance) & 1) != 0 )
    v6 = 2;
  else
    v6 = 1;
  v7 = 0;
  if ( v5 )
  {
LABEL_10:
    if ( v6 == 1 )
      v7 = BattleMode::sm_offlinePractiseMode == 1;
  }
  if ( *(a1 + 764) == v6 )
  {
    LOBYTE(v5) = 0;
  }
  else
  {
    LOBYTE(v5) = 1;
    *(a1 + 764) = v6;
  }
LABEL_18:
  (*(**(a1 + 728) + 88LL))(*(a1 + 728), a2);
  v8 = *InputField::getInputText(*(a1 + 728));
  if ( (v5 & 1) != 0 || *(a1 + 760) != v8 || *(a1 + 769) )
  {
    v31 = v5;
    v9 = *(a1 + 208);
    v10 = *(a1 + 216);
    *(a1 + 760) = v8;
    v33 = v8 < 1;
    *(a1 + 769) = 0;
    if ( ((v10 - v9) >> 3) >= 1 )
    {
      v11 = 0;
      v32 = v8 > 0;
      while ( 1 )
      {
        v12 = *(v9 + 8 * v11);
        v35 = v11;
        if ( v11 )
        {
          *(v12 + 16) = v33;
          *(v12 + 17) = v32;
        }
        v13 = *(v12 + 72);
        v14 = *(v12 + 80);
        v34 = v12;
        if ( v13 != v14 )
          break;
LABEL_23:
        *(v34 + 17) = 1;
LABEL_24:
        v9 = *(a1 + 208);
        v11 = v35 + 1;
        if ( v35 + 1 >= ((*(a1 + 216) - v9) >> 3) )
          goto LABEL_54;
      }
      v15 = 1;
      while ( 1 )
      {
        v16 = *v13;
        v18 = *(*v13 + 24);
        v17 = *(*v13 + 32);
        if ( v18 != v17 )
          break;
LABEL_32:
        v15 = v15 && *(v16 + 64) != 0;
        if ( ++v13 == v14 )
        {
          if ( !v15 )
            goto LABEL_24;
          goto LABEL_23;
        }
      }
      while ( 1 )
      {
        v19 = *v18;
        v20 = *(*v18 + 60);
        if ( v20 == 4 )
        {
          if ( v19 )
          {
            v21 = *(v19 + 336);
            if ( v21 )
            {
              if ( !*(a1 + 760) )
              {
                v22 = *(v21 + 60);
                v23 = 1;
                if ( v22 && v22 != v6 )
                  v23 = v7 && v22 == 3;
                *(v16 + 64) = v23 ^ 1;
                goto LABEL_35;
              }
            }
          }
        }
        else if ( !v20 || v20 == v6 || v7 && v20 == 3 )
        {
          if ( !*(a1 + 760) )
          {
            *(v16 + 64) = 0;
            goto LABEL_35;
          }
          v24 = *(v19 + 96);
          if ( v24 )
          {
            TextFieldByName = MovieClip::getTextFieldByName(v24, "Text");
            if ( TextFieldByName )
            {
              StringObject = TextField::getStringObject(TextFieldByName);
              String::toLowerCase(StringObject, v37);
              InputText = InputField::getInputText(*(a1 + 728));
              String::toLowerCase(InputText, v36);
              *(v16 + 64) = (String::contains(v37, v36) & 1) == 0;
              String::~String(v36);
              String::~String(v37);
              goto LABEL_35;
            }
          }
        }
        *(v16 + 64) = 1;
LABEL_35:
        if ( v17 == ++v18 )
          goto LABEL_32;
      }
    }
LABEL_54:
    if ( ((v6 == 1) & v31) != 0 && *(a1 + 760) <= 0 )
    {
      Category = DebugMenuBase::getCategory(a1, "Battle");
      if ( Category )
        *(Category + 16) = 0;
    }
    v8 = *(a1 + 760);
    *(a1 + 264) = 1;
  }
  if ( v8 <= 0 )
  {
    v30 = *(*(a1 + 728) + 20LL);
    v29 = v30 ^ 1;
  }
  else
  {
    v29 = 0;
    v30 = 1;
  }
  *(*(a1 + 744) + 8LL) = v29;
  *(*(a1 + 752) + 8LL) = v30;
}
// 519734: conditional instruction was optimized away because x20.8!=0
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;

//----- (00000000006F03D0) ----------------------------------------------------
// Alternative name is '_ZN9DebugMenuC1Ev'
__int64 __fastcall DebugMenu::DebugMenu(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 ChildByName; // x0
  unsigned __int64 v5; // x8
  char *v6; // x9
  __int64 v7; // x20
  _BYTE *v8; // x21
  signed __int64 v9; // x22
  __int64 v10; // x24
  __int64 v11; // x8
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x25
  char *v14; // x23
  char *v15; // x26
  _QWORD *v16; // x26
  _QWORD *v17; // x0
  __int64 v18; // x22
  _QWORD *v19; // x21
  _QWORD *v20; // x21
  char *v21; // x2
  __int64 v22; // x25
  int v23; // w26
  int v24; // w20
  __int64 v25; // x0
  unsigned __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x9
  unsigned __int64 v29; // x22
  __int64 v30; // x11
  int v31; // w9
  _QWORD *v32; // x10
  __int64 v33; // x9
  bool v34; // cc
  __int64 v35; // x10
  _OWORD *v36; // x14
  __int64 *v37; // x13
  __int128 *v38; // x8
  __int64 v39; // x15
  __int128 v40; // q0
  __int128 v41; // q1
  __int64 v42; // t1
  __int64 v43; // x8
  _QWORD *v44; // x21
  char *v45; // x2
  __int64 v46; // x25
  int v47; // w26
  int v48; // w20
  __int64 v49; // x0
  unsigned __int64 v50; // x0
  __int64 *v51; // x8
  __int64 v52; // x9
  unsigned __int64 v53; // x22
  __int64 v54; // x11
  int v55; // w9
  _QWORD *v56; // x10
  __int64 v57; // x9
  __int64 v58; // x10
  _OWORD *v59; // x14
  __int64 *v60; // x13
  __int128 *v61; // x8
  __int64 v62; // x15
  __int128 v63; // q0
  __int128 v64; // q1
  __int64 v65; // t1
  __int64 v66; // x8
  _QWORD *v67; // x21
  char *v68; // x2
  __int64 v69; // x23
  int v70; // w24
  __int64 v71; // x26
  int v72; // w20
  __int64 v73; // x0
  unsigned __int64 v74; // x0
  __int64 *v75; // x8
  __int64 v76; // x9
  unsigned __int64 v77; // x22
  __int64 v78; // x11
  int v79; // w9
  _QWORD *v80; // x10
  __int64 v81; // x9
  __int64 v82; // x10
  _OWORD *v83; // x14
  __int64 *v84; // x13
  __int128 *v85; // x8
  __int64 v86; // x15
  __int128 v87; // q0
  __int128 v88; // q1
  __int64 v89; // t1
  __int64 v90; // x8
  __int64 v91; // x21
  __int64 v92; // x21
  __int64 v93; // x21
  __int64 v94; // x22
  __int64 v95; // x22
  __int64 v96; // x22
  __int64 v97; // x22
  char isNdaClub; // w21
  __int64 v99; // x22
  __int64 v100; // x22
  __int64 v101; // x22
  __int64 v102; // x22
  __int64 v103; // x23
  __int64 v104; // x23
  __int64 v105; // x23
  __int64 v106; // x23
  __int64 v107; // x23
  __int64 v108; // x23
  __int64 v109; // x23
  __int64 v110; // x23
  __int64 v111; // x23
  __int64 v112; // x23
  __int64 v113; // x23
  __int64 v114; // x0
  __int64 v115; // x23
  __int64 v116; // x4
  char *v117; // x2
  char *v118; // x6
  int v119; // w3
  char v120; // w5
  _QWORD *v121; // x0
  __int64 v122; // x1
  __int64 v123; // x23
  __int64 v124; // x23
  __int64 v125; // x23
  __int64 v126; // x23
  __int64 v127; // x23
  __int64 v128; // x23
  __int64 v129; // x23
  __int64 v130; // x23
  __int64 v131; // x23
  __int64 v132; // x22
  __int64 v133; // x24
  __int64 v134; // x24
  __int64 v135; // x24
  __int64 v136; // x25
  __int64 v137; // x25
  __int64 v138; // x25
  __int64 v139; // x25
  __int64 v140; // x25
  __int64 v141; // x25
  __int64 v142; // x24
  __int64 v143; // x24
  __int64 v144; // x23
  __int64 v145; // x23
  __int64 v146; // x23
  __int64 v147; // x23
  __int64 v148; // x23
  __int64 v149; // x23
  __int64 v150; // x23
  __int64 v151; // x23
  __int64 v152; // x23
  __int64 v153; // x23
  __int64 v154; // x23
  __int64 v155; // x23
  __int64 v156; // x23
  __int64 v157; // x23
  __int64 v158; // x23
  __int64 v159; // x23
  __int64 v160; // x23
  __int64 v161; // x23
  __int64 v162; // x23
  __int64 v163; // x23
  __int64 v164; // x23
  __int64 v165; // x23
  __int64 v166; // x23
  __int64 v167; // x23
  __int64 v168; // x23
  __int64 v169; // x23
  __int64 v170; // x23
  __int64 v171; // x23
  __int64 v172; // x23
  __int64 v173; // x23
  __int64 v174; // x23
  __int64 v175; // x23
  __int64 v176; // x23
  __int64 v177; // x23
  __int64 v178; // x23
  __int64 v179; // x23
  __int64 v180; // x23
  __int64 v181; // x23
  __int64 v182; // x23
  __int64 v183; // x23
  __int64 v184; // x23
  __int64 v185; // x23
  __int64 v186; // x22
  __int64 v187; // x22
  __int64 v188; // x23
  __int64 v189; // x23
  __int64 v190; // x23
  __int64 v191; // x23
  __int64 v192; // x23
  __int64 v193; // x0
  __int64 v194; // x23
  __int64 v195; // x26
  __int64 v196; // x23
  __int64 v197; // x23
  __int64 v198; // x23
  __int64 v199; // x23
  __int64 v200; // x23
  __int64 v201; // x23
  __int64 v202; // x23
  __int64 v203; // x23
  __int64 v204; // x23
  __int64 v205; // x22
  __int64 v206; // x23
  __int64 v207; // x23
  __int64 v208; // x23
  __int64 v209; // x24
  __int64 v210; // x24
  __int64 v211; // x24
  __int64 v212; // x24
  __int64 v213; // x23
  __int64 v214; // x24
  __int64 v215; // x24
  __int64 v216; // x24
  __int64 v217; // x24
  __int64 v218; // x24
  __int64 v219; // x24
  __int64 v220; // x24
  __int64 v221; // x24
  __int64 v222; // x24
  __int64 v223; // x24
  __int64 v224; // x24
  __int64 v225; // x22
  int v226; // w22
  __int64 v227; // x8
  __int64 v228; // x25
  char *v229; // x2
  __int64 v230; // x25
  int v231; // w21
  int v232; // w27
  __int64 v233; // x0
  unsigned __int64 v234; // x0
  __int64 *v235; // x8
  __int64 v236; // x9
  unsigned __int64 v237; // x26
  __int64 v238; // x11
  int v239; // w9
  _QWORD *v240; // x10
  __int64 v241; // x9
  __int64 v242; // x10
  _OWORD *v243; // x14
  __int64 *v244; // x13
  __int128 *v245; // x8
  __int64 v246; // x15
  __int128 v247; // q0
  __int128 v248; // q1
  __int64 v249; // t1
  __int64 v250; // x22
  __int64 Instance; // x0
  __int64 v252; // x22
  int v253; // w22
  __int64 v254; // x8
  __int64 v255; // x25
  char *v256; // x2
  __int64 v257; // x25
  int v258; // w21
  int v259; // w20
  __int64 v260; // x0
  unsigned __int64 v261; // x0
  __int64 *v262; // x8
  __int64 v263; // x9
  unsigned __int64 v264; // x26
  __int64 v265; // x11
  int v266; // w9
  _QWORD *v267; // x10
  __int64 v268; // x9
  __int64 v269; // x10
  _OWORD *v270; // x14
  __int64 *v271; // x13
  __int128 *v272; // x8
  __int64 v273; // x15
  __int128 v274; // q0
  __int128 v275; // q1
  __int64 v276; // t1
  __int64 v277; // x23
  __int64 v278; // x23
  __int64 v279; // x23
  __int64 v280; // x23
  __int64 v281; // x22
  __int64 v282; // x21
  __int64 v283; // x21
  __int64 v284; // x21
  __int64 v285; // x21
  __int64 v286; // x22
  __int64 v287; // x22
  __int64 v288; // x22
  __int64 v289; // x22
  __int64 v290; // x22
  __int64 v291; // x22
  __int64 v292; // x22
  __int64 v293; // x22
  __int64 v294; // x22
  __int64 TextFieldByName; // x21
  __int64 v296; // x22
  _QWORD *v297; // x22
  __int64 v298; // x21
  __int64 MovieClipByName; // x0
  __int64 v300; // x21
  __int64 v301; // x22
  __int64 v302; // x0
  __int64 v303; // x21
  __int64 v304; // x22
  __int64 v305; // x20
  __int64 result; // x0
  int v307; // [xsp+0h] [xbp-D0h]
  int v308; // [xsp+0h] [xbp-D0h]
  int v309; // [xsp+0h] [xbp-D0h]
  int v310; // [xsp+0h] [xbp-D0h]
  char v311; // [xsp+4h] [xbp-CCh]
  __int64 v312; // [xsp+10h] [xbp-C0h]
  _BYTE v313[16]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v314[16]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v315[16]; // [xsp+38h] [xbp-98h] BYREF
  __int64 v316; // [xsp+48h] [xbp-88h] BYREF
  char *v317; // [xsp+50h] [xbp-80h] BYREF
  __int64 v318; // [xsp+58h] [xbp-78h] BYREF
  _QWORD *v319; // [xsp+60h] [xbp-70h] BYREF
  __int64 v320; // [xsp+68h] [xbp-68h] BYREF
  _QWORD v321[2]; // [xsp+70h] [xbp-60h] BYREF

  v321[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DebugMenuBase::DebugMenuBase(a1, "sc/debug.sc", "debug_menu");
  *a1 = off_D493F8;
  *(a1 + 96) = &off_D49580;
  v312 = a1 + 96;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 312) = 0u;
  *(a1 + 328) = 0;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 480) = 0u;
  *(a1 + 496) = 0;
  *(a1 + 512) = 0u;
  *(a1 + 760) = 0;
  *(a1 + 728) = 0u;
  *(a1 + 744) = 0u;
  *(a1 + 696) = 0u;
  *(a1 + 712) = 0u;
  *(a1 + 664) = 0u;
  *(a1 + 680) = 0u;
  *(a1 + 632) = 0u;
  *(a1 + 648) = 0u;
  *(a1 + 600) = 0u;
  *(a1 + 616) = 0u;
  *(a1 + 568) = 0u;
  *(a1 + 584) = 0u;
  *(a1 + 536) = 0u;
  *(a1 + 552) = 0u;
  *(a1 + 764) = -1;
  *(a1 + 768) = 0;
  DebugMenuBase::setTitle(a1, "Debug Menu");
  v2 = ___Znwm(0x150u);
  GameButton::GameButton(v2);
  v3 = *(a1 + 104);
  *(a1 + 280) = v2;
  ChildByName = MovieClip::getChildByName(v3, "close_button");
  (*(*v2 + 296LL))(v2, ChildByName, 1);
  CustomButton::setButtonListener(*(a1 + 280), a1 + 96);
  Sprite::addChild(*(a1 + 104), *(a1 + 280));
  v6 = *(a1 + 120);
  v5 = *(a1 + 128);
  v7 = *(a1 + 280);
  if ( v6 < v5 )
  {
    *v6 = v7;
    *(a1 + 120) = v6 + 8;
    goto LABEL_17;
  }
  v8 = *(a1 + 112);
  v9 = v6 - v8;
  v10 = (v6 - v8) >> 3;
  if ( (v10 + 1) >> 61 )
LABEL_10:
    __abort();
  v11 = v5 - v8;
  if ( (v11 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v13 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v12 = v11 >> 2;
    if ( v12 >= v10 + 1 )
      v13 = v12;
    else
      v13 = v10 + 1;
    if ( !v13 )
    {
      v14 = 0;
      goto LABEL_13;
    }
    if ( v13 >> 61 )
      goto LABEL_10;
  }
  v14 = ___Znwm(8 * v13);
LABEL_13:
  v15 = &v14[8 * v10];
  *v15 = v7;
  v16 = v15 + 8;
  if ( v9 >= 1 )
    __memcpy(v14, v8, v9);
  *(a1 + 112) = v14;
  *(a1 + 120) = v16;
  *(a1 + 128) = &v14[8 * v13];
  if ( v8 )
    ___ZdlPv(v8);
LABEL_17:
  v17 = ___Znwm(0x38u);
  v18 = (v17 + 1);
  v19 = v17;
  *v17 = &off_D28640;
  String::String(v17 + 1);
  v19[4] = 0;
  v19[5] = 0;
  String::operator=(v18, "RecentButtonTargetHandler");
  *(v19 + 11) = 0;
  *(v19 + 12) = 0;
  v19[3] = a1;
  *(a1 + 720) = v19;
  String::format(&v320, "Recent %d", v307);
  v20 = ___Znwm(0x160u);
  GameButton::GameButton(v20);
  if ( SHIDWORD(v320) >= 8 )
    v21 = v321[0];
  else
    v21 = v321;
  *v20 = off_D29940;
  v20[42] = 0;
  v20[43] = 0;
  DebugMenuBase::addButton(a1, v20, v21, 4, 0, 32, 0);
  v22 = *(a1 + 720);
  v23 = *(v22 + 44);
  if ( v23 != *(v22 + 40) )
    goto LABEL_42;
  v24 = 2 * v23 ? 2 * v23 : 5;
  if ( v23 >= v24 )
    goto LABEL_42;
  if ( v24 >> 61 )
    v25 = -1;
  else
    v25 = 8LL * v24;
  v26 = ___Znam(v25);
  v27 = *(v22 + 32);
  v28 = (v23 - 1);
  v29 = v26;
  if ( v23 >= 1 )
  {
    v30 = v28 + 1;
    if ( (v28 + 1) >= 4 )
    {
      v33 = 8 * v28 + 8;
      if ( v26 >= v27 + v33 || (v34 = v26 + v33 > v27, v31 = v23, v32 = v26, !v34) )
      {
        v35 = v30 & 0x1FFFFFFFCLL;
        v36 = (v26 + 16);
        v31 = v23 - (v30 & 0xFFFFFFFC);
        v37 = &v27[v35];
        v32 = (v26 + v35 * 8);
        v38 = (v27 + 2);
        v39 = v30 & 0x1FFFFFFFCLL;
        do
        {
          v40 = *(v38 - 1);
          v41 = *v38;
          v39 -= 4;
          v38 += 2;
          *(v36 - 1) = v40;
          *v36 = v41;
          v36 += 2;
        }
        while ( v39 );
        v27 = v37;
        if ( v30 == (v30 & 0x1FFFFFFFCLL) )
          goto LABEL_38;
      }
    }
    else
    {
      v31 = v23;
      v32 = v26;
    }
    do
    {
      v42 = *v27++;
      --v31;
      *v32++ = v42;
    }
    while ( v31 > 0 );
LABEL_38:
    v27 = *(v22 + 32);
  }
  if ( v27 )
  {
    ___ZdaPv(v27);
    v23 = *(v22 + 44);
  }
  *(v22 + 32) = v29;
  *(v22 + 40) = v24;
LABEL_42:
  v43 = *(v22 + 32);
  *(v22 + 44) = v23 + 1;
  *(v43 + 8LL * v23) = v20;
  v20[43] = v22;
  String::~String(&v320);
  String::format(&v320, "Recent %d", v308);
  v44 = ___Znwm(0x160u);
  GameButton::GameButton(v44);
  if ( SHIDWORD(v320) >= 8 )
    v45 = v321[0];
  else
    v45 = v321;
  *v44 = off_D29940;
  v44[42] = 0;
  v44[43] = 0;
  DebugMenuBase::addButton(a1, v44, v45, 4, 0, 32, 0);
  v46 = *(a1 + 720);
  v47 = *(v46 + 44);
  if ( v47 != *(v46 + 40) )
    goto LABEL_66;
  v48 = 2 * v47 ? 2 * v47 : 5;
  if ( v47 >= v48 )
    goto LABEL_66;
  if ( v48 >> 61 )
    v49 = -1;
  else
    v49 = 8LL * v48;
  v50 = ___Znam(v49);
  v51 = *(v46 + 32);
  v52 = (v47 - 1);
  v53 = v50;
  if ( v47 >= 1 )
  {
    v54 = v52 + 1;
    if ( (v52 + 1) >= 4 )
    {
      v57 = 8 * v52 + 8;
      if ( v50 >= v51 + v57 || (v34 = v50 + v57 > v51, v55 = v47, v56 = v50, !v34) )
      {
        v58 = v54 & 0x1FFFFFFFCLL;
        v59 = (v50 + 16);
        v55 = v47 - (v54 & 0xFFFFFFFC);
        v60 = &v51[v58];
        v56 = (v50 + v58 * 8);
        v61 = (v51 + 2);
        v62 = v54 & 0x1FFFFFFFCLL;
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
        v51 = v60;
        if ( v54 == (v54 & 0x1FFFFFFFCLL) )
          goto LABEL_62;
      }
    }
    else
    {
      v55 = v47;
      v56 = v50;
    }
    do
    {
      v65 = *v51++;
      --v55;
      *v56++ = v65;
    }
    while ( v55 > 0 );
LABEL_62:
    v51 = *(v46 + 32);
  }
  if ( v51 )
  {
    ___ZdaPv(v51);
    v47 = *(v46 + 44);
  }
  *(v46 + 32) = v53;
  *(v46 + 40) = v48;
LABEL_66:
  v66 = *(v46 + 32);
  *(v46 + 44) = v47 + 1;
  *(v66 + 8LL * v47) = v44;
  v44[43] = v46;
  String::~String(&v320);
  String::format(&v320, "Recent %d", v309);
  v67 = ___Znwm(0x160u);
  GameButton::GameButton(v67);
  if ( SHIDWORD(v320) >= 8 )
    v68 = v321[0];
  else
    v68 = v321;
  *v67 = off_D29940;
  v67[42] = 0;
  v67[43] = 0;
  DebugMenuBase::addButton(a1, v67, v68, 4, 0, 32, 0);
  v69 = *(a1 + 720);
  v70 = *(v69 + 44);
  if ( v70 != *(v69 + 40) )
  {
    v71 = a1 + 96;
    goto LABEL_91;
  }
  v71 = a1 + 96;
  if ( 2 * v70 )
    v72 = 2 * v70;
  else
    v72 = 5;
  if ( v70 < v72 )
  {
    if ( v72 >> 61 )
      v73 = -1;
    else
      v73 = 8LL * v72;
    v74 = ___Znam(v73);
    v75 = *(v69 + 32);
    v76 = (v70 - 1);
    v77 = v74;
    if ( v70 < 1 )
      goto LABEL_88;
    v78 = v76 + 1;
    if ( (v76 + 1) >= 4 )
    {
      v81 = 8 * v76 + 8;
      if ( v74 >= v75 + v81 || (v34 = v74 + v81 > v75, v79 = v70, v80 = v74, !v34) )
      {
        v82 = v78 & 0x1FFFFFFFCLL;
        v83 = (v74 + 16);
        v79 = v70 - (v78 & 0xFFFFFFFC);
        v84 = &v75[v82];
        v80 = (v74 + v82 * 8);
        v85 = (v75 + 2);
        v86 = v78 & 0x1FFFFFFFCLL;
        do
        {
          v87 = *(v85 - 1);
          v88 = *v85;
          v86 -= 4;
          v85 += 2;
          *(v83 - 1) = v87;
          *v83 = v88;
          v83 += 2;
        }
        while ( v86 );
        v75 = v84;
        if ( v78 == (v78 & 0x1FFFFFFFCLL) )
          goto LABEL_87;
      }
    }
    else
    {
      v79 = v70;
      v80 = v74;
    }
    do
    {
      v89 = *v75++;
      --v79;
      *v80++ = v89;
    }
    while ( v79 > 0 );
LABEL_87:
    v75 = *(v69 + 32);
LABEL_88:
    if ( v75 )
    {
      ___ZdaPv(v75);
      v70 = *(v69 + 44);
    }
    *(v69 + 32) = v77;
    *(v69 + 40) = v72;
  }
LABEL_91:
  v90 = *(v69 + 32);
  *(v69 + 44) = v70 + 1;
  *(v90 + 8LL * v70) = v67;
  v67[43] = v69;
  String::~String(&v320);
  v91 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v91, 4, -1);
  *(v91 + 60) = 3;
  *(v91 + 64) = 1;
  DebugMenuBase::addButton(a1, v91, "Skip tutorial", 3, *(a1 + 720), 84, 0);
  v92 = ___Znwm(0x150u);
  GameButton::GameButton(v92);
  *(a1 + 320) = DebugMenuBase::addButton(a1, v92, "Clear Keychain", 0, v71, 32, 0);
  v93 = ___Znwm(0x150u);
  GameButton::GameButton(v93);
  *(a1 + 352) = DebugMenuBase::addButton(a1, v93, "Restart Game", 0, v71, 80, 0);
  v94 = ___Znwm(0x150u);
  GameButton::GameButton(v94);
  *(a1 + 464) = DebugMenuBase::addButton(a1, v94, "Effect Preview", 2, v71, 32, "Preview");
  v95 = ___Znwm(0x150u);
  GameButton::GameButton(v95);
  *(a1 + 472) = DebugMenuBase::addButton(a1, v95, "Skin Preview", 2, v71, 32, "Preview");
  v96 = ___Znwm(0x150u);
  GameButton::GameButton(v96);
  *(a1 + 488) = DebugMenuBase::addButton(a1, v96, "Map Preview", 2, v71, 32, "Preview");
  v97 = ___Znwm(0x150u);
  GameButton::GameButton(v97);
  *(a1 + 496) = DebugMenuBase::addButton(a1, v97, "Battle End Preview", 2, v71, 32, "Preview");
  isNdaClub = LogicVersion::isNdaClub();
  if ( (isNdaClub & 1) == 0 )
  {
    v99 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v99, 93, -1);
    *(v99 + 60) = 2;
    *(v99 + 64) = 1;
    DebugMenuBase::addButton(a1, v99, "Autocollect oldest season", 2, *(a1 + 720), 32, "Account");
    v100 = ___Znwm(0x150u);
    GameButton::GameButton(v100);
    *(a1 + 528) = DebugMenuBase::addButton(a1, v100, "Account Deletion Dialog", 2, v71, 32, "Account");
    v101 = ___Znwm(0x150u);
    GameButton::GameButton(v101);
    *(a1 + 480) = DebugMenuBase::addButton(a1, v101, "Badge Preview", 2, v71, 32, "Preview");
    v102 = ___Znwm(0x150u);
    GameButton::GameButton(v102);
    *(a1 + 504) = DebugMenuBase::addButton(a1, v102, "Scrollable Debug Log", 2, v71, 32, "Utils");
    v103 = ___Znwm(0x150u);
    GameButton::GameButton(v103);
    *(a1 + 536) = DebugMenuBase::addButton(a1, v103, "Supercell ID - Set URL", 2, v71, 32, "SC ID");
    v104 = ___Znwm(0x150u);
    GameButton::GameButton(v104);
    *(a1 + 544) = DebugMenuBase::addButton(a1, v104, "Supercell ID - Log out", 2, v71, 32, "SC ID");
    v105 = ___Znwm(0x150u);
    GameButton::GameButton(v105);
    *(a1 + 552) = DebugMenuBase::addButton(a1, v105, "Supercell ID - Log out from all devices", 2, v71, 32, "SC ID");
    v106 = ___Znwm(0x150u);
    GameButton::GameButton(v106);
    *(a1 + 560) = DebugMenuBase::addButton(a1, v106, "Supercell ID - Reload config", 2, v71, 32, "SC ID");
    v107 = ___Znwm(0x150u);
    GameButton::GameButton(v107);
    *(a1 + 568) = DebugMenuBase::addButton(a1, v107, "SCID:Toggle forced prod", 2, v71, 32, "SC ID");
  }
  v108 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v108, 1, -1);
  *(v108 + 60) = 2;
  *(v108 + 64) = 1;
  DebugMenuBase::addButton(a1, v108, "Add resources", 2, *(a1 + 720), 71, "Account");
  v109 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v109, 14, 800);
  *(v109 + 60) = 2;
  *(v109 + 64) = 1;
  DebugMenuBase::addButton(a1, v109, "Add gems", 2, *(a1 + 720), 66, "Account");
  v110 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v110, 19, -1);
  *(v110 + 60) = 2;
  *(v110 + 64) = 1;
  DebugMenuBase::addButton(a1, v110, "Remove all coins", 2, *(a1 + 720), 32, "Account");
  v111 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v111, 61, -1);
  *(v111 + 60) = 2;
  *(v111 + 64) = 1;
  DebugMenuBase::addButton(a1, v111, "Clear Keypool", 2, *(a1 + 720), 32, "Account");
  v112 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v112, 62, -1);
  *(v112 + 60) = 2;
  *(v112 + 64) = 1;
  DebugMenuBase::addButton(a1, v112, "Fill Keypool", 2, *(a1 + 720), 32, "Account");
  v113 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v113, 18, -1);
  *(v113 + 60) = 2;
  *(v113 + 64) = 1;
  DebugMenuBase::addButton(a1, v113, "Remove all gems", 2, *(a1 + 720), 32, "Account");
  v114 = ___Znwm(0x158u);
  v115 = v114;
  if ( (isNdaClub & 1) != 0 )
  {
    DebugCommandButton::DebugCommandButton(v114, 23, 3);
    *(v115 + 60) = 2;
    *(v115 + 64) = 1;
    v116 = *(a1 + 720);
    v117 = "Unlock & Max All";
    v118 = "Account";
    v119 = 2;
    v120 = 85;
    v121 = a1;
    v122 = v115;
  }
  else
  {
    DebugCommandButton::DebugCommandButton(v114, 113, 7);
    *(v115 + 60) = 2;
    *(v115 + 64) = 1;
    DebugMenuBase::addButton(a1, v115, "Unlock All to lvl 7", 2, *(a1 + 720), 32, "Account");
    v123 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v123, 113, 9);
    *(v123 + 60) = 2;
    *(v123 + 64) = 1;
    DebugMenuBase::addButton(a1, v123, "Unlock All to lvl 9", 2, *(a1 + 720), 32, "Account");
    v124 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v124, 114, 1);
    *(v124 + 60) = 2;
    *(v124 + 64) = 1;
    DebugMenuBase::addButton(a1, v124, "Unlock opened gadgets", 2, *(a1 + 720), 32, "Account");
    v125 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v125, 114, 2);
    *(v125 + 60) = 2;
    *(v125 + 64) = 1;
    DebugMenuBase::addButton(a1, v125, "Unlock opened star powers", 2, *(a1 + 720), 32, "Account");
    v126 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v126, 72, -1);
    *(v126 + 60) = 2;
    *(v126 + 64) = 1;
    DebugMenuBase::addButton(a1, v126, "Unlock One", 2, *(a1 + 720), 32, "Account");
    v127 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v127, 72, 1);
    *(v127 + 60) = 2;
    *(v127 + 64) = 1;
    DebugMenuBase::addButton(a1, v127, "Unlock & Max One", 2, *(a1 + 720), 32, "Account");
    v128 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v128, 23, -1);
    *(v128 + 60) = 2;
    *(v128 + 64) = 1;
    DebugMenuBase::addButton(a1, v128, "Unlock All", 2, *(a1 + 720), 32, "Account");
    v129 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v129, 23, 1);
    *(v129 + 60) = 2;
    *(v129 + 64) = 1;
    DebugMenuBase::addButton(a1, v129, "Unlock & Max All", 2, *(a1 + 720), 85, "Account");
    v130 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v130, 23, 2);
    *(v130 + 60) = 2;
    *(v130 + 64) = 1;
    DebugMenuBase::addButton(a1, v130, "Unlock & Max All without star powers", 2, *(a1 + 720), 32, "Account");
    v131 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v131, 63, -1);
    *(v131 + 60) = 2;
    *(v131 + 64) = 1;
    DebugMenuBase::addButton(a1, v131, "Unlock Event Slots", 2, *(a1 + 720), 69, "Account");
    v132 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v132, 57, 1);
    *(v132 + 60) = 2;
    *(v132 + 64) = 1;
    DebugMenuBase::addButton(a1, v132, "Toggle Newbie COOP", 2, *(a1 + 720), 67, "Battle");
    v133 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v133, 96, 1);
    *(v133 + 60) = 2;
    *(v133 + 64) = 1;
    DebugMenuBase::addButton(a1, v133, "Toggle Map Review Result", 2, *(a1 + 720), 32, "Utils");
    v134 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v134, 58, -1);
    *(v134 + 60) = 2;
    *(v134 + 64) = 1;
    DebugMenuBase::addButton(a1, v134, "OLD Battle End Screen Preview", 2, *(a1 + 720), 72, "Preview");
    v135 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v135, 60, -1);
    *(v135 + 60) = 2;
    *(v135 + 64) = 1;
    DebugMenuBase::addButton(a1, v135, "Purchase Starter Pack", 2, *(a1 + 720), 32, "Gacha / IAP");
    v136 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v136, 43, 604800);
    *(v136 + 60) = 2;
    *(v136 + 64) = 1;
    DebugMenuBase::addButton(a1, v136, "Fast forward 1 week", 2, *(a1 + 720), 70, "Time");
    v137 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v137, 43, 86400);
    *(v137 + 60) = 2;
    *(v137 + 64) = 1;
    DebugMenuBase::addButton(a1, v137, "Fast forward 1 day", 2, *(a1 + 720), 70, "Time");
    v138 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v138, 43, 21600);
    *(v138 + 60) = 2;
    *(v138 + 64) = 1;
    DebugMenuBase::addButton(a1, v138, "Fast forward 6 hours", 2, *(a1 + 720), 32, "Time");
    v139 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v139, 43, 3600);
    *(v139 + 60) = 2;
    *(v139 + 64) = 1;
    DebugMenuBase::addButton(a1, v139, "Fast forward 1 hour", 2, *(a1 + 720), 32, "Time");
    v140 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v140, 43, 60);
    *(v140 + 60) = 2;
    *(v140 + 64) = 1;
    DebugMenuBase::addButton(a1, v140, "Fast forward 1 minute", 2, *(a1 + 720), 32, "Time");
    v141 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v141, 59, -1);
    *(v141 + 60) = 0;
    *(v141 + 64) = 1;
    DebugMenuBase::addButton(a1, v141, "Half Speed", 0, *(a1 + 720), 75, "Time");
    v142 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v142, 38, -1);
    *(v142 + 60) = 2;
    *(v142 + 64) = 1;
    DebugMenuBase::addButton(a1, v142, "Start Tutorial", 2, *(a1 + 720), 84, "Battle");
    v143 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v143, 75, -1);
    *(v143 + 60) = 2;
    *(v143 + 64) = 1;
    DebugMenuBase::addButton(a1, v143, "Start Training", 2, *(a1 + 720), 90, "Battle");
    v144 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v144, 42, -1);
    *(v144 + 60) = 0;
    *(v144 + 64) = 1;
    DebugMenuBase::addButton(a1, v144, "Reload shaders", 0, *(a1 + 720), 32, "Utils");
    v145 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v145, 12, -1);
    *(v145 + 60) = 0;
    *(v145 + 64) = 1;
    DebugMenuBase::addButton(a1, v145, "Sfx on/off", 0, *(a1 + 720), 32, "Utils");
    v146 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v146, 13, -1);
    *(v146 + 60) = 0;
    *(v146 + 64) = 1;
    v116 = *(a1 + 720);
    v117 = "Music on/off";
    v120 = 32;
    v121 = a1;
    v122 = v146;
    v119 = 0;
    v118 = "Utils";
  }
  DebugMenuBase::addButton(v121, v122, v117, v119, v116, v120, v118);
  v147 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v147, 32, -1);
  *(v147 + 60) = 1;
  *(v147 + 64) = 1;
  DebugMenuBase::addButton(a1, v147, "Charge Ulti", 1, *(a1 + 720), 85, "Battle");
  v148 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v148, 31, -1);
  *(v148 + 60) = 1;
  *(v148 + 64) = 1;
  DebugMenuBase::addButton(a1, v148, "AI on/off", 1, *(a1 + 720), 49, "Battle");
  v149 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v149, 40, -1);
  *(v149 + 60) = 1;
  *(v149 + 64) = 1;
  DebugMenuBase::addButton(a1, v149, "Damage self", 1, *(a1 + 720), 50, "Battle");
  v150 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v150, 89, -1);
  *(v150 + 60) = 1;
  *(v150 + 64) = 1;
  DebugMenuBase::addButton(a1, v150, "Push self", 1, *(a1 + 720), 66, "Battle");
  if ( (isNdaClub & 1) == 0 )
  {
    v151 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v151, 22, -1);
    *(v151 + 60) = 1;
    *(v151 + 64) = 1;
    DebugMenuBase::addButton(a1, v151, "Toggle zoom", 1, *(a1 + 720), 32, "Battle");
    v152 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v152, 29, -1);
    *(v152 + 60) = 1;
    *(v152 + 64) = 1;
    DebugMenuBase::addButton(a1, v152, "Toggle grid state", 1, *(a1 + 720), 71, "Battle");
    v153 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v153, 53, -1);
    *(v153 + 60) = 1;
    *(v153 + 64) = 1;
    DebugMenuBase::addButton(a1, v153, "Activate Ulti", 1, *(a1 + 720), 51, "Battle");
    v154 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v154, 35, -1);
    *(v154 + 60) = 1;
    *(v154 + 64) = 1;
    DebugMenuBase::addButton(a1, v154, "Win Match", 1, *(a1 + 720), 52, "Battle");
    v155 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v155, 36, -1);
    *(v155 + 60) = 1;
    *(v155 + 64) = 1;
    DebugMenuBase::addButton(a1, v155, "Lose Match", 1, *(a1 + 720), 53, "Battle");
    v156 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v156, 107, -1);
    *(v156 + 60) = 1;
    *(v156 + 64) = 1;
    DebugMenuBase::addButton(a1, v156, "Draw Match", 1, *(a1 + 720), 32, "Battle");
    v157 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v157, 86, -1);
    *(v157 + 60) = 1;
    *(v157 + 64) = 1;
    DebugMenuBase::addButton(a1, v157, "Reset Gadgets", 1, *(a1 + 720), 82, "Battle");
    v158 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v158, 109, -1);
    *(v158 + 60) = 1;
    *(v158 + 64) = 1;
    DebugMenuBase::addButton(a1, v158, "Skip 10s", 1, *(a1 + 720), 77, "Battle");
    v159 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v159, 67, -1);
    *(v159 + 60) = 1;
    *(v159 + 64) = 1;
    DebugMenuBase::addButton(a1, v159, "Enable Power-ups", 1, *(a1 + 720), 32, "Battle");
    v160 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v160, 68, -1);
    *(v160 + 60) = 1;
    *(v160 + 64) = 1;
    DebugMenuBase::addButton(a1, v160, "Enable Meteors", 1, *(a1 + 720), 32, "Battle");
    v161 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v161, 69, -1);
    *(v161 + 60) = 1;
    *(v161 + 64) = 1;
    DebugMenuBase::addButton(a1, v161, "Enable Boss", 1, *(a1 + 720), 32, "Battle");
    v162 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v162, 70, -1);
    *(v162 + 60) = 1;
    *(v162 + 64) = 1;
    DebugMenuBase::addButton(a1, v162, "Enable Vampires", 1, *(a1 + 720), 32, "Battle");
    v163 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v163, 71, -1);
    *(v163 + 60) = 1;
    *(v163 + 64) = 1;
    DebugMenuBase::addButton(a1, v163, "Enable Healing", 1, *(a1 + 720), 32, "Battle");
    v164 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v164, 79, -1);
    *(v164 + 60) = 1;
    *(v164 + 64) = 1;
    DebugMenuBase::addButton(a1, v164, "Enable Takedown Lightning", 1, *(a1 + 720), 32, "Battle");
    v165 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v165, 80, -1);
    *(v165 + 60) = 1;
    *(v165 + 64) = 1;
    DebugMenuBase::addButton(a1, v165, "Enable Takedown Rockets", 1, *(a1 + 720), 32, "Battle");
    v166 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v166, 85, -1);
    *(v166 + 60) = 1;
    *(v166 + 64) = 1;
    DebugMenuBase::addButton(a1, v166, "Enable Waves", 1, *(a1 + 720), 32, "Battle");
    v167 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v167, 104, -1);
    *(v167 + 60) = 1;
    *(v167 + 64) = 1;
    DebugMenuBase::addButton(a1, v167, "Enable Haunted Ball", 1, *(a1 + 720), 32, "Battle");
    v168 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v168, 41, -1);
    *(v168 + 60) = 1;
    *(v168 + 64) = 1;
    DebugMenuBase::addButton(a1, v168, "Show character state", 1, *(a1 + 720), 79, "Battle");
    v169 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v169, 97, -1);
    *(v169 + 60) = 1;
    *(v169 + 64) = 1;
    DebugMenuBase::addButton(a1, v169, "Show Connection Info", 1, *(a1 + 720), 32, "Battle");
  }
  v170 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v170, 54, 50);
  *(v170 + 60) = 2;
  *(v170 + 64) = 1;
  DebugMenuBase::addButton(a1, v170, "Add power", 2, *(a1 + 720), 32, "Account");
  v171 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v171, 25, 28);
  *(v171 + 60) = 2;
  *(v171 + 64) = 1;
  DebugMenuBase::addButton(a1, v171, "Add score", 2, *(a1 + 720), 83, "Account");
  v172 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v172, 26, -3);
  *(v172 + 60) = 2;
  *(v172 + 64) = 1;
  DebugMenuBase::addButton(a1, v172, "Decrease score", 2, *(a1 + 720), 32, "Account");
  v173 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v173, 33, 100);
  *(v173 + 60) = 2;
  *(v173 + 64) = 1;
  DebugMenuBase::addButton(a1, v173, "Add xp", 2, *(a1 + 720), 88, "Account");
  v174 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v174, 34, -100);
  *(v174 + 60) = 2;
  *(v174 + 64) = 1;
  DebugMenuBase::addButton(a1, v174, "Decrease xp", 2, *(a1 + 720), 32, "Account");
  v175 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v175, 81, 50);
  *(v175 + 60) = 2;
  *(v175 + 64) = 1;
  DebugMenuBase::addButton(a1, v175, "Add Brawl Pass points this season", 2, *(a1 + 720), 32, "Brawl Pass");
  v176 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v176, 90, 2);
  *(v176 + 60) = 2;
  *(v176 + 64) = 1;
  DebugMenuBase::addButton(a1, v176, "Add Brawl Pass points season 3", 2, *(a1 + 720), 32, "Brawl Pass");
  v177 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v177, 90, 1);
  *(v177 + 60) = 2;
  *(v177 + 64) = 1;
  DebugMenuBase::addButton(a1, v177, "Add Brawl Pass points season 2", 2, *(a1 + 720), 32, "Brawl Pass");
  v178 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v178, 91, 0);
  *(v178 + 60) = 2;
  *(v178 + 64) = 1;
  DebugMenuBase::addButton(a1, v178, "Add Brawl Pass points season 1", 2, *(a1 + 720), 32, "Brawl Pass");
  v179 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v179, 94, 0);
  *(v179 + 60) = 2;
  *(v179 + 64) = 1;
  DebugMenuBase::addButton(a1, v179, "Buy Brawl Pass season 1", 2, *(a1 + 720), 32, "Brawl Pass");
  v180 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v180, 94, 1);
  *(v180 + 60) = 2;
  *(v180 + 64) = 1;
  DebugMenuBase::addButton(a1, v180, "Buy Brawl Pass season 2", 2, *(a1 + 720), 32, "Brawl Pass");
  v181 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v181, 94, 2);
  *(v181 + 60) = 2;
  *(v181 + 64) = 1;
  DebugMenuBase::addButton(a1, v181, "Buy Brawl Pass season 3", 2, *(a1 + 720), 32, "Brawl Pass");
  v182 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v182, 98, 0);
  *(v182 + 60) = 2;
  *(v182 + 64) = 1;
  DebugMenuBase::addButton(a1, v182, "Clear All Quests", 2, *(a1 + 720), 32, "Brawl Pass");
  v183 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v183, 99, 0);
  *(v183 + 60) = 2;
  *(v183 + 64) = 1;
  DebugMenuBase::addButton(a1, v183, "Clear Hero Quests", 2, *(a1 + 720), 32, "Brawl Pass");
  v184 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v184, 100, 0);
  *(v184 + 60) = 2;
  *(v184 + 64) = 1;
  DebugMenuBase::addButton(a1, v184, "Clear GMV Quests", 2, *(a1 + 720), 32, "Brawl Pass");
  v185 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v185, 101, 0);
  *(v185 + 60) = 2;
  *(v185 + 64) = 1;
  DebugMenuBase::addButton(a1, v185, "Clear Social Quests", 2, *(a1 + 720), 32, "Brawl Pass");
  if ( (isNdaClub & 1) == 0 )
  {
    v186 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v186, 87, 1);
    *(v186 + 60) = 2;
    *(v186 + 64) = 1;
    DebugMenuBase::addButton(a1, v186, "Purchase IAP Offer", 2, *(a1 + 720), 32, "Gacha / IAP");
    v187 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v187, 111, -1);
    *(v187 + 60) = 2;
    *(v187 + 64) = 1;
    DebugMenuBase::addButton(a1, v187, "Revoke IAP gems to negative", 2, *(a1 + 720), 32, "Gacha / IAP");
  }
  v188 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v188, 83, 1);
  *(v188 + 60) = 2;
  *(v188 + 64) = 1;
  DebugMenuBase::addButton(a1, v188, "Add Pro League point", 2, *(a1 + 720), 32, "Challenge");
  v189 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v189, 84, 1);
  *(v189 + 60) = 2;
  *(v189 + 64) = 1;
  DebugMenuBase::addButton(a1, v189, "Add Championship Challenge Win", 2, *(a1 + 720), 32, "Challenge");
  v190 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v190, 95, 1);
  *(v190 + 60) = 2;
  *(v190 + 64) = 1;
  DebugMenuBase::addButton(a1, v190, "Add Championship Challenge Loss", 2, *(a1 + 720), 32, "Challenge");
  v191 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v191, 102, 1);
  *(v191 + 60) = 2;
  *(v191 + 64) = 1;
  DebugMenuBase::addButton(a1, v191, "Set CC/Esports Qualified", 2, *(a1 + 720), 32, "Challenge");
  v192 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v192, 103, 1);
  *(v192 + 60) = 2;
  *(v192 + 64) = 1;
  DebugMenuBase::addButton(a1, v192, "Remove CC/Esports Qualified", 2, *(a1 + 720), 32, "Challenge");
  v193 = ___Znwm(0x158u);
  v194 = v193;
  v311 = isNdaClub;
  if ( (isNdaClub & 1) == 0 )
  {
    DebugCommandButton::DebugCommandButton(v193, 76, -1);
    *(v194 + 60) = 2;
    *(v194 + 64) = 1;
    DebugMenuBase::addButton(a1, v194, "Cycle selfhelp/HS FAQs", 2, *(a1 + 720), 32, "Utils");
    v196 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v196, 46, -1);
    *(v196 + 60) = 2;
    *(v196 + 64) = 1;
    DebugMenuBase::addButton(a1, v196, "News - Swap page env", 2, *(a1 + 720), 32, "Utils");
    v197 = ___Znwm(0x150u);
    GameButton::GameButton(v197);
    *(a1 + 576) = DebugMenuBase::addButton(a1, v197, "News - input any URL", 2, v312, 32, "Utils");
    v198 = ___Znwm(0x150u);
    GameButton::GameButton(v198);
    *(a1 + 584) = DebugMenuBase::addButton(a1, v198, "News - input BASE URL", 2, v312, 32, "Utils");
    v199 = ___Znwm(0x150u);
    GameButton::GameButton(v199);
    *(a1 + 600) = DebugMenuBase::addButton(a1, v199, "Set debug country", 2, v312, 32, "Utils");
    v200 = ___Znwm(0x150u);
    GameButton::GameButton(v200);
    *(a1 + 592) = DebugMenuBase::addButton(a1, v200, "Load Replay", 2, v312, 32, "Utils");
    v201 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v201, 55, -1);
    *(v201 + 60) = 2;
    *(v201 + 64) = 1;
    DebugMenuBase::addButton(a1, v201, "Skip gacha anim on/off", 2, *(a1 + 720), 32, "Gacha / IAP");
    v202 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v202, 73, -1);
    *(v202 + 60) = 2;
    *(v202 + 64) = 1;
    DebugMenuBase::addButton(a1, v202, "Force all notifications", 2, *(a1 + 720), 32, "Notifications");
    v203 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v203, 88, -1);
    *(v203 + 60) = 2;
    *(v203 + 64) = 1;
    DebugMenuBase::addButton(a1, v203, "Force active notifications", 2, *(a1 + 720), 32, "Notifications");
    v204 = ___Znwm(0x150u);
    GameButton::GameButton(v204);
    *(a1 + 512) = DebugMenuBase::addButton(a1, v204, "Next localization", 2, v312, 76, "Utils");
    v205 = ___Znwm(0x150u);
    GameButton::GameButton(v205);
    *(a1 + 520) = DebugMenuBase::addButton(a1, v205, "Force China GFX Tweaks", 0, v312, 32, "PRC / China");
    v206 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v206, 44, -1);
    *(v206 + 60) = 1;
    *(v206 + 64) = 1;
    DebugMenuBase::addButton(a1, v206, "Force enemy effects", 1, *(a1 + 720), 76, "GFX");
    v207 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v207, 45, -1);
    *(v207 + 60) = 1;
    *(v207 + 64) = 1;
    DebugMenuBase::addButton(a1, v207, "Play random VO", 1, *(a1 + 720), 86, "GFX");
    v208 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v208, 47, -1);
    *(v208 + 60) = 1;
    *(v208 + 64) = 1;
    DebugMenuBase::addButton(a1, v208, "Hide HUD", 1, *(a1 + 720), 72, "GFX");
    v209 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v209, 49, -1);
    *(v209 + 60) = 1;
    *(v209 + 64) = 1;
    DebugMenuBase::addButton(a1, v209, "Immortality", 1, *(a1 + 720), 73, "Battle");
    v210 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v210, 50, -1);
    *(v210 + 60) = 1;
    *(v210 + 64) = 1;
    DebugMenuBase::addButton(a1, v210, "Next wave", 1, *(a1 + 720), 54, "Battle");
    v211 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v211, 52, -1);
    *(v211 + 60) = 0;
    *(v211 + 64) = 1;
    DebugMenuBase::addButton(a1, v211, "Swap drifting stick on/off", 0, *(a1 + 720), 32, "Battle");
    v212 = ___Znwm(0x158u);
    DebugCommandButton::DebugCommandButton(v212, 64, -1);
    *(v212 + 60) = 1;
    *(v212 + 64) = 1;
    v195 = a1 + 96;
    DebugMenuBase::addButton(a1, v212, "Follow Spectate", 1, *(a1 + 720), 32, "Battle");
    v213 = ___Znwm(0x150u);
    GameButton::GameButton(v213);
    *(a1 + 376) = DebugMenuBase::addButton(a1, v213, "Use Low End Res", 0, v312, 32, "GFX");
    v214 = ___Znwm(0x150u);
    GameButton::GameButton(v214);
    *(a1 + 360) = DebugMenuBase::addButton(a1, v214, "Test Content Update", 0, v312, 32, "Tests");
    v215 = ___Znwm(0x150u);
    GameButton::GameButton(v215);
    *(a1 + 368) = DebugMenuBase::addButton(a1, v215, "Test Deferred Download", 0, v312, 32, "Tests");
    v216 = ___Znwm(0x150u);
    GameButton::GameButton(v216);
    *(a1 + 384) = DebugMenuBase::addButton(a1, v216, "Fake Maintenance mode", 0, v312, 32, "Tests");
    v217 = ___Znwm(0x150u);
    GameButton::GameButton(v217);
    *(a1 + 392) = DebugMenuBase::addButton(a1, v217, "Fake Short Maintenance (30s)", 0, v312, 32, "Tests");
    v218 = ___Znwm(0x150u);
    GameButton::GameButton(v218);
    *(a1 + 400) = DebugMenuBase::addButton(a1, v218, "Fake 2-tab Maintenance", 0, v312, 32, "Tests");
    v219 = ___Znwm(0x150u);
    GameButton::GameButton(v219);
    *(a1 + 408) = DebugMenuBase::addButton(a1, v219, "Fake 3-tab Maintenance", 0, v312, 32, "Tests");
    v220 = ___Znwm(0x150u);
    GameButton::GameButton(v220);
    *(a1 + 416) = DebugMenuBase::addButton(a1, v220, "Fake news+esports Maintenance", 0, v312, 32, "Tests");
    v221 = ___Znwm(0x150u);
    GameButton::GameButton(v221);
    *(a1 + 424) = DebugMenuBase::addButton(a1, v221, "Do Latency Tests", 2, v312, 32, "Tests");
    v222 = ___Znwm(0x150u);
    GameButton::GameButton(v222);
    *(a1 + 432) = DebugMenuBase::addButton(a1, v222, "Request Latency Test Status", 2, v312, 32, "Tests");
    v223 = ___Znwm(0x150u);
    GameButton::GameButton(v223);
    *(a1 + 440) = DebugMenuBase::addButton(a1, v223, "Do Extended Latency Test", 2, v312, 32, "Tests");
    v224 = ___Znwm(0x150u);
    GameButton::GameButton(v224);
    *(a1 + 296) = DebugMenuBase::addButton(a1, v224, "Next Camera Mode", 1, v312, 32, "GFX");
    v225 = ___Znwm(0x150u);
    GameButton::GameButton(v225);
    *(a1 + 304) = DebugMenuBase::addButton(a1, v225, "Brawl TV", 0, v312, 32, "Tests");
    if ( (LogicVersion::isChinaVersion() & 1) == 0 )
      goto LABEL_134;
    v226 = 0;
    while ( 1 )
    {
      v228 = ___Znwm(0x150u);
      GameButton::GameButton(v228);
      String::format(&v318, "AA Dialog %d", v310);
      v229 = (SHIDWORD(v318) >= 8 ? v319 : &v319);
      v230 = DebugMenuBase::addButton(a1, v228, v229, 0, v195, 32, "PRC / China");
      String::~String(&v318);
      v231 = *(a1 + 668);
      if ( v231 == *(a1 + 664) )
      {
        v232 = 2 * v231 ? 2 * v231 : 5;
        if ( v231 < v232 )
          break;
      }
LABEL_105:
      v227 = *(a1 + 656);
      ++v226;
      *(a1 + 668) = v231 + 1;
      *(v227 + 8LL * v231) = v230;
      if ( v226 == 9 )
      {
        if ( (g_androidAppStore - 41) < 0x1F || g_androidAppStore == 37 )
        {
          v250 = ___Znwm(0x150u);
          GameButton::GameButton(v250);
          *(a1 + 704) = DebugMenuBase::addButton(a1, v250, "Open Yoozoo Update URL", 0, v195, 32, "PRC / China");
        }
        if ( TencentManager::getInstance() )
        {
          Instance = TencentManager::getInstance();
          if ( (TencentManager::isFeatureEnabled(Instance) & 1) != 0 )
          {
            v252 = ___Znwm(0x150u);
            GameButton::GameButton(v252);
            *(a1 + 712) = DebugMenuBase::addButton(a1, v252, "Reset Tencent Guest Id", 0, v195, 32, "PRC / China");
          }
        }
LABEL_134:
        v253 = 0;
        while ( 2 )
        {
          v255 = ___Znwm(0x150u);
          GameButton::GameButton(v255);
          String::format(&v316, "Device Link Screen %d", v310);
          if ( SHIDWORD(v316) >= 8 )
            v256 = v317;
          else
            v256 = &v317;
          v257 = DebugMenuBase::addButton(a1, v255, v256, 2, v195, 32, "PRC / China");
          String::~String(&v316);
          v258 = *(a1 + 684);
          if ( v258 == *(a1 + 680) )
          {
            v259 = 2 * v258 ? 2 * v258 : 5;
            if ( v258 < v259 )
            {
              if ( v259 >> 61 )
                v260 = -1;
              else
                v260 = 8LL * v259;
              v261 = ___Znam(v260);
              v262 = *(a1 + 672);
              v263 = (v258 - 1);
              v264 = v261;
              if ( v258 >= 1 )
              {
                v265 = v263 + 1;
                if ( (v263 + 1) < 4 )
                {
                  v266 = v258;
                  v267 = v261;
                  goto LABEL_156;
                }
                v268 = v263;
                if ( v261 < &v262[v268 + 1] )
                {
                  v34 = v261 + v268 * 8 + 8 > v262;
                  v266 = v258;
                  v267 = v261;
                  if ( v34 )
                    goto LABEL_173;
                }
                v269 = v265 & 0x1FFFFFFFCLL;
                v270 = (v261 + 16);
                v266 = v258 - (v265 & 0xFFFFFFFC);
                v271 = &v262[v269];
                v267 = (v261 + v269 * 8);
                v272 = (v262 + 2);
                v273 = v265 & 0x1FFFFFFFCLL;
                do
                {
                  v274 = *(v272 - 1);
                  v275 = *v272;
                  v273 -= 4;
                  v272 += 2;
                  *(v270 - 1) = v274;
                  *v270 = v275;
                  v270 += 2;
                }
                while ( v273 );
                v262 = v271;
                if ( v265 != (v265 & 0x1FFFFFFFCLL) )
                {
LABEL_173:
                  do
                  {
LABEL_156:
                    v276 = *v262++;
                    --v266;
                    *v267++ = v276;
                  }
                  while ( v266 > 0 );
                }
                v262 = *(a1 + 672);
              }
              if ( v262 )
              {
                ___ZdaPv(v262);
                v258 = *(a1 + 684);
              }
              *(a1 + 672) = v264;
              v195 = a1 + 96;
              *(a1 + 680) = v259;
            }
          }
          v254 = *(a1 + 672);
          ++v253;
          *(a1 + 684) = v258 + 1;
          *(v254 + 8LL * v258) = v257;
          if ( v253 == 11 )
            goto LABEL_160;
          continue;
        }
      }
    }
    if ( v232 >> 61 )
      v233 = -1;
    else
      v233 = 8LL * v232;
    v234 = ___Znam(v233);
    v235 = *(a1 + 656);
    v236 = (v231 - 1);
    v237 = v234;
    if ( v231 < 1 )
    {
LABEL_127:
      if ( v235 )
      {
        ___ZdaPv(v235);
        v231 = *(a1 + 668);
      }
      *(a1 + 656) = v237;
      v195 = a1 + 96;
      *(a1 + 664) = v232;
      goto LABEL_105;
    }
    v238 = v236 + 1;
    if ( (v236 + 1) >= 4 )
    {
      v241 = v236;
      if ( v234 >= &v235[v241 + 1] || (v34 = v234 + v241 * 8 + 8 > v235, v239 = v231, v240 = v234, !v34) )
      {
        v242 = v238 & 0x1FFFFFFFCLL;
        v243 = (v234 + 16);
        v239 = v231 - (v238 & 0xFFFFFFFC);
        v244 = &v235[v242];
        v240 = (v234 + v242 * 8);
        v245 = (v235 + 2);
        v246 = v238 & 0x1FFFFFFFCLL;
        do
        {
          v247 = *(v245 - 1);
          v248 = *v245;
          v246 -= 4;
          v245 += 2;
          *(v243 - 1) = v247;
          *v243 = v248;
          v243 += 2;
        }
        while ( v246 );
        v235 = v244;
        if ( v238 == (v238 & 0x1FFFFFFFCLL) )
          goto LABEL_126;
      }
    }
    else
    {
      v239 = v231;
      v240 = v234;
    }
    do
    {
      v249 = *v235++;
      --v239;
      *v240++ = v249;
    }
    while ( v239 > 0 );
LABEL_126:
    v235 = *(a1 + 656);
    goto LABEL_127;
  }
  DebugCommandButton::DebugCommandButton(v193, 51, 0);
  *(v194 + 60) = 2;
  *(v194 + 64) = 1;
  DebugMenuBase::addButton(a1, v194, "Gatcha HERO", 2, *(a1 + 720), 49, "Gacha / IAP");
  v195 = a1 + 96;
LABEL_160:
  v277 = ___Znwm(0x150u);
  GameButton::GameButton(v277);
  *(a1 + 312) = DebugMenuBase::addButton(a1, v277, "Hide/Show debug items", 0, v195, 32, "GFX");
  v278 = ___Znwm(0x150u);
  GameButton::GameButton(v278);
  *(a1 + 328) = DebugMenuBase::addButton(a1, v278, "Clear Full Keychain", 0, v195, 32, "Account");
  v279 = ___Znwm(0x150u);
  GameButton::GameButton(v279);
  *(a1 + 608) = DebugMenuBase::addButton(a1, v279, "Next Theme", 2, v195, 78, "GFX");
  v280 = ___Znwm(0x150u);
  GameButton::GameButton(v280);
  *(a1 + 616) = DebugMenuBase::addButton(a1, v280, "Prev Theme", 2, v195, 32, "GFX");
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    v281 = ___Znwm(0x150u);
    GameButton::GameButton(v281);
    *(a1 + 624) = DebugMenuBase::addButton(a1, v281, "Open Share Dialog", 0, v195, 32, "Utils");
  }
  if ( (v311 & 1) == 0 )
  {
    v282 = ___Znwm(0x150u);
    GameButton::GameButton(v282);
    *(a1 + 632) = DebugMenuBase::addButton(a1, v282, "Crash Null Pointer", 0, v195, 32, "Tests");
    v283 = ___Znwm(0x150u);
    GameButton::GameButton(v283);
    *(a1 + 640) = DebugMenuBase::addButton(a1, v283, "Crash Assert", 0, v195, 32, "Tests");
  }
  v284 = ___Znwm(0x150u);
  GameButton::GameButton(v284);
  *(a1 + 344) = DebugMenuBase::addButton(a1, v284, "Start MenuTest", 0, v195, 32, "Tests");
  v285 = ___Znwm(0x150u);
  GameButton::GameButton(v285);
  *(a1 + 448) = DebugMenuBase::addButton(a1, v285, "Trigger app review", 2, v195, 32, "Tests");
  v286 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v286, 108, 180);
  *(v286 + 60) = 2;
  *(v286 + 64) = 1;
  DebugMenuBase::addButton(a1, v286, "Ranked MM Cooldown", 2, *(a1 + 720), 32, "Ranked");
  v287 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v287, 105, 1);
  *(v287 + 60) = 2;
  *(v287 + 64) = 1;
  DebugMenuBase::addButton(a1, v287, "Ranked Solo ELO +1", 2, *(a1 + 720), 32, "Ranked");
  v288 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v288, 105, 10);
  *(v288 + 60) = 2;
  *(v288 + 64) = 1;
  DebugMenuBase::addButton(a1, v288, "Ranked Solo ELO +10", 2, *(a1 + 720), 32, "Ranked");
  v289 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v289, 105, 100);
  *(v289 + 60) = 2;
  *(v289 + 64) = 1;
  DebugMenuBase::addButton(a1, v289, "Ranked Solo ELO +100", 2, *(a1 + 720), 32, "Ranked");
  v290 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v290, 105, -100);
  *(v290 + 60) = 2;
  *(v290 + 64) = 1;
  DebugMenuBase::addButton(a1, v290, "Ranked Solo ELO -100", 2, *(a1 + 720), 32, "Ranked");
  v291 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v291, 106, 100);
  *(v291 + 60) = 2;
  *(v291 + 64) = 1;
  DebugMenuBase::addButton(a1, v291, "Ranked Team ELO +100", 2, *(a1 + 720), 32, "Ranked");
  v292 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v292, 106, -100);
  *(v292 + 60) = 2;
  *(v292 + 64) = 1;
  DebugMenuBase::addButton(a1, v292, "Ranked Team ELO -100", 2, *(a1 + 720), 32, "Ranked");
  v293 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v293, 110, 0);
  *(v293 + 60) = 2;
  *(v293 + 64) = 1;
  DebugMenuBase::addButton(a1, v293, "Show Ranked Penalty Points", 2, *(a1 + 720), 32, "Ranked");
  v294 = ___Znwm(0x158u);
  DebugCommandButton::DebugCommandButton(v294, 112, 0);
  *(v294 + 60) = 2;
  *(v294 + 64) = 1;
  DebugMenuBase::addButton(a1, v294, "Clear All Cooldowns", 2, *(a1 + 720), 32, "Ranked");
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 104), "filter_input");
  TextField::fetchFont(TextFieldByName);
  v296 = MovieClip::getTextFieldByName(*(a1 + 104), "search_help");
  *(a1 + 744) = v296;
  String::String(v315, "type here to search");
  TextField::setText(v296, v315);
  String::~String(v315);
  v297 = ___Znwm(0xB0u);
  ScrollingInputField::ScrollingInputField(v297, TextFieldByName);
  *(a1 + 728) = v297;
  TextInput::setMaxTextLength(v297, 0x20u);
  v298 = *(a1 + 728);
  String::String(v314, &str_155_44838203_a45f_46c9_9ec2_b0f70bb8a77f_358);
  (*(*v298 + 16LL))(v298, v314);
  String::~String(v314);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 104), "debug_menu_input_button");
  if ( MovieClipByName )
  {
    v300 = MovieClipByName;
    *(MovieClipByName + 8) = 1;
    v301 = ___Znwm(0x150u);
    GameButton::GameButton(v301);
    *(a1 + 736) = v301;
    CustomButton::setButtonListener(v301, v195);
    (*(**(a1 + 736) + 296LL))(*(a1 + 736), v300, 0);
    Sprite::addChild(*(a1 + 104), *(a1 + 736));
  }
  v302 = MovieClip::getMovieClipByName(*(a1 + 104), "clear_button");
  if ( v302 )
  {
    v303 = v302;
    *(v302 + 8) = 1;
    v304 = ___Znwm(0x150u);
    GameButton::GameButton(v304);
    *(a1 + 752) = v304;
    CustomButton::setButtonListener(v304, v195);
    (*(**(a1 + 752) + 296LL))(*(a1 + 752), v303, 0);
    Sprite::addChild(*(a1 + 104), *(a1 + 752));
    v305 = MovieClip::getTextFieldByName(*(*(a1 + 752) + 96LL), "text");
    String::String(v313, "clear");
    TextField::setText(v305, v313);
    String::~String(v313);
  }
  Sprite::addChild(*(a1 + 104), *(*(a1 + 728) + 160LL));
  Sprite::addChild(*(a1 + 104), *(a1 + 744));
  result = DebugMenuBase::setAllCategoriesFiltered(a1, 1);
  *(a1 + 764) = -1;
  return result;
}
// 6F05F8: variable 'v307' is possibly undefined
// 6F077C: variable 'v308' is possibly undefined
// 6F08F4: variable 'v309' is possibly undefined
// 6F2BDC: variable 'v310' is possibly undefined
// 6F308C: variable 'v311' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D28640: using guessed type __int64 (__fastcall *off_D28640)(RecentButtonTargetHandler *__hidden this);
// D29940: using guessed type void (__fastcall *off_D29940[2])(RecentButton *__hidden this);
// D493F8: using guessed type void (__fastcall *off_D493F8[2])(DebugMenu *__hidden this);
// D49580: using guessed type __int64 (__fastcall *off_D49580)(DebugMenuBase *__hidden this);
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000763C70) ----------------------------------------------------
void __fastcall DebugMenu::~DebugMenu(void *a1)
{
  DebugMenu::~DebugMenu(a1);
  ___ZdlPv(a1);
}

//----- (00000000007C31A0) ----------------------------------------------------
// Alternative name is '_ZN9DebugMenuD1Ev'
double __fastcall DebugMenu::~DebugMenu(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0

  v2 = *(a1 + 728);
  *a1 = off_D493F8;
  *(a1 + 96) = &off_D49580;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 736);
  *(a1 + 728) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 752);
  *(a1 + 736) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 720);
  *(a1 + 752) = 0;
  if ( v5 )
    (*(*v5 + 24LL))(v5);
  *(a1 + 668) = 0;
  *(a1 + 684) = 0;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 312) = 0u;
  *(a1 + 328) = 0;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 480) = 0u;
  *(a1 + 496) = 0;
  *(a1 + 512) = 0u;
  *(a1 + 536) = 0u;
  *(a1 + 552) = 0u;
  *(a1 + 568) = 0u;
  *(a1 + 584) = 0u;
  *(a1 + 600) = 0u;
  *(a1 + 616) = 0u;
  *(a1 + 632) = 0u;
  *(a1 + 648) = 0;
  *(a1 + 748) = 0u;
  *(a1 + 732) = 0u;
  *(a1 + 716) = 0u;
  *(a1 + 700) = 0u;
  v6 = *(a1 + 688);
  *(a1 + 764) = -1;
  *(a1 + 768) = 0;
  if ( v6 )
    ___ZdaPv(v6);
  *(a1 + 688) = 0;
  *(a1 + 696) = 0;
  v7 = *(a1 + 672);
  if ( v7 )
    ___ZdaPv(v7);
  *(a1 + 672) = 0;
  *(a1 + 680) = 0;
  v8 = *(a1 + 656);
  if ( v8 )
    ___ZdaPv(v8);
  *(a1 + 656) = 0;
  *(a1 + 664) = 0;
  return DebugMenuBase::~DebugMenuBase(a1);
}
// D493F8: using guessed type void (__fastcall *off_D493F8[2])(DebugMenu *__hidden this);
// D49580: using guessed type __int64 (__fastcall *off_D49580)(DebugMenuBase *__hidden this);

//----- (0000000000860DAC) ----------------------------------------------------
_QWORD *__fastcall DebugMenu::setVisible(__int64 a1, char a2)
{
  _QWORD *result; // x0

  result = DebugMenuBase::setVisible(a1, a2 & 1);
  if ( (a2 & 1) == 0 )
    result = (*(**(a1 + 728) + 56LL))(*(a1 + 728), 0);
  if ( *(a1 + 768) )
    *(a1 + 768) = 256;
  return result;
}

//----- (00000000008FE990) ----------------------------------------------------
__int64 __fastcall DebugMenu::addDebugButton(_QWORD *a1, __int64 a2, char *a3, char a4, int a5, char *a6)
{
  *(a2 + 60) = a5;
  *(a2 + 64) = 1;
  return DebugMenuBase::addButton(a1, a2, a3, a5, a1[90], a4, a6);
}

//----- (00000000009B404C) ----------------------------------------------------
__int64 DebugMenu::getMenuType()
{
  return 0;
}
