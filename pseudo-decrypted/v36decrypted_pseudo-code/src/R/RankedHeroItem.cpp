//
// Group: RankedHeroItem
// Total functions: 8
//

//----- (00000000001BCF28) ----------------------------------------------------
__int64 __fastcall RankedHeroItem::setHeroState(__int64 a1, int a2, char a3, char a4)
{
  char v6; // w21
  __int64 v7; // x0
  char *v8; // x1
  __int64 MovieClipByName; // x0
  __int64 v10; // x23
  void *String; // x0
  __int64 v12; // x0
  __int64 v13; // x22
  char *v14; // x23
  __int64 v15; // x23
  void *v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  const char *v19; // x1
  void *v20; // x0
  __int64 v21; // x22
  void *TID; // x0
  void *v23; // x0
  __int64 v24; // x22
  void *v25; // x0
  void *v26; // x0
  __int64 result; // x0

  v6 = a3 & 1;
  *(a1 + 368) = a2;
  switch ( a2 )
  {
    case 0:
      v7 = *(a1 + 96);
      v8 = "locked";
      goto LABEL_12;
    case 1:
      MovieClip::gotoAndStop(*(a1 + 96), "available");
      MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "prompt_highlight");
      if ( !MovieClipByName )
        break;
      *(MovieClipByName + 8) = v6;
      goto LABEL_20;
    case 2:
      MovieClip::gotoAndStop(*(a1 + 96), "ban_option");
      v10 = MovieClip::getMovieClipByName(*(a1 + 96), "ban_banner");
      String = StringTable::getString("TID_RANKED2_BAN_QUESTION");
      MovieClip::setText(v10, "TID_RANKED2_BAN_QUESTION", String);
      v12 = MovieClip::getMovieClipByName(v10, "ban_banner");
      if ( !v12 )
        break;
      v13 = v12;
      v14 = "TID_RANKED2_BAN_QUESTION";
      goto LABEL_17;
    case 3:
      MovieClip::gotoAndStop(*(a1 + 96), "banned");
      v13 = MovieClip::getMovieClipByName(*(a1 + 96), "banned_banner");
      v14 = "TID_RANKED2_BANNED";
      goto LABEL_17;
    case 4:
      MovieClip::gotoAndStop(*(a1 + 96), "confirm_pick");
      v15 = MovieClip::getMovieClipByName(*(a1 + 96), "confirm_banner");
      v16 = StringTable::getString("TID_RANKED2_CONFIRM_QUESTION");
      MovieClip::setText(v15, "TID_RANKED2_CONFIRM_QUESTION", v16);
      v17 = MovieClip::getMovieClipByName(v15, "confirm_banner");
      if ( !v17 )
        break;
      v13 = v17;
      v14 = "TID_RANKED2_CONFIRM_QUESTION";
      goto LABEL_17;
    case 5:
      MovieClip::gotoAndStop(*(a1 + 96), "picked");
      v18 = *(a1 + 96);
      v19 = "own_picked_banner";
      goto LABEL_16;
    case 6:
      v7 = *(a1 + 96);
      v8 = "pre_selected";
LABEL_12:
      MovieClip::gotoAndStop(v7, v8);
      break;
    case 7:
      MovieClip::gotoAndStop(*(a1 + 96), "blue_team_pick");
      if ( !MovieClip::getMovieClipByName(*(a1 + 96), "blue_picked_banner") )
        break;
      v18 = *(a1 + 96);
      v19 = "blue_picked_banner";
LABEL_16:
      v13 = MovieClip::getMovieClipByName(v18, v19);
      v14 = "TID_RANKED2_CONFIRM_PICKED";
LABEL_17:
      v20 = StringTable::getString(v14);
      MovieClip::setText(v13, v14, v20);
      break;
    case 8:
      MovieClip::gotoAndStop(*(a1 + 96), "red_team_pick");
      v18 = *(a1 + 96);
      v19 = "red_picked_banner";
      goto LABEL_16;
    case 9:
      MovieClip::gotoAndStop(*(a1 + 96), "ban");
      MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "prompt_highlight");
      if ( !MovieClipByName )
        break;
      *(MovieClipByName + 8) = 1;
LABEL_20:
      MovieClip::setFrameTimeRecursive(MovieClipByName, 0.0);
      break;
    default:
      break;
  }
  v21 = *(a1 + 96);
  TID = LogicData::getTID(*(a1 + 360));
  v23 = StringTable::getString(TID);
  MovieClip::setText(v21, "brawler_name_txt", v23);
  v24 = *(a1 + 96);
  v25 = LogicData::getTID(*(a1 + 360));
  v26 = StringTable::getString(v25);
  MovieClip::setText(v24, "brawler_name_ban_text", v26);
  MovieClip::setChildVisible(*(a1 + 96), "brawler_name_txt", v6);
  MovieClip::setChildVisible(*(a1 + 96), "brawler_name_ban_text", v6);
  MovieClip::setChildVisible(*(a1 + 96), "brawler_name_black", v6);
  MovieClip::setChildVisible(*(a1 + 96), "brawler_name_red", v6);
  MovieClip::setChildVisible(*(a1 + 96), "brawler_name_blue", v6);
  MovieClip::setChildVisible(*(a1 + 96), "brawler_name_white", v6);
  MovieClip::setChildVisible(*(a1 + 96), "brawler_name_ban", v6);
  result = MovieClip::setChildVisible(*(a1 + 96), "prompt_highlight", 0);
  *(a1 + 64) = (a4 & 1) == 0;
  return result;
}

//----- (000000000032446C) ----------------------------------------------------
__int64 __fastcall RankedHeroItem::setTargetPosition(__int64 a1)
{
  float v2; // s1
  float v3; // s2
  float v4; // s0

  *(a1 + 344) = DisplayObject::getX(a1);
  v2 = DisplayObject::getY(a1);
  v3 = *(a1 + 344);
  v4 = *(a1 + 336);
  *(a1 + 348) = v2;
  if ( v3 == v4 && v2 == *(a1 + 340) )
    *(a1 + 352) = 0;
  DisplayObject::setX(a1, v4);
  return DisplayObject::setY(a1, *(a1 + 340));
}

//----- (00000000005407C0) ----------------------------------------------------
void __fastcall RankedHeroItem::~RankedHeroItem(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[49];
  *a1 = off_D23B20;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  a1[49] = 0;
  *(a1 + 186) = 0;
  a1[47] = 0;
  *(a1 + 96) = 0;
  a1[44] = 0;
  a1[45] = 0;
  *(a1 + 92) = 1;
  a1[42] = 0;
  a1[43] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D23B20: using guessed type void (__fastcall *off_D23B20[2])(RankedHeroItem *__hidden this);

//----- (000000000058277C) ----------------------------------------------------
__int64 __fastcall RankedHeroItem::update(__int64 result, float a2)
{
  float v2; // s1
  float v3; // s2
  __int64 v4; // x19
  float v5; // s0
  float v6; // s2
  float v7; // s8
  float v8; // s0
  float v9; // s1

  v2 = *(result + 356);
  if ( v2 > 0.0 )
  {
    v3 = *(result + 352);
    v4 = result;
    v5 = v2 - (v3 * a2);
    *(result + 356) = v5;
    if ( v3 == 0.0 || v5 <= 0.0 )
    {
      v8 = *(result + 344);
      v9 = *(result + 348);
      *(result + 352) = 0;
      result = DisplayObject::setXY(result, v8, v9);
      *(v4 + 8) = 1;
    }
    else
    {
      v6 = 0.0;
      if ( v5 >= 0.0 )
      {
        v6 = 1.0;
        if ( v5 <= 1.0 )
          v6 = v5;
      }
      v7 = 1.0 - (v6 * v6);
      DisplayObject::setX(result, *(result + 336) + ((*(result + 344) - *(result + 336)) * v7));
      return DisplayObject::setY(v4, *(v4 + 340) + ((*(v4 + 348) - *(v4 + 340)) * v7));
    }
  }
  return result;
}

//----- (00000000005F44F0) ----------------------------------------------------
// Alternative name is '_ZN14RankedHeroItemC1EPK18LogicCharacterDatabb'
__int64 __fastcall RankedHeroItem::RankedHeroItem(__int64 a1, __int64 a2, char a3, char a4)
{
  char v6; // w21
  char v7; // w23
  __int64 MovieClip; // x0
  __int64 UnlockCardFor; // x21
  __int64 MovieClipByName; // x0
  int v11; // w1
  __int64 v12; // x21
  void *TID; // x0
  void *String; // x0
  __int64 v15; // x21
  void *v16; // x0
  void *v17; // x0
  _QWORD *v18; // x20
  __int64 v19; // x0
  __int64 IconSWF; // x21
  char *IconExportName; // x0
  __int64 v22; // x20
  __int64 v23; // x21
  __int64 PlayerAvatar; // x0
  int HeroDisplayLevel; // w0
  __int64 v26; // x20
  void *v27; // x0
  __int64 v28; // x20
  __int64 v29; // x0
  int ItemCount; // w0
  __int64 v31; // x8
  __int64 TextFieldByName; // x0
  __int64 v33; // x20
  __int64 v34; // x0
  int v35; // w0
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x20
  _QWORD v40[2]; // [xsp+8h] [xbp-A8h] BYREF
  _QWORD v41[2]; // [xsp+18h] [xbp-98h] BYREF
  _QWORD v42[2]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v43[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v44[16]; // [xsp+48h] [xbp-68h] BYREF
  _QWORD v45[2]; // [xsp+58h] [xbp-58h] BYREF
  _QWORD v46[3]; // [xsp+68h] [xbp-48h] BYREF

  v6 = a3 & 1;
  v46[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = a4 & 1;
  GameButton::GameButton(a1);
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 392) = 0;
  *(a1 + 372) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *a1 = off_D23B20;
  *(a1 + 368) = 1;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "brawler_selection_item");
  (*(*a1 + 296LL))(a1, MovieClip, 1);
  MovieClip::gotoAndStop(*(a1 + 96), "available");
  *(a1 + 360) = a2;
  *(a1 + 372) = v6;
  *(a1 + 373) = v7;
  UnlockCardFor = LogicDataTables::getUnlockCardFor(a2);
  MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 96), "rarity_bg");
  if ( *(UnlockCardFor + 132) )
    v11 = 6;
  else
    v11 = *(UnlockCardFor + 128);
  MovieClip::gotoAndStopFrameIndex(MovieClipByName, v11);
  v12 = *(a1 + 96);
  TID = LogicData::getTID(a2);
  String = StringTable::getString(TID);
  MovieClip::setText(v12, "brawler_name_txt", String);
  v15 = *(a1 + 96);
  v16 = LogicData::getTID(a2);
  v17 = StringTable::getString(v16);
  MovieClip::setText(v15, "brawler_name_ban_txt", v17);
  if ( MovieClip::getMovieClipByName(*(a1 + 96), "brawler_profile_image") )
  {
    v18 = ___Znwm(0x80u);
    DataIcon::DataIcon(v18, 0);
    v19 = *(a1 + 360);
    *(a1 + 392) = v18;
    IconSWF = LogicData::getIconSWF(v19);
    IconExportName = LogicData::getIconExportName(*(a1 + 360));
    String::substring(IconExportName, 10, v44);
    operator+("hero_icon_", v44, v45);
    operator+(v45, "_big", v46);
    DataIcon::setIconClip(v18, IconSWF, v46);
    String::~String(v46);
    String::~String(v45);
    String::~String(v44);
    v22 = *(a1 + 392);
    v23 = MovieClip::getMovieClipByName(*(a1 + 96), "brawler_profile_image");
    String::String(v43, "image_ph");
    DataIcon::replaceTimelineChildWithIcon(v22, v23, v43, 1, 1);
    String::~String(v43);
  }
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  HeroDisplayLevel = LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, *(a1 + 360));
  v26 = *(a1 + 96);
  *(a1 + 376) = HeroDisplayLevel;
  v27 = StringTable::getString("TID_HERO_INFO_LEVEL");
  MovieClip::setText(v26, "level", v27);
  v28 = *(a1 + 96);
  String::valueOf(*(a1 + 376), v42);
  MovieClip::setText(v28, "power_level_txt", v42);
  String::~String(v42);
  HomeMode::getInstance();
  v29 = HomeMode::getPlayerAvatar();
  ItemCount = LogicClientAvatar::getItemCount(v29, 4, *(a1 + 360));
  v31 = *(a1 + 96);
  *(a1 + 380) = ItemCount;
  MovieClip::setChildVisible(v31, "star_power_counter_bg", ItemCount > 0);
  if ( *(a1 + 380) >= 1 )
  {
    TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), "sp_amount_txt");
    if ( TextFieldByName )
    {
      v33 = TextFieldByName;
      String::valueOf(*(a1 + 380), v41);
      TextField::setText(v33, v41);
      String::~String(v41);
    }
  }
  HomeMode::getInstance();
  v34 = HomeMode::getPlayerAvatar();
  v35 = LogicClientAvatar::getItemCount(v34, 5, *(a1 + 360));
  v36 = *(a1 + 96);
  *(a1 + 384) = v35;
  MovieClip::setChildVisible(v36, "gadget_counter_bg", v35 > 0);
  if ( *(a1 + 384) >= 1 )
  {
    v37 = MovieClip::getTextFieldByName(*(a1 + 96), "gadget_amount_txt");
    if ( v37 )
    {
      v38 = v37;
      String::valueOf(*(a1 + 384), v40);
      TextField::setText(v38, v40);
      String::~String(v40);
    }
  }
  return RankedHeroItem::resetHeroState(a1);
}
// D23B20: using guessed type void (__fastcall *off_D23B20[2])(RankedHeroItem *__hidden this);

//----- (0000000000607680) ----------------------------------------------------
float __fastcall RankedHeroItem::saveStartPosition(__int64 a1, int a2)
{
  float result; // s0

  *(a1 + 336) = DisplayObject::getX(a1);
  *(a1 + 340) = DisplayObject::getY(a1);
  result = (a2 * 0.01) + 1.0;
  *(a1 + 352) = 1083179008;
  *(a1 + 356) = result;
  return result;
}

//----- (0000000000651D10) ----------------------------------------------------
// Alternative name is '_ZN14RankedHeroItemD1Ev'
double __fastcall RankedHeroItem::~RankedHeroItem(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 392);
  *a1 = off_D23B20;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 392) = 0;
  *(a1 + 372) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 1;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  return GameButton::~GameButton(a1);
}
// D23B20: using guessed type void (__fastcall *off_D23B20[2])(RankedHeroItem *__hidden this);

//----- (00000000006E64D0) ----------------------------------------------------
__int64 __fastcall RankedHeroItem::resetHeroState(__int64 a1)
{
  __int64 *v1; // x21
  char isMyPickOrBan; // w20
  _BOOL4 isMyPick; // w22
  int v5; // w23
  int v6; // w1

  v1 = RankedTeamSelectionManager::sm_pInstance;
  if ( !RankedTeamSelectionManager::sm_pInstance )
  {
    v1 = ___Znwm(0x60u);
    RankedTeamSelectionManager::RankedTeamSelectionManager(v1);
    RankedTeamSelectionManager::sm_pInstance = v1;
  }
  isMyPickOrBan = RankedTeamSelectionManager::isMyPickOrBan(v1);
  isMyPick = RankedTeamSelectionManager::isMyPick(v1);
  v5 = *(RankedTeamSelectionManager::getOwnPlayer(v1) + 80);
  if ( *(a1 + 373) )
  {
    v6 = 0;
  }
  else if ( RankedTeamSelectionManager::isBanned(v1, *(a1 + 360)) )
  {
    v6 = 3;
  }
  else if ( (RankedTeamSelectionManager::isPickedOwnPlayer(v1, *(a1 + 360)) & 1) != 0 )
  {
    v6 = 5;
  }
  else if ( (isMyPick & RankedTeamSelectionManager::isPrePickedOwnPlayer(v1, *(a1 + 360)) & 1) != 0 )
  {
    v6 = 4;
  }
  else if ( (RankedTeamSelectionManager::isPrePickedOwnPlayer(v1, *(a1 + 360)) & 1) != 0 )
  {
    v6 = 6;
  }
  else if ( (RankedTeamSelectionManager::isPickedOwnTeam(v1, *(a1 + 360)) & 1) != 0 )
  {
    v6 = 7;
  }
  else if ( (RankedTeamSelectionManager::isPickedEnemyTeam(v1, *(a1 + 360)) & 1) != 0 )
  {
    v6 = 8;
  }
  else if ( (RankedTeamSelectionManager::isOwnBanOrPreBan(v1) & 1) != 0 )
  {
    v6 = 9;
  }
  else
  {
    v6 = *(a1 + 372) ^ 1;
  }
  return RankedHeroItem::setHeroState(a1, v6, isMyPickOrBan & 1, v5 != 0);
}
// 11F7A98: using guessed type __int64 RankedTeamSelectionManager::sm_pInstance;
