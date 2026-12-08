//
// Group: PopupBase
// Total functions: 43
//

//----- (000000000021445C) ----------------------------------------------------
// Alternative name is '_ZN9PopupBaseD1Ev'
double __fastcall PopupBase::~PopupBase(__int64 a1)
{
  int v1; // w8
  void *v3; // x20
  __int64 v4; // x0
  void *v5; // x20
  int v6; // w8
  __int64 v7; // x0

  v1 = *(a1 + 280);
  *a1 = off_D4A728;
  *(a1 + 96) = &off_D4A988;
  if ( v1 )
    Debugger::error(&str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4621);
  v3 = *(a1 + 304);
  if ( v3 )
  {
    MovieClip::~MovieClip(*(a1 + 304));
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 296);
  *(a1 + 304) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 208);
  *(a1 + 296) = 0;
  if ( v5 )
  {
    MovieClip::~MovieClip(v5);
    ___ZdlPv(v5);
  }
  v6 = *(a1 + 264);
  *(a1 + 208) = 0;
  if ( v6 && (ResourceManager::isResourceLoaded(a1 + 248) & 1) != 0 )
    ResourceManager::freeResource(a1 + 248);
  *(a1 + 284) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 272) = 0;
  *(a1 + 280) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 184) = 0;
  *(a1 + 296) = 0;
  *(a1 + 304) = 0;
  *(a1 + 224) = 1065353216;
  *(a1 + 228) = 0;
  *(a1 + 312) = 0;
  String::operator=(a1 + 232, &str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4621);
  String::operator=(a1 + 248, &str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4621);
  *(a1 + 264) = 0;
  v7 = String::operator=(a1 + 320, &str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4621);
  String::~String(v7);
  String::~String(a1 + 248);
  String::~String(a1 + 232);
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D4A728: using guessed type void (__fastcall *off_D4A728[2])(PopupBase *__hidden this);
// D4A988: using guessed type __int64 (__fastcall *off_D4A988)(GUIContainer *__hidden this);

//----- (0000000000241314) ----------------------------------------------------
__int64 PopupBase::isFadeOutEnabled()
{
  return 0;
}

//----- (00000000003166D0) ----------------------------------------------------
__int64 __fastcall PopupBase::touchReleased(__int64 a1, __int64 a2)
{
  Sprite::touchReleased(a1, a2);
  return 1;
}

//----- (0000000000393DFC) ----------------------------------------------------
__int64 __fastcall PopupBase::addNaviBackButton(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x19
  __int64 BackButtonSound; // x0
  _BYTE v6[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = MovieClip::getMovieClipByName(a1[26], "button_back");
  if ( result )
  {
    v3 = a1[26];
    String::String(v6, "button_back");
    a1[24] = DropGUIContainer::addGameButton(a1, v3, v6);
    String::~String(v6);
    v4 = a1[24];
    BackButtonSound = LogicDataTables::getBackButtonSound();
    return GameButton::setClickSound(v4, BackButtonSound);
  }
  return result;
}

//----- (00000000003EDB14) ----------------------------------------------------
_DWORD *__fastcall PopupBase::setState(_DWORD *result, int a2)
{
  _BYTE *v2; // x19
  __int64 Instance; // x0
  __int64 v4; // x0
  __int64 HomeScreen; // x0
  __int64 v6; // x0

  if ( result[72] != a2 )
  {
    v2 = result;
    result[72] = a2;
    result[71] = 0;
    if ( a2 == 4 )
    {
      if ( ((*(*result + 496LL))(result) & 1) != 0 && ((*(*v2 + 528LL))(v2) & 1) == 0 )
      {
        if ( HomeMode::getInstance() )
        {
          Instance = HomeMode::getInstance();
          if ( HomeMode::getHomeScreen(Instance) )
          {
            v4 = HomeMode::getInstance();
            HomeScreen = HomeMode::getHomeScreen(v4);
            HomeScreen::setTopHudToPopup(HomeScreen, 0);
          }
        }
      }
      result = GUI::getInstance();
      if ( result )
      {
        v6 = GUI::getInstance();
        return GUI::popupClosed(v6, v2);
      }
    }
    else if ( a2 == 2 )
    {
      return (*(*result + 40LL))(result, 1.0);
    }
  }
  return result;
}

//----- (00000000003FEC5C) ----------------------------------------------------
bool __fastcall PopupBase::isFadeInEnabled(__int64 a1)
{
  return *(a1 + 228) == 0;
}

//----- (00000000004143B0) ----------------------------------------------------
void __fastcall PopupBase::addContent(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x8

  v2 = *(a1 + 208);
  if ( v2 && (v3 = *(v2 + 48)) != 0 )
    Sprite::addChildAt(v3, a2, *(v2 + 56) - 1);
  else
    Sprite::addChild(a1, a2);
}

//----- (00000000004170F8) ----------------------------------------------------
__int64 PopupBase::homeButtonPressed()
{
  __int64 Instance; // x0

  Instance = GUI::getInstance();
  return GUI::closeAllPopups(Instance);
}

//----- (0000000000421180) ----------------------------------------------------
__int64 __fastcall PopupBase::touchPressed(__int64 a1, __int64 a2)
{
  Sprite::touchPressed(a1, a2);
  return 1;
}

//----- (0000000000426A58) ----------------------------------------------------
__int64 PopupBase::isBackButtonVisible()
{
  return 0;
}

//----- (000000000045F1FC) ----------------------------------------------------
void __fastcall PopupBase::init(__int64 a1)
{
  __int64 MovieClip; // x0
  float v3; // s1
  __int64 v4; // x0
  __int64 MovieClipByName; // x20
  int32x2_t v6; // d0
  float32x2_t v7; // d3
  float32x2_t v8; // d1
  float32x2_t v9; // d8
  float32x2_t v10; // d9
  long double Width; // q0
  long double Height; // q0
  float32x2_t v18; // d0
  unsigned __int64 v20; // d1
  char *v21; // x1
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x20
  _QWORD *v25; // x21
  _BYTE *v26; // x0
  __int64 v27; // x0
  _QWORD *v28; // x20
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 TextFieldByName; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  unsigned int v34; // [xsp+0h] [xbp-B0h]
  __int64 v35; // [xsp+18h] [xbp-98h] BYREF
  int v36; // [xsp+24h] [xbp-8Ch]
  _BYTE v37[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v38[16]; // [xsp+38h] [xbp-78h] BYREF
  _DWORD v39[4]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v40[16]; // [xsp+58h] [xbp-58h] BYREF
  __int64 v41; // [xsp+68h] [xbp-48h]

  v41 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( GUIContainer::getMovieClip(a1) )
  {
    String::String(v40, a1 + 232);
    String::String(v39, a1 + 248);
    if ( *(a1 + 232) )
    {
      if ( v39[0] )
        goto LABEL_4;
    }
    else
    {
      if ( *(a1 + 229) )
        v21 = "bg_anim_popup";
      else
        v21 = "bg_anim_skulls";
      String::operator=(v40, v21);
      if ( v39[0] )
      {
LABEL_4:
        if ( *(a1 + 228) )
          goto LABEL_5;
        goto LABEL_22;
      }
    }
    String::operator=(v39, "sc/ui.sc");
    if ( *(a1 + 228) )
    {
LABEL_5:
      if ( *(a1 + 248) && (ResourceManager::isResourceLoaded(a1 + 248) & 1) == 0 )
      {
        GameMain::loadAsset((a1 + 248), 0);
        *(a1 + 264) = 1;
      }
      MovieClip = ResourceManager::getMovieClip(v39, v40);
      *(a1 + 304) = MovieClip;
      v3 = 0.1;
      if ( *(Stage::sm_pInstance + 324) != 0.0 )
        v3 = *(Stage::sm_pInstance + 324);
      DisplayObject::setY(
        MovieClip,
        (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v3)) * 0.5);
      *(*(a1 + 304) + 64LL) = 1;
      v4 = GUIContainer::getMovieClip(a1);
      Sprite::addChildAt(v4, *(a1 + 304), 0);
      MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 304), "bg_colour");
      if ( !MovieClipByName )
        MovieClipByName = *(a1 + 304);
      v6.n64_u32[0] = 1036831949;
      v8.n64_u32[0] = *(Stage::sm_pInstance + 60);
      v7.n64_u64[0] = *(Stage::sm_pInstance + 64);
      v8.n64_u32[1] = *(Stage::sm_pInstance + 72);
      if ( *(Stage::sm_pInstance + 324) != 0.0 )
        v6.n64_u32[0] = *(Stage::sm_pInstance + 324);
      v9.n64_u64[0] = vmaxnm_f32(v7, v8).n64_u64[0];
      v10.n64_u64[0] = vcvt_f32_s32(
                         vsub_s32(
                           *(Stage::sm_pInstance + 484),
                           vcvt_s32_f32(vdiv_f32(vadd_f32(v7, v8), vdup_lane_s32(v6, 0))))).n64_u64[0];
      Width = DisplayObject::getWidth(MovieClipByName);
      v34 = LODWORD(Width);
      Height = DisplayObject::getHeight(MovieClipByName);
      __asm { FMOV            V1.2S, #4.0 }
      v18.n64_u64[0] = vdiv_f32(
                         vadd_f32(vmla_f32(_D1, 0x4000000040000000LL, v9), v10),
                         __PAIR64__(LODWORD(Height), v34)).n64_u64[0];
      __asm { FMOV            V1.2S, #1.0 }
      v20 = vcgt_f32(v18, _D1).n64_u64[0];
      if ( (v20 & 1) != 0 || (v20 & 0x100000000LL) != 0 )
        DisplayObject::setScale(MovieClipByName, fmaxf(v18.n64_f32[0], v18.n64_f32[1]));
      goto LABEL_28;
    }
LABEL_22:
    v22 = GUIContainer::getMovieClip(a1);
    v23 = MovieClip::getMovieClipByName(v22, "popup");
    if ( v23 )
    {
      v24 = v23;
      if ( MovieClip::getTextFieldByName(v23, "pattern_scrollarea") )
      {
        v25 = ___Znwm(0x70u);
        String::String(v38, "pattern_scrollarea");
        ClippingArea::ClippingArea(v25, v24, v38, v40);
        *(a1 + 296) = v25;
        v26 = v38;
LABEL_27:
        String::~String(v26);
      }
    }
    else
    {
      v27 = GUIContainer::getMovieClip(a1);
      if ( MovieClip::getTextFieldByName(v27, "pattern_scrollarea") )
      {
        v28 = ___Znwm(0x70u);
        v29 = GUIContainer::getMovieClip(a1);
        String::String(v37, "pattern_scrollarea");
        ClippingArea::ClippingArea(v28, v29, v37, v40);
        v26 = v37;
        *(a1 + 296) = v28;
        goto LABEL_27;
      }
    }
LABEL_28:
    String::~String(v39);
    String::~String(v40);
  }
  if ( *(a1 + 228) )
  {
    *(a1 + 208) = ResourceManager::getMovieClip("sc/ui.sc", a1 + 320);
    if ( GUIContainer::getMovieClip(a1) )
      v30 = GUIContainer::getMovieClip(a1);
    else
      v30 = a1;
    Sprite::addChild(v30, *(a1 + 208));
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 208), "title_txt");
    if ( TextFieldByName )
      *(TextFieldByName + 78) = 1;
    v32 = MovieClip::getTextFieldByName(*(a1 + 208), "title_shop_txt");
    if ( v32 )
      *(v32 + 78) = 1;
    MovieClip::setInteractiveRecursive(*(a1 + 208), 0);
    v33 = *(a1 + 208);
    *(v33 + 64) = 1;
    *(v33 + 8) = 0;
    MovieClip::setChildVisible(v33, "header_brawlers", 0);
    Rect::Rect(&v35);
    DisplayObject::getBounds(*(a1 + 208), *(*(a1 + 208) + 48LL), &v35, 0);
    *(a1 + 312) = v36;
    Rect::~Rect(&v35);
  }
}
// 45F354: variable 'v6' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000004801C8) ----------------------------------------------------
__int64 __fastcall PopupBase::addCloseButton(__int64 a1)
{
  __int64 MovieClip; // x0
  char *v3; // x20
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x20
  __int64 CloseButtonSound; // x1

  MovieClip = GUIContainer::getMovieClip(a1);
  v3 = "close_button";
  if ( MovieClip::getMovieClipByName(MovieClip, "close_button")
    || (v4 = GUIContainer::getMovieClip(a1),
        v3 = "button_close",
        (result = MovieClip::getMovieClipByName(v4, "button_close")) != 0) )
  {
    v6 = DropGUIContainer::addGameButton(a1, v3, 1);
    *(a1 + 184) = v6;
    CloseButtonSound = LogicDataTables::getCloseButtonSound();
    return GameButton::setClickSound(v6, CloseButtonSound);
  }
  return result;
}

//----- (00000000005548A4) ----------------------------------------------------
bool __fastcall PopupBase::isActive(__int64 a1)
{
  return (*(a1 + 288) & 0xFFFFFFFD) == 0;
}

//----- (0000000000555BA8) ----------------------------------------------------
__int64 __fastcall PopupBase::setBackgroundX(__int64 a1, float a2)
{
  __int64 v3; // x0
  __int64 result; // x0

  v3 = *(a1 + 208);
  if ( v3 )
    DisplayObject::setX(v3, a2);
  result = *(a1 + 304);
  if ( result )
    return DisplayObject::setX(result, a2);
  return result;
}

//----- (00000000005598D8) ----------------------------------------------------
void __fastcall PopupBase::PopupBase(__int64 a1)
{
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D4A728;
  *(a1 + 96) = &off_D4A988;
  String::String((a1 + 232));
  String::String((a1 + 248));
  String::String((a1 + 320));
  *(a1 + 284) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 272) = 0;
  *(a1 + 280) = 0;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 296) = 0;
  *(a1 + 304) = 0;
  *(a1 + 224) = 1065353216;
  *(a1 + 228) = 0;
  *(a1 + 312) = 0;
  String::operator=(a1 + 232, &str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4621);
  String::operator=(a1 + 248, &str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4621);
  *(a1 + 264) = 0;
  String::operator=(a1 + 320, &str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4621);
  PopupBase::init(a1);
}
// D4A728: using guessed type void (__fastcall *off_D4A728[2])(PopupBase *__hidden this);
// D4A988: using guessed type __int64 (__fastcall *off_D4A988)(GUIContainer *__hidden this);

//----- (000000000055F620) ----------------------------------------------------
__int64 __fastcall PopupBase::modalClose(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000569C64) ----------------------------------------------------
__int64 __fastcall PopupBase::destroyBg(__int64 a1)
{
  void *v1; // x20
  __int64 result; // x0

  v1 = *(a1 + 304);
  if ( v1 )
  {
    MovieClip::~MovieClip(*(a1 + 304));
    ___ZdlPv(v1);
  }
  result = *(a1 + 296);
  *(a1 + 304) = 0;
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 296) = 0;
  return result;
}

//----- (0000000000570768) ----------------------------------------------------
__int64 __fastcall PopupBase::setUpScreenHeader(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 CloseButtonSound; // x0
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 BackButtonSound; // x0
  __int64 ChildByName; // x0
  __int64 v10; // x20
  _BYTE v12[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v14[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v15; // [xsp+38h] [xbp-28h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[26];
  if ( v2 )
  {
    if ( MovieClip::getMovieClipByName(v2, "button_home") )
    {
      v3 = a1[26];
      String::String(v13, "button_home");
      a1[25] = DropGUIContainer::addGameButton(a1, v3, v13);
      String::~String(v13);
      v4 = a1[25];
      CloseButtonSound = LogicDataTables::getCloseButtonSound();
      GameButton::setClickSound(v4, CloseButtonSound);
    }
    if ( MovieClip::getMovieClipByName(a1[26], "button_back") )
    {
      v6 = a1[26];
      String::String(v14, "button_back");
      a1[24] = DropGUIContainer::addGameButton(a1, v6, v14);
      String::~String(v14);
      v7 = a1[24];
      BackButtonSound = LogicDataTables::getBackButtonSound();
      GameButton::setClickSound(v7, BackButtonSound);
    }
    GUI::moveToScreenLeft(a1[24]);
    GUI::moveToScreenRight(a1[25]);
    ChildByName = MovieClip::getChildByName(a1[26], "title_shop_txt");
    GUI::moveToScreenLeft(ChildByName);
    v10 = a1[26];
    String::String(v12, "header_bgr");
    GUI::scaleXToScreenWidth(v10, v12, 1);
    String::~String(v12);
    *(a1[26] + 8LL) = 1;
    MovieClip::setChildVisible(a1[14], "close_button", 0);
    return MovieClip::setChildVisible(a1[14], "back_button", 0);
  }
  else
  {
    PopupBase::addCloseButton(a1);
    return PopupBase::addBackButton(a1);
  }
}

//----- (0000000000589C5C) ----------------------------------------------------
__int64 __fastcall PopupBase::addNaviHomeButton(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x19
  __int64 CloseButtonSound; // x0
  _BYTE v6[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = MovieClip::getMovieClipByName(a1[26], "button_home");
  if ( result )
  {
    v3 = a1[26];
    String::String(v6, "button_home");
    a1[25] = DropGUIContainer::addGameButton(a1, v3, v6);
    String::~String(v6);
    v4 = a1[25];
    CloseButtonSound = LogicDataTables::getCloseButtonSound();
    return GameButton::setClickSound(v4, CloseButtonSound);
  }
  return result;
}

//----- (0000000000591E84) ----------------------------------------------------
bool __fastcall PopupBase::hasFadedOut(__int64 a1)
{
  return *(a1 + 288) == 4;
}

//----- (00000000005D0878) ----------------------------------------------------
void __fastcall PopupBase::initWithMovieClip(_QWORD *a1, __int64 a2, __int64 a3)
{
  DisplayObject *MovieClip; // x0
  void *v5; // x20
  __int64 v6; // x0

  MovieClip = StringTable::getMovieClip(a2, a3);
  (*(*a1 + 288LL))(a1, MovieClip);
  v5 = a1[38];
  if ( v5 )
  {
    MovieClip::~MovieClip(a1[38]);
    ___ZdlPv(v5);
  }
  v6 = a1[37];
  a1[38] = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  a1[37] = 0;
  PopupBase::init(a1);
}

//----- (00000000006052B4) ----------------------------------------------------
float __fastcall PopupBase::getNaviHeight(__int64 a1)
{
  return *(a1 + 312);
}

//----- (000000000065C19C) ----------------------------------------------------
__int64 PopupBase::shouldShowResource()
{
  return 1;
}

//----- (00000000006932DC) ----------------------------------------------------
__int64 __fastcall PopupBase::animateAppear(__int64 a1, float a2)
{
  float v3; // s8
  float v4; // s0

  if ( a2 >= 0.24 )
  {
    (*(*a1 + 40LL))(a1, 1.0);
    return 1;
  }
  else
  {
    v3 = (a2 * -0.10417) + 0.025;
    v4 = __sinf(a2 * 26.18);
    (*(*a1 + 40LL))(a1, (v3 * v4) + 1.0);
    return 0;
  }
}

//----- (00000000006934CC) ----------------------------------------------------
__int64 __fastcall PopupBase::addHomeButton(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 result; // x0
  __int64 v4; // x20
  __int64 CloseButtonSound; // x1

  MovieClip = GUIContainer::getMovieClip(a1);
  result = MovieClip::getMovieClipByName(MovieClip, "button_home");
  if ( result )
  {
    v4 = DropGUIContainer::addGameButton(a1, "button_home", 1);
    *(a1 + 200) = v4;
    CloseButtonSound = LogicDataTables::getCloseButtonSound();
    return GameButton::setClickSound(v4, CloseButtonSound);
  }
  return result;
}

//----- (00000000006A4304) ----------------------------------------------------
__int64 PopupBase::showResourceHUD()
{
  return 0;
}

//----- (00000000006D19E4) ----------------------------------------------------
__int64 __fastcall PopupBase::setCloseSound(__int64 result, __int64 a2)
{
  *(result + 272) = a2;
  return result;
}

//----- (000000000075BE6C) ----------------------------------------------------
__int64 __fastcall PopupBase::setBackgroundY(__int64 a1, float a2)
{
  __int64 v3; // x0
  __int64 result; // x0
  float v6; // s1

  v3 = *(a1 + 208);
  if ( v3 )
    DisplayObject::setY(v3, a2);
  result = *(a1 + 304);
  if ( result )
  {
    v6 = 0.1;
    if ( *(Stage::sm_pInstance + 324) != 0.0 )
      v6 = *(Stage::sm_pInstance + 324);
    return DisplayObject::setY(
             result,
             a2
           + ((*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v6)) * 0.5));
  }
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000007B4724) ----------------------------------------------------
void __fastcall PopupBase::PopupBase(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  char v12; // w27
  char v13; // w28

  v12 = a4 & 1;
  v13 = a5 & 1;
  DropGUIContainer::DropGUIContainer(a1, a2, a3);
  *a1 = off_D4A728;
  *(a1 + 96) = &off_D4A988;
  String::String((a1 + 232));
  String::String((a1 + 248));
  String::String((a1 + 320));
  *(a1 + 284) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 272) = 0;
  *(a1 + 280) = 0;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 200) = 0;
  *(a1 + 296) = 0;
  *(a1 + 304) = 0;
  *(a1 + 224) = 1065353216;
  *(a1 + 228) = 0;
  *(a1 + 312) = 0;
  String::operator=(a1 + 232, &str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4621);
  String::operator=(a1 + 248, &str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4621);
  *(a1 + 264) = 0;
  String::operator=(a1 + 320, &str_20_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4621);
  if ( *a8 )
    String::operator=(a1 + 320, a8);
  else
    String::operator=(a1 + 320, "screen_header");
  *(a1 + 228) = v12;
  *(a1 + 229) = v13;
  String::operator=(a1 + 248, a6);
  String::operator=(a1 + 232, a7);
  PopupBase::init(a1);
}
// D4A728: using guessed type void (__fastcall *off_D4A728[2])(PopupBase *__hidden this);
// D4A988: using guessed type __int64 (__fastcall *off_D4A988)(GUIContainer *__hidden this);

//----- (00000000007B8B20) ----------------------------------------------------
__int64 PopupBase::showOnlinePlayers()
{
  return 1;
}

//----- (00000000007C21EC) ----------------------------------------------------
bool __fastcall PopupBase::showTopHUD(_BYTE *a1)
{
  return ((*(*a1 + 504LL))(a1) & 1) != 0 || a1[228] != 0;
}

//----- (00000000007EDA30) ----------------------------------------------------
__int64 __fastcall PopupBase::update(__int64 result, float a2)
{
  int v2; // w8
  __int64 v3; // x19
  float v5; // s0
  float v6; // s0
  int v7; // w8
  float v8; // s8
  __int64 v9; // x8
  long double v10; // q0
  float v11; // s0
  float v12; // s1
  bool v13; // nf
  float v14; // s0

  v2 = *(result + 288);
  v3 = result;
  if ( v2 )
  {
LABEL_2:
    v5 = *(v3 + 284);
    if ( v5 >= 0.0 )
      v6 = v5 + a2;
    else
      v6 = 0.0;
    *(v3 + 284) = v6;
    if ( v2 == 3 )
    {
      if ( v6 >= 0.22 )
        return PopupBase::setState(v3, 4);
      return result;
    }
    if ( v2 != 1 )
      return result;
    goto LABEL_12;
  }
  result = (*(*result + 424LL))(result);
  v7 = *(v3 + 288);
  if ( (result & 1) == 0 )
  {
    if ( v7 == 2 )
    {
      v11 = *(v3 + 284);
      v12 = v11 + a2;
      v13 = v11 < 0.0;
      v14 = 0.0;
      if ( !v13 )
        v14 = v12;
      *(v3 + 284) = v14;
      return result;
    }
    *(v3 + 284) = 0x200000000LL;
    result = (*(*v3 + 40LL))(v3, 1.0);
    v2 = *(v3 + 288);
    goto LABEL_2;
  }
  if ( v7 != 1 )
    *(v3 + 284) = 0x100000000LL;
  *(v3 + 284) = 0;
  v6 = 0.0;
LABEL_12:
  if ( v6 < 0.24 )
  {
    v8 = (v6 * -0.10417) + 0.025;
    *&v10 = __sinf(v6 * 26.18);
    v9 = *v3;
    *&v10 = (v8 * *&v10) + 1.0;
    return (*(v9 + 40))(v3, v10);
  }
  result = (*(*v3 + 40LL))(v3, 1.0);
  if ( *(v3 + 288) != 2 )
  {
    *(v3 + 284) = 0x200000000LL;
    v9 = *v3;
    LODWORD(v10) = 1.0;
    return (*(v9 + 40))(v3, v10);
  }
  return result;
}
// 7EDB78: variable 'v10' is possibly undefined

//----- (00000000008646B8) ----------------------------------------------------
bool __fastcall PopupBase::isFadingOut(__int64 a1)
{
  return *(a1 + 288) == 3;
}

//----- (000000000088EDB8) ----------------------------------------------------
__int64 __fastcall PopupBase::fadeOut(__int64 a1)
{
  __int64 v1; // x1
  __int64 result; // x0

  v1 = *(a1 + 272);
  *(a1 + 64) = 0;
  if ( v1 )
    SoundManager::playSound(SoundManager::sm_pInstance, v1, -1, -1, 1.0, 0.0, 1.0);
  result = (*(*a1 + 432LL))(a1);
  if ( (result & 1) == 0 )
    return PopupBase::setState(a1, 4);
  if ( *(a1 + 288) != 3 )
    *(a1 + 284) = 0x300000000LL;
  return result;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000008DEF30) ----------------------------------------------------
bool __fastcall PopupBase::allowClosingFromModalTapping(__int64 a1)
{
  return *(a1 + 228) == 0;
}

//----- (00000000008F9B44) ----------------------------------------------------
__int64 PopupBase::useModal()
{
  return 1;
}

//----- (00000000008FCDCC) ----------------------------------------------------
__int64 __fastcall PopupBase::addBackButton(__int64 a1)
{
  __int64 MovieClip; // x0
  char *v3; // x20
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x20
  __int64 BackButtonSound; // x1

  MovieClip = GUIContainer::getMovieClip(a1);
  v3 = "button_back";
  if ( MovieClip::getMovieClipByName(MovieClip, "button_back")
    || (v4 = GUIContainer::getMovieClip(a1),
        v3 = "back_button",
        (result = MovieClip::getMovieClipByName(v4, "back_button")) != 0) )
  {
    v6 = DropGUIContainer::addGameButton(a1, v3, 1);
    *(a1 + 192) = v6;
    BackButtonSound = LogicDataTables::getBackButtonSound();
    return GameButton::setClickSound(v6, BackButtonSound);
  }
  return result;
}

//----- (00000000009BCC80) ----------------------------------------------------
__int64 PopupBase::keyDown()
{
  return 0;
}

//----- (00000000009CB484) ----------------------------------------------------
__int64 PopupBase::canHandleNotificationOfType()
{
  return 0;
}

//----- (00000000009DB34C) ----------------------------------------------------
float __fastcall PopupBase::getHeight(__int64 a1)
{
  return *(a1 + 220);
}

//----- (0000000000A2F908) ----------------------------------------------------
__int64 PopupBase::usesHintFinger()
{
  return 0;
}

//----- (0000000000A3EC24) ----------------------------------------------------
__int64 PopupBase::shouldKeepTopHUDInBackground()
{
  return 0;
}

//----- (0000000000A4B6A0) ----------------------------------------------------
float __fastcall PopupBase::getWidth(__int64 a1)
{
  return *(a1 + 216);
}
