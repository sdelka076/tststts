//
// Group: EventDetailsPopup
// Total functions: 18
//

//----- (00000000001C92B0) ----------------------------------------------------
// Alternative name is '_ZN17EventDetailsPopupC1EPK12LocationInfo'
void __fastcall EventDetailsPopup::EventDetailsPopup(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x20
  _BYTE v10[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v13[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v14; // [xsp+48h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v13, "event_info_popup");
  String::String(v12, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4169);
  String::String(v11, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4169);
  String::String(v10, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4169);
  GenericPopup::GenericPopup(a1, v13, 0, 0, v12, v11, v10);
  String::~String(v10);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
  *a1 = off_D544A0;
  a1[12] = &off_D54710;
  v4 = ___Znwm(0x28u);
  v5 = *a2;
  v6 = a2[1];
  v7 = a2[2];
  v8 = a2[3];
  v9 = v4;
  LocationInfo::LocationInfo(v4, v5, v6, v7, v8);
  EventDetailsPopup::init(a1, v9);
}
// D544A0: using guessed type void (__fastcall *off_D544A0[2])(EventDetailsPopup *__hidden this);
// D54710: using guessed type __int64 (__fastcall *off_D54710)(GUIContainer *__hidden this);

//----- (00000000002427B0) ----------------------------------------------------
void __fastcall EventDetailsPopup::~EventDetailsPopup(void *a1)
{
  EventDetailsPopup::~EventDetailsPopup(a1);
  ___ZdlPv(a1);
}

//----- (0000000000298A00) ----------------------------------------------------
// Alternative name is '_ZN17EventDetailsPopupD1Ev'
double __fastcall EventDetailsPopup::~EventDetailsPopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  void *v8; // x20

  v2 = *(a1 + 384);
  *a1 = off_D544A0;
  *(a1 + 96) = &off_D54710;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 392);
  *(a1 + 384) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 184);
  *(a1 + 392) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 376);
  *(a1 + 184) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 424);
  *(a1 + 376) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 432);
  *(a1 + 424) = 0;
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = *(a1 + 368);
  *(a1 + 432) = 0;
  if ( v8 )
  {
    LocationInfo::~LocationInfo(v8);
    ___ZdlPv(v8);
  }
  *(a1 + 429) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  return GenericPopup::~GenericPopup(a1);
}
// D544A0: using guessed type void (__fastcall *off_D544A0[2])(EventDetailsPopup *__hidden this);
// D54710: using guessed type __int64 (__fastcall *off_D54710)(GUIContainer *__hidden this);

//----- (0000000000360530) ----------------------------------------------------
__int64 EventDetailsPopup::getPopupType()
{
  return 62;
}

//----- (00000000003AD6A8) ----------------------------------------------------
void __usercall EventDetailsPopup::getEventModifierDesc(int a1@<W0>, int a2@<W1>, _QWORD *a3@<X8>)
{
  char *v6; // x1
  int v7; // [xsp+0h] [xbp-20h]

  String::format(a3, "TID_EVENT_MODIFIER_DESC_%i", v7);
  if ( a2 == 9 || a2 == 6 )
  {
    if ( a1 == 5 )
    {
      v6 = "TID_EVENT_MODIFIER_DESC_5_SD";
    }
    else
    {
      if ( a1 != 3 )
        return;
      v6 = "TID_EVENT_MODIFIER_DESC_3_SD";
    }
    String::operator=(a3, v6);
  }
}
// 3AD6D0: variable 'v7' is possibly undefined

//----- (00000000003FFFFC) ----------------------------------------------------
void __fastcall EventDetailsPopup::buttonClicked(__int64 a1, __int64 a2)
{
  int GameModeVariation; // w20
  __int64 PlayerData; // x0
  __int64 v6; // x19
  __int64 v7; // x21
  int CurrentBrawlPassSeason; // w0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x1
  void *String; // x0
  int GameModeFromVariation; // w21
  _DWORD *v14; // x0
  void *v15; // x0
  void *v16; // x0
  __int64 Instance; // x0
  __int64 Popover; // x0
  __int64 v19; // x0
  _QWORD *v20; // x0
  int v21; // w21
  char *v22; // x1
  __int64 v23; // x8
  RankedLeaderboardsScreen *v24; // x19
  void *v25; // x0
  void *v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x19
  int v31; // [xsp+0h] [xbp-C0h]
  int v32; // [xsp+0h] [xbp-C0h]
  int v33; // [xsp+0h] [xbp-C0h]
  _QWORD v34[2]; // [xsp+8h] [xbp-B8h] BYREF
  int v35[4]; // [xsp+18h] [xbp-A8h] BYREF
  _QWORD v36[2]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v37[2]; // [xsp+38h] [xbp-88h] BYREF
  _QWORD v38[2]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v39[2]; // [xsp+58h] [xbp-68h] BYREF
  _QWORD v40[2]; // [xsp+68h] [xbp-58h] BYREF
  _QWORD v41[2]; // [xsp+78h] [xbp-48h] BYREF
  _QWORD v42[3]; // [xsp+88h] [xbp-38h] BYREF

  v42[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameModeVariation = LocationInfo::getGameModeVariation(*(a1 + 368));
  if ( *(a1 + 408) == a2 )
  {
    String = StringTable::getString("TID_EVENT_LABEL_PRO_LEAGUE");
    operator+(String, "\n", v42);
    GameModeFromVariation = LogicBattleModeServer::getGameModeFromVariation(GameModeVariation);
    String::format(v41, "TID_PRO_LEAGUE_SCORING_RULE_GAME_MODE_%i", v31);
    v14 = StringTable::getString(v41);
    String::operator+=(v42, v14);
    String::~String(v41);
    if ( GameModeFromVariation == 2 )
    {
      v15 = StringTable::getString("TID_EVENT_DETAILS_PRO_LEAGUE_OVERWHELMING_VICTORY");
      operator+("\n\n", v15, v40);
      String::operator+=(v42, v40);
      String::~String(v40);
      String::format(v38, "TID_OVERWHELMING_VICTORY_GMV_%i", v32);
      v16 = StringTable::getString(v38);
      operator+("\n", v16, v39);
      String::operator+=(v42, v39);
      String::~String(v39);
      String::~String(v38);
    }
    Instance = GUI::getInstance();
    Popover = GUI::getPopover(Instance);
    if ( Popover && *(Popover + 176) == 1072 )
    {
      v19 = GUI::getInstance();
      GUI::removePopover(v19);
    }
    else
    {
      MainHUD::showTextPopover(v42, a2, 17, 1072, 0, 0, 0, -1.0);
    }
    v20 = v42;
    goto LABEL_34;
  }
  if ( *(a1 + 416) == a2 )
  {
    String::format(v37, "TID_EVENT_MODIFIER_%i", v31);
    v21 = *(a1 + 440);
    String::format(v36, "TID_EVENT_MODIFIER_DESC_%i", v33);
    if ( GameModeVariation != 9 && GameModeVariation != 6 )
      goto LABEL_29;
    if ( v21 == 5 )
    {
      v22 = "TID_EVENT_MODIFIER_DESC_5_SD";
    }
    else
    {
      if ( v21 != 3 )
        goto LABEL_29;
      v22 = "TID_EVENT_MODIFIER_DESC_3_SD";
    }
    String::operator=(v36, v22);
LABEL_29:
    v25 = StringTable::getString(v37);
    String::String(v35, v25);
    v26 = StringTable::getString(v36);
    operator+("\n", v26, v34);
    String::operator+=(v35, v34);
    String::~String(v34);
    v27 = GUI::getInstance();
    v28 = GUI::getPopover(v27);
    if ( v28 && *(v28 + 176) == 1071 )
    {
      v29 = GUI::getInstance();
      GUI::removePopover(v29);
    }
    else
    {
      MainHUD::showTextPopover(v35, a2, 17, 1071, 0, 0, 0, -1.0);
    }
    String::~String(v35);
    String::~String(v36);
    v20 = v37;
LABEL_34:
    String::~String(v20);
    return;
  }
  if ( *(a1 + 400) == a2 )
  {
    TeamPopup::displayCommunityCreditPopover(a2, *(a1 + 368));
    return;
  }
  if ( *(a1 + 184) == a2 )
  {
    if ( !*(a1 + 444) )
      (*(*a1 + 392LL))(a1);
  }
  else
  {
    if ( *(a1 + 432) == a2 )
    {
      v23 = *(*(a1 + 368) + 8LL);
      if ( !v23 || *(v23 + 8) > 0 )
      {
        v24 = ___Znwm(0x120u);
        RankedLeaderboardsScreen::RankedLeaderboardsScreen(v24);
        AllianceManager::showPopup(v24);
        return;
      }
      v30 = ___Znwm(0x210u);
      RankedRewardsTrackPopup::RankedRewardsTrackPopup(v30);
      v10 = GUI::getInstance();
      v11 = v30;
      goto LABEL_37;
    }
    if ( *(a1 + 424) == a2 )
    {
      PlayerData = HomeMode::getPlayerData();
      if ( PlayerData )
      {
        v6 = PlayerData;
        v7 = ___Znwm(0x2C0u);
        CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(v6);
        BrawlPassPopup::BrawlPassPopup(v7, CurrentBrawlPassSeason);
        v9 = BrawlPassPopup::displayQuests(v7);
        QuestsPopup::displayQuestWithGmv(v9, GameModeVariation, 0);
        v10 = GUI::getInstance();
        v11 = v7;
LABEL_37:
        GUI::showPopup(v10, v11, 0, 0, 1);
      }
    }
  }
}
// 400100: variable 'v31' is possibly undefined
// 40016C: variable 'v32' is possibly undefined
// 400220: variable 'v33' is possibly undefined
// 7282D4: using guessed type RankedLeaderboardsScreen *RankedLeaderboardsScreen::RankedLeaderboardsScreen(RankedLeaderboardsScreen *__hidden this);

//----- (0000000000456D20) ----------------------------------------------------
// Alternative name is '_ZN17EventDetailsPopupC1EPK17LogicLocationDataPK9EventDataPK14LogicPlayerMapPK20LogicBattlePlayerMap'
void __fastcall EventDetailsPopup::EventDetailsPopup(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v10; // x24
  _BYTE v11[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v14[16]; // [xsp+38h] [xbp-58h] BYREF
  __int64 v15; // [xsp+48h] [xbp-48h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v14, "event_info_popup");
  String::String(v13, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4169);
  String::String(v12, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4169);
  String::String(v11, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4169);
  GenericPopup::GenericPopup(a1, v14, 0, 0, v13, v12, v11);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
  String::~String(v14);
  *a1 = off_D544A0;
  a1[12] = &off_D54710;
  v10 = ___Znwm(0x28u);
  LocationInfo::LocationInfo(v10, a2, a3, a4, a5);
  EventDetailsPopup::init(a1, v10);
}
// D544A0: using guessed type void (__fastcall *off_D544A0[2])(EventDetailsPopup *__hidden this);
// D54710: using guessed type __int64 (__fastcall *off_D54710)(GUIContainer *__hidden this);

//----- (000000000056BF48) ----------------------------------------------------
void __fastcall EventDetailsPopup::displayPopover(__int64 a1, __int64 a2, int a3, _DWORD *a4, char a5, int a6)
{
  __int64 Instance; // x0
  __int64 Popover; // x0
  __int64 v13; // x0

  Instance = GUI::getInstance();
  Popover = GUI::getPopover(Instance);
  if ( Popover && *(Popover + 176) == a3 )
  {
    v13 = GUI::getInstance();
    GUI::removePopover(v13);
  }
  else
  {
    MainHUD::showTextPopover(a4, a2, a5, a3, a6, 0, 0, -1.0);
  }
}

//----- (000000000058C680) ----------------------------------------------------
__int64 __fastcall EventDetailsPopup::setAutoCloseState(__int64 result, unsigned __int8 a2)
{
  __int64 v2; // x10
  __int64 v3; // x10

  v2 = *(result + 424);
  if ( v2 && ((a2 ^ 1) & 1) == 0 )
    *(v2 + 8) = 0;
  v3 = *(result + 184);
  if ( v3 )
    *(v3 + 8) = (a2 ^ 1) & 1;
  *(result + 444) = a2 & 1;
  return result;
}

//----- (0000000000616A48) ----------------------------------------------------
__int64 __fastcall EventDetailsPopup::getRankedTimeClip(__int64 a1)
{
  __int64 MovieClip; // x0

  MovieClip = GUIContainer::getMovieClip(a1);
  return MovieClip::getMovieClipByName(MovieClip, "ranked_pick_ban_header_anim");
}

//----- (0000000000686C74) ----------------------------------------------------
__int64 __fastcall EventDetailsPopup::createMapPreviewIfNecessary(__int64 *a1, __int64 a2, char a3)
{
  __int64 MovieClipByName; // x24
  __int64 v7; // x22
  __int64 v8; // x25
  __int64 v9; // x26
  __int64 v10; // x27
  __int64 v11; // x28
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x21
  int GameModeVariation; // w24
  __int64 LocationThemeData; // x23
  __int64 MapLoader; // x20
  __int64 v18; // x21
  float v19; // s8
  long double Width; // q0
  float v21; // s8
  float v22; // s9
  long double Height; // q0
  float v24; // s9
  float v25; // s10
  float v26; // s11
  void *v27; // x0
  void *v28; // x0
  __int64 v30; // [xsp+0h] [xbp-A0h]
  int MapPreviewBGColorBlue; // [xsp+8h] [xbp-98h]
  int MapPreviewBGColorGreen; // [xsp+Ch] [xbp-94h]
  int MapPreviewBGColorRed; // [xsp+10h] [xbp-90h]
  int v34; // [xsp+20h] [xbp-80h] BYREF
  __int64 v35; // [xsp+28h] [xbp-78h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a2, "map_preview_small_map");
  v7 = MovieClip::getMovieClipByName(a2, "map_preview_big_map");
  v8 = MovieClip::getMovieClipByName(a2, "map_preview_brawl_ball_map");
  v9 = MovieClip::getMovieClipByName(a2, "map_preview_robo_wars");
  v10 = MovieClip::getMovieClipByName(a2, "map_preview_track_1");
  v11 = MovieClip::getMovieClipByName(a2, "map_preview_volleyball");
  v12 = MovieClip::getMovieClipByName(a2, "map_preview_basketball");
  *(MovieClipByName + 8) = 0;
  *(v7 + 8) = 0;
  *(v8 + 8) = 0;
  *(v9 + 8) = 0;
  *(v10 + 8) = 0;
  *(v11 + 8) = 0;
  *(v12 + 8) = 0;
  if ( (a3 & 1) != 0 )
    return 0;
  v14 = v12;
  v30 = MovieClipByName;
  GameModeVariation = LocationInfo::getGameModeVariation(a1);
  LocationThemeData = LocationInfo::getLocationThemeData(a1);
  MapPreviewBGColorRed = LogicLocationThemeData::getMapPreviewBGColorRed(LocationThemeData);
  MapPreviewBGColorGreen = LogicLocationThemeData::getMapPreviewBGColorGreen(LocationThemeData);
  MapPreviewBGColorBlue = LogicLocationThemeData::getMapPreviewBGColorBlue(LocationThemeData);
  LogicRandom::LogicRandom(&v34);
  MapLoader = LocationInfo::createMapLoader(a1, &v34);
  LogicMapLoader::replaceTileCodes(MapLoader, 0x44u, 46);
  if ( (LogicGameModeUtil::isPlayedOnVeryLargeMap(GameModeVariation) & 1) == 0 )
  {
    v7 = v8;
    switch ( GameModeVariation )
    {
      case 5:
        break;
      case 11:
        v7 = v9;
        break;
      case 22:
        v7 = v14;
        break;
      case 23:
        v7 = v11;
        break;
      default:
        if ( (LogicMapLoader::hasTileCode(MapLoader, 81) & 1) != 0 )
          v7 = v10;
        else
          v7 = v30;
        break;
    }
  }
  *(v7 + 8) = 1;
  v18 = MovieClip::getMovieClipByName(v7, "image");
  ColorTransform::setAddColor(
    (v18 + 9),
    MapPreviewBGColorRed * 0.0039216,
    MapPreviewBGColorGreen * 0.0039216,
    MapPreviewBGColorBlue * 0.0039216);
  v19 = DisplayObject::getX(v7);
  Width = DisplayObject::getWidth(v18);
  v21 = v19 - (*&Width * 0.5);
  v22 = DisplayObject::getY(v7);
  Height = DisplayObject::getHeight(v18);
  v24 = v22 - (*&Height * 0.5);
  LODWORD(v25) = COERCE_UNSIGNED_INT128(DisplayObject::getWidth(v18));
  LODWORD(v26) = COERCE_UNSIGNED_INT128(DisplayObject::getHeight(v18));
  v13 = ___Znwm(0xA8u);
  MapPreview::MapPreview(v13, LocationThemeData, GameModeVariation, MapLoader, v25, v26, 20.0);
  DisplayObject::setPixelSnappedXY(v13, v21, v24);
  Sprite::addChild(a2, v13);
  if ( MapLoader )
  {
    LogicMapLoader::destruct(MapLoader);
    v27 = *(MapLoader + 24);
    if ( v27 )
      ___ZdaPv(v27);
    *(MapLoader + 24) = 0;
    *(MapLoader + 32) = 0;
    v28 = *(MapLoader + 8);
    if ( v28 )
      ___ZdaPv(v28);
    ___ZdlPv(MapLoader);
  }
  return v13;
}

//----- (00000000006AD4D8) ----------------------------------------------------
__int64 EventDetailsPopup::touchPressed()
{
  __int64 Instance; // x0

  Instance = GUI::getInstance();
  GUI::fadeOutPopover(Instance);
  return 1;
}

//----- (00000000006D9374) ----------------------------------------------------
void __fastcall EventDetailsPopup::init(__int64 a1, __int64 a2)
{
  int GameModeVariation; // w21
  int *MapName; // x22
  __int64 v5; // x25
  __int64 v6; // x28
  int v7; // w27
  bool v8; // w20
  void *String; // x0
  __int64 v10; // x0
  _QWORD *v11; // x23
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v14; // x24
  __int64 v15; // x23
  __int64 v16; // x22
  char *v17; // x0
  void *v18; // x0
  void *v19; // x0
  __int64 GameModeVariationData; // x0
  void *Color; // x0
  int v22; // w0
  __int64 v23; // x22
  __int64 v24; // x23
  __int64 v25; // x0
  __int64 PlayerData; // x8
  unsigned __int8 v27; // w0
  int v28; // w24
  _BOOL4 v29; // w22
  __int64 v30; // x0
  const char *v31; // x1
  __int64 v32; // x22
  __int64 v33; // x23
  void *v34; // x0
  void *v35; // x0
  void *v36; // x0
  __int64 v37; // x21
  char *v38; // x0
  void *v39; // x0
  void *v40; // x0
  void *v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  _QWORD *v44; // x23
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x22
  void *v48; // x0
  _QWORD *v49; // x8
  __int64 v50; // x8
  __int64 v51; // x9
  _QWORD *v52; // t1
  __int64 v53; // x0
  __int64 v54; // x0
  _QWORD *v55; // x8
  __int64 v56; // x8
  __int64 v57; // x9
  _QWORD *v58; // t1
  __int64 v59; // x0
  __int64 MovieClipByName; // x0
  __int64 v61; // x0
  __int64 v62; // x21
  bool hasCommunityCredit; // w0
  __int64 v64; // x21
  int v65; // w21
  __int64 v66; // x0
  bool v67; // zf
  __int64 v68; // x21
  __int64 v69; // x21
  int v70; // w1
  __int64 v71; // x21
  DisplayObject *v72; // x22
  long double Height; // q0
  float v74; // s8
  long double v75; // q0
  float v76; // s8
  float v77; // s0
  float v78; // s0
  _BYTE *v79; // x8
  __int64 v80; // x22
  __int64 CloseButtonSound; // x0
  __int64 *v82; // x22
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x0
  __int64 v86; // x20
  int FrameIndex; // w21
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x0
  int v95; // [xsp+0h] [xbp-210h]
  int v96; // [xsp+0h] [xbp-210h]
  _BOOL4 v98; // [xsp+14h] [xbp-1FCh]
  _BOOL4 v99; // [xsp+18h] [xbp-1F8h]
  __int64 *v100; // [xsp+20h] [xbp-1F0h]
  _QWORD v101[2]; // [xsp+48h] [xbp-1C8h] BYREF
  _BYTE v102[16]; // [xsp+58h] [xbp-1B8h] BYREF
  _QWORD v103[2]; // [xsp+68h] [xbp-1A8h] BYREF
  _BYTE v104[16]; // [xsp+78h] [xbp-198h] BYREF
  _BYTE v105[16]; // [xsp+88h] [xbp-188h] BYREF
  _BYTE v106[16]; // [xsp+98h] [xbp-178h] BYREF
  _QWORD *v107; // [xsp+A8h] [xbp-168h] BYREF
  _QWORD *v108[2]; // [xsp+B0h] [xbp-160h] BYREF
  _QWORD v109[2]; // [xsp+C0h] [xbp-150h] BYREF
  _QWORD v110[2]; // [xsp+D0h] [xbp-140h] BYREF
  _BYTE v111[16]; // [xsp+E0h] [xbp-130h] BYREF
  _DWORD v112[4]; // [xsp+F0h] [xbp-120h] BYREF
  _BYTE v113[16]; // [xsp+100h] [xbp-110h] BYREF
  _BYTE v114[16]; // [xsp+110h] [xbp-100h] BYREF
  _BYTE v115[16]; // [xsp+120h] [xbp-F0h] BYREF
  _BYTE v116[16]; // [xsp+130h] [xbp-E0h] BYREF
  _BYTE v117[16]; // [xsp+140h] [xbp-D0h] BYREF
  _BYTE v118[16]; // [xsp+150h] [xbp-C0h] BYREF
  _BYTE v119[16]; // [xsp+160h] [xbp-B0h] BYREF
  _BYTE v120[16]; // [xsp+170h] [xbp-A0h] BYREF
  _BYTE v121[16]; // [xsp+180h] [xbp-90h] BYREF
  _QWORD v122[4]; // [xsp+190h] [xbp-80h] BYREF

  v122[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 437) = 0;
  *(a1 + 424) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 376) = 0u;
  *(a1 + 368) = a2;
  v100 = (a1 + 368);
  GameModeVariation = LocationInfo::getGameModeVariation(a2);
  MapName = LocationInfo::getMapName(*(a1 + 368));
  v5 = *(*(a1 + 368) + 8LL);
  if ( v5 )
    v6 = *(v5 + 64);
  else
    v6 = 0;
  v7 = LocationInfo::getEventSlot(*(a1 + 368)) | 1;
  v8 = v7 == 15;
  String = StringTable::getString("TID_EVENT_PREVIEW_TITLE");
  GenericPopup::setTitle(a1, String);
  *(a1 + 416) = DropGUIContainer::addGameButton(a1, "event_mod_button", 1);
  *(a1 + 408) = DropGUIContainer::addGameButton(a1, "pro_league_button", 1);
  *(a1 + 424) = DropGUIContainer::addGameButton(a1, "quest_button", 1);
  v10 = DropGUIContainer::addGameButton(a1, "rewards_button", 1);
  *(a1 + 432) = v10;
  *(v10 + 8) = v7 == 15;
  v11 = ___Znwm(0x80u);
  DataIcon::DataIcon(v11, 0);
  *(a1 + 384) = v11;
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "location_txt");
  v14 = *(a1 + 384);
  v15 = TextFieldByName;
  if ( v7 == 15 )
  {
    String::String(v114, "sc/ui.sc");
    String::String(v113, "event_icon_ranked");
    DataIcon::setIconClip(v14, v114, v113);
    String::~String(v113);
    String::~String(v114);
    v16 = *(a1 + 432);
    if ( *(v5 + 8) >= 1 )
      v17 = "TID_BUTTON_LEADERBOARD";
    else
      v17 = "TID_RANKED_EVENT_SEASON_REWARDS_BUTTON";
    v18 = StringTable::getString(v17);
    GameButton::setText(v16, "season_rewards_txt", v18);
    *(v15 + 64) = -677070;
    v19 = StringTable::getString("TID_RANKED_EVENT_LOCATION_INFO");
    TextField::setText(v15, v19);
  }
  else
  {
    EventListEntry::setGameModeIcon(*(a1 + 384), GameModeVariation);
    GameModeVariationData = LogicDataTables::getGameModeVariationData(GameModeVariation);
    Color = LogicGameModeVariationData::getColor(GameModeVariationData);
    String::String(v112, Color);
    if ( v112[0] )
      v22 = LogicStringUtil::strHexToInt(v112);
    else
      v22 = 0;
    *(v15 + 64) = v22;
    TextField::setText(v15, MapName);
    String::~String(v112);
  }
  v23 = *(a1 + 384);
  v24 = GUIContainer::getMovieClip(a1);
  String::String(v111, "gamemode_icon");
  DataIcon::replaceInstanceWithIcon(v23, v24, v111, 3, 1);
  String::~String(v111);
  v25 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v25, "gamemode_icon") + 8) = 0;
  PlayerData = HomeMode::getPlayerData();
  v27 = 0;
  if ( PlayerData && v7 != 15 )
    v27 = LogicDailyData::hasRelatedQuest(PlayerData, GameModeVariation);
  v28 = v27 & 1;
  if ( v6 )
    v29 = *(v6 + 12) > 0;
  else
    v29 = 0;
  v98 = v29;
  v99 = LocationInfo::getEventSlot(*(a1 + 368)) == 9;
  v30 = GUIContainer::getMovieClip(a1);
  if ( v28 | v29 | v99 )
    v31 = "event_description_txt";
  else
    v31 = "event_description_txt_long";
  v32 = MovieClip::getTextFieldByName(v30, v31);
  v33 = GUIContainer::getMovieClip(a1);
  if ( v7 == 15 )
  {
    v34 = StringTable::getString("TID_RANKED_EVENT_GAMEMODE_INFO");
    MovieClip::setText(v33, "gamemode_txt", v34);
    if ( v32 )
      *(v32 + 8) = 0;
  }
  else if ( GameModeVariation == 9 || GameModeVariation == 6 )
  {
    v35 = StringTable::getString("TID_GAME_MODE_6_COMBINED");
    MovieClip::setText(v33, "gamemode_txt", v35);
    v36 = StringTable::getString("TID_GAME_MODE_6_SOLO_DUO_DESC");
    MovieClipHelper::setTextAndScaleIfNecessary(v32, v36, 0, 0);
    v37 = GUIContainer::getMovieClip(a1);
    if ( CombatHUD::shouldOverrideChineseTextForPRC() )
      v38 = "TID_EVENT_POPUP_GAME_MODE_6_SOLO_DUO_PRC";
    else
      v38 = "TID_EVENT_POPUP_GAME_MODE_6_SOLO_DUO";
    v39 = StringTable::getString(v38);
    MovieClip::setText(v37, "versus_txt", v39);
  }
  else
  {
    String::format(v110, "TID_GAME_MODE_%i", v95);
    v40 = StringTable::getString(v110);
    MovieClip::setText(v33, "gamemode_txt", v40);
    String::~String(v110);
    String::format(v109, "TID_GAME_MODE_%i_DESC", v96);
    v41 = StringTable::getString(v109);
    MovieClipHelper::setTextAndScaleIfNecessary(v32, v41, 0, 0);
    String::~String(v109);
    MovieClipHelper::handleRTL(v32);
    v42 = GUIContainer::getMovieClip(a1);
    v43 = MovieClip::getTextFieldByName(v42, "versus_txt");
    EventDetailsPopup::setPlayerCountInfo(v43, GameModeVariation);
  }
  String::String(v115, "ranked_event_description_txt_1");
  String::String(v116, "TID_RANKED_EVENT_DESC_1");
  String::String(v117, "ranked_event_description_txt_2");
  String::String(v118, "TID_RANKED_EVENT_DESC_2");
  String::String(v119, "ranked_event_description_txt_3");
  String::String(v120, "TID_RANKED_EVENT_DESC_3");
  String::String(v121, "ranked_event_description_txt_4");
  String::String(v122, "TID_RANKED_EVENT_DESC_4");
  v108[0] = 0;
  v108[1] = 0;
  v107 = v108;
  std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::__emplace_hint_unique_key_args<String,std::pair<String const,String> const&>(
    &v107,
    v108,
    v115,
    v115);
  std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::__emplace_hint_unique_key_args<String,std::pair<String const,String> const&>(
    &v107,
    v108,
    v117,
    v117);
  std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::__emplace_hint_unique_key_args<String,std::pair<String const,String> const&>(
    &v107,
    v108,
    v119,
    v119);
  std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::__emplace_hint_unique_key_args<String,std::pair<String const,String> const&>(
    &v107,
    v108,
    v121,
    v121);
  String::~String(v122);
  String::~String(v121);
  String::~String(v120);
  String::~String(v119);
  String::~String(v118);
  String::~String(v117);
  String::~String(v116);
  String::~String(v115);
  v44 = v107;
  if ( v107 != v108 )
  {
    if ( v7 == 15 )
    {
      do
      {
        v45 = GUIContainer::getMovieClip(a1);
        v46 = MovieClip::getTextFieldByName(v45, (v44 + 4));
        if ( v46 )
        {
          v47 = v46;
          *(v46 + 8) = v8;
          v48 = StringTable::getString((v44 + 6));
          TextField::setText(v47, v48);
          MovieClipHelper::setTextFieldVerticallyCentered(v47);
        }
        v49 = v44[1];
        if ( v49 )
        {
          do
          {
            v44 = v49;
            v49 = *v49;
          }
          while ( v49 );
        }
        else
        {
          v50 = (v44 + 2);
          if ( *v44[2] == v44 )
          {
            v44 = v44[2];
          }
          else
          {
            do
            {
              v51 = *v50;
              v52 = *(*v50 + 16LL);
              v50 = *v50 + 16LL;
              v44 = v52;
            }
            while ( *v52 != v51 );
          }
        }
      }
      while ( v44 != v108 );
    }
    else
    {
      do
      {
        v53 = GUIContainer::getMovieClip(a1);
        v54 = MovieClip::getTextFieldByName(v53, (v44 + 4));
        if ( v54 )
          *(v54 + 8) = v8;
        v55 = v44[1];
        if ( v55 )
        {
          do
          {
            v44 = v55;
            v55 = *v55;
          }
          while ( v55 );
        }
        else
        {
          v56 = (v44 + 2);
          if ( *v44[2] == v44 )
          {
            v44 = v44[2];
          }
          else
          {
            do
            {
              v57 = *v56;
              v58 = *(*v56 + 16LL);
              v56 = *v56 + 16LL;
              v44 = v58;
            }
            while ( *v58 != v57 );
          }
        }
      }
      while ( v44 != v108 );
    }
  }
  v59 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v59, "ranked_info_icons");
  if ( MovieClipByName )
  {
    *(MovieClipByName + 8) = v8;
    v61 = MovieClip::getMovieClipByName(MovieClipByName, "icon_vs");
    PlayerInfo::setupLocalizedVsIconFrame(v61);
  }
  v62 = GUIContainer::getMovieClip(a1);
  String::String(v106, "icon_community");
  *(a1 + 400) = DropGUIContainer::addGameButton(a1, v62, v106);
  String::~String(v106);
  hasCommunityCredit = LocationInfo::hasCommunityCredit(*(a1 + 368));
  *(*(a1 + 400) + 8LL) = hasCommunityCredit;
  if ( hasCommunityCredit )
  {
    v64 = GUIContainer::getMovieClip(a1);
    LocationInfo::getFullCommunityCreditText(*(a1 + 368), v105);
    MovieClip::setText(v64, "community_txt", v105);
    String::~String(v105);
  }
  if ( (*(*v100 + 32) & 0xFFFFFFFB) != 0 )
  {
    v65 = LocationInfo::getEventSlot(*v100) | 1;
    v66 = GUIContainer::getMovieClip(a1);
    v67 = v65 == 13;
    v68 = v66;
    if ( !v67 )
    {
      LocationInfo::getPlayerMapTag(*v100, v104);
      goto LABEL_64;
    }
  }
  else
  {
    v68 = GUIContainer::getMovieClip(a1);
  }
  String::String(v104, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4169);
LABEL_64:
  MovieClip::setText(v68, "player_map_tag_txt", v104);
  String::~String(v104);
  *(*(a1 + 416) + 8LL) = v98;
  if ( v98 )
  {
    *(a1 + 440) = **v6;
    String::format(v103, "icon_modifier_%i", v95);
    String::String(v102, "sc/ui.sc");
    if ( (MovieClipHelper::hasMovieClip(v102, v103) & 1) != 0 )
    {
      v69 = ___Znwm(0x168u);
      PowerUpInfo::PowerUpInfo(v69);
      v70 = *(a1 + 440);
      *(a1 + 392) = v69;
      PowerUpInfo::setData(v69, v70, 0);
      v71 = MovieClip::getMovieClipByName(*(*(a1 + 416) + 96LL), "powerup");
      *(v71 + 8) = 0;
      v72 = StringTable::getMovieClip(v102, v103);
      Height = DisplayObject::getHeight(v71);
      v74 = *&Height;
      v75 = DisplayObject::getHeight(v72);
      DisplayObject::setScale(v72, v74 / *&v75);
      v76 = DisplayObject::getX(v71);
      v77 = DisplayObject::getY(v71);
      v78 = DisplayObject::setPixelSnappedXY(v72, v76, v77);
      (*(**(a1 + 392) + 296LL))(*(a1 + 392), v72, 1, v78);
      Sprite::addChild(*(*(a1 + 416) + 96LL), *(a1 + 392));
      v79 = (*(a1 + 392) + 64LL);
    }
    else
    {
      v79 = (*(a1 + 416) + 8LL);
    }
    *v79 = 0;
    String::~String(v102);
    String::~String(v103);
  }
  v80 = DropGUIContainer::addGameButton(a1, "button_close", 1);
  *(a1 + 184) = v80;
  CloseButtonSound = LogicDataTables::getCloseButtonSound();
  GameButton::setClickSound(v80, CloseButtonSound);
  CustomButton::setButtonListener(*(a1 + 184), a1 + 96);
  v82 = *(a1 + 368);
  v83 = GUIContainer::getMovieClip(a1);
  *(a1 + 376) = EventDetailsPopup::createMapPreviewIfNecessary(v82, v83, v7 == 15);
  v84 = GUIContainer::getMovieClip(a1);
  v85 = MovieClip::getMovieClipByName(v84, "map_preview_ranked");
  if ( v85 )
  {
    *(v85 + 8) = v8;
    if ( *(a2 + 8) != 0 && v7 == 15 )
    {
      v86 = MovieClip::getMovieClipByName(v85, "image");
      String::valueOf(*(*(*(a2 + 8) + 128LL) + 8LL), v101);
      FrameIndex = MovieClip::getFrameIndex(v86, v101);
      String::~String(v101);
      MovieClip::stop(v86);
      if ( FrameIndex != -1 )
        MovieClip::gotoAndStopFrameIndex(v86, FrameIndex);
    }
  }
  *(*(a1 + 408) + 8LL) = v99;
  *(*(a1 + 424) + 8LL) = v28;
  v88 = GUIContainer::getMovieClip(a1);
  v89 = MovieClip::getMovieClipByName(v88, "tab_info");
  if ( v89 )
    *(v89 + 8) = 0;
  v90 = GUIContainer::getMovieClip(a1);
  v91 = MovieClip::getMovieClipByName(v90, "tab_modifiers");
  if ( v91 )
    *(v91 + 8) = 0;
  v92 = GUIContainer::getMovieClip(a1);
  v93 = MovieClip::getMovieClipByName(v92, "modifiers_list");
  if ( v93 )
    *(v93 + 8) = 0;
  v94 = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(v94, "ranked_pick_ban_header_anim") + 8) = 0;
  std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::destroy(
    &v107,
    v108[0]);
}
// 6D97AC: variable 'v95' is possibly undefined
// 6D97E4: variable 'v96' is possibly undefined

//----- (0000000000760E94) ----------------------------------------------------
void __fastcall EventDetailsPopup::update(__int64 a1, float a2)
{
  float32x2_t *v4; // x0

  PopupBase::update(a1, a2);
  v4 = *(a1 + 376);
  if ( v4 )
    MapPreview::update(v4, a2);
}

//----- (00000000008A3C88) ----------------------------------------------------
void __usercall EventDetailsPopup::getEventModifierTitle(_QWORD *a1@<X8>, int a2)
{
  String::format(a1, "TID_EVENT_MODIFIER_%i", a2);
}

//----- (00000000008A5E4C) ----------------------------------------------------
void __fastcall EventDetailsPopup::setPlayerCountInfo(__int64 a1, int a2)
{
  char *v3; // x0
  void *String; // x1

  if ( (a2 - 6) > 0xC )
    v3 = "TID_EVENT_POPUP_GMV_LABEL_TEAM";
  else
    v3 = switch_table__ZN17EventDetailsPopup18setPlayerCountInfoEP9TextFieldi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4223[a2 - 6];
  String = StringTable::getString(v3);
  MovieClipHelper::setTextAndScaleIfNecessary(a1, String, 0, 0);
}
// D3F6A0: using guessed type char *switch_table__ZN17EventDetailsPopup18setPlayerCountInfoEP9TextFieldi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4223[13];

//----- (00000000008AD940) ----------------------------------------------------
__int64 __fastcall EventDetailsPopup::hideQuests(__int64 result)
{
  __int64 v1; // x8

  v1 = *(result + 424);
  if ( v1 )
    *(v1 + 8) = 0;
  return result;
}

//----- (0000000000A2C724) ----------------------------------------------------
bool __fastcall EventDetailsPopup::allowClosingFromModalTapping(__int64 a1)
{
  return *(a1 + 444) == 0;
}
