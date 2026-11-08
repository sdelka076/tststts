//
// Group: ChatOptionsPopup
// Total functions: 18
//

//----- (00000000002CAD54) ----------------------------------------------------
__int64 __fastcall ChatOptionsPopup::buttonClicked(_QWORD *a1, __int64 a2)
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

//----- (000000000045F640) ----------------------------------------------------
__int64 __fastcall ChatOptionsPopup::touchReleased(__int64 a1, __int64 a2)
{
  PopupBase::touchReleased(a1, a2);
  return 1;
}

//----- (00000000005164CC) ----------------------------------------------------
__int64 __fastcall ChatOptionsPopup::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  (*(*a1 + 536LL))(a1);
  PopupBase::touchPressed(a1, a2);
  return 1;
}

//----- (00000000005C4CB8) ----------------------------------------------------
__int64 ChatOptionsPopup::isFadeOutEnabled()
{
  return 0;
}

//----- (00000000005F15BC) ----------------------------------------------------
// Alternative name is '_ZN16ChatOptionsPopupC1Ev'
void __fastcall ChatOptionsPopup::ChatOptionsPopup(__int64 a1)
{
  float v2; // s1
  __int64 MovieClip; // x0
  __int64 v4; // x0
  __int64 MovieClipByName; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  _DWORD v9[4]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v13[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v14; // [xsp+58h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v13, "sc/ui.sc");
  String::String(v12, "mainscreen_hud_chat_drawer");
  String::String(v11, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8261);
  String::String(v10, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8261);
  String::String(v9, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8261);
  PopupBase::PopupBase(a1, v13, v12, 0, 0, v11, v10, v9);
  String::~String(v9);
  String::~String(v10);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
  *a1 = off_D30020;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 96) = &off_D30280;
  v2 = *(Stage::sm_pInstance + 324);
  if ( v2 == 0.0 )
    v2 = 0.1;
  DisplayObject::setPixelSnappedXY(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2)),
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v2)) * 0.5);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::setInteractiveRecursive(MovieClip, 1);
  v4 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v4, "chat_drawer");
  if ( MovieClipByName )
  {
    v6 = MovieClipByName;
    v7 = ___Znwm(0xB0u);
    ChatOptionsSlider::ChatOptionsSlider(v7, v6, a1);
    *(a1 + 336) = v7;
  }
  v8 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v8, 0, 0, 1);
  ChatOptionsSlider::toggle(*(a1 + 336), 0, 0);
}
// D30020: using guessed type void (__fastcall *off_D30020[2])(ChatOptionsPopup *__hidden this);
// D30280: using guessed type __int64 (__fastcall *off_D30280)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000642080) ----------------------------------------------------
__int64 ChatOptionsPopup::getRedNotificationCount()
{
  return 0;
}

//----- (00000000006BE52C) ----------------------------------------------------
__int64 ChatOptionsPopup::isFadeInEnabled()
{
  return 0;
}

//----- (0000000000722174) ----------------------------------------------------
void __fastcall ChatOptionsPopup::fadeOut(__int64 a1)
{
  ChatOptionsSlider::toggle(*(a1 + 336), 1, 0);
  *(a1 + 344) = 1;
}

//----- (00000000007C4868) ----------------------------------------------------
void __fastcall ChatOptionsPopup::~ChatOptionsPopup(_QWORD *a1)
{
  void *v1; // x20

  v1 = a1[42];
  *a1 = off_D30020;
  a1[12] = &off_D30280;
  if ( v1 )
  {
    ChatOptionsSlider::~ChatOptionsSlider(v1);
    ___ZdlPv(v1);
  }
  a1[42] = 0;
  *(a1 + 344) = 0;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D30020: using guessed type void (__fastcall *off_D30020[2])(ChatOptionsPopup *__hidden this);
// D30280: using guessed type __int64 (__fastcall *off_D30280)(GUIContainer *__hidden this);

//----- (00000000007DBFF8) ----------------------------------------------------
void __fastcall ChatOptionsPopup::update(__int64 a1, long double a2)
{
  PopupBase::update(a1, *&a2);
  ChatOptionsSlider::update(*(a1 + 336), a2);
  if ( *(a1 + 344) )
  {
    if ( !ChatOptionsSlider::isSliderAnimPlaying(*(a1 + 336)) )
    {
      *(a1 + 344) = 0;
      PopupBase::fadeOut(a1);
    }
  }
}

//----- (0000000000897654) ----------------------------------------------------
__int64 __fastcall ChatOptionsPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000008CDEF0) ----------------------------------------------------
// Alternative name is '_ZN16ChatOptionsPopupD1Ev'
double __fastcall ChatOptionsPopup::~ChatOptionsPopup(__int64 a1)
{
  void *v1; // x20

  v1 = *(a1 + 336);
  *a1 = off_D30020;
  *(a1 + 96) = &off_D30280;
  if ( v1 )
  {
    ChatOptionsSlider::~ChatOptionsSlider(v1);
    ___ZdlPv(v1);
  }
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  return PopupBase::~PopupBase(a1);
}
// D30020: using guessed type void (__fastcall *off_D30020[2])(ChatOptionsPopup *__hidden this);
// D30280: using guessed type __int64 (__fastcall *off_D30280)(GUIContainer *__hidden this);

//----- (0000000000909C6C) ----------------------------------------------------
__int64 ChatOptionsPopup::getGreenNotificationCount()
{
  __int64 v0; // x19

  v0 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v0 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v0);
    TeamManager::sm_pInstance = v0;
  }
  return TeamManager::getNewStreamItemFromOthersCount(v0);
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000009151A4) ----------------------------------------------------
__int64 __fastcall ChatOptionsPopup::onSliderClose(__int64 *a1, char a2)
{
  if ( (a2 & 1) != 0 )
    ChatOptionsSlider::toggle(a1[42], 1, 1);
  return (*(*a1 + 392))(a1);
}

//----- (0000000000997B7C) ----------------------------------------------------
__int64 ChatOptionsPopup::getPopupType()
{
  return 89;
}

//----- (000000000099AB5C) ----------------------------------------------------
__int64 ChatOptionsPopup::showResourceHUD()
{
  return 1;
}

//----- (00000000009FCC04) ----------------------------------------------------
__int64 ChatOptionsPopup::shouldKeepTopHUDInBackground()
{
  return 1;
}

//----- (0000000000A27CDC) ----------------------------------------------------
__int64 ChatOptionsPopup::showTopHUD()
{
  return 1;
}
