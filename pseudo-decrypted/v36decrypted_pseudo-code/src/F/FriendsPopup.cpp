//
// Group: FriendsPopup
// Total functions: 13
//

//----- (0000000000198C3C) ----------------------------------------------------
__int64 __fastcall FriendsPopup::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  (*(*a1 + 536LL))(a1);
  PopupBase::touchPressed(a1, a2);
  return 1;
}

//----- (000000000022A0E8) ----------------------------------------------------
__int64 __fastcall FriendsPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000027CE60) ----------------------------------------------------
__int64 __fastcall FriendsPopup::update(__int64 a1, long double a2)
{
  PopupBase::update(a1, *&a2);
  if ( FriendsManager::sm_pInstance )
    FriendsManager::updatePendingExternalFriendRequest(FriendsManager::sm_pInstance);
  return (*(**(a1 + 336) + 360LL))(*(a1 + 336), a2);
}
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (0000000000298738) ----------------------------------------------------
void __fastcall FriendsPopup::~FriendsPopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[42];
  *a1 = off_D44558;
  a1[12] = &off_D447B8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D44558: using guessed type void (__fastcall *off_D44558[2])(FriendsPopup *__hidden this);
// D447B8: using guessed type __int64 (__fastcall *off_D447B8)(GUIContainer *__hidden this);

//----- (00000000002CA738) ----------------------------------------------------
void __fastcall FriendsPopup::closeCustomPopups(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 336);
  if ( v1 )
    FriendsScreen::closeCustomPopovers(v1);
}

//----- (000000000039037C) ----------------------------------------------------
__int64 FriendsPopup::getRedNotificationCount()
{
  return 0;
}

//----- (00000000004042EC) ----------------------------------------------------
FriendsScreen *__fastcall FriendsPopup::openFriendsTab(__int64 a1, int a2)
{
  FriendsScreen *result; // x0

  result = *(a1 + 336);
  if ( result )
    return FriendsScreen::selectTab(result, a2);
  return result;
}
// 21EC10: using guessed type _QWORD FriendsScreen::selectTab(FriendsScreen *__hidden this, int);

//----- (000000000044A1C0) ----------------------------------------------------
__int64 FriendsPopup::getGreenNotificationCount()
{
  if ( FriendsManager::sm_pInstance )
    return *(FriendsManager::sm_pInstance + 60);
  else
    return 0;
}
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;

//----- (00000000005CBC48) ----------------------------------------------------
__int64 __fastcall FriendsPopup::touchReleased(__int64 a1, __int64 a2)
{
  PopupBase::touchReleased(a1, a2);
  return 1;
}

//----- (00000000007686A0) ----------------------------------------------------
__int64 __fastcall FriendsPopup::buttonClicked(_QWORD *a1, __int64 a2)
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v6; // x0
  __int64 result; // x0
  __int64 (__fastcall *v8)(_QWORD *); // x1

  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::closeCustomPopovers(HomeScreen, 0);
  v6 = GUI::getInstance();
  result = GUI::fadeOutPopover(v6);
  if ( a1[23] == a2 )
  {
    v8 = *(*a1 + 392LL);
    return v8(a1);
  }
  if ( a1[24] == a2 )
  {
    v8 = *(*a1 + 456LL);
    return v8(a1);
  }
  if ( a1[25] == a2 )
  {
    v8 = *(*a1 + 464LL);
    return v8(a1);
  }
  return result;
}

//----- (0000000000862EAC) ----------------------------------------------------
// Alternative name is '_ZN12FriendsPopupC1Ev'
void __fastcall FriendsPopup::FriendsPopup(_QWORD *a1)
{
  float v2; // s1
  void *String; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 MovieClip; // x0
  __int64 v7; // x0
  _BYTE v8[16]; // [xsp+8h] [xbp-88h] BYREF
  _DWORD v9[4]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v10[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+48h] [xbp-48h] BYREF
  _BYTE v13[16]; // [xsp+58h] [xbp-38h] BYREF
  __int64 v14; // [xsp+68h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v13, "sc/ui.sc");
  String::String(v12, "screen_area");
  String::String(v11, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8313);
  String::String(v10, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8313);
  String::String(v9, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8313);
  PopupBase::PopupBase(a1, v13, v12, 1, 0, v11, v10, v9);
  String::~String(v9);
  String::~String(v10);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
  *a1 = off_D44558;
  a1[42] = 0;
  a1[12] = &off_D447B8;
  v2 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v2 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2)) * 0.5);
  (*(*a1 + 584LL))(a1);
  String = StringTable::getString("TID_PAGE_FRIENDS_TITLE");
  String::String(v8, String);
  v4 = a1[26];
  if ( v4 )
    MovieClip::setText(v4, "title_txt", v8);
  v5 = ___Znwm(0x188u);
  FriendsScreen::FriendsScreen(v5);
  a1[42] = v5;
  MovieClip = GUIContainer::getMovieClip(a1);
  Sprite::addChild(MovieClip, a1[42]);
  FriendsScreen::refresh(a1[42]);
  MovieClipHelper::autoAdjustChildTexts(a1[42], 1, 0, 1);
  if ( FriendsManager::sm_pInstance )
  {
    FriendsManager::requestFriendsdata(FriendsManager::sm_pInstance);
    if ( FriendsManager::sm_pInstance )
    {
      if ( *(FriendsManager::sm_pInstance + 60) >= 1 )
        FriendsScreen::selectTab(a1[42], 3);
    }
  }
  v7 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v7, 1, 0, 1);
  String::~String(v8);
}
// 21EC10: using guessed type _QWORD FriendsScreen::selectTab(FriendsScreen *__hidden this, int);
// 5D0E40: using guessed type _QWORD FriendsManager::requestFriendsdata(FriendsManager *__hidden this);
// D44558: using guessed type void (__fastcall *off_D44558[2])(FriendsPopup *__hidden this);
// D447B8: using guessed type __int64 (__fastcall *off_D447B8)(GUIContainer *__hidden this);
// 11F2AE0: using guessed type __int64 FriendsManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000904934) ----------------------------------------------------
// Alternative name is '_ZN12FriendsPopupD1Ev'
double __fastcall FriendsPopup::~FriendsPopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[42];
  *a1 = off_D44558;
  a1[12] = &off_D447B8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[42] = 0;
  return PopupBase::~PopupBase(a1);
}
// D44558: using guessed type void (__fastcall *off_D44558[2])(FriendsPopup *__hidden this);
// D447B8: using guessed type __int64 (__fastcall *off_D447B8)(GUIContainer *__hidden this);

//----- (00000000009AB438) ----------------------------------------------------
__int64 FriendsPopup::getPopupType()
{
  return 6;
}
