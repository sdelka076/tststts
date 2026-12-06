//
// Group: BrawlTVWaitingPopup
// Total functions: 12
//

//----- (00000000001A2304) ----------------------------------------------------
void __fastcall BrawlTVWaitingPopup::~BrawlTVWaitingPopup(void *a1)
{
  BrawlTVWaitingPopup::~BrawlTVWaitingPopup(a1);
  ___ZdlPv(a1);
}

//----- (000000000025085C) ----------------------------------------------------
__int64 BrawlTVWaitingPopup::cancelButtonPressed()
{
  __int64 v0; // x19

  v0 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v0 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v0);
    BrawlTvManager::sm_pInstance = v0;
  }
  return BrawlTvManager::switchOff(v0);
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (000000000028FF7C) ----------------------------------------------------
__int64 __fastcall BrawlTVWaitingPopup::brawlTvCancelled(__int64 a1)
{
  HomeMode *Instance; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 HomeScreen; // x0

  if ( ((*(*a1 + 400LL))(a1) & 1) == 0 )
  {
    if ( HomeMode::getInstance() )
    {
      Instance = HomeMode::getInstance();
      HomeMode::setPaused(Instance, 0);
      v3 = HomeMode::getInstance();
      if ( HomeMode::getHomeScreen(v3) )
      {
        v4 = HomeMode::getInstance();
        HomeScreen = HomeMode::getHomeScreen(v4);
        HomeScreen::matchmakeCancelled(HomeScreen);
      }
    }
  }
  return PopupBase::fadeOut(a1);
}
// 1A21E4: using guessed type _QWORD HomeMode::setPaused(HomeMode *__hidden this, bool);

//----- (00000000002AAD44) ----------------------------------------------------
__int64 __fastcall BrawlTVWaitingPopup::setCancelButtonEnabled(__int64 a1, char a2)
{
  __int64 v2; // x0

  v2 = *(a1 + 336);
  *(v2 + 64) = a2 & 1;
  return MovieClipHelper::setDisabledGrayedOut(v2, (a2 & 1) == 0, 1u);
}

//----- (0000000000459E30) ----------------------------------------------------
__int64 __fastcall BrawlTVWaitingPopup::update(__int64 a1, float a2)
{
  __int64 v4; // x0
  float v5; // s0
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x21
  int CurrentFrame; // w22
  __int64 v12; // x20
  __int64 result; // x0

  PopupBase::update(a1, a2);
  v4 = *(a1 + 336);
  v5 = *(a1 + 344) + a2;
  *(a1 + 344) = v5;
  *(v4 + 64) = v5 > 5.0;
  MovieClipHelper::setDisabledGrayedOut(v4, v5 <= 5.0, 1u);
  *(*(a1 + 336) + 8LL) = 1;
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "loop");
  v8 = GUIContainer::getMovieClip(a1);
  v9 = MovieClip::getMovieClipByName(v8, "start");
  if ( !*(MovieClipByName + 8) )
  {
    v10 = v9;
    CurrentFrame = MovieClip::getCurrentFrame(v9);
    if ( CurrentFrame == MovieClip::getTotalFrames(v10) - 1 )
    {
      *(MovieClipByName + 8) = 1;
      *(v10 + 8) = 0;
      MovieClip::gotoAndPlayFrameIndex(MovieClipByName, 0, -1);
    }
  }
  v12 = BrawlTvManager::sm_pInstance;
  if ( !BrawlTvManager::sm_pInstance )
  {
    v12 = ___Znwm(0x14u);
    BrawlTvManager::BrawlTvManager(v12);
    BrawlTvManager::sm_pInstance = v12;
  }
  result = BrawlTvManager::isBrawlTvOn(v12);
  if ( (result & 1) == 0 )
    return BrawlTVWaitingPopup::brawlTvCancelled(a1);
  return result;
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (00000000005D5398) ----------------------------------------------------
__int64 __fastcall BrawlTVWaitingPopup::refreshCancelButton(__int64 a1)
{
  float v1; // s0
  __int64 v2; // x0

  v1 = *(a1 + 344);
  v2 = *(a1 + 336);
  *(v2 + 64) = v1 > 5.0;
  return MovieClipHelper::setDisabledGrayedOut(v2, v1 <= 5.0, 1u);
}

//----- (0000000000600814) ----------------------------------------------------
__int64 BrawlTVWaitingPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (000000000061CBBC) ----------------------------------------------------
// Alternative name is '_ZN19BrawlTVWaitingPopupD1Ev'
double __fastcall BrawlTVWaitingPopup::~BrawlTVWaitingPopup(__int64 a1)
{
  void *v1; // x20
  int v3; // w8

  v1 = *(a1 + 352);
  *a1 = off_D581D0;
  *(a1 + 96) = &off_D58430;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 364);
  *(a1 + 352) = 0;
  if ( v3 && (ResourceManager::isResourceLoaded(&HomeScreen::sm_themeBgFileName) & 1) != 0 )
    ResourceManager::freeResource(&HomeScreen::sm_themeBgFileName);
  Application::setKeepScreenOn(0);
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 364) = 0;
  return PopupBase::~PopupBase(a1);
}
// D581D0: using guessed type void (__fastcall *off_D581D0[2])(BrawlTVWaitingPopup *__hidden this);
// D58430: using guessed type __int64 (__fastcall *off_D58430)(GUIContainer *__hidden this);

//----- (000000000067DE4C) ----------------------------------------------------
__int64 BrawlTVWaitingPopup::useModal()
{
  return 1;
}

//----- (000000000092C540) ----------------------------------------------------
// Alternative name is '_ZN19BrawlTVWaitingPopupC1Eb'
__int64 __fastcall BrawlTVWaitingPopup::BrawlTVWaitingPopup(__int64 a1, char a2)
{
  _DWORD *Instance; // x0
  float *v5; // x8
  int v6; // w23
  int v7; // s8
  float v8; // s10
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x20
  float v11; // s8
  long double Height; // q0
  float v13; // s1
  float v14; // s0
  __int64 v15; // x0
  float v16; // s1
  __int64 v17; // x20
  void *String; // x0
  float v19; // s0
  __int64 v20; // x0
  __int64 v21; // x20
  float v22; // s0
  float v23; // s2
  void *v24; // x0
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x19
  int TotalFrames; // w0
  __int64 result; // x0
  _DWORD v31[4]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v32[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v33[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v34[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v35[16]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v36; // [xsp+58h] [xbp-48h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v35, "sc/ui.sc");
  String::String(v34, "matchmaking_popup");
  String::String(v33, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3601);
  String::String(v32, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3601);
  String::String(v31, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3601);
  PopupBase::PopupBase(a1, v35, v34, 0, 0, v33, v32, v31);
  String::~String(v31);
  String::~String(v32);
  String::~String(v33);
  String::~String(v34);
  String::~String(v35);
  *a1 = off_D581D0;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 96) = &off_D58430;
  *(a1 + 364) = 0;
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    GUI::removeAllDataGained(Instance);
  }
  v5 = Stage::sm_pInstance;
  v6 = *(Stage::sm_pInstance + 488);
  if ( (a2 & 1) != 0 )
  {
    v7 = *(Stage::sm_pInstance + 484);
    if ( (ResourceManager::isResourceLoaded(HomeScreen::sm_themeBgFileName) & 1) == 0 )
    {
      *(a1 + 364) = 1;
      GameMain::loadAsset(HomeScreen::sm_themeBgFileName, 0);
    }
    v8 = v7;
    MovieClip = ResourceManager::getMovieClip(HomeScreen::sm_themeBgFileName, &HomeScreen::sm_themeBgExportName);
    *(a1 + 352) = MovieClip;
    MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "bg_colour");
    if ( !MovieClipByName )
      MovieClipByName = *(a1 + 352);
    v11 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getWidth(MovieClipByName)));
    Height = DisplayObject::getHeight(MovieClipByName);
    v13 = (v8 + 4.0) / v11;
    v14 = (v6 + 4.0) / *&Height;
    if ( v13 > 1.0 || v14 > 1.0 )
      DisplayObject::setScale(MovieClipByName, fmaxf(v13, v14));
    v15 = GUIContainer::getMovieClip(a1);
    Sprite::addChildAt(v15, *(a1 + 352), 0);
    v5 = Stage::sm_pInstance;
    v6 = *(Stage::sm_pInstance + 488);
  }
  if ( v5[81] == 0.0 )
    v16 = 0.1;
  else
    v16 = v5[81];
  DisplayObject::setY(a1, (v6 - ((v5[18] + v5[17]) / v16)) * 0.5);
  v17 = DropGUIContainer::addGameButton(a1, "quit_button", 1);
  *(a1 + 336) = v17;
  String = StringTable::getString("TID_MATCHMAKING_QUIT");
  GameButton::setText(v17, "txt", String);
  v19 = *(a1 + 344);
  v20 = *(a1 + 336);
  *(v20 + 64) = v19 > 5.0;
  MovieClipHelper::setDisabledGrayedOut(v20, v19 <= 5.0, 1u);
  v21 = *(a1 + 336);
  v22 = DisplayObject::getY(v21);
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v23 = 0.1;
  else
    v23 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    v21,
    v22
  + (((*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v23)) - 576.0) * 0.5));
  v24 = StringTable::getString("TID_CONNECTING_WAIT_FOR_SPECTATE");
  GUIContainer::setText(a1, "heading_txt", v24, 1);
  Application::setKeepScreenOn(1);
  v25 = GUIContainer::getMovieClip(a1);
  v26 = MovieClip::getMovieClipByName(v25, "loop");
  v27 = GUIContainer::getMovieClip(a1);
  v28 = MovieClip::getMovieClipByName(v27, "start");
  TotalFrames = MovieClip::getTotalFrames(v28);
  result = MovieClip::gotoAndPlayFrameIndex(v28, 0, TotalFrames - 1);
  *(v26 + 8) = 0;
  return result;
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D581D0: using guessed type void (__fastcall *off_D581D0[2])(BrawlTVWaitingPopup *__hidden this);
// D58430: using guessed type __int64 (__fastcall *off_D58430)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 12026C0: using guessed type _DWORD HomeScreen::sm_themeBgFileName[4];

//----- (0000000000956808) ----------------------------------------------------
__int64 __fastcall BrawlTVWaitingPopup::buttonClicked(__int64 result, __int64 a2)
{
  __int64 v2; // x19

  if ( *(result + 336) == a2 )
  {
    v2 = BrawlTvManager::sm_pInstance;
    if ( !BrawlTvManager::sm_pInstance )
    {
      v2 = ___Znwm(0x14u);
      BrawlTvManager::BrawlTvManager(v2);
      BrawlTvManager::sm_pInstance = v2;
    }
    return BrawlTvManager::switchOff(v2);
  }
  return result;
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (0000000000A6B0CC) ----------------------------------------------------
__int64 BrawlTVWaitingPopup::getPopupType()
{
  return 67;
}
