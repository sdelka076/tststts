//
// Group: SocialPopup
// Total functions: 22
//

//----- (000000000019BBE4) ----------------------------------------------------
// Alternative name is '_ZN11SocialPopupC1Ei'
__int64 __fastcall SocialPopup::SocialPopup(__int64 a1, int a2)
{
  float v4; // s1
  __int64 MovieClip; // x0
  __int64 v6; // x8
  __int64 v7; // x1
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x23
  void *String; // x0
  __int64 v14; // x1
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x21
  void *v18; // x0
  _BYTE v20[16]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v21[16]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v22[16]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v23[16]; // [xsp+38h] [xbp-98h] BYREF
  _DWORD v24[4]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v25[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v26[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v27[16]; // [xsp+78h] [xbp-58h] BYREF
  _BYTE v28[16]; // [xsp+88h] [xbp-48h] BYREF
  __int64 v29; // [xsp+98h] [xbp-38h]

  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v28, "sc/ui.sc");
  String::String(v27, "screen_area");
  String::String(v26, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8668);
  String::String(v25, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8668);
  String::String(v24, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8668);
  PopupBase::PopupBase(a1, v28, v27, 1, 0, v26, v25, v24);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  String::~String(v27);
  String::~String(v28);
  *a1 = off_D2CE50;
  *(a1 + 96) = &off_D2D0B0;
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 380) = 0u;
  v4 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v4 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v4)) * 0.5);
  (*(*a1 + 584LL))(a1);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "social_tabs");
  v6 = *(a1 + 208);
  *(a1 + 344) = MovieClip;
  if ( v6 )
  {
    v7 = MovieClip;
    v8 = v6;
  }
  else
  {
    v8 = GUIContainer::getMovieClip(a1);
    v7 = *(a1 + 344);
  }
  Sprite::addChild(v8, v7);
  *(*(a1 + 344) + 64LL) = 1;
  String::String(v23, "tab_1");
  String::String(v22, "TID_SOCIAL_TAB_FRIENDS");
  v9 = *(a1 + 344);
  if ( v9 )
    v10 = DropGUIContainer::addGameButton(a1, v9, v23);
  else
    v10 = DropGUIContainer::addGameButton(a1, v23, 1);
  v11 = v10;
  CustomButton::setButtonListener(v10, a1 + 96);
  v12 = *(v11 + 96);
  String = StringTable::getString(v22);
  MovieClip::setText(v12, "tab_txt", String);
  *(a1 + 384) = v11;
  String::~String(v22);
  String::~String(v23);
  String::String(v21, "tab_2");
  String::String(v20, "TID_SOCIAL_TAB_CLANS");
  v14 = *(a1 + 344);
  if ( v14 )
    v15 = DropGUIContainer::addGameButton(a1, v14, v21);
  else
    v15 = DropGUIContainer::addGameButton(a1, v21, 1);
  v16 = v15;
  CustomButton::setButtonListener(v15, a1 + 96);
  v17 = *(v16 + 96);
  v18 = StringTable::getString(v20);
  MovieClip::setText(v17, "tab_txt", v18);
  *(a1 + 376) = v16;
  String::~String(v20);
  String::~String(v21);
  if ( a2 != -1
    || FriendsManager::sm_pInstance && (*(FriendsManager::sm_pInstance + 60) >= 1 ? (a2 = 0) : (a2 = -1), a2 != -1) )
  {
    if ( a2 <= 1 )
    {
      *(a1 + 392) = a2;
      SocialPopup::refresh(a1);
    }
  }
  return SocialPopup::refresh(a1);
}
// 19BE94: conditional instruction was optimized away because w20.4!=FFFFFFFF
// 52F274: using guessed type _QWORD SocialPopup::refresh(SocialPopup *__hidden this);
// D2CE50: using guessed type void (__fastcall *off_D2CE50[2])(SocialPopup *__hidden this);
// D2D0B0: using guessed type __int64 (__fastcall *off_D2D0B0)(GUIContainer *__hidden this);
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000001C59F0) ----------------------------------------------------
FriendsScreen *__fastcall SocialPopup::openFriendsTab(__int64 a1, int a2)
{
  FriendsScreen *result; // x0

  result = *(a1 + 352);
  if ( result )
    return FriendsScreen::selectTab(result, a2);
  return result;
}
// 21EC10: using guessed type _QWORD FriendsScreen::selectTab(FriendsScreen *__hidden this, int);

//----- (00000000002AA348) ----------------------------------------------------
bool __fastcall SocialPopup::isIntroOpen(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 360);
  return v1 && *(v1 + 8) != 0;
}

//----- (00000000003166F8) ----------------------------------------------------
__int64 __fastcall SocialPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000032B618) ----------------------------------------------------
void __fastcall SocialPopup::closeCustomPopups(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 368);
  if ( v2 )
    AllianceInfo::closeCustomPopovers(v2);
  v3 = *(a1 + 352);
  if ( v3 )
    FriendsScreen::closeCustomPopovers(v3);
}

//----- (000000000035E490) ----------------------------------------------------
__int64 SocialPopup::getNotificationCount()
{
  return 0;
}

//----- (00000000003F106C) ----------------------------------------------------
__int64 *__fastcall SocialPopup::setJoinableAlliances(__int64 a1, __int64 a2)
{
  __int64 *result; // x0

  result = *(a1 + 360);
  if ( result )
    return AllianceIntro::setData(result, a2);
  return result;
}

//----- (00000000003F5C28) ----------------------------------------------------
void __fastcall SocialPopup::setAllianceFullEntry(__int64 a1, void *a2)
{
  __int64 v3; // x21
  __int64 AllianceHeaderEntry; // x0
  _DWORD *AllianceId; // x0
  std::__shared_weak_count *v7; // x20
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9
  std::__shared_weak_count *v10; // x20
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  _QWORD v13[11]; // [xsp+8h] [xbp-B8h] BYREF
  unsigned __int64 *v14; // [xsp+60h] [xbp-60h]
  unsigned __int64 *v15; // [xsp+70h] [xbp-50h]
  __int64 v16; // [xsp+98h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 368);
  if ( v3 )
  {
    AllianceHeaderEntry = AllianceFullEntry::getAllianceHeaderEntry(a2);
    AllianceId = AllianceHeaderEntry::getAllianceId(AllianceHeaderEntry);
    if ( AllianceInfo::isForAllianceId(v3, AllianceId) )
    {
      AllianceDataMessage::AllianceDataMessage(v13);
      AllianceDataMessage::setAllianceFullEntry(v13, a2);
      (*(**(a1 + 368) + 416LL))(*(a1 + 368), v13);
      AllianceDataMessage::removeAllianceFullEntry(v13);
      AllianceDataMessage::destruct(v13);
      v7 = v15;
      v13[0] = off_D22E28;
      v13[9] = off_D78020;
      v13[2] = off_D5C468;
      if ( v15 )
      {
        v8 = v15 + 1;
        do
          v9 = __ldaxr(v8);
        while ( __stlxr(v9 - 1, v8) );
        if ( !v9 )
        {
          (*(*v7 + 16LL))(v7);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
        }
      }
      v10 = v14;
      if ( v14 )
      {
        v11 = v14 + 1;
        do
          v12 = __ldaxr(v11);
        while ( __stlxr(v12 - 1, v11) );
        if ( !v12 )
        {
          (*(*v10 + 16LL))(v10);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v10);
        }
      }
    }
  }
  if ( a2 )
  {
    AllianceFullEntry::destruct(a2);
    ___ZdlPv(a2);
  }
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000501588) ----------------------------------------------------
void __fastcall SocialPopup::~SocialPopup(void *a1)
{
  SocialPopup::~SocialPopup(a1);
  ___ZdlPv(a1);
}

//----- (000000000051D218) ----------------------------------------------------
__int64 __fastcall SocialPopup::addBtn(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x21
  void *String; // x0

  if ( a5 )
    v7 = DropGUIContainer::addGameButton(a2, a5, a3);
  else
    v7 = DropGUIContainer::addGameButton(a2, a3, 1);
  v8 = v7;
  CustomButton::setButtonListener(v7, a1 + 96);
  v9 = *(v8 + 96);
  String = StringTable::getString(a4);
  MovieClip::setText(v9, "tab_txt", String);
  return v8;
}

//----- (000000000058597C) ----------------------------------------------------
__int64 __fastcall SocialPopup::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v6; // x0
  __int64 result; // x0
  __int64 (__fastcall *v8)(__int64); // x1

  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::closeCustomPopovers(HomeScreen, 0);
  v6 = GUI::getInstance();
  result = GUI::fadeOutPopover(v6);
  if ( *(a1 + 184) == a2 )
  {
    v8 = *(*a1 + 392LL);
    return v8(a1);
  }
  if ( *(a1 + 376) == a2 )
  {
    *(a1 + 392) = 1;
    return SocialPopup::refresh(a1);
  }
  if ( *(a1 + 384) == a2 )
  {
    *(a1 + 392) = 0;
    return SocialPopup::refresh(a1);
  }
  if ( *(a1 + 192) == a2 )
  {
    v8 = *(*a1 + 456LL);
    return v8(a1);
  }
  if ( *(a1 + 200) == a2 )
  {
    v8 = *(*a1 + 464LL);
    return v8(a1);
  }
  return result;
}
// 52F274: using guessed type _QWORD SocialPopup::refresh(SocialPopup *__hidden this);

//----- (000000000064A14C) ----------------------------------------------------
_BYTE *__fastcall SocialPopup::update(_QWORD *a1, long double a2)
{
  _BYTE *v4; // x0
  _BYTE *v5; // x0
  _BYTE *result; // x0

  PopupBase::update(a1, *&a2);
  v4 = a1[45];
  if ( v4 && v4[8] )
    (*(*v4 + 360LL))(v4, a2);
  v5 = a1[44];
  if ( v5 && v5[8] )
  {
    if ( FriendsManager::sm_pInstance )
    {
      FriendsManager::updatePendingExternalFriendRequest(FriendsManager::sm_pInstance);
      v5 = a1[44];
    }
    (*(*v5 + 360LL))(v5, a2);
  }
  result = a1[46];
  if ( result )
  {
    if ( result[8] )
      return (*(*result + 360LL))(result, a2);
  }
  return result;
}
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (0000000000691948) ----------------------------------------------------
bool __fastcall SocialPopup::isInfoOpen(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 368);
  return v1 && *(v1 + 8) != 0;
}

//----- (000000000070F348) ----------------------------------------------------
__int64 __fastcall SocialPopup::selectTab(SocialPopup *a1, int a2)
{
  *(a1 + 98) = a2;
  return SocialPopup::refresh(a1);
}
// 52F274: using guessed type _QWORD SocialPopup::refresh(SocialPopup *__hidden this);

//----- (0000000000770464) ----------------------------------------------------
__int64 __fastcall SocialPopup::touchReleased(__int64 a1, __int64 a2)
{
  PopupBase::touchReleased(a1, a2);
  return 1;
}

//----- (00000000007BCDE0) ----------------------------------------------------
bool __fastcall SocialPopup::isFriendsOpen(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 352);
  return v1 && *(v1 + 8) != 0;
}

//----- (00000000007DA134) ----------------------------------------------------
__int64 __fastcall SocialPopup::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  (*(*a1 + 536LL))(a1);
  PopupBase::touchPressed(a1, a2);
  return 1;
}

//----- (0000000000860960) ----------------------------------------------------
// Alternative name is '_ZN11SocialPopupD1Ev'
double __fastcall SocialPopup::~SocialPopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  void *v7; // x20
  void *v8; // x20

  v2 = *(a1 + 352);
  *a1 = off_D2CE50;
  *(a1 + 96) = &off_D2D0B0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 360);
  *(a1 + 352) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 368);
  *(a1 + 360) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 376);
  *(a1 + 368) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 384);
  *(a1 + 376) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 344);
  *(a1 + 384) = 0;
  if ( v7 )
  {
    MovieClip::~MovieClip(v7);
    ___ZdlPv(v7);
  }
  v8 = *(a1 + 336);
  *(a1 + 344) = 0;
  if ( v8 )
  {
    MovieClip::~MovieClip(v8);
    ___ZdlPv(v8);
  }
  *(a1 + 380) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 336) = 0u;
  return PopupBase::~PopupBase(a1);
}
// D2CE50: using guessed type void (__fastcall *off_D2CE50[2])(SocialPopup *__hidden this);
// D2D0B0: using guessed type __int64 (__fastcall *off_D2D0B0)(GUIContainer *__hidden this);

//----- (000000000086B9BC) ----------------------------------------------------
__int64 __fastcall SocialPopup::onMessage(__int64 a1, __int64 a2)
{
  __int64 Popup; // x0
  __int64 result; // x0

  if ( AllianceManager::getPopup() )
  {
    Popup = AllianceManager::getPopup();
    AlliancePopup::setData(Popup, a2);
  }
  result = *(a1 + 368);
  if ( result )
    return (*(*result + 416LL))(result, a2);
  return result;
}

//----- (0000000000892480) ----------------------------------------------------
__int64 SocialPopup::getGreenNotificationCount()
{
  if ( FriendsManager::sm_pInstance )
    return *(FriendsManager::sm_pInstance + 60);
  else
    return 0;
}
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (00000000008D1318) ----------------------------------------------------
__int64 __fastcall SocialPopup::refreshTab(__int64 a1, int a2, __int64 a3)
{
  char *v3; // x1

  if ( *(a1 + 392) == a2 )
    v3 = "active";
  else
    v3 = "inactive";
  return MovieClip::gotoAndStop(*(a3 + 96), v3);
}

//----- (0000000000A5D3C8) ----------------------------------------------------
__int64 SocialPopup::getPopupType()
{
  return 57;
}
