//
// Group: PlayerInfo
// Total functions: 46
//

//----- (00000000001916C4) ----------------------------------------------------
void __fastcall PlayerInfo::refreshTabs(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x9
  __int64 TextFieldByName; // x19
  __int64 Instance; // x0
  void *String; // x22
  int v7; // [xsp+0h] [xbp-A0h]
  int v8; // [xsp+0h] [xbp-A0h]
  _QWORD v9[2]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v11[2]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v12[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+58h] [xbp-48h] BYREF
  __int64 v15; // [xsp+68h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip::gotoAndStopFrameIndex(*(*(a1 + 280) + 96LL), *(a1 + 384) == 1);
  MovieClip::gotoAndStopFrameIndex(*(*(a1 + 288) + 96LL), *(a1 + 384) == 2);
  v2 = *(a1 + 384);
  *(*(a1 + 192) + 8LL) = v2 == 1;
  v3 = *(a1 + 368);
  if ( v3 )
    *(v3 + 8) = v2 == 2;
  if ( *(a1 + 360) )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 288) + 96LL), "tab_txt");
    Instance = HomeMode::getInstance();
    LogicDataTables::getTotalHeroCountForProfile(*(Instance + 48), *(*(a1 + 360) + 136LL));
    PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 5);
    String = StringTable::getString("TID_PLAYER_INFO_TAB_2");
    String::String(v12, "<FOUND>");
    String::format(v11, "%i", v7);
    String::replace(String, v12, v11, v13);
    String::String(v10, "<TOTAL>");
    String::format(v9, "%i", v8);
    String::replace(v13, v10, v9, v14);
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v14, 0, 0);
    String::~String(v14);
    String::~String(v9);
    String::~String(v10);
    String::~String(v13);
    String::~String(v11);
    String::~String(v12);
  }
}
// 1917C8: variable 'v7' is possibly undefined
// 1917FC: variable 'v8' is possibly undefined

//----- (00000000001A3568) ----------------------------------------------------
__int64 __fastcall PlayerInfo::refreshClanMemberManageButtons(__int64 a1)
{
  _BYTE *Button; // x22
  _BYTE *v3; // x21
  __int64 v4; // x20
  int Code; // w0
  __int64 v6; // x23
  __int64 MyAllianceRole; // x23
  _BOOL8 v8; // x1
  __int64 v9; // x22
  __int64 v10; // x23
  __int64 v11; // x22
  int v12; // w8
  char canPromote; // w0

  Button = ContextMenu::findButton(*(a1 + 208), 8013);
  v3 = ContextMenu::findButton(*(a1 + 208), 8012);
  v4 = ContextMenu::findButton(*(a1 + 208), 8011);
  Code = LogicAllianceRoleData::getCode(*(*(a1 + 360) + 152LL));
  Button[8] = Code == 1;
  v3[8] = Code != 1;
  v6 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v6 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v6);
    AllianceManager::sm_pInstance = v6;
  }
  MyAllianceRole = AllianceManager::getMyAllianceRole(v6);
  v8 = LogicAllianceRoleData::getCode(*(*(a1 + 360) + 152LL)) != 1 || *(MyAllianceRole + 92) == 0;
  (*(*Button + 192LL))(Button, v8);
  v9 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v9 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v9);
    AllianceManager::sm_pInstance = v9;
  }
  v10 = AllianceManager::getMyAllianceRole(v9);
  v11 = *(*(a1 + 360) + 152LL);
  if ( LogicAllianceRoleData::getCode(v11) == 1 )
    LOBYTE(v12) = 1;
  else
    v12 = LogicAllianceRoleData::canDemote(v10, v11) ^ 1;
  (*(*v3 + 192LL))(v3, v12 & 1);
  canPromote = PlayerInfo::canPromote(a1);
  return (*(*v4 + 192LL))(v4, (canPromote & 1) == 0);
}
// 86437C: using guessed type __int64 __fastcall LogicAllianceRoleData::getCode(_QWORD);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (000000000021ABB4) ----------------------------------------------------
void __fastcall PlayerInfo::setStat(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v8; // x0
  __int64 v9; // x21
  void *String; // x0
  int v11; // [xsp+0h] [xbp-70h]
  const char *v12; // [xsp+0h] [xbp-70h]
  _QWORD v13[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v14[2]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v15[3]; // [xsp+28h] [xbp-48h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v15, "stat_%i_container", v11);
  MovieClip = GUIContainer::getMovieClip(*(a1 + 192));
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "stats_container");
  v8 = MovieClip::getMovieClipByName(MovieClipByName, v15);
  if ( v8 )
  {
    v9 = v8;
    String::format(v13, "TID_PLAYER_STAT_%i", v12);
    String = StringTable::getString(v13);
    MovieClip::setText(v9, "txt", String);
    String::~String(v13);
    MovieClip::setText(v9, "txt2", a4);
  }
  else
  {
    String::format(v14, "Missing stats container '%s'", v12);
    Debugger::error(v14);
    String::~String(v14);
  }
  String::~String(v15);
}
// 21ABF4: variable 'v11' is possibly undefined
// 21AC2C: variable 'v12' is possibly undefined

//----- (0000000000236064) ----------------------------------------------------
__int64 __fastcall PlayerInfo::canPromote(__int64 a1)
{
  __int64 v2; // x20
  __int64 MyAllianceRole; // x0
  __int64 v4; // x8
  __int64 v5; // x19
  __int64 v6; // x21
  __int64 Table; // x20
  unsigned int v8; // w8
  __int64 v9; // x1
  __int64 v10; // x0
  int v12; // [xsp+0h] [xbp-40h]
  _QWORD v13[3]; // [xsp+8h] [xbp-38h] BYREF

  v13[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v2 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v2);
    AllianceManager::sm_pInstance = v2;
  }
  MyAllianceRole = AllianceManager::getMyAllianceRole(v2);
  v4 = *(a1 + 360);
  v5 = MyAllianceRole;
  v6 = *(v4 + 152);
  Table = LogicDataTables::getTable(25);
  v8 = LogicData::getInstanceID(v6) - 1;
  if ( v8 >= 4 )
  {
    String::format(v13, "Illegal alliance role %d", v12);
    Debugger::warning();
    String::~String(v13);
    v9 = 0;
  }
  else
  {
    v9 = switch_table__ZNK10PlayerInfo10canPromoteEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2888[v8];
  }
  v10 = (*(*Table + 40LL))(Table, v9);
  if ( v10 )
    LOBYTE(v10) = *(v10 + 84) >= 1 && LogicAllianceRoleData::canPromote(v5, v10);
  return v10 & 1;
}
// 2360FC: variable 'v12' is possibly undefined
// E1C10C: using guessed type unsigned int switch_table__ZNK10PlayerInfo10canPromoteEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2888[4];
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000002553D8) ----------------------------------------------------
void __fastcall PlayerInfo::createHeroItems(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 *v4; // x8
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x4
  __int64 v8; // x5
  int v9; // w6
  signed int v10; // w7
  int v11; // w8
  __int64 v12; // x21
  __int64 v13; // x25
  int v14; // w26
  int v15; // w27
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x9
  unsigned __int64 v20; // x22
  __int64 v21; // x11
  int v22; // w9
  _QWORD *v23; // x10
  __int64 v24; // x9
  bool v25; // cc
  __int64 v26; // x10
  _OWORD *v27; // x14
  __int64 *v28; // x13
  __int128 *v29; // x8
  __int64 v30; // x15
  __int128 v31; // q0
  __int128 v32; // q1
  __int64 v33; // t1
  __int64 v34; // x8
  __int64 v35; // x21
  int v36; // w22
  float v37; // s10
  __int64 v38; // x20
  float v39; // s8
  float v40; // s8
  float v41; // s0

  v2 = *(*(a1[45] + 136LL) + 16LL);
  if ( *(v2 + 12) >= 1 )
  {
    v3 = 0;
    while ( 1 )
    {
      v5 = *(*v2 + 8 * v3);
      v6 = ___Znwm(0x1C8u);
      v7 = *v5;
      v8 = *(v5 + 8);
      v9 = *(v5 + 16);
      v10 = *(v5 + 20);
      v11 = *(v5 + 24);
      v12 = v6;
      HeroItem::HeroItem(v6, 0, 2, v3, v7, v8, v9, v10, 0, v11, 1, 0, 0, 0, 0);
      (*(*v12 + 104LL))(v12, 0);
      v13 = a1[47];
      v14 = *(v13 + 12);
      if ( v14 == *(v13 + 8) )
      {
        v15 = 2 * v14 ? 2 * v14 : 5;
        if ( v14 < v15 )
          break;
      }
LABEL_4:
      v4 = *v13;
      *(v13 + 12) = v14 + 1;
      ++v3;
      v4[v14] = v12;
      v2 = *(*(a1[45] + 136LL) + 16LL);
      if ( v3 >= *(v2 + 12) )
        goto LABEL_25;
    }
    if ( v15 >> 61 )
      v16 = -1;
    else
      v16 = 8LL * v15;
    v17 = ___Znam(v16);
    v18 = *v13;
    v19 = (v14 - 1);
    v20 = v17;
    if ( v14 < 1 )
    {
LABEL_23:
      if ( v18 )
      {
        ___ZdaPv(v18);
        v14 = *(v13 + 12);
      }
      *v13 = v20;
      *(v13 + 8) = v15;
      goto LABEL_4;
    }
    v21 = v19 + 1;
    if ( (v19 + 1) >= 4 )
    {
      v24 = v19;
      if ( v17 >= &v18[v24 + 1] || (v25 = v17 + v24 * 8 + 8 > v18, v22 = v14, v23 = v17, !v25) )
      {
        v26 = v21 & 0x1FFFFFFFCLL;
        v27 = (v17 + 16);
        v22 = v14 - (v21 & 0xFFFFFFFC);
        v28 = &v18[v26];
        v23 = (v17 + v26 * 8);
        v29 = (v18 + 2);
        v30 = v21 & 0x1FFFFFFFCLL;
        do
        {
          v31 = *(v29 - 1);
          v32 = *v29;
          v30 -= 4;
          v29 += 2;
          *(v27 - 1) = v31;
          *v27 = v32;
          v27 += 2;
        }
        while ( v30 );
        v18 = v28;
        if ( v21 == (v21 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v22 = v14;
      v23 = v17;
    }
    do
    {
      v33 = *v18++;
      --v22;
      *v23++ = v33;
    }
    while ( v22 > 0 );
LABEL_22:
    v18 = *v13;
    goto LABEL_23;
  }
LABEL_25:
  v34 = a1[47];
  if ( *(v34 + 12) >= 1 )
  {
    v35 = 0;
    v36 = 0;
    v37 = 150.0;
    do
    {
      v38 = *(*v34 + 8 * v35);
      v39 = *(a1[46] + 92LL);
      v40 = (v39 * 0.5) + ((*(*v38 + 88LL))(v38) * (v36 + -1.0));
      v41 = (*(*v38 + 96LL))(v38);
      DisplayObject::setPixelSnappedXY(v38, v40, v37 + (v41 * 0.5));
      ScrollArea::addContentDontUpdateBounds(a1[46], v38);
      if ( ++v36 == 3 )
      {
        v36 = 0;
        v37 = (*(*v38 + 96LL))(v38) + v37;
      }
      v34 = a1[47];
      ++v35;
    }
    while ( v35 < *(v34 + 12) );
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000026C718) ----------------------------------------------------
void __fastcall PlayerInfo::setWrappedStat(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  void *String; // x22
  int v8; // [xsp+0h] [xbp-70h]
  _QWORD v9[2]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v11[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v12; // [xsp+38h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String = StringTable::getString(a4);
  String::String(v10, "<AMOUNT>");
  PlayerProfile::getStat(*(*(a1 + 360) + 136LL), a3);
  String::format(v9, "%i", v8);
  String::replace(String, v10, v9, v11);
  PlayerInfo::setStat(a1, a2, a3, v11);
  String::~String(v11);
  String::~String(v9);
  String::~String(v10);
}
// 26C784: variable 'v8' is possibly undefined

//----- (00000000002878B4) ----------------------------------------------------
void __fastcall PlayerInfo::notify(_QWORD *a1, int a2)
{
  _DWORD *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  _DWORD *v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  _DWORD *v11; // x20
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 Name; // x0
  __int64 AlliancePopup; // x0
  _DWORD *v20; // x20
  __int64 v21; // x0
  __int64 v22; // x0
  _DWORD *v23; // x0
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  switch ( a2 )
  {
    case 3:
      v11 = a1[42];
      Instance = HomeMode::getInstance();
      PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
      Id = LogicClientAvatar::getId(PlayerAvatar);
      if ( !LogicLong::equals(Id, v11) )
        return;
      v15 = *(*(a1[45] + 136LL) + 40LL);
      v16 = HomeMode::getInstance();
      v17 = LogicHomeMode::getPlayerAvatar(*(v16 + 48));
      Name = LogicClientAvatar::getName(v17);
      String::operator=(v15, Name);
      PlayerInfo::refreshPlayerName(a1);
      AlliancePopup = AllianceScreen::getAlliancePopup(a1);
      goto LABEL_10;
    case 2:
      v20 = a1[42];
      v21 = HomeMode::getInstance();
      v22 = LogicHomeMode::getPlayerAvatar(*(v21 + 48));
      v23 = LogicClientAvatar::getId(v22);
      if ( !LogicLong::equals(v23, v20) )
        return;
      v24 = *(*(a1[45] + 136LL) + 40LL);
      v25 = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(v25 + 48));
      PlayerData = LogicClientHome::getPlayerData(Home);
      PlayerDisplayData::setNameColor(v24, *(PlayerData + 40));
      PlayerInfo::refreshPlayerName(a1);
      AlliancePopup = AllianceManager::getPopup();
      if ( !AlliancePopup )
        return;
LABEL_10:
      (*(*a1 + 456LL))(a1, *(AlliancePopup + 368));
      return;
    case 1:
      v3 = a1[42];
      v4 = HomeMode::getInstance();
      v5 = LogicHomeMode::getPlayerAvatar(*(v4 + 48));
      v6 = LogicClientAvatar::getId(v5);
      if ( LogicLong::equals(v6, v3) )
      {
        v7 = *(*(a1[45] + 136LL) + 40LL);
        v8 = HomeMode::getInstance();
        v9 = LogicHomeMode::getHome(*(v8 + 48));
        v10 = LogicClientHome::getPlayerData(v9);
        PlayerDisplayData::setPlayerThumbnail(v7, *(v10 + 32));
        PlayerInfo::refreshPlayerThumbnail(a1);
      }
      break;
  }
}
// 69A928: using guessed type __int64 __fastcall AllianceScreen::getAlliancePopup(_QWORD);

//----- (00000000002D1A84) ----------------------------------------------------
void __fastcall PlayerInfo::setTimeStat(__int64 a1, unsigned int a2, unsigned int a3)
{
  int Stat; // w0
  int v7[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Stat = PlayerProfile::getStat(*(*(a1 + 360) + 136LL), a3);
  TimeUtil::getTimeString(Stat, 0, 0, v7);
  PlayerInfo::setStat(a1, a2, a3, v7);
  String::~String(v7);
}

//----- (00000000002E61A8) ----------------------------------------------------
void __fastcall PlayerInfo::refreshPlayerName(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 Instance; // x0
  __int64 OwnDisplayData; // x0
  __int64 v6; // x8
  _DWORD *v7; // x20
  _BYTE v8[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v10; // [xsp+28h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 272);
  if ( v1 )
  {
    v2 = *(v1 + 96);
    if ( *(a1 + 328) == 1 )
    {
      Instance = HomeMode::getInstance();
      OwnDisplayData = HomeMode::createOwnDisplayData(Instance);
      v6 = *(a1 + 272);
      v7 = OwnDisplayData;
      if ( (DisplayObject::isGrayOut(v6) & 1) != 0 )
        v7[7] = -1;
      String::String(v9, "label_txt");
      DecoratedTextField::setupPlayerNameText(v2, v9, v7);
      String::~String(v9);
      if ( v7 )
      {
        PlayerDisplayData::destruct(v7);
        String::~String(v7);
        ___ZdlPv(v7);
      }
    }
    else
    {
      String::String(v8, "label_txt");
      DecoratedTextField::setupPlayerNameText(v2, v8, *(*(*(a1 + 360) + 136LL) + 40LL));
      String::~String(v8);
    }
  }
}

//----- (0000000000321984) ----------------------------------------------------
bool __fastcall PlayerInfo::canEditThumbnail(__int64 a1)
{
  _DWORD *v1; // x20
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0

  v1 = *(a1 + 336);
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  Id = LogicClientAvatar::getId(PlayerAvatar);
  return LogicLong::equals(Id, v1) && *(a1 + 328) == 1;
}

//----- (0000000000363508) ----------------------------------------------------
__int64 __fastcall PlayerInfo::destructItems(__int64 a1)
{
  void **v1; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  __int64 result; // x0

  v1 = *(a1 + 376);
  if ( !v1 )
    goto LABEL_12;
  v3 = *(v1 + 3);
  if ( v3 <= 0 )
  {
    *(v1 + 3) = 0;
    v4 = *v1;
    if ( !*v1 )
      goto LABEL_11;
    goto LABEL_10;
  }
  do
  {
    v5 = v3 - 1;
    v6 = *(*v1 + v3 - 1);
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    v3 = v5;
  }
  while ( v5 > 0 );
  v7 = *(a1 + 376);
  *(v1 + 3) = 0;
  v1 = v7;
  if ( v7 )
  {
    v4 = *v7;
    if ( !*v7 )
    {
LABEL_11:
      ___ZdlPv(v1);
      goto LABEL_12;
    }
LABEL_10:
    ___ZdaPv(v4);
    goto LABEL_11;
  }
LABEL_12:
  result = *(a1 + 368);
  *(a1 + 376) = 0;
  if ( result )
    return ScrollArea::removeAllContent(result);
  return result;
}

//----- (00000000003675C8) ----------------------------------------------------
void __fastcall PlayerInfo::refreshClanHeader(__int64 *a1)
{
  __int64 v2; // x21
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x20
  __int64 AllianceName; // x0
  char *v6; // x1
  _BYTE *v7; // x0
  void *String; // x0
  __int64 v9; // x0
  _QWORD *v10; // x20
  __int64 AllianceBadgeData; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x19
  void *TID; // x0
  void *v21; // x0
  _BYTE v22[16]; // [xsp+8h] [xbp-68h] BYREF
  _DWORD v23[4]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v24[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v25; // [xsp+38h] [xbp-38h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1[45] + 144);
  MovieClip = GUIContainer::getMovieClip(a1[25]);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "clan_name_txt");
  if ( v2 )
  {
    AllianceName = AllianceHeaderEntry::getAllianceName(*(a1[45] + 144));
    v6 = (AllianceName + 8);
    if ( *(AllianceName + 4) > 7 )
      v6 = *v6;
    String::String(v23, v6);
    StringTable::stripUnsupportedText(v23, v24);
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v24, 0, 0);
    String::~String(v24);
    v7 = v23;
  }
  else
  {
    String = StringTable::getString("TID_NO_CLAN");
    String::String(v24, String);
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v24, 0, 0);
    v7 = v24;
  }
  String::~String(v7);
  v9 = a1[43];
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  a1[43] = 0;
  if ( v2 )
  {
    v10 = ___Znwm(0x80u);
    AllianceBadgeData = AllianceHeaderEntry::getAllianceBadgeData(*(a1[45] + 144));
    DataIcon::DataIcon(v10, AllianceBadgeData);
    v12 = a1[25];
    a1[43] = v10;
    v13 = GUIContainer::getMovieClip(v12);
    *(MovieClip::getMovieClipByName(v13, "clan_badge_ph") + 8) = 0;
    v14 = a1[43];
    v15 = GUIContainer::getMovieClip(a1[25]);
    String::String(v22, "clan_badge_ph");
    DataIcon::replaceInstanceWithIcon(v14, v15, v22, 2, 1);
    String::~String(v22);
  }
  if ( *(a1[45] + 152) )
  {
    v16 = GUIContainer::getMovieClip(a1[25]);
    v17 = MovieClip::getTextFieldByName(v16, "clan_role_txt");
    v18 = a1[45];
    v19 = v17;
    TID = LogicData::getTID(*(v18 + 152));
    v21 = StringTable::getString(TID);
    TextField::setText(v19, v21);
  }
}

//----- (00000000003B6180) ----------------------------------------------------
bool __fastcall PlayerInfo::canKick(__int64 a1)
{
  __int64 v1; // x20
  __int64 MyAllianceRole; // x0
  __int64 v4; // x8
  __int64 v5; // x19

  v1 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v1 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v1);
    AllianceManager::sm_pInstance = v1;
  }
  MyAllianceRole = AllianceManager::getMyAllianceRole(v1);
  v4 = *(a1 + 360);
  v5 = MyAllianceRole;
  return LogicAllianceRoleData::getCode(*(v4 + 152)) == 1 && *(v5 + 92) != 0;
}
// 86437C: using guessed type __int64 __fastcall LogicAllianceRoleData::getCode(_QWORD);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000003EDFF8) ----------------------------------------------------
__int64 __fastcall PlayerInfo::refreshPlayerXP(__int64 a1)
{
  __int64 *v2; // x19
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v6; // x8
  int v7; // w3
  int Stat; // w0

  v2 = *(*(HomeMode::getInstance() + 48) + 88LL);
  if ( *(a1 + 328) == 1 )
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    v6 = *(a1 + 216);
    v7 = *(PlayerData + 24);
  }
  else
  {
    Stat = PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 2);
    v6 = *(a1 + 216);
    v7 = Stat;
  }
  return GoalList::setGoal(v2, *(v6 + 96), 5, v7, v7, 1, 0, 0, 0, -1);
}

//----- (0000000000405824) ----------------------------------------------------
bool __fastcall PlayerInfo::isLoading(__int64 a1)
{
  return *(a1 + 360) == 0;
}

//----- (00000000004264EC) ----------------------------------------------------
__int64 __fastcall PlayerInfo::resolveAllianceState(__int64 a1)
{
  __int64 v1; // x20
  __int64 MyAllianceId; // x0
  _DWORD *v4; // x20
  _DWORD *AllianceId; // x0
  _DWORD *v6; // x19
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0

  if ( !*(*(a1 + 360) + 144LL) )
    return 1;
  v1 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v1 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v1);
    AllianceManager::sm_pInstance = v1;
  }
  MyAllianceId = AllianceManager::getMyAllianceId(v1);
  if ( !MyAllianceId )
    return 2;
  v4 = MyAllianceId;
  AllianceId = AllianceHeaderEntry::getAllianceId(*(*(a1 + 360) + 144LL));
  if ( !LogicLong::equals(AllianceId, v4) )
    return 2;
  v6 = *(a1 + 336);
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  Id = LogicClientAvatar::getId(PlayerAvatar);
  if ( LogicLong::equals(Id, v6) )
    return 4;
  else
    return 3;
}
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000004279D0) ----------------------------------------------------
__int64 __fastcall PlayerInfo::addBtn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 TextFieldByName; // x0
  __int64 v9; // x21
  void *String; // x0

  v6 = DropGUIContainer::addGameButton(a2, a3, 0);
  v7 = v6;
  if ( v6 )
  {
    CustomButton::setButtonListener(v6, a1 + 96);
    TextFieldByName = MovieClip::getTextFieldByName(*(v7 + 96), "txt");
    if ( TextFieldByName )
    {
      v9 = TextFieldByName;
      String = StringTable::getString(a4);
      TextField::setText(v9, String);
    }
  }
  return v7;
}

//----- (00000000004669EC) ----------------------------------------------------
__int64 __fastcall PlayerInfo::touchPressed(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v2; // x0

  ContextMenu::close(*(a1 + 208));
  Instance = GUI::getInstance();
  GUI::removePopover(Instance);
  v2 = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(v2, 0);
  return 1;
}

//----- (000000000048A620) ----------------------------------------------------
void __fastcall PlayerInfo::refreshStats(__int64 a1)
{
  void *String; // x0
  _BYTE *v3; // x0
  void *v4; // x0
  _BYTE *v5; // x0
  void *v6; // x0
  _BYTE *v7; // x0
  int v8; // [xsp+0h] [xbp-E0h]
  int v9; // [xsp+0h] [xbp-E0h]
  int v10; // [xsp+0h] [xbp-E0h]
  int v11; // [xsp+0h] [xbp-E0h]
  int v12; // [xsp+0h] [xbp-E0h]
  _QWORD v13[2]; // [xsp+8h] [xbp-D8h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-C8h] BYREF
  _QWORD v15[2]; // [xsp+28h] [xbp-B8h] BYREF
  _QWORD v16[2]; // [xsp+38h] [xbp-A8h] BYREF
  _BYTE v17[16]; // [xsp+48h] [xbp-98h] BYREF
  _QWORD v18[2]; // [xsp+58h] [xbp-88h] BYREF
  _BYTE v19[16]; // [xsp+68h] [xbp-78h] BYREF
  _QWORD v20[2]; // [xsp+78h] [xbp-68h] BYREF
  _QWORD v21[2]; // [xsp+88h] [xbp-58h] BYREF
  _QWORD v22[2]; // [xsp+98h] [xbp-48h] BYREF
  _QWORD v23[3]; // [xsp+A8h] [xbp-38h] BYREF

  v23[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 4);
  String::format(v20, "%i", v8);
  PlayerInfo::setStat(a1, 1, 4, v20);
  String::~String(v20);
  PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 1);
  String::format(v21, "%i", v9);
  PlayerInfo::setStat(a1, 2, 1, v21);
  String::~String(v21);
  PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 8);
  String::format(v22, "%i", v10);
  PlayerInfo::setStat(a1, 3, 8, v22);
  String::~String(v22);
  PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 11);
  String::format(v23, "%i", v11);
  PlayerInfo::setStat(a1, 6, 11, v23);
  String::~String(v23);
  if ( PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 12) )
  {
    String::format(v18, "TID_RAID_BOSS_DIFFICULTY_%i", v12);
    String = StringTable::getString(v18);
    String::String(v19, String);
    PlayerInfo::setStat(a1, 7, 12, v19);
    String::~String(v19);
    v3 = v18;
  }
  else
  {
    String::String(v19, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
    PlayerInfo::setStat(a1, 7, 12, v19);
    v3 = v19;
  }
  String::~String(v3);
  if ( PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 9) )
  {
    String::format(v16, "TID_RAID_BOSS_DIFFICULTY_%i", v12);
    v4 = StringTable::getString(v16);
    String::String(v17, v4);
    PlayerInfo::setStat(a1, 5, 9, v17);
    String::~String(v17);
    v5 = v16;
  }
  else
  {
    String::String(v17, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
    PlayerInfo::setStat(a1, 5, 9, v17);
    v5 = v17;
  }
  String::~String(v5);
  if ( PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 15) )
    String::format(v15, "%i", v12);
  else
    String::String(v15, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
  PlayerInfo::setStat(a1, 9, 15, v15);
  String::~String(v15);
  if ( PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 16) )
  {
    String::format(v13, "TID_RAID_BOSS_DIFFICULTY_%i", v12);
    v6 = StringTable::getString(v13);
    String::String(v14, v6);
    PlayerInfo::setStat(a1, 10, 16, v14);
    String::~String(v14);
    v7 = v13;
  }
  else
  {
    String::String(v14, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
    PlayerInfo::setStat(a1, 10, 16, v14);
    v7 = v14;
  }
  String::~String(v7);
  PlayerInfo::setRankStat(a1, 11, 17);
  PlayerInfo::setRankStat(a1, 12, 18);
}
// 48A668: variable 'v8' is possibly undefined
// 48A6A4: variable 'v9' is possibly undefined
// 48A6E0: variable 'v10' is possibly undefined
// 48A71C: variable 'v11' is possibly undefined
// 48A760: variable 'v12' is possibly undefined

//----- (000000000048D984) ----------------------------------------------------
void __fastcall PlayerInfo::setHeroPositions(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  int v6; // w23
  float v7; // s10
  float v8; // s11
  __int64 v9; // x21
  float v10; // s8
  float v11; // s8
  float v12; // s0

  v2 = *(a1 + 376);
  if ( *(v2 + 12) >= 1 )
  {
    v5 = 0;
    v6 = 0;
    v7 = (a2 * -0.5) + 0.5;
    v8 = 150.0;
    do
    {
      v9 = *(*v2 + 8 * v5);
      v10 = *(*(a1 + 368) + 92LL);
      v11 = (v10 * 0.5) + ((*(*v9 + 88LL))(v9) * (v7 + v6));
      v12 = (*(*v9 + 96LL))(v9);
      DisplayObject::setPixelSnappedXY(v9, v11, v8 + (v12 * 0.5));
      ScrollArea::addContentDontUpdateBounds(*(a1 + 368), v9);
      if ( ++v6 == a2 )
      {
        v6 = 0;
        v8 = (*(*v9 + 96LL))(v9) + v8;
      }
      v2 = *(a1 + 376);
      ++v5;
    }
    while ( v5 < *(v2 + 12) );
  }
}

//----- (0000000000491BFC) ----------------------------------------------------
void __fastcall PlayerInfo::displayConfirmPopup(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v11; // x19
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  _BYTE *v14; // x22
  __int64 v15; // x21
  void *String; // x0
  const char *v17; // x20
  __int64 v18; // x21
  void *v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 Instance; // x0
  _BYTE v24[16]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v25[16]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v26[16]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v27[16]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v28[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v29[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v30[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v31[16]; // [xsp+78h] [xbp-58h] BYREF
  __int64 v32; // [xsp+88h] [xbp-48h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v11 = ___Znwm(0x170u);
  String::String(v31, "popup_generic");
  String::String(v30, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
  String::String(v29, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
  String::String(v28, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
  GenericPopup::GenericPopup(v11, v31, 0, 0, v30, v29, v28);
  String::~String(v28);
  String::~String(v29);
  String::~String(v30);
  String::~String(v31);
  GenericPopup::setTitleTid(v11, a2);
  MovieClip = GUIContainer::getMovieClip(v11);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "txt");
  TextField::setText(TextFieldByName, a5);
  if ( (a6 & 1) != 0 )
  {
    v14 = v27;
    String::String(v27, "button_ok");
    v15 = GenericPopup::addButton(v11, v27, a4);
    String = StringTable::getString(a3);
    (*(*v15 + 368LL))(v15, String, 1);
    v17 = "button_negative";
  }
  else
  {
    v14 = v26;
    String::String(v26, "button_negative");
    v18 = GenericPopup::addButton(v11, v26, a4);
    v19 = StringTable::getString(a3);
    (*(*v18 + 368LL))(v18, v19, 1);
    v17 = "button_ok";
  }
  String::~String(v14);
  v20 = GUIContainer::getMovieClip(v11);
  MovieClip::setChildVisible(v20, v17, 0);
  String::String(v25, "button_close");
  String::String(v24, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
  GenericPopup::addCloseButton(v11, v25, v24);
  String::~String(v24);
  String::~String(v25);
  v21 = GUIContainer::getMovieClip(v11);
  MovieClip::setChildVisible(v21, "button_yes", 0);
  v22 = GUIContainer::getMovieClip(v11);
  MovieClip::setChildVisible(v22, "button_no", 0);
  Instance = GUI::getInstance();
  GUI::showPopup(Instance, v11, 1, 0, 1);
}

//----- (000000000049CBC8) ----------------------------------------------------
__int64 __fastcall PlayerInfo::refreshTab(__int64 a1, __int64 a2, int a3)
{
  return MovieClip::gotoAndStopFrameIndex(*(a2 + 96), *(a1 + 384) == a3);
}

//----- (000000000053C7E4) ----------------------------------------------------
__int64 PlayerInfo::touchReleased()
{
  __int64 Instance; // x0
  __int64 v1; // x0

  Instance = GUI::getInstance();
  GUI::removePopover(Instance);
  v1 = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(v1, 0);
  return 1;
}

//----- (000000000055AFD4) ----------------------------------------------------
void __fastcall PlayerInfo::update(__int64 a1, long double a2)
{
  __int64 v3; // x0
  __int64 Instance; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int v12; // w21
  unsigned __int64 v13; // x20
  unsigned __int64 NativeTime; // x0

  v3 = *(a1 + 368);
  if ( v3 )
    (*(*v3 + 288LL))(v3, a2);
  if ( ((*(*a1 + 432LL))(a1) & 1) != 0 )
  {
    ContextMenu::close(*(a1 + 208));
    Instance = GUI::getInstance();
    GUI::removePopover(Instance);
    v6 = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(v6, 0);
  }
  ContextMenu::update(*(a1 + 208), *&a2);
  v7 = *(a1 + 376);
  if ( v7 && *(v7 + 12) >= 1 )
  {
    v8 = 0;
    do
    {
      (*(**(*v7 + 8 * v8) + 376LL))(*(*v7 + 8 * v8), a2);
      v7 = *(a1 + 376);
      ++v8;
    }
    while ( v8 < *(v7 + 12) );
  }
  v9 = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(v9 + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( *(a1 + 272) )
  {
    v12 = *(PlayerData + 236);
    v13 = *(MessageManager::sm_pInstance + 272);
    NativeTime = xTimer::getNativeTime();
    if ( v12 <= (xTimer::getPassedTimeMs(v13, NativeTime) * 0.001) )
    {
      if ( *(a1 + 296) )
      {
        MovieClipHelper::setDisabledGrayedOut(*(a1 + 272), 0, 1u);
        *(a1 + 296) = 0;
      }
    }
    else
    {
      if ( !*(a1 + 296) )
        MovieClipHelper::setDisabledGrayedOut(*(a1 + 272), 1u, 1u);
      *(a1 + 296) = 1;
    }
  }
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000058D6D8) ----------------------------------------------------
__int64 __fastcall PlayerInfo::closePopovers(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v2; // x0

  ContextMenu::close(*(a1 + 208));
  Instance = GUI::getInstance();
  GUI::removePopover(Instance);
  v2 = HomeMode::getInstance();
  return HomeMode::closeCustomPopovers(v2, 0);
}

//----- (00000000005C4BD0) ----------------------------------------------------
void __fastcall PlayerInfo::refreshTitle(__int64 a1, __int64 a2)
{
  __int64 v3; // x8
  _BYTE v4[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 360);
  if ( v3 )
  {
    DecoratedTextField::setPlayerName(a2, *(*(v3 + 136) + 40LL), 0, 0xFFFFFFFF);
  }
  else
  {
    String::String(v4, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
    TextField::setText(a2, v4);
    String::~String(v4);
  }
}

//----- (00000000005D58A8) ----------------------------------------------------
__int64 __fastcall PlayerInfo::createItems(_QWORD *a1)
{
  void **v2; // x20
  __int64 v3; // x8
  void *v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  void **v7; // x8
  __int64 v8; // x0
  _QWORD *v9; // x0
  __int64 v10; // x8
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x0
  __int64 v13; // x20
  float v14; // s1
  float v15; // s9
  __int64 v16; // x21
  float Width; // s8
  float Height; // s0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  float v22; // s0
  float v23; // s8
  float v24; // s0
  float v25; // s0
  float *ContentBounds; // x20
  float *v27; // x0
  float v28; // s0
  float v29; // s1
  float v30; // s2
  float v31; // s3
  float *v32; // x20
  long double v34; // [xsp+8h] [xbp-58h] BYREF
  __int64 v35; // [xsp+18h] [xbp-48h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[47];
  if ( !v2 )
    goto LABEL_14;
  v3 = *(v2 + 3);
  if ( v3 <= 0 )
  {
    *(v2 + 3) = 0;
    v4 = *v2;
    if ( !*v2 )
      goto LABEL_11;
    goto LABEL_10;
  }
  do
  {
    v5 = v3 - 1;
    v6 = *(*v2 + v3 - 1);
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    v3 = v5;
  }
  while ( v5 > 0 );
  v7 = a1[47];
  *(v2 + 3) = 0;
  v2 = v7;
  if ( !v7 )
    goto LABEL_12;
  v4 = *v7;
  if ( *v7 )
LABEL_10:
    ___ZdaPv(v4);
LABEL_11:
  ___ZdlPv(v2);
LABEL_12:
  v8 = a1[46];
  a1[47] = 0;
  if ( v8 )
    ScrollArea::removeAllContent(v8);
LABEL_14:
  v9 = ___Znwm(0x10u);
  *v9 = 0;
  v9[1] = 0;
  v10 = a1[46];
  a1[47] = v9;
  if ( !v10 )
  {
    MovieClip = GUIContainer::getMovieClip(a1);
    TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "scroll_area");
    if ( TextFieldByName )
    {
      v13 = TextFieldByName;
      v14 = 0.1;
      if ( *(Stage::sm_pInstance + 324) != 0.0 )
        v14 = *(Stage::sm_pInstance + 324);
      v15 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v14)) - 576.0;
      Rect::Rect(&v34);
      TextField::getTextFieldBounds(v13, &v34);
      v16 = ___Znwm(0x230u);
      Width = Rect::getWidth(&v34);
      Height = Rect::getHeight(&v34);
      ScrollArea::ScrollArea(v16, 1, Width, v15 + Height);
      a1[46] = v16;
      ScrollArea::enablePinching(v16, 0);
      ScrollArea::enableHorizontalDrag(a1[46], 0);
      ScrollArea::enableVerticalDrag(a1[46], 1);
      v19 = a1[46];
      *(v19 + 552) = 1;
      ScrollArea::setAlignment(v19, 5);
      v20 = GUIContainer::getMovieClip(a1);
      MovieClip::changeTimelineChild(v20, v13, a1[46]);
      v21 = a1[46];
      v22 = DisplayObject::getX(v13);
      v23 = *&v34 + v22;
      v24 = DisplayObject::getY(v13);
      v25 = DisplayObject::setPixelSnappedXY(v21, v23, *(&v34 + 1) + v24);
      (*(*v13 + 8LL))(v13, v25);
      Rect::~Rect(&v34);
    }
    else
    {
      Debugger::error("cannot find scroll area from hero page");
    }
  }
  PlayerInfo::createHeroItems(a1);
  ScrollArea::setForcedContentBounds(a1[46], 0);
  ScrollArea::updateBounds(a1[46]);
  ContentBounds = ScrollArea::getContentBounds(a1[46]);
  v27 = ___Znwm(0x10u);
  v28 = *ContentBounds;
  v29 = ContentBounds[1];
  v30 = ContentBounds[2];
  v31 = ContentBounds[3];
  v32 = v27;
  Rect::Rect(v27, v28, v29, v30, v31);
  v32[3] = v32[3] + 200.0;
  return ScrollArea::setForcedContentBounds(a1[46], v32);
}
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000005DFC84) ----------------------------------------------------
bool __fastcall PlayerInfo::isMe(__int64 a1)
{
  _DWORD *v1; // x19
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0

  v1 = *(a1 + 336);
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  Id = LogicClientAvatar::getId(PlayerAvatar);
  return LogicLong::equals(Id, v1);
}

//----- (0000000000601884) ----------------------------------------------------
void __fastcall PlayerInfo::refreshPlayerThumbnail(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 Instance; // x0
  void *OwnDisplayData; // x20
  _QWORD *v6; // x21
  _QWORD *v7; // x20

  v2 = *(a1 + 352);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 328);
  *(a1 + 352) = 0;
  if ( v3 == 1 )
  {
    Instance = HomeMode::getInstance();
    OwnDisplayData = HomeMode::createOwnDisplayData(Instance);
    v6 = ___Znwm(0x18u);
    PlayerIcon::PlayerIcon(v6, *(*(a1 + 256) + 96LL), OwnDisplayData);
    *(a1 + 352) = v6;
    if ( OwnDisplayData )
    {
      PlayerDisplayData::destruct(OwnDisplayData);
      String::~String(OwnDisplayData);
      ___ZdlPv(OwnDisplayData);
    }
  }
  else
  {
    v7 = ___Znwm(0x18u);
    PlayerIcon::PlayerIcon(v7, *(*(a1 + 256) + 96LL), *(*(*(a1 + 360) + 136LL) + 40LL));
    *(a1 + 352) = v7;
  }
}

//----- (000000000062B124) ----------------------------------------------------
__int64 __fastcall PlayerInfo::addTab(__int64 a1, int a2)
{
  __int64 v4; // x19
  __int64 TextFieldByName; // x0
  __int64 v6; // x20
  void *String; // x0
  int v9; // [xsp+0h] [xbp-40h]
  _QWORD v10[3]; // [xsp+8h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v10, "tab_%i", v9);
  v4 = DropGUIContainer::addGameButton(a1, v10, 1);
  String::~String(v10);
  TextFieldByName = MovieClip::getTextFieldByName(*(v4 + 96), "tab_txt");
  if ( a2 == 1 )
  {
    v6 = TextFieldByName;
    String = StringTable::getString("TID_PLAYER_INFO_TAB_1");
    MovieClipHelper::setTextAndScaleIfNecessary(v6, String, 0, 0);
  }
  return v4;
}
// 62B158: variable 'v9' is possibly undefined

//----- (0000000000648D50) ----------------------------------------------------
bool __fastcall PlayerInfo::isMe(__int64 a1, _DWORD *a2)
{
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0

  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  Id = LogicClientAvatar::getId(PlayerAvatar);
  return LogicLong::equals(Id, a2);
}

//----- (0000000000649E08) ----------------------------------------------------
// Alternative name is '_ZN10PlayerInfoD1Ev'
double __fastcall PlayerInfo::~PlayerInfo(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 v4; // x21
  void *v5; // x20
  void **v7; // x20
  __int64 v8; // x8
  void *v9; // x0
  __int64 v10; // x21
  __int64 v11; // x0
  void **v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0
  void *v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  void *v32; // x0

  v1 = *(a1 + 304);
  v3 = *(a1 + 312) - v1;
  *a1 = off_D52F60;
  *(a1 + 96) = &off_D53150;
  if ( (v3 >> 3) >= 1 )
  {
    v4 = (v3 >> 3) - 1LL;
    v5 = *(v1 + 8 * v4);
    if ( !v5 )
      goto LABEL_4;
LABEL_3:
    MovieClip::~MovieClip(v5);
    ___ZdlPv(v5);
LABEL_4:
    while ( v4-- >= 1 )
    {
      v5 = *(*(a1 + 304) + 8 * v4);
      if ( v5 )
        goto LABEL_3;
    }
    v1 = *(a1 + 304);
  }
  v7 = *(a1 + 376);
  *(a1 + 312) = v1;
  if ( v7 )
  {
    v8 = *(v7 + 3);
    if ( v8 <= 0 )
    {
      *(v7 + 3) = 0;
      v9 = *v7;
      if ( !*v7 )
        goto LABEL_18;
      goto LABEL_17;
    }
    do
    {
      v10 = v8 - 1;
      v11 = *(*v7 + v8 - 1);
      if ( v11 )
        (*(*v11 + 8LL))(v11);
      v8 = v10;
    }
    while ( v10 > 0 );
    v12 = *(a1 + 376);
    *(v7 + 3) = 0;
    v7 = v12;
    if ( v12 )
    {
      v9 = *v12;
      if ( !*v12 )
      {
LABEL_18:
        ___ZdlPv(v7);
        goto LABEL_19;
      }
LABEL_17:
      ___ZdaPv(v9);
      goto LABEL_18;
    }
  }
LABEL_19:
  v13 = *(a1 + 368);
  *(a1 + 376) = 0;
  if ( v13 )
  {
    ScrollArea::removeAllContent(v13);
    v14 = *(a1 + 368);
    if ( v14 )
      (*(*v14 + 8LL))(v14);
  }
  v15 = *(a1 + 336);
  *(a1 + 368) = 0;
  if ( v15 )
    ___ZdlPv(v15);
  v16 = *(a1 + 344);
  *(a1 + 336) = 0;
  if ( v16 )
    (*(*v16 + 8LL))(v16);
  v17 = *(a1 + 352);
  *(a1 + 344) = 0;
  if ( v17 )
    (*(*v17 + 8LL))(v17);
  v18 = *(a1 + 216);
  *(a1 + 352) = 0;
  if ( v18 )
    (*(*v18 + 8LL))(v18);
  v19 = *(a1 + 224);
  *(a1 + 216) = 0;
  if ( v19 )
    (*(*v19 + 8LL))(v19);
  v20 = *(a1 + 232);
  *(a1 + 224) = 0;
  if ( v20 )
    (*(*v20 + 8LL))(v20);
  v21 = *(a1 + 240);
  *(a1 + 232) = 0;
  if ( v21 )
    (*(*v21 + 8LL))(v21);
  v22 = *(a1 + 248);
  *(a1 + 240) = 0;
  if ( v22 )
    (*(*v22 + 8LL))(v22);
  v23 = *(a1 + 256);
  *(a1 + 248) = 0;
  if ( v23 )
    (*(*v23 + 8LL))(v23);
  v24 = *(a1 + 264);
  *(a1 + 256) = 0;
  if ( v24 )
    (*(*v24 + 8LL))(v24);
  v25 = *(a1 + 280);
  *(a1 + 264) = 0;
  if ( v25 )
    (*(*v25 + 8LL))(v25);
  v26 = *(a1 + 288);
  *(a1 + 280) = 0;
  if ( v26 )
    (*(*v26 + 8LL))(v26);
  v27 = *(a1 + 200);
  *(a1 + 288) = 0;
  if ( v27 )
    (*(*v27 + 8LL))(v27);
  v28 = *(a1 + 208);
  *(a1 + 200) = 0;
  if ( v28 )
    (*(*v28 + 8LL))(v28);
  v29 = *(a1 + 192);
  *(a1 + 208) = 0;
  if ( v29 )
    (*(*v29 + 8LL))(v29);
  v30 = *(a1 + 360);
  *(a1 + 192) = 0;
  if ( v30 )
  {
    (*(*v30 + 56LL))(v30);
    v31 = *(a1 + 360);
    if ( v31 )
      (*(*v31 + 8LL))(v31);
    *(a1 + 360) = 0;
  }
  *(a1 + 328) = 0;
  *(a1 + 288) = 0;
  *(a1 + 256) = 0u;
  *(a1 + 272) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 336) = 0u;
  v32 = *(a1 + 304);
  *(a1 + 384) = 1;
  *(a1 + 296) = 0;
  if ( v32 )
  {
    *(a1 + 312) = v32;
    ___ZdlPv(v32);
  }
  return AllianceScreen::~AllianceScreen(a1);
}
// D52F60: using guessed type void (__fastcall *off_D52F60[2])(PlayerInfo *__hidden this);
// D53150: using guessed type __int64 (__fastcall *off_D53150)(GUIContainer *__hidden this);

//----- (000000000065BA34) ----------------------------------------------------
void __fastcall PlayerInfo::setRankStat(__int64 a1, __int64 a2, int a3)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  void *String; // x0
  int Stat; // w19
  __int64 v11; // x0
  int v12; // [xsp+0h] [xbp-70h]
  const char *v13; // [xsp+0h] [xbp-70h]
  _QWORD v14[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v15[2]; // [xsp+18h] [xbp-58h] BYREF
  _QWORD v16[3]; // [xsp+28h] [xbp-48h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v16, "stat_%i_container", v12);
  MovieClip = GUIContainer::getMovieClip(*(a1 + 192));
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "stats_container");
  v7 = MovieClip::getMovieClipByName(MovieClipByName, v16);
  if ( v7 )
  {
    v8 = v7;
    String::format(v14, "TID_PLAYER_STAT_%i", v13);
    String = StringTable::getString(v14);
    MovieClip::setText(v8, "txt", String);
    String::~String(v14);
    Stat = PlayerProfile::getStat(*(*(a1 + 360) + 136LL), a3);
    v11 = MovieClip::getMovieClipByName(v8, "rank_info");
    PlayerInfo::setupRankIcon(v11, Stat);
  }
  else
  {
    String::format(v15, "Missing stats container '%s'", v13);
    Debugger::error(v15);
    String::~String(v15);
  }
  String::~String(v16);
}
// 65BA70: variable 'v12' is possibly undefined
// 65BAA8: variable 'v13' is possibly undefined

//----- (000000000065D690) ----------------------------------------------------
// Alternative name is '_ZN10PlayerInfoC1EPK9LogicLongiP20BattleLogPlayerEntryi'
void __fastcall PlayerInfo::PlayerInfo(__int64 a1, _QWORD *a2, int a3, __int64 a4, int a5)
{
  __int64 *v10; // x28
  __int64 v11; // x25
  __int64 v12; // x26
  _QWORD *v13; // x0
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  char *v20; // x1
  __int64 MovieClip; // x0
  __int64 v22; // x22
  __int64 TextFieldByName; // x24
  void *String; // x0
  __int64 v25; // x21
  float v26; // s1
  float v27; // s8
  __int64 v28; // x21
  __int64 MovieClipByName; // x0
  __int64 v30; // x23
  __int64 v31; // x22
  __int64 v32; // x21
  float v33; // s0
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x22
  void *v39; // x0
  __int64 v40; // x21
  __int64 v41; // x0
  __int64 v42; // x21
  __int64 v43; // x0
  __int64 v44; // x22
  void *v45; // x0
  __int64 v46; // x21
  __int64 v47; // x0
  __int64 v48; // x23
  __int64 v49; // x22
  __int64 v50; // x21
  __int64 v51; // x0
  __int64 v52; // x21
  __int64 v53; // x0
  __int64 v54; // x22
  void *v55; // x0
  __int64 v56; // x21
  __int64 v57; // x0
  __int64 v58; // x21
  __int64 v59; // x0
  __int64 v60; // x22
  void *v61; // x0
  __int64 v62; // x21
  __int64 v63; // x0
  __int64 v64; // x21
  __int64 v65; // x0
  __int64 v66; // x21
  __int64 v67; // x0
  __int64 v68; // x22
  void *v69; // x0
  _DWORD *v70; // x21
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  bool v74; // w21
  __int64 v75; // x0
  __int64 v76; // x21
  __int64 v77; // x0
  __int64 v78; // x21
  __int64 v79; // x0
  __int64 v80; // x22
  void *v81; // x0
  _DWORD *v82; // x21
  __int64 v83; // x0
  __int64 v84; // x0
  _DWORD *v85; // x0
  bool v86; // w21
  _DWORD *v87; // x21
  __int64 v88; // x0
  __int64 v89; // x0
  _DWORD *v90; // x0
  bool v91; // w8
  _BYTE *v92; // x21
  void *v93; // x0
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x0
  __int64 v98; // x21
  int FrameIndex; // w0
  int v100; // w22
  __int64 Locale; // x0
  void *Name; // x0
  int v103; // w0
  __int64 v104; // x0
  __int64 v105; // x0
  __int64 v106; // x21
  void *v107; // x0
  __int64 v108; // x21
  float v109; // s0
  _DWORD *v110; // x21
  __int64 v111; // x0
  __int64 v112; // x0
  _DWORD *v113; // x0
  __int64 v114; // x21
  __int64 v115; // x0
  __int64 v116; // x21
  __int64 v117; // x0
  __int64 v118; // x20
  void *v119; // x0
  __int64 v120; // x0
  __int64 Home; // x20
  __int64 PlayerData; // x21
  __int64 v123; // x8
  __int64 v124; // x0
  __int64 v125; // x0
  int PlayerLevel; // w20
  void *v127; // x20
  __int64 v128; // x20
  void *v129; // x0
  int v130; // [xsp+0h] [xbp-1D0h]
  int v131; // [xsp+0h] [xbp-1D0h]
  int v132; // [xsp+0h] [xbp-1D0h]
  __int64 StatusReg; // [xsp+8h] [xbp-1C8h]
  int v134[4]; // [xsp+10h] [xbp-1C0h] BYREF
  int v135; // [xsp+20h] [xbp-1B0h] BYREF
  pthread_mutex_t *v136; // [xsp+28h] [xbp-1A8h]
  _QWORD v137[2]; // [xsp+30h] [xbp-1A0h] BYREF
  __int64 v138[2]; // [xsp+40h] [xbp-190h] BYREF
  int v139[4]; // [xsp+50h] [xbp-180h] BYREF
  int v140[4]; // [xsp+60h] [xbp-170h] BYREF
  int v141[4]; // [xsp+70h] [xbp-160h] BYREF
  __int64 v142; // [xsp+80h] [xbp-150h] BYREF
  int v143; // [xsp+88h] [xbp-148h]
  __int64 v144; // [xsp+90h] [xbp-140h] BYREF
  int v145; // [xsp+98h] [xbp-138h]
  __int64 v146; // [xsp+A0h] [xbp-130h] BYREF
  int v147; // [xsp+A8h] [xbp-128h]
  int v148[4]; // [xsp+B0h] [xbp-120h] BYREF
  int v149[4]; // [xsp+C0h] [xbp-110h] BYREF
  int v150[4]; // [xsp+D0h] [xbp-100h] BYREF
  int v151[4]; // [xsp+E0h] [xbp-F0h] BYREF
  int v152[4]; // [xsp+F0h] [xbp-E0h] BYREF
  _BYTE v153[16]; // [xsp+100h] [xbp-D0h] BYREF
  _BYTE v154[16]; // [xsp+110h] [xbp-C0h] BYREF
  _BYTE v155[16]; // [xsp+120h] [xbp-B0h] BYREF
  _BYTE v156[16]; // [xsp+130h] [xbp-A0h] BYREF
  _QWORD v157[2]; // [xsp+140h] [xbp-90h] BYREF
  _QWORD v158[4]; // [xsp+150h] [xbp-80h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v158[2] = *(StatusReg + 40);
  AllianceScreen::AllianceScreen(a1, 3);
  *a1 = off_D52F60;
  *(a1 + 96) = &off_D53150;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 272) = 0u;
  *(a1 + 288) = 0;
  *(a1 + 192) = 0u;
  v10 = (a1 + 192);
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0;
  *(a1 + 312) = 0;
  *(a1 + 320) = 0;
  *(a1 + 304) = 0;
  *(a1 + 384) = 1;
  *(a1 + 296) = 0;
  *(a1 + 336) = a2;
  *(a1 + 328) = a3;
  v11 = MessageManager::sm_pInstance;
  v12 = ___Znwm(0xA0u);
  v13 = LogicLong::clone(a2);
  GetPlayerProfileMessage::GetPlayerProfileMessage(v12, v13, a4, a5);
  MessageManager::sendMessage(
    v11,
    v12,
    v14,
    v15,
    v16,
    v17,
    v18,
    v19,
    v130,
    StatusReg,
    v134[0],
    v134[2],
    v135,
    v136,
    v137[0],
    v137[1],
    v138[0],
    v138[1],
    v139[0],
    v139[2],
    v140[0],
    v140[2],
    v141[0],
    v141[2],
    v142,
    v143,
    v144,
    v145,
    v146,
    v147,
    v148[0],
    v148[2],
    v149[0],
    v149[2],
    v150[0],
    v150[2],
    v151[0],
    v151[2],
    v152[0]);
  if ( a3 == 1 )
    v20 = "popup_player_profile";
  else
    v20 = "popup_profile";
  *(a1 + 184) = 1;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", v20);
  (*(*a1 + 288LL))(a1, MovieClip);
  if ( a3 != 1 )
  {
    String::format(v157, "tab_%i", v131);
    v22 = DropGUIContainer::addGameButton(a1, v157, 1);
    String::~String(v157);
    TextFieldByName = MovieClip::getTextFieldByName(*(v22 + 96), "tab_txt");
    String = StringTable::getString("TID_PLAYER_INFO_TAB_1");
    MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
    *(a1 + 280) = v22;
    String::format(v158, "tab_%i", v132);
    v25 = DropGUIContainer::addGameButton(a1, v158, 1);
    String::~String(v158);
    MovieClip::getTextFieldByName(*(v25 + 96), "tab_txt");
    *(a1 + 288) = v25;
  }
  v26 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v26 = *(Stage::sm_pInstance + 324);
  v27 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v26)) - 576.0;
  v28 = GUIContainer::getMovieClip(a1);
  String::String(v156, "profile_stats");
  MovieClipByName = MovieClip::getMovieClipByName(v28, v156);
  if ( MovieClipByName )
  {
    v30 = MovieClipByName;
    v31 = ___Znwm(0xB8u);
    DropGUIContainer::DropGUIContainer(v31);
    (*(*v31 + 288LL))(v31, v30);
    Sprite::addChild(v28, v31);
  }
  else
  {
    v31 = 0;
  }
  *v10 = v31;
  String::~String(v156);
  v32 = *v10;
  v33 = DisplayObject::getY(*v10);
  DisplayObject::setY(v32, v33 + (v27 * 0.25));
  v34 = *v10;
  String::String(v155, "xp_container");
  String::String(v154, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
  v35 = DropGUIContainer::addGameButton(v34, v155, 0);
  v36 = v35;
  if ( v35 )
  {
    CustomButton::setButtonListener(v35, a1 + 96);
    v37 = MovieClip::getTextFieldByName(*(v36 + 96), "txt");
    if ( v37 )
    {
      v38 = v37;
      v39 = StringTable::getString(v154);
      TextField::setText(v38, v39);
    }
  }
  *(a1 + 216) = v36;
  String::~String(v154);
  String::~String(v155);
  v40 = *(a1 + 192);
  String::String(v153, "trophy_container");
  String::String(v152, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
  v41 = DropGUIContainer::addGameButton(v40, v153, 0);
  v42 = v41;
  if ( v41 )
  {
    CustomButton::setButtonListener(v41, a1 + 96);
    v43 = MovieClip::getTextFieldByName(*(v42 + 96), "txt");
    if ( v43 )
    {
      v44 = v43;
      v45 = StringTable::getString(v152);
      TextField::setText(v44, v45);
    }
  }
  *(a1 + 224) = v42;
  String::~String(v152);
  String::~String(v153);
  v46 = GUIContainer::getMovieClip(*(a1 + 192));
  String::String(v151, "clan_container");
  v47 = MovieClip::getMovieClipByName(v46, v151);
  if ( v47 )
  {
    v48 = v47;
    v49 = ___Znwm(0xB8u);
    DropGUIContainer::DropGUIContainer(v49);
    (*(*v49 + 288LL))(v49, v48);
    Sprite::addChild(v46, v49);
  }
  else
  {
    v49 = 0;
  }
  *(a1 + 200) = v49;
  String::~String(v151);
  v50 = *(a1 + 200);
  if ( v50 )
  {
    String::String(v150, "info_button");
    String::String(v149, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
    v51 = DropGUIContainer::addGameButton(v50, v150, 0);
    v52 = v51;
    if ( v51 )
    {
      CustomButton::setButtonListener(v51, a1 + 96);
      v53 = MovieClip::getTextFieldByName(*(v52 + 96), "txt");
      if ( v53 )
      {
        v54 = v53;
        v55 = StringTable::getString(v149);
        TextField::setText(v54, v55);
      }
    }
    *(a1 + 240) = v52;
    String::~String(v149);
    String::~String(v150);
    v56 = *(a1 + 200);
    String::String(v148, "edit_button");
    String::String(&v146, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
    v57 = DropGUIContainer::addGameButton(v56, v148, 0);
    v58 = v57;
    if ( v57 )
    {
      CustomButton::setButtonListener(v57, a1 + 96);
      v59 = MovieClip::getTextFieldByName(*(v58 + 96), "txt");
      if ( v59 )
      {
        v60 = v59;
        v61 = StringTable::getString(&v146);
        TextField::setText(v60, v61);
      }
    }
    *(a1 + 248) = v58;
    String::~String(&v146);
    String::~String(v148);
  }
  v62 = ___Znwm(0x130u);
  v63 = GUIContainer::getMovieClip(a1);
  ContextMenu::ContextMenu(v62, a1 + 96, v63);
  *(a1 + 208) = v62;
  ContextMenu::addButtonType(v62, 8011, 0);
  ContextMenu::addButtonType(*(a1 + 208), 8012, 0);
  ContextMenu::addButtonType(*(a1 + 208), 8013, 0);
  v64 = *(a1 + 192);
  String::String(&v144, "thumbnail_container");
  String::String(&v142, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
  v65 = DropGUIContainer::addGameButton(v64, &v144, 0);
  v66 = v65;
  if ( v65 )
  {
    CustomButton::setButtonListener(v65, a1 + 96);
    v67 = MovieClip::getTextFieldByName(*(v66 + 96), "txt");
    if ( v67 )
    {
      v68 = v67;
      v69 = StringTable::getString(&v142);
      TextField::setText(v68, v69);
    }
  }
  *(a1 + 256) = v66;
  String::~String(&v142);
  String::~String(&v144);
  v70 = *(a1 + 336);
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  Id = LogicClientAvatar::getId(PlayerAvatar);
  v74 = LogicLong::equals(Id, v70) && *(a1 + 328) == 1;
  *(MovieClip::getMovieClipByName(*(*(a1 + 256) + 96LL), "edit_pic_icon") + 8) = v74;
  v75 = GUIContainer::getMovieClip(*(a1 + 192));
  if ( MovieClip::getMovieClipByName(v75, "name_color_button") )
  {
    v76 = *v10;
    String::String(v141, "name_color_button");
    String::String(v140, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
    v77 = DropGUIContainer::addGameButton(v76, v141, 0);
    v78 = v77;
    if ( v77 )
    {
      CustomButton::setButtonListener(v77, a1 + 96);
      v79 = MovieClip::getTextFieldByName(*(v78 + 96), "txt");
      if ( v79 )
      {
        v80 = v79;
        v81 = StringTable::getString(v140);
        TextField::setText(v80, v81);
      }
    }
    *(a1 + 264) = v78;
    String::~String(v140);
    String::~String(v141);
    v82 = *(a1 + 336);
    v83 = HomeMode::getInstance();
    v84 = LogicHomeMode::getPlayerAvatar(*(v83 + 48));
    v85 = LogicClientAvatar::getId(v84);
    v86 = LogicLong::equals(v85, v82) && *(a1 + 328) == 1;
    *(MovieClip::getMovieClipByName(*(*(a1 + 264) + 96LL), "edit_pic_icon") + 8) = v86;
    v87 = *(a1 + 336);
    v88 = HomeMode::getInstance();
    v89 = LogicHomeMode::getPlayerAvatar(*(v88 + 48));
    v90 = LogicClientAvatar::getId(v89);
    v91 = LogicLong::equals(v90, v87) && *(a1 + 328) == 1;
    v92 = *(a1 + 264);
    v92[8] = v91;
    v93 = StringTable::getString("TID_BUTTON_NAME_COLOR");
    (*(*v92 + 368LL))(v92, v93, 1);
  }
  v94 = GUIContainer::getMovieClip(*v10);
  v95 = MovieClip::getMovieClipByName(v94, "stats_container");
  v96 = MovieClip::getMovieClipByName(v95, "stat_2_container");
  v97 = MovieClip::getMovieClipByName(v96, "icon_vs");
  if ( v97 )
  {
    v98 = v97;
    FrameIndex = MovieClip::getFrameIndex(v97, "en");
    v100 = FrameIndex & ~(FrameIndex >> 31);
    Locale = StringTable::getLocale();
    Name = LogicData::getName(Locale);
    if ( String::equals(Name, "CN") )
    {
      v103 = MovieClip::getFrameIndex(v98, "cns");
      if ( v103 >= 0 )
        v100 = v103;
    }
    MovieClip::gotoAndStopFrameIndex(v98, v100);
  }
  v104 = GUIContainer::getMovieClip(a1);
  if ( MovieClip::getMovieClipByName(v104, "skins_button") )
  {
    v105 = DropGUIContainer::addGameButton(a1, "skins_button", 1);
    *(a1 + 232) = v105;
    *(MovieClip::getMovieClipByName(*(v105 + 96), "edit_pic_icon") + 8) = 0;
    v106 = MovieClip::getTextFieldByName(*(*(a1 + 232) + 96LL), "label_txt");
    v107 = StringTable::getString("TID_SKINS_BUTTON_LABEL");
    MovieClipHelper::setTextAndScaleIfNecessary(v106, v107, 0, 0);
    v108 = *(a1 + 232);
    *(v108 + 8) = 0;
    v109 = DisplayObject::getY(v108);
    DisplayObject::setY(v108, v109 + v27);
  }
  v110 = *(a1 + 336);
  v111 = HomeMode::getInstance();
  v112 = LogicHomeMode::getPlayerAvatar(*(v111 + 48));
  v113 = LogicClientAvatar::getId(v112);
  if ( LogicLong::equals(v113, v110) && *(a1 + 328) == 1 )
  {
    v114 = *v10;
    String::String(v139, "name_button");
    String::String(v138, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
    v115 = DropGUIContainer::addGameButton(v114, v139, 0);
    v116 = v115;
    if ( v115 )
    {
      CustomButton::setButtonListener(v115, a1 + 96);
      v117 = MovieClip::getTextFieldByName(*(v116 + 96), "txt");
      if ( v117 )
      {
        v118 = v117;
        v119 = StringTable::getString(v138);
        TextField::setText(v118, v119);
      }
    }
    *(a1 + 272) = v116;
    String::~String(v138);
    String::~String(v139);
    LogicDataTables::getGlobals();
    v120 = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(v120 + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    if ( LogicDailyData::getIntValue(PlayerData, 6, 0) != 1 )
    {
      if ( *(PlayerData + 236) < 1 )
      {
        if ( HomeMode::getInstance()
          && (PlayerLevel = LogicClientHome::getPlayerLevel(Home), LogicDataTables::getGlobals(), PlayerLevel <= 4) )
        {
          LogicDataTables::getGlobals();
          String::getFormatted("%i", v137);
          v127 = StringTable::getString("TID_NAME_CHANGE_EXP_LEVEL_TOO_LOW");
          String::String(v134, "<level>");
          String::replace(v127, v134, v137, &v135);
          String::~String(v134);
          GameButton::setDisabledWithHUDPrint(*(a1 + 272), 1, &v135, 1);
          String::~String(&v135);
          String::~String(v137);
        }
        else if ( HomeMode::getInstance() && *(HomeMode::getInstance() + 77) )
        {
          v128 = *(a1 + 272);
          v129 = StringTable::getString("TID_NAME_CHANGE_IN_PROGRESS");
          GameButton::setDisabledWithHUDPrint(v128, 1, v129, 1);
        }
      }
      else
      {
        v123 = *(a1 + 272);
        *(a1 + 296) = 1;
        *(MovieClip::getMovieClipByName(*(v123 + 96), "edit_pic_icon") + 8) = 0;
      }
    }
  }
  ContextMenu::close(*(a1 + 208));
  v124 = GUI::getInstance();
  GUI::removePopover(v124);
  v125 = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(v125, 0);
  if ( *(a1 + 328) != 1 )
    PlayerInfo::refreshTabs(a1);
}
// 65D77C: variable 'v14' is possibly undefined
// 65D77C: variable 'v15' is possibly undefined
// 65D77C: variable 'v16' is possibly undefined
// 65D77C: variable 'v17' is possibly undefined
// 65D77C: variable 'v18' is possibly undefined
// 65D77C: variable 'v19' is possibly undefined
// 65D77C: variable 'v130' is possibly undefined
// 65D7D8: variable 'v131' is possibly undefined
// 65D840: variable 'v132' is possibly undefined
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D52F60: using guessed type void (__fastcall *off_D52F60[2])(PlayerInfo *__hidden this);
// D53150: using guessed type __int64 (__fastcall *off_D53150)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000006AEFA8) ----------------------------------------------------
void __fastcall PlayerInfo::~PlayerInfo(void *a1)
{
  PlayerInfo::~PlayerInfo(a1);
  ___ZdlPv(a1);
}

//----- (000000000070C4E4) ----------------------------------------------------
__int64 __fastcall PlayerInfo::setupLocalizedVsIconFrame(__int64 result)
{
  __int64 v1; // x19
  int FrameIndex; // w0
  int v3; // w20
  __int64 Locale; // x0
  void *Name; // x0
  int v6; // w0

  if ( result )
  {
    v1 = result;
    FrameIndex = MovieClip::getFrameIndex(result, "en");
    v3 = FrameIndex & ~(FrameIndex >> 31);
    Locale = StringTable::getLocale();
    Name = LogicData::getName(Locale);
    if ( String::equals(Name, "CN") )
    {
      v6 = MovieClip::getFrameIndex(v1, "cns");
      if ( v6 >= 0 )
        v3 = v6;
    }
    return MovieClip::gotoAndStopFrameIndex(v1, v3);
  }
  return result;
}

//----- (00000000007224B8) ----------------------------------------------------
__int64 __fastcall PlayerInfo::refreshPlayerHeader(__int64 a1)
{
  __int64 *v2; // x20
  unsigned int *v3; // x21
  int v4; // w22
  int LowerInt; // w0
  _QWORD *v6; // x0
  void *v7; // x22
  __int64 MovieClip; // x0
  _QWORD *v9; // x0
  void *v10; // x21
  __int64 v11; // x0
  __int64 v12; // x21
  int Stat; // w0
  __int64 result; // x0
  int v15; // w20
  signed int v16; // w0

  v2 = ___Znwm(8u);
  HashTagCodeGenerator::HashTagCodeGenerator(v2);
  if ( *(a1 + 328) == 7 )
  {
    v3 = ___Znwm(8u);
    v4 = LogicLong::getHigherInt(*(*(a1 + 360) + 136LL)) + 100;
    LowerInt = LogicLong::getLowerInt(*(*(a1 + 360) + 136LL));
    LogicLong::LogicLong(v3, v4, LowerInt);
    v6 = HashTagCodeGenerator::toCode(v2, v3);
    if ( v6 )
    {
      v7 = v6;
      MovieClip = GUIContainer::getMovieClip(*(a1 + 192));
      MovieClip::setText(MovieClip, "tag_txt", v7);
      String::~String(v7);
      ___ZdlPv(v7);
    }
    HashTagCodeGenerator::destruct(v2);
    ___ZdlPv(v2);
    v2 = v3;
  }
  else
  {
    v9 = HashTagCodeGenerator::toCode(v2, *(*(a1 + 360) + 136LL));
    if ( v9 )
    {
      v10 = v9;
      v11 = GUIContainer::getMovieClip(*(a1 + 192));
      MovieClip::setText(v11, "tag_txt", v10);
      String::~String(v10);
      ___ZdlPv(v10);
    }
    HashTagCodeGenerator::destruct(v2);
  }
  ___ZdlPv(v2);
  v12 = *(HomeMode::getInstance() + 48);
  Stat = PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 2);
  result = GoalList::setGoal(*(v12 + 88), *(*(a1 + 216) + 96LL), 5, Stat, Stat, 1, 0, 0, 0, -1);
  if ( *(a1 + 224) )
  {
    v15 = PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 3);
    v16 = PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 4);
    return GoalList::setGoal(*(v12 + 88), *(*(a1 + 224) + 96LL), 6, v15, v16, 1, 0, 0, 0, -1);
  }
  return result;
}

//----- (000000000074C3F8) ----------------------------------------------------
__int64 __fastcall PlayerInfo::createContainer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MovieClipByName; // x0
  __int64 v5; // x21
  __int64 v6; // x20

  MovieClipByName = MovieClip::getMovieClipByName(a2, a3);
  if ( !MovieClipByName )
    return 0;
  v5 = MovieClipByName;
  v6 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v6);
  (*(*v6 + 288LL))(v6, v5);
  Sprite::addChild(a2, v6);
  return v6;
}

//----- (000000000075EC78) ----------------------------------------------------
__int64 __fastcall PlayerInfo::setupRankIcon(__int64 result, int a2)
{
  __int64 v2; // x19
  __int64 RankedRankDataByRank; // x0
  __int64 v4; // x21
  void *FrameLabel; // x0
  int FrameIndex; // w20
  _DWORD *RankIconTextFieldName; // x0
  __int64 v8; // x22
  void *RankIconTID; // x0
  void *String; // x0
  int v11; // w1

  if ( result )
  {
    v2 = result;
    RankedRankDataByRank = LogicDataTables::getRankedRankDataByRank(a2);
    v4 = RankedRankDataByRank;
    if ( RankedRankDataByRank )
    {
      FrameLabel = LogicRankedRankData::getFrameLabel(RankedRankDataByRank);
      FrameIndex = MovieClip::getFrameIndex(v2, FrameLabel);
      RankIconTextFieldName = LogicRankedRankData::getRankIconTextFieldName(v4);
      if ( *RankIconTextFieldName )
      {
        v8 = RankIconTextFieldName;
        RankIconTID = LogicRankedRankData::getRankIconTID(v4);
        String = StringTable::getString(RankIconTID);
        MovieClip::setText(v2, v8, String);
      }
      LOBYTE(v4) = FrameIndex >= 0;
      v11 = FrameIndex & ~(FrameIndex >> 31);
    }
    else
    {
      v11 = 0;
    }
    result = MovieClip::gotoAndStopFrameIndex(v2, v11);
    *(v2 + 8) = v4;
  }
  return result;
}

//----- (0000000000767274) ----------------------------------------------------
__int64 __fastcall PlayerInfo::refreshButtons(__int64 a1)
{
  __int64 v1; // x20
  _DWORD *v2; // x21
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  _BOOL8 v7; // x1
  __int64 v8; // x20
  _DWORD *v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  _DWORD *v12; // x0
  _BOOL8 v13; // x1
  __int64 result; // x0
  __int64 v15; // x8
  int v16; // w10
  bool v17; // w9
  __int64 v18; // x8
  bool v19; // w9

  v1 = *(a1 + 256);
  v2 = *(a1 + 336);
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  Id = LogicClientAvatar::getId(PlayerAvatar);
  v7 = LogicLong::equals(Id, v2) && *(a1 + 328) == 1;
  (*(*v1 + 104LL))(v1, v7);
  v8 = *(a1 + 264);
  if ( v8 )
  {
    v9 = *(a1 + 336);
    v10 = HomeMode::getInstance();
    v11 = LogicHomeMode::getPlayerAvatar(*(v10 + 48));
    v12 = LogicClientAvatar::getId(v11);
    v13 = LogicLong::equals(v12, v9) && *(a1 + 328) == 1;
    (*(*v8 + 104LL))(v8, v13);
  }
  result = PlayerInfo::resolveAllianceState(a1);
  v15 = *(a1 + 240);
  if ( v15 )
  {
    if ( result == 2 )
    {
      v16 = *(a1 + 328);
      v17 = 1;
      if ( v16 != 2 && v16 != 4 )
        v17 = v16 == 5;
    }
    else
    {
      v17 = 0;
    }
    *(v15 + 8) = v17;
  }
  v18 = *(a1 + 248);
  if ( v18 )
  {
    v19 = result == 3 && *(a1 + 328) == 3;
    *(v18 + 8) = v19;
  }
  return result;
}

//----- (00000000007FB304) ----------------------------------------------------
void __fastcall PlayerInfo::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 Popup; // x22
  __int64 v5; // x25
  __int64 v6; // x26
  bool isOpen; // w27
  __int64 Instance; // x0
  __int64 v9; // x0
  int v10; // w24
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x23
  __int64 MyAllianceRole; // x0
  __int64 v15; // x23
  __int64 v16; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x19
  __int64 v19; // x19
  float v20; // s1
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 Name; // x0
  int v27; // w8
  _DWORD *v28; // x20
  __int64 v29; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  __int64 v32; // x19
  _DWORD *v33; // x20
  __int64 v34; // x0
  __int64 v35; // x0
  _DWORD *v36; // x0
  __int64 v37; // x0
  char v38; // w2
  __int64 v39; // x1
  __int64 v40; // x19
  __int64 v41; // x20
  _DWORD *v42; // x21
  __int64 v43; // x0
  __int64 v44; // x0
  _DWORD *v45; // x0
  signed int Stat; // w19
  __int64 v47; // x20
  __int64 MovieClip; // x0
  __int64 v49; // x8
  __int64 v50; // x19
  __int64 v51; // x20
  float MidX; // s8
  float MidY; // s0
  __int64 v54; // x20
  __int64 v55; // x20
  __int64 v56; // x20
  __int64 v57; // x22
  __int64 v58; // x20
  __int64 v59; // x0
  int ElderKickCooldownTime; // w19
  void *v61; // x0
  int *v62; // x20
  _DWORD *String; // x0
  __int64 v64; // x20
  _QWORD *v65; // x0
  unsigned int v66; // w8
  unsigned int v67; // w21
  __int64 v68; // x19
  void *v69; // x0
  __int64 v70; // x20
  _QWORD *v71; // x0
  unsigned int v72; // w8
  unsigned int v73; // w21
  __int64 v74; // x0
  _QWORD *AllianceId; // x0
  __int64 v76; // x2
  __int64 v77; // x3
  __int64 v78; // x4
  __int64 v79; // x5
  __int64 v80; // x6
  __int64 v81; // x7
  _QWORD *v82; // x20
  __int64 v83; // x21
  void *v84; // x0
  _QWORD *v85; // x0
  void *v86; // x21
  char *v87; // x0
  void *v88; // x0
  __int64 v89; // x0
  void *TID; // x0
  void *v91; // x0
  char *v92; // x0
  void *v93; // x0
  __int64 v94; // x0
  void *v95; // x0
  void *v96; // x0
  char *v97; // x0
  int v98; // w20
  unsigned __int64 v99; // x19
  unsigned __int64 NativeTime; // x0
  int v101; // w0
  void *v102; // x19
  __int64 v103; // x0
  __int64 v104; // x0
  int32x2_t v105; // d1
  __int64 v106; // x19
  _QWORD *v107; // x20
  __int64 v108; // [xsp+0h] [xbp-2B0h]
  __int64 Button; // [xsp+8h] [xbp-2A8h]
  int v110[4]; // [xsp+10h] [xbp-2A0h] BYREF
  int v111; // [xsp+20h] [xbp-290h] BYREF
  pthread_mutex_t *v112; // [xsp+28h] [xbp-288h]
  int v113; // [xsp+30h] [xbp-280h] BYREF
  __int64 v114; // [xsp+38h] [xbp-278h]
  __int64 v115[2]; // [xsp+40h] [xbp-270h] BYREF
  int v116[4]; // [xsp+50h] [xbp-260h] BYREF
  int v117[4]; // [xsp+60h] [xbp-250h] BYREF
  int v118[4]; // [xsp+70h] [xbp-240h] BYREF
  __int64 v119; // [xsp+80h] [xbp-230h] BYREF
  int v120; // [xsp+88h] [xbp-228h]
  __int64 v121; // [xsp+90h] [xbp-220h] BYREF
  int v122; // [xsp+98h] [xbp-218h]
  __int64 v123; // [xsp+A0h] [xbp-210h] BYREF
  int v124; // [xsp+A8h] [xbp-208h]
  int v125[4]; // [xsp+B0h] [xbp-200h] BYREF
  int v126[4]; // [xsp+C0h] [xbp-1F0h] BYREF
  int v127[4]; // [xsp+D0h] [xbp-1E0h] BYREF
  int v128[4]; // [xsp+E0h] [xbp-1D0h] BYREF
  int v129[4]; // [xsp+F0h] [xbp-1C0h] BYREF
  int v130[4]; // [xsp+100h] [xbp-1B0h] BYREF
  _BYTE v131[16]; // [xsp+110h] [xbp-1A0h] BYREF
  _BYTE v132[16]; // [xsp+120h] [xbp-190h] BYREF
  int v133[4]; // [xsp+130h] [xbp-180h] BYREF
  int v134[4]; // [xsp+140h] [xbp-170h] BYREF
  _BYTE v135[16]; // [xsp+150h] [xbp-160h] BYREF
  _BYTE v136[16]; // [xsp+160h] [xbp-150h] BYREF
  _BYTE v137[16]; // [xsp+170h] [xbp-140h] BYREF
  _BYTE v138[16]; // [xsp+180h] [xbp-130h] BYREF
  _BYTE v139[16]; // [xsp+190h] [xbp-120h] BYREF
  _BYTE v140[16]; // [xsp+1A0h] [xbp-110h] BYREF
  int v141[4]; // [xsp+1B0h] [xbp-100h] BYREF
  int v142[4]; // [xsp+1C0h] [xbp-F0h] BYREF
  int v143[4]; // [xsp+1D0h] [xbp-E0h] BYREF
  int v144[4]; // [xsp+1E0h] [xbp-D0h] BYREF
  int v145[4]; // [xsp+1F0h] [xbp-C0h] BYREF
  float v146[4]; // [xsp+200h] [xbp-B0h] BYREF
  _BYTE v147[16]; // [xsp+210h] [xbp-A0h] BYREF
  _QWORD v148[2]; // [xsp+220h] [xbp-90h] BYREF
  _QWORD v149[4]; // [xsp+230h] [xbp-80h] BYREF

  v149[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 360) )
    return;
  Popup = AllianceManager::getPopup();
  if ( !Popup && *(a1 + 328) != 1 )
    return;
  Button = ContextMenu::findButton(*(a1 + 208), 8011);
  v5 = ContextMenu::findButton(*(a1 + 208), 8012);
  v6 = ContextMenu::findButton(*(a1 + 208), 8013);
  isOpen = ContextMenu::isOpen(*(a1 + 208));
  Instance = GUI::getInstance();
  if ( GUI::getPopover(Instance) )
  {
    v9 = GUI::getInstance();
    v10 = *(GUI::getPopover(v9) + 176);
  }
  else
  {
    v10 = -1;
  }
  ContextMenu::close(*(a1 + 208));
  v11 = GUI::getInstance();
  GUI::removePopover(v11);
  v12 = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(v12, 0);
  v13 = AllianceManager::sm_pInstance;
  v108 = *(*(a1 + 360) + 152LL);
  if ( !AllianceManager::sm_pInstance )
  {
    v13 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v13);
    AllianceManager::sm_pInstance = v13;
  }
  MyAllianceRole = AllianceManager::getMyAllianceRole(v13);
  if ( *(a1 + 280) == a2 )
  {
    v27 = 1;
LABEL_28:
    *(a1 + 384) = v27;
    PlayerInfo::refreshTabs(a1);
    return;
  }
  if ( *(a1 + 288) == a2 )
  {
    v27 = 2;
    goto LABEL_28;
  }
  if ( *(a1 + 264) == a2 )
  {
    v28 = *(a1 + 336);
    v29 = HomeMode::getInstance();
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(v29 + 48));
    Id = LogicClientAvatar::getId(PlayerAvatar);
    if ( !LogicLong::equals(Id, v28) || *(a1 + 328) != 1 )
      return;
    v32 = ___Znwm(0x190u);
    PlayerNameColorPopup::PlayerNameColorPopup(v32);
    goto LABEL_36;
  }
  if ( *(a1 + 256) == a2 )
  {
    v33 = *(a1 + 336);
    v34 = HomeMode::getInstance();
    v35 = LogicHomeMode::getPlayerAvatar(*(v34 + 48));
    v36 = LogicClientAvatar::getId(v35);
    if ( !LogicLong::equals(v36, v33) || *(a1 + 328) != 1 )
      return;
    v32 = ___Znwm(0x190u);
    PlayerThumbnailPopup::PlayerThumbnailPopup(v32);
LABEL_36:
    v37 = GUI::getInstance();
    v38 = 1;
    v39 = v32;
LABEL_38:
    GUI::showPopup(v37, v39, v38, 0, 0);
    return;
  }
  if ( *(a1 + 224) == a2 )
    return;
  if ( *(a1 + 232) == a2 )
  {
    v40 = GUI::getInstance();
    v41 = ___Znwm(0x188u);
    SkinsPopup::SkinsPopup(v41);
    v37 = v40;
    v39 = v41;
    v38 = 0;
    goto LABEL_38;
  }
  if ( *(a1 + 216) == a2 )
  {
    if ( v10 != 1008 )
    {
      v42 = *(a1 + 336);
      v43 = HomeMode::getInstance();
      v44 = LogicHomeMode::getPlayerAvatar(*(v43 + 48));
      v45 = LogicClientAvatar::getId(v44);
      if ( LogicLong::equals(v45, v42) )
      {
        Stat = PlayerProfile::getStat(*(*(a1 + 360) + 136LL), 2);
        String::String(v147, "TID_XP_INFO_ME");
        GoalList::displayTrackInfo(5, Stat, v147, a2, 33, 1008, 2);
        String::~String(v147);
      }
      else
      {
        String = StringTable::getString("TID_XP_INFO_OTHER");
        MainHUD::showTextPopover(String, a2, 33, 1008, 0, 0, 0, -1.0);
      }
    }
  }
  else
  {
    if ( *(a1 + 248) != a2 )
    {
      v15 = MyAllianceRole;
      if ( v5 == a2 || v6 == a2 )
      {
        v54 = AllianceManager::sm_pInstance;
        if ( !AllianceManager::sm_pInstance )
        {
          v54 = ___Znwm(0xB0u);
          AllianceManager::AllianceManager(v54);
          AllianceManager::sm_pInstance = v54;
        }
        v55 = AllianceManager::getMyAllianceRole(v54);
        if ( LogicAllianceRoleData::getCode(*(*(a1 + 360) + 152LL)) == 1 && *(v55 + 92) )
          goto LABEL_53;
        v56 = AllianceManager::sm_pInstance;
        if ( !AllianceManager::sm_pInstance )
        {
          v56 = ___Znwm(0xB0u);
          AllianceManager::AllianceManager(v56);
          AllianceManager::sm_pInstance = v56;
        }
        v57 = AllianceManager::getMyAllianceRole(v56);
        v58 = *(*(a1 + 360) + 152LL);
        if ( LogicAllianceRoleData::getCode(v58) != 1 && (LogicAllianceRoleData::canDemote(v57, v58) & 1) != 0 )
        {
LABEL_53:
          if ( LogicAllianceRoleData::getCode(v108) == 1 )
          {
            v59 = HomeMode::getInstance();
            LogicHomeMode::getHome(*(v59 + 48));
            if ( LogicAllianceRoleData::isElder(v15) && LogicClientHome::getElderKickCooldownTime() >= 1 )
            {
              ElderKickCooldownTime = LogicClientHome::getElderKickCooldownTime();
              v61 = StringTable::getString("TID_ELDER_KICK_FAIL_COOLDOWN");
              String::String(v145, v61);
              String::String(v144, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2850);
              if ( ElderKickCooldownTime > 59 )
              {
                v62 = v142;
                TimeUtil::getTimeString(ElderKickCooldownTime, 0, 0, v142);
              }
              else
              {
                v62 = v143;
                TimeUtil::getTimeStringWithSeconds(ElderKickCooldownTime, 0, 0, v143);
              }
              String::operator=(v144, v62);
              String::~String(v62);
              String::String(v140, "<time>");
              String::replace(v145, v140, v144, v141);
              String::operator=(v145, v141);
              String::~String(v141);
              String::~String(v140);
              v104 = GUI::getInstance();
              GUI::showCenteredFloaterText(v104, v145, -1, 0.0, v105);
              String::~String(v144);
              String::~String(v145);
            }
            else
            {
              v82 = ___Znwm(0x98u);
              KickAllianceMemberMessage::KickAllianceMemberMessage(v82);
              v83 = ___Znwm(0x10u);
              v84 = StringTable::getString("TID_KICK_OUT_DEFAULT_REASON");
              String::String(v83, v84);
              KickAllianceMemberMessage::setMessage(v82, v83);
              v85 = LogicLong::clone(*(a1 + 336));
              KickAllianceMemberMessage::setMemberAvatarId(v82, v85);
              v86 = StringTable::getString("TID_ALLIANCE_KICK_CONFIRMATION");
              String::String(v138, "<NAME>");
              StringTable::stripUnsupportedText(*(*(*(a1 + 360) + 136LL) + 40LL), v137);
              String::replace(v86, v138, v137, v139);
              String::~String(v137);
              String::~String(v138);
              String::String(v136, "TID_ALLIANCE_KICK_TITLE");
              v87 = String::String(v135, "TID_ALLIANCE_KICK_BUTTON");
              PlayerInfo::displayConfirmPopup(v87, v136, v135, v82, v139, 0);
              String::~String(v135);
              String::~String(v136);
              String::~String(v139);
            }
          }
          else
          {
            v70 = ___Znwm(0x98u);
            ChangeAllianceMemberRoleMessage::ChangeAllianceMemberRoleMessage(v70);
            v71 = LogicLong::clone(*(a1 + 336));
            ChangeAllianceMemberRoleMessage::setMemberAvatarId(v70, v71);
            v72 = LogicAllianceRoleData::getCode(v108) - 1;
            if ( v72 >= 4 )
            {
              String::format(v148, "Illegal alliance role %d", v108);
              Debugger::warning();
              String::~String(v148);
              v73 = 0;
            }
            else
            {
              v73 = switch_table__ZN10PlayerInfo13buttonClickedEP12CustomButton_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2883[v72];
            }
            ChangeAllianceMemberRoleMessage::setNewRole(v70, v73);
            v88 = StringTable::getString("TID_ALLIANCE_DEMOTE_CONFIRMATION");
            String::String(v134, v88);
            String::String(v132, "<NAME>");
            StringTable::stripUnsupportedText(*(*(*(a1 + 360) + 136LL) + 40LL), v131);
            String::replace(v134, v132, v131, v133);
            String::operator=(v134, v133);
            String::~String(v133);
            String::~String(v131);
            String::~String(v132);
            String::String(v129, "<ROLE>");
            v89 = LogicAllianceRoleData::findByCode(v73);
            TID = LogicData::getTID(v89);
            v91 = StringTable::getString(TID);
            String::replace(v134, v129, v91, v130);
            String::operator=(v134, v130);
            String::~String(v130);
            String::~String(v129);
            String::String(v128, "TID_ALLIANCE_DEMOTE_TITLE");
            v92 = String::String(v127, "TID_ALLIANCE_DEMOTE_BUTTON");
            PlayerInfo::displayConfirmPopup(v92, v128, v127, v70, v134, 0);
            String::~String(v127);
            String::~String(v128);
            String::~String(v134);
          }
          return;
        }
      }
      else
      {
        if ( Button != a2 )
        {
          if ( *(a1 + 240) == a2 )
          {
            v74 = *(*(a1 + 360) + 144LL);
            if ( v74 )
            {
              AllianceId = AllianceHeaderEntry::getAllianceId(v74);
              AlliancePopup::pushAllianceInfo(
                Popup,
                AllianceId,
                v76,
                v77,
                v78,
                v79,
                v80,
                v81,
                v108,
                Button,
                v110[0],
                v110[2],
                v111,
                v112,
                v113,
                v114,
                v115[0],
                v115[1],
                v116[0],
                v116[2],
                v117[0],
                v117[2],
                v118[0],
                v118[2],
                v119,
                v120,
                v121,
                v122,
                v123,
                v124,
                v125[0],
                v125[2],
                v126[0],
                v126[2],
                v127[0],
                v127[2],
                v128[0],
                v128[2],
                v129[0]);
            }
          }
          else if ( *(a1 + 272) == a2 )
          {
            v16 = HomeMode::getInstance();
            Home = LogicHomeMode::getHome(*(v16 + 48));
            PlayerData = LogicClientHome::getPlayerData(Home);
            if ( LogicDailyData::getIntValue(PlayerData, 6, 0) == 1 )
            {
              v19 = ___Znwm(0x180u);
              NameChangeWindow::NameChangeWindow(v19);
              Rect::Rect(v115);
              DisplayObject::getBounds(v19, 0, v115, 0);
              v20 = 0.1;
              if ( *(Stage::sm_pInstance + 324) != 0.0 )
                v20 = *(Stage::sm_pInstance + 324);
              DisplayObject::setPixelSnappedXY(
                v19,
                (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v20))
              * 0.5,
                0.0);
              v21 = GUI::getInstance();
              GUI::showPopup(v21, v19, 0, 0, 0);
              v22 = GUI::getInstance();
              v23 = GUI::getNameChangeWindow(v22);
              v24 = ___Znwm(0x138u);
              HomeMode::getInstance();
              v25 = HomeMode::getPlayerAvatar();
              Name = LogicClientAvatar::getName(v25);
              NameChangeScreen::NameChangeScreen(v24, 0, Name);
              NameChangeWindow::pushScreen(v23, v24);
              Rect::~Rect(v115);
            }
            else
            {
              v98 = *(PlayerData + 236);
              v99 = *(MessageManager::sm_pInstance + 272);
              NativeTime = xTimer::getNativeTime();
              v101 = v98 - (xTimer::getPassedTimeMs(v99, NativeTime) * 0.001);
              if ( v101 < 1 )
              {
                v106 = GUI::getInstance();
                v107 = ___Znwm(0x178u);
                NameChangeQuestionPopup::NameChangeQuestionPopup(v107);
                GUI::showPopup(v106, v107, 1, 0, 1);
              }
              else
              {
                TimeUtil::getTimeString(v101, 0, 0, &v113);
                v102 = StringTable::getString("TID_NAME_CHANGE_ON_COOLDOWN");
                String::String(v110, "<time>");
                String::replace(v102, v110, &v113, &v111);
                String::~String(v110);
                v103 = GUI::getInstance();
                GUI::showFloaterTextAtDefaultPos(v103, &v111, -1, 0.0);
                String::~String(&v111);
                String::~String(&v113);
              }
            }
          }
          return;
        }
        if ( (PlayerInfo::canPromote(a1) & 1) != 0 )
        {
          v64 = ___Znwm(0x98u);
          ChangeAllianceMemberRoleMessage::ChangeAllianceMemberRoleMessage(v64);
          v65 = LogicLong::clone(*(a1 + 336));
          ChangeAllianceMemberRoleMessage::setMemberAvatarId(v64, v65);
          v66 = LogicAllianceRoleData::getCode(v108) - 1;
          if ( v66 >= 4 )
          {
            String::format(v149, "Illegal alliance role %d", v108);
            Debugger::warning();
            String::~String(v149);
            v67 = 0;
          }
          else
          {
            v67 = switch_table__ZNK10PlayerInfo10canPromoteEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2888[v66];
          }
          ChangeAllianceMemberRoleMessage::setNewRole(v64, v67);
          v93 = StringTable::getString("TID_ALLIANCE_PROMOTE_CONFIRMATION");
          String::String(v126, v93);
          String::String(&v123, "<NAME>");
          StringTable::stripUnsupportedText(*(*(*(a1 + 360) + 136LL) + 40LL), &v121);
          String::replace(v126, &v123, &v121, v125);
          String::operator=(v126, v125);
          String::~String(v125);
          String::~String(&v121);
          String::~String(&v123);
          String::String(v118, "<ROLE>");
          v94 = LogicAllianceRoleData::findByCode(v67);
          v95 = LogicData::getTID(v94);
          v96 = StringTable::getString(v95);
          String::replace(v126, v118, v96, &v119);
          String::operator=(v126, &v119);
          String::~String(&v119);
          String::~String(v118);
          String::String(v117, "TID_ALLIANCE_PROMOTE_TITLE");
          v97 = String::String(v116, "TID_ALLIANCE_PROMOTE_BUTTON");
          PlayerInfo::displayConfirmPopup(v97, v117, v116, v64, v126, 1);
          String::~String(v116);
          String::~String(v117);
          String::~String(v126);
          return;
        }
      }
      v68 = GUI::getInstance();
      v69 = StringTable::getString("TID_CLAN_NO_RIGHTS");
      GUI::showFloaterTextAtDefaultPos(v68, v69, -1, 0.0);
      return;
    }
    if ( !isOpen )
    {
      PlayerInfo::refreshClanMemberManageButtons(a1);
      if ( (ContextMenu::hasVisibleButtons(*(a1 + 208)) & 1) != 0 )
      {
        Rect::Rect(v146);
        v47 = *(*(a1 + 248) + 96LL);
        MovieClip = GUIContainer::getMovieClip(a1);
        DisplayObject::getBounds(v47, MovieClip, v146, 0);
        v49 = *(a1 + 248);
        v50 = *(a1 + 208);
        v51 = *(v49 + 96);
        MidX = Rect::getMidX(v146);
        MidY = Rect::getMidY(v146);
        ContextMenu::togglePopoverOnClip(v50, v51, 0, 1, 0, 1, MidX, MidY);
        Rect::~Rect(v146);
      }
    }
  }
}
// 7FBA10: variable 'v76' is possibly undefined
// 7FBA10: variable 'v77' is possibly undefined
// 7FBA10: variable 'v78' is possibly undefined
// 7FBA10: variable 'v79' is possibly undefined
// 7FBA10: variable 'v80' is possibly undefined
// 7FBA10: variable 'v81' is possibly undefined
// 7FBEE0: variable 'v105' is possibly undefined
// 86437C: using guessed type __int64 __fastcall LogicAllianceRoleData::getCode(_QWORD);
// E198C0: using guessed type _DWORD switch_table__ZN10PlayerInfo13buttonClickedEP12CustomButton_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2883[4];
// E1C10C: using guessed type unsigned int switch_table__ZNK10PlayerInfo10canPromoteEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2888[4];
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000007FC8E8) ----------------------------------------------------
void __fastcall PlayerInfo::setStat(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  PlayerProfile::getStat(*(*(a1 + 360) + 136LL), a3);
  String::format(v7, "%i", v6);
  PlayerInfo::setStat(a1, a2, a3, v7);
  String::~String(v7);
}
// 7FC934: variable 'v6' is possibly undefined

//----- (00000000007FE3BC) ----------------------------------------------------
__int64 __fastcall PlayerInfo::canDemote(__int64 a1)
{
  __int64 v1; // x20
  __int64 MyAllianceRole; // x20
  __int64 v4; // x19

  v1 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v1 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v1);
    AllianceManager::sm_pInstance = v1;
  }
  MyAllianceRole = AllianceManager::getMyAllianceRole(v1);
  v4 = *(*(a1 + 360) + 152LL);
  if ( LogicAllianceRoleData::getCode(v4) == 1 )
    return 0;
  else
    return LogicAllianceRoleData::canDemote(MyAllianceRole, v4);
}
// 86437C: using guessed type __int64 __fastcall LogicAllianceRoleData::getCode(_QWORD);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000007FF7FC) ----------------------------------------------------
__int64 __fastcall PlayerInfo::isScrolling(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 368);
  if ( result )
    return ScrollArea::isPanning(result);
  return result;
}

//----- (000000000089B1D0) ----------------------------------------------------
__int64 __fastcall PlayerInfo::setData(__int64 a1, _DWORD **a2)
{
  __int64 v4; // x20
  _DWORD *v5; // x21
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  _DWORD *Id; // x0
  bool v9; // w0
  __int64 v10; // x20
  _DWORD *v11; // x21
  __int64 v12; // x0
  __int64 v13; // x0
  _DWORD *v14; // x0
  bool v15; // w0
  unsigned int v16; // w20

  if ( (*(*a2 + 5))(a2) == 24113 && !*(a1 + 360) && LogicLong::equals(*(a1 + 336), a2[17]) )
  {
    *(a1 + 360) = a2;
    PlayerInfo::refreshPlayerHeader(a1);
    if ( *(a1 + 328) != 1 )
      PlayerInfo::refreshClanHeader(a1);
    PlayerInfo::refreshButtons(a1);
    PlayerInfo::refreshStats(a1);
    PlayerInfo::refreshPlayerThumbnail(a1);
    PlayerInfo::refreshPlayerName(a1);
    if ( *(a1 + 328) != 1 )
    {
      PlayerInfo::createItems(a1);
      PlayerInfo::refreshTabs(a1);
    }
    v4 = *(a1 + 216);
    if ( v4 )
    {
      v5 = *(a1 + 336);
      Instance = HomeMode::getInstance();
      PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
      Id = LogicClientAvatar::getId(PlayerAvatar);
      v9 = LogicLong::equals(Id, v5);
      (*(*v4 + 104LL))(v4, v9);
    }
    v10 = *(a1 + 224);
    if ( v10 )
    {
      v11 = *(a1 + 336);
      v12 = HomeMode::getInstance();
      v13 = LogicHomeMode::getPlayerAvatar(*(v12 + 48));
      v14 = LogicClientAvatar::getId(v13);
      v15 = LogicLong::equals(v14, v11);
      (*(*v10 + 104LL))(v10, v15);
    }
    v16 = 1;
    *(GUIContainer::getMovieClip(a1) + 64) = 1;
    *(GUIContainer::getMovieClip(a1) + 8) = 1;
    MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
  }
  else
  {
    return 0;
  }
  return v16;
}

//----- (00000000009B862C) ----------------------------------------------------
__int64 PlayerInfo::isScrollable()
{
  return 0;
}
