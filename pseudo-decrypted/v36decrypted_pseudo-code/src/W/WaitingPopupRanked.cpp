//
// Group: WaitingPopupRanked
// Total functions: 16
//

//----- (000000000018C128) ----------------------------------------------------
__int64 __fastcall WaitingPopupRanked::buttonClicked(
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
  if ( result == a2 && *(a1 + 412) <= 1 )
  {
    *(a1 + 412) = 2;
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
// 18C18C: variable 'v42' is possibly undefined
// 18C18C: variable 'v43' is possibly undefined
// 18C18C: variable 'v44' is possibly undefined
// 18C18C: variable 'v45' is possibly undefined
// 18C18C: variable 'v46' is possibly undefined
// 18C18C: variable 'v47' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000023404C) ----------------------------------------------------
void __fastcall WaitingPopupRanked::setSelectedLocation(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // x19
  __int64 v6; // x0
  char v7; // w28
  __int64 MovieClipByName; // x24
  __int64 v10; // x22
  void *v11; // x21
  __int64 v12; // x25
  __int64 MovieClip; // x0
  __int64 v14; // x1
  __int64 v15; // x24
  __int64 v16; // x0
  char v17; // w23
  __int64 v18; // x23
  _QWORD *SoundByName; // x0
  double v20; // d0
  _BYTE v21[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v22; // [xsp+28h] [xbp-58h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(a1 + 360);
  v6 = *(a1 + 112);
  v7 = a3 & 1;
  *(a1 + 428) = a3 & 1;
  *(a1 + 424) = 0;
  MovieClipByName = MovieClip::getMovieClipByName(v6, "rank_animated_events");
  v10 = MovieClip::getMovieClipByName(MovieClipByName, "selected_event_mode");
  MovieClip::stop(v10);
  v11 = MovieClip::getMovieClipByName(v10, "selected_event_mode");
  v12 = ___Znwm(0x200u);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "game_mode_event_info");
  LocationItem::LocationItem(v12, 0, a2, 0, 0, 0, 0, 0, 0, MovieClip);
  *(a1 + 360) = v12;
  if ( v5 )
    v14 = v5;
  else
    v14 = v11;
  MovieClip::changeTimelineChild(v10, v14, v12);
  v15 = MovieClip::getMovieClipByName(MovieClipByName, "select_event_mode_glow");
  v16 = MovieClip::getMovieClipByName(*(*(a1 + 360) + 96LL), "event_shine_anim");
  MovieClip::playOnce(v16);
  v17 = ~a3;
  MovieClip::setChildVisible(*(*(a1 + 360) + 96LL), "event_shine_anim", v17 & 1);
  *(v15 + 8) = v7;
  MovieClip::gotoAndPlayFrameIndex(v15, 0, -1);
  if ( (v17 & 1) == 0 )
  {
    v18 = SoundManager::sm_pInstance;
    String::String(v21, "Ranked_Event_Found");
    SoundByName = LogicDataTables::getSoundByName(v21, 0);
    SoundManager::playSound(v18, SoundByName, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v21);
    MovieClip::setFrameSkippingRecursive(v10, 1);
    *(a1 + 388) = MovieClip::getDuration(v10, v20) + 0.5;
    MovieClip::playOnce(v10);
  }
  if ( v11 )
  {
    MovieClip::~MovieClip(v11);
    ___ZdlPv(v11);
  }
  if ( v5 )
    (*(*v5 + 8LL))(v5);
}
// 2341F8: variable 'v20' is possibly undefined
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000002495A4) ----------------------------------------------------
__int64 __fastcall WaitingPopupRanked::cancelButtonPressed(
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

  if ( *(result + 412) <= 1 )
  {
    v39 = *(result + 336);
    *(result + 412) = 2;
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
// 249600: variable 'v41' is possibly undefined
// 249600: variable 'v42' is possibly undefined
// 249600: variable 'v43' is possibly undefined
// 249600: variable 'v44' is possibly undefined
// 249600: variable 'v45' is possibly undefined
// 249600: variable 'v46' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000003F8668) ----------------------------------------------------
void __fastcall WaitingPopupRanked::~WaitingPopupRanked(void *a1)
{
  WaitingPopupRanked::~WaitingPopupRanked(a1);
  ___ZdlPv(a1);
}

//----- (00000000005115E0) ----------------------------------------------------
float __fastcall WaitingPopupRanked::onStatus(__int64 a1, __int64 a2)
{
  char v4; // w8
  int v5; // w8
  int v6; // w9
  __int64 v7; // x0
  float result; // s0

  if ( *(a1 + 412) > 0 )
  {
    if ( (*(a2 + 132) & 0x80000000) == 0 )
      goto LABEL_3;
LABEL_6:
    v4 = 0;
    goto LABEL_8;
  }
  v5 = *(a1 + 392);
  v6 = *(a1 + 396);
  v7 = *(a1 + 336);
  *(a1 + 412) = 1;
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
  *(a1 + 376) = v4;
  result = *(a2 + 132) + 1.0;
  *(a1 + 380) = result;
  *(a1 + 392) = *(a2 + 136);
  return result;
}

//----- (0000000000573DB8) ----------------------------------------------------
__int64 __fastcall WaitingPopupRanked::matchmakeCanceled(__int64 a1)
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

//----- (000000000058A930) ----------------------------------------------------
__int64 __fastcall WaitingPopupRanked::incrementState(__int64 a1, int a2)
{
  int v2; // w8
  int v3; // w9
  __int64 v4; // x0
  bool v5; // w8
  unsigned __int8 v6; // w1
  unsigned int v7; // w19

  if ( *(a1 + 412) >= a2 )
  {
    return 0;
  }
  else
  {
    *(a1 + 412) = a2;
    if ( a2 == 1 )
    {
      v2 = *(a1 + 392);
      v3 = *(a1 + 396);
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

//----- (0000000000603550) ----------------------------------------------------
void __fastcall WaitingPopupRanked::update(__int64 a1, float a2)
{
  int v4; // w8
  float v5; // s0
  __int64 v6; // x8
  __int64 *v7; // x22
  int v8; // w8
  int v9; // w20
  __int64 v10; // x23
  int v11; // w0
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x10
  __int64 v15; // x12
  __int64 v16; // x20
  _QWORD *SoundByName; // x0
  __int64 v18; // x8
  float v19; // s0
  float v20; // s8
  __int64 v21; // x20
  void *String; // x0
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  int v25; // w8
  int v26; // w9
  __int64 v27; // x0
  _QWORD v28[2]; // [xsp+0h] [xbp-C0h] BYREF
  _BYTE v29[16]; // [xsp+10h] [xbp-B0h] BYREF
  int v30[4]; // [xsp+20h] [xbp-A0h] BYREF
  _QWORD v31[2]; // [xsp+30h] [xbp-90h] BYREF
  _BYTE v32[16]; // [xsp+40h] [xbp-80h] BYREF
  int v33[4]; // [xsp+50h] [xbp-70h] BYREF
  int v34[4]; // [xsp+60h] [xbp-60h] BYREF
  _BYTE v35[16]; // [xsp+70h] [xbp-50h] BYREF
  int v36; // [xsp+80h] [xbp-40h] BYREF
  __int64 v37; // [xsp+88h] [xbp-38h]

  v37 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PopupBase::update(a1, a2);
  v4 = *(a1 + 428);
  v5 = *(a1 + 424) + a2;
  *(a1 + 384) = *(a1 + 384) + a2;
  *(a1 + 424) = v5;
  if ( v4 )
    goto LABEL_13;
  v6 = *(a1 + 360);
  if ( v6 && *(MovieClip::getMovieClipByName(*(v6 + 96), "event_shine_anim") + 69) == 2 )
  {
    v7 = *(a1 + 352);
    v8 = *(a1 + 420) + 1;
    *(a1 + 420) = v8;
    if ( v8 >= *(v7 + 3) )
    {
      *(a1 + 420) = 0;
      LogicRandom::LogicRandom(&v36);
      v7 = *(a1 + 352);
      v9 = *(v7 + 3);
      if ( v9 - 1 >= 1 )
      {
        v10 = v9 - 1;
        do
        {
          v11 = LogicRandom::rand(&v36, v9);
          v12 = *v7;
          v13 = 8LL * v11;
          v14 = 8 * v10--;
          v15 = *(*v7 + v14);
          --v9;
          *(v12 + v14) = *(*v7 + v13);
          *(v12 + v13) = v15;
        }
        while ( v10 > 0 );
        v7 = *(a1 + 352);
      }
      v8 = *(a1 + 420);
    }
    WaitingPopupRanked::setSelectedLocation(a1, *(*v7 + 8LL * v8), 0);
    v16 = SoundManager::sm_pInstance;
    String::String(v35, "Ranked_Next_Event");
    SoundByName = LogicDataTables::getSoundByName(v35, 0);
    SoundManager::playSound(v16, SoundByName, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v35);
    *(a1 + 424) = 0;
  }
  if ( *(a1 + 428) )
  {
    v5 = *(a1 + 424);
LABEL_13:
    v18 = *(a1 + 344);
    v19 = 0.4 - (v5 * v5);
    if ( v19 >= 0.0 )
      v20 = v19 * 2.5;
    else
      v20 = 0.0;
    if ( *(v18 + 12) >= 1 )
    {
      v21 = 0;
      do
      {
        DisplayObject::setAlpha(*(*(*v18 + 8 * v21) + 96LL), v20);
        v18 = *(a1 + 344);
        ++v21;
      }
      while ( v21 < *(v18 + 12) );
    }
  }
  if ( *(a1 + 396) < 1 )
  {
    *(*(a1 + 336) + 8LL) = 1;
  }
  else
  {
    String = StringTable::getString("TID_MATCHMAKING_PLAYERS");
    String::String(v34, String);
    String::String(v32, "<x>");
    LogicStringUtil::intToString(*(a1 + 392), 0, v31);
    String::replace(v34, v32, v31, v33);
    String::operator=(v34, v33);
    String::~String(v33);
    String::~String(v31);
    String::~String(v32);
    String::String(v29, "<y>");
    LogicStringUtil::intToString(*(a1 + 396), 0, v28);
    String::replace(v34, v29, v28, v30);
    String::operator=(v34, v30);
    String::~String(v30);
    String::~String(v28);
    String::~String(v29);
    MovieClip = GUIContainer::getMovieClip(a1);
    TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "players_txt");
    TextField::setText(TextFieldByName, v34);
    v25 = *(a1 + 392);
    v26 = *(a1 + 396);
    v27 = *(a1 + 336);
    *(v27 + 64) = v25 < v26;
    MovieClipHelper::setDisabledGrayedOut(v27, v25 >= v26, 1u);
    String::~String(v34);
  }
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000006A2A00) ----------------------------------------------------
__int64 __fastcall WaitingPopupRanked::setCancelButtonEnabled(__int64 a1, char a2)
{
  __int64 v2; // x0

  v2 = *(a1 + 336);
  *(v2 + 64) = a2 & 1;
  return MovieClipHelper::setDisabledGrayedOut(v2, (a2 & 1) == 0, 1u);
}

//----- (000000000087235C) ----------------------------------------------------
__int64 __fastcall WaitingPopupRanked::createLocationItem(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 MovieClip; // x0

  v3 = ___Znwm(0x200u);
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "game_mode_event_info");
  LocationItem::LocationItem(v3, 0, a2, 0, 0, 0, 0, 0, 0, MovieClip);
  return v3;
}

//----- (0000000000898B70) ----------------------------------------------------
__int64 WaitingPopupRanked::allowClosingFromModalTapping()
{
  return 0;
}

//----- (00000000008C7064) ----------------------------------------------------
// Alternative name is '_ZN18WaitingPopupRankedC1Ebii'
void __fastcall WaitingPopupRanked::WaitingPopupRanked(__int64 a1, char a2)
{
  char v2; // w21
  _QWORD *v4; // x20
  __int64 v5; // x20
  _DWORD *Instance; // x0
  float v7; // s1
  __int64 v8; // x20
  void *String; // x0
  __int64 v10; // x0
  unsigned __int8 v11; // w1
  __int64 v12; // x20
  float v13; // s0
  float v14; // s2
  __int64 v15; // x0
  __int64 MovieClipByName; // x20
  _QWORD *v17; // x0
  __int64 v18; // x21
  int v19; // w22
  __int64 v20; // x23
  int v21; // w0
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x10
  __int64 v25; // x12
  _QWORD *v26; // x0
  __int64 v27; // x22
  _QWORD *v28; // x21
  unsigned __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x21
  char *v32; // x23
  char *v33; // x24
  const char *v34; // x25
  __int64 v35; // x26
  __int64 v36; // x27
  __int64 MovieClip; // x0
  __int64 v38; // x26
  int v39; // w22
  const char *v40; // x20
  char *v41; // x25
  char *v42; // x24
  int v43; // w23
  __int64 v44; // x0
  unsigned __int64 v45; // x0
  __int64 *v46; // x8
  __int64 v47; // x9
  unsigned __int64 v48; // x28
  __int64 v49; // x11
  int v50; // w9
  _QWORD *v51; // x10
  __int64 v52; // x9
  bool v53; // cc
  __int64 v54; // x10
  _OWORD *v55; // x14
  __int64 *v56; // x13
  __int128 *v57; // x8
  __int64 v58; // x15
  __int128 v59; // q0
  __int128 v60; // q1
  __int64 v61; // t1
  __int64 *v62; // x8
  __int64 v63; // x28
  void *v64; // x26
  void *v65; // x0
  int v66; // [xsp+0h] [xbp-110h]
  __int64 v67; // [xsp+20h] [xbp-F0h]
  _QWORD v68[2]; // [xsp+28h] [xbp-E8h] BYREF
  int v69; // [xsp+38h] [xbp-D8h] BYREF
  _BYTE v70[16]; // [xsp+40h] [xbp-D0h] BYREF
  _DWORD v71[4]; // [xsp+50h] [xbp-C0h] BYREF
  _BYTE v72[16]; // [xsp+60h] [xbp-B0h] BYREF
  _BYTE v73[16]; // [xsp+70h] [xbp-A0h] BYREF
  _BYTE v74[16]; // [xsp+80h] [xbp-90h] BYREF
  _BYTE v75[16]; // [xsp+90h] [xbp-80h] BYREF
  __int64 v76; // [xsp+A0h] [xbp-70h]

  v2 = a2 & 1;
  v76 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v75, "sc/ui.sc");
  String::String(v74, "rank_matchmaking_popup");
  String::String(v73, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5879);
  String::String(v72, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5879);
  String::String(v71, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5879);
  PopupBase::PopupBase(a1, v75, v74, 0, 0, v73, v72, v71);
  String::~String(v71);
  String::~String(v72);
  String::~String(v73);
  String::~String(v74);
  String::~String(v75);
  *a1 = off_D63E18;
  *(a1 + 96) = &off_D64078;
  *(a1 + 412) = 0;
  *(a1 + 416) = 0;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 388) = 0;
  *(a1 + 396) = 0;
  *(a1 + 380) = 0;
  *(a1 + 401) = 0;
  *(a1 + 420) = 0;
  *(a1 + 428) = 0;
  v4 = ___Znwm(0x10u);
  ResourceReference::ResourceReference(v4);
  *(a1 + 368) = v4;
  v5 = ResourceReferenceManager::sm_pInstance;
  String::String(v70, "sc/events.sc");
  ResourceReferenceManager::getResourceRef(v5, v70, *(a1 + 368), 0);
  String::~String(v70);
  if ( GUI::getInstance() )
  {
    Instance = GUI::getInstance();
    GUI::removeAllDataGained(Instance);
  }
  v7 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v7 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    a1,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v7)) * 0.5);
  v8 = DropGUIContainer::addGameButton(a1, "quit_button", 1);
  *(a1 + 336) = v8;
  String = StringTable::getString("TID_MATCHMAKING_QUIT");
  GameButton::setText(v8, "txt", String);
  v10 = *(a1 + 336);
  if ( *(a1 + 412) == 1 )
  {
    v11 = *(a1 + 392) >= *(a1 + 396);
    *(v10 + 64) = *(a1 + 392) < *(a1 + 396);
  }
  else
  {
    v11 = 1;
    *(v10 + 64) = 0;
  }
  MovieClipHelper::setDisabledGrayedOut(v10, v11, 1u);
  v12 = *(a1 + 336);
  v13 = DisplayObject::getY(v12);
  v14 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v14 = *(Stage::sm_pInstance + 324);
  DisplayObject::setY(
    v12,
    v13
  + (((*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v14)) - 576.0) * 0.5));
  v15 = *(a1 + 112);
  *(a1 + 408) = v2;
  MovieClipByName = MovieClip::getMovieClipByName(v15, "rank_animated_events");
  MovieClip::setChildVisible(MovieClipByName, "select_event_mode_glow", 0);
  v17 = ___Znwm(0x10u);
  *v17 = 0;
  v17[1] = 0;
  *(a1 + 352) = v17;
  LogicRandom::LogicRandom(&v69);
  v18 = *(a1 + 352);
  v19 = *(v18 + 12);
  if ( v19 - 1 >= 1 )
  {
    v20 = v19 - 1;
    do
    {
      v21 = LogicRandom::rand(&v69, v19);
      v22 = *v18;
      v23 = 8LL * v21;
      v24 = 8 * v20--;
      v25 = *(*v18 + v24);
      --v19;
      *(v22 + v24) = *(*v18 + v23);
      *(v22 + v23) = v25;
    }
    while ( v20 > 0 );
    v18 = *(a1 + 352);
  }
  LogicDataTables::getAllDefaultRankedLocations(v18);
  v26 = ___Znwm(0x10u);
  v27 = *(a1 + 352);
  v28 = v26;
  v29 = *(v27 + 12);
  *v26 = 0;
  v26[1] = 0;
  *(v26 + 2) = v29;
  if ( v29 >> 61 )
    v30 = -1;
  else
    v30 = 8 * v29;
  *v28 = ___Znam(v30);
  *(a1 + 344) = v28;
  if ( *(v27 + 12) >= 1 )
  {
    v31 = 0;
    v32 = "sc/ui.sc";
    v33 = "game_mode_event_info";
    v34 = "event_shine_anim";
    v67 = MovieClipByName;
    while ( 1 )
    {
      v35 = *(*v27 + 8 * v31);
      v36 = ___Znwm(0x200u);
      MovieClip = ResourceManager::getMovieClip(v32, v33);
      LocationItem::LocationItem(v36, 0, v35, 0, 0, 0, 0, 0, 0, MovieClip);
      *(MovieClip::getMovieClipByName(*(v36 + 96), v34) + 8) = 0;
      v38 = *(a1 + 344);
      v39 = *(v38 + 12);
      if ( v39 != *(v38 + 8) )
        goto LABEL_42;
      v40 = v34;
      v41 = v33;
      v42 = v32;
      v43 = 2 * v39 ? 2 * v39 : 5;
      if ( v39 < v43 )
        break;
LABEL_41:
      v32 = v42;
      v33 = v41;
      v34 = v40;
      MovieClipByName = v67;
LABEL_42:
      v62 = *v38;
      ++v31;
      *(v38 + 12) = v39 + 1;
      v62[v39] = v36;
      String::format(v68, "scrolling_event_%i", v66);
      v63 = MovieClip::getMovieClipByName(MovieClipByName, v68);
      String::~String(v68);
      if ( v63 )
      {
        v64 = MovieClip::getMovieClipByName(v63, "scrolling_event_1");
        MovieClip::changeTimelineChild(v63, v64, v36);
        if ( v64 )
        {
          MovieClip::~MovieClip(v64);
          ___ZdlPv(v64);
        }
      }
      v27 = *(a1 + 352);
      if ( v31 >= *(v27 + 12) )
        goto LABEL_45;
    }
    if ( v43 >> 61 )
      v44 = -1;
    else
      v44 = 8LL * v43;
    v45 = ___Znam(v44);
    v46 = *v38;
    v47 = (v39 - 1);
    v48 = v45;
    if ( v39 < 1 )
    {
LABEL_38:
      if ( v46 )
      {
        ___ZdaPv(v46);
        v39 = *(v38 + 12);
      }
      *v38 = v48;
      *(v38 + 8) = v43;
      goto LABEL_41;
    }
    v49 = v47 + 1;
    if ( (v47 + 1) >= 4 )
    {
      v52 = v47;
      if ( v45 >= &v46[v52 + 1] || (v53 = v45 + v52 * 8 + 8 > v46, v50 = v39, v51 = v45, !v53) )
      {
        v54 = v49 & 0x1FFFFFFFCLL;
        v55 = (v45 + 16);
        v50 = v39 - (v49 & 0xFFFFFFFC);
        v56 = &v46[v54];
        v51 = (v45 + v54 * 8);
        v57 = (v46 + 2);
        v58 = v49 & 0x1FFFFFFFCLL;
        do
        {
          v59 = *(v57 - 1);
          v60 = *v57;
          v58 -= 4;
          v57 += 2;
          *(v55 - 1) = v59;
          *v55 = v60;
          v55 += 2;
        }
        while ( v58 );
        v46 = v56;
        if ( v49 == (v49 & 0x1FFFFFFFCLL) )
          goto LABEL_37;
      }
    }
    else
    {
      v50 = v39;
      v51 = v45;
    }
    do
    {
      v61 = *v46++;
      --v50;
      *v51++ = v61;
    }
    while ( v50 > 0 );
LABEL_37:
    v46 = *v38;
    goto LABEL_38;
  }
LABEL_45:
  WaitingPopupRanked::setSelectedLocation(a1, *(*v27 + 8LL * *(a1 + 420)), 0);
  v65 = StringTable::getString("TID_RANKED_LOOKING_FOR_EVENT");
  GUIContainer::setText(a1, "game_mode_header_txt", v65, 1);
  Application::setKeepScreenOn(1);
}
// 8C75A8: variable 'v66' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D63E18: using guessed type void (__fastcall *off_D63E18[2])(WaitingPopupRanked *__hidden this);
// D64078: using guessed type __int64 (__fastcall *off_D64078)(GUIContainer *__hidden this);
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000941150) ----------------------------------------------------
bool __fastcall WaitingPopupRanked::isFinished(__int64 a1)
{
  __int64 MovieClipByName; // x0

  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 112), "rank_animated_events");
  if ( !*(a1 + 428) )
    return 0;
  if ( *(MovieClip::getMovieClipByName(MovieClipByName, "selected_event_mode") + 69) == 2 )
    return 1;
  return *(a1 + 424) > *(a1 + 388);
}

//----- (000000000095B7C8) ----------------------------------------------------
// Alternative name is '_ZN18WaitingPopupRankedD1Ev'
double __fastcall WaitingPopupRanked::~WaitingPopupRanked(__int64 a1)
{
  void **v1; // x20
  void *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x21
  _QWORD *v7; // x8
  __int64 v8; // x0
  int *v9; // x20

  v1 = *(a1 + 352);
  *a1 = off_D63E18;
  *(a1 + 96) = &off_D64078;
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 400);
  *(a1 + 352) = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 360);
  *(a1 + 400) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 344);
  *(a1 + 360) = 0;
  if ( *(v5 + 12) >= 1 )
  {
    v6 = 0;
    do
    {
      v7 = *v5;
      v8 = *(*v5 + 8 * v6);
      if ( v8 )
      {
        (*(*v8 + 8LL))(v8);
        v7 = **(a1 + 344);
      }
      v7[v6] = 0;
      v5 = *(a1 + 344);
      ++v6;
    }
    while ( v6 < *(v5 + 12) );
  }
  if ( v5 )
  {
    if ( *v5 )
      ___ZdaPv(*v5);
    ___ZdlPv(v5);
  }
  v9 = *(a1 + 368);
  *(a1 + 344) = 0;
  if ( v9 )
  {
    ResourceReference::~ResourceReference(v9);
    ___ZdlPv(v9);
  }
  *(a1 + 368) = 0;
  Application::setKeepScreenOn(0);
  *(a1 + 412) = 0;
  *(a1 + 416) = 0;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  *(a1 + 376) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 388) = 0;
  *(a1 + 380) = 0;
  *(a1 + 401) = 0;
  *(a1 + 396) = 0;
  *(a1 + 420) = 0;
  *(a1 + 428) = 0;
  return PopupBase::~PopupBase(a1);
}
// D63E18: using guessed type void (__fastcall *off_D63E18[2])(WaitingPopupRanked *__hidden this);
// D64078: using guessed type __int64 (__fastcall *off_D64078)(GUIContainer *__hidden this);

//----- (000000000095D900) ----------------------------------------------------
__int64 WaitingPopupRanked::useModal()
{
  return 1;
}

//----- (00000000009D4B3C) ----------------------------------------------------
__int64 WaitingPopupRanked::getPopupType()
{
  return 115;
}
