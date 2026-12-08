//
// Group: Items
// Total functions: 20
//

//----- (000000000024C6E4) ----------------------------------------------------
bool __fastcall Items::canUnlockItem(__int64 a1)
{
  __int64 v2; // x20
  int MetaType; // w0
  __int64 Target; // x19
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0

  v2 = *(*(HomeMode::getInstance() + 48) + 88LL);
  MetaType = LogicCardData::getMetaType(a1);
  LODWORD(v2) = LogicGoals::getItemUnlockPowerLevel(v2, MetaType);
  Target = LogicCardData::getTarget(a1);
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  return v2 <= LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, Target);
}

//----- (00000000002750F8) ----------------------------------------------------
__int64 __fastcall Items::closePopovers(__int64 a1)
{
  __int64 MovieClip; // x0
  __int64 result; // x0

  *(*(a1 + 24) + 8LL) = 0;
  MovieClip = GUIContainer::getMovieClip(*(a1 + 16));
  result = MovieClip::getMovieClipByName(MovieClip, "panel_info");
  *(result + 8) = 0;
  *(a1 + 104) = -1;
  return result;
}

//----- (00000000002CB4D4) ----------------------------------------------------
__int64 __fastcall Items::getItemBox(__int64 a1)
{
  __int64 MovieClip; // x0

  MovieClip = GUIContainer::getMovieClip(*(a1 + 16));
  return MovieClip::getMovieClipByName(MovieClip, "panel_info");
}

//----- (000000000040DC20) ----------------------------------------------------
__int64 __fastcall Items::selectionIsOverriden(__int64 a1)
{
  int v1; // w8
  __int64 result; // x0

  v1 = *(a1 + 80);
  result = 1;
  if ( v1 != 5 && v1 != 12 )
    return 0;
  return result;
}

//----- (0000000000428C28) ----------------------------------------------------
void __fastcall Items::refreshItem(__int64 a1)
{
  __int64 v2; // x23
  __int64 v3; // x22
  __int64 v4; // x20
  int MetaType; // w0
  int ItemUnlockPowerLevel; // w0
  __int64 v7; // x21
  int v8; // w20
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  int HeroDisplayLevel; // w21
  __int64 v12; // x0
  bool hasItem; // w24
  int ItemCountFor; // w25
  int ItemIndex; // w26
  int canExecute; // w23
  __int64 TextFieldByName; // x0
  float v18; // s8
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 v21; // x27
  int v22; // w27
  __int64 v23; // x0
  char v24; // w2
  float v25; // s9
  char *v26; // x1
  void *v27; // x26
  void *v28; // x0
  void *v29; // x0
  _BYTE *v30; // x0
  char *v31; // x1
  void *String; // x26
  void *TID; // x0
  void *v34; // x0
  float v35; // s9
  __int64 v36; // x0
  __int64 v37; // x0
  float v38; // s9
  __int64 v39; // x0
  __int64 v40; // x0
  float v41; // s8
  __int64 v42; // x0
  __int64 v43; // x0
  float v44; // s1
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x24
  __int64 v51; // x24
  void *v52; // x0
  int v53; // w8
  bool v54; // w8
  __int64 v55; // x0
  __int64 v56; // x0
  _QWORD v57[2]; // [xsp+0h] [xbp-1A0h] BYREF
  int v58[4]; // [xsp+10h] [xbp-190h] BYREF
  _QWORD v59[2]; // [xsp+20h] [xbp-180h] BYREF
  int v60[4]; // [xsp+30h] [xbp-170h] BYREF
  int v61[4]; // [xsp+40h] [xbp-160h] BYREF
  _QWORD v62[2]; // [xsp+50h] [xbp-150h] BYREF
  _BYTE v63[16]; // [xsp+60h] [xbp-140h] BYREF
  _BYTE v64[16]; // [xsp+70h] [xbp-130h] BYREF
  _BYTE v65[16]; // [xsp+80h] [xbp-120h] BYREF
  int v66[4]; // [xsp+90h] [xbp-110h] BYREF
  _BYTE v67[16]; // [xsp+A0h] [xbp-100h] BYREF
  _QWORD v68[2]; // [xsp+B0h] [xbp-F0h] BYREF
  _BYTE v69[16]; // [xsp+C0h] [xbp-E0h] BYREF
  _BYTE v70[16]; // [xsp+D0h] [xbp-D0h] BYREF
  _BYTE v71[16]; // [xsp+E0h] [xbp-C0h] BYREF
  int v72[4]; // [xsp+F0h] [xbp-B0h] BYREF
  _BYTE v73[16]; // [xsp+100h] [xbp-A0h] BYREF
  int v74[4]; // [xsp+110h] [xbp-90h] BYREF
  __int64 v75; // [xsp+120h] [xbp-80h]

  v75 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 32) )
    return;
  v2 = *(HomeMode::getInstance() + 48);
  v3 = *(*(*(a1 + 32) + 24LL) + 24LL);
  String::String(v74, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7541);
  v4 = *(*(HomeMode::getInstance() + 48) + 88LL);
  MetaType = LogicCardData::getMetaType(v3);
  ItemUnlockPowerLevel = LogicGoals::getItemUnlockPowerLevel(v4, MetaType);
  v7 = *(a1 + 8);
  v8 = ItemUnlockPowerLevel;
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  HeroDisplayLevel = LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, v7);
  HomeMode::getInstance();
  v12 = HomeMode::getPlayerAvatar();
  hasItem = LogicClientAvatar::hasItem(v12, v3);
  ItemCountFor = LogicDataTables::getItemCountFor(v2, *(a1 + 112), *(a1 + 8));
  ItemIndex = LogicDataTables::getItemIndex(v2, v3, 0);
  canExecute = LogicSelectStarPowerCommand::canExecute(v2, v3);
  TextFieldByName = MovieClip::getTextFieldByName(*(*(**(a1 + 40) + 16LL) + 96LL), "spacer");
  LODWORD(v18) = COERCE_UNSIGNED_INT128((*(*TextFieldByName + 88LL))(TextFieldByName));
  MovieClip = GUIContainer::getMovieClip(*(a1 + 16));
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "panel_info");
  v21 = MovieClip::getTextFieldByName(MovieClipByName, "title");
  UpgradeItem::setLabelInto(*(*(a1 + 32) + 24LL), v21, *(a1 + 80) == 4, 0);
  MovieClipHelper::autoAdjustText(v21, 0, 1, 1);
  v22 = LogicCardData::getMetaType(*(*(*(a1 + 32) + 24LL) + 24LL));
  v23 = GUIContainer::getMovieClip(*(a1 + 16));
  v24 = 0;
  if ( HeroDisplayLevel < v8 )
    v24 = *(a1 + 80) != 5;
  v25 = ItemIndex;
  MovieClip::setChildVisible(v23, "lock", v24);
  if ( *(a1 + 80) != 5 )
  {
    if ( HeroDisplayLevel < v8 )
    {
      if ( v22 == 4 )
        v31 = "TID_HERO_INFO_STAR_POWER_BLOCKED";
      else
        v31 = "TID_HERO_INFO_ACCESSORIES_BLOCKED";
      String::String(v73, v31);
      String = StringTable::getString(v73);
      String::String(v70, "<HERONAME>");
      TID = LogicData::getTID(*(a1 + 8));
      v34 = StringTable::getString(TID);
      String::replace(String, v70, v34, v71);
      String::String(v69, "<LEVEL>");
      String::format(v68, "%i", LODWORD(v57[0]));
      String::replace(v71, v69, v68, v72);
      String::operator=(v74, v72);
      String::~String(v72);
      String::~String(v68);
      String::~String(v69);
      String::~String(v71);
      String::~String(v70);
      v30 = v73;
    }
    else
    {
      if ( hasItem )
        goto LABEL_16;
      if ( v22 == 4 )
        v26 = "TID_HERO_INFO_STAR_POWER_CAN_DROP";
      else
        v26 = "TID_HERO_INFO_ACCESSORIES_CAN_DROP";
      String::String(v67, v26);
      v27 = StringTable::getString(v67);
      String::String(v64, "<HERONAME>");
      v28 = LogicData::getTID(*(a1 + 8));
      v29 = StringTable::getString(v28);
      String::replace(v27, v64, v29, v65);
      String::String(v63, "<LEVEL>");
      String::format(v62, "%i", LODWORD(v57[0]));
      String::replace(v65, v63, v62, v66);
      String::operator=(v74, v66);
      String::~String(v66);
      String::~String(v62);
      String::~String(v63);
      String::~String(v65);
      String::~String(v64);
      v30 = v67;
    }
    String::~String(v30);
  }
LABEL_16:
  v35 = v25 + 0.5;
  String::String(v61, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7541);
  if ( *(a1 + 80) == 4 )
  {
    v36 = GUIContainer::getMovieClip(*(a1 + 16));
    v37 = MovieClip::getMovieClipByName(v36, "panel_info");
    MovieClip::setText(v37, "unlock_txt", v74);
  }
  else if ( !(hasItem | (String::equals(v74, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7541) || HeroDisplayLevel < v8)) )
  {
    operator+("\n<ca0e1ff>", v74, v59);
    operator+(v59, "</c>", v60);
    String::operator=(v61, v60);
    String::~String(v60);
    String::~String(v59);
  }
  v38 = v35 + (ItemCountFor * -0.5);
  if ( *(a1 + 108) < 0.0 )
  {
    v39 = GUIContainer::getMovieClip(*(a1 + 16));
    v40 = MovieClip::getMovieClipByName(v39, "panel_info");
    *(a1 + 108) = DisplayObject::getY(v40);
  }
  v41 = v18 * v38;
  if ( *(a1 + 80) == 4 )
  {
    v42 = GUIContainer::getMovieClip(*(a1 + 16));
    v43 = MovieClip::getMovieClipByName(v42, "panel_info");
    v44 = -10.0;
    if ( HeroDisplayLevel >= v8 )
      v44 = 15.0;
    DisplayObject::setY(v43, *(a1 + 108) + v44);
  }
  v45 = GUIContainer::getMovieClip(*(a1 + 16));
  v46 = MovieClip::getMovieClipByName(v45, "panel_info");
  v47 = MovieClip::getMovieClipByName(v46, "pointer");
  DisplayObject::setX(v47, v41);
  UpgradeItem::getDesc(*(*(*(a1 + 32) + 24LL) + 24LL), v58);
  v48 = GUIContainer::getMovieClip(*(a1 + 16));
  v49 = MovieClip::getMovieClipByName(v48, "panel_info");
  v50 = MovieClip::getTextFieldByName(v49, "txt");
  operator+(v58, v61, v57);
  TextField::setText(v50, v57);
  String::~String(v57);
  MovieClipHelper::autoAdjustText(v50, 1, 1, 1);
  if ( *(a1 + 80) != 4 )
    DisplayObject::setX(*(a1 + 24), v41);
  MovieClip::gotoAndStopFrameIndex(*(*(a1 + 24) + 96LL), 0);
  v51 = MovieClip::getTextFieldByName(*(*(a1 + 24) + 96LL), "txt");
  v52 = StringTable::getString("TID_HERO_INFO_STAR_POWER_EQUIP");
  TextField::setText(v51, v52);
  v53 = *(a1 + 80);
  if ( v53 != 12 )
  {
    if ( !canExecute )
    {
      v54 = 1;
      goto LABEL_35;
    }
    if ( v53 != 5 )
      goto LABEL_30;
LABEL_33:
    v54 = *(a1 + 96) != v3;
    goto LABEL_35;
  }
  if ( (canExecute & 0xFFFFFFFD) == 0 )
    goto LABEL_33;
LABEL_30:
  v54 = 0;
LABEL_35:
  *(*(a1 + 24) + 8LL) = v54;
  v55 = GUIContainer::getMovieClip(*(a1 + 16));
  v56 = MovieClip::getTextFieldByName(v55, "txt");
  if ( v56 )
  {
    *(v56 + 78) = 0;
    *(v56 + 8) = HeroDisplayLevel < v8;
    TextField::setText(v56, v74);
  }
  String::~String(v58);
  String::~String(v61);
  String::~String(v74);
}

//----- (000000000047F098) ----------------------------------------------------
__int64 __fastcall Items::createContainer(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 MovieClipByName; // x19
  int ChildIndex; // w22
  __int64 v8; // x20
  float v9; // s0

  MovieClipByName = MovieClip::getMovieClipByName(a2, a3);
  ChildIndex = Sprite::getChildIndex(a2, MovieClipByName);
  v8 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v8);
  if ( (a4 & 1) != 0 )
  {
    MovieClip::changeTimelineChild(a2, MovieClipByName, v8);
    v9 = DisplayObject::setPixelSnappedXY(MovieClipByName, 0.0, 0.0);
    (*(*v8 + 288LL))(v8, MovieClipByName, v9);
  }
  else
  {
    (*(*v8 + 288LL))(v8, MovieClipByName);
    Sprite::addChildAt(a2, v8, ChildIndex);
  }
  return v8;
}

//----- (000000000054059C) ----------------------------------------------------
__int64 __fastcall Items::createItemIcon(__int64 a1)
{
  __int64 v2; // x0
  __int64 Instance; // x0
  __int64 ItemByIndex; // x19
  __int64 v5; // x20

  v2 = *(a1 + 32);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 32) = 0;
  Instance = HomeMode::getInstance();
  ItemByIndex = LogicDataTables::getItemByIndex(*(Instance + 48), *(a1 + 112), *(a1 + 8), *(a1 + 56));
  v5 = ___Znwm(0x30u);
  ItemIcon::ItemIcon(v5, 4, ItemByIndex, 0);
  return v5;
}

//----- (0000000000613520) ----------------------------------------------------
void __fastcall Items::refreshItemTabs(__int64 a1)
{
  __int64 v2; // x20

  if ( *(a1 + 52) >= 1 )
  {
    v2 = 0;
    do
      ItemIcon::refresh(*(*(a1 + 40) + 8 * v2++));
    while ( v2 < *(a1 + 52) );
  }
}

//----- (0000000000671F54) ----------------------------------------------------
void __fastcall Items::~Items(_DWORD *a1)
{
  int v1; // w8
  __int64 i; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  void *v6; // x0

  v1 = a1[13];
  *a1 = &off_D36070;
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(*(a1 + 5) + 8 * i);
      if ( v4 )
      {
        (*(*v4 + 8LL))(v4);
        v1 = a1[13];
      }
    }
  }
  v5 = *(a1 + 4);
  a1[13] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  *(a1 + 4) = 0;
  String::~String((a1 + 16));
  v6 = *(a1 + 5);
  if ( v6 )
    ___ZdaPv(v6);
  ___ZdlPv(a1);
}
// D36070: using guessed type __int64 (__fastcall *off_D36070)(Items *__hidden this);

//----- (0000000000693938) ----------------------------------------------------
__int64 __fastcall Items::getItemUnlockLevel(__int64 a1)
{
  __int64 v2; // x20
  int MetaType; // w1

  v2 = *(*(HomeMode::getInstance() + 48) + 88LL);
  MetaType = LogicCardData::getMetaType(a1);
  return LogicGoals::getItemUnlockPowerLevel(v2, MetaType);
}

//----- (000000000069F298) ----------------------------------------------------
__int64 __fastcall Items::toggleSelectionUI(__int64 a1, int a2)
{
  char v4; // w21
  __int64 MovieClip; // x0
  __int64 result; // x0
  int v7; // w8

  if ( a2 == -1 || *(a1 + 104) == a2 )
  {
    v4 = 0;
    *(*(a1 + 24) + 8LL) = 0;
  }
  else
  {
    v4 = 1;
  }
  MovieClip = GUIContainer::getMovieClip(*(a1 + 16));
  result = MovieClip::getMovieClipByName(MovieClip, "panel_info");
  *(result + 8) = v4;
  if ( *(a1 + 104) == a2 )
    v7 = -1;
  else
    v7 = a2;
  *(a1 + 104) = v7;
  return result;
}

//----- (00000000006DB7F8) ----------------------------------------------------
__int64 __fastcall Items::getHeroDisplayLevel(__int64 a1)
{
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0

  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  return LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, a1);
}

//----- (00000000006F4FB4) ----------------------------------------------------
void __fastcall Items::refresh(__int64 a1)
{
  __int64 v2; // x20

  Items::refreshItem(a1);
  if ( *(a1 + 52) >= 1 )
  {
    v2 = 0;
    do
      ItemIcon::refresh(*(*(a1 + 40) + 8 * v2++));
    while ( v2 < *(a1 + 52) );
  }
}

//----- (000000000072B040) ----------------------------------------------------
__int64 __fastcall Items::getNumItems(__int64 a1)
{
  return *(a1 + 52);
}

//----- (00000000007478A8) ----------------------------------------------------
__int64 __fastcall Items::setItemsSeen(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x23
  __int64 v3; // x20
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x21
  __int64 StarPower; // x0
  __int64 v8; // x21
  _QWORD *v9; // x22
  __int64 v10; // x0

  if ( *(result + 52) >= 1 )
  {
    v1 = result;
    v2 = 0;
    do
    {
      v3 = *(*(v1 + 40) + 8 * v2);
      Instance = HomeMode::getInstance();
      Home = LogicHomeMode::getHome(*(Instance + 48));
      PlayerData = LogicClientHome::getPlayerData(Home);
      StarPower = ItemIcon::getStarPower(v3);
      result = LogicDailyData::isNewItem(PlayerData, StarPower);
      if ( (result & 1) != 0 )
      {
        v8 = HomeMode::getInstance();
        v9 = ___Znwm(0x28u);
        v10 = ItemIcon::getStarPower(v3);
        LogicItemSeenCommand::LogicItemSeenCommand(v9, v10);
        result = HomeMode::addCommand(v8, v9);
      }
      ++v2;
    }
    while ( v2 < *(v1 + 52) );
  }
  return result;
}

//----- (00000000008B134C) ----------------------------------------------------
void __fastcall Items::buttonClicked(__int64 a1, __int64 a2)
{
  int v4; // w26
  __int64 v5; // x21
  int v6; // w27
  __int64 StarPower; // x0
  __int64 v8; // x28
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 Instance; // x0
  __int64 ItemByIndex; // x23
  __int64 v13; // x24
  __int64 v14; // x23
  int v15; // w23
  __int64 v16; // x23
  _QWORD *SoundByName; // x0
  _BYTE *v18; // x0
  __int64 v19; // x8
  __int64 v20; // x23
  _QWORD *v21; // x0
  char v22; // w24
  __int64 MovieClip; // x0
  int v24; // w8
  _BYTE v25[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v26[16]; // [xsp+18h] [xbp-78h] BYREF
  __int64 v27; // [xsp+28h] [xbp-68h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 104);
  v5 = *(a1 + 88);
  v6 = *(a1 + 56);
  if ( v5 )
  {
    StarPower = ItemIcon::getStarPower(*(a1 + 32));
    (*(*v5 + 8LL))(v5, StarPower);
  }
  if ( *(a1 + 24) == a2 )
  {
    Items::selectItem(a1);
  }
  else if ( *(a1 + 52) >= 1 )
  {
    v8 = 0;
    while ( 1 )
    {
      v9 = *(*(*(a1 + 40) + 8 * v8) + 16LL);
      if ( v9 != a2 )
        goto LABEL_7;
      v10 = *(a1 + 32);
      *(a1 + 56) = *(v9 + 280);
      if ( v10 )
        (*(*v10 + 8LL))(v10);
      *(a1 + 32) = 0;
      Instance = HomeMode::getInstance();
      ItemByIndex = LogicDataTables::getItemByIndex(*(Instance + 48), *(a1 + 112), *(a1 + 8), *(a1 + 56));
      v13 = ___Znwm(0x30u);
      ItemIcon::ItemIcon(v13, 4, ItemByIndex, 0);
      *(a1 + 32) = v13;
      Items::refreshItem(a1);
      if ( *(a1 + 52) >= 1 )
      {
        v14 = 0;
        do
          ItemIcon::refresh(*(*(a1 + 40) + 8 * v14++));
        while ( v14 < *(a1 + 52) );
      }
      v15 = *(a1 + 56);
      if ( *(a1 + 80) != 4 )
        break;
      if ( v4 != v15 )
      {
        if ( v15 == -1 || *(a1 + 104) == v15 )
        {
          v22 = 0;
          *(*(a1 + 24) + 8LL) = 0;
        }
        else
        {
          v22 = 1;
        }
        MovieClip = GUIContainer::getMovieClip(*(a1 + 16));
        *(MovieClip::getMovieClipByName(MovieClip, "panel_info") + 8) = v22;
        if ( *(a1 + 104) == v15 )
          v24 = -1;
        else
          v24 = v15;
        *(a1 + 104) = v24;
        goto LABEL_7;
      }
      if ( *(*(a1 + 24) + 8LL) )
      {
        Items::selectItem(a1);
        v16 = SoundManager::sm_pInstance;
        String::String(v26, "Star_power_equip");
        SoundByName = LogicDataTables::getSoundByName(v26, 0);
        SoundManager::playSound(v16, SoundByName, -1, -1, 1.0, 0.0, 1.0);
        v18 = v26;
LABEL_6:
        String::~String(v18);
      }
LABEL_7:
      if ( ++v8 >= *(a1 + 52) )
        return;
    }
    if ( v6 != v15 )
      goto LABEL_7;
    v19 = *(a1 + 24);
    if ( !v19 || !*(v19 + 8) )
      goto LABEL_7;
    Items::selectItem(a1);
    v20 = SoundManager::sm_pInstance;
    String::String(v25, "Star_power_equip");
    v21 = LogicDataTables::getSoundByName(v25, 0);
    SoundManager::playSound(v20, v21, -1, -1, 1.0, 0.0, 1.0);
    v18 = v25;
    goto LABEL_6;
  }
}
// 62FE70: using guessed type _QWORD Items::selectItem(Items *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000008C0120) ----------------------------------------------------
// Alternative name is '_ZN5ItemsD1Ev'
void __fastcall Items::~Items(__int64 a1)
{
  int v1; // w8
  _QWORD *v3; // x20
  __int64 i; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  void *v7; // x0

  v1 = *(a1 + 52);
  v3 = (a1 + 40);
  *a1 = &off_D36070;
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v5 = *(*v3 + 8 * i);
      if ( v5 )
      {
        (*(*v5 + 8LL))(v5);
        v1 = *(a1 + 52);
      }
    }
  }
  v6 = *(a1 + 32);
  *(a1 + 52) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  *(a1 + 32) = 0;
  String::~String(a1 + 64);
  v7 = *(a1 + 40);
  if ( v7 )
    ___ZdaPv(v7);
  *v3 = 0;
  v3[1] = 0;
}
// D36070: using guessed type __int64 (__fastcall *off_D36070)(Items *__hidden this);

//----- (000000000095A4B0) ----------------------------------------------------
bool __fastcall Items::hasJustReachedUnlock(__int64 a1)
{
  __int64 v2; // x20
  int MetaType; // w0
  __int64 Target; // x19
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0

  v2 = *(*(HomeMode::getInstance() + 48) + 88LL);
  MetaType = LogicCardData::getMetaType(a1);
  LODWORD(v2) = LogicGoals::getItemUnlockPowerLevel(v2, MetaType);
  Target = LogicCardData::getTarget(a1);
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  return v2 == LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, Target);
}

//----- (000000000097252C) ----------------------------------------------------
// Alternative name is '_ZN5ItemsC1EP13ItemsListeneriPK18LogicCharacterDataP9MovieClipPK13LogicCardDatai'
__int64 __fastcall Items::Items(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  __int64 MovieClipByName; // x22
  __int64 v15; // x24
  float v16; // s0
  __int64 v17; // x0
  __int64 v18; // x22
  _QWORD *SoundByName; // x0
  int v20; // w8
  __int64 SelectedItem; // x22
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  __int64 v24; // x0
  __int64 MovieClip; // x0
  __int64 v26; // x24
  __int64 v27; // x0
  __int64 ItemByIndex; // x0
  __int64 v29; // x27
  int v30; // w25
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 TextFieldByName; // x0
  __int64 v34; // x23
  float v35; // s0
  __int64 v36; // x0
  __int64 v37; // x28
  __int64 v38; // x8
  int v39; // w26
  int v40; // w20
  __int64 v41; // x0
  unsigned __int64 v42; // x0
  __int64 v43; // x9
  unsigned __int64 v44; // x23
  __int64 *v45; // x8
  __int64 v46; // x11
  int v47; // w9
  _QWORD *v48; // x10
  __int64 v49; // x9
  bool v50; // cc
  __int64 v51; // x10
  _OWORD *v52; // x14
  __int64 *v53; // x13
  __int128 *v54; // x8
  __int64 v55; // x15
  __int128 v56; // q0
  __int128 v57; // q1
  __int64 v58; // t1
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x20
  __int64 v62; // x21
  __int64 v63; // x0
  bool v64; // w19
  __int64 v65; // x0
  __int64 result; // x0
  int ItemCountFor; // [xsp+Ch] [xbp-A4h]
  __int64 **v68; // [xsp+10h] [xbp-A0h]
  __int64 v69; // [xsp+18h] [xbp-98h]
  _BYTE v70[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v71[16]; // [xsp+38h] [xbp-78h] BYREF
  __int64 v72; // [xsp+48h] [xbp-68h]

  v72 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = &off_D36070;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  v68 = (a1 + 40);
  String::String((a1 + 64));
  *(a1 + 56) = 0;
  *(a1 + 8) = a4;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 80) = a3;
  *(a1 + 88) = a2;
  *(a1 + 96) = a6;
  v69 = a6;
  *(a1 + 104) = 0xBF800000FFFFFFFFLL;
  *(a1 + 112) = a7;
  String::String(v71, "panel");
  MovieClipByName = MovieClip::getMovieClipByName(a5, v71);
  Sprite::getChildIndex(a5, MovieClipByName);
  v15 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v15);
  MovieClip::changeTimelineChild(a5, MovieClipByName, v15);
  v16 = DisplayObject::setPixelSnappedXY(MovieClipByName, 0.0, 0.0);
  (*(*v15 + 288LL))(v15, MovieClipByName, v16);
  *(a1 + 16) = v15;
  String::~String(v71);
  v17 = DropGUIContainer::addGameButton(*(a1 + 16), "button_equip", 1);
  *(a1 + 24) = v17;
  CustomButton::setButtonListener(v17, a1);
  v18 = *(a1 + 24);
  String::String(v70, "Star_power_equip");
  SoundByName = LogicDataTables::getSoundByName(v70, 0);
  GameButton::setClickSound(v18, SoundByName);
  String::~String(v70);
  v20 = *(a1 + 80);
  if ( v20 == 12 || v20 == 5 )
  {
    SelectedItem = *(a1 + 96);
  }
  else
  {
    Instance = HomeMode::getInstance();
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
    SelectedItem = LogicClientAvatar::getSelectedItem(PlayerAvatar, *(a1 + 112), *(a1 + 8));
  }
  v24 = HomeMode::getInstance();
  ItemCountFor = LogicDataTables::getItemCountFor(*(v24 + 48), *(a1 + 112), *(a1 + 8));
  MovieClip = GUIContainer::getMovieClip(*(a1 + 16));
  v26 = MovieClip::getMovieClipByName(MovieClip, "icon_ph");
  v27 = HomeMode::getInstance();
  ItemByIndex = LogicDataTables::getItemByIndex(*(v27 + 48), *(a1 + 112), *(a1 + 8), 0);
  if ( ItemByIndex )
  {
    v29 = ItemByIndex;
    v30 = 0;
    while ( 1 )
    {
      v37 = ___Znwm(0x30u);
      ItemIcon::ItemIcon(v37, a3, v29, v26);
      v38 = *(v37 + 16);
      *(v37 + 40) = v29 == v69;
      *(v38 + 280) = v30;
      v39 = *(a1 + 52);
      if ( v39 == *(a1 + 48) )
      {
        v40 = 2 * v39 ? 2 * v39 : 5;
        if ( v39 < v40 )
          break;
      }
LABEL_8:
      v31 = *(a1 + 40);
      *(a1 + 52) = v39 + 1;
      *(v31 + 8LL * v39) = v37;
      v32 = GUIContainer::getMovieClip(*(a1 + 16));
      Sprite::addChildAt(v32, *(v37 + 16), *(v26 + 56) + 1);
      TextFieldByName = MovieClip::getTextFieldByName(*(*(v37 + 16) + 96LL), "spacer");
      v34 = *(v37 + 16);
      v35 = (*(*TextFieldByName + 88LL))(TextFieldByName);
      DisplayObject::setX(v34, v35 * (((ItemCountFor * -0.5) + 0.5) + v30));
      CustomButton::setButtonListener(*(v37 + 16), a1);
      if ( v29 == SelectedItem )
        *(a1 + 56) = v30;
      ++v30;
      v36 = HomeMode::getInstance();
      v29 = LogicDataTables::getItemByIndex(*(v36 + 48), *(a1 + 112), *(a1 + 8), v30);
      if ( !v29 )
        goto LABEL_31;
    }
    if ( v40 >> 61 )
      v41 = -1;
    else
      v41 = 8LL * v40;
    v42 = ___Znam(v41);
    v43 = (v39 - 1);
    v44 = v42;
    v45 = *v68;
    if ( v39 < 1 )
    {
LABEL_29:
      if ( v45 )
      {
        ___ZdaPv(v45);
        v39 = *(a1 + 52);
      }
      *(a1 + 40) = v44;
      *(a1 + 48) = v40;
      goto LABEL_8;
    }
    v46 = v43 + 1;
    if ( (v43 + 1) >= 4 )
    {
      v49 = v43;
      if ( v42 >= &v45[v49 + 1] || (v50 = v42 + v49 * 8 + 8 > v45, v47 = v39, v48 = v42, !v50) )
      {
        v51 = v46 & 0x1FFFFFFFCLL;
        v52 = (v42 + 16);
        v47 = v39 - (v46 & 0xFFFFFFFC);
        v53 = &v45[v51];
        v48 = (v42 + v51 * 8);
        v54 = (v45 + 2);
        v55 = v46 & 0x1FFFFFFFCLL;
        do
        {
          v56 = *(v54 - 1);
          v57 = *v54;
          v55 -= 4;
          v54 += 2;
          *(v52 - 1) = v56;
          *v52 = v57;
          v52 += 2;
        }
        while ( v55 );
        v45 = v53;
        if ( v46 == (v46 & 0x1FFFFFFFCLL) )
          goto LABEL_28;
      }
    }
    else
    {
      v47 = v39;
      v48 = v42;
    }
    do
    {
      v58 = *v45++;
      --v47;
      *v48++ = v58;
    }
    while ( v47 > 0 );
LABEL_28:
    v45 = *v68;
    goto LABEL_29;
  }
LABEL_31:
  if ( ItemCountFor < 1 )
  {
    v63 = *(a1 + 16);
    *(v63 + 8) = 0;
  }
  else
  {
    v59 = *(a1 + 32);
    if ( v59 )
      (*(*v59 + 8LL))(v59);
    *(a1 + 32) = 0;
    v60 = HomeMode::getInstance();
    v61 = LogicDataTables::getItemByIndex(*(v60 + 48), *(a1 + 112), *(a1 + 8), *(a1 + 56));
    v62 = ___Znwm(0x30u);
    ItemIcon::ItemIcon(v62, 4, v61, 0);
    v63 = *(a1 + 16);
    *(a1 + 32) = v62;
  }
  v64 = *(a1 + 80) != 4;
  v65 = GUIContainer::getMovieClip(v63);
  result = MovieClip::getMovieClipByName(v65, "panel_info");
  *(result + 8) = v64;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D36070: using guessed type __int64 (__fastcall *off_D36070)(Items *__hidden this);

//----- (0000000000A62060) ----------------------------------------------------
__int64 __fastcall Items::getAnalyticsName(__int64 a1)
{
  return a1 + 64;
}
