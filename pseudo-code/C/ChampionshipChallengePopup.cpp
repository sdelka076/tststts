//
// Group: ChampionshipChallengePopup
// Total functions: 52
//

//----- (0000000000197AD4) ----------------------------------------------------
__int64 __fastcall ChampionshipChallengePopup::getStartWins(int a1)
{
  __int64 ConfData; // x0
  __int64 v3; // x20
  __int64 v4; // x22
  unsigned int v5; // w21
  int *v6; // x23
  __int64 v7; // x0
  __int64 ActiveEventForSlot; // x0
  int v9; // w8

  ConfData = ChampionshipChallengePopup::getConfData();
  if ( *(ConfData + 20) >= 1 )
  {
    v3 = ConfData;
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(*(v3 + 8) + 8 * v4);
      v7 = ChampionshipChallengePopup::getConfData();
      ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v7, *v6);
      if ( ActiveEventForSlot )
      {
        v9 = *(ActiveEventForSlot + 4);
        if ( (v9 - 20) <= 4 )
        {
          if ( v9 == a1 )
            return v5;
          v5 += *(ActiveEventForSlot + 56);
        }
      }
      if ( ++v4 >= *(v3 + 20) )
        return v5;
    }
  }
  return 0;
}

//----- (00000000001A8D5C) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getLostLives()
{
  __int64 ConfData; // x0
  __int64 result; // x0

  ConfData = ChampionshipChallengePopup::getConfData();
  result = LogicConfData::getActiveEventForSlot(ConfData, 20);
  if ( result )
    return *(result + 52);
  return result;
}

//----- (00000000001B2214) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getMaxLives()
{
  __int64 ConfData; // x0

  ConfData = ChampionshipChallengePopup::getConfData();
  return LogicConfData::getIntValue(ConfData, 28);
}

//----- (00000000001C4DB0) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getMaxWins()
{
  __int64 ConfData; // x0
  __int64 v1; // x19
  __int64 v2; // x21
  unsigned int v3; // w20
  int *v4; // x22
  __int64 v5; // x0
  __int64 ActiveEventForSlot; // x0

  ConfData = ChampionshipChallengePopup::getConfData();
  if ( *(ConfData + 20) < 1 )
  {
    return 0;
  }
  else
  {
    v1 = ConfData;
    v2 = 0;
    v3 = 0;
    do
    {
      v4 = *(*(v1 + 8) + 8 * v2);
      v5 = ChampionshipChallengePopup::getConfData();
      ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v5, *v4);
      if ( ActiveEventForSlot && (*(ActiveEventForSlot + 4) - 20) <= 4 )
        v3 += *(ActiveEventForSlot + 56);
      ++v2;
    }
    while ( v2 < *(v1 + 20) );
  }
  return v3;
}

//----- (0000000000255064) ----------------------------------------------------
void ChampionshipChallengePopup::displayBuyLivesPopup()
{
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 Instance; // x19
  __int64 v7; // x20

  ConfData = ChampionshipChallengePopup::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
  if ( LogicDataTables::getChallengeByType(*(ActiveEventForSlot + 92)) )
  {
    v2 = ChampionshipChallengePopup::getConfData();
    v3 = LogicConfData::getActiveEventForSlot(v2, 20);
    if ( v3 )
    {
      v4 = v3;
      v5 = ChampionshipChallengePopup::getConfData();
      if ( LogicConfData::getChallengeLivesPurchasesRemaining(v5, v4) )
      {
        Instance = GUI::getInstance();
        v7 = ___Znwm(0x180u);
        BuyChallengeLivesPopup::BuyChallengeLivesPopup(v7);
        GUI::showPopup(Instance, v7, 1, 0, 1);
      }
    }
  }
}

//----- (0000000000279D54) ----------------------------------------------------
__int64 ChampionshipChallengePopup::hasBoughtLives()
{
  __int64 ConfData; // x0
  __int64 result; // x0

  ConfData = ChampionshipChallengePopup::getConfData();
  result = LogicConfData::getActiveEventForSlot(ConfData, 20);
  if ( result )
    return *(result + 60) > 0;
  return result;
}

//----- (00000000002A7CD8) ----------------------------------------------------
void __usercall ChampionshipChallengePopup::getStageName(int a1@<W0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  __int64 ChallengeByType; // x21
  int *v6; // x22
  void *StageTID; // x23
  void *String; // x0
  int *LocalizedText; // x0
  void *v10; // x0
  void *v11; // x0
  int v12; // [xsp+0h] [xbp-90h]
  _QWORD v13[2]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v15[2]; // [xsp+28h] [xbp-68h] BYREF
  _QWORD v16[2]; // [xsp+38h] [xbp-58h] BYREF
  _DWORD v17[4]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v18; // [xsp+58h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ChallengeByType = LogicDataTables::getChallengeByType(a1);
  String::String(v17, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3675);
  v6 = *(a2 + 104);
  if ( v6 )
  {
    StageTID = LogicChallengeData::getStageTID(ChallengeByType);
    String::format(v15, "_%i", v12);
    operator+(StageTID, v15, v16);
    String = StringTable::getString(v16);
    LocalizedText = ChronosResourceManager::getLocalizedText(v6, String);
    String::operator=(v17, LocalizedText);
    String::~String(v16);
    String::~String(v15);
  }
  if ( !v17[0] || String::startsWith(v17, "TID_") )
  {
    v10 = LogicChallengeData::getStageTID(ChallengeByType);
    v11 = StringTable::getString(v10);
    String::operator=(v17, v11);
  }
  String::String(v14, "<LEVEL>");
  String::format(v13, "%i", v12);
  String::replace(v17, v14, v13, a3);
  String::~String(v13);
  String::~String(v14);
  String::~String(v17);
}
// 2A7D48: variable 'v12' is possibly undefined

//----- (00000000002C5E54) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getPopupType()
{
  return 85;
}

//----- (000000000032896C) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getHome()
{
  __int64 Instance; // x0

  if ( !HomeMode::getInstance() || !*(HomeMode::getInstance() + 48) )
    return 0;
  Instance = HomeMode::getInstance();
  return LogicHomeMode::getHome(*(Instance + 48));
}

//----- (0000000000356428) ----------------------------------------------------
// Alternative name is '_ZN26ChampionshipChallengePopupC1Ev'
__int64 __fastcall ChampionshipChallengePopup::ChampionshipChallengePopup(_QWORD *a1)
{
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  int v4; // w8
  _DWORD *Instance; // x0
  __int64 v6; // x21
  __int64 MovieClip; // x22
  _QWORD *v8; // x21
  __int64 v9; // x21
  __int64 v10; // x0
  float v11; // s1
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 ChallengeByType; // x22
  void *NameFromEvent; // x0
  __int64 v16; // x0
  __int64 MovieClipByName; // x0
  void *v18; // x21
  void *HeaderFrame; // x0
  void *FileName; // x0
  __int64 SupercellSWF; // x0
  void *v22; // x0
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x22
  float v27; // s8
  float v28; // s1
  float v29; // s10
  long double Width; // q0
  __int64 v31; // x0
  __int64 v32; // x22
  float v33; // s8
  float v34; // s1
  float v35; // s10
  long double v36; // q0
  __int64 v37; // x21
  float v38; // s1
  __int64 v39; // x0
  __int64 v40; // x21
  __int64 v41; // x0
  char *v42; // x1
  __int64 v43; // x21
  __int64 v44; // x0
  char *v45; // x1
  __int64 v46; // x0
  __int64 TextFieldByName; // x20
  void *String; // x0
  __int64 v49; // x0
  __int64 HomeScreen; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x19
  __int64 v58; // x0
  __int64 v59; // x2
  __int64 v60; // x3
  __int64 v61; // x4
  __int64 v62; // x5
  __int64 v63; // x6
  __int64 v64; // x7
  __int64 v65; // x0
  int v66; // w1
  __int64 result; // x0
  __int64 v68; // x19
  __int64 v69; // x20
  __int64 v70; // x0
  int v71; // w1
  __int64 v72; // x19
  int v73; // [xsp+0h] [xbp-110h]
  __int64 v74; // [xsp+8h] [xbp-108h] BYREF
  int v75; // [xsp+10h] [xbp-100h]
  int v76[4]; // [xsp+18h] [xbp-F8h] BYREF
  pthread_mutex_t *v77; // [xsp+28h] [xbp-E8h] BYREF
  __int16 v78; // [xsp+30h] [xbp-E0h]
  __int64 v79[2]; // [xsp+38h] [xbp-D8h] BYREF
  __int64 v80; // [xsp+48h] [xbp-C8h] BYREF
  int v81; // [xsp+50h] [xbp-C0h]
  int v82[4]; // [xsp+58h] [xbp-B8h] BYREF
  int v83[4]; // [xsp+68h] [xbp-A8h] BYREF
  int v84; // [xsp+78h] [xbp-98h] BYREF
  __int64 v85; // [xsp+80h] [xbp-90h]
  int v86; // [xsp+88h] [xbp-88h] BYREF
  __int64 v87; // [xsp+90h] [xbp-80h]
  int v88; // [xsp+98h] [xbp-78h] BYREF
  __int64 v89; // [xsp+A0h] [xbp-70h]
  int v90[4]; // [xsp+A8h] [xbp-68h] BYREF
  __int64 v91; // [xsp+B8h] [xbp-58h]
  __int64 v92; // [xsp+C0h] [xbp-50h]
  __int64 v93; // [xsp+C8h] [xbp-48h]
  int v94; // [xsp+D0h] [xbp-40h]
  __int64 v95; // [xsp+D8h] [xbp-38h]
  __int64 v96; // [xsp+E0h] [xbp-30h]
  int v97; // [xsp+E8h] [xbp-28h]
  __int64 v98; // [xsp+F0h] [xbp-20h]

  v91 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v90, "championship_challenge_popup");
  String::String(&v88, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3675);
  String::String(&v86, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3675);
  String::String(&v84, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3675);
  GenericPopup::GenericPopup(a1, v90, 1, 0, &v88, &v86, &v84);
  String::~String(&v84);
  String::~String(&v86);
  String::~String(&v88);
  String::~String(v90);
  *a1 = off_D63888;
  a1[12] = &off_D63AF8;
  *(a1 + 23) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 393) = 0u;
  *(a1 + 26) = 0u;
  *(a1 + 27) = 0u;
  *(a1 + 112) = 0;
  ConfData = ChampionshipChallengePopup::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
  if ( ActiveEventForSlot )
    v4 = *(ActiveEventForSlot + 60);
  else
    v4 = 0;
  *(a1 + 112) = v4;
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    GUI::removeAllDataGained(Instance);
  }
  (*(*a1 + 584LL))(a1);
  v6 = ___Znwm(0x58u);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v83, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3675);
  String::String(v82, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3675);
  String::String(&v80, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3675);
  ListContainer::ListContainer(v6, MovieClip, 2, 1, 2, v83, v82, &v80);
  a1[52] = v6;
  String::~String(&v80);
  String::~String(v82);
  String::~String(v83);
  v8 = ___Znwm(0x10u);
  ResourceReference::ResourceReference(v8);
  a1[49] = v8;
  v9 = ResourceReferenceManager::sm_pInstance;
  String::String(v79, "sc/events.sc");
  ResourceReferenceManager::getResourceRef(v9, v79, a1[49], 0);
  String::~String(v79);
  v10 = GUIContainer::getMovieClip(a1);
  v11 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v11 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    v10,
    (((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v11) - *(Stage::sm_pInstance + 488)) * 0.5);
  v12 = ChampionshipChallengePopup::getConfData();
  v13 = LogicConfData::getActiveEventForSlot(v12, 20);
  ChallengeByType = LogicDataTables::getChallengeByType(*(v13 + 92));
  NameFromEvent = ChampionshipChallengePopup::getNameFromEvent(ChallengeByType);
  StringTable::stripLineBreaks(NameFromEvent, &v77);
  GenericPopup::setTitle(a1, &v77);
  String::~String(&v77);
  v16 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v16, "bgr_header");
  if ( MovieClipByName )
  {
    v18 = MovieClipByName;
    HeaderFrame = LogicChallengeData::getHeaderFrame(ChallengeByType);
    MovieClip::gotoAndStop(v18, HeaderFrame);
    FileName = LogicChallengeData::getFileName(ChallengeByType);
    SupercellSWF = ResourceManager::getSupercellSWF(FileName, "event_header");
    if ( SupercellSWF && (SupercellSWF::hasExportName(SupercellSWF, "event_header") & 1) != 0 )
    {
      v22 = LogicChallengeData::getFileName(ChallengeByType);
      v23 = ResourceManager::getMovieClip(v22, "event_header");
      v24 = GUIContainer::getMovieClip(a1);
      MovieClip::changeTimelineChild(v24, v18, v23);
      MovieClip::~MovieClip(v18);
      ___ZdlPv(v18);
      v18 = v23;
    }
    v25 = MovieClip::getMovieClipByName(v18, "header_piece_right_1");
    if ( v25 )
    {
      v26 = v25;
      v27 = DisplayObject::getX(v25);
      v28 = 0.1;
      if ( *(Stage::sm_pInstance + 324) != 0.0 )
        v28 = *(Stage::sm_pInstance + 324);
      v29 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v28));
      Width = DisplayObject::getWidth(v18);
      DisplayObject::setX(v26, v27 + ((v29 - *&Width) * 0.5));
    }
    v31 = MovieClip::getMovieClipByName(v18, "header_piece_right_2");
    if ( v31 )
    {
      v32 = v31;
      v33 = DisplayObject::getX(v31);
      v34 = 0.1;
      if ( *(Stage::sm_pInstance + 324) != 0.0 )
        v34 = *(Stage::sm_pInstance + 324);
      v35 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v34));
      v36 = DisplayObject::getWidth(v18);
      DisplayObject::setX(v32, v33 + ((v35 - *&v36) * 0.5));
    }
  }
  v37 = ___Znwm(0xB8u);
  String::String(v76, "sc/ui.sc");
  String::String(&v74, "championship_challenge_top_left");
  DropGUIContainer::DropGUIContainer(v37, v76, &v74);
  a1[53] = v37;
  String::~String(&v74);
  String::~String(v76);
  v38 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v38 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    a1[53],
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v38)) * -0.5);
  v39 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v39, a1[53]);
  v40 = GUIContainer::getMovieClip(a1[53]);
  v41 = ChampionshipChallengePopup::getConfData();
  if ( LogicConfData::getIntValue(v41, 28) == 3 )
    v42 = "3_lives";
  else
    v42 = "4_lives";
  MovieClip::gotoAndStop(v40, v42);
  v43 = a1[53];
  v44 = ChampionshipChallengePopup::getConfData();
  if ( LogicConfData::getIntValue(v44, 28) == 3 )
    v45 = "life_container_3";
  else
    v45 = "life_container_4";
  v46 = DropGUIContainer::addGameButton(v43, v45, 1);
  a1[47] = v46;
  CustomButton::setButtonListener(v46, (a1 + 12));
  TextFieldByName = MovieClip::getTextFieldByName(*(a1[47] + 96LL), "life_txt");
  String = StringTable::getString("TID_CC_POPUP_LOSSES");
  TextField::setText(TextFieldByName, String);
  v49 = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(v49);
  HomeScreen::displayLoadingIcon(HomeScreen);
  v51 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v51, "event_ph") + 8) = 0;
  v52 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v52, "qualify") + 8) = 0;
  v53 = GUIContainer::getMovieClip(a1[53]);
  v54 = MovieClip::getMovieClipByName(v53, "buy_lives");
  v55 = MovieClip::getMovieClipByName(v54, "extra_attempts_bg_anim");
  if ( v55 )
    *(v55 + 8) = 0;
  ChampionshipChallengePopup::checkChronosAssets(a1);
  ChampionshipChallengePopup::createEvents(a1);
  ChampionshipChallengePopup::refreshLives(a1, 0);
  v56 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v56, "panel_life", 0);
  v57 = MessageManager::sm_pInstance;
  v58 = ChampionshipChallengePopup::getConfData();
  if ( *(LogicConfData::getActiveEventForSlot(v58, 20) + 92) )
  {
    v65 = ChampionshipChallengePopup::getConfData();
    if ( *(LogicConfData::getActiveEventForSlot(v65, 20) + 92) == 1 )
      v66 = 5;
    else
      v66 = 6;
  }
  else
  {
    v66 = 4;
  }
  MessageManager::requestSeasonRewards(
    v57,
    v66,
    v59,
    v60,
    v61,
    v62,
    v63,
    v64,
    v73,
    v74,
    v75,
    v76[0],
    v76[2],
    v77,
    v78,
    v79[0],
    v79[1],
    v80,
    v81,
    v82[0],
    v82[2],
    v83[0],
    v83[2],
    v84,
    v85,
    v86,
    v87,
    v88,
    v89,
    v90[0],
    v90[2],
    v91,
    v92,
    v93,
    v94,
    v95,
    v96,
    v97,
    v98);
  result = ChampionshipChallengePopup::getConfData();
  if ( result )
  {
    result = LogicConfData::getActiveEventForSlot(result, 20);
    if ( result )
    {
      v68 = result;
      if ( !*(result + 36) )
      {
        v69 = HomeMode::getInstance();
        v70 = ___Znwm(0x28u);
        v71 = *(v68 + 4);
        v72 = v70;
        LogicClaimDailyRewardCommand::LogicClaimDailyRewardCommand(v70, v71, 1);
        return HomeMode::addCommand(v69, v72);
      }
    }
  }
  return result;
}
// 356A40: variable 'v59' is possibly undefined
// 356A40: variable 'v60' is possibly undefined
// 356A40: variable 'v61' is possibly undefined
// 356A40: variable 'v62' is possibly undefined
// 356A40: variable 'v63' is possibly undefined
// 356A40: variable 'v64' is possibly undefined
// 356A40: variable 'v73' is possibly undefined
// D63888: using guessed type void (__fastcall *off_D63888[2])(ChampionshipChallengePopup *__hidden this);
// D63AF8: using guessed type __int64 (__fastcall *off_D63AF8)(GUIContainer *__hidden this);
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000038ED98) ----------------------------------------------------
void *__fastcall ChampionshipChallengePopup::getNameFromEvent(__int64 a1)
{
  __int64 ConfData; // x0
  __int64 v3; // x20
  __int64 ActiveEventForSlot; // x0
  int *v5; // x20
  void *TID; // x0
  void *String; // x0
  void *LocalizedText; // x0
  void *v9; // x0
  void *v10; // x19
  _BYTE v12[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v13; // [xsp+18h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v12, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3675);
  ConfData = ChampionshipChallengePopup::getConfData();
  if ( ConfData
    && ((v3 = ConfData, (ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20)) != 0)
     || (ActiveEventForSlot = LogicConfData::getFutureEventForSlot(v3, 20)) != 0)
    && (v5 = *(ActiveEventForSlot + 96)) != 0 )
  {
    TID = LogicData::getTID(a1);
    String = StringTable::getString(TID);
    LocalizedText = ChronosResourceManager::getLocalizedText(v5, String);
  }
  else
  {
    v9 = LogicData::getTID(a1);
    LocalizedText = StringTable::getString(v9);
  }
  v10 = LocalizedText;
  String::~String(v12);
  return v10;
}

//----- (00000000003B181C) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getFutureEventMaxWins()
{
  __int64 ConfData; // x0
  __int64 v1; // x19
  __int64 v2; // x21
  unsigned int v3; // w20
  int *v4; // x22
  __int64 v5; // x0
  __int64 FutureEventForSlot; // x0

  ConfData = ChampionshipChallengePopup::getConfData();
  if ( *(ConfData + 20) < 1 )
  {
    return 0;
  }
  else
  {
    v1 = ConfData;
    v2 = 0;
    v3 = 0;
    do
    {
      v4 = *(*(v1 + 8) + 8 * v2);
      v5 = ChampionshipChallengePopup::getConfData();
      FutureEventForSlot = LogicConfData::getFutureEventForSlot(v5, *v4);
      if ( FutureEventForSlot && (*(FutureEventForSlot + 4) - 20) <= 4 )
        v3 += *(FutureEventForSlot + 56);
      ++v2;
    }
    while ( v2 < *(v1 + 20) );
  }
  return v3;
}

//----- (00000000003F5684) ----------------------------------------------------
void __fastcall ChampionshipChallengePopup::updateEventEndTime(__int64 a1)
{
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x20
  int v4; // w21
  unsigned __int64 NativeTime; // x0
  int v6; // w21
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x19
  void *String; // x21
  void *v11; // x23
  int v12[4]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-98h] BYREF
  _QWORD v14[2]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v15[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v16[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v17[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v18[16]; // [xsp+68h] [xbp-48h] BYREF
  __int64 v19; // [xsp+78h] [xbp-38h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ConfData = ChampionshipChallengePopup::getConfData();
  if ( ConfData )
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
  else
    ActiveEventForSlot = 0;
  String::String(v18, "_ENDING");
  if ( ActiveEventForSlot )
  {
    v4 = *(ActiveEventForSlot + 8);
    if ( v4 <= 0 )
      v4 = *(ActiveEventForSlot + 12);
    ActiveEventForSlot = *(MessageManager::sm_pInstance + 216);
    NativeTime = xTimer::getNativeTime();
    LODWORD(ActiveEventForSlot) = v4 - (xTimer::getPassedTimeMs(ActiveEventForSlot, NativeTime) * 0.001);
    v6 = ActiveEventForSlot & ~(ActiveEventForSlot >> 31);
    String::operator=(v18, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3675);
    if ( v6 > 1799 )
    {
      if ( v6 <= 7199 )
        String::operator=(v18, "_ENDING");
    }
    else
    {
      String::operator=(v18, "_ENDING_SOON");
      LODWORD(ActiveEventForSlot) = ActiveEventForSlot & ~(ActiveEventForSlot >> 31);
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "event_end_timer");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String = StringTable::getString("TID_EVENT_ENDS_IN");
  String::String(v16, "<TIME>");
  operator+("TID_EVENTS_TIME", v18, v14);
  v11 = StringTable::getString(v14);
  String::String(v13, "<TIME>");
  TimeUtil::getTimeString(ActiveEventForSlot, 1, 0, v12);
  String::replace(v11, v13, v12, v15);
  String::replace(String, v16, v15, v17);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v17, 0, 0);
  String::~String(v17);
  String::~String(v15);
  String::~String(v12);
  String::~String(v13);
  String::~String(v14);
  String::~String(v16);
  String::~String(v18);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000414860) ----------------------------------------------------
_DWORD *__fastcall ChampionshipChallengePopup::isCurrentMap(_DWORD *a1)
{
  _DWORD *result; // x0

  result = ChampionshipChallengePopup::getCurrentMap();
  if ( result )
    return (*result == *a1);
  return result;
}

//----- (0000000000427D18) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getLastFinishedMap()
{
  __int64 ConfData; // x19
  __int64 v1; // x0
  __int64 ActiveEventForSlot; // x0
  int v3; // w21
  __int64 v4; // x22
  int v5; // w23
  __int64 v6; // x20
  int *v7; // x24
  __int64 v8; // x0
  __int64 v9; // x0

  ConfData = ChampionshipChallengePopup::getConfData();
  v1 = ChampionshipChallengePopup::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v1, 20);
  if ( ActiveEventForSlot )
    v3 = *(ActiveEventForSlot + 80);
  else
    v3 = 0;
  if ( *(ConfData + 20) < 1 )
    return 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  do
  {
    v7 = *(*(ConfData + 8) + 8 * v4);
    v8 = ChampionshipChallengePopup::getConfData();
    v9 = LogicConfData::getActiveEventForSlot(v8, *v7);
    if ( v9 && (*(v9 + 4) - 20) <= 4 )
    {
      if ( *(v9 + 56) + v5 <= v3 && v3 >= v5 )
        v6 = v9;
      v5 += *(v9 + 56);
    }
    ++v4;
  }
  while ( v4 < *(ConfData + 20) );
  return v6;
}

//----- (000000000047AA38) ----------------------------------------------------
__int64 __fastcall ChampionshipChallengePopup::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = GUI::getInstance();
  GUI::removePopover(Instance);
  return PopupBase::touchPressed(a1, a2);
}

//----- (0000000000513364) ----------------------------------------------------
void __fastcall ChampionshipChallengePopup::setWinsTotal(__int64 a1)
{
  __int64 ConfData; // x0
  __int64 v3; // x21
  __int64 v4; // x22
  int v5; // w20
  int *v6; // x23
  __int64 v7; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 v9; // x0
  void *String; // x22
  int v11; // [xsp+0h] [xbp-A0h]
  int v12; // [xsp+0h] [xbp-A0h]
  _QWORD v13[2]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v15[2]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v16[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v17[16]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v18[16]; // [xsp+58h] [xbp-48h] BYREF
  __int64 v19; // [xsp+68h] [xbp-38h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ConfData = ChampionshipChallengePopup::getConfData();
  if ( *(ConfData + 20) >= 1 )
  {
    v3 = ConfData;
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = *(*(v3 + 8) + 8 * v4);
      v7 = ChampionshipChallengePopup::getConfData();
      ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v7, *v6);
      if ( ActiveEventForSlot && (*(ActiveEventForSlot + 4) - 20) <= 4 )
        v5 += *(ActiveEventForSlot + 56);
      ++v4;
    }
    while ( v4 < *(v3 + 20) );
  }
  v9 = ChampionshipChallengePopup::getConfData();
  LogicConfData::getActiveEventForSlot(v9, 20);
  String = StringTable::getString("TID_CC_POPUP_WINS");
  String::String(v16, "<WINS>");
  String::format(v15, "%i", v11);
  String::replace(String, v16, v15, v17);
  String::String(v14, "<MAX>");
  String::format(v13, "%i", v12);
  String::replace(v17, v14, v13, v18);
  MovieClipHelper::setTextAndScaleIfNecessary(a1, v18, 0, 0);
  String::~String(v18);
  String::~String(v13);
  String::~String(v14);
  String::~String(v17);
  String::~String(v15);
  String::~String(v16);
}
// 513444: variable 'v11' is possibly undefined
// 513478: variable 'v12' is possibly undefined

//----- (0000000000530D84) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getRemainingLives()
{
  __int64 ConfData; // x0
  int IntValue; // w19
  __int64 v2; // x0
  __int64 ActiveEventForSlot; // x0
  int v4; // w8

  ConfData = ChampionshipChallengePopup::getConfData();
  IntValue = LogicConfData::getIntValue(ConfData, 28);
  v2 = ChampionshipChallengePopup::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v2, 20);
  if ( ActiveEventForSlot )
    v4 = *(ActiveEventForSlot + 52);
  else
    v4 = 0;
  return (IntValue - v4);
}

//----- (0000000000534160) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getCompletionRewardFromEvent()
{
  __int64 result; // x0
  __int64 v1; // x19

  result = ChampionshipChallengePopup::getConfData();
  if ( result )
  {
    v1 = result;
    result = LogicConfData::getActiveEventForSlot(result, 20);
    if ( result )
      return *(result + 136);
    result = LogicConfData::getFutureEventForSlot(v1, 20);
    if ( result )
      return *(result + 136);
  }
  return result;
}

//----- (0000000000559504) ----------------------------------------------------
// Alternative name is '_ZN26ChampionshipChallengePopupD1Ev'
double __fastcall ChampionshipChallengePopup::~ChampionshipChallengePopup(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x21
  __int64 v4; // x8
  void *v5; // x0
  __int64 v6; // x22
  __int64 v7; // x0
  void **v8; // x8
  void *v9; // x20
  void *v10; // x20
  __int64 v11; // x0
  __int64 v12; // x0
  int *v13; // x20
  int ***v14; // x20

  v1 = *(a1 + 368);
  *a1 = off_D63888;
  v3 = a1 + 368;
  *(a1 + 96) = &off_D63AF8;
  if ( v1 )
  {
    v4 = *(v1 + 3);
    if ( v4 <= 0 )
    {
      *(v1 + 3) = 0;
      v5 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v6 = v4 - 1;
      v7 = *(*v1 + v4 - 1);
      if ( v7 )
        (*(*v7 + 8LL))(v7);
      v4 = v6;
    }
    while ( v6 > 0 );
    v8 = *v3;
    *(v1 + 3) = 0;
    v1 = v8;
    if ( v8 )
    {
      v5 = *v8;
      if ( !*v8 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v5);
      goto LABEL_11;
    }
  }
LABEL_12:
  v9 = *(a1 + 440);
  *(a1 + 368) = 0;
  if ( v9 )
  {
    MovieClip::~MovieClip(v9);
    ___ZdlPv(v9);
  }
  v10 = *(a1 + 432);
  *(a1 + 440) = 0;
  if ( v10 )
  {
    MovieClip::~MovieClip(v10);
    ___ZdlPv(v10);
  }
  v11 = *(a1 + 424);
  *(a1 + 432) = 0;
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  v12 = *(a1 + 416);
  *(a1 + 424) = 0;
  if ( v12 )
    (*(*v12 + 8LL))(v12);
  v13 = *(a1 + 392);
  *(a1 + 416) = 0;
  if ( v13 )
  {
    ResourceReference::~ResourceReference(v13);
    ___ZdlPv(v13);
  }
  v14 = *(a1 + 400);
  *(a1 + 392) = 0;
  if ( v14 )
  {
    ChronosResourceHelper::~ChronosResourceHelper(v14);
    ___ZdlPv(v14);
  }
  *(a1 + 448) = 0;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 0u;
  *(v3 + 25) = 0u;
  *v3 = 0u;
  *(v3 + 16) = 0u;
  return GenericPopup::~GenericPopup(a1);
}
// D63888: using guessed type void (__fastcall *off_D63888[2])(ChampionshipChallengePopup *__hidden this);
// D63AF8: using guessed type __int64 (__fastcall *off_D63AF8)(GUIContainer *__hidden this);

//----- (0000000000591F2C) ----------------------------------------------------
bool __fastcall ChampionshipChallengePopup::shouldShowResource(__int64 a1, int a2)
{
  return a2 == 3 && *(a1 + 384) != 0;
}

//----- (00000000005D30D4) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getLivesPurchasesRemaining()
{
  __int64 ConfData; // x0
  __int64 result; // x0
  __int64 v2; // x19
  __int64 v3; // x0

  ConfData = ChampionshipChallengePopup::getConfData();
  result = LogicConfData::getActiveEventForSlot(ConfData, 20);
  if ( result )
  {
    v2 = result;
    v3 = ChampionshipChallengePopup::getConfData();
    return LogicConfData::getChallengeLivesPurchasesRemaining(v3, v2);
  }
  return result;
}

//----- (0000000000603A20) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getExtraType()
{
  __int64 ConfData; // x0

  ConfData = ChampionshipChallengePopup::getConfData();
  return *(LogicConfData::getActiveEventForSlot(ConfData, 20) + 92);
}

//----- (0000000000615C08) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getFirstFutureEvent()
{
  __int64 result; // x0

  result = ChampionshipChallengePopup::getConfData();
  if ( result )
    return LogicConfData::getFutureEventForSlot(result, 20);
  return result;
}

//----- (000000000063D918) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getNumBoughtLives()
{
  __int64 ConfData; // x0
  __int64 result; // x0

  ConfData = ChampionshipChallengePopup::getConfData();
  result = LogicConfData::getActiveEventForSlot(ConfData, 20);
  if ( result )
    return *(result + 60);
  return result;
}

//----- (0000000000644A58) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getFutureEventDuration()
{
  __int64 ConfData; // x0
  __int64 v1; // x19
  __int64 v2; // x20
  int *v3; // x21
  __int64 v4; // x0
  _DWORD *FutureEventForSlot; // x0

  ConfData = ChampionshipChallengePopup::getConfData();
  if ( *(ConfData + 20) < 1 )
    return 0;
  v1 = ConfData;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(v1 + 8) + 8 * v2);
    v4 = ChampionshipChallengePopup::getConfData();
    FutureEventForSlot = LogicConfData::getFutureEventForSlot(v4, *v3);
    if ( FutureEventForSlot )
    {
      if ( (FutureEventForSlot[1] - 20) < 5 )
        break;
    }
    if ( ++v2 >= *(v1 + 20) )
      return 0;
  }
  return (FutureEventForSlot[3] - FutureEventForSlot[2]);
}

//----- (0000000000646CBC) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getFirstActiveEvent()
{
  __int64 result; // x0

  result = ChampionshipChallengePopup::getConfData();
  if ( result )
    return LogicConfData::getActiveEventForSlot(result, 20);
  return result;
}

//----- (000000000066A488) ----------------------------------------------------
bool ChampionshipChallengePopup::hasData()
{
  __int64 v0; // x19
  __int64 ConfData; // x0
  __int64 v2; // x0
  int v3; // w1

  v0 = MessageManager::sm_pInstance;
  ConfData = ChampionshipChallengePopup::getConfData();
  if ( *(LogicConfData::getActiveEventForSlot(ConfData, 20) + 92) )
  {
    v2 = ChampionshipChallengePopup::getConfData();
    if ( *(LogicConfData::getActiveEventForSlot(v2, 20) + 92) == 1 )
      v3 = 5;
    else
      v3 = 6;
  }
  else
  {
    v3 = 4;
  }
  return MessageManager::getSeasonRewards(v0, v3) != 0;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000068B544) ----------------------------------------------------
void __fastcall ChampionshipChallengePopup::refreshLife(__int64 a1, int a2)
{
  __int64 v3; // x20
  __int64 MovieClipByName; // x20
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  int v10; // [xsp+0h] [xbp-40h]
  _QWORD v11[3]; // [xsp+8h] [xbp-38h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(*(a1 + 376) + 96LL);
  String::format(v11, "life_%i", v10);
  MovieClipByName = MovieClip::getMovieClipByName(v3, v11);
  String::~String(v11);
  if ( MovieClipByName )
  {
    MovieClip::gotoAndStop(MovieClipByName, "idle");
    ConfData = ChampionshipChallengePopup::getConfData();
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
    if ( ActiveEventForSlot && *(ActiveEventForSlot + 60) >= 1 )
    {
      v7 = ChampionshipChallengePopup::getConfData();
      LODWORD(v8) = LogicConfData::getIntValue(v7, 28);
    }
    else
    {
      v9 = ChampionshipChallengePopup::getConfData();
      v8 = LogicConfData::getActiveEventForSlot(v9, 20);
      if ( v8 )
        LODWORD(v8) = *(v8 + 52);
    }
    *(MovieClip::getMovieClipByName(MovieClipByName, "check") + 8) = v8 >= a2;
  }
}
// 68B57C: variable 'v10' is possibly undefined

//----- (0000000000696004) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getWins()
{
  __int64 ConfData; // x0
  __int64 result; // x0

  ConfData = ChampionshipChallengePopup::getConfData();
  result = LogicConfData::getActiveEventForSlot(ConfData, 20);
  if ( result )
    return *(result + 80);
  return result;
}

//----- (00000000006AA860) ----------------------------------------------------
__int64 __fastcall ChampionshipChallengePopup::getScrollArea(__int64 a1)
{
  return *(*(a1 + 416) + 8LL);
}

//----- (00000000006CC69C) ----------------------------------------------------
_QWORD *__fastcall ChampionshipChallengePopup::update(__int64 a1, long double a2)
{
  __int64 v4; // x20
  __int64 ConfData; // x0
  __int64 v6; // x0
  int v7; // w1

  PopupBase::update(a1, *&a2);
  ChampionshipChallengePopup::updateEventEndTime(a1);
  if ( !*(a1 + 368) )
  {
    v4 = MessageManager::sm_pInstance;
    ConfData = ChampionshipChallengePopup::getConfData();
    if ( *(LogicConfData::getActiveEventForSlot(ConfData, 20) + 92) )
    {
      v6 = ChampionshipChallengePopup::getConfData();
      if ( *(LogicConfData::getActiveEventForSlot(v6, 20) + 92) == 1 )
        v7 = 5;
      else
        v7 = 6;
    }
    else
    {
      v7 = 4;
    }
    if ( MessageManager::getSeasonRewards(v4, v7) )
      ChampionshipChallengePopup::createEvents(a1);
  }
  (*(**(a1 + 416) + 16LL))(*(a1 + 416), a2);
  return ChampionshipChallengePopup::checkChronosAssets(a1);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000006EE6CC) ----------------------------------------------------
void __fastcall ChampionshipChallengePopup::refreshBoughtLife(__int64 a1, int a2)
{
  __int64 MovieClipByName; // x20
  __int64 v4; // x20
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  int v7; // w23
  __int64 v8; // x0
  int IntValue; // w21
  __int64 v10; // x0
  int v11; // w8
  int v12; // [xsp+0h] [xbp-50h]
  _QWORD v13[3]; // [xsp+8h] [xbp-48h] BYREF

  v13[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = GUIContainer::getMovieClipByName(*(a1 + 424), "buy_lives");
  String::format(v13, "life_%i", v12);
  v4 = MovieClip::getMovieClipByName(MovieClipByName, v13);
  String::~String(v13);
  if ( v4 )
  {
    MovieClip::gotoAndStop(v4, "idle");
    ConfData = ChampionshipChallengePopup::getConfData();
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
    if ( ActiveEventForSlot )
      v7 = *(ActiveEventForSlot + 52);
    else
      v7 = 0;
    v8 = ChampionshipChallengePopup::getConfData();
    IntValue = LogicConfData::getIntValue(v8, 28);
    v10 = ChampionshipChallengePopup::getConfData();
    v11 = v7 - IntValue + LogicConfData::getIntValue(v10, 10039);
    *(MovieClip::getMovieClipByName(v4, "check") + 8) = v11 >= a2;
  }
}
// 6EE718: variable 'v12' is possibly undefined

//----- (00000000006F4734) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getCostToBuyLives()
{
  __int64 ConfData; // x0
  __int64 result; // x0
  __int64 v2; // x19
  __int64 v3; // x0

  ConfData = ChampionshipChallengePopup::getConfData();
  result = LogicConfData::getActiveEventForSlot(ConfData, 20);
  if ( result )
  {
    v2 = result;
    v3 = ChampionshipChallengePopup::getConfData();
    return LogicConfData::getPriceForChallengeLives(v3, *(v2 + 60));
  }
  return result;
}

//----- (0000000000708A50) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getConfData()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v2; // x0

  if ( !HomeMode::getInstance() )
    return 0;
  if ( !*(HomeMode::getInstance() + 48) )
    return 0;
  Instance = HomeMode::getInstance();
  if ( !LogicHomeMode::getHome(*(Instance + 48)) )
    return 0;
  Home = HomeMode::getInstance();
  if ( Home )
  {
    if ( !*(HomeMode::getInstance() + 48) )
      return LogicClientHome::getConfData(0);
    v2 = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(v2 + 48));
  }
  return LogicClientHome::getConfData(Home);
}

//----- (0000000000720104) ----------------------------------------------------
void __fastcall ChampionshipChallengePopup::destructEvents(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8

  v1 = *(a1 + 368);
  if ( v1 )
  {
    v3 = *(v1 + 3);
    if ( v3 <= 0 )
    {
      *(v1 + 3) = 0;
      v4 = *v1;
      if ( !*v1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    do
    {
      v5 = v3 - 1;
      v6 = *(*v1 + v3 - 1);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v3 = v5;
    }
    while ( v5 > 0 );
    v7 = *(a1 + 368);
    *(v1 + 3) = 0;
    v1 = v7;
    if ( v7 )
    {
      v4 = *v7;
      if ( !*v7 )
      {
LABEL_11:
        ___ZdlPv(v1);
        goto LABEL_12;
      }
LABEL_10:
      ___ZdaPv(v4);
      goto LABEL_11;
    }
  }
LABEL_12:
  *(a1 + 368) = 0;
}

//----- (000000000072EC08) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getCurrentMap()
{
  __int64 ConfData; // x19
  __int64 v1; // x0
  __int64 ActiveEventForSlot; // x0
  int v3; // w20
  __int64 v4; // x21
  int v5; // w22
  int *v6; // x23
  __int64 v7; // x0
  __int64 result; // x0
  bool v9; // cc

  ConfData = ChampionshipChallengePopup::getConfData();
  v1 = ChampionshipChallengePopup::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v1, 20);
  if ( ActiveEventForSlot )
    v3 = *(ActiveEventForSlot + 80);
  else
    v3 = 0;
  if ( *(ConfData + 20) < 1 )
    return 0;
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*(ConfData + 8) + 8 * v4);
    v7 = ChampionshipChallengePopup::getConfData();
    result = LogicConfData::getActiveEventForSlot(v7, *v6);
    if ( result )
    {
      if ( (*(result + 4) - 20) <= 4 )
      {
        v9 = v3 < v5;
        v5 += *(result + 56);
        if ( !v9 && v5 > v3 )
          break;
      }
    }
    if ( ++v4 >= *(ConfData + 20) )
      return 0;
  }
  return result;
}

//----- (000000000074BEE0) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getChronosScFile()
{
  __int64 result; // x0
  __int64 v1; // x19

  result = ChampionshipChallengePopup::getConfData();
  if ( result )
  {
    v1 = result;
    result = LogicConfData::getActiveEventForSlot(result, 20);
    if ( result )
      return *(result + 112);
    result = LogicConfData::getFutureEventForSlot(v1, 20);
    if ( result )
      return *(result + 112);
  }
  return result;
}

//----- (000000000086F3B4) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getRewardType()
{
  __int64 ConfData; // x0
  __int64 v1; // x0

  ConfData = ChampionshipChallengePopup::getConfData();
  if ( !*(LogicConfData::getActiveEventForSlot(ConfData, 20) + 92) )
    return 4;
  v1 = ChampionshipChallengePopup::getConfData();
  if ( *(LogicConfData::getActiveEventForSlot(v1, 20) + 92) == 1 )
    return 5;
  else
    return 6;
}

//----- (00000000008B47E8) ----------------------------------------------------
_QWORD *__fastcall ChampionshipChallengePopup::addQualifyElement(_QWORD *a1, float a2)
{
  __int64 v4; // x20
  __int64 ConfData; // x0
  __int64 v6; // x0
  int v7; // w1
  _QWORD *result; // x0
  __int64 ChildByName; // x0
  void *v10; // x20
  float v11; // s1
  float v12; // s9
  __int64 v13; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 ChallengeByType; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 FutureEventForSlot; // x0
  _DWORD *v20; // x1
  void *v21; // x21
  void *v22; // x0
  _QWORD *FileName; // x21
  void *RewardItem; // x0
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v27; // x21
  __int64 TextFieldByName; // x22
  __int64 v29; // x22
  float v30; // s8
  float v31; // s0
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x1
  __int64 v38; // x0
  __int64 v39; // x0
  int v40; // w22
  __int64 v41; // x0
  __int64 v42; // x21
  __int64 v43; // x25
  int v44; // w24
  int *v45; // x26
  __int64 v46; // x0
  __int64 v47; // x0
  void *RewardTID; // x0
  void *String; // x0
  void *NameFromEvent; // x0
  __int64 v51; // x20
  void *TID; // x0
  void *v53; // x0
  __int64 v54; // x0
  __int64 v55; // x20
  __int64 v56; // x0
  __int64 v57; // x20
  __int64 v58; // x21
  int v59[4]; // [xsp+8h] [xbp-138h] BYREF
  _BYTE v60[16]; // [xsp+18h] [xbp-128h] BYREF
  int v61[4]; // [xsp+28h] [xbp-118h] BYREF
  int v62[4]; // [xsp+38h] [xbp-108h] BYREF
  _BYTE v63[16]; // [xsp+48h] [xbp-F8h] BYREF
  int v64[4]; // [xsp+58h] [xbp-E8h] BYREF
  int v65[4]; // [xsp+68h] [xbp-D8h] BYREF
  _BYTE v66[16]; // [xsp+78h] [xbp-C8h] BYREF
  int v67[4]; // [xsp+88h] [xbp-B8h] BYREF
  int v68[4]; // [xsp+98h] [xbp-A8h] BYREF
  _QWORD v69[2]; // [xsp+A8h] [xbp-98h] BYREF
  _QWORD v70[2]; // [xsp+B8h] [xbp-88h] BYREF
  _QWORD v71[3]; // [xsp+C8h] [xbp-78h] BYREF

  v71[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = MessageManager::sm_pInstance;
  ConfData = ChampionshipChallengePopup::getConfData();
  if ( *(LogicConfData::getActiveEventForSlot(ConfData, 20) + 92) )
  {
    v6 = ChampionshipChallengePopup::getConfData();
    if ( *(LogicConfData::getActiveEventForSlot(v6, 20) + 92) == 1 )
      v7 = 5;
    else
      v7 = 6;
  }
  else
  {
    v7 = 4;
  }
  result = MessageManager::getSeasonRewards(v4, v7);
  if ( result )
  {
    if ( a1[54] )
    {
      Rect::Rect(v71);
      ChildByName = MovieClip::getChildByName(a1[54], "spacer");
      DisplayObject::getBounds(ChildByName, a1[54], v71, 0);
      a2 = *v71 + a2;
      Rect::~Rect(v71);
      v10 = a1[54];
      if ( v10 )
      {
        MovieClip::~MovieClip(a1[54]);
        ___ZdlPv(v10);
      }
    }
    a1[54] = 0;
    v11 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v11 = *(Stage::sm_pInstance + 324);
    v12 = ((*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v11)) - 576.0)
        * 0.5;
    v13 = ChampionshipChallengePopup::getConfData();
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v13, 20);
    ChallengeByType = LogicDataTables::getChallengeByType(*(ActiveEventForSlot + 92));
    v16 = ChallengeByType;
    if ( a1[50] )
    {
      v17 = ChampionshipChallengePopup::getConfData();
      if ( v17
        && ((v18 = v17, (FutureEventForSlot = LogicConfData::getActiveEventForSlot(v17, 20)) != 0)
         || (FutureEventForSlot = LogicConfData::getFutureEventForSlot(v18, 20)) != 0) )
      {
        v20 = *(FutureEventForSlot + 112);
      }
      else
      {
        v20 = 0;
      }
      FileName = v70;
      ChronosResourceHelper::getChronosResourcePath(1, v20, v70);
      if ( !LODWORD(v70[0]) )
        FileName = LogicChallengeData::getFileName(v16);
      String::operator=(v70, FileName);
      RewardItem = LogicChallengeData::getRewardItem(v16);
      a1[54] = ResourceManager::getMovieClip(v70, RewardItem);
      String::~String(v70);
    }
    else
    {
      v21 = LogicChallengeData::getFileName(ChallengeByType);
      v22 = LogicChallengeData::getRewardItem(v16);
      a1[54] = ResourceManager::getMovieClip(v21, v22);
    }
    MovieClip = GUIContainer::getMovieClip(a1);
    MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "qualify");
    *(MovieClipByName + 8) = 0;
    v27 = MovieClipByName;
    TextFieldByName = MovieClip::getTextFieldByName(a1[54], "spacer");
    Rect::Rect(v69);
    DisplayObject::getBounds(TextFieldByName, a1[54], v69, 0);
    v29 = a1[54];
    v30 = a2 - *v69;
    v31 = DisplayObject::getY(v27);
    DisplayObject::setXY(v29, v30, v31 + v12);
    v32 = a1[54];
    v33 = ChampionshipChallengePopup::getConfData();
    v34 = LogicConfData::getActiveEventForSlot(v33, 20);
    v35 = ChampionshipChallengePopup::setupLogo(v32, *(v34 + 92), 0);
    v36 = a1[52];
    v37 = a1[54];
    a1[55] = v35;
    ListContainer::addEntry(v36, v37);
    v38 = ChampionshipChallengePopup::getConfData();
    v39 = LogicConfData::getActiveEventForSlot(v38, 20);
    if ( v39 )
      v40 = *(v39 + 80);
    else
      v40 = 0;
    v41 = ChampionshipChallengePopup::getConfData();
    if ( *(v41 + 20) < 1 )
    {
      v44 = 0;
    }
    else
    {
      v42 = v41;
      v43 = 0;
      v44 = 0;
      do
      {
        v45 = *(*(v42 + 8) + 8 * v43);
        v46 = ChampionshipChallengePopup::getConfData();
        v47 = LogicConfData::getActiveEventForSlot(v46, *v45);
        if ( v47 && (*(v47 + 4) - 20) <= 4 )
          v44 += *(v47 + 56);
        ++v43;
      }
      while ( v43 < *(v42 + 20) );
    }
    if ( v40 < v44 )
      RewardTID = LogicChallengeData::getRewardTID(v16);
    else
      RewardTID = LogicChallengeData::getCompletedTID(v16);
    String = StringTable::getString(RewardTID);
    String::String(v68, String);
    String::String(v66, "<CHALLENGE>");
    NameFromEvent = ChampionshipChallengePopup::getNameFromEvent(v16);
    StringTable::stripLineBreaks(NameFromEvent, v65);
    String::replace(v68, v66, v65, v67);
    String::operator=(v68, v67);
    String::~String(v67);
    String::~String(v65);
    String::~String(v66);
    v51 = *(v16 + 104);
    if ( v51 )
    {
      String::String(v63, "<SKIN>");
      TID = LogicData::getTID(v51);
      v53 = StringTable::getString(TID);
      StringTable::stripLineBreaks(v53, v62);
      String::replace(v68, v63, v62, v64);
      String::operator=(v68, v64);
      String::~String(v64);
      String::~String(v62);
      String::~String(v63);
    }
    v54 = ChampionshipChallengePopup::getConfData();
    if ( v54 )
    {
      v55 = v54;
      v56 = LogicConfData::getActiveEventForSlot(v54, 20);
      if ( v56 || (v56 = LogicConfData::getFutureEventForSlot(v55, 20)) != 0 )
      {
        v57 = *(v56 + 136);
        if ( v57 )
        {
          String::String(v60, "<REWARD>");
          GemOfferItem::getItemName(v57, v59);
          String::replace(v68, v60, v59, v61);
          String::operator=(v68, v61);
          String::~String(v61);
          String::~String(v59);
          String::~String(v60);
        }
      }
    }
    v58 = MovieClip::getTextFieldByName(a1[54], "info_txt");
    TextField::setText(v58, v68);
    MovieClipHelper::scaleMultilineText(v58);
    MovieClip::setChildVisible(a1[54], "qualify_decor", v40 >= v44);
    String::~String(v68);
    return Rect::~Rect(v69);
  }
  return result;
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000008C2454) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getPlayerData()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v2; // x0

  if ( !HomeMode::getInstance() )
    return 0;
  if ( !*(HomeMode::getInstance() + 48) )
    return 0;
  Instance = HomeMode::getInstance();
  if ( !LogicHomeMode::getHome(*(Instance + 48)) )
    return 0;
  Home = HomeMode::getInstance();
  if ( Home )
  {
    if ( !*(HomeMode::getInstance() + 48) )
      return LogicClientHome::getPlayerData(0);
    v2 = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(v2 + 48));
  }
  return LogicClientHome::getPlayerData(Home);
}

//----- (00000000008D9204) ----------------------------------------------------
__int64 __fastcall ChampionshipChallengePopup::scrollTo(__int64 a1, float a2)
{
  float v2; // s8
  __int64 v3; // x19
  __int64 DragHandler; // x0
  float v5; // s9
  __int64 v6; // x0
  float v7; // s0

  v2 = fmaxf(a2, 0.0);
  v3 = *(*(a1 + 416) + 8LL);
  DragHandler = ScrollArea::getDragHandler(v3);
  LODWORD(v5) = COERCE_UNSIGNED_INT128((*(*DragHandler + 144LL))(DragHandler));
  v6 = ScrollArea::getDragHandler(v3);
  v7 = (*(*v6 + 152LL))(v6);
  return ScrollArea::scrollTo(v3, v2, v5, v7, 0.5);
}

//----- (00000000008F4ED0) ----------------------------------------------------
__int64 ChampionshipChallengePopup::getFirstAnyEvent()
{
  __int64 result; // x0
  __int64 v1; // x19

  result = ChampionshipChallengePopup::getConfData();
  if ( result )
  {
    v1 = result;
    result = LogicConfData::getActiveEventForSlot(result, 20);
    if ( !result )
      return LogicConfData::getFutureEventForSlot(v1, 20);
  }
  return result;
}

//----- (00000000008FDF98) ----------------------------------------------------
void __fastcall ChampionshipChallengePopup::refreshLives(__int64 a1, char a2)
{
  __int64 ConfData; // x0
  int IntValue; // w21
  __int64 v6; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  int v12; // w22
  __int64 Instance; // x0
  int v14; // w20
  __int64 MovieClip; // x0
  __int64 v16; // x0
  __int64 MovieClipByName; // x20
  __int64 TextFieldByName; // x21
  void *String; // x0
  __int64 v20; // x20
  void *v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x22
  void *v25; // x0
  __int64 v26; // x21
  void *v27; // x22
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x20
  _QWORD *v32; // x20
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  int v45; // w20
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  bool v51; // w26
  __int64 v52; // x0
  __int64 v53; // x20
  __int64 v54; // x0
  int v55; // w21
  __int64 v56; // x24
  __int64 v57; // x0
  __int64 v58; // x0
  int v59; // w20
  __int64 v60; // x0
  __int64 v61; // x0
  int v62; // [xsp+0h] [xbp-B0h]
  int v63; // [xsp+0h] [xbp-B0h]
  int v64; // [xsp+0h] [xbp-B0h]
  _QWORD v65[2]; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v66[2]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v67[16]; // [xsp+28h] [xbp-88h] BYREF
  _QWORD v68[2]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v69[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v70[16]; // [xsp+58h] [xbp-58h] BYREF
  __int64 v71; // [xsp+68h] [xbp-48h]

  v71 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ChampionshipChallengePopup::refreshLife(a1, 1);
  ChampionshipChallengePopup::refreshLife(a1, 2);
  ChampionshipChallengePopup::refreshLife(a1, 3);
  ChampionshipChallengePopup::refreshLife(a1, 4);
  ConfData = ChampionshipChallengePopup::getConfData();
  IntValue = LogicConfData::getIntValue(ConfData, 28);
  v6 = ChampionshipChallengePopup::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v6, 20);
  if ( ActiveEventForSlot )
  {
    if ( IntValue > *(ActiveEventForSlot + 52) )
      goto LABEL_3;
LABEL_8:
    Instance = HomeMode::getInstance();
    v14 = LogicPurchaseChallengeLivesCommand::canExecute(*(Instance + 48)) & 0xFFFFFFFD;
    MovieClip = GUIContainer::getMovieClip(*(a1 + 424));
    if ( v14 )
    {
      MovieClip::setChildVisible(MovieClip, "buy_lives", 0);
      v16 = GUIContainer::getMovieClip(*(a1 + 424));
      MovieClipByName = MovieClip::getMovieClipByName(v16, "out_of_lives_container");
      TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "label_txt");
      String = StringTable::getString("TID_CC_POPUP_CHALLENGE_OVER");
      MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
      v20 = MovieClip::getTextFieldByName(MovieClipByName, "info_txt");
      v21 = StringTable::getString("TID_CC_POPUP_OUT_OF_LIVES");
      MovieClipHelper::setTextAndScaleIfNecessary(v20, v21, 0, 0);
      if ( !*(a1 + 384) )
        return;
      goto LABEL_34;
    }
    v23 = MovieClip::getMovieClipByName(MovieClip, "buy_lives");
    v24 = MovieClip::getTextFieldByName(v23, "info_txt");
    v25 = StringTable::getString("TID_CC_POPUP_OUT_OF_LIVES");
    MovieClipHelper::setTextAndScaleIfNecessary(v24, v25, 0, 0);
    v26 = MovieClip::getTextFieldByName(v23, "TID_CHALLENGE_OVER_BUY_ATTEMPTS_BUY");
    v27 = StringTable::getString("TID_CHALLENGE_OVER_BUY_ATTEMPTS_BUY");
    String::String(v69, "<NUM>");
    v28 = ChampionshipChallengePopup::getConfData();
    LogicConfData::getIntValue(v28, 10039);
    String::format(v68, "%i", v62);
    String::replace(v27, v69, v68, v70);
    MovieClipHelper::setTextAndScaleIfNecessary(v26, v70, 0, 0);
    String::~String(v70);
    String::~String(v68);
    String::~String(v69);
    v29 = GUIContainer::getMovieClip(*(a1 + 424));
    v30 = MovieClip::getMovieClipByName(v29, "buy_lives");
    MovieClip::gotoAndStop(v30, "buy_button");
    v31 = *(a1 + 384);
    if ( !v31 )
    {
      v32 = *(a1 + 424);
      v33 = GUIContainer::getMovieClip(v32);
      v34 = MovieClip::getMovieClipByName(v33, "buy_lives");
      String::String(v67, "button_buy_lives");
      *(a1 + 384) = DropGUIContainer::addGameButton(v32, v34, v67);
      String::~String(v67);
      CustomButton::setButtonListener(*(a1 + 384), a1 + 96);
      v31 = *(a1 + 384);
      *(v31 + 64) = 1;
    }
    v35 = ChampionshipChallengePopup::getConfData();
    v36 = LogicConfData::getActiveEventForSlot(v35, 20);
    if ( v36 )
    {
      v37 = v36;
      v38 = ChampionshipChallengePopup::getConfData();
      LogicConfData::getPriceForChallengeLives(v38, *(v37 + 60));
    }
    String::format(v66, "%i", v63);
    GameButton::setText(v31, "txt", v66);
    String::~String(v66);
    *(*(a1 + 384) + 8LL) = 1;
    v47 = GUIContainer::getMovieClip(*(a1 + 424));
    *(MovieClip::getMovieClipByName(v47, "out_of_lives_container") + 64) = 0;
    v48 = GUIContainer::getMovieClip(*(a1 + 424));
    *(MovieClip::getMovieClipByName(v48, "completed_container") + 64) = 0;
    v49 = ChampionshipChallengePopup::getConfData();
    v50 = LogicConfData::getActiveEventForSlot(v49, 20);
    if ( v50 )
      v51 = *(v50 + 60) > 0;
    else
      v51 = 0;
    v52 = GUIContainer::getMovieClip(*(a1 + 424));
    v53 = MovieClip::getMovieClipByName(v52, "buy_lives");
    v54 = ChampionshipChallengePopup::getConfData();
    if ( LogicConfData::getIntValue(v54, 10039) >= 1 )
    {
      v55 = 0;
      do
      {
        ++v55;
        String::format(v65, "life_%i", v64);
        v56 = MovieClip::getMovieClipByName(v53, v65);
        String::~String(v65);
        *(v56 + 8) = v51;
        MovieClip::gotoAndStop(v56, "shake");
        v57 = ChampionshipChallengePopup::getConfData();
      }
      while ( v55 < LogicConfData::getIntValue(v57, 10039) );
    }
    goto LABEL_33;
  }
  if ( IntValue <= 0 )
    goto LABEL_8;
LABEL_3:
  v8 = ChampionshipChallengePopup::getConfData();
  v9 = LogicConfData::getActiveEventForSlot(v8, 20);
  if ( !v9 || *(v9 + 60) < 1 )
  {
    v22 = GUIContainer::getMovieClip(*(a1 + 424));
    MovieClip::setChildVisible(v22, "buy_lives", 0);
    if ( !*(a1 + 384) )
      return;
    goto LABEL_34;
  }
  v10 = ChampionshipChallengePopup::getConfData();
  v11 = LogicConfData::getActiveEventForSlot(v10, 20);
  if ( v11 )
    v12 = *(v11 + 60);
  else
    v12 = 0;
  v39 = GUIContainer::getMovieClip(*(a1 + 424));
  v40 = MovieClip::getMovieClipByName(v39, "buy_lives");
  MovieClip::gotoAndStop(v40, "purchased");
  v41 = GUIContainer::getMovieClip(*(a1 + 424));
  v42 = MovieClip::getMovieClipByName(v41, "buy_lives");
  v43 = MovieClip::getMovieClipByName(v42, "extra_attempts_bg_anim");
  if ( (a2 & 1) != 0 || v12 != *(a1 + 448) )
  {
    *(v43 + 8) = 1;
    MovieClip::playOnce(v43);
  }
  else if ( v43 )
  {
    MovieClip::stop(v43);
  }
  *(a1 + 448) = v12;
  v44 = ChampionshipChallengePopup::getConfData();
  if ( LogicConfData::getIntValue(v44, 10039) >= 1 )
  {
    v45 = 0;
    do
    {
      ChampionshipChallengePopup::refreshBoughtLife(a1, ++v45);
      v46 = ChampionshipChallengePopup::getConfData();
    }
    while ( v45 < LogicConfData::getIntValue(v46, 10039) );
  }
LABEL_33:
  if ( !*(a1 + 384) )
    return;
LABEL_34:
  v58 = ChampionshipChallengePopup::getConfData();
  v59 = LogicConfData::getIntValue(v58, 28);
  v60 = ChampionshipChallengePopup::getConfData();
  v61 = LogicConfData::getActiveEventForSlot(v60, 20);
  if ( v61 )
  {
    if ( v59 <= *(v61 + 52) )
      return;
  }
  else if ( v59 <= 0 )
  {
    return;
  }
  *(*(a1 + 384) + 8LL) = 0;
}
// 8FE1D0: variable 'v62' is possibly undefined
// 8FE380: variable 'v63' is possibly undefined
// 8FE450: variable 'v64' is possibly undefined

//----- (0000000000905F00) ----------------------------------------------------
_QWORD *__fastcall ChampionshipChallengePopup::checkChronosAssets(_QWORD *result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  _DWORD *v3; // x20
  _OWORD *v4; // x21
  __int64 v5; // x21
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  void *v8; // x20
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x21
  float v13; // s8
  float v14; // s1
  float v15; // s10
  long double Width; // q0
  __int64 v17; // x0
  __int64 v18; // x21
  float v19; // s8
  float v20; // s1
  float v21; // s10
  long double v22; // q0
  float v23; // s0

  if ( !*(result + 408) )
  {
    v1 = result;
    result = ChampionshipChallengePopup::getConfData();
    if ( result
      && ((v2 = result, (result = LogicConfData::getActiveEventForSlot(result, 20)) != 0)
       || (result = LogicConfData::getFutureEventForSlot(v2, 20)) != 0)
      && (v3 = result[14]) != 0
      && *v3 )
    {
      v4 = *(v1 + 400);
      if ( !v4 )
      {
        v4 = ___Znwm(0x20u);
        ChronosResourceHelper::ChronosResourceHelper(v4);
        *(v1 + 400) = v4;
      }
      result = ChronosResourceHelper::loadSWF(v4, 1, v3);
      if ( result )
      {
        v5 = result;
        *(v1 + 408) = 1;
        MovieClip = GUIContainer::getMovieClip(v1);
        MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "bgr_header");
        if ( MovieClipByName )
        {
          v8 = MovieClipByName;
          MovieClip::gotoAndStopFrameIndex(MovieClipByName, 0);
          if ( (SupercellSWF::hasExportName(v5, "event_header") & 1) != 0 )
          {
            v9 = SupercellSWF::createMovieClip(v5, "event_header");
            v10 = GUIContainer::getMovieClip(v1);
            MovieClip::changeTimelineChild(v10, v8, v9);
            MovieClip::~MovieClip(v8);
            ___ZdlPv(v8);
            v8 = v9;
          }
          v11 = MovieClip::getMovieClipByName(v8, "header_piece_right_1");
          if ( v11 )
          {
            v12 = v11;
            v13 = DisplayObject::getX(v11);
            v14 = 0.1;
            if ( *(Stage::sm_pInstance + 324) != 0.0 )
              v14 = *(Stage::sm_pInstance + 324);
            v15 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v14));
            Width = DisplayObject::getWidth(v8);
            DisplayObject::setX(v12, v13 + ((v15 - *&Width) * 0.5));
          }
          v17 = MovieClip::getMovieClipByName(v8, "header_piece_right_2");
          if ( v17 )
          {
            v18 = v17;
            v19 = DisplayObject::getX(v17);
            v20 = 0.1;
            if ( *(Stage::sm_pInstance + 324) != 0.0 )
              v20 = *(Stage::sm_pInstance + 324);
            v21 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v20));
            v22 = DisplayObject::getWidth(v8);
            DisplayObject::setX(v18, v19 + ((v21 - *&v22) * 0.5));
          }
        }
        result = *(v1 + 432);
        if ( result )
        {
          v23 = DisplayObject::getX(result);
          return ChampionshipChallengePopup::addQualifyElement(v1, v23);
        }
      }
    }
    else
    {
      *(v1 + 408) = 1;
    }
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000908614) ----------------------------------------------------
void __fastcall ChampionshipChallengePopup::~ChampionshipChallengePopup(void *a1)
{
  ChampionshipChallengePopup::~ChampionshipChallengePopup(a1);
  ___ZdlPv(a1);
}

//----- (0000000000911B94) ----------------------------------------------------
__int64 __fastcall ChampionshipChallengePopup::setupLogo(__int64 a1, int a2, int a3)
{
  __int64 MovieClipByName; // x0
  __int64 v7; // x20
  __int64 ConfData; // x0
  _DWORD *v9; // x23
  __int64 ActiveEventForSlot; // x0
  __int64 ChallengeByType; // x21
  __int64 Locale; // x0
  void *Name; // x1
  __int64 HomeLogoAsset; // x0
  __int64 MovieClip; // x21
  __int64 v16; // x22
  void *FileName; // x0
  _QWORD *v18; // x21
  float v19; // s8
  float v20; // s0
  long double Height; // q0
  float v22; // s8
  long double v23; // q0
  float v24; // s9
  long double Width; // q0
  float v26; // s8
  long double v27; // q0
  float v28; // s8
  long double v29; // q0
  float v30; // s8
  float ScaleX; // s0
  int ChildIndex; // w0
  _BYTE v34[16]; // [xsp+8h] [xbp-A8h] BYREF
  _DWORD v35[4]; // [xsp+18h] [xbp-98h] BYREF
  _DWORD v36[4]; // [xsp+28h] [xbp-88h] BYREF
  _QWORD v37[2]; // [xsp+38h] [xbp-78h] BYREF
  _QWORD v38[2]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v39[16]; // [xsp+58h] [xbp-58h] BYREF
  __int64 v40; // [xsp+68h] [xbp-48h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1, "logo_ph");
  if ( !MovieClipByName )
    return 0;
  v7 = MovieClipByName;
  ConfData = ChampionshipChallengePopup::getConfData();
  v9 = ConfData;
  if ( ConfData )
  {
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
    if ( ActiveEventForSlot || (ActiveEventForSlot = LogicConfData::getFutureEventForSlot(v9, 20)) != 0 )
      v9 = *(ActiveEventForSlot + 112);
    else
      v9 = 0;
  }
  *(v7 + 8) = 0;
  ChallengeByType = LogicDataTables::getChallengeByType(a2);
  Locale = StringTable::getLocale();
  Name = LogicData::getName(Locale);
  if ( a3 == 1 )
    HomeLogoAsset = LogicChallengeData::getHomeLogoAsset(ChallengeByType, Name);
  else
    HomeLogoAsset = LogicChallengeData::getLogoAsset(ChallengeByType, Name);
  String::String(v39, HomeLogoAsset);
  if ( v9 )
    ChronosResourceManager::getRelativeCachePath(ChronosResourceManager::sm_pInstance, 1, v9, v38);
  else
    String::String(v38, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3675);
  String::String(v36, SessionStatics::sm_pInstance + 40);
  if ( v36[0] )
  {
    v16 = ChronosResourceManager::sm_pInstance;
    String::String(v35, SessionStatics::sm_pInstance + 40);
    ChronosResourceManager::getRelativeCachePath(v16, 1, v35, v37);
    String::~String(v35);
  }
  else
  {
    String::String(v37, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3675);
  }
  String::~String(v36);
  FileName = LogicChallengeData::getFileName(ChallengeByType);
  String::String(v34, FileName);
  if ( !LODWORD(v38[0]) || (v18 = v38, (ResourceManager::isResourceLoaded(v38) & 1) == 0) )
  {
    if ( !LODWORD(v37[0]) || (v18 = v37, (ResourceManager::isResourceLoaded(v37) & 1) == 0) )
      v18 = v34;
  }
  MovieClip = ResourceManager::getMovieClip(v18, v39);
  v19 = DisplayObject::getX(v7);
  v20 = DisplayObject::getY(v7);
  DisplayObject::setXY(MovieClip, v19, v20);
  Height = DisplayObject::getHeight(v7);
  v22 = *&Height;
  v23 = DisplayObject::getHeight(MovieClip);
  v24 = v22 / *&v23;
  Width = DisplayObject::getWidth(v7);
  v26 = *&Width;
  v27 = DisplayObject::getWidth(MovieClip);
  if ( v24 >= (v26 / *&v27) )
  {
    LODWORD(v28) = COERCE_UNSIGNED_INT128(DisplayObject::getWidth(v7));
    v29 = DisplayObject::getWidth(MovieClip);
  }
  else
  {
    LODWORD(v28) = COERCE_UNSIGNED_INT128(DisplayObject::getHeight(v7));
    v29 = DisplayObject::getHeight(MovieClip);
  }
  v30 = v28 / *&v29;
  ScaleX = DisplayObject::getScaleX(MovieClip);
  DisplayObject::setScale(MovieClip, ScaleX * v30);
  ChildIndex = Sprite::getChildIndex(a1, v7);
  Sprite::addChildAt(a1, MovieClip, ChildIndex);
  String::~String(v34);
  String::~String(v37);
  String::~String(v38);
  String::~String(v39);
  return MovieClip;
}
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;
// 11FBF20: using guessed type __int64 ChronosResourceManager::sm_pInstance;

//----- (000000000092BE50) ----------------------------------------------------
__int64 __fastcall ChampionshipChallengePopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000092CC6C) ----------------------------------------------------
void __fastcall ChampionshipChallengePopup::loadRewardAnim(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 ConfData; // x0
  __int64 v7; // x22
  __int64 ActiveEventForSlot; // x0
  _DWORD *v9; // x22
  __int64 v10; // x0
  __int64 v11; // x23
  __int64 FutureEventForSlot; // x0
  _DWORD *v13; // x2
  __int64 SWF; // x21
  void *FileName; // x0
  void *v16; // x0
  __int64 MovieClip; // x0
  int v18[4]; // [xsp+8h] [xbp-68h] BYREF
  int v19[4]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v20; // [xsp+28h] [xbp-48h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v19, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3675);
  ConfData = ChampionshipChallengePopup::getConfData();
  if ( ConfData )
  {
    v7 = ConfData;
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
    if ( ActiveEventForSlot || (ActiveEventForSlot = LogicConfData::getFutureEventForSlot(v7, 20)) != 0 )
    {
      v9 = *(ActiveEventForSlot + 112);
      if ( v9 )
      {
        if ( (ChronosResourceManager::exists(ChronosResourceManager::sm_pInstance, 1, v9) & 1) != 0 )
        {
          v10 = ChampionshipChallengePopup::getConfData();
          if ( v10
            && ((v11 = v10, (FutureEventForSlot = LogicConfData::getActiveEventForSlot(v10, 20)) != 0)
             || (FutureEventForSlot = LogicConfData::getFutureEventForSlot(v11, 20)) != 0) )
          {
            v13 = *(FutureEventForSlot + 112);
          }
          else
          {
            v13 = 0;
          }
          SWF = ChronosResourceHelper::loadSWF(a3, 1, v13);
          ChronosResourceManager::getRelativeCachePath(ChronosResourceManager::sm_pInstance, 1, v9, v18);
          String::operator=(v19, v18);
          String::~String(v18);
          if ( SWF )
            goto LABEL_13;
        }
      }
    }
  }
  FileName = LogicChallengeData::getFileName(a2);
  SWF = ResourceManager::getSupercellSWF(FileName, "event_attempts_animation");
  v16 = LogicChallengeData::getFileName(a2);
  String::operator=(v19, v16);
  if ( SWF )
  {
LABEL_13:
    if ( (SupercellSWF::hasExportName(SWF, "event_attempts_animation") & 1) != 0 )
    {
      MovieClip = ResourceManager::getMovieClip(v19, "event_attempts_animation");
      MovieClip::changeTimelineChild(a1, "animated_illustration", MovieClip);
    }
  }
  String::~String(v19);
}
// 11FBF20: using guessed type __int64 ChronosResourceManager::sm_pInstance;

//----- (000000000094539C) ----------------------------------------------------
void __fastcall ChampionshipChallengePopup::setWinsForEvent(__int64 a1, int a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x26
  int v13; // w25
  int *v14; // x27
  __int64 v15; // x0
  __int64 v16; // x0
  int v17; // w8
  int v18; // [xsp+0h] [xbp-D0h]
  int v19; // [xsp+0h] [xbp-D0h]
  _QWORD v20[2]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-B8h] BYREF
  _QWORD v22[2]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v23[16]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v24[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v25[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v26[16]; // [xsp+68h] [xbp-68h] BYREF
  __int64 v27; // [xsp+78h] [xbp-58h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 )
  {
    if ( (a2 - 20) <= 4 )
    {
      Instance = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(Instance + 48));
      ConfData = LogicClientHome::getConfData(Home);
      ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, a2);
      if ( ActiveEventForSlot )
      {
        v8 = ActiveEventForSlot;
        *(a1 + 8) = 1;
        v9 = ChampionshipChallengePopup::getConfData();
        LogicConfData::getActiveEventForSlot(v9, 20);
        v10 = ChampionshipChallengePopup::getConfData();
        if ( *(v10 + 20) >= 1 )
        {
          v11 = v10;
          v12 = 0;
          v13 = 0;
          do
          {
            v14 = *(*(v11 + 8) + 8 * v12);
            v15 = ChampionshipChallengePopup::getConfData();
            v16 = LogicConfData::getActiveEventForSlot(v15, *v14);
            if ( v16 )
            {
              v17 = *(v16 + 4);
              if ( (v17 - 20) <= 4 )
              {
                if ( v17 == a2 )
                  break;
                v13 += *(v16 + 56);
              }
            }
            ++v12;
          }
          while ( v12 < *(v11 + 20) );
        }
        ChampionshipChallengePopup::getStageName(*(v8 + 92), v8, v24);
        String::String(v23, "<MAX>");
        String::format(v22, "%i", v18);
        String::replace(v24, v23, v22, v25);
        String::String(v21, "<WINS>");
        String::format(v20, "%i", v19);
        String::replace(v25, v21, v20, v26);
        MovieClipHelper::setTextAndScaleIfNecessary(a1, v26, 0, 0);
        String::~String(v26);
        String::~String(v20);
        String::~String(v21);
        String::~String(v25);
        String::~String(v22);
        String::~String(v23);
        String::~String(v24);
      }
    }
  }
}
// 9454CC: variable 'v18' is possibly undefined
// 945500: variable 'v19' is possibly undefined

//----- (00000000009547C0) ----------------------------------------------------
_DWORD *__fastcall ChampionshipChallengePopup::createEvents(_QWORD *a1)
{
  __int64 v1; // x20
  __int64 ConfData; // x0
  __int64 v4; // x0
  int v5; // w1
  _DWORD *result; // x0
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  void **v9; // x20
  __int64 v10; // x8
  void *v11; // x0
  __int64 v12; // x21
  __int64 v13; // x0
  void **v14; // x8
  _QWORD *v15; // x0
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x20
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x26
  int v21; // w22
  __int64 *v22; // x8
  int *v23; // x23
  __int64 v24; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 v26; // x23
  __int64 v27; // x24
  __int64 v28; // x28
  int v29; // w27
  int v30; // w25
  __int64 v31; // x0
  unsigned __int64 v32; // x0
  __int64 *v33; // x8
  __int64 v34; // x9
  __int64 v35; // x11
  int v36; // w9
  _QWORD *v37; // x10
  __int64 v38; // x9
  bool v39; // cc
  __int64 v40; // x10
  _OWORD *v41; // x14
  __int64 *v42; // x13
  __int128 *v43; // x8
  __int64 v44; // x15
  __int128 v45; // q0
  __int128 v46; // q1
  __int64 v47; // t1
  unsigned __int64 v48; // x27
  __int64 v49; // x8
  float v50; // s0
  float v51; // s8
  __int64 v52; // x24
  float v53; // s11
  __int64 v54; // x22
  __int64 v55; // x0
  __int64 TextFieldByName; // x23
  float v57; // s8
  float v58; // s0
  float v59; // s0
  __int64 v60; // x0
  __int64 v61; // x0
  int v62; // w21
  _DWORD *v63; // x20
  __int64 v64; // x23
  int v65; // w22
  int *v66; // x24
  __int64 v67; // x0
  __int64 *v68; // x9
  __int64 v69; // x8
  __int64 v70; // x9
  __int64 v71; // x10
  float v72; // s8
  __int64 v73; // x19
  __int64 DragHandler; // x0
  float v75; // s9
  __int64 v76; // x0
  float v77; // s2

  v1 = MessageManager::sm_pInstance;
  ConfData = ChampionshipChallengePopup::getConfData();
  if ( *(LogicConfData::getActiveEventForSlot(ConfData, 20) + 92) )
  {
    v4 = ChampionshipChallengePopup::getConfData();
    if ( *(LogicConfData::getActiveEventForSlot(v4, 20) + 92) == 1 )
      v5 = 5;
    else
      v5 = 6;
  }
  else
  {
    v5 = 4;
  }
  result = MessageManager::getSeasonRewards(v1, v5);
  if ( !result )
    return result;
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::hideLoadingIcon(HomeScreen);
  ListContainer::clearEntries(a1[52]);
  v9 = a1[46];
  if ( v9 )
  {
    v10 = *(v9 + 3);
    if ( v10 > 0 )
    {
      do
      {
        v12 = v10 - 1;
        v13 = *(*v9 + v10 - 1);
        if ( v13 )
          (*(*v13 + 8LL))(v13);
        v10 = v12;
      }
      while ( v12 > 0 );
      v14 = a1[46];
      *(v9 + 3) = 0;
      v9 = v14;
      if ( !v14 )
        goto LABEL_18;
      v11 = *v14;
      if ( !*v14 )
        goto LABEL_17;
    }
    else
    {
      *(v9 + 3) = 0;
      v11 = *v9;
      if ( !*v9 )
        goto LABEL_17;
    }
    ___ZdaPv(v11);
LABEL_17:
    ___ZdlPv(v9);
  }
LABEL_18:
  v15 = ___Znwm(0x10u);
  *v15 = 0;
  v15[1] = 0;
  a1[46] = v15;
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "event_ph");
  *(MovieClipByName + 8) = 0;
  v18 = ChampionshipChallengePopup::getConfData();
  if ( *(v18 + 20) >= 1 )
  {
    v19 = v18;
    v20 = 0;
    v21 = 0;
    while ( 1 )
    {
      v23 = *(*(v19 + 8) + 8 * v20);
      v24 = ChampionshipChallengePopup::getConfData();
      ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v24, *v23);
      if ( !ActiveEventForSlot )
        goto LABEL_22;
      v26 = ActiveEventForSlot;
      if ( (*(ActiveEventForSlot + 4) - 20) > 4 )
        goto LABEL_22;
      v27 = ___Znwm(0x120u);
      EventItem::EventItem(v27, a1, v26, v21);
      v28 = a1[46];
      v29 = *(v28 + 12);
      if ( v29 == *(v28 + 8) )
      {
        v30 = 2 * v29 ? 2 * v29 : 5;
        if ( v29 < v30 )
          break;
      }
LABEL_21:
      v22 = *v28;
      *(v28 + 12) = v29 + 1;
      v22[v29] = v27;
      ListContainer::addEntry(a1[52], v27);
      v21 += *(v26 + 56);
LABEL_22:
      if ( ++v20 >= *(v19 + 20) )
        goto LABEL_45;
    }
    if ( v30 >> 61 )
      v31 = -1;
    else
      v31 = 8LL * v30;
    v32 = ___Znam(v31);
    v33 = *v28;
    v34 = (v29 - 1);
    if ( v29 < 1 )
    {
LABEL_43:
      if ( v33 )
      {
        v48 = v32;
        ___ZdaPv(v33);
        v32 = v48;
        v29 = *(v28 + 12);
      }
      *v28 = v32;
      *(v28 + 8) = v30;
      goto LABEL_21;
    }
    v35 = v34 + 1;
    if ( (v34 + 1) >= 4 )
    {
      v38 = v34;
      if ( v32 >= &v33[v38 + 1] || (v39 = v32 + v38 * 8 + 8 > v33, v36 = v29, v37 = v32, !v39) )
      {
        v40 = v35 & 0x1FFFFFFFCLL;
        v41 = (v32 + 16);
        v36 = v29 - (v35 & 0xFFFFFFFC);
        v42 = &v33[v40];
        v37 = (v32 + v40 * 8);
        v43 = (v33 + 2);
        v44 = v35 & 0x1FFFFFFFCLL;
        do
        {
          v45 = *(v43 - 1);
          v46 = *v43;
          v44 -= 4;
          v43 += 2;
          *(v41 - 1) = v45;
          *v41 = v46;
          v41 += 2;
        }
        while ( v44 );
        v33 = v42;
        if ( v35 == (v35 & 0x1FFFFFFFCLL) )
          goto LABEL_42;
      }
    }
    else
    {
      v36 = v29;
      v37 = v32;
    }
    do
    {
      v47 = *v33++;
      --v36;
      *v37++ = v47;
    }
    while ( v36 > 0 );
LABEL_42:
    v33 = *v28;
    goto LABEL_43;
  }
LABEL_45:
  v49 = a1[46];
  v50 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v50 = *(Stage::sm_pInstance + 324);
  v51 = 1024.0 * 0.35;
  if ( *(v49 + 12) >= 1 )
  {
    v52 = 0;
    v53 = ((*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v50)) - 576.0)
        * 0.5;
    do
    {
      v54 = *(*v49 + 8 * v52);
      v55 = GUIContainer::getMovieClip(v54);
      TextFieldByName = MovieClip::getTextFieldByName(v55, "spacer");
      v57 = v51 + ((*(*TextFieldByName + 88LL))(TextFieldByName) * 0.5);
      v58 = DisplayObject::getY(MovieClipByName);
      DisplayObject::setXY(v54, v57, v58 + v53);
      v59 = (*(*TextFieldByName + 88LL))(TextFieldByName);
      v49 = a1[46];
      ++v52;
      v51 = v57 + (v59 * 0.5);
    }
    while ( v52 < *(v49 + 12) );
  }
  ChampionshipChallengePopup::addQualifyElement(a1, v51);
  ListContainer::populateList(a1[52]);
  ListContainer::refreshBounds(a1[52], 1024.0 * 0.7);
  v60 = ChampionshipChallengePopup::getConfData();
  v61 = LogicConfData::getActiveEventForSlot(v60, 20);
  if ( v61 )
    v62 = *(v61 + 80);
  else
    v62 = 0;
  result = ChampionshipChallengePopup::getConfData();
  if ( result[5] < 1 )
  {
    v65 = 0;
  }
  else
  {
    v63 = result;
    v64 = 0;
    v65 = 0;
    do
    {
      v66 = *(*(v63 + 1) + 8 * v64);
      v67 = ChampionshipChallengePopup::getConfData();
      result = LogicConfData::getActiveEventForSlot(v67, *v66);
      if ( result )
      {
        if ( (result[1] - 20) <= 4 )
          v65 += result[14];
      }
      ++v64;
    }
    while ( v64 < v63[5] );
  }
  if ( v62 >= v65 )
  {
    result = a1[54];
LABEL_67:
    v72 = fmaxf(DisplayObject::getX(result), 0.0);
    v73 = *(a1[52] + 8LL);
    DragHandler = ScrollArea::getDragHandler(v73);
    LODWORD(v75) = COERCE_UNSIGNED_INT128((*(*DragHandler + 144LL))(DragHandler));
    v76 = ScrollArea::getDragHandler(v73);
    v77 = (*(*v76 + 152LL))(v76);
    return ScrollArea::scrollTo(v73, v72, v75, v77, 0.5);
  }
  v68 = a1[46];
  v69 = *(v68 + 3);
  if ( v69 >= 1 )
  {
    v70 = *v68;
    v71 = 0;
    while ( 1 )
    {
      result = *(v70 + 8 * v71);
      if ( result[50] == 1 )
        break;
      if ( ++v71 >= v69 )
        return result;
    }
    goto LABEL_67;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000098E92C) ----------------------------------------------------
__int64 ChampionshipChallengePopup::showResourceHUD()
{
  return 1;
}
