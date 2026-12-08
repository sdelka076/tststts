//
// Group: EmoteIcon
// Total functions: 15
//

//----- (0000000000220738) ----------------------------------------------------
_QWORD *__fastcall EmoteIcon::setSelected(_QWORD *result, char a2)
{
  __int64 v2; // x8

  v2 = result[2];
  if ( v2 )
  {
    *(v2 + 8) = a2 & 1;
    result = *result;
    if ( result )
      return MovieClip::setChildVisible(result, "rarity_bg_highlight", a2 & 1);
  }
  return result;
}

//----- (00000000002329D4) ----------------------------------------------------
__int64 __fastcall EmoteIcon::selectIfCan(__int64 a1, int a2)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v7; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x19
  __int64 v13; // x19
  _QWORD *SoundByName; // x0
  _BYTE v15[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v16; // [xsp+18h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicEmoteData::getRarity(*(a1 + 48)) != -1 )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    if ( !VanityItems::has(*(PlayerData + 392), *(a1 + 48)) )
      return 1;
  }
  v7 = HomeMode::getInstance();
  if ( LogicSelectEmoteCommand::canExecute(*(v7 + 48), *(a1 + 48), a2) )
    return 2;
  v9 = HomeMode::getInstance();
  v10 = ___Znwm(0x30u);
  v11 = *(a1 + 48);
  v12 = v10;
  LogicSelectEmoteCommand::LogicSelectEmoteCommand(v10, v11, a2);
  HomeMode::addCommand(v9, v12);
  v13 = SoundManager::sm_pInstance;
  String::String(v15, "Emote_equip");
  SoundByName = LogicDataTables::getSoundByName(v15, 0);
  SoundManager::playSound(v13, SoundByName, -1, -1, 1.0, 0.0, 1.0);
  String::~String(v15);
  return 0;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000258FF0) ----------------------------------------------------
__int64 __fastcall EmoteIcon::setInUse(__int64 result, char a2)
{
  if ( *(result + 16) )
    *(*(result + 24) + 8LL) = a2 & 1;
  return result;
}

//----- (00000000002C2318) ----------------------------------------------------
// Alternative name is '_ZN9EmoteIconC1EPK14LogicEmoteDataP9MovieClipb'
void __fastcall EmoteIcon::EmoteIcon(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  bool v10; // w21
  void *FileName; // x23
  void *ExportName; // x0
  void *v13; // x23
  void *v14; // x0
  void *v15; // x23
  void *v16; // x0
  __int64 MovieClip; // x0
  __int64 v18; // x8
  __int64 MovieClipByName; // x22
  int Rarity; // w1

  *(a1 + 40) = 0;
  *(a1 + 48) = a2;
  *(a1 + 24) = 0u;
  *(a1 + 8) = 0u;
  *a1 = a3;
  if ( (a4 & 1) != 0 || LogicEmoteData::getRarity(a2) == -1 )
  {
    v10 = 1;
  }
  else
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    v10 = VanityItems::has(*(PlayerData + 392), a2);
  }
  FileName = LogicEmoteData::getFileName(a2);
  ExportName = LogicEmoteData::getExportName(a2);
  *(a1 + 8) = ResourceManager::getMovieClip(FileName, ExportName);
  v13 = LogicEmoteData::getFileName(a2);
  v14 = LogicEmoteData::getExportName(a2);
  *(a1 + 16) = ResourceManager::getMovieClip(v13, v14);
  v15 = LogicEmoteData::getFileName(a2);
  v16 = LogicEmoteData::getExportName(a2);
  MovieClip = ResourceManager::getMovieClip(v15, v16);
  v18 = *(a1 + 16);
  *(a1 + 24) = MovieClip;
  *(v18 + 8) = 0;
  *(MovieClip + 8) = 0;
  MovieClipByName = MovieClip::getMovieClipByName(a3, "rarity_bg");
  if ( MovieClipByName )
  {
    if ( (LogicEmoteData::getRarity(*(a1 + 48)) & 0x80000000) != 0 )
      Rarity = 0;
    else
      Rarity = LogicEmoteData::getRarity(*(a1 + 48));
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, Rarity);
  }
  if ( v10 || !MovieClip::getChildByName(a3, "emote_empty_ph") )
  {
    MovieClip::changeTimelineChild(a3, "emote_ph", *(a1 + 8));
    if ( MovieClip::getChildByName(a3, "emote_highlight_ph") )
      MovieClip::changeTimelineChild(a3, "emote_highlight_ph", *(a1 + 16));
    if ( MovieClip::getChildByName(a3, "emote_in_use_ph") )
    {
      MovieClip::changeTimelineChild(a3, "emote_in_use_ph", *(a1 + 24));
      *(*(a1 + 24) + 8LL) = 0;
    }
    MovieClip::setChildVisible(a3, "emote_empty_ph", 0);
    MovieClip::setChildVisible(a3, "emote_shadow_ph", 0);
    MovieClip::setChildVisible(a3, "rarity_bg_highlight", 0);
  }
  else
  {
    MovieClip::changeTimelineChild(a3, "emote_empty_ph", *(a1 + 8));
    if ( MovieClip::getChildByName(a3, "emote_shadow_ph") )
      MovieClip::changeTimelineChild(a3, "emote_shadow_ph", *(a1 + 16));
    MovieClip::setChildVisible(a3, "emote_ph", 0);
    MovieClip::setChildVisible(a3, "emote_highlight_ph", 0);
    MovieClip::setChildVisible(a3, "rarity_bg_highlight", 0);
    MovieClip::setChildVisible(a3, "emote_in_use_ph", 0);
    if ( MovieClipByName )
      *(MovieClipByName + 8) = 0;
    *(*(a1 + 16) + 8LL) = 1;
  }
  EmoteIcon::playAnim(a1, 0, 0, 0.0);
}

//----- (00000000002C6398) ----------------------------------------------------
void __fastcall EmoteIcon::playAnim(__int64 a1, int a2, char a3, float a4)
{
  __int64 v8; // x0
  __int64 v9; // x22
  _QWORD *v10; // x22
  __int64 v11; // x23
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 SoundData; // x0
  __int64 v15; // x8
  __int64 v16; // x19
  int SfxIndex; // w5
  __int64 v18; // x22
  __int64 v19; // x22
  __int64 v20; // x22
  int FrameIndex; // w1
  int v22; // w1
  int v23; // w1

  *(a1 + 40) = a2;
  if ( a4 > 0.0 || (a2 | 2) == 3 )
  {
    v8 = *(a1 + 32);
    if ( v8 )
      (*(*v8 + 8LL))(v8);
    *(a1 + 32) = 0;
    v9 = ___Znwm(0x18u);
    SequencedExecution::SequencedExecution(v9);
    *(a1 + 32) = v9;
    v10 = ___Znwm(0x10u);
    ParallelExecution::ParallelExecution(v10);
    if ( a4 > 0.0 )
    {
      v11 = *(a1 + 32);
      v12 = ___Znwm(0x10u);
      *v12 = off_D49330;
      *(v12 + 8) = a4;
      SequencedExecution::add(v11, v12);
    }
    SequencedExecution::add(*(a1 + 32), v10);
    EmoteIcon::setupAnimForClip(a1, *(a1 + 8), a2, v10);
    EmoteIcon::setupAnimForClip(a1, *(a1 + 16), a2, v10);
    EmoteIcon::setupAnimForClip(a1, *(a1 + 24), a2, v10);
LABEL_8:
    if ( (a3 & 1) == 0 )
      return;
    goto LABEL_9;
  }
  v18 = *(a1 + 8);
  if ( !v18 )
  {
LABEL_14:
    v19 = *(a1 + 16);
    if ( !v19 )
      goto LABEL_25;
    goto LABEL_15;
  }
  DisplayObject::setScale(*(a1 + 8), 1.0);
  MovieClip::resetTimelinePositionRecursive(v18);
  if ( a2 )
  {
    MovieClip::playOnceRecursive(v18);
    goto LABEL_14;
  }
  FrameIndex = MovieClip::getFrameIndex(v18, "still");
  if ( FrameIndex <= 0 )
    FrameIndex = MovieClip::getTotalFrames(v18) - 1;
  MovieClip::gotoAndStopFrameIndex(v18, FrameIndex);
  v19 = *(a1 + 16);
  if ( !v19 )
  {
LABEL_25:
    v20 = *(a1 + 24);
    if ( !v20 )
      goto LABEL_8;
    goto LABEL_26;
  }
LABEL_15:
  DisplayObject::setScale(v19, 1.0);
  MovieClip::resetTimelinePositionRecursive(v19);
  if ( !a2 )
  {
    v22 = MovieClip::getFrameIndex(v19, "still");
    if ( v22 <= 0 )
      v22 = MovieClip::getTotalFrames(v19) - 1;
    MovieClip::gotoAndStopFrameIndex(v19, v22);
    goto LABEL_25;
  }
  MovieClip::playOnceRecursive(v19);
  v20 = *(a1 + 24);
  if ( !v20 )
    goto LABEL_8;
LABEL_26:
  DisplayObject::setScale(v20, 1.0);
  MovieClip::resetTimelinePositionRecursive(v20);
  if ( a2 )
  {
    MovieClip::playOnceRecursive(v20);
    if ( (a3 & 1) == 0 )
      return;
    goto LABEL_9;
  }
  v23 = MovieClip::getFrameIndex(v20, "still");
  if ( v23 <= 0 )
    v23 = MovieClip::getTotalFrames(v20) - 1;
  MovieClip::gotoAndStopFrameIndex(v20, v23);
  if ( (a3 & 1) != 0 )
  {
LABEL_9:
    if ( LogicEmoteData::getSoundData(*(a1 + 48)) )
    {
      v13 = SoundManager::sm_pInstance;
      SoundData = LogicEmoteData::getSoundData(*(a1 + 48));
      v15 = *(a1 + 48);
      v16 = SoundData;
      SfxIndex = LogicEmoteData::getSfxIndex(v15);
      SoundManager::playVO(v13, v16, 0, 0, 1, SfxIndex, 1);
    }
  }
}
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000003A0A30) ----------------------------------------------------
// Alternative name is '_ZN9EmoteIconC1EPK14LogicEmoteData'
void __fastcall EmoteIcon::EmoteIcon(__int64 a1, __int64 a2)
{
  void *FileName; // x21
  void *ExportName; // x0

  *(a1 + 28) = 0u;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 48) = a2;
  FileName = LogicEmoteData::getFileName(a2);
  ExportName = LogicEmoteData::getExportName(a2);
  *(a1 + 8) = ResourceManager::getMovieClip(FileName, ExportName);
  EmoteIcon::playAnim(a1, 0, 0, 0.0);
}

//----- (0000000000407B44) ----------------------------------------------------
__int64 __fastcall EmoteIcon::getEmoteRarity(__int64 a1)
{
  return LogicEmoteData::getRarity(*(a1 + 48));
}

//----- (000000000041F5C8) ----------------------------------------------------
__int64 __fastcall EmoteIcon::setStillFrameForEmote(__int64 a1)
{
  int FrameIndex; // w1

  FrameIndex = MovieClip::getFrameIndex(a1, "still");
  if ( FrameIndex <= 0 )
    FrameIndex = MovieClip::getTotalFrames(a1) - 1;
  return MovieClip::gotoAndStopFrameIndex(a1, FrameIndex);
}

//----- (00000000004FF658) ----------------------------------------------------
// Alternative name is '_ZN9EmoteIconD1Ev'
long double __fastcall EmoteIcon::~EmoteIcon(__int64 a1)
{
  void *v1; // x20
  void *v3; // x20
  void *v4; // x20
  __int64 v5; // x0
  long double result; // q0

  v1 = *(a1 + 8);
  if ( v1 )
  {
    MovieClip::~MovieClip(*(a1 + 8));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 16);
  *(a1 + 8) = 0;
  if ( v3 )
  {
    MovieClip::~MovieClip(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 24);
  *(a1 + 16) = 0;
  if ( v4 )
  {
    MovieClip::~MovieClip(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 32);
  *(a1 + 24) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  *(a1 + 48) = 0;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 28) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000054115C) ----------------------------------------------------
__int64 __fastcall EmoteIcon::getAnim(__int64 a1)
{
  return *(a1 + 40);
}

//----- (0000000000603364) ----------------------------------------------------
__int64 __fastcall EmoteIcon::update(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 32);
  if ( result )
  {
    result = (*(*result + 16LL))(result);
    if ( (result & 1) != 0 )
    {
      result = *(a1 + 32);
      if ( result )
        result = (*(*result + 8LL))(result);
      *(a1 + 32) = 0;
    }
  }
  return result;
}

//----- (0000000000692E50) ----------------------------------------------------
void __fastcall EmoteIcon::setupAnimForClip(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  float v4; // s8
  int FrameIndex; // w1
  __int64 v10; // x22
  _QWORD *v11; // x23
  float v12; // s9
  int v13; // w24
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0

  if ( !a2 )
    return;
  v4 = 1.0;
  DisplayObject::setScale(a2, 1.0);
  MovieClip::resetTimelinePositionRecursive(a2);
  if ( a3 )
  {
    if ( !a4 )
    {
      MovieClip::playOnceRecursive(a2);
      return;
    }
    goto LABEL_8;
  }
  FrameIndex = MovieClip::getFrameIndex(a2, "still");
  if ( FrameIndex <= 0 )
    FrameIndex = MovieClip::getTotalFrames(a2) - 1;
  MovieClip::gotoAndStopFrameIndex(a2, FrameIndex);
  if ( a4 )
  {
LABEL_8:
    v10 = ___Znwm(0x18u);
    SequencedExecution::SequencedExecution(v10);
    ParallelExecution::add(a4, v10);
    if ( (a3 | 2) == 3 )
    {
      v11 = ___Znwm(0x10u);
      ParallelExecution::ParallelExecution(v11);
      SequencedExecution::add(v10, v11);
      v12 = a3 == 1 ? 0.5 : 1.0;
      if ( a3 == 1 )
      {
        v13 = 2;
      }
      else
      {
        v4 = 0.5;
        v13 = 3;
      }
      DisplayObject::setScale(a2, v12);
      v14 = ___Znwm(0x30u);
      *(v14 + 24) = v12;
      *(v14 + 28) = v4;
      *(v14 + 32) = 0;
      *v14 = off_D70708;
      *(v14 + 8) = 0x3E19999A00000003LL;
      *(v14 + 16) = a2;
      *(v14 + 36) = 5;
      *(v14 + 40) = v13;
      *(v14 + 44) = 0;
      ParallelExecution::add(v11, v14);
      if ( *(a1 + 40) != 1 )
      {
        v15 = ___Znwm(0x20u);
        FadeOut::FadeOut(v15, a2, 0.15);
        ParallelExecution::add(v11, v15);
      }
    }
    if ( a3 )
    {
      if ( a3 != 3 )
      {
        v16 = ___Znwm(0x30u);
        *(v16 + 20) = 0xFFFFFFFFLL;
        *(v16 + 36) = -1;
        *(v16 + 18) = 0;
        *(v16 + 16) = 256;
        *v16 = off_D3E3C0;
        *(v16 + 8) = a2;
        *(v16 + 28) = 3212836864LL;
        *(v16 + 40) = 256;
        SequencedExecution::add(v10, v16);
      }
    }
  }
}
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D70708: using guessed type void (__fastcall *off_D70708[2])(TweenClip *__hidden this);

//----- (00000000006AA948) ----------------------------------------------------
_QWORD *__fastcall EmoteIcon::setVisible(_QWORD *result, char a2)
{
  char v2; // w8
  __int64 v3; // x9
  __int64 v4; // x9

  v2 = a2 & 1;
  *(result[1] + 8LL) = a2 & 1;
  v3 = result[3];
  if ( v3 )
    *(v3 + 8) = v2;
  v4 = result[2];
  if ( v4 )
    *(v4 + 8) = v2;
  return result;
}

//----- (000000000093CD48) ----------------------------------------------------
__int64 __fastcall EmoteIcon::getEmoteClip(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000976948) ----------------------------------------------------
__int64 __fastcall EmoteIcon::getEmote(__int64 a1)
{
  return *(a1 + 48);
}
