//
// Group: ItemIcon
// Total functions: 16
//

//----- (0000000000255C84) ----------------------------------------------------
__int64 __fastcall ItemIcon::getStarPower(__int64 a1)
{
  return *(*(a1 + 24) + 24LL);
}

//----- (0000000000325A2C) ----------------------------------------------------
__int64 __fastcall ItemIcon::setHilite(__int64 a1, char a2)
{
  __int64 result; // x0

  result = MovieClip::getMovieClipByName(*(*(a1 + 16) + 96LL), "bg");
  if ( result )
  {
    if ( (a2 & 1) == 0 )
      return result;
    return MovieClip::gotoAndPlay(result, "unequipped", "equipped");
  }
  result = *(*(a1 + 16) + 96LL);
  if ( (a2 & 1) != 0 )
    return MovieClip::gotoAndPlay(result, "unequipped", "equipped");
  return result;
}

//----- (00000000003271A0) ----------------------------------------------------
__int64 __fastcall ItemIcon::displayChangeAnim(__int64 a1)
{
  __int64 result; // x0
  __int64 v2; // x19
  int v3; // w2

  result = MovieClip::getMovieClipByName(*(*(a1 + 16) + 96LL), "sp_ani");
  if ( result )
  {
    v2 = result;
    *(result + 8) = 1;
    v3 = MovieClip::getTotalFrames(result) - 1;
    return MovieClip::gotoAndPlayToFrameIndexAnyDirection(v2, 0, v3);
  }
  return result;
}

//----- (000000000045FAC8) ----------------------------------------------------
void __fastcall ItemIcon::displayInfoPopover(__int64 a1, char a2, int a3, char a4)
{
  UpgradeItem::displayInfoPopover(*(a1 + 24), *(*(a1 + 16) + 96LL), a2 & 1, a3, a4 & 1);
}

//----- (0000000000510A10) ----------------------------------------------------
__int64 __fastcall ItemIcon::disableButton(__int64 a1, char a2)
{
  __int64 v2; // x8
  __int64 v3; // x0
  char v4; // w1

  v2 = *(a1 + 16);
  *(a1 + 41) = a2 & 1;
  v3 = *(v2 + 96);
  v4 = (a2 & 1) == 0;
  *(v2 + 64) = v4;
  return MovieClip::setInteractiveRecursive(v3, v4);
}

//----- (0000000000571AF4) ----------------------------------------------------
void __fastcall ItemIcon::refresh(__int64 a1)
{
  __int64 MovieClipByName; // x19
  __int64 v3; // x25
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  bool hasItem; // w21
  __int64 v7; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  char isNewItem; // w23
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x22
  __int64 Target; // x24
  int MetaType; // w0
  int NumNewItems; // w24
  bool canUnlockItem; // w22
  __int64 v18; // x0
  __int64 v19; // x26
  int v20; // w27
  __int64 v21; // x0
  __int64 SelectedItem; // x0
  int v23; // w8
  _BOOL4 v24; // w26
  __int64 v25; // x25
  int v26; // w9
  __int64 v27; // x0
  __int64 v28; // x23
  __int64 v29; // x24
  void *String; // x0
  __int64 v31; // x0
  __int64 v32; // x24
  void *v33; // x0
  __int64 TextFieldByName; // x0
  __int64 v35; // x23
  char *v36; // x1
  char *v37; // x1
  __int64 v38; // x21
  void *v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x19
  int v43; // [xsp+0h] [xbp-80h]
  _QWORD v44[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v45[3]; // [xsp+18h] [xbp-68h] BYREF

  v45[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(*(*(a1 + 16) + 96LL), "bg");
  if ( !MovieClipByName )
    MovieClipByName = *(*(a1 + 16) + 96LL);
  v3 = *(*(a1 + 24) + 24LL);
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  hasItem = LogicClientAvatar::hasItem(PlayerAvatar, v3);
  v7 = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(v7 + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  isNewItem = LogicDailyData::isNewItem(PlayerData, v3);
  v11 = HomeMode::getInstance();
  v12 = LogicHomeMode::getHome(*(v11 + 48));
  v13 = LogicClientHome::getPlayerData(v12);
  Target = LogicCardData::getTarget(v3);
  MetaType = LogicCardData::getMetaType(v3);
  NumNewItems = LogicDailyData::getNumNewItems(v13, Target, MetaType);
  switch ( *(a1 + 8) )
  {
    case 1:
      MovieClip::gotoAndStopFrameIndex(*(*(a1 + 16) + 96LL), !hasItem);
      v40 = MovieClip::getMovieClipByName(*(*(a1 + 16) + 96LL), "notification");
      if ( v40 )
      {
        v36 = "attention";
        *(v40 + 8) = NumNewItems > 0;
        goto LABEL_34;
      }
      return;
    case 2:
      v41 = MovieClip::getMovieClipByName(*(*(a1 + 16) + 96LL), "notification");
      if ( v41 )
      {
        v42 = v41;
        *(v41 + 8) = NumNewItems > 0;
        String::format(v44, "%i", v43);
        MovieClip::setText(v42, "count_txt", v44);
        String::~String(v44);
      }
      return;
    case 4:
    case 8:
    case 0xC:
      canUnlockItem = Items::canUnlockItem(v3);
      v18 = HomeMode::getInstance();
      v19 = LogicHomeMode::getPlayerAvatar(*(v18 + 48));
      v20 = LogicCardData::getMetaType(v3);
      v21 = LogicCardData::getTarget(v3);
      SelectedItem = LogicClientAvatar::getSelectedItem(v19, v20, v21);
      v23 = *(a1 + 8);
      v24 = SelectedItem == v3;
      if ( v23 == 12 )
      {
        v25 = a1 + 32;
        v26 = *(a1 + 40);
        *(*(a1 + 32) + 8LL) = 1;
        v24 = v26 != 0;
        goto LABEL_9;
      }
      v25 = a1 + 32;
      *(*(a1 + 32) + 8LL) = 1;
      if ( v23 != 4 )
      {
LABEL_9:
        v29 = MovieClip::getMovieClipByName(MovieClipByName, "panel_equipped");
        String = StringTable::getString("TID_HERO_INFO_STAR_POWER_EQUIPPED");
        MovieClip::setText(v29, "txt", String);
        v31 = MovieClip::getMovieClipByName(*(*(a1 + 16) + 96LL), "notification");
        if ( v31 )
        {
          v32 = v31;
          *(v31 + 8) = isNewItem & 1;
          MovieClip::gotoAndStop(v31, "new");
          v33 = StringTable::getString("TID_HERO_LIST_NEW");
          MovieClip::setText(v32, "txt_new", v33);
          TextFieldByName = MovieClip::getTextFieldByName(v32, "txt_new");
          MovieClipHelper::autoAdjustText(TextFieldByName, 0, 1, 1);
        }
        goto LABEL_11;
      }
      v27 = MovieClip::getMovieClipByName(*(*(a1 + 16) + 96LL), "notification");
      if ( v27 )
      {
        v28 = v27;
        *(v27 + 8) = NumNewItems > 0;
        String::format(v45, "%i", v43);
        MovieClip::setText(v28, "count_txt", v45);
        String::~String(v45);
      }
LABEL_11:
      v35 = MovieClip::getMovieClipByName(MovieClipByName, "lock");
      if ( !canUnlockItem )
      {
        if ( *(a1 + 8) == 4 )
        {
          MovieClip::gotoAndStop(MovieClipByName, "locked");
          if ( v35 )
          {
            v37 = "start";
LABEL_29:
            MovieClip::gotoAndStop(v35, v37);
          }
LABEL_30:
          *(*v25 + 8LL) = 0;
          return;
        }
LABEL_31:
        v36 = "unlocked";
        goto LABEL_33;
      }
      if ( !hasItem )
      {
        if ( *(a1 + 8) == 4 )
        {
          MovieClip::gotoAndStop(MovieClipByName, "unlocked_empty");
          if ( v35 )
          {
            v37 = "end";
            goto LABEL_29;
          }
          goto LABEL_30;
        }
        goto LABEL_31;
      }
      if ( v24 )
      {
        if ( *(MovieClipByName + 69) >= 2u )
        {
          v36 = "equipped";
          goto LABEL_33;
        }
      }
      else
      {
        v36 = "unequipped";
LABEL_33:
        v40 = MovieClipByName;
LABEL_34:
        MovieClip::gotoAndStop(v40, v36);
      }
      return;
    case 5:
      *(*(a1 + 32) + 8LL) = 1;
      v38 = MovieClip::getMovieClipByName(MovieClipByName, "panel_equipped");
      v39 = StringTable::getString("TID_HERO_INFO_STAR_POWER_EQUIPPED");
      MovieClip::setText(v38, "txt", v39);
      if ( *(a1 + 40) )
        v36 = "equipped";
      else
        v36 = "unequipped";
      goto LABEL_33;
    default:
      return;
  }
}
// 571CA8: variable 'v43' is possibly undefined

//----- (0000000000585AE4) ----------------------------------------------------
__int64 __fastcall ItemIcon::setLockedAnim(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20

  v1 = *(result + 16);
  v2 = *(v1 + 96);
  if ( v2 )
  {
    result = MovieClip::getMovieClipByName(*(v1 + 96), "lock");
    if ( result )
    {
      v3 = result;
      MovieClip::gotoAndStop(v2, "locked");
      *(v3 + 8) = 1;
      return MovieClip::gotoAndStop(v3, "start");
    }
  }
  return result;
}

//----- (00000000005F9698) ----------------------------------------------------
void __fastcall ItemIcon::setupClip(__int64 a1)
{
  char *v2; // x1
  __int64 v3; // x20
  __int64 MovieClip; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x0
  _QWORD v27[2]; // [xsp+8h] [xbp-F8h] BYREF
  _QWORD v28[2]; // [xsp+18h] [xbp-E8h] BYREF
  _QWORD v29[2]; // [xsp+28h] [xbp-D8h] BYREF
  _QWORD v30[2]; // [xsp+38h] [xbp-C8h] BYREF
  _QWORD v31[2]; // [xsp+48h] [xbp-B8h] BYREF
  _QWORD v32[2]; // [xsp+58h] [xbp-A8h] BYREF
  _QWORD v33[2]; // [xsp+68h] [xbp-98h] BYREF
  _QWORD v34[2]; // [xsp+78h] [xbp-88h] BYREF
  _QWORD v35[2]; // [xsp+88h] [xbp-78h] BYREF
  _QWORD v36[2]; // [xsp+98h] [xbp-68h] BYREF
  _QWORD v37[2]; // [xsp+A8h] [xbp-58h] BYREF
  _QWORD v38[2]; // [xsp+B8h] [xbp-48h] BYREF
  _BYTE v39[16]; // [xsp+C8h] [xbp-38h] BYREF
  __int64 v40; // [xsp+D8h] [xbp-28h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicCardData::getMetaType(*(*(a1 + 24) + 24LL)) == 4 )
    v2 = "star_power_";
  else
    v2 = "item_";
  String::String(v39, v2);
  operator+(v39, "icon_collection", v38);
  if ( *(a1 + 8) == 1 )
  {
    v3 = *(a1 + 16);
    MovieClip = ResourceManager::getMovieClip("sc/ui.sc", v38);
    (*(*v3 + 296LL))(v3, MovieClip, 1);
  }
  String::~String(v38);
  operator+(v39, "icon_no_states", v37);
  if ( *(a1 + 8) == 2 )
  {
    v5 = *(a1 + 16);
    v6 = ResourceManager::getMovieClip("sc/ui.sc", v37);
    (*(*v5 + 296LL))(v5, v6, 1);
  }
  String::~String(v37);
  operator+(v39, "icon_no_states", v36);
  if ( *(a1 + 8) == 11 )
  {
    v7 = *(a1 + 16);
    v8 = ResourceManager::getMovieClip("sc/ui.sc", v36);
    (*(*v7 + 296LL))(v7, v8, 1);
  }
  String::~String(v36);
  operator+(v39, "icon_no_states", v35);
  if ( *(a1 + 8) == 3 )
  {
    v9 = *(a1 + 16);
    v10 = ResourceManager::getMovieClip("sc/ui.sc", v35);
    (*(*v9 + 296LL))(v9, v10, 1);
  }
  String::~String(v35);
  operator+(v39, "icon_big", v34);
  if ( *(a1 + 8) == 4 )
  {
    v11 = *(a1 + 16);
    v12 = ResourceManager::getMovieClip("sc/ui.sc", v34);
    (*(*v11 + 296LL))(v11, v12, 1);
  }
  String::~String(v34);
  operator+(v39, "icon_big", v33);
  if ( *(a1 + 8) == 5 )
  {
    v13 = *(a1 + 16);
    v14 = ResourceManager::getMovieClip("sc/ui.sc", v33);
    (*(*v13 + 296LL))(v13, v14, 1);
  }
  String::~String(v33);
  operator+(v39, "icon_no_states", v32);
  if ( *(a1 + 8) == 6 )
  {
    v15 = *(a1 + 16);
    v16 = ResourceManager::getMovieClip("sc/ui.sc", v32);
    (*(*v15 + 296LL))(v15, v16, 1);
  }
  String::~String(v32);
  operator+(v39, "icon_shop", v31);
  if ( *(a1 + 8) == 7 )
  {
    v17 = *(a1 + 16);
    v18 = ResourceManager::getMovieClip("sc/ui.sc", v31);
    (*(*v17 + 296LL))(v17, v18, 1);
  }
  String::~String(v31);
  operator+(v39, "icon_big", v30);
  if ( *(a1 + 8) == 8 )
  {
    v19 = *(a1 + 16);
    v20 = ResourceManager::getMovieClip("sc/ui.sc", v30);
    (*(*v19 + 296LL))(v19, v20, 1);
  }
  String::~String(v30);
  operator+(v39, "icon_no_states", v29);
  if ( *(a1 + 8) == 9 )
  {
    v21 = *(a1 + 16);
    v22 = ResourceManager::getMovieClip("sc/ui.sc", v29);
    (*(*v21 + 296LL))(v21, v22, 1);
  }
  String::~String(v29);
  operator+(v39, "icon_big", v28);
  if ( *(a1 + 8) == 12 )
  {
    v23 = *(a1 + 16);
    v24 = ResourceManager::getMovieClip("sc/ui.sc", v28);
    (*(*v23 + 296LL))(v23, v24, 1);
  }
  String::~String(v28);
  operator+(v39, "icon_ranked", v27);
  if ( *(a1 + 8) == 13 )
  {
    v25 = *(a1 + 16);
    v26 = ResourceManager::getMovieClip("sc/ui.sc", v27);
    (*(*v25 + 296LL))(v25, v26, 1);
  }
  String::~String(v27);
  String::~String(v39);
}

//----- (00000000006163E0) ----------------------------------------------------
__int64 __fastcall ItemIcon::setupClip(__int64 result, int a2, __int64 a3)
{
  __int64 v3; // x19
  __int64 MovieClip; // x1

  if ( *(result + 8) == a2 )
  {
    v3 = *(result + 16);
    MovieClip = ResourceManager::getMovieClip("sc/ui.sc", a3);
    return (*(*v3 + 296LL))(v3, MovieClip, 1);
  }
  return result;
}

//----- (00000000006586CC) ----------------------------------------------------
void __fastcall ItemIcon::~ItemIcon(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = a1[3];
  *a1 = off_D581A0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[2];
  a1[3] = 0;
  MovieClip::removeTimelineChild(*(v3 + 96), a1[4]);
  v4 = a1[4];
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[2];
  a1[4] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  ___ZdlPv(a1);
}
// D581A0: using guessed type void (__fastcall *off_D581A0[2])(ItemIcon *__hidden this);

//----- (00000000006CCFB4) ----------------------------------------------------
__int64 __fastcall ItemIcon::createBadge(__int64 a1)
{
  _QWORD *DataIcon; // x0
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 v5; // x20
  _BYTE v7[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DataIcon = UpgradeItem::createDataIcon(*(a1 + 24));
  v3 = *(a1 + 16);
  v4 = DataIcon;
  v5 = *(v3 + 96);
  String::String(v7, "icon_ph");
  DataIcon::replaceTimelineChildWithIcon(v4, v5, v7, 1, 1);
  String::~String(v7);
  return v4;
}

//----- (00000000006EF774) ----------------------------------------------------
// Alternative name is '_ZN8ItemIconD1Ev'
__int64 __fastcall ItemIcon::~ItemIcon(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 result; // x0

  v2 = *(a1 + 24);
  *a1 = off_D581A0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 16);
  *(a1 + 24) = 0;
  MovieClip::removeTimelineChild(*(v3 + 96), *(a1 + 32));
  v4 = *(a1 + 32);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  result = *(a1 + 16);
  *(a1 + 32) = 0;
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 40) = 0;
  *(a1 + 32) = 0;
  return result;
}
// D581A0: using guessed type void (__fastcall *off_D581A0[2])(ItemIcon *__hidden this);

//----- (000000000070EFF0) ----------------------------------------------------
// Alternative name is '_ZN8ItemIconC1EiPK13LogicCardDataP9MovieClip'
void __fastcall ItemIcon::ItemIcon(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 *v6; // x24
  __int64 v8; // x22
  _QWORD *v9; // x22
  _QWORD *DataIcon; // x22
  __int64 v11; // x21
  __int64 v12; // x21
  float v13; // s8
  float v14; // s0
  __int64 v15; // x21
  float ScaleX; // s0
  __int64 MovieClipByName; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  _BYTE v20[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v21; // [xsp+18h] [xbp-48h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D581A0;
  *(a1 + 16) = 0;
  v6 = (a1 + 16);
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 8) = a2;
  v8 = ___Znwm(0x150u);
  GameButton::GameButton(v8);
  *v6 = v8;
  v9 = ___Znwm(0x20u);
  UpgradeItem::UpgradeItem(v9, a3);
  *(a1 + 24) = v9;
  ItemIcon::setupClip(a1);
  DataIcon = UpgradeItem::createDataIcon(*(a1 + 24));
  v11 = *(*v6 + 96);
  String::String(v20, "icon_ph");
  DataIcon::replaceTimelineChildWithIcon(DataIcon, v11, v20, 1, 1);
  String::~String(v20);
  *(a1 + 32) = DataIcon;
  if ( a4 )
  {
    *(a4 + 8) = 0;
    v12 = *v6;
    v13 = DisplayObject::getX(a4);
    v14 = DisplayObject::getY(a4);
    DisplayObject::setXY(v12, v13, v14);
    v15 = *v6;
    ScaleX = DisplayObject::getScaleX(a4);
    (*(*v15 + 40LL))(v15, ScaleX);
  }
  MovieClipByName = MovieClip::getMovieClipByName(*(*v6 + 96), "bg");
  if ( MovieClipByName || (MovieClipByName = *(*v6 + 96)) != 0 )
  {
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, 0);
    MovieClipByName = *(*v6 + 96);
  }
  v18 = MovieClip::getMovieClipByName(MovieClipByName, "sp_ani");
  if ( v18 )
  {
    *(v18 + 8) = 0;
    *(v18 + 64) = 0;
  }
  v19 = MovieClip::getMovieClipByName(*(*v6 + 96), "notification");
  if ( v19 )
  {
    *(v19 + 8) = 0;
    MovieClip::gotoAndStop(v19, "red");
  }
  ItemIcon::refresh(a1);
}
// D581A0: using guessed type void (__fastcall *off_D581A0[2])(ItemIcon *__hidden this);

//----- (0000000000747180) ----------------------------------------------------
void __fastcall ItemIcon::playUnlockAnim(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 MovieClipByName; // x0
  __int64 v4; // x20
  __int64 v5; // x19
  _QWORD *SoundByName; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v8; // [xsp+18h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 16);
  v2 = *(v1 + 96);
  if ( v2 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(*(v1 + 96), "lock");
    if ( MovieClipByName )
    {
      v4 = MovieClipByName;
      MovieClip::gotoAndStop(v2, "locked");
      MovieClip::playOnce(v4);
      *(v4 + 8) = 1;
      v5 = SoundManager::sm_pInstance;
      String::String(v7, "UI_Lock_Break");
      SoundByName = LogicDataTables::getSoundByName(v7, 0);
      SoundManager::playSound(v5, SoundByName, -1, -1, 1.0, 0.0, 1.0);
      String::~String(v7);
    }
  }
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000007D9B90) ----------------------------------------------------
bool __fastcall ItemIcon::canUnlock(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x0

  v1 = *(a1 + 24);
  return v1 && (v2 = *(v1 + 24)) != 0 && Items::canUnlockItem(v2);
}

//----- (000000000091FA54) ----------------------------------------------------
void __fastcall ItemIcon::checkUnlockAnim(__int64 a1)
{
  if ( Items::hasJustReachedUnlock(*(*(a1 + 24) + 24LL)) )
    ItemIcon::playUnlockAnim(a1);
}
