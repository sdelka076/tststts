//
// Group: WaitingPopup
// Total functions: 14
//

//----- (000000000041F6F0) ----------------------------------------------------
__int64 __fastcall WaitingPopup::setCancelButtonEnabled(__int64 a1, char a2)
{
  __int64 v2; // x0

  v2 = *(a1 + 336);
  *(v2 + 64) = a2 & 1;
  return MovieClipHelper::setDisabledGrayedOut(v2, (a2 & 1) == 0, 1u);
}

//----- (000000000045705C) ----------------------------------------------------
// Alternative name is '_ZN12WaitingPopupD1Ev'
double __fastcall WaitingPopup::~WaitingPopup(__int64 a1)
{
  void *v1; // x20
  int v3; // w8

  v1 = *(a1 + 368);
  *a1 = off_D3FB00;
  *(a1 + 96) = &off_D3FD60;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 384);
  *(a1 + 368) = 0;
  if ( v3 && (ResourceManager::isResourceLoaded(HomeScreen::sm_themeBgFileName) & 1) != 0 )
    ResourceManager::freeResource(HomeScreen::sm_themeBgFileName);
  Application::setKeepScreenOn(0);
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 380) = 0;
  *(a1 + 384) = 0;
  *(a1 + 356) = 0;
  *(a1 + 348) = 0;
  return PopupBase::~PopupBase(a1);
}
// D3FB00: using guessed type void (__fastcall *off_D3FB00[2])(WaitingPopup *__hidden this);
// D3FD60: using guessed type __int64 (__fastcall *off_D3FD60)(GUIContainer *__hidden this);
// 12026C0: using guessed type _DWORD HomeScreen::sm_themeBgFileName[4];

//----- (000000000046163C) ----------------------------------------------------
__int64 __fastcall WaitingPopup::buttonClicked(
        __int64 a1,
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
  __int64 result; // x0
  _QWORD *v41; // x19
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7

  result = *(a1 + 336);
  if ( result == a2 && *(a1 + 380) <= 1 )
  {
    *(a1 + 380) = 2;
    *(result + 64) = 0;
    MovieClipHelper::setDisabledGrayedOut(result, 1u, 1u);
    v41 = ___Znwm(0x88u);
    CancelMatchmakingMessage::CancelMatchmakingMessage(v41);
    return MessageManager::sendMessage(
             MessageManager::sm_pInstance,
             v41,
             v42,
             v43,
             v44,
             v45,
             v46,
             v47,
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
  return result;
}
// 4616A0: variable 'v42' is possibly undefined
// 4616A0: variable 'v43' is possibly undefined
// 4616A0: variable 'v44' is possibly undefined
// 4616A0: variable 'v45' is possibly undefined
// 4616A0: variable 'v46' is possibly undefined
// 4616A0: variable 'v47' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000474D38) ----------------------------------------------------
__int64 __fastcall WaitingPopup::refreshCancelButton(__int64 a1)
{
  int v1; // w8
  int v2; // w9
  __int64 v3; // x0
  __int64 v4; // x0

  if ( *(a1 + 380) == 1 )
  {
    v1 = *(a1 + 356);
    v2 = *(a1 + 360);
    v3 = *(a1 + 336);
    *(v3 + 64) = v1 < v2;
    return MovieClipHelper::setDisabledGrayedOut(v3, v1 >= v2, 1u);
  }
  else
  {
    v4 = *(a1 + 336);
    *(v4 + 64) = 0;
    return MovieClipHelper::setDisabledGrayedOut(v4, 1u, 1u);
  }
}

//----- (0000000000506644) ----------------------------------------------------
void __fastcall WaitingPopup::~WaitingPopup(void *a1)
{
  WaitingPopup::~WaitingPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000005833DC) ----------------------------------------------------
__int64 __fastcall WaitingPopup::incrementState(__int64 a1, int a2)
{
  int v2; // w8
  int v3; // w9
  __int64 v4; // x0
  bool v5; // w8
  unsigned __int8 v6; // w1
  unsigned int v7; // w19

  if ( *(a1 + 380) >= a2 )
  {
    return 0;
  }
  else
  {
    *(a1 + 380) = a2;
    if ( a2 == 1 )
    {
      v2 = *(a1 + 356);
      v3 = *(a1 + 360);
      v4 = *(a1 + 336);
      v5 = v2 < v3;
      v6 = !v5;
      *(v4 + 64) = v5;
    }
    else
    {
      v4 = *(a1 + 336);
      v6 = 1;
      *(v4 + 64) = 0;
    }
    v7 = 1;
    MovieClipHelper::setDisabledGrayedOut(v4, v6, 1u);
  }
  return v7;
}

//----- (000000000066323C) ----------------------------------------------------
__int64 WaitingPopup::useModal()
{
  return 1;
}

//----- (00000000006C4CD0) ----------------------------------------------------
__int64 __fastcall WaitingPopup::matchmakeCanceled(__int64 a1)
{
  HomeMode *Instance; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 HomeScreen; // x0
  BattleScreen *v6; // x0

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
    else if ( BattleScreen::getInstance() )
    {
      v6 = BattleScreen::getInstance();
      BattleScreen::sendGoHomeMessage(v6, BattleMode::sm_offlinePractiseMode != 0, 0, 0);
    }
  }
  return PopupBase::fadeOut(a1);
}
// 1A21E4: using guessed type _QWORD HomeMode::setPaused(HomeMode *__hidden this, bool);
// 2DEB38: using guessed type _QWORD BattleScreen::sendGoHomeMessage(BattleScreen *__hidden this, bool, bool, const bool *);
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;

//----- (00000000006F461C) ----------------------------------------------------
__int64 WaitingPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (00000000007E2AC4) ----------------------------------------------------
// Alternative name is '_ZN12WaitingPopupC1Ebbiib'
__int64 __fastcall WaitingPopup::WaitingPopup(__int64 a1, char a2, char a3, int a4, int a5, char a6)
{
  _DWORD *Instance; // x0
  float *v13; // x8
  int v14; // w28
  int v15; // s8
  float v16; // s10
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x24
  float v19; // s8
  long double Height; // q0
  float v21; // s1
  float v22; // s0
  __int64 v23; // x0
  float v24; // s1
  __int64 v25; // x24
  void *String; // x0
  __int64 v27; // x0
  unsigned __int8 v28; // w1
  __int64 v29; // x24
  float v30; // s0
  float v31; // s2
  void *v32; // x22
  _BYTE *v33; // x0
  void *v34; // x0
  void *v35; // x0
  __int64 v36; // x0
  __int64 v37; // x20
  __int64 v38; // x0
  __int64 v39; // x19
  int TotalFrames; // w0
  __int64 result; // x0
  _BYTE v42[16]; // [xsp+0h] [xbp-140h] BYREF
  _QWORD v43[2]; // [xsp+10h] [xbp-130h] BYREF
  _BYTE v44[16]; // [xsp+20h] [xbp-120h] BYREF
  _QWORD v45[2]; // [xsp+30h] [xbp-110h] BYREF
  _BYTE v46[16]; // [xsp+40h] [xbp-100h] BYREF
  _BYTE v47[16]; // [xsp+50h] [xbp-F0h] BYREF
  _BYTE v48[16]; // [xsp+60h] [xbp-E0h] BYREF
  _DWORD v49[4]; // [xsp+70h] [xbp-D0h] BYREF
  _BYTE v50[16]; // [xsp+80h] [xbp-C0h] BYREF
  _BYTE v51[16]; // [xsp+90h] [xbp-B0h] BYREF
  _BYTE v52[16]; // [xsp+A0h] [xbp-A0h] BYREF
  _BYTE v53[16]; // [xsp+B0h] [xbp-90h] BYREF
  __int64 v54; // [xsp+C0h] [xbp-80h]

  v54 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v53, "sc/ui.sc");
  String::String(v52, "matchmaking_popup");
  String::String(v51, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5855);
  String::String(v50, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5855);
  String::String(v49, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5855);
  PopupBase::PopupBase(a1, v53, v52, 0, 0, v51, v50, v49);
  String::~String(v49);
  String::~String(v50);
  String::~String(v51);
  String::~String(v52);
  String::~String(v53);
  *a1 = off_D3FB00;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 380) = 0;
  *(a1 + 384) = 0;
  *(a1 + 96) = &off_D3FD60;
  *(a1 + 356) = 0;
  *(a1 + 348) = 0;
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    GUI::removeAllDataGained(Instance);
  }
  v13 = Stage::sm_pInstance;
  v14 = *(Stage::sm_pInstance + 488);
  if ( (a2 & 1) != 0 )
  {
    v15 = *(Stage::sm_pInstance + 484);
    if ( (ResourceManager::isResourceLoaded(HomeScreen::sm_themeBgFileName) & 1) == 0 )
    {
      *(a1 + 384) = 1;
      GameMain::loadAsset(HomeScreen::sm_themeBgFileName, 0);
    }
    v16 = v15;
    MovieClip = ResourceManager::getMovieClip(HomeScreen::sm_themeBgFileName, &HomeScreen::sm_themeBgExportName);
    *(a1 + 368) = MovieClip;
    MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "bg_colour");
    if ( !MovieClipByName )
      MovieClipByName = *(a1 + 368);
    v19 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getWidth(MovieClipByName)));
    Height = DisplayObject::getHeight(MovieClipByName);
    v21 = (v16 + 4.0) / v19;
    v22 = (v14 + 4.0) / *&Height;
    if ( v21 > 1.0 || v22 > 1.0 )
      DisplayObject::setScale(MovieClipByName, fmaxf(v21, v22));
    v23 = GUIContainer::getMovieClip(a1);
    Sprite::addChildAt(v23, *(a1 + 368), 0);
    v13 = Stage::sm_pInstance;
    v14 = *(Stage::sm_pInstance + 488);
  }
  if ( v13[81] == 0.0 )
    v24 = 0.1;
  else
    v24 = v13[81];
  DisplayObject::setY(a1, (v14 - ((v13[18] + v13[17]) / v24)) * 0.5);
  v25 = DropGUIContainer::addGameButton(a1, "quit_button", 1);
  *(a1 + 336) = v25;
  String = StringTable::getString("TID_MATCHMAKING_QUIT");
  GameButton::setText(v25, "txt", String);
  v27 = *(a1 + 336);
  if ( *(a1 + 380) == 1 )
  {
    v28 = *(a1 + 356) >= *(a1 + 360);
    *(v27 + 64) = *(a1 + 356) < *(a1 + 360);
  }
  else
  {
    v28 = 1;
    *(v27 + 64) = 0;
  }
  MovieClipHelper::setDisabledGrayedOut(v27, v28, 1u);
  v29 = *(a1 + 336);
  v30 = DisplayObject::getY(v29);
  v31 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v31 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    v29,
    v30
  + (((*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v31)) - 576.0) * 0.5));
  *(a1 + 376) = a3 & 1;
  if ( (a3 & 1) == 0 )
  {
    if ( (a6 & 1) != 0 )
    {
      String::String(v42, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5855);
    }
    else
    {
      v35 = StringTable::getString("TID_MATCHMAKING_HEADING");
      String::String(v42, v35);
    }
    GUIContainer::setText(a1, "heading_txt", v42, 1);
    v33 = v42;
    goto LABEL_28;
  }
  *(GUIContainer::getTextField(a1, "heading_txt") + 78) = 1;
  if ( a5 >= 2 )
  {
    v32 = StringTable::getString("TID_PLAYING_AGAIN");
    String::String(v46, "<NUMBER>");
    LogicStringUtil::intToString(a4, 0, v45);
    String::replace(v32, v46, v45, v47);
    String::String(v44, "<NUMBER2>");
    LogicStringUtil::intToString(a5, 0, v43);
    String::replace(v47, v44, v43, v48);
    GUIContainer::setText(a1, "heading_txt", v48, 1);
    String::~String(v48);
    String::~String(v43);
    String::~String(v44);
    String::~String(v47);
    String::~String(v45);
    v33 = v46;
LABEL_28:
    String::~String(v33);
    goto LABEL_29;
  }
  v34 = StringTable::getString("TID_PLAYING_AGAIN_NO_PLAYERS");
  GUIContainer::setText(a1, "heading_txt", v34, 1);
LABEL_29:
  Application::setKeepScreenOn(1);
  v36 = GUIContainer::getMovieClip(a1);
  v37 = MovieClip::getMovieClipByName(v36, "loop");
  v38 = GUIContainer::getMovieClip(a1);
  v39 = MovieClip::getMovieClipByName(v38, "start");
  TotalFrames = MovieClip::getTotalFrames(v39);
  result = MovieClip::gotoAndPlayFrameIndex(v39, 0, TotalFrames - 1);
  *(v37 + 8) = 0;
  return result;
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D3FB00: using guessed type void (__fastcall *off_D3FB00[2])(WaitingPopup *__hidden this);
// D3FD60: using guessed type __int64 (__fastcall *off_D3FD60)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 12026C0: using guessed type _DWORD HomeScreen::sm_themeBgFileName[4];

//----- (000000000092AA40) ----------------------------------------------------
void __fastcall WaitingPopup::onStatus(__int64 a1, __int64 a2)
{
  char v4; // w8
  int v5; // w8
  int v6; // w9
  __int64 v7; // x0
  int v8; // w21
  int v9; // w20
  void *String; // x22
  _QWORD v11[2]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v13[2]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v14[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v15[16]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v16[16]; // [xsp+58h] [xbp-48h] BYREF
  __int64 v17; // [xsp+68h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 380) > 0 )
  {
    if ( (*(a2 + 132) & 0x80000000) == 0 )
      goto LABEL_3;
LABEL_6:
    v4 = 0;
    goto LABEL_8;
  }
  v5 = *(a1 + 356);
  v6 = *(a1 + 360);
  v7 = *(a1 + 336);
  *(a1 + 380) = 1;
  *(v7 + 64) = v5 < v6;
  MovieClipHelper::setDisabledGrayedOut(v7, v5 >= v6, 1u);
  if ( (*(a2 + 132) & 0x80000000) != 0 )
    goto LABEL_6;
LABEL_3:
  if ( (LogicVersion::isProd() & 1) != 0 )
    v4 = *(a2 + 152);
  else
    v4 = 1;
LABEL_8:
  *(a1 + 344) = v4;
  *(a1 + 348) = *(a2 + 132) + 1.0;
  *(a1 + 356) = *(a2 + 136);
  if ( *(a1 + 376) )
  {
    v8 = *(a2 + 148);
    if ( v8 >= 1 )
    {
      v9 = *(a2 + 144);
      String = StringTable::getString("TID_PLAYING_AGAIN");
      String::String(v14, "<NUMBER>");
      LogicStringUtil::intToString(v9, 0, v13);
      String::replace(String, v14, v13, v15);
      String::String(v12, "<NUMBER2>");
      LogicStringUtil::intToString(v8, 0, v11);
      String::replace(v15, v12, v11, v16);
      GUIContainer::setText(a1, "heading_txt", v16, 1);
      String::~String(v16);
      String::~String(v11);
      String::~String(v12);
      String::~String(v15);
      String::~String(v13);
      String::~String(v14);
    }
  }
}

//----- (000000000093367C) ----------------------------------------------------
__int64 __fastcall WaitingPopup::update(__int64 a1, float a2)
{
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v6; // x20
  float v7; // s0
  int v8; // w28
  __int64 Table; // x21
  char v10; // w22
  int v11; // w0
  int v12; // w23
  unsigned int v13; // w24
  char *v14; // x26
  int v15; // w22
  __int64 v16; // x25
  __int64 Character; // x0
  __int64 v18; // x26
  __int64 Instance; // x0
  __int64 v20; // x0
  __int64 Home; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x0
  int v26; // w9
  unsigned __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x0
  unsigned __int64 v30; // x0
  __int64 v31; // x12
  char *v32; // x9
  __int64 v33; // x10
  int v34; // w8
  _QWORD *v35; // x11
  __int64 v36; // x11
  _OWORD *v37; // x13
  __int128 *v38; // x14
  __int64 v39; // x15
  __int128 v40; // q0
  __int128 v41; // q1
  __int64 v42; // t1
  __int64 v43; // x25
  __int64 v44; // x0
  __int64 v45; // x26
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  _QWORD *v52; // x0
  int v53; // w9
  unsigned __int64 v54; // x8
  __int64 v55; // x9
  __int64 v56; // x0
  unsigned __int64 v57; // x0
  __int64 v58; // x12
  char *v59; // x9
  __int64 v60; // x10
  int v61; // w8
  _QWORD *v62; // x11
  __int64 v63; // x11
  _OWORD *v64; // x13
  __int128 *v65; // x14
  __int64 v66; // x15
  __int128 v67; // q0
  __int128 v68; // q1
  __int64 v69; // t1
  __int64 v70; // x0
  __int64 v71; // x21
  void *String; // x0
  unsigned int v73; // w0
  int v74; // w0
  void *TID; // x0
  void *v76; // x0
  void *v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  int v80; // w8
  int v81; // w9
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 MovieClipByName; // x20
  __int64 v85; // x0
  __int64 result; // x0
  __int64 v87; // x19
  int CurrentFrame; // w21
  unsigned __int64 v89; // [xsp+0h] [xbp-110h]
  unsigned __int64 v90; // [xsp+0h] [xbp-110h]
  int v91; // [xsp+8h] [xbp-108h]
  int v92; // [xsp+8h] [xbp-108h]
  char *v93; // [xsp+10h] [xbp-100h]
  char *v94; // [xsp+10h] [xbp-100h]
  char *v95; // [xsp+18h] [xbp-F8h]
  _QWORD v96[2]; // [xsp+20h] [xbp-F0h] BYREF
  _BYTE v97[16]; // [xsp+30h] [xbp-E0h] BYREF
  int v98[4]; // [xsp+40h] [xbp-D0h] BYREF
  _QWORD v99[2]; // [xsp+50h] [xbp-C0h] BYREF
  _BYTE v100[16]; // [xsp+60h] [xbp-B0h] BYREF
  int v101[4]; // [xsp+70h] [xbp-A0h] BYREF
  int v102[4]; // [xsp+80h] [xbp-90h] BYREF
  int v103[4]; // [xsp+90h] [xbp-80h] BYREF
  __int64 v104; // [xsp+A0h] [xbp-70h]

  v104 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PopupBase::update(a1, a2);
  *(a1 + 352) = *(a1 + 352) + a2;
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "hint_txt");
  *(TextFieldByName + 78) = 1;
  v6 = TextFieldByName;
  if ( *(a1 + 344) )
  {
    v7 = fmaxf(*(a1 + 348) - a2, 0.0);
    *(a1 + 348) = v7;
    TimeUtil::getTimeString(v7, 1, 0, v103);
    TextField::setText(v6, v103);
    String::~String(v103);
    goto LABEL_85;
  }
  if ( !*TextField::getStringObject(TextFieldByName) )
  {
    v8 = *(MessageManager::sm_pInstance + 384);
    if ( v8 > 1 )
    {
      Table = LogicDataTables::getTable(36);
      v10 = GameSCIDManager::sm_pInstance ? GameSCIDManager::isSCIDButtonEnabled(GameSCIDManager::sm_pInstance) : 0;
      v11 = (*(*Table + 32LL))(Table);
      if ( v11 >= 1 )
      {
        v12 = v11;
        v13 = 0;
        if ( (v10 & 1) != 0 )
        {
          v14 = 0;
          v15 = 0;
          v89 = 0;
          v91 = 0;
          v95 = 0;
          do
          {
            v16 = (*(*Table + 40LL))(Table, v13);
            if ( v8 >= LogicHintData::getMinXPLevel(v16) && v8 <= LogicHintData::getMaxXPLevel(v16) )
            {
              v93 = v14;
              Character = LogicHintData::getCharacter(v16);
              if ( !Character )
                goto LABEL_25;
              v18 = Character;
              if ( !LogicCharacterData::isLockedForChronos(Character) )
                goto LABEL_25;
              if ( HomeMode::getInstance()
                && *(HomeMode::getInstance() + 48)
                && (Instance = HomeMode::getInstance(), LogicHomeMode::getHome(*(Instance + 48)))
                && (v20 = HomeMode::getInstance(),
                    Home = LogicHomeMode::getHome(*(v20 + 48)),
                    LogicClientHome::getConfData(Home))
                && ((v22 = HomeMode::getInstance(),
                     v23 = LogicHomeMode::getHome(*(v22 + 48)),
                     ConfData = LogicClientHome::getConfData(v23),
                     (ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v18)) == 0)
                 || *(ReleaseEntry + 2)) )
              {
                v14 = v93;
              }
              else
              {
LABEL_25:
                if ( v15 == v91 )
                {
                  if ( 2 * v15 )
                    v26 = 2 * v15;
                  else
                    v26 = 5;
                  if ( v15 >= v26 )
                  {
                    v14 = v93;
                    v91 = v15;
                  }
                  else
                  {
                    v27 = v26;
                    v91 = v26;
                    v28 = 8LL * v26;
                    if ( v27 >> 61 )
                      v29 = -1;
                    else
                      v29 = v28;
                    v30 = ___Znam(v29);
                    v31 = (v15 - 1);
                    v14 = v30;
                    if ( v15 >= 1 )
                    {
                      v32 = v95;
                      v33 = v31 + 1;
                      v34 = v15;
                      v35 = v30;
                      if ( (v31 + 1) < 4 )
                        goto LABEL_93;
                      if ( v30 < &v95[8 * v31 + 8] )
                      {
                        v35 = v30;
                        v32 = v95;
                        v34 = v15;
                        if ( v89 < v30 + 8 * v31 + 8 )
                          goto LABEL_93;
                      }
                      v36 = 8 * (v33 & 0x1FFFFFFFCLL);
                      v37 = (v30 + 16);
                      v34 = v15 - (v33 & 0xFFFFFFFC);
                      v32 = &v95[v36];
                      v35 = (v30 + v36);
                      v38 = (v95 + 16);
                      v39 = v33 & 0x1FFFFFFFCLL;
                      do
                      {
                        v40 = *(v38 - 1);
                        v41 = *v38;
                        v39 -= 4;
                        v38 += 2;
                        *(v37 - 1) = v40;
                        *v37 = v41;
                        v37 += 2;
                      }
                      while ( v39 );
                      if ( v33 != (v33 & 0x1FFFFFFFCLL) )
                      {
LABEL_93:
                        do
                        {
                          v42 = *v32;
                          v32 += 8;
                          --v34;
                          *v35++ = v42;
                        }
                        while ( v34 > 0 );
                      }
                    }
                    if ( v95 )
                      ___ZdaPv(v93);
                    v89 = v14;
                    v95 = v14;
                  }
                }
                else
                {
                  v14 = v93;
                }
                *&v95[8 * v15++] = v16;
              }
            }
            ++v13;
          }
          while ( v13 != v12 );
        }
        else
        {
          v14 = 0;
          v15 = 0;
          v90 = 0;
          v92 = 0;
          v95 = 0;
          do
          {
            v43 = (*(*Table + 40LL))(Table, v13);
            if ( v8 >= LogicHintData::getMinXPLevel(v43)
              && v8 <= LogicHintData::getMaxXPLevel(v43)
              && !LogicHintData::isReferringSCID(v43) )
            {
              v94 = v14;
              v44 = LogicHintData::getCharacter(v43);
              if ( !v44 )
                goto LABEL_61;
              v45 = v44;
              if ( !LogicCharacterData::isLockedForChronos(v44) )
                goto LABEL_61;
              if ( HomeMode::getInstance()
                && *(HomeMode::getInstance() + 48)
                && (v46 = HomeMode::getInstance(), LogicHomeMode::getHome(*(v46 + 48)))
                && (v47 = HomeMode::getInstance(),
                    v48 = LogicHomeMode::getHome(*(v47 + 48)),
                    LogicClientHome::getConfData(v48))
                && ((v49 = HomeMode::getInstance(),
                     v50 = LogicHomeMode::getHome(*(v49 + 48)),
                     v51 = LogicClientHome::getConfData(v50),
                     (v52 = LogicConfData::getReleaseEntry(v51, v45)) == 0)
                 || *(v52 + 2)) )
              {
                v14 = v94;
              }
              else
              {
LABEL_61:
                if ( v15 == v92 )
                {
                  if ( 2 * v15 )
                    v53 = 2 * v15;
                  else
                    v53 = 5;
                  if ( v15 >= v53 )
                  {
                    v14 = v94;
                    v92 = v15;
                  }
                  else
                  {
                    v54 = v53;
                    v92 = v53;
                    v55 = 8LL * v53;
                    if ( v54 >> 61 )
                      v56 = -1;
                    else
                      v56 = v55;
                    v57 = ___Znam(v56);
                    v58 = (v15 - 1);
                    v14 = v57;
                    if ( v15 >= 1 )
                    {
                      v59 = v95;
                      v60 = v58 + 1;
                      v61 = v15;
                      v62 = v57;
                      if ( (v58 + 1) < 4 )
                        goto LABEL_94;
                      if ( v57 < &v95[8 * v58 + 8] )
                      {
                        v62 = v57;
                        v59 = v95;
                        v61 = v15;
                        if ( v90 < v57 + 8 * v58 + 8 )
                          goto LABEL_94;
                      }
                      v63 = 8 * (v60 & 0x1FFFFFFFCLL);
                      v64 = (v57 + 16);
                      v61 = v15 - (v60 & 0xFFFFFFFC);
                      v59 = &v95[v63];
                      v62 = (v57 + v63);
                      v65 = (v95 + 16);
                      v66 = v60 & 0x1FFFFFFFCLL;
                      do
                      {
                        v67 = *(v65 - 1);
                        v68 = *v65;
                        v66 -= 4;
                        v65 += 2;
                        *(v64 - 1) = v67;
                        *v64 = v68;
                        v64 += 2;
                      }
                      while ( v66 );
                      if ( v60 != (v60 & 0x1FFFFFFFCLL) )
                      {
LABEL_94:
                        do
                        {
                          v69 = *v59;
                          v59 += 8;
                          --v61;
                          *v62++ = v69;
                        }
                        while ( v61 > 0 );
                      }
                    }
                    if ( v95 )
                      ___ZdaPv(v94);
                    v90 = v14;
                    v95 = v14;
                  }
                }
                else
                {
                  v14 = v94;
                }
                *&v95[8 * v15++] = v43;
              }
            }
            ++v13;
          }
          while ( v13 != v12 );
        }
        if ( v15 )
        {
          v70 = GUIContainer::getMovieClip(a1);
          v71 = MovieClip::getTextFieldByName(v70, "hint_header_txt");
          String = StringTable::getString("TID_HINT_HEADER");
          TextField::setText(v71, String);
          v73 = __time(0);
          __srand(v73);
          v74 = __rand();
          TID = LogicData::getTID(*&v95[8 * (v74 % v15)]);
          v76 = StringTable::getString(TID);
          TextField::setText(v6, v76);
        }
        else if ( !v95 )
        {
          goto LABEL_85;
        }
        ___ZdaPv(v14);
      }
    }
  }
LABEL_85:
  if ( *(a1 + 360) < 1 )
  {
    *(*(a1 + 336) + 8LL) = 1;
  }
  else
  {
    v77 = StringTable::getString("TID_MATCHMAKING_PLAYERS");
    String::String(v102, v77);
    String::String(v100, "<x>");
    LogicStringUtil::intToString(*(a1 + 356), 0, v99);
    String::replace(v102, v100, v99, v101);
    String::operator=(v102, v101);
    String::~String(v101);
    String::~String(v99);
    String::~String(v100);
    String::String(v97, "<y>");
    LogicStringUtil::intToString(*(a1 + 360), 0, v96);
    String::replace(v102, v97, v96, v98);
    String::operator=(v102, v98);
    String::~String(v98);
    String::~String(v96);
    String::~String(v97);
    v78 = GUIContainer::getMovieClip(a1);
    v79 = MovieClip::getTextFieldByName(v78, "players_txt");
    TextField::setText(v79, v102);
    v80 = *(a1 + 356);
    v81 = *(a1 + 360);
    v82 = *(a1 + 336);
    *(v82 + 64) = v80 < v81;
    MovieClipHelper::setDisabledGrayedOut(v82, v80 >= v81, 1u);
    String::~String(v102);
  }
  v83 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v83, "loop");
  v85 = GUIContainer::getMovieClip(a1);
  result = MovieClip::getMovieClipByName(v85, "start");
  if ( !*(MovieClipByName + 8) )
  {
    v87 = result;
    CurrentFrame = MovieClip::getCurrentFrame(result);
    result = MovieClip::getTotalFrames(v87);
    if ( CurrentFrame == result - 1 )
    {
      *(MovieClipByName + 8) = 1;
      *(v87 + 8) = 0;
      return MovieClip::gotoAndPlayFrameIndex(MovieClipByName, 0, -1);
    }
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (00000000009442D4) ----------------------------------------------------
__int64 __fastcall WaitingPopup::cancelButtonPressed(
        __int64 result,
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
  __int64 v39; // x8
  _QWORD *v40; // x19
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7

  if ( *(result + 380) <= 1 )
  {
    v39 = *(result + 336);
    *(result + 380) = 2;
    *(v39 + 64) = 0;
    MovieClipHelper::setDisabledGrayedOut(v39, 1u, 1u);
    v40 = ___Znwm(0x88u);
    CancelMatchmakingMessage::CancelMatchmakingMessage(v40);
    return MessageManager::sendMessage(
             MessageManager::sm_pInstance,
             v40,
             v41,
             v42,
             v43,
             v44,
             v45,
             v46,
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
  return result;
}
// 944330: variable 'v41' is possibly undefined
// 944330: variable 'v42' is possibly undefined
// 944330: variable 'v43' is possibly undefined
// 944330: variable 'v44' is possibly undefined
// 944330: variable 'v45' is possibly undefined
// 944330: variable 'v46' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000009E36B8) ----------------------------------------------------
__int64 WaitingPopup::getPopupType()
{
  return 0;
}
