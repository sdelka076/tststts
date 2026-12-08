//
// Group: EventSuggestionPopup
// Total functions: 11
//

//----- (0000000000561A44) ----------------------------------------------------
__int64 EventSuggestionPopup::getPopupType()
{
  return 83;
}

//----- (000000000058192C) ----------------------------------------------------
// Alternative name is '_ZN20EventSuggestionPopupD1Ev'
double __fastcall EventSuggestionPopup::~EventSuggestionPopup(_QWORD *a1)
{
  __int64 v2; // x0
  int *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = a1[47];
  *a1 = off_D322A8;
  a1[12] = &off_D32530;
  a1[46] = off_D32550;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[48];
  a1[47] = 0;
  if ( v3 )
  {
    ResourceReference::~ResourceReference(v3);
    ___ZdlPv(v3);
  }
  v4 = a1[49];
  a1[48] = 0;
  if ( v4 )
  {
    (*(*v4 + 56LL))(v4);
    v5 = a1[49];
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    a1[49] = 0;
  }
  a1[47] = 0;
  a1[48] = 0;
  a1[49] = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D322A8: using guessed type void (__fastcall *off_D322A8[2])(EventSuggestionPopup *__hidden this);
// D32530: using guessed type __int64 (__fastcall *off_D32530)(GUIContainer *__hidden this);
// D32550: using guessed type void (__fastcall *off_D32550[2])(EventSuggestionPopup *__hidden this);

//----- (00000000006072C8) ----------------------------------------------------
__int64 __fastcall EventSuggestionPopup::setSelectedDuoItem(__int64 a1, LocationItem *a2)
{
  __int64 DataById; // x0

  if ( LogicMessageData::getMessageType(*(*(a1 + 392) + 48LL)) != 4 )
    return LocationItem::autoSelectEventMode2(a2);
  DataById = LogicDataTables::getDataById(*(*(a1 + 392) + 76LL), 15);
  if ( DataById && LogicLocationData::getGameModeVariation(DataById) == 9 )
    return LocationItem::autoSelectEventMode2(a2);
  else
    return LocationItem::autoSelectEventMode1(a2);
}
// 318B58: using guessed type _QWORD LocationItem::autoSelectEventMode2(LocationItem *__hidden this);
// 941530: using guessed type _QWORD LocationItem::autoSelectEventMode1(LocationItem *__hidden this);

//----- (00000000007F22A8) ----------------------------------------------------
bool __fastcall EventSuggestionPopup::isSuggestionValid(__int64 a1)
{
  int *v2; // x22
  int **v3; // x20
  int v4; // w20
  int MessageType; // w0
  __int64 DataById; // x0
  bool v7; // w8
  unsigned int v8; // w20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x21
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x23
  __int64 Location; // x0
  __int64 v20; // x22
  __int64 AltLocation; // x0
  _BOOL4 v22; // w24
  int v23; // w9
  __int64 v24; // x0
  int v25; // w19
  int GlobalID; // w0

  if ( !a1 )
    return 0;
  if ( TeamManager::sm_pInstance )
  {
    v2 = *TeamManager::sm_pInstance;
    if ( !*TeamManager::sm_pInstance )
      return 0;
  }
  else
  {
    v3 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v3);
    TeamManager::sm_pInstance = v3;
    v2 = *v3;
    if ( !*v3 )
      return 0;
  }
  v4 = *v2;
  MessageType = LogicMessageData::getMessageType(*(a1 + 48));
  if ( v4 == 1 && MessageType == 4 )
  {
    DataById = LogicDataTables::getDataById(*(a1 + 76), 15);
    if ( DataById )
      return !LogicLocationData::isDisabled(DataById);
    return 0;
  }
  v7 = 0;
  if ( !v4 && MessageType != 4 )
  {
    v8 = *(a1 + 72);
    if ( v8 == v2[8] )
      return 0;
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    ConfData = LogicClientHome::getConfData(Home);
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, v8);
    v14 = HomeMode::getInstance();
    v15 = LogicHomeMode::getHome(*(v14 + 48));
    v16 = LogicClientHome::getConfData(v15);
    v17 = LogicConfData::getActiveEventForSlot(v16, v2[8]);
    if ( !ActiveEventForSlot )
    {
      v22 = 0;
      v20 = 0;
      v23 = 0;
      if ( v8 > 0xF )
        goto LABEL_27;
      goto LABEL_26;
    }
    v18 = v17;
    Location = EventData::getLocation(ActiveEventForSlot);
    v20 = Location;
    if ( Location )
    {
      AltLocation = LocationItem::getAltLocation(Location, 0);
      ActiveEventForSlot = AltLocation;
      v22 = AltLocation != 0;
      v23 = 1;
      if ( v18 && AltLocation )
      {
        v24 = EventData::getLocation(v18);
        if ( LogicData::equals(ActiveEventForSlot, v24) )
          return 0;
        v22 = 1;
        v23 = 1;
        if ( v8 > 0xF )
        {
LABEL_27:
          v25 = *(a1 + 76);
          if ( v23 )
          {
            GlobalID = LogicData::getGlobalID(v20);
            v7 = GlobalID == v25;
            if ( GlobalID == v25 || !v22 )
              return v7;
          }
          else if ( !v22 )
          {
            return 0;
          }
          return LogicData::getGlobalID(ActiveEventForSlot) == v25;
        }
LABEL_26:
        v7 = 1;
        if ( ((1 << v8) & 0xB000) != 0 )
          return v7;
        goto LABEL_27;
      }
    }
    else
    {
      v22 = 0;
      ActiveEventForSlot = 0;
      v23 = 0;
    }
    if ( v8 > 0xF )
      goto LABEL_27;
    goto LABEL_26;
  }
  return v7;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000007FDE50) ----------------------------------------------------
__int64 __fastcall EventSuggestionPopup::customButtonTapped(_QWORD **a1, __int64 a2, int a3)
{
  __int64 Instance; // x0
  __int64 ChatOptionsPopup; // x0

  if ( a3 == 1 )
  {
    Instance = GUI::getInstance();
    ChatOptionsPopup = GUI::getChatOptionsPopup(Instance);
    if ( ChatOptionsPopup )
      (*(*ChatOptionsPopup + 392LL))(ChatOptionsPopup);
    (*(*a1[47] + 288LL))(a1[47]);
  }
  return ((*a1)[49])(a1);
}

//----- (00000000008739F4) ----------------------------------------------------
void __fastcall EventSuggestionPopup::init(__int64 a1, int a2, unsigned int a3, char a4)
{
  __int64 *v6; // x22
  int *v9; // x24
  _QWORD *v10; // x22
  __int64 v11; // x22
  __int64 MovieClip; // x22
  void *String; // x0
  __int64 v14; // x22
  void *v15; // x0
  __int64 v16; // x22
  void *v17; // x0
  int v18; // w22
  __int64 DataById; // x0
  __int64 v20; // x21
  int v21; // w27
  __int64 v22; // x23
  __int64 AltLocation; // x24
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 Location; // x0
  __int64 *v29; // x20
  unsigned __int8 v30; // w20
  __int64 v31; // x26
  __int64 v32; // x20
  void *v33; // x0
  __int64 v34; // x24
  __int64 v35; // x0
  __int64 TextFieldByName; // x20
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x20
  float v42; // s8
  float MidX; // s9
  float v44; // s8
  float v45; // s9
  float MidY; // s10
  float v47; // s0
  __int64 InfoButton; // x0
  __int64 v49; // x20
  __int64 v50; // x0
  __int64 v51; // x0
  float v52[4]; // [xsp+18h] [xbp-D8h] BYREF
  float v53[4]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v54[16]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v55[16]; // [xsp+48h] [xbp-A8h] BYREF
  _BYTE v56[16]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v57[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v58[16]; // [xsp+78h] [xbp-78h] BYREF
  __int64 v59; // [xsp+88h] [xbp-68h]

  v59 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = TeamManager::sm_pInstance;
  if ( TeamManager::sm_pInstance )
  {
    v9 = *TeamManager::sm_pInstance;
    if ( !*TeamManager::sm_pInstance )
      goto LABEL_27;
  }
  else
  {
    v6 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v6);
    TeamManager::sm_pInstance = v6;
    v9 = *v6;
    if ( !*v6 )
    {
LABEL_27:
      (*(*a1 + 392LL))(a1);
      return;
    }
  }
  if ( (TeamManager::isPlayerCreator(v6) & 1) == 0 )
    goto LABEL_27;
  v10 = ___Znwm(0x10u);
  ResourceReference::ResourceReference(v10);
  *(a1 + 384) = v10;
  v11 = ResourceReferenceManager::sm_pInstance;
  String::String(v58, "sc/events.sc");
  ResourceReferenceManager::getResourceRef(v11, v58, *(a1 + 384), 0);
  String::~String(v58);
  String::String(v57, "button_close");
  String::String(v56, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4233);
  GenericPopup::addCloseButton(a1, v57, v56);
  String::~String(v56);
  String::~String(v57);
  MovieClip = GUIContainer::getMovieClip(a1);
  String = StringTable::getString("TID_EVENT_SUGGESTION_TITLE");
  MovieClip::setText(MovieClip, "title_txt", String);
  String::String(v55, "button_yes");
  v14 = GenericPopup::addButton(a1, v55, 1);
  String::~String(v55);
  v15 = StringTable::getString("TID_EVENT_SUGGESTION_YES");
  (*(*v14 + 368LL))(v14, v15, 1);
  String::String(v54, "button_no");
  v16 = GenericPopup::addButton(a1, v54, 2);
  String::~String(v54);
  v17 = StringTable::getString("TID_EVENT_SUGGESTION_NO");
  (*(*v16 + 368LL))(v16, v17, 1);
  v18 = *v9;
  if ( *v9 == 1 && (a4 & 1) != 0 )
  {
    DataById = LogicDataTables::getDataById(a3, 15);
    if ( !DataById )
      goto LABEL_26;
    v20 = DataById;
    if ( LogicLocationData::isDisabled(DataById) )
      goto LABEL_26;
    v21 = 0;
    v22 = 0;
    AltLocation = 0;
  }
  else
  {
    if ( v18 )
      goto LABEL_26;
    if ( (a4 & 1) != 0 )
      goto LABEL_26;
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    ConfData = LogicClientHome::getConfData(Home);
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, a2);
    if ( !ActiveEventForSlot )
      goto LABEL_26;
    v22 = ActiveEventForSlot;
    Location = EventData::getLocation(ActiveEventForSlot);
    v20 = Location;
    if ( Location )
      AltLocation = LocationItem::getAltLocation(Location, 0);
    else
      AltLocation = 0;
    v21 = 1;
    if ( (*(v22 + 4) | 3) == 0xF )
      goto LABEL_22;
    if ( !v20 )
      goto LABEL_26;
  }
  if ( LogicData::getGlobalID(v20) != a3 && (!AltLocation || LogicData::getGlobalID(AltLocation) != a3) )
  {
LABEL_26:
    v32 = GUI::getInstance();
    v33 = StringTable::getString("TID_EVENT_SUGGESTION_EXPIRED");
    GUI::showFloaterTextAtDefaultPos(v32, v33, -1, 0.0);
    goto LABEL_27;
  }
LABEL_22:
  v29 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v29 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v29);
    TeamManager::sm_pInstance = v29;
  }
  v30 = TeamManager::isPlayerCreator(v29);
  if ( v21 )
    v31 = *(v22 + 120);
  else
    v31 = 0;
  v34 = ___Znwm(0x200u);
  LocationItem::LocationItem(v34, a1 + 368, v20, v22, v18, 1, v30 & 1, 0, v31, 0);
  *(a1 + 376) = v34;
  v35 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v35, "event_slot");
  Rect::Rect(v53);
  v37 = GUIContainer::getMovieClip(a1);
  DisplayObject::getBounds(TextFieldByName, v37, v53, 0);
  v38 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v38, *(a1 + 376));
  Rect::Rect(v52);
  v39 = *(a1 + 376);
  v40 = GUIContainer::getMovieClip(a1);
  DisplayObject::getBounds(v39, v40, v52, 0);
  v41 = *(a1 + 376);
  v42 = DisplayObject::getX(v41);
  MidX = Rect::getMidX(v53);
  v44 = (MidX + v42) - Rect::getMidX(v52);
  v45 = DisplayObject::getY(*(a1 + 376));
  MidY = Rect::getMidY(v53);
  v47 = Rect::getMidY(v52);
  DisplayObject::setPixelSnappedXY(v41, v44, (MidY + v45) - v47);
  InfoButton = LocationItem::createInfoButton(*(a1 + 376));
  if ( InfoButton )
  {
    v49 = InfoButton;
    v50 = GUIContainer::getMovieClip(a1);
    Sprite::addChild(v50, v49);
  }
  Rect::~Rect(v52);
  Rect::~Rect(v53);
  v51 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v51, 1, 0, 1);
}
// 873C04: conditional instruction was optimized away because x21.8!=0
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;

//----- (0000000000906FEC) ----------------------------------------------------
__int64 __fastcall EventSuggestionPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 600LL))(a1, 0, 0);
}

//----- (000000000091CF0C) ----------------------------------------------------
void __fastcall EventSuggestionPopup::~EventSuggestionPopup(_QWORD *a1)
{
  __int64 v2; // x0
  int *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = a1[47];
  *a1 = off_D322A8;
  a1[12] = &off_D32530;
  a1[46] = off_D32550;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[48];
  a1[47] = 0;
  if ( v3 )
  {
    ResourceReference::~ResourceReference(v3);
    ___ZdlPv(v3);
  }
  v4 = a1[49];
  a1[48] = 0;
  if ( v4 )
  {
    (*(*v4 + 56LL))(v4);
    v5 = a1[49];
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    a1[49] = 0;
  }
  a1[47] = 0;
  a1[48] = 0;
  a1[49] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D322A8: using guessed type void (__fastcall *off_D322A8[2])(EventSuggestionPopup *__hidden this);
// D32530: using guessed type __int64 (__fastcall *off_D32530)(GUIContainer *__hidden this);
// D32550: using guessed type void (__fastcall *off_D32550[2])(EventSuggestionPopup *__hidden this);

//----- (000000000094C530) ----------------------------------------------------
// Alternative name is '_ZN20EventSuggestionPopupC1EP20QuickChatStreamEntry'
void __fastcall EventSuggestionPopup::EventSuggestionPopup(_QWORD *a1, __int64 a2)
{
  int MessageType; // w0
  _BYTE v5[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v6[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v7[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v8[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v9; // [xsp+48h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v8, "popup_event_suggestion");
  String::String(v7, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4233);
  String::String(v6, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4233);
  String::String(v5, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4233);
  GenericPopup::GenericPopup(a1, v8, 0, 0, v7, v6, v5);
  String::~String(v5);
  String::~String(v6);
  String::~String(v7);
  String::~String(v8);
  *a1 = off_D322A8;
  a1[12] = &off_D32530;
  a1[46] = off_D32550;
  a1[47] = 0;
  a1[48] = 0;
  a1[49] = 0;
  a1[49] = QuickChatStreamEntry::clone(a2);
  MessageType = LogicMessageData::getMessageType(*(a2 + 48));
  EventSuggestionPopup::init(a1, *(a2 + 72), *(a2 + 76), MessageType == 4);
}
// D322A8: using guessed type void (__fastcall *off_D322A8[2])(EventSuggestionPopup *__hidden this);
// D32530: using guessed type __int64 (__fastcall *off_D32530)(GUIContainer *__hidden this);
// D32550: using guessed type void (__fastcall *off_D32550[2])(EventSuggestionPopup *__hidden this);

//----- (0000000000987184) ----------------------------------------------------
__int64 EventSuggestionPopup::canSwitchAltModes()
{
  return 0;
}

//----- (0000000000996A5C) ----------------------------------------------------
__int64 __fastcall EventSuggestionPopup::onLocationSelectionDone(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}
