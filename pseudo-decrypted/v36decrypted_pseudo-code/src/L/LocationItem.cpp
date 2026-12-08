//
// Group: LocationItem
// Total functions: 39
//

//----- (00000000001BE388) ----------------------------------------------------
__int64 __fastcall LocationItem::getGameModeVariation(__int64 a1)
{
  return LocationInfo::getGameModeVariation(*(a1 + 352));
}

//----- (0000000000226FD0) ----------------------------------------------------
void __usercall LocationItem::getPlayerMapStatusText(__int64 a1@<X0>, _BYTE *a2@<X1>, int *a3@<X8>)
{
  int v6; // w8
  char *v7; // x0
  void *String; // x0
  __int64 ConfData; // x22
  void *v10; // x0
  void *v11; // x0
  void *v12; // x0
  bool v13; // w23
  int Likes; // w22
  int Dislikes; // w0
  int v16; // w21
  void *v17; // x0
  int v18; // w21
  char *v19; // x22
  int *v20; // x0
  _DWORD *v21; // x0
  char *v22; // x22
  _DWORD *v23; // x0
  void *v24; // x0
  void *v25; // x0
  int v26; // w22
  int v27; // w8
  int v28; // w22
  char *v29; // x21
  void *v30; // x0
  int IntValue; // w24
  int FriendlySignoffPercentage; // w23
  char *v33; // x22
  void *v34; // x25
  int FriendlySignoffCount; // w0
  _BYTE v36[16]; // [xsp+8h] [xbp-278h] BYREF
  int v37[4]; // [xsp+18h] [xbp-268h] BYREF
  _BYTE v38[16]; // [xsp+28h] [xbp-258h] BYREF
  _BYTE v39[16]; // [xsp+38h] [xbp-248h] BYREF
  _QWORD v40[2]; // [xsp+48h] [xbp-238h] BYREF
  _BYTE v41[16]; // [xsp+58h] [xbp-228h] BYREF
  _BYTE v42[16]; // [xsp+68h] [xbp-218h] BYREF
  int v43[4]; // [xsp+78h] [xbp-208h] BYREF
  int v44[4]; // [xsp+88h] [xbp-1F8h] BYREF
  _BYTE v45[16]; // [xsp+98h] [xbp-1E8h] BYREF
  int v46[4]; // [xsp+A8h] [xbp-1D8h] BYREF
  _BYTE v47[16]; // [xsp+B8h] [xbp-1C8h] BYREF
  _BYTE v48[16]; // [xsp+C8h] [xbp-1B8h] BYREF
  _QWORD v49[2]; // [xsp+D8h] [xbp-1A8h] BYREF
  _BYTE v50[16]; // [xsp+E8h] [xbp-198h] BYREF
  _BYTE v51[16]; // [xsp+F8h] [xbp-188h] BYREF
  int v52[4]; // [xsp+108h] [xbp-178h] BYREF
  _DWORD v53[4]; // [xsp+118h] [xbp-168h] BYREF
  int v54[4]; // [xsp+128h] [xbp-158h] BYREF
  _BYTE v55[16]; // [xsp+138h] [xbp-148h] BYREF
  int v56[4]; // [xsp+148h] [xbp-138h] BYREF
  _BYTE v57[16]; // [xsp+158h] [xbp-128h] BYREF
  _BYTE v58[16]; // [xsp+168h] [xbp-118h] BYREF
  _QWORD v59[2]; // [xsp+178h] [xbp-108h] BYREF
  _BYTE v60[16]; // [xsp+188h] [xbp-F8h] BYREF
  _QWORD v61[2]; // [xsp+198h] [xbp-E8h] BYREF
  _BYTE v62[16]; // [xsp+1A8h] [xbp-D8h] BYREF
  _QWORD v63[2]; // [xsp+1B8h] [xbp-C8h] BYREF
  _BYTE v64[16]; // [xsp+1C8h] [xbp-B8h] BYREF
  _BYTE v65[16]; // [xsp+1D8h] [xbp-A8h] BYREF
  _BYTE v66[16]; // [xsp+1E8h] [xbp-98h] BYREF
  _BYTE v67[16]; // [xsp+1F8h] [xbp-88h] BYREF
  int v68[4]; // [xsp+208h] [xbp-78h] BYREF
  _QWORD v69[3]; // [xsp+218h] [xbp-68h] BYREF

  v69[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = LogicPlayerMap::getState(a1) - 1;
  v7 = "TID_PLAYER_MAP_SLOT_STATUS_DRAFT";
  switch ( v6 )
  {
    case 0:
      goto LABEL_30;
    case 1:
      String = StringTable::getString("TID_PLAYER_MAP_SLOT_STATUS_SUBMITTED");
      String::String(a3, String);
      ConfData = HomeMode::getConfData();
      String::String(v69);
      if ( LogicConfData::getIntValue(ConfData, 10040) == 1 )
      {
        v10 = StringTable::getString("TID_MAP_GREENLIGHT_APPROVE_AUTOREVIEW");
        String::operator=(v69, v10);
      }
      else
      {
        IntValue = LogicConfData::getIntValue(ConfData, 10033);
        FriendlySignoffPercentage = LogicPlayerMap::getFriendlySignoffPercentage(a1);
        if ( FriendlySignoffPercentage <= LogicConfData::getIntValue(ConfData, 10034) )
          v33 = "FF8888";
        else
          v33 = "88FF88";
        v34 = StringTable::getString("TID_MAP_GREENLIGHT_APPROVE_FULL");
        String::String(v64, "<NUM>");
        FriendlySignoffCount = LogicPlayerMap::getFriendlySignoffCount(a1);
        String::valueOf(FriendlySignoffCount, v63);
        String::replace(v34, v64, v63, v65);
        String::String(v62, "<LIMIT>");
        String::valueOf(IntValue, v61);
        String::replace(v65, v62, v61, v66);
        String::String(v60, "<PERCENT>");
        String::valueOf(FriendlySignoffPercentage, v59);
        String::replace(v66, v60, v59, v67);
        String::String(v58, "<COLOR>");
        String::String(v57, v33);
        String::replace(v67, v58, v57, v68);
        String::operator=(v69, v68);
        String::~String(v68);
        String::~String(v57);
        String::~String(v58);
        String::~String(v67);
        String::~String(v59);
        String::~String(v60);
        String::~String(v66);
        String::~String(v61);
        String::~String(v62);
        String::~String(v65);
        String::~String(v63);
        String::~String(v64);
      }
      String::String(v55, "<APPROVAL>");
      String::replace(a3, v55, v69, v56);
      String::operator=(a3, v56);
      String::~String(v56);
      String::~String(v55);
      *a2 = 1;
      v20 = v69;
      goto LABEL_40;
    case 2:
      v7 = "TID_PLAYER_MAP_SLOT_STATUS_GREENLIGHTED";
      goto LABEL_30;
    case 3:
      v11 = StringTable::getString("TID_PLAYER_MAP_SLOT_STATUS_PUBLISHED");
      String::String(a3, v11);
      v12 = StringTable::getString("TID_MAP_VOTE_PERCENT");
      String::String(v54, v12);
      v13 = String::equals(v54, "TID_MAP_VOTE_PERCENT");
      Likes = LogicPlayerMap::getLikes(a1);
      Dislikes = LogicPlayerMap::getDislikes(a1);
      if ( !v13 )
      {
        v16 = Dislikes + Likes;
        if ( Dislikes + Likes >= 1 )
        {
          v17 = StringTable::getString("TID_PLAYER_MAP_SLOT_STATUS_PUBLISHED_VOTE");
          String::String(v53, v17);
          if ( v53[0] && !String::equals(v53, "TID_PLAYER_MAP_SLOT_STATUS_PUBLISHED_VOTE") )
            String::operator=(a3, v53);
          v18 = 100 * Likes / v16;
          if ( v18 >= 50 )
            v19 = "88FF88";
          else
            v19 = "FF8888";
          String::String(v50, "<PERCENT>");
          String::valueOf(v18, v49);
          String::replace(v54, v50, v49, v51);
          String::String(v48, "<COLOR>");
          String::String(v47, v19);
          String::replace(v51, v48, v47, v52);
          String::operator=(v54, v52);
          String::~String(v52);
          String::~String(v47);
          String::~String(v48);
          String::~String(v51);
          String::~String(v49);
          String::~String(v50);
          String::String(v45, "<VOTE>");
          String::replace(a3, v45, v54, v46);
          String::operator=(a3, v46);
          String::~String(v46);
          String::~String(v45);
          String::~String(v53);
        }
      }
      *a2 = 1;
      v20 = v54;
      goto LABEL_40;
    case 4:
      v7 = "TID_PLAYER_MAP_SLOT_STATUS_WINNER";
      goto LABEL_30;
    case 5:
      v7 = "TID_PLAYER_MAP_SLOT_STATUS_REJECTED";
      goto LABEL_30;
    case 6:
      v7 = "TID_PLAYER_MAP_SLOT_STATUS_BANNED";
      goto LABEL_30;
    case 7:
      v21 = StringTable::getString("TID_PLAYER_MAP_SLOT_STATUS_FEATURED");
      if ( !*v21
        || (v22 = "TID_PLAYER_MAP_SLOT_STATUS_FEATURED", String::equals(v21, "TID_PLAYER_MAP_SLOT_STATUS_FEATURED")) )
      {
        v23 = StringTable::getString("TID_PLAYER_MAP_SLOT_STATUS_PUBLISHED_VOTE");
        if ( !*v23
          || (v22 = "TID_PLAYER_MAP_SLOT_STATUS_PUBLISHED_VOTE",
              String::equals(v23, "TID_PLAYER_MAP_SLOT_STATUS_PUBLISHED_VOTE")) )
        {
          v22 = "TID_PLAYER_MAP_SLOT_STATUS_PUBLISHED";
        }
      }
      v24 = StringTable::getString(v22);
      String::String(a3, v24);
      v25 = StringTable::getString("TID_MAP_VOTE_PERCENT");
      String::String(v44, v25);
      if ( String::equals(v44, "TID_MAP_VOTE_PERCENT") )
        String::operator=(v44, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5464);
      if ( !v44[0] )
        goto LABEL_39;
      v26 = LogicPlayerMap::getLikes(a1);
      v27 = LogicPlayerMap::getDislikes(a1) + v26;
      if ( v27 < 1 )
      {
        v28 = 0;
      }
      else
      {
        v28 = 100 * v26 / v27;
        if ( v28 > 49 )
        {
          v29 = "88FF88";
          goto LABEL_38;
        }
      }
      v29 = "FF8888";
LABEL_38:
      String::String(v41, "<PERCENT>");
      String::valueOf(v28, v40);
      String::replace(v44, v41, v40, v42);
      String::String(v39, "<COLOR>");
      String::String(v38, v29);
      String::replace(v42, v39, v38, v43);
      String::operator=(v44, v43);
      String::~String(v43);
      String::~String(v38);
      String::~String(v39);
      String::~String(v42);
      String::~String(v40);
      String::~String(v41);
LABEL_39:
      String::String(v36, "<VOTE>");
      String::replace(a3, v36, v44, v37);
      String::operator=(a3, v37);
      String::~String(v37);
      String::~String(v36);
      v20 = v44;
      *a2 = 1;
LABEL_40:
      String::~String(v20);
      return;
    default:
      v7 = "TID_PLAYER_MAP_SLOT_STATUS_UNKNOWN";
LABEL_30:
      v30 = StringTable::getString(v7);
      String::String(a3, v30);
      *a2 = 0;
      return;
  }
}

//----- (000000000025EC08) ----------------------------------------------------
void __fastcall LocationItem::setGameModeIcon(__int64 a1, int a2, char a3)
{
  __int64 GameModeVariationData; // x0
  void *GameModeRoomIconName; // x0
  const char *v7; // x1
  _BYTE *v8; // x20
  _BYTE v9[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v12[3]; // [xsp+38h] [xbp-38h] BYREF

  v12[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameModeVariationData = LogicDataTables::getGameModeVariationData(a2);
  GameModeRoomIconName = LogicGameModeVariationData::getGameModeRoomIconName(GameModeVariationData);
  if ( (a3 & 1) != 0 )
    v7 = "_square";
  else
    v7 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5464;
  operator+(GameModeRoomIconName, v7, v12);
  if ( LODWORD(v12[0]) )
  {
    v8 = v11;
    String::String(v11, "sc/ui.sc");
    DataIcon::setIconClip(a1, v11, v12);
  }
  else
  {
    v8 = v10;
    String::String(v10, "sc/ui.sc");
    String::String(v9, "event_icon_gemgrab");
    DataIcon::setIconClip(a1, v10, v9);
    String::~String(v9);
  }
  String::~String(v8);
  String::~String(v12);
}

//----- (0000000000285A10) ----------------------------------------------------
__int64 __fastcall LocationItem::toggleModeButtons(__int64 EventSlot, char a2)
{
  __int64 v2; // x9
  __int64 v3; // x19
  char v5; // w8
  __int64 v6; // x9
  bool v7; // w8
  __int64 v8; // x8
  __int64 v9; // x1
  __int64 v10; // x0
  char v11; // w20

  v2 = *(EventSlot + 432);
  v3 = EventSlot;
  v5 = a2 & 1;
  if ( v2 )
    *(v2 + 8) = v5;
  v6 = *(EventSlot + 440);
  if ( v6 )
    *(v6 + 8) = v5;
  if ( *(EventSlot + 456) )
  {
    v7 = 0;
    if ( (a2 & 1) == 0 )
    {
      EventSlot = *(EventSlot + 352);
      if ( (*(EventSlot + 32) - 1) >= 2 )
      {
        if ( !*(EventSlot + 8)
          || (EventSlot = LocationInfo::getEventSlot(EventSlot), EventSlot != 12)
          && (EventSlot != 13 || *(*(*(v3 + 352) + 8LL) + 8LL) <= 0) )
        {
          v7 = 1;
        }
      }
    }
    *(*(v3 + 456) + 8LL) = v7;
  }
  v8 = *(v3 + 360);
  if ( !v8 )
  {
    v9 = *(v3 + 432);
    goto LABEL_14;
  }
  v9 = *(v3 + 432);
  if ( (*(v8 + 4) | 1) != 0xF )
  {
LABEL_14:
    LocationItem::refreshSubQuestIcon(EventSlot, v9, 6);
    LocationItem::refreshSubQuestIcon(v10, *(v3 + 440), 9);
    goto LABEL_15;
  }
  MovieClip::setChildVisible(*(v9 + 96), "quest_icon", 0);
  MovieClip::setChildVisible(*(*(v3 + 440) + 96LL), "quest_icon", 0);
LABEL_15:
  v11 = (a2 & 1) == 0;
  CustomButton::setEnabled(v3, v11);
  *(*(v3 + 96) + 64LL) = 1;
  return LocationItem::refreshQuestIcon(v3, v11, 1);
}
// 285AD0: variable 'v10' is possibly undefined

//----- (00000000002AC408) ----------------------------------------------------
__int64 *__fastcall LocationItem::altGameModeHasQuest(__int64 a1)
{
  int v1; // w8
  int v2; // w19
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 v7; // x19
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 PlayerData; // x0

  v1 = *(*(a1 + 360) + 4LL);
  switch ( v1 )
  {
    case 2:
      v2 = 5;
      break;
    case 14:
      v2 = 15;
      break;
    case 10:
      v2 = 11;
      break;
    default:
      return 0;
  }
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, v2);
  if ( ActiveEventForSlot )
  {
    v7 = ActiveEventForSlot;
    v8 = HomeMode::getInstance();
    v9 = LogicHomeMode::getHome(*(v8 + 48));
    PlayerData = LogicClientHome::getPlayerData(v9);
    return LogicDailyData::hasRelatedQuest(PlayerData, v7);
  }
  return 0;
}

//----- (00000000002BEB34) ----------------------------------------------------
__int64 __fastcall LocationItem::getEventId(__int64 a1)
{
  unsigned int *v1; // x8

  v1 = *(a1 + 360);
  if ( v1 )
    return *v1;
  else
    return 0xFFFFFFFFLL;
}

//----- (00000000002C304C) ----------------------------------------------------
// Alternative name is '_ZN12LocationItemC1EP18ILocationItemOwnerPK17LogicLocationDataP9EventDataibbPK14LogicPlayerMapPK20LogicBattlePlayerMapP9MovieClip'
void __fastcall LocationItem::LocationItem(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v16; // w27
  char v17; // w28
  __int64 v18; // x20

  v16 = a6 & 1;
  v17 = a7 & 1;
  GameButton::GameButton(a1);
  *a1 = off_D5E700;
  *(a1 + 424) = 0;
  *(a1 + 484) = 0;
  *(a1 + 416) = v16;
  *(a1 + 488) = 0;
  *(a1 + 496) = 0;
  *(a1 + 504) = 0;
  *(a1 + 420) = a5;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 480) = -1;
  *(a1 + 360) = a4;
  *(a1 + 336) = &off_D5E898;
  *(a1 + 344) = a2;
  *(a1 + 417) = v17;
  v18 = ___Znwm(0x28u);
  LocationInfo::LocationInfo(v18, a3, a4, a8, a9);
  *(a1 + 352) = v18;
  LocationItem::setupClip(a1, a4, a10);
}
// D5E700: using guessed type void (__fastcall *off_D5E700[2])(LocationItem *__hidden this);
// D5E898: using guessed type __int64 (__fastcall *off_D5E898)(LocationItem *__hidden this);

//----- (00000000003A5D44) ----------------------------------------------------
__int64 LocationItem::getAnalyticsName()
{
  return NAME;
}
// 11F9B98: using guessed type __int64 NAME;

//----- (00000000003B65E0) ----------------------------------------------------
// Alternative name is '_ZN12LocationItemD1Ev'
double __fastcall LocationItem::~LocationItem(__int64 a1)
{
  __int64 v1; // x1
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  void *v11; // x20
  void **v12; // x8
  void **v13; // x9
  __int64 v14; // x21
  void *v15; // x20
  void *v16; // x20
  int ***v17; // x20
  void *v18; // x0

  v1 = *(a1 + 368);
  *a1 = off_D5E700;
  *(a1 + 336) = &off_D5E898;
  if ( v1 )
  {
    v3 = *(a1 + 384);
    if ( v3 )
    {
      MovieClip::removeTimelineChild(v3, v1);
      v1 = *(a1 + 368);
    }
    MovieClip::removeTimelineChild(*(a1 + 96), v1);
    v4 = *(a1 + 368);
    if ( v4 )
      (*(*v4 + 8LL))(v4);
  }
  v5 = *(a1 + 376);
  *(a1 + 368) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 456);
  *(a1 + 376) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 464);
  *(a1 + 456) = 0;
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = *(a1 + 432);
  *(a1 + 464) = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  v9 = *(a1 + 440);
  *(a1 + 432) = 0;
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = *(a1 + 448);
  *(a1 + 440) = 0;
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  v11 = *(a1 + 488);
  *(a1 + 448) = 0;
  if ( v11 )
  {
    MovieClip::~MovieClip(v11);
    ___ZdlPv(v11);
  }
  v12 = *(a1 + 392);
  v13 = *(a1 + 400);
  *(a1 + 488) = 0;
  if ( v13 != v12 )
  {
    v14 = 0;
    v15 = *v12;
    if ( *v12 )
      goto LABEL_24;
    while ( 1 )
    {
      v12[v14] = 0;
      v12 = *(a1 + 392);
      if ( ++v14 >= ((*(a1 + 400) - v12) >> 3) )
        break;
      v15 = v12[v14];
      if ( v15 )
      {
LABEL_24:
        MovieClip::~MovieClip(v15);
        ___ZdlPv(v15);
        v12 = *(a1 + 392);
      }
    }
  }
  v16 = *(a1 + 352);
  if ( v16 )
  {
    LocationInfo::~LocationInfo(*(a1 + 352));
    ___ZdlPv(v16);
  }
  v17 = *(a1 + 496);
  *(a1 + 352) = 0;
  if ( v17 )
  {
    ChronosResourceHelper::~ChronosResourceHelper(v17);
    ___ZdlPv(v17);
  }
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0u;
  *(a1 + 344) = 0u;
  v18 = *(a1 + 392);
  *(a1 + 416) = 0;
  *(a1 + 420) = 0;
  *(a1 + 424) = 0;
  *(a1 + 484) = 0;
  *(a1 + 400) = v18;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 480) = -1;
  *(a1 + 488) = 0;
  *(a1 + 496) = 0;
  *(a1 + 504) = 0;
  if ( v18 )
  {
    *(a1 + 400) = v18;
    ___ZdlPv(v18);
  }
  return GameButton::~GameButton(a1);
}
// D5E700: using guessed type void (__fastcall *off_D5E700[2])(LocationItem *__hidden this);
// D5E898: using guessed type __int64 (__fastcall *off_D5E898)(LocationItem *__hidden this);

//----- (0000000000428308) ----------------------------------------------------
__int64 *__fastcall LocationItem::getAltGameModeQuestCount(__int64 a1)
{
  int v1; // w8
  int v2; // w19
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 v7; // x19
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 PlayerData; // x0

  v1 = *(*(a1 + 360) + 4LL);
  switch ( v1 )
  {
    case 2:
      v2 = 5;
      break;
    case 14:
      v2 = 15;
      break;
    case 10:
      v2 = 11;
      break;
    default:
      return 0;
  }
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, v2);
  if ( ActiveEventForSlot )
  {
    v7 = ActiveEventForSlot;
    v8 = HomeMode::getInstance();
    v9 = LogicHomeMode::getHome(*(v8 + 48));
    PlayerData = LogicClientHome::getPlayerData(v9);
    return LogicDailyData::getRelatedQuestCount(PlayerData, v7);
  }
  return 0;
}

//----- (0000000000469178) ----------------------------------------------------
__int64 __fastcall LocationItem::getGameModeVariation(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 352);
  if ( v1 )
    return LocationInfo::getGameModeVariation(v1);
  else
    return 0xFFFFFFFFLL;
}

//----- (0000000000477724) ----------------------------------------------------
bool __fastcall LocationItem::usesInfoButton(__int64 a1)
{
  __int64 v2; // x0
  _BOOL8 result; // x0
  int EventSlot; // w0

  v2 = *(a1 + 352);
  result = 0;
  if ( (*(v2 + 32) - 1) >= 2 )
  {
    if ( !*(v2 + 8) )
      return 1;
    EventSlot = LocationInfo::getEventSlot(v2);
    if ( EventSlot != 12 && (EventSlot != 13 || *(*(*(a1 + 352) + 8LL) + 8LL) <= 0) )
      return 1;
  }
  return result;
}

//----- (0000000000478E48) ----------------------------------------------------
__int64 __fastcall LocationItem::setupMapImg(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 MovieClipByName; // x0
  __int64 result; // x0
  __int64 v8; // x20
  _QWORD *v9; // x23
  __int64 v10; // x22
  void *SquareBannerOverrideSWF; // x0
  __int64 v12; // x8
  void *v13; // x21
  void *BannerExportName; // x2
  __int64 v15; // x0
  __int64 v16; // x22
  void *BannerSWF; // x23
  __int64 v18; // x1
  __int64 v19; // x21
  __int64 v20; // x22
  _BYTE v21[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v22; // [xsp+18h] [xbp-38h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "map_container");
  result = MovieClip::getMovieClipByName(MovieClipByName, "map");
  if ( result )
  {
    if ( !*(a1 + 376) )
    {
      v8 = result;
      if ( a2 || a3 )
      {
        v9 = ___Znwm(0x80u);
        DataIcon::DataIcon(v9, 0);
        *(a1 + 376) = v9;
        if ( a2 )
        {
          if ( !*(a1 + 424)
            || !*LogicGameModeVariationData::getSquareBannerOverrideSWF(a2[12])
            || !*LogicGameModeVariationData::getSquareBannerOverrideExportName(a2[12]) )
          {
            v16 = *(a1 + 376);
            BannerSWF = LogicLocationData::getBannerSWF(a2);
            BannerExportName = LogicLocationData::getBannerExportName(a2);
            v15 = v16;
            v18 = BannerSWF;
LABEL_13:
            DataIcon::setIconClip(v15, v18, BannerExportName);
            v19 = *(a1 + 376);
            v20 = MovieClip::getMovieClipByName(*(a1 + 96), "map_container");
            String::String(v21, "map");
            DataIcon::replaceInstanceWithIcon(v19, v20, v21, 3, 1);
            String::~String(v21);
            result = (*(**(a1 + 376) + 104LL))(*(a1 + 376), 0);
            *(v8 + 8) = 0;
            return result;
          }
          v10 = *(a1 + 376);
          SquareBannerOverrideSWF = LogicGameModeVariationData::getSquareBannerOverrideSWF(a2[12]);
          v12 = a2[12];
          v13 = SquareBannerOverrideSWF;
          BannerExportName = LogicGameModeVariationData::getSquareBannerOverrideExportName(v12);
          v15 = v10;
        }
        else
        {
          v13 = LogicLocationThemeData::getBannerSWF(a3);
          BannerExportName = LogicLocationThemeData::getBannerExportName(a3);
          v15 = v9;
        }
        v18 = v13;
        goto LABEL_13;
      }
    }
  }
  return result;
}

//----- (0000000000485BBC) ----------------------------------------------------
__int64 __fastcall LocationItem::createContextButton(__int64 *a1)
{
  __int64 MovieClipByName; // x0
  char v3; // w23
  __int64 v4; // x21
  __int64 v5; // x20
  float v6; // s8
  float v7; // s0
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 result; // x0
  bool v11; // w8
  _BYTE v12[16]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-50h] BYREF

  v13[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1[12], "button_context");
  if ( !MovieClipByName )
  {
    result = a1[58];
    if ( !result )
      return result;
    goto LABEL_5;
  }
  v3 = *(MovieClipByName + 8);
  *(MovieClipByName + 8) = 1;
  v13[0] = 0;
  v4 = a1[12];
  v5 = MovieClipByName;
  v6 = DisplayObject::getX(MovieClipByName);
  v7 = DisplayObject::getY(v5);
  DisplayObject::localToLocal(v4, a1[6], v13 + 1, v13, v6, v7);
  v8 = a1[58];
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  v9 = a1[12];
  a1[58] = 0;
  String::String(v12, "button_context");
  a1[58] = GameButton::createButton(v9, v12, (a1 + 42));
  String::~String(v12);
  DisplayObject::removeFromParent(a1[58]);
  Sprite::addChild(a1[6], a1[58]);
  DisplayObject::setXY(a1[58], *(v13 + 1), *v13);
  result = a1[58];
  *(result + 64) = 1;
  *(result + 8) = v3;
  if ( result )
  {
LABEL_5:
    v11 = *(a1[44] + 16) != 0;
    *(result + 64) = v11;
    *(result + 8) = v11;
  }
  return result;
}

//----- (000000000050C1E0) ----------------------------------------------------
__int64 __fastcall LocationItem::getLocationData(__int64 a1)
{
  return **(a1 + 352);
}

//----- (0000000000529394) ----------------------------------------------------
void __fastcall LocationItem::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w0
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x19
  int GameModeVariation; // w1
  int EventSlot; // w0
  __int64 Instance; // x20
  _QWORD *v16; // x0
  __int64 *v17; // x1
  _QWORD *v18; // x19
  char v19; // w2
  __int64 v20; // x0
  __int64 v21; // x1

  if ( *(a1 + 456) == a2 )
  {
    v4 = *(a1 + 352);
    if ( (*(v4 + 32) - 1) < 2 )
      return;
    if ( *(v4 + 8) )
    {
      EventSlot = LocationInfo::getEventSlot(v4);
      if ( EventSlot == 12 || EventSlot == 13 && *(*(*(a1 + 352) + 8LL) + 8LL) > 0 )
        return;
    }
    Instance = GUI::getInstance();
    v16 = ___Znwm(0x1C0u);
    v17 = *(a1 + 352);
    v18 = v16;
    EventDetailsPopup::EventDetailsPopup(v16, v17);
    v19 = 1;
    v20 = Instance;
    v21 = v18;
LABEL_23:
    GUI::showPopup(v20, v21, v19, 0, 1);
    return;
  }
  if ( *(a1 + 448) == a2 )
  {
    v5 = ___Znwm(0x2C0u);
    v6 = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(v6 + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
    BrawlPassPopup::BrawlPassPopup(v5, CurrentBrawlPassSeason);
    v10 = BrawlPassPopup::displayQuests(v5);
    v11 = *(a1 + 360);
    v12 = v10;
    if ( v11 )
      GameModeVariation = EventData::getGameModeVariation(v11);
    else
      GameModeVariation = -1;
    QuestsPopup::displayQuestWithGmv(v12, GameModeVariation, 1);
    v20 = GUI::getInstance();
    v21 = v5;
    v19 = 0;
    goto LABEL_23;
  }
  if ( *(a1 + 416) && !*(a1 + 417) && ((*(**(a1 + 344) + 40LL))(*(a1 + 344)) & 1) == 0 )
  {
    if ( *(a1 + 360) )
    {
      if ( (LocationItem::trySuggestEvent(a1) & 1) == 0 )
        return;
    }
    else if ( (LocationItem::trySuggestFriendlyLocation(a1, *(a1 + 440) == a2) & 1) == 0 )
    {
      return;
    }
    (*(**(a1 + 344) + 24LL))(*(a1 + 344));
    return;
  }
  if ( *(a1 + 432) == a2 )
  {
    LocationItem::selectEventMod1(a1);
  }
  else if ( *(a1 + 440) == a2 )
  {
    LocationItem::selectEventMod2(a1);
  }
  else if ( *(a1 + 464) == a2 )
  {
    if ( *(*(a1 + 352) + 16LL) )
      (*(**(a1 + 344) + 32LL))(*(a1 + 344), a1);
  }
}
// 251EF4: using guessed type _QWORD LocationItem::selectEventMod2(LocationItem *__hidden this);
// 3894D8: using guessed type _QWORD LocationItem::trySuggestEvent(LocationItem *__hidden this);
// 634534: using guessed type _QWORD LocationItem::selectEventMod1(LocationItem *__hidden this);
// 6914D4: using guessed type _QWORD LocationItem::trySuggestFriendlyLocation(LocationItem *__hidden this, bool);

//----- (000000000053C024) ----------------------------------------------------
void __fastcall LocationItem::setupClip(__int64 a1, __int64 a2, __int64 MovieClip)
{
  __int64 v6; // x8
  _OWORD *v7; // x22
  int v8; // w1
  __int64 v9; // x8
  char *v10; // x1
  __int64 v11; // x0
  LogicBattleModeServer *GameModeVariation; // x0
  int v13; // w1
  unsigned int v14; // w8
  __int64 ChallengeByType; // x21
  int *FileName; // x22
  void *EventAsset; // x21
  const char *v18; // x1
  int v19; // w0
  __int64 GameModeVariationData; // x0
  __int64 v21; // x20
  __int64 SupercellSWF; // x21
  void *GameModeRoomIconName; // x0
  char v24; // w20
  _QWORD v25[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v26[2]; // [xsp+18h] [xbp-78h] BYREF
  int v27[4]; // [xsp+28h] [xbp-68h] BYREF
  int v28[4]; // [xsp+38h] [xbp-58h] BYREF
  int v29[4]; // [xsp+48h] [xbp-48h] BYREF
  __int64 v30; // [xsp+58h] [xbp-38h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v29, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5464);
  if ( !MovieClip )
  {
    v6 = *(a1 + 360);
    if ( v6 && *(v6 + 112) )
    {
      v7 = *(a1 + 496);
      if ( !v7 )
      {
        v7 = ___Znwm(0x20u);
        ChronosResourceHelper::ChronosResourceHelper(v7);
        *(a1 + 496) = v7;
      }
      if ( ChronosResourceHelper::loadSWF(v7, 1, *(a2 + 112)) )
      {
        ChronosResourceManager::getRelativeCachePath(ChronosResourceManager::sm_pInstance, 1, *(a2 + 112), v28);
        String::operator=(v29, v28);
        String::~String(v28);
      }
    }
    if ( v29[0] )
      String::String(v27, v29);
    else
      String::String(v27, "sc/ui.sc");
    String::operator=(v29, v27);
    String::~String(v27);
    v9 = *(a1 + 360);
    if ( v9 && (*(v9 + 4) | 1) == 0xF )
    {
      if ( ((*(**(a1 + 344) + 48LL))(*(a1 + 344)) & 1) != 0 )
        v10 = "leagues_event_info";
      else
        v10 = "event_info_leagues_small";
      goto LABEL_42;
    }
    v11 = *(a1 + 352);
    if ( (*(v11 + 32) - 1) <= 1 )
    {
      v10 = "event_info_editor";
LABEL_42:
      MovieClip = ResourceManager::getMovieClip(v29, v10);
      goto LABEL_43;
    }
    if ( v11 )
    {
      GameModeVariation = LocationInfo::getGameModeVariation(v11);
      if ( (LogicBattleModeServer::isSpecialEvent(GameModeVariation, v13) & 1) == 0 )
        goto LABEL_24;
    }
    else if ( (LogicBattleModeServer::isSpecialEvent(0xFFFFFFFFLL, v8) & 1) == 0 )
    {
      goto LABEL_24;
    }
    if ( ((*(**(a1 + 344) + 48LL))(*(a1 + 344)) & 1) != 0 )
      goto LABEL_23;
LABEL_24:
    if ( a2 )
    {
      v14 = *(a2 + 4);
      if ( v14 - 20 <= 4 )
      {
        ChallengeByType = LogicDataTables::getChallengeByType(*(a2 + 92));
        FileName = v29;
        if ( String::equals(v29, "sc/ui.sc") || !v29[0] )
          FileName = LogicChallengeData::getFileName(ChallengeByType);
        String::operator=(v29, FileName);
        EventAsset = LogicChallengeData::getEventAsset(ChallengeByType);
        if ( ((*(**(a1 + 344) + 48LL))(*(a1 + 344), *(a1 + 344)) & 1) != 0 )
          v18 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5464;
        else
          v18 = "_small";
        operator+(EventAsset, v18, v26);
        MovieClip = ResourceManager::getMovieClip(v29, v26);
        String::~String(v26);
        goto LABEL_33;
      }
      if ( v14 <= 0xB && ((1 << v14) & 0xD00) != 0 )
      {
        v19 = EventData::getGameModeVariation(a2);
        GameModeVariationData = LogicDataTables::getGameModeVariationData(v19);
        if ( GameModeVariationData )
        {
          v21 = GameModeVariationData;
          SupercellSWF = ResourceManager::getSupercellSWF(v29, 0);
          GameModeRoomIconName = LogicGameModeVariationData::getGameModeRoomIconName(v21);
          operator+(GameModeRoomIconName, "_square", v25);
          if ( (SupercellSWF::hasExportName(SupercellSWF, v25) & 1) != 0 )
          {
            v24 = (*(**(a1 + 344) + 48LL))(*(a1 + 344));
            String::~String(v25);
            if ( (v24 & 1) == 0 )
              goto LABEL_41;
LABEL_23:
            MovieClip = ResourceManager::getMovieClip(v29, "special_event_info");
LABEL_33:
            *(a1 + 424) = 1;
            goto LABEL_43;
          }
          String::~String(v25);
        }
      }
    }
LABEL_41:
    v10 = "event_info";
    goto LABEL_42;
  }
LABEL_43:
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  LocationItem::setInfo(a1);
  String::~String(v29);
}
// 53C180: variable 'v13' is possibly undefined
// 53C190: variable 'v8' is possibly undefined
// 8F10D0: using guessed type _QWORD LogicBattleModeServer::isSpecialEvent(LogicBattleModeServer *__hidden this, int);
// 11FBF20: using guessed type __int64 ChronosResourceManager::sm_pInstance;

//----- (0000000000554E9C) ----------------------------------------------------
void *__fastcall LocationItem::getGameModeRoomIconName(int a1)
{
  __int64 GameModeVariationData; // x0

  GameModeVariationData = LogicDataTables::getGameModeVariationData(a1);
  return LogicGameModeVariationData::getGameModeRoomIconName(GameModeVariationData);
}

//----- (00000000005D8A34) ----------------------------------------------------
__int64 __fastcall LocationItem::getContextMenuSource(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = *(a1 + 464);
  if ( v1 )
    v2 = v1 + 96;
  else
    v2 = a1 + 96;
  return *v2;
}

//----- (00000000005ED110) ----------------------------------------------------
__int64 __fastcall LocationItem::refreshQuestIcon(__int64 *a1, char a2, char a3)
{
  __int64 result; // x0
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x20
  char v12; // w8
  unsigned int RelatedQuestCount; // w20
  int v14; // w21
  __int64 MovieClipByName; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  result = MovieClip::getMovieClipByName(a1[12], "details_container");
  if ( result )
  {
    v7 = a1[56];
    if ( v7 )
    {
      v8 = a1[45];
      if ( ((a3 & 1) == 0 || v8 && (*(v8 + 16) < 1 || *(v8 + 36) >= 2)) && v8 && (a2 & 1) != 0 )
      {
        Instance = HomeMode::getInstance();
        Home = LogicHomeMode::getHome(*(Instance + 48));
        PlayerData = LogicClientHome::getPlayerData(Home);
        if ( (LogicDailyData::hasRelatedQuest(PlayerData, a1[45]) & 1) != 0 )
          v12 = 1;
        else
          v12 = LocationItem::altGameModeHasQuest(a1) & 1;
        *(a1[56] + 8) = v12;
        RelatedQuestCount = LogicDailyData::getRelatedQuestCount(PlayerData, a1[45]);
        v14 = LocationItem::getAltGameModeQuestCount(a1) + RelatedQuestCount;
        MovieClipByName = MovieClip::getMovieClipByName(*(a1[56] + 96), "quest_icon");
        MovieClip::setChildVisible(MovieClipByName, "quest_1", v14 > 0);
        v16 = MovieClip::getMovieClipByName(*(a1[56] + 96), "quest_icon");
        MovieClip::setChildVisible(v16, "quest_2", v14 > 1);
        v17 = MovieClip::getMovieClipByName(*(a1[56] + 96), "quest_icon");
        return MovieClip::setChildVisible(v17, "quest_3", v14 > 2);
      }
      else
      {
        *(v7 + 8) = 0;
      }
    }
  }
  return result;
}

//----- (00000000005F37BC) ----------------------------------------------------
__int64 __fastcall LocationItem::getAltEventSlot(__int64 a1)
{
  int v1; // w8

  v1 = *(a1 + 4);
  switch ( v1 )
  {
    case 2:
      return 5;
    case 10:
      return 11;
    case 14:
      return 15;
  }
  return 0xFFFFFFFFLL;
}

//----- (0000000000607F2C) ----------------------------------------------------
__int64 __fastcall LocationItem::getPlayerMap(__int64 a1)
{
  return *(*(a1 + 352) + 16LL);
}

//----- (0000000000623444) ----------------------------------------------------
__int64 __fastcall LocationItem::isAltEventSlot(int a1)
{
  if ( (a1 - 5) > 0xA )
    return 0;
  else
    return (0x441u >> (a1 - 5)) & 1;
}

//----- (000000000062A1A8) ----------------------------------------------------
__int64 __fastcall LocationItem::getAltLocation(__int64 a1, char a2)
{
  __int64 Table; // x20
  unsigned int v5; // w22
  __int64 v6; // x21
  int v7; // w23
  bool v8; // w23
  int v9; // w23
  bool v10; // w23
  _BYTE v12[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v14; // [xsp+28h] [xbp-48h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a1 )
    return 0;
  Table = LogicDataTables::getTable(15);
  if ( (*(*Table + 32LL))(Table) < 1 )
    return 0;
  v5 = 0;
  if ( (a2 & 1) != 0 )
  {
    while ( 1 )
    {
      v6 = (*(*Table + 40LL))(Table, v5);
      LogicLocationData::isDisabled(v6);
      v9 = LogicLocationData::getGameModeVariation(a1) == 6 ? 9 : -1;
      if ( v9 == LogicLocationData::getGameModeVariation(v6) )
      {
        LogicLocationData::getMap(a1, v13);
        LogicLocationData::getMap(v6, v12);
        v10 = String::equals(v13, v12);
        String::~String(v12);
        String::~String(v13);
        if ( v10 )
          break;
      }
      if ( ++v5 >= (*(*Table + 32LL))(Table) )
        return 0;
    }
  }
  else
  {
    while ( 1 )
    {
      v6 = (*(*Table + 40LL))(Table, v5);
      if ( !LogicLocationData::isDisabled(v6) )
      {
        v7 = LogicLocationData::getGameModeVariation(a1) == 6 ? 9 : -1;
        if ( v7 == LogicLocationData::getGameModeVariation(v6) )
        {
          LogicLocationData::getMap(a1, v13);
          LogicLocationData::getMap(v6, v12);
          v8 = String::equals(v13, v12);
          String::~String(v12);
          String::~String(v13);
          if ( v8 )
            break;
        }
      }
      if ( ++v5 >= (*(*Table + 32LL))(Table) )
        return 0;
    }
  }
  return v6;
}

//----- (0000000000659508) ----------------------------------------------------
__int64 __fastcall LocationItem::updateEventTime(_DWORD *a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x20
  int v6; // w24
  unsigned __int64 v7; // x21
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  unsigned int v10; // w21
  LogicBattleModeServer *GameModeVariation; // x0
  int v12; // w1
  int v13; // w8
  char *v14; // x0
  void *String; // x22
  __int64 StringObject; // x0
  int v18[4]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v19[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v20[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v21; // [xsp+38h] [xbp-38h]

  v2 = a2;
  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a2, "details_container");
  if ( MovieClipByName )
    v2 = MovieClipByName;
  TextFieldByName = MovieClip::getTextFieldByName(v2, "time_txt");
  if ( TextFieldByName || (TextFieldByName = MovieClip::getTextFieldByName(v2, "txt")) != 0 )
  {
    v6 = a1[2];
    if ( v6 <= 0 )
      v6 = a1[3];
    v7 = *(MessageManager::sm_pInstance + 216);
    NativeTime = xTimer::getNativeTime();
    PassedTimeMs = xTimer::getPassedTimeMs(v7, NativeTime);
    v10 = (v6 - (PassedTimeMs * 0.001)) & ~((v6 - (PassedTimeMs * 0.001)) >> 31);
    GameModeVariation = EventData::getGameModeVariation(a1);
    if ( (LogicBattleModeServer::isSpecialEvent(GameModeVariation, v12) & 1) != 0 || (v13 = a1[1], (v13 - 20) < 5) )
    {
      v14 = "TID_EVENT_ENDS_IN";
    }
    else if ( (v13 | 1) == 0xF )
    {
      v14 = "TID_RANKED_SEASON_ENDS_IN";
    }
    else
    {
      v14 = "TID_NEW_EVENT_IN";
    }
    String = StringTable::getString(v14);
    String::String(v19, "<TIME>");
    TimeUtil::getTimeString(v10, 1, 0, v18);
    String::replace(String, v19, v18, v20);
    String::~String(v18);
    String::~String(v19);
    StringObject = TextField::getStringObject(TextFieldByName);
    if ( !String::equals(v20, StringObject) )
    {
      TextField::setText(TextFieldByName, v20);
      MovieClipHelper::autoAdjustChildTexts(v2, 1, 0, 1);
    }
    String::~String(v20);
  }
  else
  {
    return 0;
  }
  return v10;
}
// 6595CC: variable 'v12' is possibly undefined
// 8F10D0: using guessed type _QWORD LogicBattleModeServer::isSpecialEvent(LogicBattleModeServer *__hidden this, int);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000068818C) ----------------------------------------------------
__int64 __fastcall LocationItem::setInfo(__int64 a1)
{
  unsigned __int64 StatusReg; // x28
  __int64 Instance; // x0
  __int64 *Home; // x21
  __int64 v5; // x0
  int GameModeVariation; // w0
  __int64 v7; // x8
  unsigned int v8; // w25
  int v9; // w20
  __int64 *v10; // x27
  char isEventSlotLocked; // w23
  __int64 MovieClipByName; // x0
  __int64 v13; // x8
  __int64 v14; // x24
  _BOOL4 v15; // w22
  LogicBattleModeServer *v16; // x0
  int v17; // w1
  int v18; // w1
  __int64 v19; // x0
  int FrameIndex; // w0
  int *v21; // x8
  char *v22; // x1
  __int64 v23; // x8
  __int64 v24; // x8
  int v25; // w24
  __int64 v26; // x25
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x26
  int v30; // w27
  __int64 v31; // x26
  void *v32; // x27
  __int64 v33; // x0
  char *v34; // x26
  void *String; // x0
  void *v36; // x0
  int *MapName; // x0
  void *v38; // x0
  void *v39; // x0
  void *v40; // x0
  void *v41; // x0
  int MadePlayerDraftMapsCount; // w25
  int MaxPlayerDraftMapsCount; // w26
  __int64 *v44; // x20
  void *v45; // x27
  __int64 v46; // x0
  int *v47; // x0
  __int64 TextFieldByName; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x25
  __int64 *v52; // x20
  int v53; // w20
  int v54; // w26
  __int64 v55; // x0
  __int64 v56; // x25
  char *v57; // x1
  void *v58; // x0
  void *v59; // x0
  __int64 v60; // x0
  __int64 v61; // x8
  bool v62; // w21
  __int64 v63; // x0
  __int64 v64; // x25
  void *v65; // x0
  unsigned int v66; // w26
  __int64 v67; // x25
  void *v68; // x0
  __int64 v69; // x25
  char *v70; // x0
  void *v71; // x0
  __int64 ChallengeByType; // x21
  __int64 v73; // x22
  void *NameFromEvent; // x0
  __int64 ConfData; // x0
  int v76; // w20
  __int64 v77; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 *v81; // x20
  int v82; // w21
  __int64 v83; // x23
  __int64 v84; // x0
  int IntValue; // w0
  __int64 v86; // x8
  __int64 v87; // x0
  int v88; // w1
  __int64 *v89; // x0
  __int64 *v90; // x23
  __int64 LocationThemeData; // x0
  _QWORD *v92; // x23
  __int64 v93; // x0
  __int64 v94; // x23
  __int64 v95; // x24
  _BYTE *v96; // x22
  _BYTE *v97; // x2
  __int64 v98; // x0
  __int64 v99; // x22
  __int64 v100; // x8
  __int64 *v101; // x20
  __int64 v102; // x21
  char *v103; // x23
  __int64 v104; // x9
  int v105; // w25
  char hasMovieClip; // w25
  DisplayObject *MovieClip; // x25
  long double Height; // q0
  float v109; // s8
  long double v110; // q0
  float v111; // s8
  long double Width; // q0
  float v113; // s8
  float v114; // s0
  char *v115; // x8
  char *v116; // x9
  _QWORD *v117; // x10
  _BYTE *v118; // x26
  char *v119; // x19
  __int64 *v120; // x23
  _QWORD *v121; // x22
  signed __int64 v122; // x27
  __int64 v123; // x24
  __int64 v124; // x8
  unsigned __int64 v125; // x8
  unsigned __int64 v126; // x20
  char *v127; // x28
  DisplayObject **v128; // x24
  char *v129; // x20
  _QWORD *v130; // x24
  __int64 v131; // x0
  void *v132; // x0
  _QWORD *v133; // x0
  __int64 v134; // x8
  __int64 v135; // x20
  void *v136; // x0
  __int64 v137; // x20
  void *v138; // x0
  bool v139; // zf
  char *v140; // x21
  char *v141; // x20
  __int64 v142; // x0
  __int64 v143; // x22
  void *v144; // x0
  __int64 v145; // x21
  void *v146; // x2
  const char *v147; // x1
  __int64 v148; // x0
  __int64 v149; // x20
  void *v150; // x0
  __int64 v151; // x20
  char *v152; // x0
  void *v153; // x0
  void *v154; // x0
  int TrophiesToUnlockTrophyLimitedEventSlot; // w22
  __int64 PlayerData; // x0
  __int64 v157; // x20
  char *v158; // x0
  void *v159; // x0
  void *v160; // x21
  _QWORD *v161; // x0
  _QWORD *ColorGradientByName; // x22
  __int64 v163; // x23
  void *v164; // x0
  __int64 v165; // x22
  const char *v166; // [xsp+0h] [xbp-2A0h]
  const char *v167; // [xsp+8h] [xbp-298h]
  __int64 v168; // [xsp+10h] [xbp-290h]
  int v169; // [xsp+18h] [xbp-288h]
  int v170; // [xsp+1Ch] [xbp-284h]
  __int64 *v171; // [xsp+20h] [xbp-280h]
  char v172[4]; // [xsp+2Ch] [xbp-274h] BYREF
  _QWORD v173[2]; // [xsp+30h] [xbp-270h] BYREF
  _BYTE v174[16]; // [xsp+40h] [xbp-260h] BYREF
  _QWORD v175[2]; // [xsp+50h] [xbp-250h] BYREF
  _BYTE v176[16]; // [xsp+60h] [xbp-240h] BYREF
  _BYTE v177[16]; // [xsp+70h] [xbp-230h] BYREF
  _QWORD v178[2]; // [xsp+80h] [xbp-220h] BYREF
  _QWORD v179[2]; // [xsp+90h] [xbp-210h] BYREF
  _QWORD v180[2]; // [xsp+A0h] [xbp-200h] BYREF
  _BYTE v181[16]; // [xsp+B0h] [xbp-1F0h] BYREF
  _BYTE v182[16]; // [xsp+C0h] [xbp-1E0h] BYREF
  _QWORD v183[2]; // [xsp+D0h] [xbp-1D0h] BYREF
  _BYTE v184[16]; // [xsp+E0h] [xbp-1C0h] BYREF
  _BYTE v185[16]; // [xsp+F0h] [xbp-1B0h] BYREF
  _BYTE v186[16]; // [xsp+100h] [xbp-1A0h] BYREF
  _BYTE v187[16]; // [xsp+110h] [xbp-190h] BYREF
  int v188[4]; // [xsp+120h] [xbp-180h] BYREF
  _QWORD v189[2]; // [xsp+130h] [xbp-170h] BYREF
  _BYTE v190[16]; // [xsp+140h] [xbp-160h] BYREF
  _QWORD v191[2]; // [xsp+150h] [xbp-150h] BYREF
  _BYTE v192[16]; // [xsp+160h] [xbp-140h] BYREF
  _BYTE v193[16]; // [xsp+170h] [xbp-130h] BYREF
  int v194[4]; // [xsp+180h] [xbp-120h] BYREF
  _BYTE v195[16]; // [xsp+190h] [xbp-110h] BYREF
  int v196[4]; // [xsp+1A0h] [xbp-100h] BYREF
  _QWORD v197[2]; // [xsp+1B0h] [xbp-F0h] BYREF
  _BYTE v198[16]; // [xsp+1C0h] [xbp-E0h] BYREF
  _QWORD v199[2]; // [xsp+1D0h] [xbp-D0h] BYREF
  _BYTE v200[16]; // [xsp+1E0h] [xbp-C0h] BYREF
  _QWORD v201[2]; // [xsp+1F0h] [xbp-B0h] BYREF
  _BYTE v202[16]; // [xsp+200h] [xbp-A0h] BYREF
  _BYTE v203[16]; // [xsp+210h] [xbp-90h] BYREF
  _QWORD v204[4]; // [xsp+220h] [xbp-80h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v204[2] = *(StatusReg + 40);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v5 = *(a1 + 360);
  v171 = (a1 + 360);
  if ( !v5 )
  {
    v8 = -1;
LABEL_8:
    v9 = -1;
    goto LABEL_9;
  }
  GameModeVariation = EventData::getGameModeVariation(v5);
  v7 = *(a1 + 360);
  if ( GameModeVariation == 6 )
    v8 = 9;
  else
    v8 = -1;
  if ( !v7 )
    goto LABEL_8;
  v9 = *(v7 + 4);
LABEL_9:
  v10 = (a1 + 96);
  isEventSlotLocked = LogicClientHome::isEventSlotLocked(Home, v9);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "teaser_details_container");
  v13 = *(a1 + 360);
  v14 = MovieClipByName;
  if ( v13 )
  {
    v15 = MovieClipByName != 0 && *(v13 + 8) > 0;
    if ( *(a1 + 416)
      && (v16 = EventData::getGameModeVariation(*(a1 + 360)),
          (LogicBattleModeServer::areTeamsSupportedIn(v16, v17) & 1) == 0) )
    {
      if ( v8 == -1 )
        LOBYTE(v13) = 1;
      else
        LOBYTE(v13) = LogicBattleModeServer::areTeamsSupportedIn(v8, v18) ^ 1;
    }
    else
    {
      LOBYTE(v13) = 0;
    }
  }
  else
  {
    v15 = 0;
  }
  v19 = *(a1 + 96);
  *(a1 + 484) = v13 & 1;
  MovieClip::setChildVisible(v19, "overlay_map_maker", 0);
  FrameIndex = MovieClip::getFrameIndex(*(a1 + 96), "idle");
  v21 = *(a1 + 360);
  if ( !v21 )
    goto LABEL_29;
  if ( (isEventSlotLocked & 1) != 0 )
  {
    MovieClip::gotoAndStop(*v10, "locked");
    goto LABEL_32;
  }
  if ( v21[2] >= 1 )
  {
    if ( MovieClip::getFrameIndex(*v10, "teaser") <= 0 )
      v22 = "locked";
    else
      v22 = "teaser";
    MovieClip::gotoAndStop(*v10, v22);
LABEL_31:
    MovieClip::setChildVisible(*v10, "button_info", 1);
    goto LABEL_32;
  }
  if ( v21[4] < 1 || v21[9] > 1 )
  {
LABEL_29:
    if ( FrameIndex != -1 )
      MovieClip::gotoAndStopFrameIndex(*v10, FrameIndex);
    goto LABEL_31;
  }
  MovieClip::gotoAndStop(*(a1 + 96), "new");
  MovieClip::setChildVisible(*(a1 + 96), "button_quest_icon", 0);
  v23 = *(a1 + 448);
  if ( v23 )
    *(v23 + 8) = 0;
LABEL_32:
  if ( v15 )
    v24 = v14;
  else
    v24 = 0;
  *(a1 + 384) = v24;
  if ( !v24 )
    *(a1 + 384) = MovieClip::getMovieClipByName(*(a1 + 96), "details_container");
  v25 = LocationInfo::getGameModeVariation(*(a1 + 352));
  v26 = *(*(a1 + 352) + 16LL);
  v169 = v9 | 1;
  v170 = v9;
  if ( (v9 | 1) != 0xF )
  {
LABEL_45:
    if ( !*(a1 + 384) )
      goto LABEL_60;
    v34 = "TID_GAME_MODE_%i";
    if ( LocationInfo::allowsAltGameMode(*(a1 + 352)) && ((*(**(a1 + 344) + 56LL))(*(a1 + 344)) & 1) != 0 )
      v34 = "TID_GAME_MODE_%i_COMBINED";
    String::format(v199, v34);
    String = StringTable::getString(v199);
    String::String(v200, String);
    String::~String(v199);
    String::format(v197, "TID_GAME_MODE_%i", v166);
    v36 = StringTable::getString(v197);
    String::String(v198, v36);
    String::~String(v197);
    String::String(v196);
    v172[0] = 0;
    MapName = LocationInfo::getMapName(*(a1 + 352));
    String::String(v195, MapName);
    if ( v169 == 15 )
    {
      v38 = StringTable::getString("TID_EVENT_NAME_POWER_LEAGUE");
      String::operator=(v200, v38);
      v39 = StringTable::getString("TID_EVENT_NAME_POWER_LEAGUE");
      String::operator=(v198, v39);
      goto LABEL_56;
    }
    if ( *(*(a1 + 352) + 32LL) == 2 )
    {
      v40 = StringTable::getString("TID_PLAYER_MAP_SLOT_CREATE_NEW_TITLE");
      String::operator=(v200, v40);
      String::operator=(v198, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5464);
      v41 = StringTable::getString("TID_PLAYER_MAP_SLOT_CREATE_NEW_DESC");
      String::operator=(v195, v41);
      MadePlayerDraftMapsCount = PlayerMapManager::getMadePlayerDraftMapsCount(PlayerMapManager::sm_pInstance);
      MaxPlayerDraftMapsCount = PlayerMapManager::getMaxPlayerDraftMapsCount();
      v44 = v10;
      v45 = StringTable::getString("TID_PLAYER_MAP_SLOT_DRAFT_MAPS");
      String::String(v192, "<NUM>");
      String::valueOf(MadePlayerDraftMapsCount, v191);
      v46 = v45;
      v10 = v44;
      String::replace(v46, v192, v191, v193);
      String::String(v190, "<MAX>");
      String::valueOf(MaxPlayerDraftMapsCount, v189);
      String::replace(v193, v190, v189, v194);
      String::operator=(v196, v194);
      String::~String(v194);
      String::~String(v189);
      String::~String(v190);
      String::~String(v193);
      String::~String(v191);
      v47 = v192;
    }
    else
    {
      if ( !v26 )
        goto LABEL_56;
      LocationItem::getPlayerMapStatusText(v26, v172, v188);
      String::operator=(v196, v188);
      v47 = v188;
    }
    String::~String(v47);
LABEL_56:
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 384), "gamemode_txt");
    TextField::setText(TextFieldByName, v200);
    MovieClip::setText(*(a1 + 96), "locked_event_txt", v198);
    v49 = MovieClip::getTextFieldByName(*(a1 + 384), "location_txt");
    TextField::setText(v49, v195);
    v50 = MovieClip::getTextFieldByName(*(a1 + 384), "status_txt");
    if ( v50 )
    {
      v51 = v50;
      MovieClipHelper::setTextAndScaleIfNecessary(v50, v196, 0, 0);
      if ( v172[0] )
        *(v51 + 78) = 1;
    }
    LocationItem::refreshQuestIcon(a1, 1, 1);
    String::~String(v195);
    String::~String(v196);
    String::~String(v198);
    String::~String(v200);
    goto LABEL_60;
  }
  v27 = MovieClip::getMovieClipByName(*v10, "event_ranked_banner_small_container");
  if ( v27 || (v27 = MovieClip::getMovieClipByName(*v10, "event_ranked_banner_tall_container")) != 0 )
  {
    v28 = MovieClip::getMovieClipByName(v27, "ranked_image");
    if ( v28 )
    {
      v29 = v28;
      MovieClip::stop(v28);
      String::valueOf(*(*(*v171 + 128) + 8LL), v204);
      v30 = MovieClip::getFrameIndex(v29, v204);
      String::~String(v204);
      if ( v30 != -1 )
        MovieClip::gotoAndStopFrameIndex(v29, v30);
    }
  }
  v31 = *(a1 + 384);
  v10 = (a1 + 96);
  if ( v31 )
  {
    v32 = StringTable::getString("TID_RANKED_REWARD_POPUP_SEASON");
    String::String(v202, "<SEASON>");
    String::valueOf(*(*(*v171 + 128) + 8LL), v201);
    v33 = v32;
    v10 = (a1 + 96);
    String::replace(v33, v202, v201, v203);
    MovieClip::setText(v31, "season_txt", v203);
    String::~String(v203);
    String::~String(v201);
    String::~String(v202);
    goto LABEL_45;
  }
LABEL_60:
  v52 = (a1 + 360);
  if ( *v171 )
  {
    v53 = *(*v171 + 4);
    v54 = v170;
    if ( v53 == 12 )
    {
      MovieClip::setChildVisible(*v10, "player_map_tease_bg", v15);
      v52 = (a1 + 360);
    }
    else
    {
      MovieClip::setChildVisible(*v10, "player_map_tease_bg", v15 && v53 == 13);
      v139 = v53 == 13;
      v52 = (a1 + 360);
      if ( !v139 )
        goto LABEL_73;
    }
    v55 = MovieClip::getMovieClipByName(*v10, "overlay_map_maker");
    if ( v55 )
    {
      *(v55 + 8) = 1;
      v56 = v55;
      v57 = (*(*(a1 + 360) + 4LL) == 12 ? "map_maker" : "map_maker_winner");
      MovieClip::gotoAndStop(v55, v57);
      v58 = StringTable::getString("TID_PLAYER_MAP_SLOT_COMPETITION_ENTRY");
      MovieClip::setText(v56, "label_map_txt", v58);
      v59 = StringTable::getString("TID_PLAYER_MAP_SLOT_COMPETITION_WINNER");
      MovieClip::setText(v56, "labe_winner_txt", v59);
      MovieClip::setChildVisible(v56, "button_info_small", 0);
      v60 = *(a1 + 384);
      if ( v60 )
      {
        v61 = *v52;
        if ( *(*v52 + 4) != 12 )
          goto LABEL_74;
        *(MovieClip::getTextFieldByName(v60, "location_txt") + 8) = 0;
      }
    }
  }
  else
  {
    MovieClip::setChildVisible(*v10, "player_map_tease_bg", 0);
    v54 = v170;
  }
LABEL_73:
  v61 = *v52;
LABEL_74:
  v168 = Home;
  if ( v61 )
    v62 = *(v61 + 4) == 9;
  else
    v62 = 0;
  v63 = MovieClip::getMovieClipByName(*v10, "pro_league");
  if ( v63 )
  {
    *(v63 + 8) = v62;
    v64 = MovieClip::getTextFieldByName(v63, "label_txt");
    v65 = StringTable::getString("TID_PRO_LEAGUE_POPUP_TITLE");
    MovieClipHelper::setTextAndScaleIfNecessary(v64, v65, 0, 0);
  }
  v66 = v54 - 20;
  if ( *v52 && (*(*v52 + 4) | 1) == 0xF )
  {
    MovieClip::setChildVisible(*v10, "button_solo", 0);
    MovieClip::setChildVisible(*v10, "button_duo", 0);
    v67 = *v10;
    v68 = StringTable::getString("TID_EVENT_LOCATION_POWER_LEAGUE");
    MovieClip::setText(v67, "games_txt", v68);
    v69 = *v10;
    v70 = "TID_RANKED_EVENT_TEAMS";
    if ( *v52 && *(*v52 + 4) == 14 )
      v70 = "TID_RANKED_EVENT_SOLO";
    v71 = StringTable::getString(v70);
    MovieClip::setText(v69, "title_txt", v71);
    HomePage::setUpRankedModeElementForEvent(*v10, *v52);
  }
  if ( v66 <= 4 )
  {
    ChallengeByType = LogicDataTables::getChallengeByType(*(*v52 + 92));
    v73 = MovieClip::getTextFieldByName(*v10, "title_txt");
    NameFromEvent = ChampionshipChallengePopup::getNameFromEvent(ChallengeByType);
    MovieClipHelper::setTextAndScaleIfNecessary(v73, NameFromEvent, 0, 0);
    if ( *(*v52 + 8) > 0
      || (ConfData = LogicClientHome::getConfData(v168), (LogicConfData::isFutureEvent(ConfData, *v52) & 1) != 0) )
    {
      v76 = 1;
    }
    else
    {
      v93 = MovieClip::getTextFieldByName(*v10, "games_txt");
      ChampionshipChallengePopup::setWinsTotal(v93);
      v76 = 0;
    }
    v77 = MovieClip::getMovieClipByName(*v10, "logo_container");
    if ( v77 )
      *(a1 + 488) = ChampionshipChallengePopup::setupLogo(v77, *(*(a1 + 360) + 92LL), 0);
    return MovieClip::gotoAndStopFrameIndex(*v10, v76);
  }
  v79 = MovieClip::getMovieClipByName(*v10, "outline");
  if ( !(isEventSlotLocked & 1 | (!v62 || !v15 || v79 == 0)) )
    *(v79 + 8) = 0;
  v80 = MovieClip::getMovieClipByName(*v10, "halloween");
  v81 = v168;
  v82 = v170;
  if ( v80 )
  {
    v83 = v80;
    v84 = LogicClientHome::getConfData(v168);
    IntValue = LogicConfData::getIntValue(v84, 66, 0);
    v86 = *v171;
    if ( *v171 )
      LOBYTE(v86) = IntValue > 0 && *(v86 + 4) == 10;
    *(v83 + 8) = v86;
  }
  v87 = *(a1 + 384);
  if ( v87 )
  {
    v87 = MovieClip::getTextFieldByName(v87, "info_txt");
    if ( v87 )
      *(v87 + 8) = 0;
  }
  if ( *v171 )
  {
    v88 = *(*v171 + 4);
    if ( v88 == 13 )
      goto LABEL_106;
  }
  else
  {
    v88 = -1;
  }
  HomePage::setProLeagueGamesLeft(v87, v88);
LABEL_106:
  if ( v169 == 15 )
  {
    if ( *v171 )
      goto LABEL_146;
    return (*(*a1 + 192LL))(a1, *(a1 + 484));
  }
  v89 = *(a1 + 352);
  v90 = *v89;
  LocationThemeData = LocationInfo::getLocationThemeData(v89);
  LocationItem::setupMapImg(a1, v90, LocationThemeData);
  if ( *(*(a1 + 352) + 32LL) != 2 && !*(a1 + 368) )
  {
    v92 = ___Znwm(0x80u);
    DataIcon::DataIcon(v92, 0);
    *(a1 + 368) = v92;
    if ( v15 )
    {
      if ( *v171 && (*(*v171 + 4) & 0xFFFFFFFE) == 0xC )
      {
        String::String(v187, "sc/ui.sc");
        String::String(v186, "event_mode_mapeditor");
        DataIcon::setIconClip(v92, v187, v186);
        String::~String(v186);
        String::~String(v187);
      }
      else
      {
        EventListEntry::setGameModeIcon(v92, v25);
      }
      v94 = *(a1 + 368);
      v95 = *(a1 + 384);
      v96 = v185;
      String::String(v185, "icon");
      v97 = v185;
    }
    else
    {
      LocationItem::setGameModeIcon(v92, v25, *(a1 + 424));
      v94 = *(a1 + 368);
      v95 = *(a1 + 96);
      v96 = v184;
      String::String(v184, "event_mode");
      v97 = v184;
    }
    DataIcon::replaceTimelineChildWithIcon(v94, v95, v97, 1, 1);
    String::~String(v96);
  }
  v98 = MovieClip::getMovieClipByName(*(a1 + 384), "powerup");
  v99 = v98;
  if ( v98 )
    *(v98 + 8) = 0;
  if ( !*v171 )
    return (*(*a1 + 192LL))(a1, *(a1 + 484));
  v100 = *(*v171 + 64);
  if ( *(v100 + 12) < 1 )
    goto LABEL_146;
  v101 = (a1 + 360);
  v102 = 0;
  v103 = "icon_modifier_%i";
  v166 = v98;
  v167 = StatusReg;
  do
  {
    v105 = *(*v100 + 4 * v102);
    String::format(v183, v103, v166);
    if ( v105 < 1 )
      goto LABEL_126;
    String::String(v182, "sc/ui.sc");
    hasMovieClip = MovieClipHelper::hasMovieClip(v182, v183);
    String::~String(v182);
    if ( (hasMovieClip & 1) == 0 )
      goto LABEL_126;
    String::String(v181, "sc/ui.sc");
    MovieClip = StringTable::getMovieClip(v181, v183);
    String::~String(v181);
    Sprite::addChild(*(a1 + 384), MovieClip);
    Height = DisplayObject::getHeight(v99);
    v109 = *&Height;
    v110 = DisplayObject::getHeight(MovieClip);
    DisplayObject::setScale(MovieClip, v109 / *&v110);
    v111 = DisplayObject::getX(v99);
    Width = DisplayObject::getWidth(MovieClip);
    v113 = v111 + (*&Width * v102);
    v114 = DisplayObject::getY(v99);
    DisplayObject::setXY(MovieClip, v113, v114);
    v116 = *(a1 + 400);
    v115 = *(a1 + 408);
    if ( v116 != v115 )
    {
      *v116 = MovieClip;
      *(a1 + 400) = v116 + 8;
      goto LABEL_126;
    }
    v117 = a1;
    v118 = *(a1 + 392);
    v119 = v103;
    v120 = v10;
    v121 = v117;
    v122 = v116 - v118;
    v123 = (v116 - v118) >> 3;
    if ( (v123 + 1) >> 61 )
      goto LABEL_183;
    v124 = v115 - v118;
    if ( (v124 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v126 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v125 = v124 >> 2;
      if ( v125 >= v123 + 1 )
        v126 = v125;
      else
        v126 = v123 + 1;
      if ( !v126 )
      {
        v127 = 0;
        goto LABEL_140;
      }
      if ( v126 >> 61 )
LABEL_183:
        __abort();
    }
    v127 = ___Znwm(8 * v126);
LABEL_140:
    v128 = &v127[8 * v123];
    v129 = &v127[8 * v126];
    *v128 = MovieClip;
    v130 = v128 + 1;
    if ( v122 >= 1 )
      __memcpy(v127, v118, v122);
    v121[49] = v127;
    v121[50] = v130;
    v121[51] = v129;
    v10 = v120;
    v101 = v171;
    v103 = v119;
    a1 = v121;
    v99 = v166;
    if ( v118 )
      ___ZdlPv(v118);
LABEL_126:
    String::~String(v183);
    v104 = *v101;
    ++v102;
    v100 = *(*v101 + 64);
  }
  while ( v102 < *(v100 + 12) );
  v81 = v168;
  v82 = v170;
  if ( !v104 )
    return (*(*a1 + 192LL))(a1, *(a1 + 484));
LABEL_146:
  if ( (LogicClientHome::isEventSlotLocked(v81, v82) & 1) == 0 )
  {
    v134 = *v171;
    if ( *(*v171 + 8) < 1 )
    {
      if ( *(v134 + 16) < 1 || *(v134 + 36) > 1 )
        return (*(*a1 + 192LL))(a1, *(a1 + 484));
      v149 = *v10;
      v150 = StringTable::getString("TID_MODES_NEW_EVENT");
      MovieClip::setText(v149, "new_event_txt", v150);
      v151 = *v10;
      v146 = StringTable::getString("TID_MODES_NEW_EVENT");
      v147 = "new_ticket_event_txt";
      v148 = v151;
    }
    else
    {
      v135 = *(a1 + 384);
      v136 = StringTable::getString("TID_EVENT_STARTS_IN");
      MovieClip::setText(v135, "soon_txt", v136);
      v137 = *(a1 + 384);
      v138 = StringTable::getString("TID_EVENT_STARTS_IN");
      MovieClip::setText(v137, "teaser_time_txt", v138);
      if ( v169 != 13 )
        return (*(*a1 + 192LL))(a1, *(a1 + 484));
      v139 = v82 == 12;
      if ( v82 == 12 )
        v140 = "TID_PLAYER_MAP_SLOT_COMPETITION_ENTRY";
      else
        v140 = "TID_PLAYER_MAP_SLOT_COMPETITION_WINNER";
      if ( v139 )
        v141 = "TID_PLAYER_MAP_SLOT_COMPETITION_ENTRY_DESC_3";
      else
        v141 = "TID_PLAYER_MAP_SLOT_COMPETITION_WINNER_DESC_2";
      v142 = HomeMode::getConfData();
      if ( v142 && LogicConfData::getIntValue(v142, 67, 0) != 1 )
      {
        String::String(v174, "ComingSoon");
        ColorGradientByName = LogicDataTables::getColorGradientByName(v174, 0);
        String::~String(v174);
        v163 = MovieClip::getTextFieldByName(*(a1 + 384), "gamemode_txt");
        v164 = StringTable::getString("TID_PLAYER_MAP_SLOT_COMING_SOON");
        DecoratedTextField::setupDecoratedText(v163, v164, ColorGradientByName);
        v165 = *(a1 + 384);
        StringTable::getString(v140);
        StringTable::getString(v141);
        String::format(v173, "%s\n%s", v166, v167);
        MovieClip::setText(v165, "location_txt", v173);
        v161 = v173;
        goto LABEL_180;
      }
      v143 = *(a1 + 384);
      v144 = StringTable::getString(v140);
      MovieClip::setText(v143, "gamemode_txt", v144);
      v145 = *(a1 + 384);
      v146 = StringTable::getString(v141);
      v147 = "location_txt";
      v148 = v145;
    }
    MovieClip::setText(v148, v147, v146);
    return (*(*a1 + 192LL))(a1, *(a1 + 484));
  }
  String::String(v180);
  if ( v82 == 13 )
  {
    v152 = "TID_PLAYER_MAP_SLOT_COMPETITION_WINNER";
    goto LABEL_169;
  }
  if ( v82 == 12 )
  {
    v152 = "TID_PLAYER_MAP_SLOT_COMPETITION_ENTRY";
LABEL_169:
    v153 = StringTable::getString(v152);
    String::operator=(v180, v153);
    goto LABEL_172;
  }
  if ( v82 == 3 && (v131 = LogicClientHome::getConfData(v81), LogicConfData::getIntValue(v131, 18, 0) != 1) )
  {
    EventData::getGameModeVariation(*v171);
    String::format(v179, "TID_GAME_MODE_%d", v166);
    v154 = StringTable::getString(v179);
    String::operator=(v180, v154);
    v133 = v179;
  }
  else
  {
    String::format(v178, "TID_EVENT_SLOT_NAME_%i", v166);
    v132 = StringTable::getString(v178);
    String::operator=(v180, v132);
    v133 = v178;
  }
  String::~String(v133);
LABEL_172:
  MovieClip::setText(*v10, "gamemode_txt", v180);
  TrophiesToUnlockTrophyLimitedEventSlot = LogicClientHome::getTrophiesToUnlockTrophyLimitedEventSlot(v81, v82);
  PlayerData = LogicClientHome::getPlayerData(v81);
  if ( v82 == 9 )
  {
    v157 = *v10;
    v158 = "TID_EVENTS_PRO_LEAGUE_REQ";
    goto LABEL_177;
  }
  v157 = *v10;
  if ( v169 == 13 || *(PlayerData + 12) < TrophiesToUnlockTrophyLimitedEventSlot )
  {
    v160 = StringTable::getString("TID_EVENTS_TROPHY_REQ");
    String::String(v176, "<COUNT>");
    String::format(v175, "%i", v166);
    String::replace(v160, v176, v175, v177);
    MovieClip::setText(v157, "gamemode_info_txt", v177);
    String::~String(v177);
    String::~String(v175);
    String::~String(v176);
  }
  else
  {
    v158 = "TID_EVENT_LOCKED_CAN_CLAIM";
LABEL_177:
    v159 = StringTable::getString(v158);
    MovieClip::setText(v157, "gamemode_info_txt", v159);
  }
  *(MovieClip::getTextFieldByName(*v10, "gamemode_info_txt") + 78) = 1;
  v161 = v180;
LABEL_180:
  String::~String(v161);
  return (*(*a1 + 192LL))(a1, *(a1 + 484));
}
// 688264: variable 'v17' is possibly undefined
// 688288: variable 'v18' is possibly undefined
// 688568: variable 'v166' is possibly undefined
// 689368: variable 'v167' is possibly undefined
// 94AFB0: using guessed type _QWORD LogicBattleModeServer::areTeamsSupportedIn(LogicBattleModeServer *__hidden this, int);
// 11EEB18: using guessed type __int64 PlayerMapManager::sm_pInstance;

//----- (00000000006E3A98) ----------------------------------------------------
void __fastcall LocationItem::refreshSubQuestIcon(__int64 a1, __int64 a2, int a3)
{
  __int64 MovieClipByName; // x0
  __int64 v5; // x19
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  int RelatedQuestCount; // w20

  if ( a2 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(*(a2 + 96), "quest_icon");
    if ( MovieClipByName )
    {
      v5 = MovieClipByName;
      Instance = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(Instance + 48));
      PlayerData = LogicClientHome::getPlayerData(Home);
      *(v5 + 8) = LogicDailyData::hasRelatedQuest(PlayerData, a3) & 1;
      v9 = HomeMode::getInstance();
      v10 = LogicHomeMode::getHome(*(v9 + 48));
      v11 = LogicClientHome::getPlayerData(v10);
      RelatedQuestCount = LogicDailyData::getRelatedQuestCount(v11, a3);
      MovieClip::setChildVisible(v5, "quest_1", RelatedQuestCount > 0);
      MovieClip::setChildVisible(v5, "quest_2", RelatedQuestCount > 1);
      MovieClip::setChildVisible(v5, "quest_3", RelatedQuestCount > 2);
    }
  }
}

//----- (00000000006EA528) ----------------------------------------------------
__int64 __fastcall LocationItem::getInfoClip(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 456);
  if ( !result )
    return MovieClip::getChildByName(*(a1 + 96), "button_info");
  return result;
}

//----- (00000000006F60CC) ----------------------------------------------------
__int64 __fastcall LocationItem::createInfoButton(__int64 *a1)
{
  __int64 MovieClipByName; // x0
  int v3; // w24
  __int64 v4; // x21
  __int64 v5; // x20
  bool v6; // w23
  float v7; // s8
  float v8; // s0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 result; // x0
  __int64 v12; // x0
  bool v13; // w8
  int EventSlot; // w0
  _BYTE v15[16]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v16[2]; // [xsp+10h] [xbp-50h] BYREF

  v16[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1[12], "button_info");
  if ( !MovieClipByName )
  {
    result = a1[57];
    v6 = 1;
    if ( !result )
      return result;
    goto LABEL_7;
  }
  v3 = *(MovieClipByName + 8);
  *(MovieClipByName + 8) = 1;
  v16[0] = 0;
  v4 = a1[12];
  v5 = MovieClipByName;
  v6 = v3 != 0;
  v7 = DisplayObject::getX(MovieClipByName);
  v8 = DisplayObject::getY(v5);
  DisplayObject::localToLocal(v4, a1[6], v16 + 1, v16, v7, v8);
  v9 = a1[57];
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = a1[12];
  a1[57] = 0;
  String::String(v15, "button_info");
  a1[57] = GameButton::createButton(v10, v15, (a1 + 42));
  String::~String(v15);
  DisplayObject::removeFromParent(a1[57]);
  Sprite::addChild(a1[6], a1[57]);
  DisplayObject::setXY(a1[57], *(v16 + 1), *v16);
  result = a1[57];
  *(result + 64) = 1;
  *(result + 8) = v3;
  if ( result )
  {
LABEL_7:
    v12 = a1[44];
    v13 = 0;
    if ( (*(v12 + 32) - 1) >= 2 )
    {
      if ( !*(v12 + 8)
        || (EventSlot = LocationInfo::getEventSlot(v12), EventSlot != 12)
        && (EventSlot != 13 || *(*(a1[44] + 8) + 8LL) <= 0) )
      {
        v13 = 1;
      }
    }
    result = a1[57];
    *(result + 64) = v13;
    *(result + 8) = v6 && v13;
  }
  return result;
}

//----- (0000000000764A44) ----------------------------------------------------
bool __fastcall LocationItem::hasUnclaimedFreeReward(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 360);
  return v1 && *(v1 + 16) >= 1 && *(v1 + 36) < 2;
}

//----- (0000000000769588) ----------------------------------------------------
void __fastcall LocationItem::setTeamTypeTxt(__int64 a1, __int64 a2, __int64 a3)
{
  LogicBattleModeServer *GameModeVariation; // x0
  int v5; // w1
  void *String; // x0
  int v7; // [xsp+0h] [xbp-40h]
  _QWORD v8[3]; // [xsp+8h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameModeVariation = LogicLocationData::getGameModeVariation(a3);
  LogicBattleModeServer::isSpecialEvent(GameModeVariation, v5);
  *(a1 + 78) = 1;
  String::format(v8, "TID_TEAM_TYPE_INFO_%i", v7);
  String = StringTable::getString(v8);
  TextField::setText(a1, String);
  String::~String(v8);
}
// 7695B8: variable 'v5' is possibly undefined
// 7695DC: variable 'v7' is possibly undefined
// 8F10D0: using guessed type _QWORD LogicBattleModeServer::isSpecialEvent(LogicBattleModeServer *__hidden this, int);

//----- (00000000007C7B5C) ----------------------------------------------------
__int64 __fastcall LocationItem::setupForLfg(__int64 a1)
{
  __int64 result; // x0

  result = MovieClip::getMovieClipByName(*(a1 + 96), "button_info");
  if ( result )
    *(result + 8) = 0;
  return result;
}

//----- (00000000007CC008) ----------------------------------------------------
void __fastcall LocationItem::update(__int64 a1)
{
  _DWORD *v2; // x0
  int v3; // w8
  __int64 v4; // x0
  __int64 v5; // x19
  int v6; // w21
  unsigned __int64 v7; // x20
  unsigned __int64 v8; // x0
  float v9; // s0
  void *v10; // x21
  __int64 MovieClipByName; // x0
  __int64 v12; // x19
  __int64 TextFieldByName; // x21
  int v14; // w22
  unsigned __int64 v15; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  void *String; // x22
  int v19[4]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v20[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v21[16]; // [xsp+28h] [xbp-78h] BYREF
  int v22[4]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v23[16]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v24[16]; // [xsp+58h] [xbp-48h] BYREF
  __int64 v25; // [xsp+68h] [xbp-38h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 360);
  if ( v2 )
  {
    if ( v2[2] < 1 )
    {
      LocationItem::updateEventTime(v2, *(a1 + 96));
    }
    else
    {
      v3 = v2[1];
      v4 = *(a1 + 96);
      if ( (v3 - 20) > 4 )
      {
        MovieClipByName = MovieClip::getMovieClipByName(v4, "teaser_details_container");
        if ( MovieClipByName )
        {
          v12 = MovieClipByName;
          TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "soon_txt");
          if ( !TextFieldByName )
            TextFieldByName = MovieClip::getTextFieldByName(v12, "time_txt");
          v14 = *(*(a1 + 360) + 8LL);
          v15 = *(MessageManager::sm_pInstance + 216);
          NativeTime = xTimer::getNativeTime();
          PassedTimeMs = xTimer::getPassedTimeMs(v15, NativeTime);
          LODWORD(v15) = (v14 - (PassedTimeMs * 0.001)) & ~((v14 - (PassedTimeMs * 0.001)) >> 31);
          String = StringTable::getString("TID_EVENT_STARTS_IN");
          String::String(v20, "<TIME>");
          TimeUtil::getTimeString(v15, 1, 0, v19);
          String::replace(String, v20, v19, v21);
          TextField::setText(TextFieldByName, v21);
          String::~String(v21);
          String::~String(v19);
          String::~String(v20);
          MovieClipHelper::autoAdjustChildTexts(v12, 1, 0, 1);
        }
      }
      else
      {
        v5 = MovieClip::getTextFieldByName(v4, "teaser_time_txt");
        v6 = *(*(a1 + 360) + 8LL);
        v7 = *(MessageManager::sm_pInstance + 216);
        v8 = xTimer::getNativeTime();
        v9 = xTimer::getPassedTimeMs(v7, v8);
        LODWORD(v7) = (v6 - (v9 * 0.001)) & ~((v6 - (v9 * 0.001)) >> 31);
        v10 = StringTable::getString("TID_EVENT_STARTS_IN");
        String::String(v23, "<TIME>");
        TimeUtil::getTimeString(v7, 1, 0, v22);
        String::replace(v10, v23, v22, v24);
        TextField::setText(v5, v24);
        String::~String(v24);
        String::~String(v22);
        String::~String(v23);
        MovieClipHelper::scaleSingleLineText(v5, 0, 1, 1);
      }
    }
  }
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000007E06B4) ----------------------------------------------------
__int64 __fastcall LocationItem::getLinkedEventSlot(int a1)
{
  unsigned int v1; // w8

  if ( a1 == 6 )
    v1 = 4;
  else
    v1 = -1;
  if ( a1 == 4 )
    return 6;
  else
    return v1;
}

//----- (00000000007F0334) ----------------------------------------------------
__int64 __fastcall LocationItem::getSecondsUntilEventBegin(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 360);
  if ( v1 )
    return *(v1 + 8);
  else
    return 0xFFFFFFFFLL;
}

//----- (00000000008C66C8) ----------------------------------------------------
float32x4_t *__fastcall LocationItem::playCollectAnimation(__int64 a1, int a2)
{
  int FrameIndex; // w0
  __int64 Instance; // x0

  FrameIndex = MovieClip::getFrameIndex(*(a1 + 96), "idle");
  if ( FrameIndex != -1 )
    MovieClip::gotoAndStopFrameIndex(*(a1 + 96), FrameIndex);
  GameButton::sethighlight(a1, 0, -1);
  Instance = GUI::getInstance();
  return GUI::addDataGained(Instance, *(a1 + 96), 13, a2, 0, 0, 0, 0.0, 0.0, 0.0);
}

//----- (00000000009126C4) ----------------------------------------------------
__int64 __fastcall LocationItem::createQuestButton(__int64 *a1)
{
  __int64 MovieClipByName; // x0
  char v3; // w25
  __int64 v4; // x20
  __int64 v5; // x0
  int v6; // w23
  __int64 v7; // x0
  int v8; // w27
  __int64 v9; // x0
  int v10; // w22
  __int64 v11; // x21
  float v12; // s8
  float v13; // s0
  __int64 v14; // x0
  bool v15; // zf
  __int64 v16; // x22
  char v17; // w20
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  _BYTE v24[16]; // [xsp+0h] [xbp-70h] BYREF
  _QWORD v25[2]; // [xsp+10h] [xbp-60h] BYREF

  v25[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a1[12], "button_quest_icon");
  if ( MovieClipByName )
  {
    v3 = *(MovieClipByName + 8);
    v4 = MovieClipByName;
    v5 = MovieClip::getMovieClipByName(MovieClipByName, "quest_icon");
    v6 = *(MovieClip::getMovieClipByName(v5, "quest_1") + 8);
    v7 = MovieClip::getMovieClipByName(v4, "quest_icon");
    v8 = *(MovieClip::getMovieClipByName(v7, "quest_2") + 8);
    v9 = MovieClip::getMovieClipByName(v4, "quest_icon");
    v10 = *(MovieClip::getMovieClipByName(v9, "quest_3") + 8);
    *(v4 + 8) = 1;
    v25[0] = 0;
    v11 = a1[12];
    v12 = DisplayObject::getX(v4);
    v13 = DisplayObject::getY(v4);
    DisplayObject::localToLocal(v11, a1[6], v25 + 1, v25, v12, v13);
    v14 = a1[56];
    if ( v14 )
      (*(*v14 + 8LL))(v14);
    v15 = v10 == 0;
    v16 = a1[12];
    v17 = !v15;
    a1[56] = 0;
    String::String(v24, "button_quest_icon");
    a1[56] = GameButton::createButton(v16, v24, (a1 + 42));
    String::~String(v24);
    DisplayObject::removeFromParent(a1[56]);
    Sprite::addChild(a1[6], a1[56]);
    DisplayObject::setXY(a1[56], *(v25 + 1), *v25);
    v18 = a1[56];
    v19 = *(v18 + 96);
    *(v18 + 64) = 1;
    *(v18 + 8) = v3;
    v20 = MovieClip::getMovieClipByName(v19, "quest_icon");
    MovieClip::setChildVisible(v20, "quest_1", v6 != 0);
    v21 = MovieClip::getMovieClipByName(*(a1[56] + 96), "quest_icon");
    MovieClip::setChildVisible(v21, "quest_2", v8 != 0);
    v22 = MovieClip::getMovieClipByName(*(a1[56] + 96), "quest_icon");
    MovieClip::setChildVisible(v22, "quest_3", v17);
  }
  return a1[56];
}

//----- (000000000091E800) ----------------------------------------------------
void __fastcall LocationItem::~LocationItem(void *a1)
{
  LocationItem::~LocationItem(a1);
  ___ZdlPv(a1);
}

//----- (00000000009332A0) ----------------------------------------------------
__int64 __fastcall LocationItem::getEventSlot(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 360);
  if ( v1 )
    return *(v1 + 4);
  else
    return 0xFFFFFFFFLL;
}
