//
// Group: LookForATeamMemberConfirmPopup
// Total functions: 9
//

//----- (000000000019840C) ----------------------------------------------------
void __fastcall LookForATeamMemberConfirmPopup::buttonClicked(
        _QWORD *a1,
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
  __int64 HomeScreen; // x0
  __int64 HomePage; // x0

  if ( a1[47] == a2 )
  {
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    HomePage = HomeScreen::getHomePage(HomeScreen);
    HomePage::handleModeButtonPress(HomePage);
  }
  else
  {
    GenericPopup::buttonClicked(
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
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

//----- (00000000002A3788) ----------------------------------------------------
_QWORD *__fastcall LookForATeamMemberConfirmPopup::createEvent(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 Location; // x0
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x20
  float v14; // s8
  float MidX; // s9
  float v16; // s8
  float v17; // s9
  float MidY; // s10
  float v19; // s0
  float v21[4]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v22[3]; // [xsp+28h] [xbp-58h] BYREF

  v22[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 376);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 376) = 0;
  v5 = ___Znwm(0x200u);
  Location = EventData::getLocation(a2);
  LocationItem::LocationItem(v5, a1 + 368, Location, a2, 0, 0, 0, 0, 0, 0);
  *(a1 + 376) = v5;
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "event_slot");
  Rect::Rect(v22);
  v9 = GUIContainer::getMovieClip(a1);
  DisplayObject::getBounds(TextFieldByName, v9, v22, 0);
  v10 = GUIContainer::getMovieClip(a1);
  Sprite::addChild(v10, *(a1 + 376));
  Rect::Rect(v21);
  v11 = *(a1 + 376);
  v12 = GUIContainer::getMovieClip(a1);
  DisplayObject::getBounds(v11, v12, v21, 0);
  v13 = *(a1 + 376);
  v14 = DisplayObject::getX(v13);
  MidX = Rect::getMidX(v22);
  v16 = (MidX + v14) - Rect::getMidX(v21);
  v17 = DisplayObject::getY(*(a1 + 376));
  MidY = Rect::getMidY(v22);
  v19 = Rect::getMidY(v21);
  DisplayObject::setPixelSnappedXY(v13, v16, (MidY + v17) - v19);
  CustomButton::setButtonListener(*(a1 + 376), a1 + 96);
  LocationItem::setupForLfg(*(a1 + 376));
  Rect::~Rect(v21);
  return Rect::~Rect(v22);
}

//----- (00000000002DCA5C) ----------------------------------------------------
// Alternative name is '_ZN30LookForATeamMemberConfirmPopupC1EP9EventData'
void __fastcall LookForATeamMemberConfirmPopup::LookForATeamMemberConfirmPopup(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x21
  __int64 v5; // x21
  _QWORD *v6; // x21
  char *v7; // x1
  _QWORD *v8; // x21
  char *v9; // x1
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x21
  void *String; // x0
  __int64 v13; // x21
  void *v14; // x0
  __int64 v15; // x0
  __int64 v16; // x21
  void *v17; // x0
  __int64 v18; // x0
  __int64 v19; // x21
  void *v20; // x0
  _QWORD v21[2]; // [xsp+8h] [xbp-108h] BYREF
  _QWORD v22[2]; // [xsp+18h] [xbp-F8h] BYREF
  _BYTE v23[16]; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v24[16]; // [xsp+38h] [xbp-D8h] BYREF
  _QWORD v25[2]; // [xsp+48h] [xbp-C8h] BYREF
  _BYTE v26[16]; // [xsp+58h] [xbp-B8h] BYREF
  _BYTE v27[16]; // [xsp+68h] [xbp-A8h] BYREF
  _BYTE v28[16]; // [xsp+78h] [xbp-98h] BYREF
  _BYTE v29[16]; // [xsp+88h] [xbp-88h] BYREF
  _BYTE v30[16]; // [xsp+98h] [xbp-78h] BYREF
  _BYTE v31[16]; // [xsp+A8h] [xbp-68h] BYREF
  _BYTE v32[16]; // [xsp+B8h] [xbp-58h] BYREF
  __int64 v33; // [xsp+C8h] [xbp-48h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v32, "popup_lfg");
  String::String(v31, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4354);
  String::String(v30, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4354);
  String::String(v29, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4354);
  GenericPopup::GenericPopup(a1, v32, 0, 0, v31, v30, v29);
  String::~String(v29);
  String::~String(v30);
  String::~String(v31);
  String::~String(v32);
  *a1 = off_D2D6D0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 96) = &off_D2D958;
  *(a1 + 368) = off_D2D978;
  v4 = ___Znwm(0x10u);
  ResourceReference::ResourceReference(v4);
  *(a1 + 384) = v4;
  v5 = ResourceReferenceManager::sm_pInstance;
  String::String(v28, "sc/events.sc");
  ResourceReferenceManager::getResourceRef(v5, v28, *(a1 + 384), 0);
  String::~String(v28);
  v6 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v6 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v6);
    TeamManager::sm_pInstance = v6;
  }
  if ( *v6 )
    v7 = "_MEMBER";
  else
    v7 = "_TEAM";
  String::String(v27, v7);
  v8 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v8 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v8);
    TeamManager::sm_pInstance = v8;
  }
  if ( *v8 )
    v9 = "_TEAM";
  else
    v9 = "_MEMBER";
  String::String(v26, v9);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  operator+("TID_LFG_POPUP_TITLE", v27, v25);
  String = StringTable::getString(v25);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  String::~String(v25);
  String::String(v24, "search_button");
  v13 = GenericPopup::addButton(a1, v24, 1);
  String::~String(v24);
  v14 = StringTable::getString("TID_LFG_POPUP_START_SEARCH");
  (*(*v13 + 368LL))(v13, v14, 1);
  String::String(v23, "button_close");
  GenericPopup::addButton(a1, v23, 0);
  String::~String(v23);
  v15 = GUIContainer::getMovieClip(a1);
  v16 = MovieClip::getTextFieldByName(v15, "txt");
  operator+("TID_LFG_POPUP_INFO", v26, v22);
  v17 = StringTable::getString(v22);
  TextField::setText(v16, v17);
  String::~String(v22);
  MovieClipHelper::scaleMultilineText(v16);
  v18 = GUIContainer::getMovieClip(a1);
  v19 = MovieClip::getTextFieldByName(v18, "event_txt");
  operator+("TID_LFG_POPUP_EVENT_LABEL", v27, v21);
  v20 = StringTable::getString(v21);
  MovieClipHelper::setTextAndScaleIfNecessary(v19, v20, 0, 0);
  String::~String(v21);
  LookForATeamMemberConfirmPopup::createEvent(a1, a2);
  String::~String(v26);
  String::~String(v27);
}
// D2D6D0: using guessed type void (__fastcall *off_D2D6D0[2])(LookForATeamMemberConfirmPopup *__hidden this);
// D2D958: using guessed type __int64 (__fastcall *off_D2D958)(GUIContainer *__hidden this);
// D2D978: using guessed type void (__fastcall *off_D2D978[2])(LookForATeamMemberConfirmPopup *__hidden this);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;

//----- (0000000000513D1C) ----------------------------------------------------
_QWORD *__fastcall LookForATeamMemberConfirmPopup::onConfChange(__int64 *a1)
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v4; // x1
  __int64 v6; // x0
  __int64 v7; // x8

  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  v4 = *(HomeScreen::getHomePage(HomeScreen) + 560);
  if ( v4 )
    return LookForATeamMemberConfirmPopup::createEvent(a1, v4);
  v6 = a1[47];
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *a1;
  a1[47] = 0;
  return (*(v7 + 392))(a1);
}

//----- (000000000052CA38) ----------------------------------------------------
// Alternative name is '_ZN30LookForATeamMemberConfirmPopupD1Ev'
double __fastcall LookForATeamMemberConfirmPopup::~LookForATeamMemberConfirmPopup(_QWORD *a1)
{
  __int64 v2; // x0
  int *v3; // x20

  v2 = a1[47];
  *a1 = off_D2D6D0;
  a1[12] = &off_D2D958;
  a1[46] = off_D2D978;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[48];
  a1[47] = 0;
  if ( v3 )
  {
    ResourceReference::~ResourceReference(v3);
    ___ZdlPv(v3);
  }
  a1[47] = 0;
  a1[48] = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D2D6D0: using guessed type void (__fastcall *off_D2D6D0[2])(LookForATeamMemberConfirmPopup *__hidden this);
// D2D958: using guessed type __int64 (__fastcall *off_D2D958)(GUIContainer *__hidden this);
// D2D978: using guessed type void (__fastcall *off_D2D978[2])(LookForATeamMemberConfirmPopup *__hidden this);

//----- (000000000059D124) ----------------------------------------------------
__int64 LookForATeamMemberConfirmPopup::getPopupType()
{
  return 91;
}

//----- (00000000005D8740) ----------------------------------------------------
__int64 __fastcall LookForATeamMemberConfirmPopup::update(__int64 result)
{
  __int64 *v1; // x19
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 HomePage; // x0
  __int64 v5; // x20
  __int64 Location; // x21
  int v7; // w21
  __int64 v8; // x0

  if ( *(result + 376) )
  {
    v1 = result;
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    HomePage = HomeScreen::getHomePage(HomeScreen);
    v5 = *(HomePage + 560);
    if ( !v5 )
      return (*(*v1 + 392))(v1);
    Location = EventData::getLocation(*(HomePage + 560));
    if ( Location != LocationItem::getLocationData(v1[47]) || (v7 = *(v5 + 4), v7 != LocationItem::getEventSlot(v1[47])) )
      LookForATeamMemberConfirmPopup::createEvent(v1, v5);
    LocationItem::update(v1[47]);
    v8 = GUI::getInstance();
    result = GUI::getPopupByType(v8, 0);
    if ( result )
      return (*(*v1 + 392))(v1);
  }
  return result;
}

//----- (000000000070574C) ----------------------------------------------------
void __fastcall LookForATeamMemberConfirmPopup::~LookForATeamMemberConfirmPopup(_QWORD *a1)
{
  __int64 v2; // x0
  int *v3; // x20

  v2 = a1[47];
  *a1 = off_D2D6D0;
  a1[12] = &off_D2D958;
  a1[46] = off_D2D978;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[48];
  a1[47] = 0;
  if ( v3 )
  {
    ResourceReference::~ResourceReference(v3);
    ___ZdlPv(v3);
  }
  a1[47] = 0;
  a1[48] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D2D6D0: using guessed type void (__fastcall *off_D2D6D0[2])(LookForATeamMemberConfirmPopup *__hidden this);
// D2D958: using guessed type __int64 (__fastcall *off_D2D958)(GUIContainer *__hidden this);
// D2D978: using guessed type void (__fastcall *off_D2D978[2])(LookForATeamMemberConfirmPopup *__hidden this);

//----- (0000000000A2DABC) ----------------------------------------------------
__int64 LookForATeamMemberConfirmPopup::canSwitchAltModes()
{
  return 0;
}
