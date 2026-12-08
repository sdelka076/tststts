//
// Group: TeamPopup
// Total functions: 24
//

//----- (0000000000192B10) ----------------------------------------------------
void __fastcall TeamPopup::setupMembers(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  __int64 MovieClip; // x0
  int v11; // w22
  __int64 *v12; // x8
  __int64 v13; // x0
  __int64 v15; // x23
  __int64 MovieClipByName; // x24
  __int64 v17; // x23
  __int64 v18; // x28
  int v19; // w25
  int v20; // w27
  __int64 v21; // x0
  unsigned __int64 v22; // x0
  __int64 *v23; // x8
  __int64 v24; // x9
  unsigned __int64 v25; // x24
  __int64 v26; // x11
  int v27; // w9
  _QWORD *v28; // x10
  __int64 v29; // x9
  bool v30; // cc
  __int64 v31; // x10
  _OWORD *v32; // x14
  __int64 *v33; // x13
  __int128 *v34; // x8
  __int64 v35; // x15
  __int128 v36; // q0
  __int128 v37; // q1
  __int64 v38; // t1
  int v39; // w22
  __int64 v40; // x23
  __int64 v41; // x23
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-70h]
  _QWORD v43[3]; // [xsp+8h] [xbp-68h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v43[2] = *(StatusReg + 40);
  if ( !String::equals(a3, str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5783) )
  {
    MovieClip = GUIContainer::getMovieClip(a1);
    *(MovieClip::getMovieClipByName(MovieClip, a3) + 8) = a5 & 1;
  }
  if ( a4 >= 1 )
  {
    if ( (a5 & 1) != 0 )
    {
      v11 = 1;
      while ( 1 )
      {
        v15 = GUIContainer::getMovieClip(a1);
        if ( *(a2 + 4) >= 8 )
          String::format(v43, *(a2 + 8), StatusReg);
        else
          String::format(v43, (a2 + 8), StatusReg);
        MovieClipByName = MovieClip::getMovieClipByName(v15, v43);
        String::~String(v43);
        v17 = ___Znwm(0x1C8u);
        TeamMemberItem::TeamMemberItem(v17, v11 - 1, a1, MovieClipByName);
        v18 = *(a1 + 184);
        v19 = *(v18 + 12);
        if ( v19 != *(v18 + 8) )
          goto LABEL_7;
        v20 = 2 * v19 ? 2 * v19 : 5;
        if ( v19 >= v20 )
          goto LABEL_7;
        v21 = v20 >> 61 ? -1LL : 8LL * v20;
        v22 = ___Znam(v21);
        v23 = *v18;
        v24 = (v19 - 1);
        v25 = v22;
        if ( v19 >= 1 )
          break;
LABEL_29:
        if ( v23 )
        {
          ___ZdaPv(v23);
          v19 = *(v18 + 12);
        }
        *v18 = v25;
        *(v18 + 8) = v20;
LABEL_7:
        v12 = *v18;
        *(v18 + 12) = v19 + 1;
        v12[v19] = v17;
        v13 = GUIContainer::getMovieClip(a1);
        Sprite::addChild(v13, v17);
        if ( v11++ == a4 )
          return;
      }
      v26 = v24 + 1;
      if ( (v24 + 1) >= 4 )
      {
        v29 = v24;
        if ( v22 >= &v23[v29 + 1] || (v30 = v22 + v29 * 8 + 8 > v23, v27 = v19, v28 = v22, !v30) )
        {
          v31 = v26 & 0x1FFFFFFFCLL;
          v32 = (v22 + 16);
          v27 = v19 - (v26 & 0xFFFFFFFC);
          v33 = &v23[v31];
          v28 = (v22 + v31 * 8);
          v34 = (v23 + 2);
          v35 = v26 & 0x1FFFFFFFCLL;
          do
          {
            v36 = *(v34 - 1);
            v37 = *v34;
            v35 -= 4;
            v34 += 2;
            *(v32 - 1) = v36;
            *v32 = v37;
            v32 += 2;
          }
          while ( v35 );
          v23 = v33;
          if ( v26 == (v26 & 0x1FFFFFFFCLL) )
            goto LABEL_28;
        }
      }
      else
      {
        v27 = v19;
        v28 = v22;
      }
      do
      {
        v38 = *v23++;
        --v27;
        *v28++ = v38;
      }
      while ( v27 > 0 );
LABEL_28:
      v23 = *v18;
      goto LABEL_29;
    }
    v39 = 0;
    do
    {
      ++v39;
      v40 = GUIContainer::getMovieClip(a1);
      if ( *(a2 + 4) >= 8 )
        String::format(v43, *(a2 + 8), StatusReg);
      else
        String::format(v43, (a2 + 8), StatusReg);
      v41 = MovieClip::getMovieClipByName(v40, v43);
      String::~String(v43);
      *(v41 + 8) = 0;
    }
    while ( a4 != v39 );
  }
}
// 192BE9: variable 'StatusReg' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000227F98) ----------------------------------------------------
__int64 __fastcall TeamPopup::checkIsCreator(__int64 a1)
{
  __int64 PlayerAvatar; // x0
  __int64 v3; // x19
  _DWORD *Id; // x0
  __int64 Instance; // x19
  void *String; // x0
  int32x2_t v8; // d1

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v3 = *(a1 + 256);
  Id = LogicClientAvatar::getId(PlayerAvatar);
  if ( *TeamEntry::getMember(v3, Id) )
    return 1;
  Instance = GUI::getInstance();
  String = StringTable::getString("TID_TEAM_CREATOR_ONLY_FEATURE");
  GUI::showCenteredFloaterText(Instance, String, -1, 0.0, v8);
  return 0;
}
// 227FF8: variable 'v8' is possibly undefined

//----- (000000000022C440) ----------------------------------------------------
bool __fastcall TeamPopup::isMe(_DWORD *a1)
{
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0

  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  Id = LogicClientAvatar::getId(PlayerAvatar);
  return LogicLong::equals(Id, a1);
}

//----- (0000000000276054) ----------------------------------------------------
__int64 __fastcall TeamPopup::onConfReceive(__int64 a1)
{
  return TeamPopup::setTeam(a1, *(a1 + 256));
}
// 329594: using guessed type __int64 __fastcall TeamPopup::setTeam(_QWORD, _QWORD);

//----- (000000000028433C) ----------------------------------------------------
// Alternative name is '_ZN9TeamPopupD1Ev'
double __fastcall TeamPopup::~TeamPopup(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 i; // x21
  __int64 v5; // x9
  void *v6; // x20
  void *v7; // x0
  __int64 *v8; // x8
  __int64 *v9; // x9
  unsigned __int64 v10; // x21
  unsigned int v11; // w20
  __int64 v12; // x0
  void **v13; // x20
  void ***v14; // x21
  __int64 v15; // x8
  void *v16; // x0
  __int64 v17; // x22
  __int64 v18; // x0
  void **v19; // x8
  void *v20; // x0
  void *v21; // x0

  v2 = *(a1 + 272);
  *a1 = off_D45550;
  *(a1 + 96) = &off_D456D8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 296);
  *(a1 + 272) = 0;
  if ( v3 >= 1 )
  {
    for ( i = 0; i < v3; *(v5 + 8 * i++) = 0 )
    {
      v5 = *(a1 + 288);
      v6 = *(v5 + 8 * i);
      if ( v6 )
      {
        MovieClip::~MovieClip(*(v5 + 8 * i));
        ___ZdlPv(v6);
        v5 = *(a1 + 288);
        v3 = *(a1 + 296);
      }
    }
  }
  v7 = *(a1 + 288);
  if ( v7 )
    ___ZdaPv(v7);
  v8 = *(a1 + 120);
  v9 = *(a1 + 128);
  *(a1 + 288) = 0;
  if ( v9 != v8 )
  {
    v10 = 0;
    v11 = 1;
    v12 = *v8;
    if ( *v8 )
      goto LABEL_14;
    while ( 1 )
    {
      v8[v10] = 0;
      v8 = *(a1 + 120);
      v10 = v11++;
      if ( v10 >= (*(a1 + 128) - v8) >> 3 )
        break;
      v12 = v8[v10];
      if ( v12 )
      {
LABEL_14:
        (*(*v12 + 8LL))(v12);
        v8 = *(a1 + 120);
      }
    }
  }
  v14 = (a1 + 184);
  v13 = *(a1 + 184);
  *(a1 + 256) = 0;
  if ( v13 )
  {
    v15 = *(v13 + 3);
    if ( v15 <= 0 )
    {
      *(v13 + 3) = 0;
      v16 = *v13;
      if ( !*v13 )
        goto LABEL_25;
      goto LABEL_24;
    }
    do
    {
      v17 = v15 - 1;
      v18 = *(*v13 + v15 - 1);
      if ( v18 )
        (*(*v18 + 8LL))(v18);
      v15 = v17;
    }
    while ( v17 > 0 );
    v19 = *v14;
    *(v13 + 3) = 0;
    v13 = v19;
    if ( v19 )
    {
      v16 = *v19;
      if ( !*v19 )
      {
LABEL_25:
        ___ZdlPv(v13);
        goto LABEL_26;
      }
LABEL_24:
      ___ZdaPv(v16);
      goto LABEL_25;
    }
  }
LABEL_26:
  v20 = *(a1 + 264);
  *(a1 + 184) = 0;
  if ( v20 )
    ___ZdlPv(v20);
  *(a1 + 264) = 0;
  Application::setKeepScreenOn(0);
  *(a1 + 288) = 0;
  *(a1 + 296) = 0;
  *(a1 + 304) = 0;
  *(a1 + 312) = 0;
  *(a1 + 209) = 0u;
  *v14 = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  *(a1 + 280) = 0;
  *(a1 + 272) = 0;
  v21 = *(a1 + 232);
  if ( v21 )
  {
    *(a1 + 240) = v21;
    ___ZdlPv(v21);
  }
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D45550: using guessed type void (__fastcall *off_D45550[2])(TeamPopup *__hidden this);
// D456D8: using guessed type __int64 (__fastcall *off_D456D8)(GUIContainer *__hidden this);

//----- (0000000000284CB8) ----------------------------------------------------
_DWORD *__fastcall TeamPopup::getEvent(__int64 a1)
{
  _DWORD *result; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0

  if ( **(a1 + 256) == 1 )
    return 0;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  result = LogicConfData::getActiveEventForSlot(ConfData, *(*(a1 + 256) + 32LL));
  if ( result )
  {
    if ( *result != *(*(a1 + 256) + 28LL) )
      return 0;
  }
  return result;
}

//----- (00000000002E7D8C) ----------------------------------------------------
bool __fastcall TeamPopup::isFriendlyTvst(__int64 a1)
{
  _DWORD *v2; // x0
  _DWORD *v4; // x0
  _DWORD *v5; // x0
  _DWORD *v6; // x0

  v2 = *(a1 + 256);
  if ( *v2 != 1 || TeamEntry::getGameModeVariation(v2) == 6 )
    return 0;
  v4 = *(a1 + 256);
  if ( *v4 != 1 )
    return 1;
  if ( TeamEntry::getGameModeVariation(v4) == 9 )
    return 0;
  v5 = *(a1 + 256);
  if ( *v5 != 1 )
    return 1;
  if ( TeamEntry::getGameModeVariation(v5) == 14 )
    return 0;
  v6 = *(a1 + 256);
  if ( *v6 == 1 )
    return TeamEntry::getGameModeVariation(v6) != 15;
  return 1;
}

//----- (00000000003EEA10) ----------------------------------------------------
__int64 __fastcall TeamPopup::getOwnMember(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x19
  _DWORD *Id; // x1

  HomeMode::getInstance();
  result = HomeMode::getPlayerAvatar();
  if ( result )
  {
    v3 = *(a1 + 256);
    Id = LogicClientAvatar::getId(result);
    return TeamEntry::getMember(v3, Id);
  }
  return result;
}

//----- (000000000042768C) ----------------------------------------------------
__int64 __fastcall TeamPopup::update(__int64 a1, float a2)
{
  _DWORD *v3; // x0
  _DWORD *v5; // x0
  _DWORD *v6; // x0
  _DWORD *v7; // x0
  _DWORD *v8; // x0
  _DWORD *v9; // x1
  __int64 Member; // x0
  int v11; // w20
  unsigned __int64 v12; // x21
  unsigned int v13; // w22
  _DWORD *v14; // x0
  _DWORD *v15; // x0
  _DWORD *v16; // x0
  _DWORD *v17; // x0
  __int64 v18; // x8
  __int64 v19; // x20
  __int64 PlayerAvatar; // x0
  __int64 v21; // x20
  _DWORD *Id; // x0
  _BYTE *v23; // x0
  __int64 *v24; // x8
  __int64 v25; // x10

  v3 = *(a1 + 256);
  if ( *v3 == 1
    && TeamEntry::getGameModeVariation(v3) != 6
    && ((v5 = *(a1 + 256), *v5 != 1)
     || TeamEntry::getGameModeVariation(v5) != 9
     && ((v6 = *(a1 + 256), *v6 != 1)
      || TeamEntry::getGameModeVariation(v6) != 14
      && ((v7 = *(a1 + 256), *v7 != 1) || TeamEntry::getGameModeVariation(v7) != 15)))
    || (v8 = *(a1 + 256), *v8 == 1) && TeamEntry::getGameModeVariation(v8) == 9 )
  {
    v9 = *(a1 + 264);
    if ( v9 && (Member = TeamEntry::getMember(*(a1 + 256), v9)) != 0 )
      v11 = *(Member + 48);
    else
      v11 = -1;
    if ( *(*(a1 + 184) + 12LL) >= 1 )
    {
      v12 = 0;
      do
      {
        v14 = *(a1 + 256);
        v13 = v12 >> 1;
        if ( *v14 == 1 && TeamEntry::getGameModeVariation(v14) != 6 )
        {
          v15 = *(a1 + 256);
          if ( *v15 != 1
            || TeamEntry::getGameModeVariation(v15) != 9
            && ((v16 = *(a1 + 256), *v16 != 1)
             || TeamEntry::getGameModeVariation(v16) != 14
             && ((v17 = *(a1 + 256), *v17 != 1) || TeamEntry::getGameModeVariation(v17) != 15)) )
          {
            v13 = v12 > 2;
          }
        }
        TeamMemberItem::setSwapHiliteVisible(*(**(a1 + 184) + 8 * v12++), v11 != -1 && v13 != v11);
      }
      while ( v12 < *(*(a1 + 184) + 12LL) );
    }
  }
  ContextMenu::refreshFriendStatus(*(a1 + 272));
  ContextMenu::update(*(a1 + 272), a2);
  v18 = *(a1 + 184);
  if ( *(v18 + 12) >= 1 )
  {
    v19 = 0;
    do
    {
      TeamMemberItem::update(*(*v18 + 8 * v19), a2);
      v18 = *(a1 + 184);
      ++v19;
    }
    while ( v19 < *(v18 + 12) );
  }
  RadioButton::update(*(a1 + 216), a2);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v21 = *(a1 + 256);
  Id = LogicClientAvatar::getId(PlayerAvatar);
  v23 = TeamEntry::getMember(v21, Id);
  v24 = *(a1 + 208);
  v25 = *v24;
  *(v24 + 8) = *v23;
  return (*(v25 + 192))(v24, *(a1 + 312));
}

//----- (00000000004668C8) ----------------------------------------------------
void __fastcall TeamPopup::enableLocaleBasedClipVariant(__int64 a1, char a2)
{
  __int64 Locale; // x0
  void *Name; // x0
  __int64 MovieClipByName; // x0
  __int64 v7; // x21
  bool v8; // w0
  char v9; // w23
  __int64 v10; // x0
  __int64 v11; // x21
  char v12; // w8
  _BYTE v13[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v14; // [xsp+18h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 )
  {
    Locale = StringTable::getLocale();
    Name = LogicData::getName(Locale);
    String::String(v13, Name);
    MovieClipByName = MovieClip::getMovieClipByName(a1, "cns");
    if ( MovieClipByName )
    {
      v7 = MovieClipByName;
      v8 = String::equals(v13, "CN");
      v9 = v8 & (a2 ^ 1) ^ 1;
      *(v7 + 8) = v8 & (a2 ^ 1) & 1;
    }
    else
    {
      v9 = 1;
    }
    v10 = MovieClip::getMovieClipByName(a1, "cnt");
    if ( v10 )
    {
      v11 = v10;
      v12 = String::equals(v13, "CNT") & (a2 ^ 1);
      v9 &= v12 ^ 1;
      *(v11 + 8) = v12 & 1;
    }
    *(MovieClip::getMovieClipByName(a1, "eng") + 8) = v9 & 1;
    String::~String(v13);
  }
}

//----- (0000000000494548) ----------------------------------------------------
__int64 __fastcall TeamPopup::getSideForIndex(__int64 a1, int a2)
{
  _DWORD *v3; // x0
  _DWORD *v5; // x0
  _DWORD *v6; // x0
  _DWORD *v7; // x0
  _DWORD *v8; // x0
  int v9; // w8

  v3 = *(a1 + 256);
  if ( *v3 == 1 && TeamEntry::getGameModeVariation(v3) != 6 )
  {
    v5 = *(a1 + 256);
    if ( *v5 != 1 )
      return a2 > 2;
    if ( TeamEntry::getGameModeVariation(v5) != 9 )
    {
      v6 = *(a1 + 256);
      if ( *v6 != 1 )
        return a2 > 2;
      if ( TeamEntry::getGameModeVariation(v6) != 14 )
      {
        v7 = *(a1 + 256);
        if ( *v7 != 1 || TeamEntry::getGameModeVariation(v7) != 15 )
          return a2 > 2;
      }
    }
  }
  v8 = *(a1 + 256);
  if ( *v8 != 1 || TeamEntry::getGameModeVariation(v8) != 9 )
    return 0;
  if ( a2 >= 0 )
    v9 = a2;
  else
    v9 = a2 + 1;
  return (v9 >> 1);
}

//----- (00000000005828C8) ----------------------------------------------------
__int64 __fastcall TeamPopup::touchReleased(__int64 a1, __int64 a2)
{
  void *v3; // x0
  __int64 v5; // x0

  v3 = *(a1 + 264);
  if ( v3 )
    ___ZdlPv(v3);
  v5 = *(a1 + 272);
  *(a1 + 264) = 0;
  ContextMenu::close(v5);
  return Sprite::touchReleased(a1, a2);
}

//----- (0000000000594BD4) ----------------------------------------------------
void __fastcall TeamPopup::~TeamPopup(void *a1)
{
  TeamPopup::~TeamPopup(a1);
  ___ZdlPv(a1);
}

//----- (000000000065C320) ----------------------------------------------------
bool __fastcall TeamPopup::isFriendlyTeamShowdown(__int64 a1)
{
  _DWORD *v1; // x0

  v1 = *(a1 + 256);
  return *v1 == 1 && TeamEntry::getGameModeVariation(v1) == 9;
}

//----- (00000000006A1B80) ----------------------------------------------------
// Alternative name is '_ZN9TeamPopupC1EP9TeamEntry'
__int64 __fastcall TeamPopup::TeamPopup(__int64 a1, __int64 a2)
{
  __int64 MovieClip; // x22
  __int64 TextFieldByName; // x23
  void *String; // x0
  __int64 v7; // x0
  __int64 MovieClipByName; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x22
  char isChinaVersion; // w0
  _QWORD *v13; // x0
  _DWORD *v14; // x0
  char v15; // w4
  _DWORD *v16; // x0
  _DWORD *v17; // x0
  _DWORD *v18; // x0
  char v19; // w4
  _DWORD *v20; // x0
  char v21; // w4
  __int64 v22; // x22
  __int64 v23; // x0
  _DWORD *v25; // x0
  _DWORD *v26; // x0
  _DWORD *v27; // x0
  _BYTE v28[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v29[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v30[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v31[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v32[16]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v33[16]; // [xsp+58h] [xbp-48h] BYREF
  __int64 v34; // [xsp+68h] [xbp-38h]

  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D45550;
  *(a1 + 96) = &off_D456D8;
  *(a1 + 288) = 0;
  *(a1 + 296) = 0;
  *(a1 + 304) = 0;
  *(a1 + 312) = 0;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 209) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 264) = 0u;
  *(a1 + 280) = 0;
  *(a1 + 256) = a2;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "gameroom_party_mode");
  (*(*a1 + 288LL))(a1, MovieClip);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title_party_mode");
  String = StringTable::getString("TID_PARTY_MODE_TITLE");
  TextField::setText(TextFieldByName, String);
  *(a1 + 200) = DropGUIContainer::addGameButton(a1, "button_info", 1);
  v7 = DropGUIContainer::addRadioButton(a1, "use_gadgets_button");
  *(a1 + 216) = v7;
  *(v7 + 8) = 0;
  *(a1 + 208) = DropGUIContainer::addGameButton(a1, "button_modifiers", 1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "modifiers_container");
  *(a1 + 304) = MovieClipByName;
  if ( MovieClipByName )
  {
    v9 = MovieClip::getMovieClipByName(MovieClipByName, "icon_ph_01");
    if ( v9 )
      *(v9 + 8) = 0;
    v10 = MovieClip::getMovieClipByName(*(a1 + 304), "icon_ph_02");
    if ( v10 )
      *(v10 + 8) = 0;
  }
  v11 = MovieClip::getMovieClipByName(*(a1 + 112), "panel_versus");
  isChinaVersion = LogicVersion::isChinaVersion();
  TeamPopup::enableLocaleBasedClipVariant(v11, (isChinaVersion & 1) == 0);
  v13 = ___Znwm(0x10u);
  *v13 = 0;
  v13[1] = 0;
  *(a1 + 184) = v13;
  String::String(v33, "survi_member_%i");
  String::String(v32, str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5783);
  v14 = *(a1 + 256);
  if ( *v14 != 1 )
    goto LABEL_13;
  if ( TeamEntry::getGameModeVariation(v14) == 6 )
  {
LABEL_8:
    v15 = 1;
    goto LABEL_14;
  }
  v16 = *(a1 + 256);
  if ( *v16 != 1 )
    goto LABEL_13;
  if ( TeamEntry::getGameModeVariation(v16) == 14 )
    goto LABEL_8;
  v17 = *(a1 + 256);
  if ( *v17 == 1 )
    v15 = TeamEntry::getGameModeVariation(v17) == 15;
  else
LABEL_13:
    v15 = 0;
LABEL_14:
  TeamPopup::setupMembers(a1, v33, v32, 10, v15);
  String::~String(v32);
  String::~String(v33);
  String::String(v31, "ftvst_member_%i");
  String::String(v30, "panel_versus");
  v18 = *(a1 + 256);
  if ( *v18 != 1 || TeamEntry::getGameModeVariation(v18) == 6 )
    goto LABEL_16;
  v25 = *(a1 + 256);
  if ( *v25 != 1 )
    goto LABEL_27;
  if ( TeamEntry::getGameModeVariation(v25) == 9 )
    goto LABEL_16;
  v26 = *(a1 + 256);
  if ( *v26 != 1 )
    goto LABEL_27;
  if ( TeamEntry::getGameModeVariation(v26) == 14 )
  {
LABEL_16:
    v19 = 0;
    goto LABEL_17;
  }
  v27 = *(a1 + 256);
  if ( *v27 == 1 )
  {
    v19 = TeamEntry::getGameModeVariation(v27) != 15;
    goto LABEL_17;
  }
LABEL_27:
  v19 = 1;
LABEL_17:
  TeamPopup::setupMembers(a1, v31, v30, 6, v19);
  String::~String(v30);
  String::~String(v31);
  String::String(v29, "teamshowdown_member_%i");
  String::String(v28, "bg_team_showdown");
  v20 = *(a1 + 256);
  v21 = *v20 == 1 && TeamEntry::getGameModeVariation(v20) == 9;
  TeamPopup::setupMembers(a1, v29, v28, 10, v21);
  String::~String(v28);
  String::~String(v29);
  v22 = ___Znwm(0x130u);
  v23 = GUIContainer::getMovieClip(a1);
  ContextMenu::ContextMenu(v22, a1 + 96, v23);
  *(a1 + 272) = v22;
  ContextMenu::addButtonType(v22, 8004, 0);
  ContextMenu::addButtonType(*(a1 + 272), 8000, 0);
  ContextMenu::addButtonType(*(a1 + 272), 8009, 0);
  ContextMenu::addButtonType(*(a1 + 272), 8003, 0);
  ContextMenu::addButtonType(*(a1 + 272), 8002, 0);
  Application::setKeepScreenOn(1);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
  return TeamPopup::setTeam(a1, a2);
}
// 329594: using guessed type __int64 __fastcall TeamPopup::setTeam(_QWORD, _QWORD);
// D45550: using guessed type void (__fastcall *off_D45550[2])(TeamPopup *__hidden this);
// D456D8: using guessed type __int64 (__fastcall *off_D456D8)(GUIContainer *__hidden this);

//----- (00000000006E405C) ----------------------------------------------------
bool __fastcall TeamPopup::isFriendlySoloBounty(__int64 a1)
{
  _DWORD *v1; // x0

  v1 = *(a1 + 256);
  return *v1 == 1 && TeamEntry::getGameModeVariation(v1) == 15;
}

//----- (000000000076FC6C) ----------------------------------------------------
_QWORD *__fastcall TeamPopup::toggleMemberPopup(__int64 a1, __int64 a2, __int64 a3, float a4, float a5)
{
  __int64 PlayerAvatar; // x0
  __int64 v11; // x22
  _DWORD *Id; // x0
  __int64 v13; // x0
  __int64 v14; // x22
  _DWORD *v15; // x0
  __int64 v16; // x0
  __int64 v17; // x22
  _DWORD *v18; // x0
  _DWORD *v19; // x0
  _DWORD *v20; // x0
  bool v21; // w22
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  _DWORD *v25; // x0
  _DWORD *v26; // x0
  _DWORD *v27; // x0
  __int64 v28; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v29[3]; // [xsp+8h] [xbp-58h] BYREF

  v29[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v11 = *(a1 + 256);
  Id = LogicClientAvatar::getId(PlayerAvatar);
  LOBYTE(v11) = *(TeamEntry::getMember(v11, Id) + 48) == *(a2 + 48);
  *(ContextMenu::findButton(*(a1 + 272), 8009) + 8) = v11;
  HomeMode::getInstance();
  v13 = HomeMode::getPlayerAvatar();
  v14 = *(a1 + 256);
  v15 = LogicClientAvatar::getId(v13);
  LOBYTE(v14) = *TeamEntry::getMember(v14, v15);
  *(ContextMenu::findButton(*(a1 + 272), 8002) + 8) = v14;
  HomeMode::getInstance();
  v16 = HomeMode::getPlayerAvatar();
  v17 = *(a1 + 256);
  v18 = LogicClientAvatar::getId(v16);
  if ( !*TeamEntry::getMember(v17, v18) )
    goto LABEL_6;
  v19 = *(a1 + 256);
  if ( *v19 == 1 && TeamEntry::getGameModeVariation(v19) != 6 )
  {
    v25 = *(a1 + 256);
    if ( *v25 != 1
      || TeamEntry::getGameModeVariation(v25) != 9
      && ((v26 = *(a1 + 256), *v26 != 1)
       || TeamEntry::getGameModeVariation(v26) != 14
       && ((v27 = *(a1 + 256), *v27 != 1) || TeamEntry::getGameModeVariation(v27) != 15)) )
    {
      v21 = 1;
      goto LABEL_7;
    }
  }
  v20 = *(a1 + 256);
  if ( *v20 == 1 )
    v21 = TeamEntry::getGameModeVariation(v20) == 9;
  else
LABEL_6:
    v21 = 0;
LABEL_7:
  *(ContextMenu::findButton(*(a1 + 272), 8003) + 8) = v21;
  Rect::Rect(v29);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "bg");
  DisplayObject::getGlobalBounds(MovieClipByName, v29, 0);
  v28 = 0;
  DisplayObject::localToGlobal(a3, &v28 + 1, &v28, 1, a4, a5);
  ContextMenu::toggleMemberPopup(
    *(a1 + 272),
    a2,
    a3,
    v29,
    1,
    *(&v28 + 1) < (*(Stage::sm_pInstance + 484) * 0.7),
    a4,
    a5);
  return Rect::~Rect(v29);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008B4D58) ----------------------------------------------------
void __fastcall TeamPopup::closeCustomPopovers(__int64 a1)
{
  ContextMenu::close(*(a1 + 272));
}

//----- (00000000008C78DC) ----------------------------------------------------
void __fastcall TeamPopup::displayCommunityCreditPopover(__int64 a1, _QWORD *a2)
{
  __int64 Instance; // x0
  _DWORD v5[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  if ( LocationInfo::hasCommunityCredit(a2) )
  {
    LocationInfo::getFullCommunityCreditText(a2, v5);
    MainHUD::showTextPopover(v5, a1, 17, 1028, 0, 0, 0, -1.0);
    String::~String(v5);
  }
}

//----- (00000000008E405C) ----------------------------------------------------
void __fastcall TeamPopup::refreshModifierIcons(__int64 a1)
{
  int v2; // w8
  _QWORD *v3; // x0
  __int64 v4; // x21
  void *v5; // x20
  __int64 v6; // x8
  char v7; // w24
  __int64 v8; // x0
  __int64 ModifiersFromMapData; // x20
  void *MapDataStringClone; // x21
  __int64 v11; // x8
  __int64 v12; // x25
  float v13; // s0
  int v14; // [xsp+0h] [xbp-90h]
  _BYTE v15[16]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v16[3]; // [xsp+18h] [xbp-78h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 296);
  if ( v2 >= 1 )
  {
    v3 = *(a1 + 288);
    v4 = 0;
    v5 = **(a1 + 288);
    if ( v5 )
      goto LABEL_5;
    while ( 1 )
    {
      v3[v4] = 0;
      v3 = *(a1 + 288);
      if ( ++v4 >= v2 )
        break;
      v5 = v3[v4];
      if ( v5 )
      {
LABEL_5:
        MovieClip::~MovieClip(v5);
        ___ZdlPv(v5);
        v3 = *(a1 + 288);
        v2 = *(a1 + 296);
      }
    }
    if ( v3 )
      ___ZdaPv(v3);
    *(a1 + 288) = 0;
  }
  v6 = *(a1 + 256);
  *(a1 + 296) = 0;
  v7 = 1;
  v8 = *(v6 + 88);
  ModifiersFromMapData = *(v6 + 104);
  if ( v8 && !ModifiersFromMapData )
  {
    MapDataStringClone = LogicBattlePlayerMap::getMapDataStringClone(v8);
    ModifiersFromMapData = LogicPlayerMapUtil::getModifiersFromMapData(MapDataStringClone);
    if ( MapDataStringClone )
    {
      String::~String(MapDataStringClone);
      ___ZdlPv(MapDataStringClone);
    }
    v7 = 0;
  }
  if ( ModifiersFromMapData )
  {
    v11 = *(ModifiersFromMapData + 12);
    *(a1 + 296) = v11;
    if ( v11 >= 1 )
    {
      v12 = 0;
      *(a1 + 288) = ___Znam(8 * v11);
      do
      {
        String::format(v16, "icon_modifier_%i", v14);
        String::String(v15, "sc/ui.sc");
        if ( (MovieClipHelper::hasMovieClip(v15, v16) & 1) != 0 )
        {
          *(*(a1 + 288) + 8 * v12) = StringTable::getMovieClip(v15, v16);
          DisplayObject::setScale(*(*(a1 + 288) + 8 * v12), 1.0);
          v13 = DisplayObject::getX(*(a1 + 304));
          DisplayObject::setPixelSnappedXY(
            *(*(a1 + 288) + 8 * v12),
            (v13 + (v12 * 78.0)) + ((*(a1 + 296) - 1) * -39.0),
            0.0);
          Sprite::addChild(*(a1 + 304), *(*(a1 + 288) + 8 * v12));
        }
        String::~String(v15);
        String::~String(v16);
        ++v12;
      }
      while ( v12 < *(a1 + 296) );
    }
    if ( !(v7 & 1 | (ModifiersFromMapData == 0)) )
    {
      if ( *ModifiersFromMapData )
        ___ZdaPv(*ModifiersFromMapData);
      ___ZdlPv(ModifiersFromMapData);
    }
  }
}
// 8E41A8: variable 'v14' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000901128) ----------------------------------------------------
__int64 __fastcall TeamPopup::refreshMembers(__int64 a1)
{
  __int64 PlayerAvatar; // x0
  __int64 v3; // x20
  _DWORD *Id; // x0
  __int64 Member; // x20
  _DWORD *v6; // x0
  _DWORD *v7; // x0
  _DWORD *v8; // x0
  _DWORD *v9; // x0
  _DWORD *v10; // x0
  __int64 v11; // x21
  char v12; // w6
  int SideForIndex; // w25
  __int64 MemberOfSide; // x0
  __int64 v15; // x24
  __int64 v16; // x23
  __int64 v17; // x22
  __int64 InviteFor; // x3
  __int64 v19; // x8
  __int64 v20; // x21
  _BYTE *v21; // x23
  __int64 v22; // x24
  int v23; // w0
  __int64 v24; // x3
  __int64 v25; // x22
  __int64 v26; // x9
  __int64 v27; // x21
  char v28; // w6
  int v29; // w23
  __int64 v30; // x22
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x19
  _DWORD *v35; // x0
  int v36; // w9

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( PlayerAvatar )
  {
    v3 = *(a1 + 256);
    Id = LogicClientAvatar::getId(PlayerAvatar);
    Member = TeamEntry::getMember(v3, Id);
  }
  else
  {
    Member = 0;
  }
  v6 = *(a1 + 256);
  if ( *v6 != 1
    || TeamEntry::getGameModeVariation(v6) == 6
    || (v7 = *(a1 + 256), *v7 == 1)
    && (TeamEntry::getGameModeVariation(v7) == 9
     || (v8 = *(a1 + 256), *v8 == 1)
     && (TeamEntry::getGameModeVariation(v8) == 14
      || (v9 = *(a1 + 256), *v9 == 1) && TeamEntry::getGameModeVariation(v9) == 15)) )
  {
    v10 = *(a1 + 256);
    if ( *v10 == 1 && TeamEntry::getGameModeVariation(v10) == 9 )
    {
      if ( *(*(a1 + 184) + 12LL) >= 1 )
      {
        v11 = 0;
        do
        {
          SideForIndex = TeamPopup::getSideForIndex(a1, v11);
          MemberOfSide = TeamEntry::getMemberOfSide(*(a1 + 256), SideForIndex, v11 & 1);
          v15 = *(a1 + 256);
          v16 = MemberOfSide;
          v17 = *(**(a1 + 184) + 8 * v11);
          InviteFor = TeamEntry::getInviteFor(v15, SideForIndex, v11 & 1);
          if ( v16 )
            v12 = *(Member + 48) == *(v16 + 48);
          else
            v12 = 0;
          TeamMemberItem::setMember(v17, v15, v16, InviteFor, Member, v11++, v12);
        }
        while ( v11 < *(*(a1 + 184) + 12LL) );
      }
    }
    else
    {
      v19 = *(a1 + 184);
      if ( *(v19 + 12) >= 1 )
      {
        v20 = 0;
        do
        {
          v25 = *(a1 + 256);
          v26 = *(v25 + 48);
          if ( v20 < *(v26 + 12) )
            v21 = *(*v26 + 8 * v20);
          else
            v21 = 0;
          v22 = *(*v19 + 8 * v20);
          v23 = TeamPopup::getSideForIndex(a1, v20);
          v24 = TeamEntry::getInviteFor(v25, v23, v20);
          TeamMemberItem::setMember(v22, v25, v21, v24, Member, v20, v21 == Member);
          v19 = *(a1 + 184);
          ++v20;
        }
        while ( v20 < *(v19 + 12) );
      }
    }
  }
  else if ( *(*(a1 + 184) + 12LL) >= 1 )
  {
    v27 = 0;
    do
    {
      v29 = TeamPopup::getSideForIndex(a1, v27);
      v30 = TeamEntry::getMemberOfSide(*(a1 + 256), v29, v27 % 3);
      v31 = TeamEntry::getInviteFor(*(a1 + 256), v29, v27 % 3);
      if ( v30 )
        v28 = *(Member + 48) == *(v30 + 48);
      else
        v28 = 0;
      TeamMemberItem::setMember(*(**(a1 + 184) + 8 * v27), *(a1 + 256), v30, v31, Member, v27, v28);
      ++v27;
    }
    while ( v27 < *(*(a1 + 184) + 12LL) );
  }
  v32 = *(a1 + 216);
  HomeMode::getInstance();
  v33 = HomeMode::getPlayerAvatar();
  v34 = *(a1 + 256);
  v35 = LogicClientAvatar::getId(v33);
  v36 = *TeamEntry::getMember(v34, v35);
  return (*(*v32 + 192LL))(v32, v36 == 0);
}

//----- (000000000092DBAC) ----------------------------------------------------
bool __fastcall TeamPopup::isFriendlySurvival(__int64 a1)
{
  _DWORD *v1; // x0

  v1 = *(a1 + 256);
  return *v1 == 1 && TeamEntry::getGameModeVariation(v1) == 6;
}

//----- (0000000000941B48) ----------------------------------------------------
bool __fastcall TeamPopup::isFriendlyBossRace(__int64 a1)
{
  _DWORD *v1; // x0

  v1 = *(a1 + 256);
  return *v1 == 1 && TeamEntry::getGameModeVariation(v1) == 14;
}

//----- (0000000000945778) ----------------------------------------------------
void __fastcall TeamPopup::displayModifierPopover(__int64 a1, int a2, int a3, char a4)
{
  __int64 Instance; // x0
  _DWORD *String; // x21
  _DWORD *v10; // x0
  _DWORD *v11; // x0
  int v12; // [xsp+0h] [xbp-60h]
  _QWORD v13[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v14[3]; // [xsp+18h] [xbp-48h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  EventDetailsPopup::getEventModifierDesc(a2, a3, v14);
  if ( (a4 & 1) != 0 )
  {
    EventDetailsPopup::getEventModifierTitle(v13, v12);
    String = StringTable::getString(v13);
    v10 = StringTable::getString(v14);
    MainHUD::showTextPopoverWithTitle(String, v10, a1, 17, a2 + 10270, 1, 0, 0, -1.0);
    String::~String(v13);
  }
  else
  {
    v11 = StringTable::getString(v14);
    MainHUD::showTextPopover(v11, a1, 17, a2 + 10270, 1, 0, 0, -1.0);
  }
  String::~String(v14);
}
// 9457D8: variable 'v12' is possibly undefined
