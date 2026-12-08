//
// Group: EventSuggestionStreamItem
// Total functions: 10
//

//----- (0000000000231E58) ----------------------------------------------------
_DWORD *__fastcall EventSuggestionStreamItem::getGameModeBannerName(int a1)
{
  __int64 GameModeVariationData; // x0
  _DWORD *result; // x0
  unsigned __int8 v3; // w8

  GameModeVariationData = LogicDataTables::getGameModeVariationData(a1);
  result = LogicGameModeVariationData::getChatSuggestionItemName(GameModeVariationData);
  if ( !*result )
  {
    v3 = atomic_load(&`guard variable for'EventSuggestionStreamItem::getGameModeBannerName(int)::fallback);
    if ( (v3 & 1) != 0
      || !____cxa_guard_acquire(&`guard variable for'EventSuggestionStreamItem::getGameModeBannerName(int)::fallback) )
    {
      return &EventSuggestionStreamItem::getGameModeBannerName(int)::fallback;
    }
    else
    {
      String::String(&EventSuggestionStreamItem::getGameModeBannerName(int)::fallback, "chat_letsplay_teamsurvival");
      ____cxa_atexit(
        String::~String,
        &EventSuggestionStreamItem::getGameModeBannerName(int)::fallback,
        &_dso_handle_const);
      ____cxa_guard_release(&`guard variable for'EventSuggestionStreamItem::getGameModeBannerName(int)::fallback);
      return &EventSuggestionStreamItem::getGameModeBannerName(int)::fallback;
    }
  }
  return result;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F06F8: using guessed type char `guard variable for'EventSuggestionStreamItem::getGameModeBannerName(int)::fallback;

//----- (0000000000276D14) ----------------------------------------------------
void __fastcall EventSuggestionStreamItem::buttonClicked(__int64 a1)
{
  __int64 v1; // x19
  __int64 *v2; // x20
  __int64 Instance; // x20
  _QWORD *v4; // x21

  v1 = *(a1 + 344);
  if ( v1 && EventSuggestionPopup::isSuggestionValid(*(a1 + 344)) )
  {
    v2 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v2 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v2);
      TeamManager::sm_pInstance = v2;
    }
    if ( (TeamManager::isPlayerCreator(v2) & 1) != 0 )
    {
      Instance = GUI::getInstance();
      v4 = ___Znwm(0x190u);
      EventSuggestionPopup::EventSuggestionPopup(v4, v1);
      GUI::showPopup(Instance, v4, 1, 0, 1);
    }
  }
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (0000000000322F84) ----------------------------------------------------
void __fastcall EventSuggestionStreamItem::update(__int64 a1, long double a2, long double a3)
{
  int v4; // w8
  __int64 v5; // x0
  __int64 v6; // x0
  int v7; // w21
  __int64 v8; // x20
  int v9; // w22
  void *String; // x3
  __int64 v11; // x0
  int v12; // w1
  int v13; // w2
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  int v16; // w20
  int GameModeVariation; // w21

  StreamItem::update(a1, a2, a3);
  v4 = *(a1 + 400) | 1;
  if ( v4 == 15 )
  {
    ConfData = HomeMode::getConfData();
    if ( ConfData )
    {
      ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, *(a1 + 400));
      if ( ActiveEventForSlot )
      {
        v16 = *(a1 + 400);
        GameModeVariation = EventData::getGameModeVariation(ActiveEventForSlot);
        String = StringTable::getString("TID_RANKED_TEAM_MODE");
        v11 = a1;
        v12 = v16;
        v13 = GameModeVariation;
        goto LABEL_9;
      }
    }
  }
  else if ( v4 == 13 )
  {
    v5 = HomeMode::getConfData();
    if ( v5 )
    {
      v6 = LogicConfData::getActiveEventForSlot(v5, *(a1 + 400));
      if ( v6 )
      {
        v7 = *(a1 + 400);
        v8 = v6;
        v9 = EventData::getGameModeVariation(v6);
        String = LocationInfo::tryGetEventPlayerMapName(v8);
        v11 = a1;
        v12 = v7;
        v13 = v9;
LABEL_9:
        EventSuggestionStreamItem::initializeVisuals(v11, v12, v13, String);
        *(a1 + 400) = -1;
      }
    }
  }
}

//----- (00000000003643B0) ----------------------------------------------------
bool __fastcall EventSuggestionStreamItem::isFriendlyLocationSuggestion(_BOOL8 result)
{
  if ( result )
    return LogicMessageData::getMessageType(*(result + 48)) == 4;
  return result;
}

//----- (00000000003667E4) ----------------------------------------------------
// Alternative name is '_ZN25EventSuggestionStreamItemD1Ev'
double __fastcall EventSuggestionStreamItem::~EventSuggestionStreamItem(__int64 a1)
{
  *a1 = off_D74850;
  *(a1 + 400) = -1;
  *(a1 + 336) = &off_D74A20;
  *(a1 + 404) = 0;
  return StreamItem::~StreamItem(a1);
}
// D74850: using guessed type void (__fastcall *off_D74850[2])(EventSuggestionStreamItem *__hidden this);
// D74A20: using guessed type __int64 (__fastcall *off_D74A20)(StreamItem *__hidden this);

//----- (00000000003E81D8) ----------------------------------------------------
void __fastcall EventSuggestionStreamItem::initializeVisuals(__int64 a1, int a2, int a3, __int64 a4)
{
  void *MovieClipByName; // x23
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  int v11; // w20
  int v12; // w26
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x19
  void *String; // x0
  __int64 v17; // x20
  void *v18; // x0
  void *v19; // x0
  void *NameFromEvent; // x2
  const char *v21; // x1
  __int64 GameModeVariationData; // x0
  _DWORD *ChatSuggestionItemName; // x24
  unsigned __int8 v24; // w8
  __int64 v25; // x24
  __int64 TextFieldByName; // x0
  __int64 v27; // x23
  __int64 v28; // x0
  void *Color; // x0
  int v30; // w0
  __int64 ChallengeByType; // x0
  void *FileName; // x21
  __int64 v33; // x0
  void *ChatItem; // x0
  __int64 MovieClip; // x0
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  _BOOL4 v40; // w8
  __int64 v41; // x21
  void *v42; // x0
  void *v43; // x0
  int v44; // [xsp+0h] [xbp-70h]
  _QWORD v45[2]; // [xsp+8h] [xbp-68h] BYREF
  _DWORD v46[4]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v47; // [xsp+28h] [xbp-48h]

  v47 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "gamemode");
  if ( (a2 - 20) <= 4 )
  {
    HomeMode::getInstance();
    ConfData = HomeMode::getConfData();
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, a2);
    if ( ActiveEventForSlot )
      v11 = *(ActiveEventForSlot + 92);
    else
      v11 = 0;
    ChallengeByType = LogicDataTables::getChallengeByType(v11);
    FileName = LogicChallengeData::getFileName(ChallengeByType);
    v33 = LogicDataTables::getChallengeByType(v11);
    ChatItem = LogicChallengeData::getChatItem(v33);
    MovieClip = ResourceManager::getMovieClip(FileName, ChatItem);
    v36 = *(a1 + 96);
    v15 = MovieClip;
    MovieClip::changeTimelineChild(v36, MovieClipByName, MovieClip);
    v37 = LogicDataTables::getChallengeByType(v11);
    NameFromEvent = ChampionshipChallengePopup::getNameFromEvent(v37);
    v21 = "gamemode_txt";
    goto LABEL_16;
  }
  v12 = a2 | 1;
  if ( (a2 | 1) == 0xF )
  {
    v13 = ResourceManager::getMovieClip("sc/ui.sc", "chat_letsplay_leagues");
    v14 = *(a1 + 96);
    v15 = v13;
    MovieClip::changeTimelineChild(v14, MovieClipByName, v13);
    String = StringTable::getString("TID_RANKED_EVENT_GAMEMODE_INFO");
    MovieClip::setText(v15, "gamemode_txt", String);
    v17 = MovieClip::getMovieClipByName(v15, "rank_mode_label");
    MovieClip::gotoAndStopFrameIndex(v17, a2 != 14);
    v18 = StringTable::getString("TID_RANKED_SOLO_MODE");
    MovieClip::setText(v17, "rank_solo_txt", v18);
    v19 = StringTable::getString("TID_RANKED_TEAM_MODE");
    MovieClip::setText(v17, "rank_team_txt", v19);
    NameFromEvent = StringTable::getString("TID_EVENT_LOCATION_POWER_LEAGUE");
    v21 = "location_txt";
LABEL_16:
    v38 = v15;
LABEL_17:
    MovieClip::setText(v38, v21, NameFromEvent);
    return;
  }
  GameModeVariationData = LogicDataTables::getGameModeVariationData(a3);
  ChatSuggestionItemName = LogicGameModeVariationData::getChatSuggestionItemName(GameModeVariationData);
  if ( !*ChatSuggestionItemName )
  {
    v24 = atomic_load(&`guard variable for'EventSuggestionStreamItem::getGameModeBannerName(int)::fallback);
    if ( (v24 & 1) != 0 )
    {
      ChatSuggestionItemName = &EventSuggestionStreamItem::getGameModeBannerName(int)::fallback;
    }
    else
    {
      ChatSuggestionItemName = &EventSuggestionStreamItem::getGameModeBannerName(int)::fallback;
      if ( ____cxa_guard_acquire(&`guard variable for'EventSuggestionStreamItem::getGameModeBannerName(int)::fallback) )
      {
        String::String(&EventSuggestionStreamItem::getGameModeBannerName(int)::fallback, "chat_letsplay_teamsurvival");
        ____cxa_atexit(
          String::~String,
          &EventSuggestionStreamItem::getGameModeBannerName(int)::fallback,
          &_dso_handle_const);
        ____cxa_guard_release(&`guard variable for'EventSuggestionStreamItem::getGameModeBannerName(int)::fallback);
      }
    }
  }
  v25 = ResourceManager::getMovieClip("sc/ui.sc", ChatSuggestionItemName);
  MovieClip::changeTimelineChild(*(a1 + 96), MovieClipByName, v25);
  if ( MovieClipByName )
  {
    MovieClip::~MovieClip(MovieClipByName);
    ___ZdlPv(MovieClipByName);
  }
  TextFieldByName = MovieClip::getTextFieldByName(v25, "location_txt");
  if ( TextFieldByName )
  {
    v27 = TextFieldByName;
    v28 = LogicDataTables::getGameModeVariationData(a3);
    Color = LogicGameModeVariationData::getColor(v28);
    String::String(v46, Color);
    if ( v46[0] )
      v30 = LogicStringUtil::strHexToInt(v46);
    else
      v30 = 0;
    *(v27 + 64) = v30;
    TextField::setText(v27, a4);
    String::~String(v46);
  }
  v39 = MovieClip::getMovieClipByName(v25, "pro_league");
  if ( v39 )
  {
    v40 = a2 == 9 && *(a1 + 404) == 0;
    *(v39 + 8) = v40;
    if ( v40 )
    {
      v41 = MovieClip::getTextFieldByName(v39, "label_txt");
      v42 = StringTable::getString("TID_EVENT_LABEL_PRO_LEAGUE");
      MovieClipHelper::setTextAndScaleIfNecessary(v41, v42, 0, 0);
    }
  }
  if ( v12 != 13 && !*(a1 + 404) && (a3 == 9 || a3 == 6) )
  {
    NameFromEvent = StringTable::getString("TID_GAME_MODE_6_COMBINED");
    v21 = "gamemode_txt";
    v38 = v25;
    goto LABEL_17;
  }
  String::format(v45, "TID_GAME_MODE_%i", v44);
  v43 = StringTable::getString(v45);
  MovieClip::setText(v25, "gamemode_txt", v43);
  String::~String(v45);
}
// 3E8530: variable 'v44' is possibly undefined
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F06F8: using guessed type char `guard variable for'EventSuggestionStreamItem::getGameModeBannerName(int)::fallback;

//----- (0000000000517610) ----------------------------------------------------
bool __fastcall EventSuggestionStreamItem::isPlayerMapSlot(int a1)
{
  return (a1 | 1) == 13;
}

//----- (00000000005C3258) ----------------------------------------------------
void __fastcall EventSuggestionStreamItem::~EventSuggestionStreamItem(_DWORD *a1)
{
  *a1 = off_D74850;
  a1[100] = -1;
  *(a1 + 42) = &off_D74A20;
  *(a1 + 404) = 0;
  StreamItem::~StreamItem(a1);
  ___ZdlPv(a1);
}
// D74850: using guessed type void (__fastcall *off_D74850[2])(EventSuggestionStreamItem *__hidden this);
// D74A20: using guessed type __int64 (__fastcall *off_D74A20)(StreamItem *__hidden this);

//----- (000000000061D4D0) ----------------------------------------------------
void __fastcall EventSuggestionStreamItem::refreshEntry(float *a1, __int64 a2)
{
  StreamItem::refreshEntry(a1, a2);
  a1[88] = (*(*a1 + 96LL))(a1);
}

//----- (000000000089585C) ----------------------------------------------------
// Alternative name is '_ZN25EventSuggestionStreamItemC1EP20QuickChatStreamEntry'
void __fastcall EventSuggestionStreamItem::EventSuggestionStreamItem(__int64 a1, __int64 a2)
{
  bool v4; // w8
  bool isMyAvatarId; // w20
  char *v6; // x1
  DisplayObject *MovieClip; // x20
  __int64 v8; // x20
  void *String; // x0
  int v10; // w20
  unsigned int v11; // w21
  int v12; // w24
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 v15; // x22
  int GameModeVariation; // w21
  void *EventPlayerMapName; // x0
  __int64 DataById; // x0
  __int64 v19; // x22
  void *TID; // x0
  _QWORD v21[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v22[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v23[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v24; // [xsp+38h] [xbp-38h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StreamItem::StreamItem(a1);
  *a1 = off_D74850;
  *(a1 + 404) = 0;
  *(a1 + 400) = -1;
  *(a1 + 336) = &off_D74A20;
  *(a1 + 64) = 1;
  if ( a2 )
    v4 = LogicMessageData::getMessageType(*(a2 + 48)) == 4;
  else
    v4 = 0;
  *(a1 + 404) = v4;
  isMyAvatarId = StreamItemList::isMyAvatarId(*(a2 + 16));
  String::String(v23, "sc/ui.sc");
  if ( isMyAvatarId )
    v6 = "team_chat_letsplay_you";
  else
    v6 = "team_chat_letsplay_others";
  String::String(v22, v6);
  MovieClip = StringTable::getMovieClip(v23, v22);
  String::~String(v22);
  String::~String(v23);
  *(MovieClip + 64) = 1;
  (*(*a1 + 296LL))(a1, MovieClip, 0);
  v8 = *(a1 + 96);
  String = StringTable::getString("TID_CHAT_LETSPLAY_ITEM");
  MovieClip::setText(v8, "letsplay_txt", String);
  v10 = *(a2 + 72);
  v11 = *(a2 + 76);
  String::String(v21);
  v12 = v10 | 1;
  if ( (v10 | 1) == 0xD )
  {
    ConfData = HomeMode::getConfData();
    if ( !ConfData )
      goto LABEL_17;
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, v10);
    if ( !ActiveEventForSlot )
      goto LABEL_17;
    v15 = ActiveEventForSlot;
    GameModeVariation = EventData::getGameModeVariation(ActiveEventForSlot);
    EventPlayerMapName = LocationInfo::tryGetEventPlayerMapName(v15);
  }
  else
  {
    DataById = LogicDataTables::getDataById(v11, 15);
    if ( !DataById )
      goto LABEL_16;
    v19 = DataById;
    GameModeVariation = LogicLocationData::getGameModeVariation(DataById);
    TID = LogicData::getTID(v19);
    EventPlayerMapName = StringTable::getString(TID);
  }
  String::operator=(v21, EventPlayerMapName);
  if ( GameModeVariation == -1 )
  {
    if ( v12 != 13 )
    {
LABEL_16:
      if ( v12 != 15 )
      {
        Debugger::warning();
        goto LABEL_19;
      }
    }
LABEL_17:
    *(a1 + 400) = v10;
    goto LABEL_19;
  }
  EventSuggestionStreamItem::initializeVisuals(a1, v10, GameModeVariation, v21);
LABEL_19:
  *(a1 + 352) = (*(*a1 + 96LL))(a1);
  String::~String(v21);
}
// D74850: using guessed type void (__fastcall *off_D74850[2])(EventSuggestionStreamItem *__hidden this);
// D74A20: using guessed type __int64 (__fastcall *off_D74A20)(StreamItem *__hidden this);
