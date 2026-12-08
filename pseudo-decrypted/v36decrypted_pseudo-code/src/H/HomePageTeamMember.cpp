//
// Group: HomePageTeamMember
// Total functions: 19
//

//----- (00000000001C026C) ----------------------------------------------------
void __fastcall HomePageTeamMember::update(__int64 a1, char a2, long double a3)
{
  float v4; // s8
  __int64 v6; // x0
  float v7; // s0
  float v8; // s0
  ItemIcon *v9; // x0
  ItemIcon *v10; // x0
  __int64 v11; // x0

  v4 = *&a3;
  if ( (a2 & 1) != 0 )
  {
    v6 = *(a1 + 208);
    if ( v6 )
      SceneRenderer::update(v6, a3);
  }
  v7 = *(a1 + 256);
  if ( v7 >= 0.0 )
  {
    v8 = v7 - v4;
    *(a1 + 256) = v8;
    if ( v8 < 0.0 )
      HomePageTeamMember::onHeroSelected(a1, a2 & 1);
  }
  if ( (a2 & 1) != 0 )
  {
    v9 = *(a1 + 264);
    if ( v9 )
      ItemIcon::update(v9, v4);
    v10 = *(a1 + 272);
    if ( v10 )
      ItemIcon::update(v10, v4);
    v11 = *(a1 + 280);
    if ( v11 )
      EmoteIcon::update(v11);
  }
  HomePageTeamMember::updateSpeechBubble(a1);
}
// 5F2634: using guessed type _QWORD ItemIcon::update(ItemIcon *__hidden this, float);

//----- (00000000001C272C) ----------------------------------------------------
__int64 __fastcall HomePageTeamMember::getSpeechBubbleClip(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 MovieClipByName; // x19
  _BYTE v6[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v7; // [xsp+18h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v6, "bubble");
  v2 = *(a1 + 200);
  if ( v2 && (v3 = *(v2 + 48)) != 0 && ((*(*v3 + 120LL))(v3) & 1) != 0 )
    MovieClipByName = MovieClip::getMovieClipByName(*(*(a1 + 200) + 48LL), v6);
  else
    MovieClipByName = 0;
  String::~String(v6);
  return MovieClipByName;
}

//----- (000000000022E6C0) ----------------------------------------------------
__int64 __fastcall HomePageTeamMember::onHeroReady(__int64 a1)
{
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 StartSound; // x1

  result = HomeMode::getInstance();
  if ( result )
  {
    Instance = HomeMode::getInstance();
    result = HomeMode::getHomeScreen(Instance);
    if ( result )
    {
      v4 = result;
      result = HomeScreen::isFriendlyGameRoomOpen(result);
      if ( (result & 1) == 0 )
      {
        result = HomeScreen::isFriendlyGameRoomDisplayable(v4);
        if ( (result & 1) != 0 )
        {
          result = HomeScreen::checkAndClearReturnFromTraining(v4);
          if ( (result & 1) == 0 )
          {
            v5 = SoundManager::sm_pInstance;
            StartSound = LogicCharacterData::getStartSound(*(a1 + 232), *(a1 + 240));
            return SoundManager::playSound(v5, StartSound, -1, -1, 1.0, 0.0, 1.0);
          }
        }
      }
    }
  }
  return result;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000235D48) ----------------------------------------------------
__int64 __fastcall HomePageTeamMember::shouldShowPlayerStatusText(__int64 a1)
{
  __int64 PlayerAvatar; // x0
  _DWORD *v4; // x20
  _DWORD *Id; // x0
  unsigned int v6; // w8

  if ( *(a1 + 1) )
    return 1;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v4 = *(a1 + 8);
  Id = LogicClientAvatar::getId(PlayerAvatar);
  if ( LogicLong::equals(v4, Id) )
    return 0;
  v6 = *(a1 + 44);
  if ( v6 > 0xF )
    return 0;
  else
    return (0xFFF3u >> v6) & 1;
}

//----- (000000000024151C) ----------------------------------------------------
void __fastcall HomePageTeamMember::refreshItem(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x22
  char *v7; // x1
  __int64 PlayerAvatar; // x0
  _DWORD *v10; // x22
  _DWORD *Id; // x0
  int v12; // w23
  __int64 MovieClipByName; // x24
  __int64 v14; // x22
  __int64 v15; // x8
  __int64 v16; // x1
  __int64 v17; // x8
  __int64 Instance; // x0
  __int64 PopoverById; // x0
  _BYTE v20[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v21; // [xsp+18h] [xbp-48h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 == 5 )
    v3 = 272;
  else
    v3 = 264;
  v4 = *(a1 + v3);
  if ( a3 == 5 )
    v7 = "item_ph";
  else
    v7 = "star_power_ph";
  String::String(v20, v7);
  if ( v4 )
  {
    if ( ItemIcon::getStarPower(v4) != a2 )
    {
LABEL_9:
      if ( v4 )
        (*(*v4 + 8LL))(v4);
      if ( a2 )
      {
        HomeMode::getInstance();
        PlayerAvatar = HomeMode::getPlayerAvatar();
        v10 = *(*(a1 + 216) + 8LL);
        Id = LogicClientAvatar::getId(PlayerAvatar);
        if ( LogicLong::equals(v10, Id) )
          v12 = 2;
        else
          v12 = 11;
        MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 336), v20);
        v14 = ___Znwm(0x30u);
        ItemIcon::ItemIcon(v14, v12, a2, MovieClipByName);
        Sprite::addChild(*(a1 + 336), *(v14 + 16));
        v15 = *(a1 + 184);
        if ( v15 )
          v16 = v15 + 96;
        else
          v16 = 0;
        CustomButton::setButtonListener(*(v14 + 16), v16);
        ItemIcon::displayChangeAnim(v14);
      }
      else
      {
        v14 = 0;
      }
      v17 = 264;
      if ( a3 == 5 )
        v17 = 272;
      *(a1 + v17) = v14;
      Instance = GUI::getInstance();
      PopoverById = GUI::getPopoverById(Instance, *(a1 + 248) + 1050);
      if ( PopoverById )
        Popover::fadeOut(PopoverById);
      goto LABEL_27;
    }
  }
  else if ( a2 )
  {
    goto LABEL_9;
  }
  if ( v4 )
    ItemIcon::refresh(v4);
LABEL_27:
  MovieClip::setChildVisible(*(a1 + 336), "upgrade_count_container", *(a1 + 264) == 0);
  String::~String(v20);
}

//----- (00000000002875C8) ----------------------------------------------------
__int64 __fastcall HomePageTeamMember::getItemIcon(__int64 a1, int a2)
{
  __int64 v2; // x8

  v2 = 272;
  if ( a2 == 4 )
    v2 = 264;
  return *(a1 + v2);
}

//----- (000000000035BD74) ----------------------------------------------------
// Alternative name is '_ZN18HomePageTeamMemberD1Ev'
double __fastcall HomePageTeamMember::~HomePageTeamMember(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  void *v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x20
  _BYTE v14[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v15; // [xsp+18h] [xbp-28h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 208);
  *a1 = off_D536A8;
  *(a1 + 96) = &off_D53830;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 264);
  *(a1 + 208) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 280);
  *(a1 + 264) = 0;
  if ( v4 )
  {
    EmoteIcon::~EmoteIcon(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 272);
  *(a1 + 280) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 224);
  *(a1 + 272) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 336);
  *(a1 + 224) = 0;
  if ( v7 )
    *(v7 + 8) = 0;
  v8 = *(a1 + 296);
  if ( v8 )
  {
    (*(*v8 + 56LL))(v8);
    v9 = *(a1 + 296);
    if ( v9 )
      (*(*v9 + 8LL))(v9);
    *(a1 + 296) = 0;
  }
  v10 = *(a1 + 200);
  if ( v10 )
  {
    v11 = *(v10 + 48);
    if ( v11 )
    {
      if ( ((*(*v11 + 120LL))(v11) & 1) != 0 )
      {
        v12 = *(*(a1 + 200) + 48LL);
        String::String(v14, str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8599);
        MovieClip::setText(v12, "player_name_txt", v14);
        String::~String(v14);
      }
    }
  }
  *(a1 + 256) = -1082130432;
  *(a1 + 252) = 0;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 288) = 0;
  *(a1 + 280) = 0;
  *(a1 + 300) = 0;
  *(a1 + 292) = 0;
  *(a1 + 305) = 0;
  *(a1 + 328) = 0;
  *(a1 + 336) = 0;
  *(a1 + 320) = 0;
  *(a1 + 344) = 0;
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D536A8: using guessed type void (__fastcall *off_D536A8[2])(HomePageTeamMember *__hidden this);
// D53830: using guessed type __int64 (__fastcall *off_D53830)(GUIContainer *__hidden this);

//----- (00000000003A8FAC) ----------------------------------------------------
// Alternative name is '_ZN18HomePageTeamMemberC1EP8HomePageP9MovieClipP15TeamMemberEntryi'
void __fastcall HomePageTeamMember::HomePageTeamMember(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 MovieClipByName; // x0
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x19
  _BYTE v22[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v23[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v24[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v25; // [xsp+38h] [xbp-38h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D536A8;
  *(a1 + 256) = -1082130432;
  *(a1 + 96) = &off_D53830;
  *(a1 + 252) = 0;
  *(a1 + 272) = 0;
  *(a1 + 280) = 0;
  *(a1 + 264) = 0;
  *(a1 + 288) = 0;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 300) = 0;
  *(a1 + 292) = 0;
  *(a1 + 305) = 0;
  *(a1 + 328) = 0;
  *(a1 + 336) = 0;
  *(a1 + 320) = 0;
  *(a1 + 344) = 0;
  *(a1 + 184) = a2;
  *(a1 + 192) = a3;
  *(a1 + 248) = a5;
  MovieClipByName = MovieClip::getMovieClipByName(a3, "area");
  *(a1 + 200) = MovieClipByName;
  Sprite::addChildAt(MovieClipByName, a1, 0);
  String::String(v23, "bubble");
  v11 = *(a1 + 200);
  if ( v11 && (v12 = *(v11 + 48)) != 0 && ((*(*v12 + 120LL))(v12) & 1) != 0 )
    v13 = MovieClip::getMovieClipByName(*(*(a1 + 200) + 48LL), v23);
  else
    v13 = 0;
  String::~String(v23);
  if ( v13 )
  {
    *(v13 + 8) = 0;
    MovieClip::gotoAndStopFrameIndex(v13, 0);
  }
  String::String(v24, "player_status");
  v14 = *(a1 + 200);
  if ( v14 && (v15 = *(v14 + 48)) != 0 && ((*(*v15 + 120LL))(v15) & 1) != 0 )
    v16 = MovieClip::getMovieClipByName(*(*(a1 + 200) + 48LL), v24);
  else
    v16 = 0;
  String::~String(v24);
  if ( v16 )
  {
    *(v16 + 8) = 0;
    *(MovieClip::getTextFieldByName(v16, "status_txt") + 78) = 1;
  }
  HomePageTeamMember::refresh(a1, a4);
  v17 = MovieClip::getMovieClipByName(*(a1 + 336), "star_power_ph");
  if ( v17 )
    *(v17 + 8) = 0;
  v18 = MovieClip::getMovieClipByName(*(a1 + 336), "item_ph");
  if ( v18 )
    *(v18 + 8) = 0;
  String::String(v22, "player_status");
  v19 = *(a1 + 200);
  if ( v19 && (v20 = *(v19 + 48)) != 0 && ((*(*v20 + 120LL))(v20) & 1) != 0 )
    v21 = MovieClip::getMovieClipByName(*(*(a1 + 200) + 48LL), v22);
  else
    v21 = 0;
  String::~String(v22);
  if ( v21 )
    *(v21 + 64) = 0;
}
// D536A8: using guessed type void (__fastcall *off_D536A8[2])(HomePageTeamMember *__hidden this);
// D53830: using guessed type __int64 (__fastcall *off_D53830)(GUIContainer *__hidden this);

//----- (000000000059D12C) ----------------------------------------------------
void __fastcall HomePageTeamMember::onHeroSelected(__int64 a1, char a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v9; // x21
  __int64 StartSound; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  int v15; // w1
  int v16; // w2

  *(a1 + 256) = -1082130432;
  if ( HomeMode::getInstance()
    && (v4 = HomeMode::getInstance(), (v5 = HomeMode::getHomeScreen(v4)) != 0)
    && (v6 = v5, (HomeScreen::isFriendlyGameRoomOpen(v5) & 1) == 0)
    && HomeScreen::isFriendlyGameRoomDisplayable(v6)
    && (HomeScreen::checkAndClearReturnFromTraining(v6) & 1) == 0
    && (a2 & 1) != 0 )
  {
    *(SoundManager::sm_pInstance + 208) = 0;
    Instance = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(Instance);
    if ( *(HomeScreen::getHomePage(HomeScreen) + 736) <= 0.0 )
    {
      v9 = SoundManager::sm_pInstance;
      StartSound = LogicCharacterData::getStartSound(*(a1 + 232), *(a1 + 240));
      SoundManager::playSound(v9, StartSound, -1, -1, 1.0, 0.0, 1.0);
      v11 = HomeMode::getInstance();
      v12 = HomeMode::getHomeScreen(v11);
      *(HomeScreen::getHomePage(v12) + 736) = 1069547520;
    }
    *(SoundManager::sm_pInstance + 208) = 1;
  }
  else
  {
    v13 = HomeMode::getInstance();
    v14 = HomeMode::getHomeScreen(v13);
    *(HomeScreen::getHomePage(v14) + 736) = 1069547520;
  }
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( (a2 & 1) != 0 )
  {
    v15 = 6;
    v16 = 7;
  }
  else
  {
    v15 = 7;
    v16 = -1;
  }
  SceneCharacter::changeAnimationTo(**(*(a1 + 208) + 160LL), v15, v16, -1.0);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000005DE7C4) ----------------------------------------------------
bool __fastcall HomePageTeamMember::isSpeechBubbleClickable(__int64 a1)
{
  return *(a1 + 292) != 0;
}

//----- (00000000005FF60C) ----------------------------------------------------
__int64 __fastcall HomePageTeamMember::getClipFromParentByName(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v4; // x0

  v2 = *(a1 + 200);
  if ( v2 && (v4 = *(v2 + 48)) != 0 && ((*(*v4 + 120LL))(v4) & 1) != 0 )
    return MovieClip::getMovieClipByName(*(*(a1 + 200) + 48LL), a2);
  else
    return 0;
}

//----- (000000000062C2E4) ----------------------------------------------------
void __fastcall HomePageTeamMember::updateSpeechBubble(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 MovieClipByName; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v5, "bubble");
  v2 = *(a1 + 200);
  if ( v2 && (v3 = *(v2 + 48)) != 0 && ((*(*v3 + 120LL))(v3) & 1) != 0 )
    MovieClipByName = MovieClip::getMovieClipByName(*(*(a1 + 200) + 48LL), v5);
  else
    MovieClipByName = 0;
  String::~String(v5);
  if ( MovieClipByName )
  {
    if ( *(a1 + 312) && *(MovieClipByName + 69) >= 2u )
    {
      *(MovieClipByName + 8) = 0;
      *(a1 + 312) = 0;
    }
    if ( (OnlineTeamupPopup::isTeamChatMuteOn() & 1) == 0 )
    {
      *(*(a1 + 328) + 8LL) = 0;
      *(*(a1 + 320) + 8LL) = 0;
    }
  }
}

//----- (000000000069401C) ----------------------------------------------------
void __fastcall HomePageTeamMember::refreshSpeechBubbleInternal(__int64 a1, char a2)
{
  int v4; // w24
  __int64 v5; // x25
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 MovieClipByName; // x22
  __int64 v9; // x19
  __int64 PlayerAvatar; // x0
  _DWORD *v11; // x23
  _DWORD *Id; // x0
  void *String; // x23
  __int64 TextFieldByName; // x0
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v18; // x28
  __int64 v19; // x22
  __int64 v20; // x26
  __int64 ChildByName; // x0
  __int64 v22; // x23
  __int64 v23; // x23
  MovieClipHelper *TextFieldRecursive; // x23
  __int64 Instance; // x0
  __int64 v26; // x0
  __int64 v27; // x23
  _DWORD **LastStreamEntryOfTypeFromPlayer; // x0
  __int64 v29; // x26
  _DWORD *v30; // x1
  int v31; // w19
  int ItemIndexById; // w24
  bool v33; // cc
  __int64 v34; // x23
  unsigned int MessageType; // w0
  unsigned int v36; // w22
  __int64 v37; // x8
  __int64 v38; // x19
  unsigned int v39; // w24
  int v40; // w24
  __int64 v41; // x19
  unsigned int v42; // w8
  __int64 v43; // x25
  _DWORD *v44; // x0
  _BOOL4 v45; // w26
  void *BubbleOverrideTID; // x0
  void *TID; // x0
  void *v48; // x0
  _BYTE *v49; // x0
  _BOOL4 v50; // w21
  char v51; // w22
  int FrameIndex; // w0
  _BOOL4 v53; // w8
  int TotalFrames; // w0
  unsigned int v55; // w8
  __int64 v56; // x0
  void *v57; // x22
  __int64 v58; // x24
  __int64 v59; // x23
  DisplayObject *v60; // x23
  __int64 EmoteClip; // x0
  __int64 v62; // x19
  __int64 Character; // x0
  int v64; // w1
  __int64 v65; // x0
  char v66; // w2
  void *v67; // x0
  char v68; // w8
  __int64 v69; // x0
  __int64 DataById; // x0
  __int64 *v71; // x28
  __int64 v72; // x27
  _DWORD *v73; // x24
  _BOOL4 v74; // w19
  __int64 v75; // x23
  __int64 Member; // x0
  int v77; // w23
  int v78; // w26
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  int GameModeVariation; // w24
  void *FileName; // x24
  void *ExportName; // x0
  __int64 v84; // x0
  _QWORD *v85; // x0
  bool v86; // w8
  char *v87; // x1
  void *v88; // x19
  _DWORD *v89; // x0
  __int64 v90; // x19
  __int64 v91; // x0
  _DWORD *OwnDisplayData; // x23
  void *v93; // x0
  _BYTE *v94; // x0
  __int64 v95; // x0
  __int64 v96; // x0
  _QWORD *v97; // x8
  __int64 v98; // x23
  _QWORD *v99; // x24
  char *IconExportName; // x0
  __int64 v101; // x24
  __int64 v102; // x0
  __int64 v103; // x0
  __int64 ChallengeByType; // x23
  void *CurrentLanguageCode; // x0
  __int64 LogoAsset; // x0
  __int64 MovieClip; // x23
  int v108; // w0
  void *GameModeIconName; // x0
  int v110; // [xsp+0h] [xbp-200h]
  _BOOL4 v111; // [xsp+0h] [xbp-200h]
  int v112; // [xsp+4h] [xbp-1FCh]
  _BYTE *v113; // [xsp+8h] [xbp-1F8h]
  __int64 v114; // [xsp+10h] [xbp-1F0h]
  char v115; // [xsp+1Ch] [xbp-1E4h]
  _BYTE *v116; // [xsp+28h] [xbp-1D8h]
  __int64 v117; // [xsp+30h] [xbp-1D0h]
  __int64 v118; // [xsp+38h] [xbp-1C8h]
  __int64 v119; // [xsp+40h] [xbp-1C0h]
  MovieClipHelper *v120; // [xsp+48h] [xbp-1B8h]
  _QWORD v121[2]; // [xsp+50h] [xbp-1B0h] BYREF
  _QWORD v122[2]; // [xsp+60h] [xbp-1A0h] BYREF
  _QWORD v123[2]; // [xsp+70h] [xbp-190h] BYREF
  _BYTE v124[16]; // [xsp+80h] [xbp-180h] BYREF
  _BYTE v125[16]; // [xsp+90h] [xbp-170h] BYREF
  _QWORD v126[2]; // [xsp+A0h] [xbp-160h] BYREF
  _QWORD v127[2]; // [xsp+B0h] [xbp-150h] BYREF
  _BYTE v128[16]; // [xsp+C0h] [xbp-140h] BYREF
  _BYTE v129[16]; // [xsp+D0h] [xbp-130h] BYREF
  _BYTE v130[16]; // [xsp+E0h] [xbp-120h] BYREF
  _BYTE v131[16]; // [xsp+F0h] [xbp-110h] BYREF
  _BYTE v132[16]; // [xsp+100h] [xbp-100h] BYREF
  _BYTE v133[16]; // [xsp+110h] [xbp-F0h] BYREF
  _DWORD v134[4]; // [xsp+120h] [xbp-E0h] BYREF
  _BYTE v135[16]; // [xsp+130h] [xbp-D0h] BYREF
  _BYTE v136[16]; // [xsp+140h] [xbp-C0h] BYREF
  _BYTE v137[16]; // [xsp+150h] [xbp-B0h] BYREF
  _BYTE v138[16]; // [xsp+160h] [xbp-A0h] BYREF
  _QWORD v139[2]; // [xsp+170h] [xbp-90h] BYREF
  _BYTE v140[16]; // [xsp+180h] [xbp-80h] BYREF
  _BYTE v141[16]; // [xsp+190h] [xbp-70h] BYREF
  __int64 v142; // [xsp+1A0h] [xbp-60h]

  v142 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 292);
  v5 = *(a1 + 296);
  *(a1 + 296) = 0;
  String::String(v140, "player_status");
  v6 = *(a1 + 200);
  if ( v6 && (v7 = *(v6 + 48)) != 0 && ((*(*v7 + 120LL))(v7) & 1) != 0 )
    MovieClipByName = MovieClip::getMovieClipByName(*(*(a1 + 200) + 48LL), v140);
  else
    MovieClipByName = 0;
  String::~String(v140);
  if ( MovieClipByName )
  {
    v9 = *(a1 + 216);
    if ( *(v9 + 1)
      || (HomeMode::getInstance(),
          PlayerAvatar = HomeMode::getPlayerAvatar(),
          v11 = *(v9 + 8),
          Id = LogicClientAvatar::getId(PlayerAvatar),
          !LogicLong::equals(v11, Id))
      && ((v42 = *(v9 + 44), v42 - 4 < 0xC) || v42 < 2) )
    {
      *(MovieClipByName + 8) = 1;
      if ( *(*(a1 + 216) + 1LL) )
        String::String(v139, "TID_TEAM_MEMBER_STATUS_NEW_READY");
      else
        String::format(v139, "TID_TEAM_MEMBER_STATUS_NEW_%i", v110);
      String = StringTable::getString(v139);
      String::~String(v139);
      TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "status_txt");
      MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 1, 1);
    }
    else
    {
      *(MovieClipByName + 8) = 0;
    }
  }
  String::String(v141, "bubble");
  v15 = *(a1 + 200);
  if ( v15 && (v16 = *(v15 + 48)) != 0 && ((*(*v16 + 120LL))(v16) & 1) != 0 )
    v17 = MovieClip::getMovieClipByName(*(*(a1 + 200) + 48LL), v141);
  else
    v17 = 0;
  String::~String(v141);
  if ( v17 )
  {
    v18 = MovieClip::getMovieClipByName(v17, "status_panel");
    v19 = MovieClip::getMovieClipByName(v18, "swap_brawler");
    v20 = MovieClip::getMovieClipByName(v18, "gamemode_icon");
    ChildByName = MovieClip::getChildByName(v18, "emoji");
    v22 = *(a1 + 184);
    v116 = ChildByName;
    String::String(v138, "button_unmute_yes");
    *(a1 + 320) = HomePage::getButtonByNameAndParent(v22, v138, v18);
    String::~String(v138);
    v23 = *(a1 + 184);
    String::String(v137, "button_unmute_no");
    *(a1 + 328) = HomePage::getButtonByNameAndParent(v23, v137, v18);
    String::~String(v137);
    String::String(v136, "status_txt");
    TextFieldRecursive = MovieClipHelper::getTextFieldRecursive(v18, v136);
    String::~String(v136);
    String::String(v135, "unmute_txt");
    v120 = MovieClipHelper::getTextFieldRecursive(v18, v135);
    String::~String(v135);
    if ( !TextFieldRecursive )
    {
      v41 = v120;
      v40 = 0;
      goto LABEL_69;
    }
    v117 = v5;
    v119 = TextFieldRecursive;
    *(TextFieldRecursive + 78) = 1;
    Instance = GUI::getInstance();
    GUI::isFullScreenPopupOpen(Instance, 1);
    v118 = v17;
    v115 = a2;
    v113 = v20;
    v114 = v19;
    if ( TeamStream::getInstance() )
    {
      v26 = TeamStream::getInstance();
      v27 = *(v26 + 120);
      if ( !v27 )
      {
        v40 = 0;
        goto LABEL_56;
      }
      LastStreamEntryOfTypeFromPlayer = StreamItemList::getLastStreamEntryOfTypeFromPlayer(
                                          *(v26 + 120),
                                          8,
                                          *(*(a1 + 216) + 8LL));
      if ( LastStreamEntryOfTypeFromPlayer )
      {
        v29 = LastStreamEntryOfTypeFromPlayer;
        v30 = *(TeamStream::getInstance() + 136);
        if ( !v30
          || (v31 = v4,
              ItemIndexById = StreamItemList::getItemIndexById(v27, v30),
              v33 = StreamItemList::getItemIndexById(v27, *(v29 + 8)) <= ItemIndexById,
              v4 = v31,
              !v33) )
        {
          if ( (*(*v29 + 32LL))(v29) == 8 )
          {
            v34 = *(v29 + 48);
            v112 = v4;
            MessageType = LogicMessageData::getMessageType(v34);
            v36 = *(v29 + 76);
            v37 = *(a1 + 304);
            v38 = v5;
            v39 = MessageType;
            if ( v5 && v37 == v29 )
            {
              v111 = 0;
              *(a1 + 296) = v5;
              v38 = 0;
            }
            else
            {
              v111 = v37 != v29;
              *(a1 + 304) = v29;
              *(a1 + 296) = QuickChatStreamEntry::clone(v29);
            }
            HomeMode::getInstance();
            v43 = HomeMode::getPlayerAvatar();
            v44 = LogicClientAvatar::getId(v43);
            v45 = !LogicLong::equals(v44, *(*(a1 + 216) + 8LL));
            v117 = v38;
            if ( v39 == 7 && v45 )
            {
              OnlineTeamupPopup::isTeamChatMuteOn();
            }
            else if ( v39 <= 6 && ((1 << v39) & 0x61) != 0 )
            {
              goto LABEL_49;
            }
            if ( v39 != 7 || v45 )
            {
              if ( v39 != 7 )
              {
                v55 = v39 - 1;
                v40 = 0;
                v50 = v111;
                switch ( v55 )
                {
                  case 0u:
                    DataById = LogicDataTables::getDataById(v36, 16);
                    if ( !DataById )
                    {
                      String::format(v123, "MESSAGE_TYPE_CHOOSE_BRAWLER with unknown brawler id %d", v111);
                      Debugger::warning();
                      v85 = v123;
                      goto LABEL_118;
                    }
                    v71 = TeamManager::sm_pInstance;
                    v72 = DataById;
                    v73 = *(*(a1 + 296) + 56LL);
                    if ( !TeamManager::sm_pInstance )
                    {
                      v71 = ___Znwm(0xB8u);
                      TeamManager::TeamManager(v71);
                      TeamManager::sm_pInstance = v71;
                    }
                    v74 = 0;
                    v75 = 0;
                    if ( !v73 || !*v71 )
                      goto LABEL_120;
                    Member = TeamEntry::getMember(*v71, v73);
                    v75 = Member;
                    if ( Member == 0 || v45 )
                    {
                      v74 = 0;
LABEL_121:
                      v89 = LogicClientAvatar::getId(v43);
                      LOBYTE(v73) = LogicLong::equals(v89, v73);
                      goto LABEL_122;
                    }
                    v74 = !LogicData::equals(v72, *(Member + 16));
LABEL_120:
                    if ( v73 )
                      goto LABEL_121;
LABEL_122:
                    if ( ((v74 | BrawlerSuggestionPopup::isSuggestionValidToMe(*(a1 + 296))) & 1) == 0 )
                      goto LABEL_129;
                    String::String(v132, "player_name");
                    v90 = DecoratedTextField::getOrReplace(v114, v132);
                    String::~String(v132);
                    if ( !v75 || !*(v75 + 72) )
                    {
                      BrawlerSuggestionStreamItem::formatSuggestionTargetPlayerName(*(a1 + 296), v129);
                      DecoratedTextField::setPlainText(v90, v129);
                      v94 = v129;
LABEL_131:
                      String::~String(v94);
                      goto LABEL_132;
                    }
                    String::String(v131, "player_name");
                    DecoratedTextField::setupPlayerNameTextYou(v114, v131, *(v75 + 72), v73 & 1, 0);
                    String::~String(v131);
                    if ( (v73 & 1) != 0 )
                    {
                      v91 = HomeMode::getInstance();
                      OwnDisplayData = HomeMode::createOwnDisplayData(v91);
                      v93 = StringTable::getString("TID_STREAM_SENDER_YOU");
                      String::String(v130, v93);
                      DecoratedTextField::setPlayerName(v90, OwnDisplayData, v130, 0xFFFFFFFF);
                      if ( OwnDisplayData )
                      {
                        PlayerDisplayData::destruct(OwnDisplayData);
                        String::~String(OwnDisplayData);
                        ___ZdlPv(OwnDisplayData);
                      }
                      v94 = v130;
                      goto LABEL_131;
                    }
                    DecoratedTextField::setPlayerName(v90, *(v75 + 72), 0, 0xFFFFFFFF);
LABEL_132:
                    v95 = MovieClip::getMovieClipByName(v114, "suggested_brawler");
                    v96 = MovieClip::getMovieClipByName(v95, "image_ph");
                    v97 = *(a1 + 224);
                    v98 = v96;
                    if ( v97 )
                      (*(*v97 + 8LL))(v97, *(a1 + 224));
                    *(a1 + 224) = 0;
                    v99 = ___Znwm(0x80u);
                    DataIcon::DataIcon(v99, 0);
                    *(a1 + 224) = v99;
                    String::String(v128, "sc/ui.sc");
                    IconExportName = LogicData::getIconExportName(v72);
                    String::substring(IconExportName, 10, v125);
                    operator+("hero_icon_", v125, v126);
                    operator+(v126, "_small", v127);
                    DataIcon::setIconClip(v99, v128, v127);
                    String::~String(v127);
                    String::~String(v126);
                    String::~String(v125);
                    String::~String(v128);
                    v101 = *(a1 + 224);
                    String::String(v124, "image_ph");
                    DataIcon::replaceInstanceWithIcon(v101, v98, v124, 3, 1);
                    String::~String(v124);
                    *(MovieClip::getMovieClipByName(v98, "image_ph") + 8) = 0;
                    v40 = 2;
                    goto LABEL_55;
                  case 1u:
                    v77 = *(*(a1 + 296) + 72LL);
                    v78 = v77 | 1;
                    if ( (v77 | 1) == 0xD )
                    {
                      ConfData = HomeMode::getConfData();
                      if ( ConfData )
                      {
                        ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, v77);
                        if ( ActiveEventForSlot )
                        {
                          GameModeVariation = EventData::getGameModeVariation(ActiveEventForSlot);
                          if ( (GameModeVariation & 0x80000000) == 0 )
                            goto LABEL_111;
LABEL_109:
                          if ( v78 == 15 )
                            goto LABEL_111;
                          String::format(
                            v122,
                            "MESSAGE_TYPE_CHOOSE_MODE with unknown game mode variation from a combination of slot %d and location id %d",
                            v111,
                            v113);
                          Debugger::warning();
                          v85 = v122;
LABEL_118:
                          String::~String(v85);
LABEL_129:
                          v40 = 0;
                          goto LABEL_55;
                        }
                      }
                    }
                    else
                    {
                      v84 = LogicDataTables::getDataById(v36, 15);
                      if ( v84 )
                      {
                        GameModeVariation = LogicLocationData::getGameModeVariation(v84);
                        if ( (GameModeVariation & 0x80000000) == 0 )
                        {
LABEL_111:
                          if ( !EventSuggestionPopup::isSuggestionValid(*(a1 + 296)) )
                            goto LABEL_129;
                          String::String(v121);
                          v86 = !EventSuggestionStreamItem::isFriendlyLocationSuggestion(*(a1 + 296));
                          if ( v77 == 9 && v86 )
                          {
                            v87 = "icon_pro_league";
                          }
                          else
                          {
                            if ( (v77 - 20) <= 4 && v86 )
                            {
                              HomeMode::getInstance();
                              v102 = HomeMode::getConfData();
                              v103 = LogicConfData::getActiveEventForSlot(v102, v77);
                              if ( v103 )
                                LODWORD(v103) = *(v103 + 92);
                              ChallengeByType = LogicDataTables::getChallengeByType(v103);
                              CurrentLanguageCode = StringTable::getCurrentLanguageCode();
                              LogoAsset = LogicChallengeData::getLogoAsset(ChallengeByType, CurrentLanguageCode);
                              String::operator=(v121, LogoAsset);
                              v88 = v113;
                              v50 = v111;
                              goto LABEL_139;
                            }
                            if ( v78 != 15 )
                            {
                              if ( GameModeVariation == 6 )
                                v108 = 9;
                              else
                                v108 = GameModeVariation;
                              GameModeIconName = EventListEntry::getGameModeIconName(v108);
                              String::operator=(v121, GameModeIconName);
                              goto LABEL_116;
                            }
                            v87 = "event_icon_ranked";
                          }
                          String::operator=(v121, v87);
LABEL_116:
                          v88 = v113;
LABEL_139:
                          MovieClip = ResourceManager::getMovieClip("sc/ui.sc", v121);
                          MovieClip::changeTimelineChild(v18, v88, MovieClip);
                          if ( v88 )
                          {
                            MovieClip::~MovieClip(v88);
                            ___ZdlPv(v88);
                          }
                          String::~String(v121);
                          v40 = 3;
                          v113 = MovieClip;
                          goto LABEL_55;
                        }
                        goto LABEL_109;
                      }
                    }
                    GameModeVariation = -1;
                    goto LABEL_109;
                  case 2u:
                  case 7u:
                    v56 = LogicDataTables::getDataById(v36, 52);
                    v57 = *(a1 + 280);
                    if ( v56 )
                    {
                      v58 = v56;
                      v59 = ___Znwm(0x38u);
                      EmoteIcon::EmoteIcon(v59, v58);
                      *(a1 + 280) = v59;
                      v60 = ___Znwm(0x60u);
                      Sprite::Sprite(v60, 1);
                      EmoteClip = EmoteIcon::getEmoteClip(*(a1 + 280));
                      Sprite::addChild(v60, EmoteClip);
                      v62 = *(a1 + 232);
                      Character = LogicEmoteData::getCharacter(v58);
                      if ( v112 == 4 && !v111 )
                      {
                        v64 = 2;
                        v65 = *(a1 + 280);
                        v66 = 0;
                      }
                      else
                      {
                        v66 = v62 == Character;
                        v64 = 1;
                        v65 = *(a1 + 280);
                      }
                      EmoteIcon::playAnim(v65, v64, v66, 0.0);
                    }
                    else
                    {
                      *(a1 + 280) = 0;
                      FileName = LogicMessageData::getFileName(v34);
                      ExportName = LogicMessageData::getExportName(v34);
                      v60 = StringTable::getMovieClip(FileName, ExportName);
                    }
                    MovieClip::changeTimelineChild(v18, v116, v60);
                    if ( v57 )
                    {
                      EmoteIcon::~EmoteIcon(v57);
                      ___ZdlPv(v57);
                    }
                    else if ( v116 )
                    {
                      (*(*v116 + 8LL))(v116);
                    }
                    v40 = 4;
                    v116 = v60;
                    goto LABEL_55;
                  case 3u:
                  case 4u:
                  case 5u:
                  case 6u:
                    goto LABEL_55;
                  default:
                    goto LABEL_54;
                }
              }
              if ( *LogicMessageData::getBubbleOverrideTID(v34) )
                BubbleOverrideTID = LogicMessageData::getBubbleOverrideTID(v34);
              else
                BubbleOverrideTID = LogicData::getTID(v34);
              v67 = StringTable::getString(BubbleOverrideTID);
              String::String(v133, v67);
              v68 = (v112 == 5) | OnlineTeamupPopup::isTeamChatMuteOn();
              if ( (v68 & 1) != 0 )
                v40 = 5;
              else
                v40 = 1;
              if ( (v68 & 1) != 0 )
                v69 = v120;
              else
                v69 = v119;
              TextField::setText(v69, v133);
              v49 = v133;
LABEL_53:
              String::~String(v49);
LABEL_54:
              v50 = v111;
LABEL_55:
              LODWORD(v27) = v50 || v40 != v112;
              goto LABEL_56;
            }
LABEL_49:
            if ( *LogicMessageData::getBubbleOverrideTID(v34) )
              TID = LogicMessageData::getBubbleOverrideTID(v34);
            else
              TID = LogicData::getTID(v34);
            v48 = StringTable::getString(TID);
            String::String(v134, v48);
            TextField::setText(v119, v134);
            v49 = v134;
            v40 = v134[0] != 0;
            goto LABEL_53;
          }
        }
      }
    }
    LODWORD(v27) = 0;
    v40 = 0;
LABEL_56:
    if ( v40 == 5 )
      v51 = OnlineTeamupPopup::isTeamChatMuteOn() & 1;
    else
      v51 = 0;
    if ( v27 && v40 )
    {
      FrameIndex = MovieClip::getFrameIndex(v118, "visible");
      MovieClip::gotoAndPlayFrameIndex(v118, 0, FrameIndex);
    }
    v53 = *(v118 + 8) != 0 && v40 == 0;
    *(a1 + 312) = v53;
    if ( v53 )
    {
      TotalFrames = MovieClip::getTotalFrames(v118);
      MovieClip::playToFrameIndexAnyDirection(v118, TotalFrames - 1);
      v5 = v117;
      v41 = v120;
    }
    else
    {
      *(v118 + 8) = v40 != 0;
      *(v119 + 8) = v40 == 1;
      *(v120 + 8) = v40 == 5;
      v41 = v120;
      if ( v27 )
      {
        *(*(a1 + 320) + 8LL) = v51;
        *(*(a1 + 328) + 8LL) = v51;
      }
      v5 = v117;
      *(v114 + 8) = v40 == 2;
      v113[8] = v40 == 3;
      v116[8] = v40 == 4;
    }
    TextFieldRecursive = v119;
    if ( (v115 & 1) != 0 )
      HomePageTeamMember::onHeroReady(a1);
LABEL_69:
    MovieClipHelper::scaleMultilineTextForLongestWord(TextFieldRecursive, 1);
    MovieClipHelper::scaleMultilineTextForLongestWord(v41, 1);
    *(a1 + 292) = v40;
    if ( !v5 )
      return;
    goto LABEL_70;
  }
  *(a1 + 292) = 0;
  if ( !v5 )
    return;
LABEL_70:
  (*(*v5 + 56LL))(v5);
  (*(*v5 + 8LL))(v5);
}
// 694800: conditional instruction was optimized away because x24.8!=0
// 694120: variable 'v110' is possibly undefined
// 6944DC: variable 'v112' is possibly undefined
// 6945E8: variable 'v113' is possibly undefined
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000073C030) ----------------------------------------------------
void __fastcall HomePageTeamMember::onSpeechBubblePressed(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 *v4; // x20
  __int64 Instance; // x20
  _QWORD *v6; // x0
  __int64 v7; // x1
  __int64 v8; // x19
  _QWORD *v9; // x0
  __int64 v10; // x8
  __int64 PlayerAvatar; // x0
  __int64 Id; // x0
  __int64 *v13; // x21
  _DWORD *v14; // x20
  _DWORD *v15; // x19
  __int64 v16; // x21
  __int64 v17; // x8
  __int64 v18; // x24
  __int64 v19; // x22
  __int64 v20; // x23
  __int64 v21; // x25
  bool v22; // w0
  __int64 *v23; // x19
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 HomeScreen; // x0
  __int64 HomePage; // x0
  int v28; // w21
  __int64 v29; // x20
  void *String; // x1
  int32x2_t v31; // d1
  SuggestBrawlerPopup *v32; // x21
  LogicLong *v33; // x0
  __int64 v34; // x0

  v2 = *(a1 + 296);
  if ( !v2 )
  {
    Debugger::warning();
    return;
  }
  v3 = *(a1 + 292);
  if ( v3 == 2 )
  {
    if ( (BrawlerSuggestionPopup::isSuggestionValidToMe(v2) & 1) != 0 )
    {
      Instance = GUI::getInstance();
      v9 = ___Znwm(0x180u);
      v10 = *(a1 + 296);
      v8 = v9;
      BrawlerSuggestionPopup::BrawlerSuggestionPopup(v9, *(v10 + 76));
      goto LABEL_12;
    }
  }
  else if ( v3 == 3 )
  {
    if ( EventSuggestionPopup::isSuggestionValid(v2) )
    {
      v4 = TeamManager::sm_pInstance;
      if ( !TeamManager::sm_pInstance )
      {
        v4 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v4);
        TeamManager::sm_pInstance = v4;
      }
      if ( (TeamManager::isPlayerCreator(v4) & 1) != 0 )
      {
        Instance = GUI::getInstance();
        v6 = ___Znwm(0x190u);
        v7 = *(a1 + 296);
        v8 = v6;
        EventSuggestionPopup::EventSuggestionPopup(v6, v7);
LABEL_12:
        GUI::showPopup(Instance, v8, 1, 0, 1);
      }
    }
  }
  else if ( LogicMessageData::getMessageType(*(v2 + 48)) == 5 )
  {
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    Id = LogicClientAvatar::getId(PlayerAvatar);
    v13 = TeamManager::sm_pInstance;
    v14 = Id;
    v15 = *(*(a1 + 296) + 56LL);
    if ( !TeamManager::sm_pInstance )
    {
      v13 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v13);
      TeamManager::sm_pInstance = v13;
    }
    v16 = *v13;
    if ( v16 )
    {
      v17 = *(v16 + 48);
      if ( *(v17 + 12) >= 1 )
      {
        v18 = 0;
        v19 = 0;
        v20 = 0;
        do
        {
          v21 = *(*v17 + 8 * v18);
          if ( v21 )
          {
            if ( LogicLong::equals(*(v21 + 8), v14) )
              v19 = v21;
            v22 = LogicLong::equals(*(v21 + 8), v15);
            v17 = *(v16 + 48);
            if ( v22 )
              v20 = v21;
          }
          ++v18;
        }
        while ( v18 < *(v17 + 12) );
        if ( v20 != v19 && v20 && v19 )
        {
          v28 = *(v19 + 1);
          v29 = GUI::getInstance();
          if ( v28 )
          {
            String = StringTable::getString("TID_TEAM_FEATURE_BLOCKED_WHILE_READY");
            GUI::showCenteredFloaterText(v29, String, -1, 0.0, v31);
          }
          else
          {
            v32 = ___Znwm(0x198u);
            v33 = LogicLong::clone(v15);
            SuggestBrawlerPopup::SuggestBrawlerPopup(v32, v33);
            GUI::showPopup(v29, v32, 0, 0, 0);
            v34 = HomeMode::getInstance();
            HomeMode::closeCustomPopovers(v34, 0);
          }
        }
      }
    }
  }
  else if ( LogicMessageData::getMessageType(*(*(a1 + 296) + 48LL)) == 6 )
  {
    v23 = TeamManager::sm_pInstance;
    if ( !TeamManager::sm_pInstance )
    {
      v23 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v23);
      TeamManager::sm_pInstance = v23;
    }
    if ( (TeamManager::isPlayerCreator(v23) & 1) == 0 )
    {
      if ( HomeMode::getInstance() )
      {
        v24 = HomeMode::getInstance();
        if ( HomeMode::getHomeScreen(v24) )
        {
          v25 = HomeMode::getInstance();
          HomeScreen = HomeMode::getHomeScreen(v25);
          HomePage = HomeScreen::getHomePage(HomeScreen);
          HomePage::handleModeButtonPress(HomePage);
        }
      }
    }
  }
}
// 73C2B8: variable 'v31' is possibly undefined
// 9440D0: using guessed type SuggestBrawlerPopup *SuggestBrawlerPopup::SuggestBrawlerPopup(SuggestBrawlerPopup *__hidden this, LogicLong *);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000086FA20) ----------------------------------------------------
bool __fastcall HomePageTeamMember::handlesChatButton(__int64 a1, __int64 a2)
{
  return *(a1 + 328) == a2 || *(a1 + 320) == a2;
}

//----- (000000000087E628) ----------------------------------------------------
__int64 __fastcall HomePageTeamMember::getPlayerStatusClip(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 MovieClipByName; // x19
  _BYTE v6[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v7; // [xsp+18h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v6, "player_status");
  v2 = *(a1 + 200);
  if ( v2 && (v3 = *(v2 + 48)) != 0 && ((*(*v3 + 120LL))(v3) & 1) != 0 )
    MovieClipByName = MovieClip::getMovieClipByName(*(*(a1 + 200) + 48LL), v6);
  else
    MovieClipByName = 0;
  String::~String(v6);
  return MovieClipByName;
}

//----- (00000000008D2814) ----------------------------------------------------
__int64 HomePageTeamMember::shouldPlaySound()
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v2; // x19
  char v3; // w8

  if ( HomeMode::getInstance()
    && (Instance = HomeMode::getInstance(), (HomeScreen = HomeMode::getHomeScreen(Instance)) != 0)
    && (v2 = HomeScreen, (HomeScreen::isFriendlyGameRoomOpen(HomeScreen) & 1) == 0)
    && HomeScreen::isFriendlyGameRoomDisplayable(v2) )
  {
    v3 = HomeScreen::checkAndClearReturnFromTraining(v2) ^ 1;
  }
  else
  {
    v3 = 0;
  }
  return v3 & 1;
}

//----- (00000000008D78DC) ----------------------------------------------------
__int64 __fastcall HomePageTeamMember::refresh(__int64 a1, __int64 a2)
{
  int v4; // w8
  int v5; // w9
  bool v6; // w26
  bool v7; // w28
  __int64 PlayerAvatar; // x0
  _DWORD *v9; // x21
  _DWORD *Id; // x0
  bool v11; // w27
  int GlobalID; // w24
  __int64 v13; // x0
  int v14; // w21
  __int64 v15; // x0
  int v16; // w22
  __int64 v17; // x8
  int v18; // w0
  __int64 v19; // x10
  __int64 v20; // x8
  __int64 v21; // x8
  __int64 v22; // x9
  int v24; // w21
  __int64 v25; // x8
  int v26; // w22
  char v27; // w26
  __int64 v28; // x0
  __int64 v29; // x28
  __int64 v30; // x28
  __int64 PlayerScoreContainer; // x0
  __int64 MovieClipByName; // x0
  __int64 v33; // x8
  int v34; // w2
  __int64 v35; // x0
  __int64 v36; // x26
  __int64 v37; // x28
  __int64 v38; // x8
  __int64 v39; // x26
  __int64 TextFieldByName; // x28
  __int64 *v41; // x26
  __int64 *v42; // x26
  __int64 v43; // x8
  __int64 v44; // x8
  int v45; // w28
  int v46; // w26
  __int64 v47; // x0
  __int64 v48; // x8
  char v49; // w26
  __int64 v50; // x28
  __int64 Instance; // x0
  __int64 v52; // x27
  void *String; // x26
  _BYTE *v54; // x0
  void *v55; // x0
  __int64 v56; // x27
  char v57; // w2
  int v58; // s9
  __int64 IconSWF; // x0
  __int64 v60; // x0
  __int64 DefaultSkin; // x21
  __int64 v63; // x20
  long double Width; // q8
  long double v65; // q0
  __int64 HeroSprite; // x0
  int v67; // [xsp+0h] [xbp-100h]
  int v68; // [xsp+0h] [xbp-100h]
  char v69; // [xsp+10h] [xbp-F0h]
  __int64 v70; // [xsp+18h] [xbp-E8h]
  int v71; // [xsp+24h] [xbp-DCh]
  int v72; // [xsp+28h] [xbp-D8h]
  int v73; // [xsp+2Ch] [xbp-D4h]
  _QWORD v74[2]; // [xsp+30h] [xbp-D0h] BYREF
  _QWORD v75[2]; // [xsp+40h] [xbp-C0h] BYREF
  _BYTE v76[16]; // [xsp+50h] [xbp-B0h] BYREF
  _BYTE v77[16]; // [xsp+60h] [xbp-A0h] BYREF
  _QWORD v78[2]; // [xsp+70h] [xbp-90h] BYREF
  _BYTE v79[16]; // [xsp+80h] [xbp-80h] BYREF
  __int64 v80; // [xsp+90h] [xbp-70h]

  v80 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a2 + 1);
  v5 = *(a1 + 252);
  *(a1 + 216) = a2;
  v6 = v4 != 0;
  *(a1 + 252) = v4;
  v7 = v5 == 0;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v9 = *(a2 + 8);
  Id = LogicClientAvatar::getId(PlayerAvatar);
  v11 = LogicLong::equals(v9, Id);
  if ( *(a1 + 232) )
  {
    GlobalID = LogicData::getGlobalID(*(a1 + 232));
    v13 = *(a2 + 16);
    if ( v13 )
      goto LABEL_3;
  }
  else
  {
    GlobalID = -1;
    v13 = *(a2 + 16);
    if ( v13 )
    {
LABEL_3:
      v14 = LogicData::getGlobalID(v13);
      v15 = *(a1 + 240);
      if ( v15 )
        goto LABEL_4;
LABEL_8:
      v16 = -1;
      v17 = *(a2 + 24);
      if ( v17 )
        goto LABEL_5;
      goto LABEL_9;
    }
  }
  v14 = -1;
  v15 = *(a1 + 240);
  if ( !v15 )
    goto LABEL_8;
LABEL_4:
  v16 = LogicData::getGlobalID(v15);
  v17 = *(a2 + 24);
  if ( v17 )
  {
LABEL_5:
    v18 = LogicData::getGlobalID(v17);
    v17 = *(a2 + 24);
    goto LABEL_10;
  }
LABEL_9:
  v18 = -1;
LABEL_10:
  v19 = *(a1 + 184);
  *(a1 + 232) = *(a2 + 16);
  *(a1 + 240) = v17;
  v20 = *(v19 + 560);
  v71 = v14;
  v72 = v18;
  v73 = v16;
  if ( v20 )
  {
    v21 = *(v20 + 64);
    v22 = *(v21 + 12);
    while ( v22 >= 1 )
    {
      if ( *(*v21 + 4 * v22-- - 4) == 4 )
      {
        v24 = 1;
        goto LABEL_17;
      }
    }
  }
  v24 = 0;
LABEL_17:
  v25 = *(a1 + 200);
  v26 = *(a1 + 288);
  v27 = v6 && v7;
  *(a1 + 288) = v24;
  if ( v25 )
  {
    v28 = *(v25 + 48);
    if ( v28 )
    {
      if ( ((*(*v28 + 120LL))(v28) & 1) != 0 )
      {
        v29 = *(*(a1 + 200) + 48LL);
        String::String(v79, "player_name_txt");
        v70 = v29;
        v30 = DecoratedTextField::getOrReplace(v29, v79);
        String::~String(v79);
        if ( v30 )
          DecoratedTextField::setPlayerName(v30, *(*(a1 + 216) + 72LL), 0, 0xFFFFFFFF);
        PlayerScoreContainer = HomePage::getPlayerScoreContainer(*(a1 + 184), *(a1 + 248));
        *(a1 + 336) = PlayerScoreContainer;
        v69 = v27;
        if ( !PlayerScoreContainer )
        {
          MovieClipByName = MovieClip::getMovieClipByName(v70, "score_container");
          v33 = *(a1 + 184);
          v34 = *(a1 + 248);
          *(a1 + 336) = MovieClipByName;
          HomePage::addPlayerScoreContainer(v33, MovieClipByName, v34);
          PlayerScoreContainer = *(a1 + 336);
        }
        *(PlayerScoreContainer + 8) = 1;
        v35 = MovieClip::getMovieClipByName(PlayerScoreContainer, "pro_league_points");
        if ( v35 )
        {
          v36 = TeamManager::sm_pInstance;
          v37 = v35;
          if ( !TeamManager::sm_pInstance )
          {
            v36 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v36);
            TeamManager::sm_pInstance = v36;
          }
          if ( *v36 )
          {
            if ( *(*v36 + 32LL) != 9 )
            {
LABEL_37:
              *(v37 + 8) = 0;
              goto LABEL_38;
            }
          }
          else
          {
            v38 = *(*(a1 + 184) + 560LL);
            if ( !v38 || *(v38 + 4) != 9 )
              goto LABEL_37;
          }
          *(v37 + 8) = !v11;
          if ( !v11 )
          {
            v39 = MovieClip::getMovieClipByName(v37, "icon_pro_league_points");
            TextFieldByName = MovieClip::getTextFieldByName(v37, "pro_league_points_txt");
            String::format(v78, "%i", v67);
            GUI::setValueWithIcon(v39, TextFieldByName, v78);
            String::~String(v78);
            v41 = TeamManager::sm_pInstance;
            if ( TeamManager::sm_pInstance )
              goto LABEL_39;
            goto LABEL_34;
          }
        }
LABEL_38:
        v41 = TeamManager::sm_pInstance;
        if ( TeamManager::sm_pInstance )
        {
LABEL_39:
          v43 = *v41;
          if ( *v41 )
            goto LABEL_40;
          goto LABEL_35;
        }
LABEL_34:
        v42 = ___Znwm(0xB8u);
        TeamManager::TeamManager(v42);
        TeamManager::sm_pInstance = v42;
        v43 = *v42;
        if ( *v42 )
        {
LABEL_40:
          v45 = *(v43 + 32);
LABEL_41:
          v46 = v45 | 1;
          v47 = MovieClip::getMovieClipByName(*(a1 + 336), "ranked_rank_icon");
          if ( v47 )
          {
            *(v47 + 8) = v46 == 15;
            if ( v46 == 15 )
            {
              v48 = 64;
              if ( v45 == 14 )
                v48 = 60;
              PlayerInfo::setupRankIcon(v47, *(a2 + v48));
            }
          }
          v49 = v46 != 15;
          v50 = MovieClip::getMovieClipByName(*(a1 + 336), "rank_icon");
          Instance = HomeMode::getInstance();
          GoalList::setGoal(*(*(Instance + 48) + 88LL), *(a1 + 336), 1, *(a2 + 32), *(a2 + 36), 0, 0, v50, 0, -1);
          MovieClip::setChildVisible(*(a1 + 336), "trophy_icon", v49);
          MovieClip::setChildVisible(*(a1 + 336), "progress_txt", v49);
          MovieClip::setChildVisible(*(a1 + 336), "progress_bar", v11 & v49);
          v52 = MovieClip::getMovieClipByName(*(a1 + 336), "upgrade_count_container");
          *(v52 + 8) = 1;
          if ( *(StringTable::getLocale() + 124) )
          {
            String = StringTable::getString("TID_HERO_INFO_LEVEL_WITH_NUMBER");
            String::String(v76, "<NUMBER>");
            String::format(v75, "%i", v68);
            String::replace(String, v76, v75, v77);
            MovieClip::setText(v52, "level", v77);
            String::~String(v77);
            String::~String(v75);
            v54 = v76;
          }
          else
          {
            v55 = StringTable::getString("TID_HERO_INFO_LEVEL");
            MovieClip::setText(v52, "level", v55);
            String::format(v74, "%i", v68);
            MovieClip::setText(v52, "txt", v74);
            v54 = v74;
          }
          String::~String(v54);
          v27 = v69;
          MovieClip::setChildVisible(v52, "icon_level_star", *(a2 + 80) != 0);
          v56 = TeamManager::sm_pInstance;
          if ( !TeamManager::sm_pInstance )
          {
            v56 = ___Znwm(0xB8u);
            TeamManager::TeamManager(v56);
            TeamManager::sm_pInstance = v56;
          }
          v57 = TeamManager::getCurrentTeamSize(v56) >= 2 && **(a1 + 216) != 0;
          MovieClip::setChildVisible(v70, "icon_roomleader", v57);
          HomePageTeamMember::refreshSpeechBubbleInternal(a1, v69);
          HomePageTeamMember::refreshItem(a1, *(*(a1 + 216) + 80LL), 4);
          HomePageTeamMember::refreshItem(a1, *(*(a1 + 216) + 88LL), 5);
          goto LABEL_55;
        }
LABEL_35:
        v44 = *(*(a1 + 184) + 560LL);
        if ( v44 )
          v45 = *(v44 + 4);
        else
          v45 = -1;
        goto LABEL_41;
      }
    }
  }
LABEL_55:
  v58 = *(a1 + 248);
  IconSWF = LogicData::getIconSWF(*(a2 + 16));
  if ( String::equals(IconSWF, str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8599) )
    return 0;
  v60 = *(a1 + 208);
  if ( v26 == v24 && v73 == v72 && GlobalID == v71 && v60 )
    return 0;
  if ( v60 )
    (*(*v60 + 8LL))(v60);
  *(a1 + 208) = 0;
  DefaultSkin = *(a2 + 24);
  if ( !DefaultSkin )
    DefaultSkin = LogicCharacterData::getDefaultSkin(*(a1 + 232));
  v63 = *(a2 + 16);
  Width = DisplayObject::getWidth(*(a1 + 200));
  v65 = DisplayObject::getWidth(*(a1 + 200));
  HeroSprite = createHeroSprite(6, v63, DefaultSkin, *(a1 + 288), *&Width, *&v65);
  *(a1 + 208) = HeroSprite;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *&Width = v58 * 0.3;
  SceneCharacter::setDefaultAnimation(**(HeroSprite + 160), 7, Width);
  Sprite::addChildAt(a1, *(a1 + 208), 0);
  if ( (v27 & 1) == 0 )
    *(a1 + 256) = LODWORD(Width);
  return 1;
}
// 8D7B9C: variable 'v67' is possibly undefined
// 8D7D38: variable 'v68' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (000000000091BBA8) ----------------------------------------------------
void __fastcall HomePageTeamMember::~HomePageTeamMember(void *a1)
{
  HomePageTeamMember::~HomePageTeamMember(a1);
  ___ZdlPv(a1);
}
