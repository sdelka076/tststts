//
// Group: GameWebView
// Total functions: 27
//

//----- (00000000001971C4) ----------------------------------------------------
void __fastcall GameWebView::goToLandingPage(__int64 a1)
{
  __int64 Instance; // x20
  int LandingPageSite; // w21
  int v4[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v5; // [xsp+18h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = LaserBoxManager::getInstance();
  LandingPageSite = LaserBoxManager::getLandingPageSite();
  LaserBoxManager::getLandingPageUrl(Instance, v4);
  GameWebView::goToUrlOnSite(a1, LandingPageSite, v4);
  String::~String(v4);
}

//----- (00000000001B455C) ----------------------------------------------------
__int64 __fastcall GameWebView::decrementStopMusicRequirement(__int64 result)
{
  int v1; // w8
  int v2; // w9

  v1 = *(result + 184);
  v2 = v1 - 1;
  if ( v1 >= 1 )
  {
    --v1;
    *(result + 184) = v2;
  }
  if ( !v1 )
    return SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
  return result;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000025946C) ----------------------------------------------------
void __fastcall GameWebView::goToUrlOnSite(__int64 a1, int a2, __int64 a3)
{
  int v6; // w9
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 136, a3);
  v6 = *(a1 + 177);
  *(a1 + 176) = 1;
  if ( v6 != 1 )
  {
    *(a1 + 177) = 1;
    *(a1 + 172) = 0;
  }
  TitanWebView::loadURL(*(a1 + 104), a3);
  operator+("GameWebView::goTo: ", a3, v7);
  String::~String(v7);
  *(a1 + 180) = a2;
  GameWebView::show(a1);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( (TitanWebView::isVisible(*(a1 + 104)) & 1) != 0 )
    TitanWebView::hide(*(a1 + 104));
  if ( *(a1 + 184) >= 1 )
  {
    *(a1 + 184) = 0;
    SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000002BDF4C) ----------------------------------------------------
__int64 __fastcall GameWebView::update(__int64 a1, long double a2)
{
  float v4; // s0
  int v5; // w8
  float32x4_t v6; // q0
  __int64 v7; // x21
  float Alpha; // s0
  float v9; // s0
  __int64 v10; // x21
  bool v11; // nf
  float v12; // s0
  __int64 Instance; // x0
  __int64 TopPopup; // x21
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x8
  float v18; // s10
  float v19; // s0
  float v20; // s9
  __int64 v21; // x0
  float v22; // s8
  __int64 result; // x0
  bool v24; // w8

  v4 = *(a1 + 172) + *&a2;
  *(a1 + 172) = v4;
  if ( v4 >= 10.0 && *(a1 + 177) )
    *(a1 + 177) = 0;
  DisplayObject::getGlobalBounds(*(a1 + 112), a1 + 152, 0);
  v5 = *(a1 + 177);
  v6 = vmulq_n_f32(*(a1 + 152), *(Stage::sm_pInstance + 324));
  *(a1 + 152) = v6;
  if ( v5 && (v6.n128_u32[0] = *(a1 + 172), v6.n128_f32[0] >= 0.0) )
  {
    v10 = *(a1 + 120);
    v11 = v6.n128_f32[0] < 1.0;
    v12 = 0.0;
    if ( !v11 )
      v12 = DisplayObject::getAlpha(*(a1 + 120), 0.0) + (*&a2 * 0.5);
    DisplayObject::setAlpha(v10, v12);
    *(*(a1 + 120) + 8LL) = 1;
    if ( !GUI::getInstance() )
      goto LABEL_13;
  }
  else
  {
    v7 = *(a1 + 120);
    Alpha = DisplayObject::getAlpha(v7, v6.n128_f32[0]);
    v9 = DisplayObject::setAlpha(v7, Alpha + (*&a2 * -0.5));
    *(*(a1 + 120) + 8LL) = DisplayObject::getAlpha(*(a1 + 120), v9) > 0.001;
    if ( !GUI::getInstance() )
      goto LABEL_13;
  }
  Instance = GUI::getInstance();
  TopPopup = GUI::getTopPopup(Instance);
  v15 = GUI::getInstance();
  if ( TopPopup != GUI::getNewsPage(v15) )
  {
    *(a1 + 8) = 0;
    goto LABEL_23;
  }
LABEL_13:
  v16 = *(a1 + 192);
  if ( v16 )
  {
    v17 = *(v16 + 48);
    *(a1 + 8) = v17 == 0;
    if ( v17 )
      goto LABEL_23;
  }
  else
  {
    *(a1 + 8) = 1;
  }
  if ( Rect::getWidth((a1 + 152)) <= 0.0
    || Rect::getHeight(a1 + 152) <= 0.0
    || *(a1 + 177) && *(a1 + 172) >= 0.0
    || (v18 = *(a1 + 152), v18 > Screen::getWidth())
    || *(a1 + 160) == *(a1 + 152) )
  {
LABEL_23:
    v19 = fmaxf(*(a1 + 168) + (*&a2 * -4.0), 0.0);
    *(a1 + 168) = v19;
    if ( v19 <= 0.001 || (v20 = *(a1 + 152), v20 > Screen::getWidth()) || *(a1 + 160) == *(a1 + 152) )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      if ( (TitanWebView::isVisible(*(a1 + 104)) & 1) != 0 )
        TitanWebView::hide(*(a1 + 104));
      if ( *(a1 + 184) >= 1 )
      {
        *(a1 + 184) = 0;
        SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
      }
    }
    v21 = *(a1 + 192);
    if ( v21 )
      goto LABEL_33;
    goto LABEL_34;
  }
  *(a1 + 168) = fminf(*(a1 + 168) + (*&a2 * 4.0), 1.0);
  GameWebView::show(a1);
  v21 = *(a1 + 192);
  if ( v21 )
LABEL_33:
    (*(*v21 + 360LL))(v21, a2);
LABEL_34:
  v22 = *(a1 + 152);
  result = Screen::getWidth();
  v24 = v22 > result || *(a1 + 160) == *(a1 + 152);
  *(a1 + 178) = v24;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000367428) ----------------------------------------------------
void __fastcall GameWebView::webviewDidFailLoad(__int64 a1)
{
  double v2; // [xsp+0h] [xbp-30h]
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v3, "web view load time: %.3f sec", v2);
  String::~String(v3);
  if ( *(a1 + 177) )
  {
    *(a1 + 177) = 0;
    *(a1 + 172) = 0;
  }
}
// 36745C: variable 'v2' is possibly undefined

//----- (000000000038A074) ----------------------------------------------------
void __fastcall GameWebView::goTo(__int64 a1, __int64 a2)
{
  int v4; // w9
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 136, a2);
  v4 = *(a1 + 177);
  *(a1 + 176) = 1;
  if ( v4 != 1 )
  {
    *(a1 + 177) = 1;
    *(a1 + 172) = 0;
  }
  TitanWebView::loadURL(*(a1 + 104), a2);
  operator+("GameWebView::goTo: ", a2, v5);
  String::~String(v5);
}

//----- (00000000003E51C8) ----------------------------------------------------
__int64 GameWebView::resumeMusic()
{
  return SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000003F3344) ----------------------------------------------------
__int64 __fastcall GameWebView::isVisible(__int64 a1)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return TitanWebView::isVisible(*(a1 + 104));
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000042071C) ----------------------------------------------------
__int64 __fastcall GameWebView::incrementStopMusicRequirement(__int64 a1)
{
  ++*(a1 + 184);
  return SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 0.0, 0.5);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000042803C) ----------------------------------------------------
void __usercall GameWebView::getExtension(__int64 a1@<X1>, __int64 a2@<X8>)
{
  int v3; // w0
  int IndexOf; // w0
  int v5[4]; // [xsp+8h] [xbp-38h] BYREF
  int v6[4]; // [xsp+18h] [xbp-28h] BYREF
  __int64 v7; // [xsp+28h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v6, a1);
  v3 = String::indexOf(v6, "?");
  if ( v3 != -1 )
  {
    String::substring(v6, 0, v3, v5);
    String::operator=(v6, v5);
    String::~String(v5);
  }
  IndexOf = String::lastIndexOf(v6, ".");
  if ( IndexOf == -1 || IndexOf + 1 >= v6[0] )
    String::String(a2, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2171);
  else
    String::substring(v6, IndexOf + 1, a2);
  String::~String(v6);
}

//----- (0000000000482880) ----------------------------------------------------
__int64 __fastcall GameWebView::clearStopMusicRequirement(__int64 result)
{
  if ( *(result + 184) >= 1 )
  {
    *(result + 184) = 0;
    return SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
  }
  return result;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000005872A8) ----------------------------------------------------
__int64 __fastcall GameWebView::showLoading(__int64 result, char a2)
{
  if ( (a2 & 1) != *(result + 177) )
  {
    *(result + 177) = a2 & 1;
    *(result + 172) = 0;
  }
  return result;
}

//----- (000000000058ED90) ----------------------------------------------------
void __fastcall GameWebView::handleSendJWTParam(__int64 a1)
{
  int v2[4]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LaserBoxManager::getInstance();
  LaserBoxManager::createPlayerParamsCallbackString(1, v2);
  TitanWebView::eval(*(a1 + 104), v2);
  String::~String(v2);
}

//----- (000000000059256C) ----------------------------------------------------
bool __fastcall GameWebView::isLoading(__int64 a1)
{
  return *(a1 + 177) && *(a1 + 172) >= 0.0;
}

//----- (00000000005CED08) ----------------------------------------------------
// Alternative name is '_ZN11GameWebViewD1Ev'
double __fastcall GameWebView::~GameWebView(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x0
  __int64 Instance; // x0

  v1 = *(a1 + 120);
  *a1 = off_D47360;
  *(a1 + 96) = off_D474B8;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 192);
  *(a1 + 120) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  *(a1 + 192) = 0;
  if ( LaserBoxManager::getInstance() )
  {
    Instance = LaserBoxManager::getInstance();
    LaserBoxManager::releaseWebView(Instance);
  }
  if ( *(a1 + 184) >= 1 )
  {
    *(a1 + 184) = 0;
    SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
  }
  *(a1 + 168) = 0;
  *(a1 + 178) = 1;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  String::operator=(a1 + 136, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2171);
  *(a1 + 176) = 0;
  *(a1 + 180) = 0;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  Rect::~Rect((a1 + 152));
  String::~String(a1 + 136);
  return Sprite::~Sprite(a1);
}
// D47360: using guessed type void (__fastcall *off_D47360[2])(GameWebView *__hidden this);
// D474B8: using guessed type void (__fastcall *off_D474B8[2])(GameWebView *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000601524) ----------------------------------------------------
void __fastcall GameWebView::~GameWebView(void *a1)
{
  GameWebView::~GameWebView(a1);
  ___ZdlPv(a1);
}

//----- (00000000006321C0) ----------------------------------------------------
bool __fastcall GameWebView::isQuestionPopupOpenInMaintenance(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 192);
  return v1 && *(v1 + 48) != 0;
}

//----- (000000000067472C) ----------------------------------------------------
void __fastcall GameWebView::show(__int64 a1)
{
  float *v1; // x20
  __int64 *v3; // x21
  unsigned int v4; // w23
  unsigned int v5; // w22
  unsigned int Width; // w24
  float Height; // s0

  v1 = (a1 + 152);
  if ( Rect::getWidth((a1 + 152)) > 0.0 && Rect::getHeight(v1) > 0.0 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v3 = *(a1 + 104);
    v4 = *(a1 + 156);
    v5 = (*(Stage::sm_pInstance + 60) + *(a1 + 152));
    Width = Rect::getWidth(v1);
    Height = Rect::getHeight(v1);
    TitanWebView::show(v3, v5, v4, Width, Height, *(a1 + 168));
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006C0F34) ----------------------------------------------------
// Alternative name is '_ZN11GameWebViewC1EP9TextField'
_QWORD *__fastcall GameWebView::GameWebView(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x0
  float v5; // s1
  __int64 v6; // x1
  __int64 Instance; // x0
  _QWORD **WebView; // x0
  long double v10; // [xsp+8h] [xbp-58h] BYREF
  __int64 v11; // [xsp+18h] [xbp-48h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1, 1);
  *a1 = off_D47360;
  *(a1 + 96) = off_D474B8;
  String::String((a1 + 136));
  Rect::Rect((a1 + 152));
  *(a1 + 178) = 1;
  *(a1 + 168) = 0;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  String::operator=(a1 + 136, &str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2171);
  *(a1 + 176) = 0;
  *(a1 + 180) = 0;
  *(a1 + 184) = 0;
  *(a1 + 192) = 0;
  *(a1 + 112) = a2;
  Rect::Rect(&v10);
  TextField::getTextFieldBounds(a2, &v10);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "loading");
  *(a1 + 120) = MovieClip;
  v5 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v5 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    MovieClip,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v5)) * 0.5);
  DisplayObject::setAlpha(*(a1 + 120), 0.0);
  v6 = *(a1 + 120);
  *(v6 + 8) = 0;
  Sprite::addChild(a1, v6);
  DisplayObject::getGlobalBounds(*(a1 + 112), a1 + 152, 0);
  *(a1 + 152) = vmulq_n_f32(*(a1 + 152), *(Stage::sm_pInstance + 324));
  Instance = LaserBoxManager::getInstance();
  WebView = LaserBoxManager::getWebView(Instance);
  *(a1 + 104) = WebView;
  TitanWebView::setListener(WebView, a1 + 96);
  TitanWebView::setEdgeSpringEnabled(*(a1 + 104), 1);
  TitanWebView::hide(*(a1 + 104));
  return Rect::~Rect(&v10);
}
// 2416D8: using guessed type _QWORD TitanWebView::setEdgeSpringEnabled(TitanWebView *__hidden this, bool);
// D47360: using guessed type void (__fastcall *off_D47360[2])(GameWebView *__hidden this);
// D474B8: using guessed type void (__fastcall *off_D474B8[2])(GameWebView *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006FE1E0) ----------------------------------------------------
bool __fastcall GameWebView::canGoBack(__int64 a1)
{
  return !*(a1 + 176) && TitanWebView::canGoBack(*(a1 + 104));
}

//----- (00000000007193AC) ----------------------------------------------------
__int64 __fastcall GameWebView::webviewShouldOpenURL(__int64 a1, char *a2)
{
  __int64 result; // x0
  DeeplinkManager *Instance; // x0
  const String *v6; // x4
  __int64 v7; // x0
  bool v8; // w20
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0
  float v13; // s1
  _BYTE v14[16]; // [xsp+8h] [xbp-78h] BYREF
  String v15; // [xsp+18h] [xbp-68h] BYREF
  int v16[4]; // [xsp+28h] [xbp-58h] BYREF
  int v17[4]; // [xsp+38h] [xbp-48h] BYREF
  int v18[4]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v19; // [xsp+58h] [xbp-28h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( DeeplinkManager::isDeeplinkURL(a2) )
  {
    result = DeeplinkManager::getInstance();
    if ( !result )
      return result;
    Instance = DeeplinkManager::getInstance();
    DeeplinkManager::handleURL(Instance, a2, 1);
    return 0;
  }
  if ( String::startsWith(a2, &CALLBACK_PREFIX) )
  {
    String::substring(a2, CALLBACK_PREFIX, v18);
    if ( String::startsWith(v18, "//") )
    {
      String::substring(v18, 2, v17);
      String::operator=(v18, v17);
      String::~String(v17);
      if ( String::startsWith(v18, "link?") )
      {
        String::substring(v18, 5, v16);
        String::operator=(v18, v16);
        String::~String(v16);
      }
    }
    GameWebView::handleCallback(a1, v18);
    String::~String(v18);
    return 0;
  }
  if ( !String::equals(a2, "about:blank") )
  {
    String::String(&v15, "Open");
    EventTracker::sendEvent(&EventTracker::EVENT_LABEL_GAME, &EventTracker::EVENT_TYPE_INBOX, &v15, a2, v6);
    String::~String(&v15);
  }
  v7 = LaserBoxManager::getInstance();
  if ( (LaserBoxManager::isInternalURL(v7, a2) & 1) != 0 )
  {
    *(a1 + 176) = String::equals(a2, a1 + 136);
    GameWebView::getExtension(a2, v14);
    v8 = String::equalsIgnoreCase(v14, "html");
    String::~String(v14);
    if ( !v8 )
      return 1;
    result = 1;
    if ( *(a1 + 177) != 1 )
    {
      *(a1 + 177) = 1;
      *(a1 + 172) = 0;
    }
    return result;
  }
  if ( (HomeScreen::isPlayerAgeGated() & 1) == 0 )
  {
    Application::openURL(a2);
    return 0;
  }
  v9 = *(a1 + 192);
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  *(a1 + 192) = 0;
  v10 = ___Znwm(0x200u);
  QuestionPopUp::QuestionPopUp(v10, 108, a2);
  if ( GUI::getInstance() )
  {
    v11 = GUI::getInstance();
    GUI::showPopup(v11, v10, 1, 0, 1);
    return 0;
  }
  v12 = GameMain::getInstance();
  Sprite::addChild(*(v12 + 176), v10);
  v13 = *(Stage::sm_pInstance + 324);
  if ( v13 == 0.0 )
    v13 = 0.1;
  DisplayObject::setXY(
    v10,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v13)) * 0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v13)) * 0.5);
  *(a1 + 192) = v10;
  return 0;
}
// 71950C: variable 'v6' is possibly undefined
// 2A8424: using guessed type _QWORD EventTracker::sendEvent(EventTracker *__hidden this, const String *, const String *, const String *, const String *);
// 11F6970: using guessed type String EventTracker::EVENT_TYPE_INBOX;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F7D08: using guessed type int CALLBACK_PREFIX;

//----- (000000000075FEF0) ----------------------------------------------------
void GameWebView::swipeRight()
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0

  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::gotoPage(HomeScreen, 5);
}

//----- (0000000000869DC8) ----------------------------------------------------
bool __fastcall GameWebView::isOffScreen(__int64 a1)
{
  float v1; // s8

  v1 = *(a1 + 152);
  return v1 > Screen::getWidth() || *(a1 + 160) == *(a1 + 152);
}

//----- (000000000087BE4C) ----------------------------------------------------
void __fastcall GameWebView::goToPage(__int64 a1, int a2, _DWORD *a3)
{
  __int64 Instance; // x0
  int v7[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = LaserBoxManager::getInstance();
  LaserBoxManager::getURL(Instance, a2, a3, v7);
  GameWebView::goToUrlOnSite(a1, a2, v7);
  String::~String(v7);
}

//----- (00000000008BAE78) ----------------------------------------------------
void __fastcall GameWebView::hide(__int64 a1)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( (TitanWebView::isVisible(*(a1 + 104)) & 1) != 0 )
    TitanWebView::hide(*(a1 + 104));
  if ( *(a1 + 184) >= 1 )
  {
    *(a1 + 184) = 0;
    SoundManager::fadeMusic(SoundManager::sm_pInstance, *(SoundManager::sm_pInstance + 48), 1.0, 0.5);
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000092B4A0) ----------------------------------------------------
float32x4_t __fastcall GameWebView::updateBounds(__int64 a1)
{
  float32x4_t result; // q0

  DisplayObject::getGlobalBounds(*(a1 + 112), a1 + 152, 0);
  result = vmulq_n_f32(*(a1 + 152), *(Stage::sm_pInstance + 324));
  *(a1 + 152) = result;
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000955B2C) ----------------------------------------------------
void __fastcall GameWebView::goBack(__int64 a1)
{
  __int64 v2; // x0

  if ( !*(a1 + 176) && TitanWebView::canGoBack(*(a1 + 104)) )
  {
    v2 = *(a1 + 104);
    *(a1 + 176) = 1;
    TitanWebView::goBack(v2);
    if ( *(a1 + 177) != 1 )
    {
      *(a1 + 177) = 1;
      *(a1 + 172) = 0;
    }
    *(a1 + 172) = -1086324736;
  }
}
