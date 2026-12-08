//
// Group: EntryInfo
// Total functions: 73
//

//----- (00000000001B8068) ----------------------------------------------------
void __fastcall EntryInfo::addIfVisible(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // w22
  int v6; // w23
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x21
  __int64 v12; // x11
  int v13; // w9
  _QWORD *v14; // x10
  __int64 v15; // x9
  bool v16; // cc
  __int64 v17; // x10
  _OWORD *v18; // x14
  __int64 *v19; // x13
  __int128 *v20; // x8
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1
  __int64 *v25; // x8

  if ( *(a3 + 8) )
  {
    v3 = *(a2 + 12);
    if ( v3 != *(a2 + 8) )
      goto LABEL_23;
    v6 = 2 * v3 ? 2 * v3 : 5;
    if ( v3 >= v6 )
      goto LABEL_23;
    if ( v6 >> 61 )
      v7 = -1;
    else
      v7 = 8LL * v6;
    v8 = ___Znam(v7);
    v9 = *a2;
    v10 = (v3 - 1);
    v11 = v8;
    if ( v3 < 1 )
    {
LABEL_20:
      if ( v9 )
      {
        ___ZdaPv(v9);
        v3 = *(a2 + 12);
      }
      *a2 = v11;
      *(a2 + 8) = v6;
LABEL_23:
      v25 = *a2;
      *(a2 + 12) = v3 + 1;
      v25[v3] = a3;
      return;
    }
    v12 = v10 + 1;
    if ( (v10 + 1) >= 4 )
    {
      v15 = 8 * v10 + 8;
      if ( v8 >= v9 + v15 || (v16 = v8 + v15 > v9, v13 = v3, v14 = v8, !v16) )
      {
        v17 = v12 & 0x1FFFFFFFCLL;
        v18 = (v8 + 16);
        v13 = v3 - (v12 & 0xFFFFFFFC);
        v19 = &v9[v17];
        v14 = (v8 + v17 * 8);
        v20 = (v9 + 2);
        v21 = v12 & 0x1FFFFFFFCLL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 4;
          v20 += 2;
          *(v18 - 1) = v22;
          *v18 = v23;
          v18 += 2;
        }
        while ( v21 );
        v9 = v19;
        if ( v12 == (v12 & 0x1FFFFFFFCLL) )
          goto LABEL_19;
      }
    }
    else
    {
      v13 = v3;
      v14 = v8;
    }
    do
    {
      v24 = *v9++;
      --v13;
      *v14++ = v24;
    }
    while ( v13 > 0 );
LABEL_19:
    v9 = *a2;
    goto LABEL_20;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000001B86C8) ----------------------------------------------------
void __fastcall EntryInfo::setPower(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  __int64 MovieClipByName; // x0
  __int64 v9; // x19
  __int64 CardForMetaType; // x21
  int v11; // w22
  int BasePower; // w25
  char *v13; // x1
  void *String; // x26
  __int64 TextFieldByName; // x24
  void *PowerNumber2TID; // x0
  void *v17; // x0
  __int64 v18; // x0
  bool v19; // w0
  char v20; // w8
  int v21; // [xsp+0h] [xbp-D0h]
  int v22; // [xsp+0h] [xbp-D0h]
  _QWORD v23[2]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v24[16]; // [xsp+18h] [xbp-B8h] BYREF
  _QWORD v25[2]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v26[16]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v27[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v28[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v29[16]; // [xsp+68h] [xbp-68h] BYREF
  __int64 v30; // [xsp+78h] [xbp-58h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClipByName = MovieClip::getMovieClipByName(a2, a3);
  if ( !MovieClipByName )
    return;
  v9 = MovieClipByName;
  CardForMetaType = LogicDataTables::getCardForMetaType(*(a1 + 376), a4);
  v11 = a5 & 1;
  BasePower = UpgradeItem::getBasePower(*(a1 + 376), a4, v11);
  UpgradeItem::getPowerFromUpgrades(*(a1 + 376), a4, v11, 0);
  if ( !*(a1 + 816) )
  {
    if ( BasePower )
      goto LABEL_4;
LABEL_7:
    *(v9 + 8) = 0;
    return;
  }
  UpgradeItem::getPowerFromUpgrades(*(a1 + 376), a4, v11, 1);
  if ( !BasePower )
    goto LABEL_7;
LABEL_4:
  if ( LogicCardData::dontUpgradeStat(CardForMetaType, v11) )
  {
    v13 = "TID_HERO_INFO_ABILITY_POWER_PERCENT";
  }
  else if ( *(a1 + 816) )
  {
    v13 = "TID_HERO_INFO_ABILITY_POWER_UPG";
  }
  else
  {
    v13 = "TID_HERO_INFO_ABILITY_POWER";
  }
  String::String(v29, v13);
  String = StringTable::getString(v29);
  String::String(v26, "<BASEPOW>");
  String::format(v25, "%i", v21);
  String::replace(String, v26, v25, v27);
  String::String(v24, "<UPGPOW>");
  String::format(v23, "%i", v22);
  String::replace(v27, v24, v23, v28);
  String::~String(v23);
  String::~String(v24);
  String::~String(v27);
  String::~String(v25);
  String::~String(v26);
  TextFieldByName = MovieClip::getTextFieldByName(v9, "label_txt");
  if ( (a5 & 1) != 0 )
    PowerNumber2TID = LogicCardData::getPowerNumber2TID(CardForMetaType);
  else
    PowerNumber2TID = LogicCardData::getPowerNumberTID(CardForMetaType);
  v17 = StringTable::getString(PowerNumber2TID);
  TextField::setText(TextFieldByName, v17);
  v18 = MovieClip::getTextFieldByName(v9, "pow_txt");
  if ( v18 )
    TextField::setText(v18, v28);
  if ( *(a1 + 816) )
    v19 = LogicCardData::dontUpgradeStat(CardForMetaType, v11);
  else
    v19 = 1;
  MovieClip::setChildVisible(v9, "upgrade_bg_1", v19);
  v20 = *(a1 + 816);
  if ( v20 )
    v20 = !LogicCardData::dontUpgradeStat(CardForMetaType, v11);
  MovieClip::setChildVisible(v9, "upgrade_bg_2", v20 & 1);
  MovieClipHelper::autoAdjustChildTexts(v9, 1, 0, 1);
  String::~String(v28);
  String::~String(v29);
}
// 1B8800: variable 'v21' is possibly undefined
// 1B8834: variable 'v22' is possibly undefined

//----- (00000000002614B8) ----------------------------------------------------
void __fastcall EntryInfo::onHeroHappy(__int64 a1)
{
  EntryInfo::refresh(a1);
  EntryInfo::playHighlight(a1);
}

//----- (0000000000265438) ----------------------------------------------------
__int64 __fastcall EntryInfo::touchReleased(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  double v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::format(v7, "TOUCH: %f,%f,%f", v6);
  String::~String(v7);
  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  return PopupBase::touchReleased(a1, a2) & 1;
}
// 265484: variable 'v6' is possibly undefined

//----- (000000000027873C) ----------------------------------------------------
void __fastcall EntryInfo::displayPopover(__int64 a1, int a2, _DWORD *a3, char a4, int a5, char a6, float a7)
{
  __int64 Instance; // x0
  __int64 Popover; // x0
  __int64 v16; // x0

  Instance = GUI::getInstance();
  Popover = GUI::getPopover(Instance);
  if ( Popover && *(Popover + 176) == a2 )
  {
    v16 = GUI::getInstance();
    GUI::removePopover(v16);
  }
  else
  {
    MainHUD::showTextPopover(a3, a1, a4, a2, a5, 0, a6 & 1, a7);
  }
}

//----- (0000000000285C54) ----------------------------------------------------
void __fastcall EntryInfo::refresh(__int64 a1)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 TextFieldByName; // x0
  __int64 MovieClip; // x0
  __int64 v8; // x20
  int v9; // w1
  float v10; // s0
  __int64 v11; // x21
  void *TID; // x0
  void *String; // x0
  __int64 PlayerAvatar; // x20
  __int64 v15; // x21
  __int64 MovieClipByName; // x22
  __int64 v17; // x22
  __int64 v18; // x22
  __int64 v19; // x23
  void *v20; // x0
  __int64 CardForMetaType; // x0
  void *v22; // x0
  void *v23; // x0
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 *v26; // x21
  __int64 *v27; // x8
  __int64 *v28; // x9
  __int64 v29; // x23
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x22
  int CommodityCount; // w23
  signed int v35; // w24
  __int64 v36; // x0
  __int64 v37; // x22
  __int64 UnlockCardFor; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 ConfData; // x0
  bool v44; // w8
  bool v45; // w22
  __int64 *v46; // x8
  __int64 *v47; // x9
  __int64 v48; // x23
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x22
  int v53; // w23
  signed int v54; // w24
  int HeroLevel; // w0
  __int64 v56; // x0
  int canExecute; // w21
  __int64 v58; // x0
  __int64 v59; // x22
  __int64 v60; // x24
  void *v61; // x0
  char *v62; // x0
  void *v63; // x23
  __int64 v64; // x0
  __int64 v65; // x8
  __int64 v66; // x0
  __int64 v67; // x0
  char *v68; // x1
  __int64 v69; // x0
  __int64 v70; // x22
  __int64 *v71; // x23
  __int64 v72; // x0
  __int64 v73; // x23
  __int64 *v74; // x24
  __int64 v75; // x8
  int v76; // w1
  __int64 v77; // x8
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x22
  __int64 *v81; // x23
  __int64 v82; // x0
  __int64 v83; // x22
  __int64 v84; // x0
  __int64 *v85; // x8
  __int64 *v86; // x9
  __int64 v87; // x22
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x21
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x0
  bool v97; // w8
  __int64 *v98; // x8
  __int64 *v99; // x9
  __int64 v100; // x21
  __int64 v101; // x0
  __int64 v102; // x0
  __int64 v103; // x0
  __int64 v104; // x22
  __int64 v105; // x21
  void *v106; // x22
  __int64 v107; // x0
  __int64 v108; // x23
  __int64 v109; // x0
  __int64 v110; // x24
  __int64 v111; // x21
  __int64 v112; // x0
  _QWORD *v113; // x25
  __int64 v114; // x0
  pthread_mutex_t **v115; // x22
  pthread_mutex_t **v116; // x1
  __int64 v117; // x0
  void *v118; // x0
  __int64 v119; // x20
  __int64 v120; // x0
  __int64 v121; // x2
  __int64 v122; // x3
  __int64 v123; // x4
  __int64 v124; // x5
  __int64 v125; // x6
  __int64 v126; // x7
  __int64 v127; // x0
  __int64 StarPower; // x0
  __int64 v129; // x0
  __int64 v130; // x0
  __int64 v131; // x0
  __int64 v132; // x0
  __int64 PlayerData; // x0
  int v134; // [xsp+0h] [xbp-1D0h]
  int v135; // [xsp+0h] [xbp-1D0h]
  int v136; // [xsp+0h] [xbp-1D0h]
  int v137; // [xsp+0h] [xbp-1D0h]
  __int64 v138; // [xsp+8h] [xbp-1C8h]
  int v139; // [xsp+10h] [xbp-1C0h]
  __int64 v140; // [xsp+18h] [xbp-1B8h] BYREF
  int v141; // [xsp+20h] [xbp-1B0h]
  pthread_mutex_t *v142; // [xsp+28h] [xbp-1A8h] BYREF
  __int16 v143; // [xsp+30h] [xbp-1A0h]
  __int64 v144[2]; // [xsp+38h] [xbp-198h] BYREF
  __int64 v145; // [xsp+48h] [xbp-188h] BYREF
  int v146; // [xsp+50h] [xbp-180h]
  int v147[4]; // [xsp+58h] [xbp-178h] BYREF
  int v148[4]; // [xsp+68h] [xbp-168h] BYREF
  int v149; // [xsp+78h] [xbp-158h] BYREF
  __int64 v150; // [xsp+80h] [xbp-150h]
  int v151; // [xsp+88h] [xbp-148h] BYREF
  __int64 v152; // [xsp+90h] [xbp-140h]
  int v153; // [xsp+98h] [xbp-138h] BYREF
  __int64 v154; // [xsp+A0h] [xbp-130h]
  int v155[4]; // [xsp+A8h] [xbp-128h] BYREF
  int v156[4]; // [xsp+B8h] [xbp-118h] BYREF
  __int64 v157; // [xsp+C8h] [xbp-108h] BYREF
  int v158; // [xsp+D0h] [xbp-100h]
  int v159[4]; // [xsp+D8h] [xbp-F8h] BYREF
  int v160[4]; // [xsp+E8h] [xbp-E8h] BYREF
  _BYTE v161[16]; // [xsp+F8h] [xbp-D8h] BYREF
  _BYTE v162[16]; // [xsp+108h] [xbp-C8h] BYREF
  _BYTE v163[16]; // [xsp+118h] [xbp-B8h] BYREF
  _BYTE v164[16]; // [xsp+128h] [xbp-A8h] BYREF
  _BYTE v165[16]; // [xsp+138h] [xbp-98h] BYREF
  _BYTE v166[16]; // [xsp+148h] [xbp-88h] BYREF
  _BYTE v167[16]; // [xsp+158h] [xbp-78h] BYREF
  _BYTE v168[16]; // [xsp+168h] [xbp-68h] BYREF
  __int64 v169; // [xsp+178h] [xbp-58h]

  v169 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v168, "name_txt");
  v2 = *(a1 + 704);
  v3 = *(a1 + 696);
  if ( v2 != v3 )
  {
    v4 = 0;
    v5 = *v3;
    if ( *v3 )
      goto LABEL_5;
    while ( ++v4 < (v2 - v3) )
    {
      v5 = v3[v4];
      if ( v5 )
      {
LABEL_5:
        TextFieldByName = MovieClip::getTextFieldByName(v5, v168);
        if ( TextFieldByName )
          goto LABEL_8;
        v2 = *(a1 + 704);
        v3 = *(a1 + 696);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, v168);
LABEL_8:
  v8 = TextFieldByName;
  String::~String(v168);
  v9 = *(a1 + 624);
  if ( v9 == -1 )
  {
    *(a1 + 624) = TextField::getFontSize(v8);
    v10 = DisplayObject::getY(v8);
    v9 = *(a1 + 624);
    *(a1 + 628) = v10;
  }
  TextField::setFontSize(v8, v9);
  DisplayObject::setY(v8, *(a1 + 628));
  v11 = *(a1 + 784);
  if ( !v11 || v11 == LogicCharacterData::getDefaultSkin(*(a1 + 376)) )
    TID = LogicData::getTID(*(a1 + 376));
  else
    TID = LogicSkinData::getShopTID(*(a1 + 784));
  String = StringTable::getString(TID);
  String::String(v167, String);
  TextField::setText(v8, v167);
  MovieClipHelper::autoAdjustText(v8, 1, 1, 1);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v15 = GUIContainer::getMovieClip(*(a1 + 400));
  MovieClipByName = MovieClip::getMovieClipByName(v15, "stat_health");
  String::String(v166, "TID_HERO_INFO_DEFENSE_LABEL");
  EntryInfo::setStatRank(a1, MovieClipByName, 1, 0, v166);
  String::~String(v166);
  v17 = MovieClip::getMovieClipByName(v15, "stat_attack");
  String::String(v165, "TID_HERO_INFO_OFFENSE_LABEL");
  EntryInfo::setStatRank(a1, v17, 0, 0, v165);
  String::~String(v165);
  v18 = MovieClip::getMovieClipByName(v15, "stat_super");
  String::String(v164, "TID_HERO_INFO_ULTI_LABEL");
  v19 = MovieClip::getTextFieldByName(v18, "label_txt");
  v20 = StringTable::getString(v164);
  MovieClipHelper::setTextAndScaleIfNecessary(v19, v20, 0, 0);
  CardForMetaType = LogicDataTables::getCardForMetaType(*(a1 + 376), 3);
  v22 = LogicData::getTID(CardForMetaType);
  v23 = StringTable::getString(v22);
  MovieClip::setText(v18, "super_txt", v23);
  v24 = MovieClip::getMovieClipByName(v18, "icon");
  MovieClip::gotoAndStopFrameIndex(v24, 0);
  String::~String(v164);
  v25 = MovieClip::getMovieClipByName(v15, "stat_utility");
  String::String(v163, "TID_HERO_INFO_UTILITY_LABEL");
  EntryInfo::setStatRank(a1, v25, 3, 0, v163);
  String::~String(v163);
  v26 = *(*(HomeMode::getInstance() + 48) + 88LL);
  String::String(v162, "rank_bar");
  v27 = *(a1 + 704);
  v28 = *(a1 + 696);
  if ( v27 != v28 )
  {
    v29 = 0;
    v30 = *v28;
    if ( *v28 )
      goto LABEL_18;
    while ( ++v29 < (v27 - v28) )
    {
      v30 = v28[v29];
      if ( v30 )
      {
LABEL_18:
        v31 = MovieClip::getMovieClipByName(v30, v162);
        if ( v31 )
          goto LABEL_21;
        v27 = *(a1 + 704);
        v28 = *(a1 + 696);
      }
    }
  }
  v32 = GUIContainer::getMovieClip(a1);
  v31 = MovieClip::getMovieClipByName(v32, v162);
LABEL_21:
  v33 = v31;
  CommodityCount = LogicClientAvatar::getCommodityCount(PlayerAvatar, 1u, *(a1 + 376));
  v35 = LogicClientAvatar::getCommodityCount(PlayerAvatar, 2u, *(a1 + 376));
  v36 = MovieClip::getMovieClipByName(*(*(a1 + 408) + 96LL), "rank_icon");
  GoalList::setGoal(v26, v33, 1, CommodityCount, v35, 1, 0, v36, 0, -1);
  String::~String(v162);
  HomeMode::getInstance();
  v37 = HomeMode::getPlayerAvatar();
  UnlockCardFor = LogicDataTables::getUnlockCardFor(*(a1 + 376));
  if ( LogicClientAvatar::getCardCount(v37, UnlockCardFor) < 1 )
  {
    v45 = 0;
  }
  else
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    if ( LogicClientHome::getConfData(Home) )
    {
      v41 = HomeMode::getInstance();
      v42 = LogicHomeMode::getHome(*(v41 + 48));
      ConfData = LogicClientHome::getConfData(v42);
      v44 = LogicConfData::getHeroFlag(ConfData, *(a1 + 376)) == 1;
    }
    else
    {
      v44 = 0;
    }
    v45 = !v44;
  }
  *(*(a1 + 408) + 8LL) = v45;
  String::String(v161, "rank_bar");
  v46 = *(a1 + 704);
  v47 = *(a1 + 696);
  if ( v46 != v47 )
  {
    v48 = 0;
    v49 = *v47;
    if ( *v47 )
      goto LABEL_31;
    while ( ++v48 < (v46 - v47) )
    {
      v49 = v47[v48];
      if ( v49 )
      {
LABEL_31:
        v50 = MovieClip::getMovieClipByName(v49, v161);
        if ( v50 )
          goto LABEL_34;
        v46 = *(a1 + 704);
        v47 = *(a1 + 696);
      }
    }
  }
  v51 = GUIContainer::getMovieClip(a1);
  v50 = MovieClip::getMovieClipByName(v51, v161);
LABEL_34:
  *(v50 + 8) = v45;
  String::~String(v161);
  v52 = *(*(a1 + 416) + 96LL);
  v53 = LogicClientAvatar::getCommodityCount(PlayerAvatar, 4u, *(a1 + 376));
  v54 = LogicClientAvatar::getCommodityCount(PlayerAvatar, 4u, *(a1 + 376));
  HeroLevel = LogicClientAvatar::getHeroLevel(PlayerAvatar, *(a1 + 376));
  GoalList::setGoal(v26, v52, 7, v53, v54, 1, HeroLevel, 0, 0, -1);
  v56 = HomeMode::getInstance();
  canExecute = LogicLevelUpCommand::canExecute(*(v56 + 48), *(a1 + 376));
  v58 = MovieClip::getTextFieldByName(*(*(a1 + 456) + 96LL), "price_txt");
  *(v58 + 78) = 1;
  v59 = v58;
  v60 = MovieClip::getTextFieldByName(*(*(a1 + 456) + 96LL), "txt");
  v61 = StringTable::getString("TID_HERO_INFO_UPGRADE");
  TextField::setText(v60, v61);
  LOBYTE(v60) = *(a1 + 816);
  *(MovieClip::getTextFieldByName(*(*(a1 + 456) + 96LL), "txt") + 8) = v60 ^ 1;
  if ( canExecute == 3 )
    v62 = "TID_HERO_INFO_LEVEL_UP_PRICE_MISSING";
  else
    v62 = "TID_HERO_INFO_LEVEL_UP_PRICE";
  v63 = StringTable::getString(v62);
  String::String(v159, "<AMOUNT>");
  v64 = HomeMode::getInstance();
  LogicLevelUpCommand::getCost(*(v64 + 48), *(a1 + 376));
  String::format(&v157, "%i", v134);
  String::replace(v63, v159, &v157, v160);
  TextField::setText(v59, v160);
  String::~String(v160);
  String::~String(&v157);
  String::~String(v159);
  v65 = *(a1 + 456);
  *(v65 + 8) = 0;
  if ( *(a1 + 612) )
  {
    if ( canExecute == 5 )
      goto LABEL_39;
LABEL_42:
    v66 = *(a1 + 584);
    v68 = "default";
LABEL_44:
    MovieClip::gotoAndStop(v66, v68);
    goto LABEL_45;
  }
  *(a1 + 612) = 1;
  v67 = MovieClip::getTextFieldByName(*(v65 + 96), "txt");
  MovieClipHelper::scaleAndCenterText(v67);
  if ( canExecute != 5 )
    goto LABEL_42;
LABEL_39:
  v66 = *(a1 + 584);
  if ( !*(a1 + 818) )
  {
    v68 = "level9";
    goto LABEL_44;
  }
  MovieClip::gotoAndPlay(v66, "reach_level_9", "level9");
LABEL_45:
  v69 = MovieClip::getMovieClipByName(*(*(a1 + 416) + 96LL), "progress_bar");
  v70 = MovieClip::getMovieClipByName(v69, "upgrade_available");
  *(v70 + 8) = 0;
  v71 = GUI::getInstance();
  String::String(v156, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  GUI::showHint(v71, 0, 0, v156, 1);
  String::~String(v156);
  if ( HomePageGuide::getState() == 4 && HomePageGuide::getTargetHero() == *(a1 + 376) && *(*(a1 + 448) + 8LL) )
  {
    v72 = GUI::getInstance();
    v73 = *(a1 + 448);
    v74 = v72;
    String::String(v155, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
    GUI::showHint(v74, v73, 1, v155, 1);
    String::~String(v155);
  }
  if ( canExecute )
  {
    if ( (canExecute - 1) < 2 )
      goto LABEL_59;
    if ( canExecute == 3 )
    {
      v75 = *(a1 + 456);
      v76 = 0;
    }
    else
    {
      if ( canExecute != 4 )
        goto LABEL_59;
      v75 = *(a1 + 456);
      v76 = 1;
    }
    v82 = *(v75 + 96);
    *(v75 + 8) = 1;
    MovieClip::gotoAndStopFrameIndex(v82, v76);
  }
  else
  {
    *(v70 + 8) = 1;
    MovieClip::gotoAndPlayFrameIndex(v70, 0, -1);
    v77 = *(a1 + 456);
    v78 = *(v77 + 96);
    *(v77 + 8) = 1;
    MovieClip::gotoAndStopFrameIndex(v78, 0);
    if ( HomePageGuide::getState() == 2 && HomePageGuide::getTargetHero() == *(a1 + 376) )
    {
      v79 = GUI::getInstance();
      v80 = *(a1 + 456);
      v81 = v79;
      String::String(&v153, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
      GUI::showHint(v81, v80, 1, &v153, 1);
      String::~String(&v153);
    }
  }
LABEL_59:
  HomeMode::getInstance();
  v83 = HomeMode::getPlayerAvatar();
  v84 = LogicDataTables::getUnlockCardFor(*(a1 + 376));
  *(*(a1 + 416) + 8LL) = (canExecute != 5) & (LogicClientAvatar::getCardCount(v83, v84) > 0);
  if ( !*(a1 + 732) )
    EntryInfo::refreshSkins(a1);
  EntryInfo::refreshSkinUI(a1);
  EntryInfo::handleLocked(a1);
  String::String(&v151, "icon_level_star");
  v85 = *(a1 + 704);
  v86 = *(a1 + 696);
  if ( v85 != v86 )
  {
    v87 = 0;
    v88 = *v86;
    if ( *v86 )
      goto LABEL_65;
    while ( ++v87 < (v85 - v86) )
    {
      v88 = v86[v87];
      if ( v88 )
      {
LABEL_65:
        v89 = MovieClip::getMovieClipByName(v88, &v151);
        if ( v89 )
          goto LABEL_68;
        v85 = *(a1 + 704);
        v86 = *(a1 + 696);
      }
    }
  }
  v90 = GUIContainer::getMovieClip(a1);
  v89 = MovieClip::getMovieClipByName(v90, &v151);
LABEL_68:
  v91 = v89;
  String::~String(&v151);
  if ( v91 )
  {
    if ( LogicClientAvatar::getItemCount(PlayerAvatar, 4, *(a1 + 376)) < 1 )
    {
      v97 = 0;
    }
    else
    {
      v92 = HomeMode::getInstance();
      v93 = LogicHomeMode::getHome(*(v92 + 48));
      if ( LogicClientHome::getConfData(v93) )
      {
        v94 = HomeMode::getInstance();
        v95 = LogicHomeMode::getHome(*(v94 + 48));
        v96 = LogicClientHome::getConfData(v95);
        v97 = LogicConfData::getHeroFlag(v96, *(a1 + 376)) != 1;
      }
      else
      {
        v97 = 1;
      }
    }
    *(v91 + 8) = v97;
  }
  String::String(&v149, "power_level");
  v98 = *(a1 + 704);
  v99 = *(a1 + 696);
  if ( v98 != v99 )
  {
    v100 = 0;
    v101 = *v99;
    if ( *v99 )
      goto LABEL_79;
    while ( ++v100 < (v98 - v99) )
    {
      v101 = v99[v100];
      if ( v101 )
      {
LABEL_79:
        v102 = MovieClip::getMovieClipByName(v101, &v149);
        if ( v102 )
          goto LABEL_82;
        v98 = *(a1 + 704);
        v99 = *(a1 + 696);
      }
    }
  }
  v103 = GUIContainer::getMovieClip(a1);
  v102 = MovieClip::getMovieClipByName(v103, &v149);
LABEL_82:
  v104 = v102;
  String::~String(&v149);
  *(v104 + 64) = 0;
  MovieClip::stop(v104);
  if ( *(StringTable::getLocale() + 124) )
  {
    v105 = MovieClip::getTextFieldByName(v104, "level_txt");
    v106 = StringTable::getString("TID_HERO_INFO_LEVEL_WITH_NUMBER_LONG");
    String::String(v147, "<NUMBER>");
    LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, *(a1 + 376));
    String::format(&v145, "%i", v135);
    String::replace(v106, v147, &v145, v148);
    TextField::setText(v105, v148);
    String::~String(v148);
    String::~String(&v145);
    String::~String(v147);
  }
  else
  {
    v107 = MovieClip::getMovieClipByName(v104, "level_num");
    v108 = MovieClip::getTextFieldByName(v107, "level_num_txt");
    v109 = MovieClip::getMovieClipByName(v104, "level_num_next");
    v110 = MovieClip::getTextFieldByName(v109, "level_num_txt_next");
    v111 = MovieClip::getTextFieldByName(v104, "level_txt");
    if ( *(a1 + 818) )
    {
      MovieClip::gotoAndStopFrameIndex(v104, 0);
      v112 = *(a1 + 848);
      if ( v112 )
        (*(*v112 + 8LL))(v112);
      *(a1 + 848) = 0;
      v113 = ___Znwm(0x10u);
      ParallelExecution::ParallelExecution(v113);
      *(a1 + 848) = v113;
      v114 = ___Znwm(0x30u);
      *(v114 + 16) = 256;
      *(v114 + 20) = 0xFFFFFFFFLL;
      *(v114 + 36) = -1;
      *(v114 + 18) = 0;
      *(v114 + 40) = 0;
      *(v114 + 28) = 3212836864LL;
      *v114 = off_D3E3C0;
      *(v114 + 8) = v104;
      ParallelExecution::add(v113, v114);
      LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, *(a1 + 376));
      String::format(v144, "%i", v135);
      TextField::setText(v108, v144);
      String::~String(v144);
      v115 = &v142;
      LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, *(a1 + 376));
      String::format(&v142, "%i", v137);
      v116 = &v142;
      v117 = v110;
    }
    else
    {
      v115 = &v140;
      LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, *(a1 + 376));
      String::format(&v140, "%i", v135);
      v116 = &v140;
      v117 = v108;
    }
    TextField::setText(v117, v116);
    String::~String(v115);
    v118 = StringTable::getString("TID_HERO_INFO_LEVEL_LONG");
    TextField::setText(v111, v118);
  }
  v119 = *(a1 + 376);
  HomeMode::getInstance();
  v120 = HomeMode::getPlayerAvatar();
  if ( LogicClientAvatar::getCommodityCount(v120, 2u, v119) >= 500 )
    MessageManager::requestSeasonRewards(
      MessageManager::sm_pInstance,
      1,
      v121,
      v122,
      v123,
      v124,
      v125,
      v126,
      v136,
      v138,
      v139,
      v140,
      v141,
      v142,
      v143,
      v144[0],
      v144[1],
      v145,
      v146,
      v147[0],
      v147[2],
      v148[0],
      v148[2],
      v149,
      v150,
      v151,
      v152,
      v153,
      v154,
      v155[0],
      v155[2],
      v156[0],
      v156[2],
      v157,
      v158,
      v159[0],
      v159[2],
      v160[0],
      v160[2]);
  EntryInfo::refreshItems(a1);
  if ( *(a1 + 818) )
  {
    v127 = *(a1 + 576);
    if ( v127 )
    {
      StarPower = ItemIcon::getStarPower(v127);
      if ( Items::hasJustReachedUnlock(StarPower) )
        ItemIcon::setLockedAnim(*(a1 + 576));
    }
    v129 = *(a1 + 568);
    if ( v129 )
    {
      v130 = ItemIcon::getStarPower(v129);
      if ( Items::hasJustReachedUnlock(v130) )
        ItemIcon::setLockedAnim(*(a1 + 568));
    }
  }
  v131 = HomeMode::getInstance();
  v132 = LogicHomeMode::getHome(*(v131 + 48));
  PlayerData = LogicClientHome::getPlayerData(v132);
  *(*(a1 + 536) + 8LL) = LogicDailyData::hasRelatedQuest(PlayerData, *(a1 + 376)) & 1;
  String::~String(v167);
}
// 286240: variable 'v134' is possibly undefined
// 2866A4: variable 'v135' is possibly undefined
// 286818: variable 'v137' is possibly undefined
// 2868A4: variable 'v121' is possibly undefined
// 2868A4: variable 'v122' is possibly undefined
// 2868A4: variable 'v123' is possibly undefined
// 2868A4: variable 'v124' is possibly undefined
// 2868A4: variable 'v125' is possibly undefined
// 2868A4: variable 'v126' is possibly undefined
// 2868A4: variable 'v136' is possibly undefined
// 2868A4: variable 'v138' is possibly undefined
// 2868A4: variable 'v139' is possibly undefined
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000002D1688) ----------------------------------------------------
__int64 __fastcall EntryInfo::onHudCloseButton(__int64 a1)
{
  __int64 Instance; // x0

  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000003161F8) ----------------------------------------------------
char *__usercall EntryInfo::getSlotTid@<X0>(int a1@<W1>, __int64 a2@<X8>)
{
  char *v2; // x1

  if ( (a1 - 1) > 3 )
    v2 = "NA";
  else
    v2 = switch_table__ZN9EntryInfo10getSlotTidEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7092[a1 - 1];
  return String::String(a2, v2);
}
// D31AA8: using guessed type char *switch_table__ZN9EntryInfo10getSlotTidEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7092[4];

//----- (00000000003267F0) ----------------------------------------------------
__int64 __fastcall EntryInfo::getSlotPosition(__int64 a1, unsigned int a2)
{
  if ( a2 > 4 )
    return 0xFFFFFFFFLL;
  else
    return switch_table__ZNK9EntryInfo15getSlotPositionEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7099[a2];
}
// 1071338: using guessed type unsigned int switch_table__ZNK9EntryInfo15getSlotPositionEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7099[5];

//----- (00000000003B4174) ----------------------------------------------------
bool __fastcall EntryInfo::canHandleNotificationOfType(__int64 a1, int a2)
{
  return a2 == 94;
}

//----- (00000000003B7258) ----------------------------------------------------
bool __fastcall EntryInfo::isDisplaySeasonRewards(__int64 a1)
{
  __int64 PlayerAvatar; // x0

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  return LogicClientAvatar::getCommodityCount(PlayerAvatar, 2u, a1) > 499;
}

//----- (00000000003F11E8) ----------------------------------------------------
__int64 *__fastcall EntryInfo::addBtn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v7; // x21
  __int64 *v8; // x8
  __int64 *v9; // x9
  __int64 v10; // x23
  __int64 v11; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v14; // x23
  __int64 v15; // x22
  int ChildIndex; // w24
  __int64 TextFieldByName; // x0
  __int64 v18; // x20
  void *String; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  void *v22; // x0

  if ( a1 == a2 )
  {
    v8 = *(a1 + 704);
    v9 = *(a1 + 696);
    if ( v8 != v9 )
    {
      v10 = 0;
      v11 = *v9;
      if ( *v9 )
        goto LABEL_9;
      while ( ++v10 < (v8 - v9) )
      {
        v11 = v9[v10];
        if ( v11 )
        {
LABEL_9:
          MovieClipByName = MovieClip::getMovieClipByName(v11, a3);
          if ( MovieClipByName )
            goto LABEL_12;
          v8 = *(a1 + 704);
          v9 = *(a1 + 696);
        }
      }
    }
    MovieClip = GUIContainer::getMovieClip(a1);
    MovieClipByName = MovieClip::getMovieClipByName(MovieClip, a3);
LABEL_12:
    v14 = *(MovieClipByName + 48);
    v15 = MovieClipByName;
    ChildIndex = Sprite::getChildIndex(v14, MovieClipByName);
    v7 = ___Znwm(0x150u);
    GameButton::GameButton(v7);
    (*(*v7 + 296))(v7, v15, 1);
    if ( ChildIndex < 1 )
      Sprite::addChild(v14, v7);
    else
      Sprite::addChildAt(v14, v7, ChildIndex);
    (*(*v7 + 104))(v7, 1);
  }
  else
  {
    v7 = DropGUIContainer::addGameButton(a2, a3, 1);
  }
  CustomButton::setButtonListener(v7, a1 + 96);
  TextFieldByName = MovieClip::getTextFieldByName(v7[12], "label_txt");
  if ( TextFieldByName )
  {
    v18 = TextFieldByName;
    String = StringTable::getString(a4);
    TextField::setText(v18, String);
  }
  v20 = MovieClip::getMovieClipByName(v7[12], "tab_txt");
  if ( v20 )
  {
    v21 = MovieClip::getTextFieldByName(v20, "txt");
    v22 = StringTable::getString(a4);
    TextField::setText(v21, v22);
  }
  return v7;
}

//----- (00000000003F1EA0) ----------------------------------------------------
__int64 __fastcall EntryInfo::createContainer(__int64 a1, __int64 a2, __int64 a3, char a4)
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

//----- (00000000003F876C) ----------------------------------------------------
__int64 __fastcall EntryInfo::getSkinDisplayType(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( (LogicDailyData::hasUnlockedSkin(PlayerData, a1) & 1) != 0 )
    return 1;
  if ( LogicSkinData::getObtainType(a1) == 2 )
    return 1;
  return 3;
}

//----- (0000000000465410) ----------------------------------------------------
__int64 __fastcall EntryInfo::getSkinDisplayTypeBasedOnChronos(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( (LogicDailyData::hasUnlockedSkin(PlayerData, a1) & 1) != 0 )
    return 1;
  v6 = HomeMode::getInstance();
  v7 = LogicHomeMode::getHome(*(v6 + 48));
  ConfData = LogicClientHome::getConfData(v7);
  ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, a1);
  if ( !ReleaseEntry )
    return 3;
  if ( *(ReleaseEntry + 2) )
    return 2;
  if ( *(ReleaseEntry + 3) )
    return 1;
  return 3;
}

//----- (0000000000479878) ----------------------------------------------------
void __fastcall EntryInfo::refreshSkinUI(__int64 *a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v5; // x21
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 PlayerAvatar; // x21
  __int64 UnlockCardFor; // x0
  bool v13; // w8
  _BYTE *v14; // x21
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 ConfData; // x0
  _BOOL8 v20; // x1
  __int64 v21; // x20
  __int64 v22; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  v5 = a1[98];
  v6 = PlayerData;
  if ( !v5 )
    goto LABEL_7;
  v7 = HomeMode::getInstance();
  v8 = LogicHomeMode::getHome(*(v7 + 48));
  v9 = LogicClientHome::getPlayerData(v8);
  if ( (LogicDailyData::hasUnlockedSkin(v9, v5) & 1) == 0 )
    LogicSkinData::getObtainType(v5);
  v10 = a1[98];
  if ( v10 && (LogicDailyData::hasUnlockedSkin(v6, v10) & 1) != 0 )
  {
    HomeMode::getInstance();
    PlayerAvatar = HomeMode::getPlayerAvatar();
    UnlockCardFor = LogicDataTables::getUnlockCardFor(a1[47]);
    v13 = LogicClientAvatar::getCardCount(PlayerAvatar, UnlockCardFor) > 0;
  }
  else
  {
LABEL_7:
    v13 = 0;
  }
  v14 = a1[56];
  v14[8] = v13;
  v15 = HomeMode::getInstance();
  v16 = LogicHomeMode::getHome(*(v15 + 48));
  if ( LogicClientHome::getConfData(v16) )
  {
    v17 = HomeMode::getInstance();
    v18 = LogicHomeMode::getHome(*(v17 + 48));
    ConfData = LogicClientHome::getConfData(v18);
    v20 = LogicConfData::getHeroFlag(ConfData, a1[47]) == 1;
  }
  else
  {
    v20 = 0;
  }
  (*(*v14 + 192LL))(v14, v20);
  if ( LogicSkinData::getObtainType(a1[98]) == 2 && (LogicDailyData::hasUnlockedSkin(v6, a1[98]) & 1) == 0 )
  {
    MovieClip::gotoAndStop(*(a1[56] + 96), "scid");
    *(a1[56] + 8) = 1;
  }
  else
  {
    MovieClip::gotoAndStop(*(a1[56] + 96), "default");
  }
  *(a1[58] + 8) = a1[98] != 0;
  HomeMode::getInstance();
  v21 = HomeMode::getPlayerAvatar();
  v22 = LogicDataTables::getUnlockCardFor(a1[47]);
  *(a1[69] + 8) = LogicClientAvatar::getCardCount(v21, v22) > 0;
  EntryInfo::updateSkinInfo(a1);
}

//----- (0000000000519808) ----------------------------------------------------
void __fastcall EntryInfo::displaySkinInfo(__int64 a1, _DWORD *a2)
{
  __int64 Instance; // x0
  __int64 Popover; // x0
  __int64 v6; // x0

  Instance = GUI::getInstance();
  Popover = GUI::getPopover(Instance);
  if ( Popover && *(Popover + 176) == 1029 )
  {
    v6 = GUI::getInstance();
    GUI::removePopover(v6);
  }
  else
  {
    MainHUD::showTextPopover(a2, a1, 10, 1029, 3, 0, 1, -1.0);
  }
}

//----- (000000000051B78C) ----------------------------------------------------
void __usercall EntryInfo::getSkinInfoText(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  void *InfoTID; // x0
  void *String; // x21
  void *CommunityCredit; // x0
  _BYTE *v8; // x0
  __int64 v9; // x0
  void *v10; // x0
  void *v11; // x21
  void *v12; // x0
  void *v13; // x0
  void *v14; // x0
  int v15; // [xsp+0h] [xbp-60h]
  _QWORD v16[2]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v17[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v18[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v19; // [xsp+38h] [xbp-28h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    InfoTID = LogicSkinCampaignData::getInfoTID(a2);
    String = StringTable::getString(InfoTID);
    String::String(v18, "<CREDIT>");
    CommunityCredit = LogicSkinData::getCommunityCredit(a1);
    String::replace(String, v18, CommunityCredit, a3);
    v8 = v18;
  }
  else
  {
    v9 = *(a1 + 200);
    if ( v9 )
    {
      v10 = LogicSkinCampaignData::getInfoTID(v9);
      v11 = StringTable::getString(v10);
      String::String(v17, "<CREDIT>");
      v12 = LogicSkinData::getCommunityCredit(a1);
      String::replace(v11, v17, v12, a3);
      v8 = v17;
    }
    else
    {
      if ( LogicSkinData::getCostInStarPoints(a1) >= 1 )
      {
        v13 = StringTable::getString("TID_SKIN_INFO_LEGENDARY");
        String::String(a3, v13);
        return;
      }
      LogicSkinData::getObtainType(a1);
      String::format(v16, "TID_SKIN_INFO_%i", v15);
      v14 = StringTable::getString(v16);
      String::String(a3, v14);
      v8 = v16;
    }
  }
  String::~String(v8);
}
// 51B8AC: variable 'v15' is possibly undefined

//----- (000000000053498C) ----------------------------------------------------
bool __fastcall EntryInfo::setSkinInfoVisibility(__int64 a1, __int64 a2, int a3, char a4)
{
  _BOOL4 v5; // w20
  int v7; // [xsp+0h] [xbp-40h]
  _QWORD v8[3]; // [xsp+8h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = (a4 & 1) == 0 && LogicSkinData::getObtainType(a2) == a3;
  String::format(v8, "state_%i", v7);
  MovieClip::setChildVisible(a1, v8, v5);
  String::~String(v8);
  return v5;
}
// 5349E0: variable 'v7' is possibly undefined

//----- (00000000005381C4) ----------------------------------------------------
_QWORD *__fastcall EntryInfo::displayAbilityPopover(__int64 a1, __int64 a2, int a3)
{
  _QWORD *result; // x0
  __int64 v7; // x19
  __int64 Instance; // x0
  __int64 v9; // x22
  __int64 MovieClip; // x0
  float MidX; // s0
  __int64 CardForMetaType; // x22
  __int64 TextFieldByName; // x23
  void *TID; // x0
  void *String; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  int *v22; // x23
  void *v23; // x0
  void *v24; // x24
  __int64 v25; // x0
  __int64 Projectile; // x0
  __int64 SpawnAreaEffect; // x0
  int TimeMs; // w0
  __int64 v29; // x0
  int *v30; // x1
  __int64 v31; // x24
  void *v32; // x0
  void *v33; // x0
  void *v34; // x23
  __int64 Skill; // x0
  int ActiveTime; // w0
  __int64 v37; // x0
  int MsBetweenAttacks; // w0
  int v39; // w23
  __int64 MovieClipByName; // x0
  __int64 v41; // x23
  int v42; // w1
  _BYTE v43[16]; // [xsp+8h] [xbp-138h] BYREF
  _BYTE v44[16]; // [xsp+18h] [xbp-128h] BYREF
  _QWORD v45[2]; // [xsp+28h] [xbp-118h] BYREF
  _QWORD v46[2]; // [xsp+38h] [xbp-108h] BYREF
  _BYTE v47[16]; // [xsp+48h] [xbp-F8h] BYREF
  _QWORD v48[2]; // [xsp+58h] [xbp-E8h] BYREF
  _BYTE v49[16]; // [xsp+68h] [xbp-D8h] BYREF
  _QWORD v50[2]; // [xsp+78h] [xbp-C8h] BYREF
  _BYTE v51[16]; // [xsp+88h] [xbp-B8h] BYREF
  int v52[4]; // [xsp+98h] [xbp-A8h] BYREF
  _QWORD v53[2]; // [xsp+A8h] [xbp-98h] BYREF
  _BYTE v54[16]; // [xsp+B8h] [xbp-88h] BYREF
  _QWORD v55[2]; // [xsp+C8h] [xbp-78h] BYREF
  int v56[4]; // [xsp+D8h] [xbp-68h] BYREF
  _QWORD v57[3]; // [xsp+E8h] [xbp-58h] BYREF

  v57[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = EntryInfo::getAbilityPopover(a1, a3);
  v7 = result;
  if ( *(result + 8) )
  {
    *(result + 8) = 0;
  }
  else
  {
    Instance = GUI::getInstance();
    GUI::removePopover(Instance);
    *(v7 + 8) = 1;
    Rect::Rect(v57);
    v9 = *(a2 + 96);
    MovieClip = GUIContainer::getMovieClip(a1);
    DisplayObject::getBounds_deprecated(v9, *(MovieClip + 48), v57, 0);
    MidX = Rect::getMidX(v57);
    DisplayObject::setXY(v7, MidX, *(v57 + 1));
    CardForMetaType = LogicDataTables::getCardForMetaType(*(a1 + 376), a3);
    TextFieldByName = MovieClip::getTextFieldByName(v7, "title_txt");
    TID = LogicData::getTID(CardForMetaType);
    String = StringTable::getString(TID);
    TextField::setText(TextFieldByName, String);
    if ( LogicCardData::getSkill(CardForMetaType)
      && (v16 = LogicCardData::getSkill(CardForMetaType), !LogicSkillData::isTargeted(v16)) )
    {
      v33 = LogicData::getTID(CardForMetaType);
      operator+(v33, "_DESC", v55);
      v34 = StringTable::getString(v55);
      String::String(v54, "<time>");
      Skill = LogicCardData::getSkill(CardForMetaType);
      ActiveTime = LogicSkillData::getActiveTime(Skill);
      LogicStringUtil::intToString(ActiveTime / 1000, 0, v53);
      String::replace(v34, v54, v53, v56);
      String::~String(v53);
      String::~String(v54);
      String::~String(v55);
      if ( *(LogicCardData::getSkill(CardForMetaType) + 192) == 7 )
      {
        String::String(v51, "<num>");
        v37 = LogicCardData::getSkill(CardForMetaType);
        MsBetweenAttacks = LogicSkillData::getMsBetweenAttacks(v37);
        LogicStringUtil::intToString(MsBetweenAttacks, 0, v50);
        String::replace(v56, v51, v50, v52);
        String::operator=(v56, v52);
        String::~String(v52);
        String::~String(v50);
        String::~String(v51);
      }
      v22 = v56;
      v29 = MovieClip::getTextFieldByName(v7, "desc_txt");
      v30 = v56;
    }
    else
    {
      v17 = LogicCardData::getSkill(CardForMetaType);
      if ( LogicSkillData::getProjectile(v17)
        && (v18 = LogicCardData::getSkill(CardForMetaType),
            v19 = LogicSkillData::getProjectile(v18),
            LogicProjectileData::getSpawnAreaEffect(v19))
        && (v20 = LogicCardData::getSkill(CardForMetaType),
            v21 = LogicSkillData::getProjectile(v20),
            *(LogicProjectileData::getSpawnAreaEffect(v21) + 144) == 1) )
      {
        v22 = v49;
        v23 = LogicData::getTID(CardForMetaType);
        operator+(v23, "_DESC", v48);
        v24 = StringTable::getString(v48);
        String::String(v47, "<time>");
        v25 = LogicCardData::getSkill(CardForMetaType);
        Projectile = LogicSkillData::getProjectile(v25);
        SpawnAreaEffect = LogicProjectileData::getSpawnAreaEffect(Projectile);
        TimeMs = LogicAreaEffectData::getTimeMs(SpawnAreaEffect);
        LogicStringUtil::intToString(TimeMs / 1000, 0, v46);
        String::replace(v24, v47, v46, v49);
        String::~String(v46);
        String::~String(v47);
        String::~String(v48);
        v29 = MovieClip::getTextFieldByName(v7, "desc_txt");
        v30 = v49;
      }
      else
      {
        v31 = MovieClip::getTextFieldByName(v7, "desc_txt");
        v22 = v45;
        v32 = LogicData::getTID(CardForMetaType);
        operator+(v32, "_DESC", v45);
        v30 = StringTable::getString(v45);
        v29 = v31;
      }
    }
    TextField::setText(v29, v30);
    String::~String(v22);
    v39 = a3;
    if ( a3 == 3 )
    {
      MovieClipByName = MovieClip::getMovieClipByName(v7, "hp_hdr");
      v41 = MovieClip::getMovieClipByName(MovieClipByName, "icon");
      if ( (LogicCardData::useHealIcon(CardForMetaType) & 1) != 0 )
        v42 = 3;
      else
        v42 = 2;
      MovieClip::gotoAndStopFrameIndex(v41, v42);
      v39 = 3;
    }
    String::String(v44, "hp_hdr");
    EntryInfo::setPower(a1, v7, v44, v39, 0);
    String::~String(v44);
    String::String(v43, "att_hdr");
    EntryInfo::setPower(a1, v7, v43, a3, 0);
    String::~String(v43);
    MovieClipHelper::autoAdjustChildTexts(v7, 1, 0, 1);
    return Rect::~Rect(v57);
  }
  return result;
}

//----- (000000000053C9FC) ----------------------------------------------------
__int64 __fastcall EntryInfo::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000582A64) ----------------------------------------------------
void __fastcall EntryInfo::setAbility(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v7; // x8
  __int64 *v8; // x9
  __int64 v10; // x25
  __int64 v11; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v14; // x23
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v17; // x21
  void *v18; // x0
  __int64 v19; // x20
  void *v20; // x0
  _QWORD v21[3]; // [xsp+8h] [xbp-58h] BYREF

  v21[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = *(a1 + 704);
  v8 = *(a1 + 696);
  if ( v7 != v8 )
  {
    v10 = 0;
    v11 = *v8;
    if ( *v8 )
      goto LABEL_5;
    while ( ++v10 < (v7 - v8) )
    {
      v11 = v8[v10];
      if ( v11 )
      {
LABEL_5:
        MovieClipByName = MovieClip::getMovieClipByName(v11, a2);
        if ( MovieClipByName )
          goto LABEL_8;
        v7 = *(a1 + 704);
        v8 = *(a1 + 696);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, a2);
LABEL_8:
  v14 = MovieClipByName;
  *(MovieClip::getTextFieldByName(MovieClipByName, "type_txt") + 78) = 1;
  TextFieldByName = MovieClip::getTextFieldByName(v14, "name_txt");
  String = StringTable::getString(a3);
  TextField::setText(TextFieldByName, String);
  v17 = MovieClip::getTextFieldByName(v14, "type_txt");
  v18 = StringTable::getString(a4);
  TextField::setText(v17, v18);
  v19 = MovieClip::getTextFieldByName(v14, "desc_txt");
  operator+(a3, "_DESC", v21);
  v20 = StringTable::getString(v21);
  TextField::setText(v19, v20);
  String::~String(v21);
}

//----- (00000000005861EC) ----------------------------------------------------
__int64 __fastcall EntryInfo::getSkinIndex(__int64 a1, __int64 a2)
{
  unsigned int v2; // w20
  __int64 v5; // x24
  __int64 v6; // x27
  int v7; // w28
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x10
  __int128 *v12; // x8
  __int128 v13; // q0
  __int128 v14; // q1
  __int128 v15; // q2
  __int64 v16; // x23
  __int64 v17; // x9
  _QWORD *v18; // x10
  int v19; // w27
  _QWORD *v21; // [xsp+8h] [xbp-88h]
  int v22; // [xsp+14h] [xbp-7Ch]
  _QWORD v23[4]; // [xsp+20h] [xbp-70h] BYREF

  v23[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 732) < 1 )
  {
    return -1;
  }
  else
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *(a1 + 720);
      v7 = *(v6 + 48 * v5 + 12);
      v8 = is_mul_ok(v7, 0x38u) ? 56LL * v7 : -1LL;
      v22 = *(v6 + 48 * v5 + 12);
      v9 = ___Znam(v8);
      if ( v7 )
      {
        v10 = 0;
        do
        {
          v11 = v9 + v10;
          v10 += 56;
          *(v11 + 48) = 0;
          *v11 = 0;
          *(v11 + 8) = 0;
          *(v11 + 16) = 0;
          *(v11 + 24) = 0;
          *(v11 + 32) = 0;
          *(v11 + 40) = 0;
        }
        while ( 56LL * v7 != v10 );
        v21 = v9;
        if ( v7 >= 1 )
        {
          v12 = *(v6 + 48 * v5);
          do
          {
            v13 = *v12;
            v14 = v12[1];
            v15 = v12[2];
            --v7;
            *(v9 + 48) = *(v12 + 6);
            v12 = (v12 + 56);
            *(v9 + 16) = v14;
            *(v9 + 32) = v15;
            *v9 = v13;
            v9 += 56;
          }
          while ( v7 > 0 );
        }
      }
      else
      {
        v21 = v9;
      }
      v16 = v6 + 48 * v5;
      String::String(v23, v16 + 24);
      v23[2] = *(v16 + 40);
      if ( v22 < 1 )
      {
LABEL_18:
        v19 = 0;
      }
      else
      {
        v17 = 0;
        v18 = v21 + 4;
        while ( *v18 != a2 )
        {
          ++v17;
          v18 += 7;
          if ( v17 >= v22 )
            goto LABEL_18;
        }
        v19 = 1;
        v2 = v5;
      }
      String::~String(v23);
      if ( v21 )
        ___ZdaPv(v21);
      if ( v19 )
        break;
      if ( ++v5 >= *(a1 + 732) )
        return -1;
    }
  }
  return v2;
}
// 586398: variable 'v2' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000596EA4) ----------------------------------------------------
void __fastcall EntryInfo::refreshEmotes(__int64 *a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  void *v5; // x20
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x20
  __int64 EquippedEmoteForSlot; // x21
  __int64 v10; // x22

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  v5 = a1[70];
  v6 = *(PlayerData + 392);
  if ( v5 )
  {
    EmoteIcon::~EmoteIcon(a1[70]);
    ___ZdlPv(v5);
  }
  v7 = a1[69];
  a1[70] = 0;
  v8 = *(v7 + 96);
  EquippedEmoteForSlot = VanityItems::getEquippedEmoteForSlot(v6, a1[47], 1);
  if ( !EquippedEmoteForSlot )
    EquippedEmoteForSlot = LogicDataTables::getDefaultEmoteForCharacter(4, a1[47], 1);
  v10 = ___Znwm(0x38u);
  EmoteIcon::EmoteIcon(v10, EquippedEmoteForSlot, v8, 0);
  a1[70] = v10;
  EmoteIcon::playAnim(v10, 1, 0, 0.0);
}

//----- (00000000005D14F8) ----------------------------------------------------
bool __fastcall EntryInfo::isDisplaySeasonRewards(__int64 a1)
{
  __int64 v1; // x19
  __int64 PlayerAvatar; // x0

  v1 = *(a1 + 376);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  return LogicClientAvatar::getCommodityCount(PlayerAvatar, 2u, v1) > 499;
}

//----- (00000000005EAEFC) ----------------------------------------------------
void __fastcall EntryInfo::skinUnlocked(__int64 a1, __int64 a2)
{
  if ( *(a1 + 784) == a2 )
    EntryInfo::playHighlight(a1);
}

//----- (00000000005F5998) ----------------------------------------------------
__int64 __fastcall EntryInfo::getHeroDisplayLevel(__int64 a1)
{
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0

  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  return LogicClientAvatar::getHeroDisplayLevel(PlayerAvatar, *(a1 + 376));
}

//----- (0000000000604BF8) ----------------------------------------------------
void __fastcall EntryInfo::updateChronosTimer(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v5; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  int v8; // w19
  __int64 TextFieldByName; // x20
  int v10[4]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v11; // [xsp+18h] [xbp-38h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(MessageManager::sm_pInstance + 216);
  NativeTime = xTimer::getNativeTime();
  PassedTimeMs = xTimer::getPassedTimeMs(v5, NativeTime);
  v8 = (a3 - (PassedTimeMs * 0.001)) & ~((a3 - (PassedTimeMs * 0.001)) >> 31);
  TextFieldByName = MovieClip::getTextFieldByName(a2, "txt");
  TimeUtil::getTimeString(v8, 1, 0, v10);
  TextField::setText(TextFieldByName, v10);
  String::~String(v10);
  *(a2 + 8) = 1;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000006064D4) ----------------------------------------------------
bool __fastcall EntryInfo::isSkinDisplayed(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  return (LogicDailyData::hasUnlockedSkin(PlayerData, a1) & 1) != 0 || LogicSkinData::getObtainType(a1) == 2;
}

//----- (0000000000613D38) ----------------------------------------------------
__int64 __fastcall EntryInfo::getHighlight(__int64 a1)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v4; // x22
  __int64 v5; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v8; // x20
  _BYTE v10[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v11; // [xsp+18h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, "hero_upgrade");
  v2 = *(a1 + 704);
  v3 = *(a1 + 696);
  if ( v2 != v3 )
  {
    v4 = 0;
    v5 = *v3;
    if ( *v3 )
      goto LABEL_5;
    while ( ++v4 < (v2 - v3) )
    {
      v5 = v3[v4];
      if ( v5 )
      {
LABEL_5:
        MovieClipByName = MovieClip::getMovieClipByName(v5, v10);
        if ( MovieClipByName )
          goto LABEL_8;
        v2 = *(a1 + 704);
        v3 = *(a1 + 696);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v10);
LABEL_8:
  v8 = MovieClipByName;
  String::~String(v10);
  return v8;
}

//----- (000000000063B344) ----------------------------------------------------
__int64 __fastcall EntryInfo::setPlaySelectionSound(__int64 result)
{
  *(result + 841) = 1;
  return result;
}

//----- (0000000000640AD0) ----------------------------------------------------
void __fastcall EntryInfo::itemSeen(__int64 a1, __int64 a2)
{
  int MetaType; // w0
  __int64 v5; // x8

  if ( LogicCardData::getTarget(a2) == *(a1 + 376) )
  {
    MetaType = LogicCardData::getMetaType(a2);
    v5 = 568;
    if ( MetaType == 5 )
      v5 = 576;
    ItemIcon::refresh(*(a1 + v5));
  }
}

//----- (00000000006451A4) ----------------------------------------------------
__int64 __fastcall EntryInfo::setupSkinInfoIcon(__int64 a1, __int64 a2, __int64 a3)
{
  int ObtainType; // w22
  _BOOL4 v7; // w23
  int v8; // w27
  __int64 Table; // x0
  __int64 v10; // x22
  int v11; // w23
  __int64 v12; // x0
  _BOOL4 v13; // w25
  void *BgItemName; // x24
  int v15; // w25
  bool v16; // w20
  _QWORD v18[2]; // [xsp+8h] [xbp-88h] BYREF
  _QWORD v19[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v20[3]; // [xsp+28h] [xbp-68h] BYREF

  v20[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ObtainType = LogicSkinData::getObtainType(a2);
  String::format(v19, "state_%i");
  MovieClip::setChildVisible(a1, v19, ObtainType == 2);
  String::~String(v19);
  v7 = ObtainType != 2 && LogicSkinData::getObtainType(a2) == 1;
  String::format(v20, "state_%i");
  MovieClip::setChildVisible(a1, v20, v7);
  String::~String(v20);
  v8 = ObtainType == 2 || v7;
  String::String(v18);
  Table = LogicDataTables::getTable(57);
  v10 = Table;
  if ( !a3 )
    a3 = *(a2 + 200);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v11 = 0;
    do
    {
      v12 = (*(*v10 + 40LL))(v10, v11);
      v13 = a3 == v12;
      BgItemName = LogicSkinCampaignData::getBgItemName(v12);
      if ( !String::equals(BgItemName, v18) )
      {
        v15 = v13 & (v8 ^ 1);
        MovieClip::setChildVisible(a1, BgItemName, v15);
        if ( v15 )
        {
          String::operator=(v18, BgItemName);
          v8 = 1;
        }
      }
      ++v11;
    }
    while ( v11 < (*(*v10 + 32LL))(v10) );
  }
  v16 = LogicSkinData::getCostInStarPoints(a2) > 0;
  MovieClip::setChildVisible(a1, "legendary", v16 & (v8 ^ 1));
  String::~String(v18);
  return (v8 | v16) & 1;
}

//----- (00000000006543E4) ----------------------------------------------------
__int64 __fastcall EntryInfo::getSpawnedUnitPopover(__int64 a1)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v4; // x22
  __int64 v5; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v8; // x20
  _BYTE v10[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v11; // [xsp+18h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, "ability_popover_big");
  v2 = *(a1 + 704);
  v3 = *(a1 + 696);
  if ( v2 != v3 )
  {
    v4 = 0;
    v5 = *v3;
    if ( *v3 )
      goto LABEL_5;
    while ( ++v4 < (v2 - v3) )
    {
      v5 = v3[v4];
      if ( v5 )
      {
LABEL_5:
        MovieClipByName = MovieClip::getMovieClipByName(v5, v10);
        if ( MovieClipByName )
          goto LABEL_8;
        v2 = *(a1 + 704);
        v3 = *(a1 + 696);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v10);
LABEL_8:
  v8 = MovieClipByName;
  String::~String(v10);
  return v8;
}

//----- (000000000067DE18) ----------------------------------------------------
__int64 __fastcall EntryInfo::isSkinUnlocked(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  return LogicDailyData::hasUnlockedSkin(PlayerData, a1);
}

//----- (000000000068D278) ----------------------------------------------------
__int64 __fastcall EntryInfo::getChildTF(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 result; // x0
  __int64 MovieClip; // x0

  v2 = *(a1 + 704);
  v3 = *(a1 + 696);
  if ( v2 != v3 )
  {
    v6 = 0;
    v7 = *v3;
    if ( *v3 )
      goto LABEL_5;
    while ( ++v6 < (v2 - v3) )
    {
      v7 = v3[v6];
      if ( v7 )
      {
LABEL_5:
        result = MovieClip::getTextFieldByName(v7, a2);
        if ( result )
          return result;
        v2 = *(a1 + 704);
        v3 = *(a1 + 696);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  return MovieClip::getTextFieldByName(MovieClip, a2);
}

//----- (000000000069F944) ----------------------------------------------------
void __fastcall EntryInfo::updateSkins(__int64 a1, float a2)
{
  float v4; // s8
  float v5; // s0
  float v6; // s4
  int v7; // w24
  float v8; // s1
  int v9; // w8
  __int64 v10; // x20
  unsigned __int64 v11; // x23
  int v12; // w21
  __int64 v13; // x0
  _OWORD *v14; // x0
  __int64 v15; // x8
  char *v16; // x10
  __int128 *v17; // x8
  __int128 v18; // q0
  __int128 v19; // q1
  __int128 v20; // q2
  unsigned __int64 v21; // x22
  __int64 v22; // x20
  __int64 v23; // x8
  int v24; // w20
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x9
  _OWORD *v29; // x9
  __int64 v30; // x8
  __int128 v31; // q0
  __int128 v32; // q1
  __int128 v33; // q2
  __int64 v34; // x28
  __int64 v35; // x8
  char v36; // w20
  char v37; // w21
  __int64 v38; // x8
  __int64 v39; // x22
  __int64 v40; // x26
  int v41; // w23
  __int64 v42; // x0
  _OWORD *v43; // x0
  __int64 v44; // x8
  char *v45; // x10
  unsigned __int64 v46; // x20
  __int128 *v47; // x8
  __int128 v48; // q0
  __int128 v49; // q1
  __int128 v50; // q2
  __int64 v51; // x23
  __int64 *v52; // x8
  __int64 v53; // x0
  __int64 v54; // x26
  __int64 v55; // x0
  __int64 v56; // x8
  bool v57; // w23
  __int64 v58; // x26
  __int64 v59; // x25
  __int64 v60; // x9
  __int64 v61; // x10
  __int64 v62; // x20
  __int64 v63; // x0
  char *v64; // x1
  bool v65; // w24
  __int64 v66; // x9
  __int64 *v67; // x10
  __int64 v68; // t1
  __int64 *v69; // x8
  __int64 *v70; // x9
  __int64 v71; // x21
  __int64 v72; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v75; // x20
  long double v76; // q0
  long double v77; // q8
  long double Height; // q9
  float v79; // s0
  int v80; // w8
  float v81; // s10
  __int64 v82; // x28
  __int64 v83; // x8
  __int64 v84; // x23
  int v85; // w25
  __int64 v86; // x0
  _OWORD *v87; // x0
  __int64 v88; // x8
  char *v89; // x10
  __int128 *v90; // x8
  __int128 v91; // q0
  __int128 v92; // q1
  __int128 v93; // q2
  __int64 v94; // x22
  __int64 v95; // x26
  _BYTE *v96; // x23
  float v97; // s14
  float v98; // s8
  int v99; // w0
  long double v100; // q0
  long double v101; // q10
  float v102; // s1
  float v103; // s11
  float v104; // s2
  float v105; // s12
  int v106; // w0
  float v107; // s13
  float v108; // s1
  float v109; // s2
  void *String; // x0
  int v111; // w0
  long double v112; // q0
  float v113; // s1
  float v114; // s2
  void *v115; // x0
  int v116; // w0
  float v117; // s1
  float v118; // s2
  _QWORD *v119; // x25
  float v120; // s9
  int v121; // w0
  long double v122; // q0
  float v123; // s1
  float v124; // s2
  float v125; // s13
  float v126; // s5
  float v127; // s14
  float v128; // s15
  float v129; // s8
  float v130; // s0
  __int64 v131; // x8
  __int64 v132; // x22
  __int64 v133; // x27
  __int64 v134; // x9
  __int64 v135; // x10
  __int64 v136; // x27
  __int64 k; // x22
  __int64 v138; // x8
  __int64 v139; // x0
  char *v140; // x23
  __int64 v141; // x0
  __int64 *v142; // x23
  __int64 v143; // t1
  __int64 v144; // x8
  __int64 v145; // x22
  __int64 v146; // x25
  __int64 v147; // x9
  __int64 v148; // x10
  float v149; // s0
  float i; // s1
  float j; // s2
  unsigned __int64 v152; // x21
  __int64 v153; // x8
  __int64 v154; // x28
  __int64 v155; // x26
  __int64 *v156; // x27
  __int64 v157; // x8
  __int64 v158; // x20
  float HeroScreenZOffset; // s0
  __int64 v160; // x22
  __int64 v161; // x8
  __int64 *v162; // x22
  __int64 v163; // t1
  __int64 v164; // x20
  float v165; // s0
  __int64 v166; // x8
  __int64 v167; // x8
  __int64 v168; // x8
  __int64 v169; // x20
  __int64 v170; // x22
  float v171; // s8
  __int64 v172; // x8
  float v173; // [xsp+Ch] [xbp-1C4h]
  float v174; // [xsp+18h] [xbp-1B8h]
  bool v175; // [xsp+1Ch] [xbp-1B4h]
  float v176; // [xsp+20h] [xbp-1B0h]
  float v177; // [xsp+24h] [xbp-1ACh]
  float v178; // [xsp+28h] [xbp-1A8h]
  void *v179; // [xsp+30h] [xbp-1A0h]
  float v180; // [xsp+30h] [xbp-1A0h]
  int v181; // [xsp+38h] [xbp-198h]
  char v182; // [xsp+3Ch] [xbp-194h]
  float v183; // [xsp+3Ch] [xbp-194h]
  float v184; // [xsp+40h] [xbp-190h]
  float v185; // [xsp+40h] [xbp-190h]
  unsigned __int64 v186; // [xsp+48h] [xbp-188h]
  unsigned __int64 v187; // [xsp+48h] [xbp-188h]
  float v188; // [xsp+50h] [xbp-180h] BYREF
  float v189; // [xsp+54h] [xbp-17Ch] BYREF
  float cosx; // [xsp+58h] [xbp-178h] BYREF
  float sinx; // [xsp+5Ch] [xbp-174h] BYREF
  _BYTE v192[16]; // [xsp+60h] [xbp-170h] BYREF
  _BYTE v193[16]; // [xsp+70h] [xbp-160h] BYREF
  _BYTE v194[16]; // [xsp+80h] [xbp-150h] BYREF
  void *v195; // [xsp+90h] [xbp-140h]
  __int64 v196; // [xsp+98h] [xbp-138h]
  int v197; // [xsp+A0h] [xbp-130h]
  _QWORD v198[3]; // [xsp+A8h] [xbp-128h] BYREF
  _BYTE v199[16]; // [xsp+C0h] [xbp-110h] BYREF
  void *v200; // [xsp+D0h] [xbp-100h]
  __int64 v201; // [xsp+D8h] [xbp-F8h]
  int v202; // [xsp+E0h] [xbp-F0h]
  _BYTE v203[16]; // [xsp+E8h] [xbp-E8h] BYREF
  __int64 v204; // [xsp+F8h] [xbp-D8h]
  _OWORD *v205; // [xsp+100h] [xbp-D0h]
  __int64 v206; // [xsp+108h] [xbp-C8h]
  int v207; // [xsp+110h] [xbp-C0h]
  _QWORD v208[5]; // [xsp+118h] [xbp-B8h] BYREF

  v208[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *(a1 + 760);
  v5 = *(a1 + 764);
  v6 = vabds_f32(v4, v5);
  v7 = *(a1 + 732);
  v8 = ((v6 * 6.0) + 0.02) * a2;
  v175 = v4 != v5;
  *(a1 + 776) = *(a1 + 776) + a2;
  if ( v6 < v8 )
  {
    if ( v4 != v5 )
    {
      RotateHeroButton::resetRotate(*(a1 + 768));
      v5 = *(a1 + 764);
      v9 = *(a1 + 732);
      v175 = 0;
LABEL_11:
      *(a1 + 760) = v5;
      goto LABEL_12;
    }
    v175 = 0;
LABEL_10:
    v9 = v7;
    goto LABEL_11;
  }
  if ( v4 > v5 )
  {
    v5 = v4 - v8;
    goto LABEL_10;
  }
  if ( v4 < v5 )
  {
    v5 = v8 + v4;
    goto LABEL_10;
  }
  v5 = v4;
  v9 = v7;
LABEL_12:
  if ( v9 )
  {
    v10 = *(a1 + 720);
    v11 = ((v5 + 0.5) % v9) & ~(((v5 + 0.5) % v9) >> 31);
    v205 = 0;
    v206 = 0;
    v12 = *(v10 + 48LL * v11 + 12);
    if ( is_mul_ok(v12, 0x38u) )
      v13 = 56LL * v12;
    else
      v13 = -1;
    LODWORD(v206) = *(v10 + 48LL * v11 + 12);
    HIDWORD(v206) = v12;
    v14 = ___Znam(v13);
    if ( v12 )
    {
      v15 = 0;
      do
      {
        v16 = v14 + v15;
        v15 += 56;
        *(v16 + 6) = 0;
        *v16 = 0;
        *(v16 + 1) = 0;
        v16[16] = 0;
        *(v16 + 3) = 0;
        *(v16 + 4) = 0;
        v16[40] = 0;
      }
      while ( 56LL * v12 != v15 );
      v205 = v14;
      if ( v12 >= 1 )
      {
        v17 = *(v10 + 48 * v11);
        do
        {
          v18 = *v17;
          v19 = v17[1];
          v20 = v17[2];
          --v12;
          *(v14 + 6) = *(v17 + 6);
          v17 = (v17 + 56);
          v14[1] = v19;
          v14[2] = v20;
          *v14 = v18;
          v14 = (v14 + 56);
        }
        while ( v12 > 0 );
      }
    }
    else
    {
      v205 = v14;
    }
    v22 = v10 + 48 * v11;
    v207 = *(v22 + 16);
    String::String(v208, v22 + 24);
    v23 = *(v22 + 40);
    v24 = HIDWORD(v206);
    v208[2] = v23;
    if ( is_mul_ok(SHIDWORD(v206), 0x38u) )
      v25 = 56LL * SHIDWORD(v206);
    else
      v25 = -1;
    v26 = ___Znam(v25);
    if ( HIDWORD(v206) )
    {
      v27 = 56LL * SHIDWORD(v206);
      v28 = v26 + 24;
      do
      {
        *(v28 + 24) = 0;
        *(v28 - 24) = 0;
        *(v28 - 16) = 0;
        *(v28 - 8) = 0;
        *v28 = 0;
        *(v28 + 8) = 0;
        *(v28 + 16) = 0;
        v27 -= 56;
        v28 += 56;
      }
      while ( v27 );
      if ( v24 >= 1 )
      {
        v29 = v205;
        v30 = v26;
        do
        {
          v31 = *v29;
          v32 = v29[1];
          v33 = v29[2];
          --v24;
          *(v30 + 48) = *(v29 + 6);
          v29 = (v29 + 56);
          *(v30 + 16) = v32;
          *(v30 + 32) = v33;
          *v30 = v31;
          v30 += 56;
        }
        while ( v24 > 0 );
      }
    }
    v186 = v11;
    v179 = v26;
    v34 = *(v26 + 56LL * v207 + 32);
    if ( *(a1 + 784) != v34 )
    {
      v35 = v26 + 56LL * v207;
      v36 = *(v35 + 40);
      v37 = *(v35 + 16);
      *(a1 + 784) = v34;
      EntryInfo::refresh(a1);
      v182 = v37 & ((v36 & 1) == 0);
      if ( !v182 )
      {
        v38 = *(a1 + 736);
        if ( v11 >= (*(a1 + 744) - v38) >> 2 )
LABEL_164:
          __abort();
        *(v38 + 4 * v11) = 1077936128;
      }
      if ( *(a1 + 732) >= 1 )
      {
        v39 = 0;
        v181 = (v4 + 0.5) % v7;
        while ( 1 )
        {
          v40 = *(a1 + 720);
          v200 = 0;
          v201 = 0;
          v41 = *(v40 + 48 * v39 + 12);
          v42 = is_mul_ok(v41, 0x38u) ? 56LL * v41 : -1LL;
          LODWORD(v201) = *(v40 + 48 * v39 + 12);
          HIDWORD(v201) = v41;
          v43 = ___Znam(v42);
          if ( v41 )
          {
            v44 = 0;
            do
            {
              v45 = v43 + v44;
              v44 += 56;
              *(v45 + 6) = 0;
              *v45 = 0;
              *(v45 + 1) = 0;
              v45[16] = 0;
              *(v45 + 3) = 0;
              *(v45 + 4) = 0;
              v45[40] = 0;
            }
            while ( 56LL * v41 != v44 );
            v46 = v186;
            v200 = v43;
            if ( v41 >= 1 )
            {
              v47 = *(v40 + 48 * v39);
              do
              {
                v48 = *v47;
                v49 = v47[1];
                v50 = v47[2];
                --v41;
                *(v43 + 6) = *(v47 + 6);
                v47 = (v47 + 56);
                v43[1] = v49;
                v43[2] = v50;
                *v43 = v48;
                v43 = (v43 + 56);
              }
              while ( v41 > 0 );
            }
          }
          else
          {
            v46 = v186;
            v200 = v43;
          }
          v51 = v40 + 48 * v39;
          v202 = *(v51 + 16);
          String::String(v203, v51 + 24);
          v204 = *(v51 + 40);
          v52 = (v200 + 56 * v202);
          v53 = *v52;
          v54 = v52[1];
          if ( !(v182 & 1 | (v39 != v46)) )
            break;
          SceneRenderer::changeAnimationTo(v53, 10, -1, -1.0);
          if ( v54 )
            SceneRenderer::changeAnimationTo(v54, 10, -1, -1.0);
          v55 = v204;
          if ( v39 == v46 )
            goto LABEL_63;
          MovieClip::gotoAndStopFrameIndex(v204, 1);
LABEL_64:
          v56 = SHIDWORD(v201);
          if ( SHIDWORD(v201) >= 2 )
          {
            v57 = v39 == v186;
            if ( v39 == v186 )
            {
              v58 = 0;
              v59 = 0;
              do
              {
                v60 = *(v200 + v58 + 48);
                v61 = *(v200 + v58 + 32);
                v62 = *(v200 + v58);
                v63 = *(v60 + 96);
                if ( v61 == v34 )
                  v64 = "selected";
                else
                  v64 = "idle";
                *(v60 + 8) = v57;
                v65 = v61 == v34;
                MovieClip::gotoAndStop(v63, v64);
                *(v62 + 8) = v65;
                ++v59;
                v58 += 56;
              }
              while ( v59 < SHIDWORD(v201) );
            }
            else
            {
              v66 = 0;
              v67 = (v200 + 48);
              do
              {
                v68 = *v67;
                v67 += 7;
                ++v66;
                *(v68 + 8) = v57;
              }
              while ( v66 < v56 );
            }
          }
          String::~String(v203);
          if ( v200 )
            ___ZdaPv(v200);
          if ( ++v39 >= *(a1 + 732) )
            goto LABEL_76;
        }
        SceneRenderer::changeAnimationTo(v53, 8, 9, -1.0);
        HeroModelItem::playRandomSound(*(a1 + 784), 1.0);
        EntryInfo::setUpFaceAnimEvent(a1, v39);
        if ( v54 )
          SceneRenderer::changeAnimationTo(v54, 8, 9, -1.0);
        if ( v181 != v46 && SHIDWORD(v201) >= 2 )
        {
          MovieClip::gotoAndPlay(*(a1 + 592), "show_starts", "show_ends");
          *(*(a1 + 592) + 8LL) = 1;
        }
        v55 = v204;
LABEL_63:
        MovieClip::gotoAndStopFrameIndex(v55, 0);
        *(*(a1 + 592) + 8LL) = SHIDWORD(v201) > 1;
        goto LABEL_64;
      }
    }
LABEL_76:
    ___ZdaPv(v179);
    String::~String(v208);
    if ( v205 )
      ___ZdaPv(v205);
    v21 = v186;
  }
  else
  {
    v21 = 0;
  }
  String::String(v199, "image_ph");
  v69 = *(a1 + 704);
  v70 = *(a1 + 696);
  v187 = v21;
  if ( v69 != v70 )
  {
    v71 = 0;
    v72 = *v70;
    if ( *v70 )
      goto LABEL_83;
    while ( ++v71 < (v69 - v70) )
    {
      v72 = v70[v71];
      if ( v72 )
      {
LABEL_83:
        MovieClipByName = MovieClip::getMovieClipByName(v72, v199);
        if ( MovieClipByName )
          goto LABEL_86;
        v69 = *(a1 + 704);
        v70 = *(a1 + 696);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v199);
LABEL_86:
  v75 = MovieClipByName;
  String::~String(v199);
  *&v76 = DisplayObject::getY(v75);
  v77 = v76;
  Height = DisplayObject::getHeight(v75);
  v79 = DisplayObject::getX(v75);
  v80 = *(a1 + 732);
  v180 = v79;
  if ( v80 < 1 )
    return;
  v173 = a2;
  v81 = 360.0 / v80;
  __sincosf((v81 * -0.017453) + 3.1416, &sinx, &cosx);
  v174 = 1.0 / v81;
  v82 = 0;
  v177 = 1.0 / sinx;
  v178 = (*&v77 + -99.5) + *&Height;
  v176 = 1.0 / (cosx + 1.0);
  do
  {
    v84 = *(a1 + 720);
    v195 = 0;
    v196 = 0;
    v85 = *(v84 + 48 * v82 + 12);
    if ( is_mul_ok(v85, 0x38u) )
      v86 = 56LL * v85;
    else
      v86 = -1;
    LODWORD(v196) = *(v84 + 48 * v82 + 12);
    HIDWORD(v196) = v85;
    v87 = ___Znam(v86);
    if ( v85 )
    {
      v88 = 0;
      do
      {
        v89 = v87 + v88;
        v88 += 56;
        *(v89 + 6) = 0;
        *v89 = 0;
        *(v89 + 1) = 0;
        v89[16] = 0;
        *(v89 + 3) = 0;
        *(v89 + 4) = 0;
        v89[40] = 0;
      }
      while ( 56LL * v85 != v88 );
      v195 = v87;
      if ( v85 >= 1 )
      {
        v90 = *(v84 + 48 * v82);
        do
        {
          v91 = *v90;
          v92 = v90[1];
          v93 = v90[2];
          --v85;
          *(v87 + 6) = *(v90 + 6);
          v90 = (v90 + 56);
          v87[1] = v92;
          v87[2] = v93;
          *v87 = v91;
          v87 = (v87 + 56);
        }
        while ( v85 > 0 );
      }
    }
    else
    {
      v195 = v87;
    }
    v94 = v84 + 48 * v82;
    v197 = *(v94 + 16);
    String::String(v198, v94 + 24);
    v95 = v197;
    v96 = v195;
    v198[2] = *(v94 + 40);
    v97 = *(a1 + 760);
    v98 = *(a1 + 732);
    String::String(v194, "164382");
    v99 = LogicStringUtil::strHexToInt(v194);
    *&v100 = col32ToFloatRGB(v99);
    v101 = v100;
    v103 = v102;
    v105 = v104;
    String::~String(v194);
    String::String(v193, "222222");
    v106 = LogicStringUtil::strHexToInt(v193);
    v107 = col32ToFloatRGB(v106);
    v183 = v109;
    v184 = v108;
    String::~String(v193);
    if ( !*(StringTable::getLocale() + 127) )
    {
      String = StringTable::getString("TID_HERO_SCREEN_DIM_COLOR");
      v111 = LogicStringUtil::strHexToInt(String);
      *&v112 = col32ToFloatRGB(v111);
      v101 = v112;
      v103 = v113;
      v105 = v114;
      v115 = StringTable::getString("TID_HERO_SCREEN_DIM_COLOR_MUL");
      v116 = LogicStringUtil::strHexToInt(v115);
      v107 = col32ToFloatRGB(v116);
      v183 = v118;
      v184 = v117;
    }
    v119 = &v96[56 * v95];
    v120 = ((v97 - v82) * 6.2832) / v98;
    if ( *(v119 + 40) )
    {
      String::String(v192, "071933");
      v121 = LogicStringUtil::strHexToInt(v192);
      *&v122 = col32ToFloatRGB(v121);
      v101 = v122;
      v103 = v123;
      v105 = v124;
      String::~String(v192);
      v125 = 0.0;
LABEL_105:
      v127 = 0.0;
      v128 = 0.0;
      v129 = 1.0;
      goto LABEL_106;
    }
    v126 = v107;
    v125 = 0.0;
    if ( v96[56 * v95 + 16] )
      goto LABEL_105;
    v149 = v120 * -57.296;
    for ( i = fmaxf(1.0 - fminf(vabds_f32(v82, v97), fabsf((v82 - v97) + v98)), 0.0); v149 < -180.0; v149 = v149 + 360.0 )
      ;
    for ( j = 0.5 - (i * 0.5); v149 > 180.0; v149 = v149 + -360.0 )
      ;
    v125 = i + (j * v126);
    *&v101 = j * *&v101;
    v127 = i + (j * v184);
    v103 = j * v103;
    v105 = j * v105;
    v128 = i + (j * v183);
    v129 = fminf(fmaxf(((fabsf(v149) * -2.0) * v174) + 1.0, 0.0), 1.0);
LABEL_106:
    __sincosf(v120, &v189, &v188);
    if ( *(a1 + 732) < 4 )
    {
      v130 = -v189;
      *&Height = (v188 * -0.5) + 1.5;
    }
    else
    {
      v130 = (v189 * -0.86603) * v177;
      *&Height = ((0.75 - (v188 * 0.75)) * v176) + 1.0;
    }
    v185 = ((v130 * 290.0) / *&Height) + v180;
    DisplayObject::setX(*v119, v185);
    *&Height = 1.0 / *&Height;
    DisplayObject::setY(*v119, v178 + (*&Height * 100.0));
    (*(**v119 + 40LL))(*v119, Height);
    v131 = *(*v119 + 160LL);
    if ( (-1431655765 * ((*(*v119 + 168LL) - v131) >> 3)) >= 1 )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      if ( v129 <= 0.0 )
      {
        v136 = 0;
        for ( k = 1; ; ++k )
        {
          ColorTransform::setMulColor((*(v131 + v136) + 8LL), v125, v127, v128);
          ColorTransform::setAddColor((*(*(*v119 + 160LL) + v136) + 8LL), *&v101, v103, v105);
          ColorTransform::setAlpha(*(*(*v119 + 160LL) + v136) + 8LL, v129);
          v138 = *(*(*v119 + 160LL) + v136);
          v139 = *(v138 + 40);
          *(v138 + 140) = LODWORD(v101);
          *(v138 + 144) = v103;
          *(v138 + 148) = v105;
          *(v138 + 152) = v129;
          sc3dWorldObject::setYaw(v139, 0.0);
          v131 = *(*v119 + 160LL);
          if ( k >= (-1431655765 * ((*(*v119 + 168LL) - v131) >> 3)) )
            break;
          v136 += 24;
        }
      }
      else
      {
        v132 = 0;
        v133 = 0;
        do
        {
          ColorTransform::setMulColor((*(v131 + v132) + 8LL), v125, v127, v128);
          ColorTransform::setAddColor((*(*(*v119 + 160LL) + v132) + 8LL), *&v101, v103, v105);
          ColorTransform::setAlpha(*(*(*v119 + 160LL) + v132) + 8LL, v129);
          v134 = *v119;
          ++v133;
          v131 = *(*v119 + 160LL);
          v135 = *(v131 + v132);
          v132 += 24;
          *(v135 + 140) = LODWORD(v101);
          *(v135 + 144) = v103;
          *(v135 + 148) = v105;
          *(v135 + 152) = v129;
        }
        while ( v133 < (-1431655765 * ((*(v134 + 168) - v131) >> 3)) );
      }
    }
    v140 = &v96[56 * v95];
    v143 = *(v140 + 1);
    v142 = (v140 + 8);
    v141 = v143;
    if ( v143 )
    {
      DisplayObject::setX(v141, v185);
      DisplayObject::setY(*v142, v178 + (*&Height * 100.0));
      (*(**v142 + 40LL))(*v142, Height);
      v144 = *(*v142 + 160);
      if ( (-1431655765 * ((*(*v142 + 168) - v144) >> 3)) >= 1 )
      {
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        v145 = 0;
        v146 = 0;
        do
        {
          ColorTransform::setMulColor((*(v144 + v145) + 8LL), v125, v127, v128);
          ColorTransform::setAddColor((*(*(*v142 + 160) + v145) + 8LL), *&v101, v103, v105);
          ColorTransform::setAlpha(*(*(*v142 + 160) + v145) + 8LL, v129);
          v147 = *v142;
          ++v146;
          v144 = *(*v142 + 160);
          v148 = *(v144 + v145);
          v145 += 24;
          *(v148 + 140) = LODWORD(v101);
          *(v148 + 144) = v103;
          *(v148 + 148) = v105;
          *(v148 + 152) = v129;
        }
        while ( v146 < (-1431655765 * ((*(v147 + 168) - v144) >> 3)) );
      }
    }
    String::~String(v198);
    if ( v195 )
      ___ZdaPv(v195);
    v83 = *(a1 + 732);
    ++v82;
  }
  while ( v82 < v83 );
  *&v101 = v173;
  if ( v83 >= 1 )
  {
    v152 = 0;
    do
    {
      v153 = *(a1 + 720) + 48 * v152;
      v154 = *(v153 + 16);
      v155 = *v153;
      v156 = (*v153 + 56 * v154);
      v157 = *(*v156 + 160);
      if ( -1431655765 * ((*(*v156 + 168) - v157) >> 3) == 1 )
      {
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        v158 = *(*v157 + 40LL);
        *&v77 = LogicCharacterData::getHeroScreenXOffset(*(a1 + 376)) * 34.4;
        HeroScreenZOffset = LogicCharacterData::getHeroScreenZOffset(*(a1 + 376));
        (*(*v158 + 32LL))(v158, v77, HeroScreenZOffset * 34.4, 0.0);
      }
      v160 = v155 + 56 * v154;
      v163 = *(v160 + 8);
      v162 = (v160 + 8);
      v161 = v163;
      if ( v163 )
      {
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        v164 = *(**(v161 + 160) + 40LL);
        *&v77 = LogicCharacterData::getHeroScreenXOffset(*(a1 + 384)) * 34.4;
        v165 = LogicCharacterData::getHeroScreenZOffset(*(a1 + 384));
        (*(*v164 + 32LL))(v164, v77, v165 * 34.4, 0.0);
      }
      if ( v187 == v152 && (!*(v155 + 56 * v154 + 16) || *(v155 + 56 * v154 + 40)) )
        goto LABEL_146;
      v166 = *(a1 + 736);
      if ( v152 >= (*(a1 + 744) - v166) >> 2 )
        goto LABEL_164;
      if ( *(v166 + 4 * v152) > 0.0 )
      {
LABEL_146:
        SceneRenderer::update(*v156, v101);
        if ( *v162 )
          SceneRenderer::update(*v162, v101);
        if ( v187 == v152 && !*(v155 + 56 * v154 + 16) )
        {
          v172 = *(a1 + 736);
          if ( v187 >= (*(a1 + 744) - v172) >> 2 )
            goto LABEL_164;
          *(v172 + 4 * v187) = 1077936128;
        }
        else
        {
          v167 = *(a1 + 736);
          if ( v152 >= (*(a1 + 744) - v167) >> 2 )
            goto LABEL_164;
          *(v167 + 4 * v152) = *(v167 + 4 * v152) - v173;
        }
      }
      if ( !v175 && v187 == v152 )
      {
        v168 = *v156;
        if ( (-1431655765 * ((*(*v156 + 168) - *(*v156 + 160)) >> 3)) >= 1 )
        {
          if ( ZN6Assert7g_falseE )
          {
            while ( 1 )
              ;
          }
          v169 = 0;
          v170 = 0;
          v171 = *(*(a1 + 768) + 352LL);
          do
          {
            sc3dWorldObject::setYaw(*(*(*(v168 + 160) + v169) + 40LL), v171);
            v168 = *v156;
            ++v170;
            v169 += 24;
          }
          while ( v170 < (-1431655765 * ((*(*v156 + 168) - *(*v156 + 160)) >> 3)) );
        }
      }
      ++v152;
    }
    while ( v152 < *(a1 + 732) );
  }
}
// 69FFD8: variable 'v76' is possibly undefined
// 6A01BC: variable 'v100' is possibly undefined
// 6A01C0: variable 'v102' is possibly undefined
// 6A01C4: variable 'v104' is possibly undefined
// 6A01F0: variable 'v109' is possibly undefined
// 6A01F0: variable 'v108' is possibly undefined
// 6A0220: variable 'v112' is possibly undefined
// 6A0224: variable 'v113' is possibly undefined
// 6A0228: variable 'v114' is possibly undefined
// 6A023C: variable 'v118' is possibly undefined
// 6A023C: variable 'v117' is possibly undefined
// 6A0274: variable 'v122' is possibly undefined
// 6A0278: variable 'v123' is possibly undefined
// 6A027C: variable 'v124' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006A9700) ----------------------------------------------------
__int64 __fastcall EntryInfo::getSkinAt(__int64 a1, __int64 a2, int a3)
{
  __int64 Table; // x21
  int v6; // w22
  int v7; // w24
  __int64 v8; // x0
  __int64 v9; // x23
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Table = LogicDataTables::getTable(29);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v8 = (*(*Table + 40LL))(Table, v6);
      if ( *(*(v8 + 168) + 88LL) == a2 )
      {
        v9 = v8;
        Instance = HomeMode::getInstance();
        Home = LogicHomeMode::getHome(*(Instance + 48));
        PlayerData = LogicClientHome::getPlayerData(Home);
        if ( (LogicDailyData::hasUnlockedSkin(PlayerData, v9) & 1) != 0 || LogicSkinData::getObtainType(v9) == 2 )
        {
          if ( v7 == a3 )
            return v9;
          ++v7;
        }
      }
      ++v6;
    }
    while ( v6 < (*(*Table + 32LL))(Table) );
  }
  return 0;
}

//----- (00000000006AD504) ----------------------------------------------------
// Alternative name is '_ZN9EntryInfoC1EPK18LogicCharacterDataPK13LogicSkinData'
_QWORD *__fastcall EntryInfo::EntryInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 **v5; // x21
  __int64 v6; // x8
  __int64 MovieClip; // x23
  __int64 *Instance; // x23
  float v9; // s1
  __int64 v10; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *ReleaseEntry; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  _DWORD *CustomEvent; // x0
  _DWORD *v18; // x27
  void *Name; // x0
  int *v20; // x1
  void *String; // x1
  int v22; // t1
  int v23; // w9
  _QWORD *v24; // x24
  __int64 PlayerAvatar; // x23
  __int64 UnlockCardFor; // x0
  char v27; // w2
  __int64 v28; // x1
  __int64 v29; // x2
  __int64 v30; // x3
  __int64 v31; // x4
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  __int64 v35; // x0
  __int64 v36; // x25
  int v37; // w24
  __int64 *v38; // x8
  __int64 *v39; // x9
  __int64 **v40; // x20
  __int64 v41; // x26
  __int64 v42; // x0
  __int64 MovieClipByName; // x0
  __int64 v44; // x0
  __int64 v45; // x23
  __int64 v46; // x23
  __int64 v47; // x23
  void *v48; // x0
  __int64 v49; // x23
  __int64 v50; // x27
  __int64 v51; // x28
  float v52; // s0
  __int64 v53; // x0
  __int64 v54; // x23
  void *v55; // x0
  __int64 v56; // x23
  __int64 *v57; // x8
  __int64 *v58; // x9
  __int64 v59; // x23
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x26
  __int64 *v64; // x8
  __int64 *v65; // x9
  __int64 v66; // x23
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x28
  float v71; // s0
  _BYTE *v72; // x27
  _BYTE *v73; // x23
  __int64 *v74; // x0
  __int64 v75; // x23
  float v76; // s0
  float v77; // s8
  float v78; // s9
  float HeroScreenEmoteY; // s0
  __int64 v80; // x0
  __int64 v81; // x0
  int v82; // w8
  bool v83; // zf
  __int64 v84; // x26
  bool v85; // w8
  char *v86; // x1
  __int64 *v87; // x8
  __int64 *v88; // x9
  __int64 v89; // x23
  __int64 v90; // x0
  __int64 TextFieldByName; // x0
  __int64 v92; // x0
  __int64 v93; // x25
  void *ItemName; // x0
  void *v95; // x0
  void *v96; // x23
  void *v97; // x0
  void *v98; // x0
  __int64 *v99; // x8
  __int64 *v100; // x9
  __int64 v101; // x24
  __int64 v102; // x0
  __int64 v103; // x0
  __int64 v104; // x0
  __int64 v105; // x23
  __int64 *v106; // x8
  __int64 *v107; // x9
  __int64 v108; // x24
  __int64 v109; // x0
  __int64 v110; // x0
  __int64 v111; // x0
  __int64 v112; // x23
  void *TID; // x0
  void *v114; // x0
  __int64 *v115; // x8
  __int64 *v116; // x9
  __int64 v117; // x24
  __int64 v118; // x0
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x23
  __int64 *v122; // x24
  void *v123; // x0
  void *v124; // x0
  __int64 v125; // x8
  __int64 v126; // x0
  __int64 v127; // x23
  void *v128; // x0
  __int64 v129; // x23
  void *v130; // x0
  __int64 SkinAt; // x0
  __int64 PlayerData; // x0
  __int64 Skin; // x0
  __int64 *v134; // x8
  __int64 *v135; // x9
  __int64 v136; // x23
  __int64 v137; // x0
  __int64 v138; // x0
  __int64 v139; // x0
  __int64 v140; // x23
  __int64 *v141; // x8
  __int64 *v142; // x9
  __int64 v143; // x24
  __int64 v144; // x0
  __int64 v145; // x0
  __int64 v146; // x0
  __int64 v147; // x23
  __int64 *v148; // x8
  __int64 *v149; // x9
  __int64 v150; // x24
  __int64 v151; // x0
  __int64 v152; // x0
  __int64 v153; // x0
  __int64 v154; // x23
  __int64 v155; // x0
  __int64 *v156; // x8
  __int64 *v157; // x9
  __int64 v158; // x24
  __int64 v159; // x0
  __int64 v160; // x0
  __int64 v161; // x0
  __int64 v162; // x23
  int v163; // w1
  float v164; // s0
  __int64 v165; // x0
  __int64 v166; // x23
  __int64 v167; // x24
  __int64 *v168; // x8
  __int64 *v169; // x9
  __int64 v170; // x23
  __int64 v171; // x0
  __int64 v172; // x0
  __int64 v173; // x0
  __int64 v174; // x22
  __int64 v175; // x23
  __int64 *v176; // x8
  __int64 *v177; // x9
  __int64 v178; // x24
  __int64 v179; // x0
  __int64 v180; // x0
  __int64 v181; // x0
  __int64 v182; // x21
  __int64 v183; // x23
  int ChildIndex; // w0
  bool v185; // w8
  __int64 v187; // x0
  __int64 v188; // [xsp+0h] [xbp-470h]
  int v189; // [xsp+0h] [xbp-470h]
  int v190; // [xsp+0h] [xbp-470h]
  __int64 *v191; // [xsp+8h] [xbp-468h]
  int v192; // [xsp+8h] [xbp-468h]
  __int64 v193; // [xsp+10h] [xbp-460h]
  const char *v194; // [xsp+10h] [xbp-460h]
  unsigned __int64 StatusReg; // [xsp+18h] [xbp-458h]
  const char *v196; // [xsp+18h] [xbp-458h]
  const char *v197[2]; // [xsp+20h] [xbp-450h] BYREF
  __int16 v198; // [xsp+30h] [xbp-440h] BYREF
  __int64 v199; // [xsp+38h] [xbp-438h]
  __int64 v200[2]; // [xsp+40h] [xbp-430h] BYREF
  int v201[4]; // [xsp+50h] [xbp-420h] BYREF
  int v202[4]; // [xsp+60h] [xbp-410h] BYREF
  __int64 v203; // [xsp+70h] [xbp-400h] BYREF
  int v204; // [xsp+78h] [xbp-3F8h]
  __int64 v205; // [xsp+80h] [xbp-3F0h] BYREF
  int v206; // [xsp+88h] [xbp-3E8h]
  __int64 v207; // [xsp+90h] [xbp-3E0h] BYREF
  int v208; // [xsp+98h] [xbp-3D8h]
  __int64 v209; // [xsp+A0h] [xbp-3D0h] BYREF
  int v210; // [xsp+A8h] [xbp-3C8h]
  int v211[4]; // [xsp+B0h] [xbp-3C0h] BYREF
  __int64 v212; // [xsp+C0h] [xbp-3B0h] BYREF
  int v213; // [xsp+C8h] [xbp-3A8h]
  int v214[4]; // [xsp+D0h] [xbp-3A0h] BYREF
  __int64 v215; // [xsp+E0h] [xbp-390h] BYREF
  int v216; // [xsp+E8h] [xbp-388h]
  int v217[4]; // [xsp+F0h] [xbp-380h] BYREF
  _BYTE v218[16]; // [xsp+100h] [xbp-370h] BYREF
  _BYTE v219[16]; // [xsp+110h] [xbp-360h] BYREF
  _BYTE v220[16]; // [xsp+120h] [xbp-350h] BYREF
  _BYTE v221[16]; // [xsp+130h] [xbp-340h] BYREF
  _BYTE v222[16]; // [xsp+140h] [xbp-330h] BYREF
  _BYTE v223[16]; // [xsp+150h] [xbp-320h] BYREF
  _BYTE v224[16]; // [xsp+160h] [xbp-310h] BYREF
  _BYTE v225[16]; // [xsp+170h] [xbp-300h] BYREF
  _BYTE v226[16]; // [xsp+180h] [xbp-2F0h] BYREF
  _BYTE v227[16]; // [xsp+190h] [xbp-2E0h] BYREF
  _BYTE v228[16]; // [xsp+1A0h] [xbp-2D0h] BYREF
  _BYTE v229[16]; // [xsp+1B0h] [xbp-2C0h] BYREF
  _BYTE v230[16]; // [xsp+1C0h] [xbp-2B0h] BYREF
  _BYTE v231[16]; // [xsp+1D0h] [xbp-2A0h] BYREF
  _BYTE v232[16]; // [xsp+1E0h] [xbp-290h] BYREF
  _BYTE v233[16]; // [xsp+1F0h] [xbp-280h] BYREF
  _BYTE v234[16]; // [xsp+200h] [xbp-270h] BYREF
  _BYTE v235[16]; // [xsp+210h] [xbp-260h] BYREF
  _BYTE v236[16]; // [xsp+220h] [xbp-250h] BYREF
  _BYTE v237[16]; // [xsp+230h] [xbp-240h] BYREF
  _BYTE v238[16]; // [xsp+240h] [xbp-230h] BYREF
  _BYTE v239[16]; // [xsp+250h] [xbp-220h] BYREF
  _BYTE v240[16]; // [xsp+260h] [xbp-210h] BYREF
  _BYTE v241[16]; // [xsp+270h] [xbp-200h] BYREF
  _BYTE v242[16]; // [xsp+280h] [xbp-1F0h] BYREF
  _BYTE v243[16]; // [xsp+290h] [xbp-1E0h] BYREF
  _BYTE v244[16]; // [xsp+2A0h] [xbp-1D0h] BYREF
  _BYTE v245[16]; // [xsp+2B0h] [xbp-1C0h] BYREF
  _BYTE v246[16]; // [xsp+2C0h] [xbp-1B0h] BYREF
  _BYTE v247[16]; // [xsp+2D0h] [xbp-1A0h] BYREF
  _BYTE v248[16]; // [xsp+2E0h] [xbp-190h] BYREF
  _BYTE v249[16]; // [xsp+2F0h] [xbp-180h] BYREF
  _BYTE v250[16]; // [xsp+300h] [xbp-170h] BYREF
  _BYTE v251[16]; // [xsp+310h] [xbp-160h] BYREF
  _QWORD v252[2]; // [xsp+320h] [xbp-150h] BYREF
  _BYTE v253[16]; // [xsp+330h] [xbp-140h] BYREF
  _BYTE v254[16]; // [xsp+340h] [xbp-130h] BYREF
  _BYTE v255[16]; // [xsp+350h] [xbp-120h] BYREF
  _BYTE v256[16]; // [xsp+360h] [xbp-110h] BYREF
  _BYTE v257[16]; // [xsp+370h] [xbp-100h] BYREF
  int v258[4]; // [xsp+380h] [xbp-F0h] BYREF
  _BYTE v259[16]; // [xsp+390h] [xbp-E0h] BYREF
  _BYTE v260[16]; // [xsp+3A0h] [xbp-D0h] BYREF
  _BYTE v261[16]; // [xsp+3B0h] [xbp-C0h] BYREF
  _BYTE v262[16]; // [xsp+3C0h] [xbp-B0h] BYREF
  _BYTE v263[16]; // [xsp+3D0h] [xbp-A0h] BYREF
  _BYTE v264[16]; // [xsp+3E0h] [xbp-90h] BYREF
  _BYTE v265[16]; // [xsp+3F0h] [xbp-80h] BYREF
  __int64 v266; // [xsp+400h] [xbp-70h]

  v188 = a3;
  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v266 = *(StatusReg + 40);
  String::String(v263, "screen_area");
  String::String(v262, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  String::String(v261, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  String::String(v260, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  GenericPopup::GenericPopup(a1, v263, 1, 0, v262, v261, v260);
  String::~String(v260);
  String::~String(v261);
  String::~String(v262);
  String::~String(v263);
  *a1 = off_D52BF0;
  *(a1 + 96) = &off_D52E68;
  v193 = a1 + 96;
  *(a1 + 368) = off_D52E88;
  String::String((a1 + 640));
  String::String((a1 + 656));
  String::String((a1 + 672));
  *(a1 + 616) = 0;
  *(a1 + 776) = 0;
  *(a1 + 584) = 0;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 440) = 0u;
  v191 = (a1 + 376);
  *(a1 + 456) = 0;
  *(a1 + 472) = 0u;
  *(a1 + 488) = 0u;
  *(a1 + 504) = 0u;
  *(a1 + 520) = 0u;
  *(a1 + 536) = 0u;
  *(a1 + 552) = 0;
  v5 = (a1 + 696);
  *(a1 + 600) = 0;
  *(a1 + 605) = 0;
  *(a1 + 760) = 0;
  *(a1 + 728) = 0u;
  *(a1 + 744) = 0u;
  *(a1 + 696) = 0u;
  *(a1 + 712) = 0u;
  *(a1 + 624) = 0xBF800000FFFFFFFFLL;
  *(a1 + 840) = 1;
  *(a1 + 816) = 0;
  *(a1 + 784) = 0u;
  *(a1 + 800) = 0u;
  *(a1 + 820) = -1;
  *(a1 + 828) = -1;
  *(a1 + 744) = 0;
  *(a1 + 836) = 0;
  *(a1 + 768) = 0;
  *(a1 + 818) = 0;
  *(a1 + 848) = 0;
  *(a1 + 856) = 0;
  *(a1 + 576) = 0;
  *(a1 + 560) = 0u;
  *(a1 + 632) = -1;
  *(a1 + 636) = 0;
  String::operator=(a1 + 640, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  String::operator=(a1 + 656, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  String::operator=(a1 + 672, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  v6 = *a1;
  *(a1 + 688) = 0xFFFFFFFF00000000LL;
  *(a1 + 592) = 0;
  (*(v6 + 584))(a1);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v259, "hero_screen_");
  MovieClipHelper::initScreenContainers(MovieClip, v259, (a1 + 696));
  String::~String(v259);
  Instance = GUI::getInstance();
  String::String(v258, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  GUI::showHint(Instance, 0, 0, v258, 0);
  String::~String(v258);
  *(a1 + 376) = a2;
  *(a1 + 384) = LogicSkillData::getSummonedCharacter(*(a2 + 440));
  v9 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v9 = *(Stage::sm_pInstance + 324);
  PopupBase::setBackgroundX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v9)) * 0.5);
  v10 = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(v10 + 48));
  ConfData = LogicClientHome::getConfData(Home);
  ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, a2);
  if ( ReleaseEntry )
    *(a1 + 836) = *(ReleaseEntry + 2);
  v14 = HomeMode::getInstance();
  v15 = LogicHomeMode::getHome(*(v14 + 48));
  v16 = LogicClientHome::getConfData(v15);
  CustomEvent = LogicConfData::getCustomEvent(v16, 1);
  if ( CustomEvent )
  {
    v18 = CustomEvent;
    Name = LogicData::getName(a2);
    *(a1 + 636) = String::equals(Name, "Arcade");
    String::operator=(a1 + 672, "arcade_def_test");
    String::operator=(a1 + 656, *(v18 + 2) + 8LL);
    v20 = *(v18 + 1);
    v22 = *v20;
    String = v20 + 2;
    if ( v22 == 1 )
      String = StringTable::getString(String);
    String::operator=(a1 + 640, String);
    v23 = *(a1 + 636);
    *(a1 + 692) = *v18;
    if ( v23 )
    {
      v24 = ___Znwm(0x20u);
      AnalyticEvent::AnalyticEvent(v24);
      String::String(v257, "custom_event");
      String::operator=((v24 + 1), v257);
      String::~String(v257);
      String::String(v256, "state");
      String::String(v255, "show");
      AnalyticEvent::setString(v24, v256, v255);
      String::~String(v255);
      String::~String(v256);
      String::String(v254, "unlocked");
      HomeMode::getInstance();
      PlayerAvatar = HomeMode::getPlayerAvatar();
      UnlockCardFor = LogicDataTables::getUnlockCardFor(*(a1 + 376));
      v27 = LogicClientAvatar::getCardCount(PlayerAvatar, UnlockCardFor) > 0;
      AnalyticEvent::setBoolean(v24, v254, v27);
      String::~String(v254);
      String::String(v253, "event_type");
      AnalyticEvent::setNumber(v24, v253, *(a1 + 692));
      String::~String(v253);
      AnalyticEventManager::sendEvent(
        v24,
        v28,
        v29,
        v30,
        v31,
        v32,
        v33,
        v34,
        v188,
        v191,
        v193,
        StatusReg,
        v197[0],
        v197[1],
        v198,
        v199,
        v200[0],
        v200[1],
        v201[0],
        v201[2],
        v202[0],
        v202[2],
        v203,
        v204,
        v205,
        v206,
        v207,
        v208,
        v209,
        v210,
        v211[0],
        v211[2],
        v212,
        v213,
        v214[0],
        v214[2],
        v215,
        v216,
        v217[0]);
      String::format(v252, "xxx: %i, %i, %s, %s, %s", v189, v192, v194, v196, v197[0]);
      String::~String(v252);
    }
  }
  v35 = LogicDataTables::getUnlockCardFor(a2);
  v36 = v35;
  if ( *(v35 + 132) )
    v37 = 6;
  else
    v37 = *(v35 + 128);
  String::String(v251, "rarity_bg");
  v38 = *(a1 + 704);
  v39 = *(a1 + 696);
  v40 = (a1 + 704);
  if ( v38 != v39 )
  {
    v41 = 0;
    v42 = *v39;
    if ( *v39 )
      goto LABEL_17;
    while ( ++v41 < (v38 - v39) )
    {
      v42 = v39[v41];
      if ( v42 )
      {
LABEL_17:
        MovieClipByName = MovieClip::getMovieClipByName(v42, v251);
        if ( MovieClipByName )
          goto LABEL_20;
        v38 = *v40;
        v39 = *v5;
      }
    }
  }
  v44 = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(v44, v251);
LABEL_20:
  v45 = MovieClipByName;
  String::~String(v251);
  MovieClip::setInteractiveRecursive(v45, 0);
  MovieClip::gotoAndStopFrameIndex(v45, v37);
  String::String(v250, "activate_skin_container");
  String::String(v249, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  *(a1 + 448) = EntryInfo::addBtn(a1, a1, v250, v249);
  String::~String(v249);
  String::~String(v250);
  String::String(v248, "arrow_right");
  String::String(v247, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  *(a1 + 472) = EntryInfo::addBtn(a1, a1, v248, v247);
  String::~String(v247);
  String::~String(v248);
  String::String(v246, "arrow_left");
  String::String(v245, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  *(a1 + 480) = EntryInfo::addBtn(a1, a1, v246, v245);
  String::~String(v245);
  String::~String(v246);
  String::String(v244, "level_up_button");
  String::String(v243, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  *(a1 + 456) = EntryInfo::addBtn(a1, a1, v244, v243);
  String::~String(v243);
  String::~String(v244);
  v46 = *(a1 + 456);
  String::String(v242, "HERO_POPUP_level_up_button");
  String::operator=(v46 + 304, v242);
  String::~String(v242);
  String::String(v241, "btn_test");
  String::String(v240, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  *(a1 + 464) = EntryInfo::addBtn(a1, a1, v241, v240);
  String::~String(v240);
  String::~String(v241);
  v47 = *(*(a1 + 464) + 96LL);
  v48 = StringTable::getString("TID_BUTTON_TEST_HERO");
  MovieClip::setText(v47, "txt", v48);
  String::String(v239, "rank_container");
  String::String(v238, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  *(a1 + 408) = EntryInfo::addBtn(a1, a1, v239, v238);
  String::~String(v238);
  String::~String(v239);
  String::String(v237, "power_bar");
  String::String(v236, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  *(a1 + 416) = EntryInfo::addBtn(a1, a1, v237, v236);
  String::~String(v236);
  String::~String(v237);
  v49 = *(*(a1 + 696) + 48LL);
  String::String(v235, "stats_box");
  v50 = MovieClip::getMovieClipByName(v49, v235);
  Sprite::getChildIndex(v49, v50);
  v51 = ___Znwm(0xB8u);
  DropGUIContainer::DropGUIContainer(v51);
  MovieClip::changeTimelineChild(v49, v50, v51);
  v52 = DisplayObject::setPixelSnappedXY(v50, 0.0, 0.0);
  (*(*v51 + 288LL))(v51, v50, v52);
  *(a1 + 400) = v51;
  String::~String(v235);
  v53 = GUIContainer::getMovieClip(*(a1 + 400));
  *(a1 + 584) = v53;
  MovieClip::gotoAndStop(v53, "default");
  v54 = *(a1 + 584);
  v55 = StringTable::getString("TID_HERO_STATS_TITLE");
  MovieClip::setText(v54, "title_txt", v55);
  v56 = *(a1 + 400);
  String::String(v234, "button_info");
  String::String(v233, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  *(a1 + 528) = EntryInfo::addBtn(a1, v56, v234, v233);
  String::~String(v233);
  String::~String(v234);
  String::String(v232, "skin_info_small");
  String::String(v231, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  *(a1 + 520) = EntryInfo::addBtn(a1, a1, v232, v231);
  String::~String(v231);
  String::~String(v232);
  String::String(v230, "button_brawler_quest");
  String::String(v229, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  *(a1 + 536) = EntryInfo::addBtn(a1, a1, v230, v229);
  String::~String(v229);
  String::~String(v230);
  String::String(v228, "button_info_rarity");
  String::String(v227, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  *(a1 + 544) = EntryInfo::addBtn(a1, a1, v228, v227);
  String::~String(v227);
  String::~String(v228);
  String::String(v226, "button_emote_config");
  v57 = *(a1 + 704);
  v58 = *(a1 + 696);
  if ( v57 != v58 )
  {
    v59 = 0;
    v60 = *v58;
    if ( *v58 )
      goto LABEL_24;
    while ( ++v59 < (v57 - v58) )
    {
      v60 = v58[v59];
      if ( v60 )
      {
LABEL_24:
        v61 = MovieClip::getMovieClipByName(v60, v226);
        if ( v61 )
          goto LABEL_27;
        v57 = *v40;
        v58 = *v5;
      }
    }
  }
  v62 = GUIContainer::getMovieClip(a1);
  v61 = MovieClip::getMovieClipByName(v62, v226);
LABEL_27:
  v63 = v61;
  String::~String(v226);
  String::String(v225, "button_emote_config_alt");
  v64 = *v40;
  v65 = *v5;
  if ( *v40 != *v5 )
  {
    v66 = 0;
    v67 = *v65;
    if ( *v65 )
      goto LABEL_31;
    while ( ++v66 < (v64 - v65) )
    {
      v67 = v65[v66];
      if ( v67 )
      {
LABEL_31:
        v68 = MovieClip::getMovieClipByName(v67, v225);
        if ( v68 )
          goto LABEL_34;
        v64 = *v40;
        v65 = *v5;
      }
    }
  }
  v69 = GUIContainer::getMovieClip(a1);
  v68 = MovieClip::getMovieClipByName(v69, v225);
LABEL_34:
  v70 = v68;
  String::~String(v225);
  if ( LogicCharacterData::getHeroScreenEmoteX(a2) >= -150.0 )
  {
    v72 = v222;
    String::String(v222, "button_emote_config");
    v73 = v221;
    String::String(v221, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
    v74 = EntryInfo::addBtn(a1, a1, v222, v221);
    v63 = v70;
  }
  else
  {
    v71 = DisplayObject::getX(v63);
    DisplayObject::setX(v70, v71);
    v72 = v224;
    String::String(v224, "button_emote_config_alt");
    v73 = v223;
    String::String(v223, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
    v74 = EntryInfo::addBtn(a1, a1, v224, v223);
  }
  *(a1 + 552) = v74;
  String::~String(v73);
  String::~String(v72);
  *(v63 + 8) = 0;
  v75 = *(a1 + 552);
  v76 = DisplayObject::getX(v75);
  v77 = LogicCharacterData::getHeroScreenEmoteX(a2) + v76;
  v78 = DisplayObject::getY(*(a1 + 552));
  HeroScreenEmoteY = LogicCharacterData::getHeroScreenEmoteY(a2);
  DisplayObject::setPixelSnappedXY(v75, v77, HeroScreenEmoteY + v78);
  EntryInfo::refreshEmotes(a1);
  v80 = HomeMode::getInstance();
  v81 = LogicHomeMode::getHome(*(v80 + 48));
  v82 = *(v36 + 132);
  v83 = v82 == 0;
  v84 = v81;
  v85 = v82 != 0;
  if ( v83 )
    v86 = "rarity_txt";
  else
    v86 = "rarity_chromatic_txt";
  *(*(a1 + 544) + 8LL) = v85;
  String::String(v220, v86);
  v87 = *(a1 + 704);
  v88 = *(a1 + 696);
  if ( v87 != v88 )
  {
    v89 = 0;
    v90 = *v88;
    if ( *v88 )
      goto LABEL_44;
    while ( ++v89 < (v87 - v88) )
    {
      v90 = v88[v89];
      if ( v90 )
      {
LABEL_44:
        TextFieldByName = MovieClip::getTextFieldByName(v90, v220);
        if ( TextFieldByName )
          goto LABEL_47;
        v87 = *v40;
        v88 = *v5;
      }
    }
  }
  v92 = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(v92, v220);
LABEL_47:
  v93 = TextFieldByName;
  String::~String(v220);
  *(v93 + 78) = 1;
  ItemName = LogicCharacterData::getItemName(*v191);
  if ( String::equals(ItemName, "shelly") )
  {
    v95 = StringTable::getString("TID_HERO_INFO_STARTING_HERO");
    TextField::setText(v93, v95);
  }
  else
  {
    v96 = StringTable::getString("TID_HERO_INFO_RARITY");
    String::String(v217, "<COLOR>");
    String::format(&v215, "TID_RARITY_COLOR_%i", v188);
    v97 = StringTable::getString(&v215);
    String::replace(v96, v217, v97, v218);
    String::String(v214, "<NAME>");
    String::format(&v212, "TID_RARITY_NAME_%i_UPPER", v190);
    v98 = StringTable::getString(&v212);
    String::replace(v218, v214, v98, v219);
    String::~String(&v212);
    String::~String(v214);
    String::~String(v218);
    String::~String(&v215);
    String::~String(v217);
    TextField::setText(v93, v219);
    String::~String(v219);
  }
  String::String(v211, "description_txt");
  v99 = *v40;
  v100 = *v5;
  if ( *v40 != *v5 )
  {
    v101 = 0;
    v102 = *v100;
    if ( *v100 )
      goto LABEL_54;
    while ( ++v101 < (v99 - v100) )
    {
      v102 = v100[v101];
      if ( v102 )
      {
LABEL_54:
        v103 = MovieClip::getTextFieldByName(v102, v211);
        if ( v103 )
          goto LABEL_57;
        v99 = *v40;
        v100 = *v5;
      }
    }
  }
  v104 = GUIContainer::getMovieClip(a1);
  v103 = MovieClip::getTextFieldByName(v104, v211);
LABEL_57:
  v105 = v103;
  String::~String(v211);
  MovieClipHelper::handleRTL(v105);
  String::String(&v209, "description_txt");
  v106 = *v40;
  v107 = *v5;
  if ( *v40 != *v5 )
  {
    v108 = 0;
    v109 = *v107;
    if ( *v107 )
      goto LABEL_61;
    while ( ++v108 < (v106 - v107) )
    {
      v109 = v107[v108];
      if ( v109 )
      {
LABEL_61:
        v110 = MovieClip::getTextFieldByName(v109, &v209);
        if ( v110 )
          goto LABEL_64;
        v106 = *v40;
        v107 = *v5;
      }
    }
  }
  v111 = GUIContainer::getMovieClip(a1);
  v110 = MovieClip::getTextFieldByName(v111, &v209);
LABEL_64:
  v112 = v110;
  TID = LogicData::getTID(*v191);
  operator+(TID, "_DESC", &v207);
  v114 = StringTable::getString(&v207);
  TextField::setText(v112, v114);
  String::~String(&v207);
  String::~String(&v209);
  String::String(&v205, "type_txt");
  v115 = *v40;
  v116 = *v5;
  if ( *v40 != *v5 )
  {
    v117 = 0;
    v118 = *v116;
    if ( *v116 )
      goto LABEL_68;
    while ( ++v117 < (v115 - v116) )
    {
      v118 = v116[v117];
      if ( v118 )
      {
LABEL_68:
        v119 = MovieClip::getTextFieldByName(v118, &v205);
        if ( v119 )
          goto LABEL_71;
        v115 = *v40;
        v116 = *v5;
      }
    }
  }
  v120 = GUIContainer::getMovieClip(a1);
  v119 = MovieClip::getTextFieldByName(v120, &v205);
LABEL_71:
  v121 = v119;
  v122 = (a1 + 784);
  v123 = LogicData::getTID(*(a1 + 376));
  operator+(v123, "_SHORT_DESC", &v203);
  v124 = StringTable::getString(&v203);
  TextField::setText(v121, v124);
  String::~String(&v203);
  String::~String(&v205);
  v125 = *(a1 + 448);
  v126 = *(v125 + 96);
  *(v125 + 8) = 0;
  MovieClip::gotoAndStopFrameIndex(v126, 0);
  v127 = MovieClip::getTextFieldByName(*(*(a1 + 448) + 96LL), "txt");
  v128 = StringTable::getString("TID_HERO_INFO_SKIN_ACTIVATE");
  TextField::setText(v127, v128);
  v129 = MovieClip::getTextFieldByName(*(*(a1 + 448) + 96LL), "scid_txt");
  v130 = StringTable::getString("TID_SHOP_SCID_SKIN_OFFER_CLAIM");
  TextField::setText(v129, v130);
  SkinAt = v188;
  if ( v188 )
    goto LABEL_72;
  PlayerData = LogicClientHome::getPlayerData(v84);
  Skin = LogicDailyData::getSkin(PlayerData, *v191);
  *v122 = Skin;
  if ( !Skin )
  {
    v187 = HomeMode::getInstance();
    SkinAt = EntryInfo::getSkinAt(v187, *v191, 0);
LABEL_72:
    *v122 = SkinAt;
  }
  String::String(v202, "skin_subcategory_selector_container");
  v134 = *v40;
  v135 = *v5;
  if ( *v40 != *v5 )
  {
    v136 = 0;
    v137 = *v135;
    if ( *v135 )
      goto LABEL_78;
    while ( ++v136 < (v134 - v135) )
    {
      v137 = v135[v136];
      if ( v137 )
      {
LABEL_78:
        v138 = MovieClip::getMovieClipByName(v137, v202);
        if ( v138 )
          goto LABEL_81;
        v134 = *v40;
        v135 = *v5;
      }
    }
  }
  v139 = GUIContainer::getMovieClip(a1);
  v138 = MovieClip::getMovieClipByName(v139, v202);
LABEL_81:
  *(a1 + 592) = v138;
  String::~String(v202);
  v140 = MovieClip::getMovieClipByName(*(a1 + 592), "skin_subcategory_selector");
  *(MovieClip::getMovieClipByName(v140, "skin_sub_item_01") + 8) = 0;
  *(MovieClip::getMovieClipByName(v140, "skin_sub_item_02") + 8) = 0;
  String::String(v265, "hero_upgrade");
  v141 = *(a1 + 704);
  v142 = *(a1 + 696);
  if ( v141 != v142 )
  {
    v143 = 0;
    v144 = *v142;
    if ( *v142 )
      goto LABEL_85;
    while ( ++v143 < (v141 - v142) )
    {
      v144 = v142[v143];
      if ( v144 )
      {
LABEL_85:
        v145 = MovieClip::getMovieClipByName(v144, v265);
        if ( v145 )
          goto LABEL_88;
        v141 = *v40;
        v142 = *v5;
      }
    }
  }
  v146 = GUIContainer::getMovieClip(a1);
  v145 = MovieClip::getMovieClipByName(v146, v265);
LABEL_88:
  v147 = v145;
  String::~String(v265);
  *(v147 + 8) = 0;
  String::String(v264, "hero_upgrade");
  v148 = *v40;
  v149 = *v5;
  if ( *v40 != *v5 )
  {
    v150 = 0;
    v151 = *v149;
    if ( *v149 )
      goto LABEL_92;
    while ( ++v150 < (v148 - v149) )
    {
      v151 = v149[v150];
      if ( v151 )
      {
LABEL_92:
        v152 = MovieClip::getMovieClipByName(v151, v264);
        if ( v152 )
          goto LABEL_95;
        v148 = *v40;
        v149 = *v5;
      }
    }
  }
  v153 = GUIContainer::getMovieClip(a1);
  v152 = MovieClip::getMovieClipByName(v153, v264);
LABEL_95:
  v154 = v152;
  String::~String(v264);
  MovieClip::setInteractiveRecursive(v154, 0);
  EntryInfo::refresh(a1);
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
  LODWORD(v154) = EntryInfo::getSkinIndex(a1, *(a1 + 784));
  v155 = *(a1 + 592);
  *(a1 + 760) = v154;
  *(a1 + 764) = v154;
  MovieClip::gotoAndStop(v155, "show_ends");
  *(*(a1 + 592) + 8LL) = *(*(a1 + 720) + 48LL * v154 + 12) > 1;
  String::String(v201, "name_txt");
  v156 = *(a1 + 704);
  v157 = *(a1 + 696);
  if ( v156 != v157 )
  {
    v158 = 0;
    v159 = *v157;
    if ( *v157 )
      goto LABEL_99;
    while ( ++v158 < (v156 - v157) )
    {
      v159 = v157[v158];
      if ( v159 )
      {
LABEL_99:
        v160 = MovieClip::getTextFieldByName(v159, v201);
        if ( v160 )
          goto LABEL_102;
        v156 = *v40;
        v157 = *v5;
      }
    }
  }
  v161 = GUIContainer::getMovieClip(a1);
  v160 = MovieClip::getTextFieldByName(v161, v201);
LABEL_102:
  v162 = v160;
  String::~String(v201);
  v163 = *(a1 + 624);
  if ( v163 == -1 )
  {
    *(a1 + 624) = TextField::getFontSize(v162);
    v164 = DisplayObject::getY(v162);
    v163 = *(a1 + 624);
    *(a1 + 628) = v164;
  }
  TextField::setFontSize(v162, v163);
  DisplayObject::setY(v162, *(a1 + 628));
  *(v162 + 72) = 0;
  MovieClipHelper::autoAdjustText(v162, 0, 1, 1);
  HomeMode::getInstance();
  v165 = HomeMode::getPlayerAvatar();
  if ( LogicClientAvatar::isHeroOrItemUnlocked(v165, *(a1 + 376)) )
  {
    v166 = HomeMode::getInstance();
    v167 = ___Znwm(0x30u);
    LogicHeroSeenCommand::LogicHeroSeenCommand(v167, a2, 2);
    HomeMode::addCommand(v166, v167);
  }
  Rect::Rect(v200);
  String::String(&v198, "image_ph");
  v168 = *v40;
  v169 = *v5;
  if ( *v40 != *v5 )
  {
    v170 = 0;
    v171 = *v169;
    if ( *v169 )
      goto LABEL_110;
    while ( ++v170 < (v168 - v169) )
    {
      v171 = v169[v170];
      if ( v171 )
      {
LABEL_110:
        v172 = MovieClip::getMovieClipByName(v171, &v198);
        if ( v172 )
          goto LABEL_113;
        v168 = *v40;
        v169 = *v5;
      }
    }
  }
  v173 = GUIContainer::getMovieClip(a1);
  v172 = MovieClip::getMovieClipByName(v173, &v198);
LABEL_113:
  v174 = v172;
  String::~String(&v198);
  *(v174 + 8) = 0;
  v175 = ___Znwm(0x188u);
  String::String(v197, "rotate_area");
  v176 = *v40;
  v177 = *v5;
  if ( *v40 != *v5 )
  {
    v178 = 0;
    v179 = *v177;
    if ( *v177 )
      goto LABEL_117;
    while ( ++v178 < (v176 - v177) )
    {
      v179 = v177[v178];
      if ( v179 )
      {
LABEL_117:
        v180 = MovieClip::getMovieClipByName(v179, v197);
        if ( v180 )
          goto LABEL_120;
        v176 = *v40;
        v177 = *v5;
      }
    }
  }
  v181 = GUIContainer::getMovieClip(a1);
  v180 = MovieClip::getMovieClipByName(v181, v197);
LABEL_120:
  RotateHeroButton::RotateHeroButton(v175, v180);
  *(a1 + 768) = v175;
  String::~String(v197);
  v182 = *(v174 + 48);
  v183 = *(a1 + 768);
  ChildIndex = Sprite::getChildIndex(v182, v174);
  Sprite::addChildAt(v182, v183, ChildIndex + 1);
  CustomButton::setButtonListener(*(a1 + 768), v193);
  v185 = HomePageGuide::getState() == 4 && HomePageGuide::getTargetHero() == *v191;
  *(a1 + 856) = v185;
  return Rect::~Rect(v200);
}
// 6AD960: variable 'v28' is possibly undefined
// 6AD960: variable 'v29' is possibly undefined
// 6AD960: variable 'v30' is possibly undefined
// 6AD960: variable 'v31' is possibly undefined
// 6AD960: variable 'v32' is possibly undefined
// 6AD960: variable 'v33' is possibly undefined
// 6AD960: variable 'v34' is possibly undefined
// 6AD9BC: variable 'v189' is possibly undefined
// 6AD9BC: variable 'v192' is possibly undefined
// 6AD9BC: variable 'v194' is possibly undefined
// 6AD9BC: variable 'v196' is possibly undefined
// 6AE130: variable 'v191' is possibly undefined
// 6AE194: variable 'v188' is possibly undefined
// 6AE1D4: variable 'v190' is possibly undefined
// 6AE910: variable 'v193' is possibly undefined
// D52BF0: using guessed type void (__fastcall *off_D52BF0[2])(EntryInfo *__hidden this);
// D52E68: using guessed type __int64 (__fastcall *off_D52E68)(GUIContainer *__hidden this);
// D52E88: using guessed type __int64 (__fastcall *off_D52E88[2])(ItemsListener *__hidden this, const LogicCardData *);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006BA6E4) ----------------------------------------------------
void __fastcall EntryInfo::~EntryInfo(void *a1)
{
  EntryInfo::~EntryInfo(a1);
  ___ZdlPv(a1);
}

//----- (00000000006D0F1C) ----------------------------------------------------
bool __fastcall EntryInfo::isUnlocked(__int64 a1)
{
  __int64 PlayerAvatar; // x0
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 UnlockCardFor; // x0

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v3 = *(a1 + 376);
  v4 = PlayerAvatar;
  UnlockCardFor = LogicDataTables::getUnlockCardFor(v3);
  return LogicClientAvatar::getCardCount(v4, UnlockCardFor) > 0;
}

//----- (00000000006DEE84) ----------------------------------------------------
void __fastcall EntryInfo::modalTapped(__int64 a1)
{
  *(a1 + 816) = 0;
  EntryInfo::refresh(a1);
}

//----- (00000000007065A4) ----------------------------------------------------
void __fastcall EntryInfo::heroItemChanged(__int64 a1)
{
  EntryInfo::refresh(a1);
}

//----- (0000000000713634) ----------------------------------------------------
void __fastcall EntryInfo::updateSkinInfo(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x23
  __int64 v4; // x22
  __int64 MovieClipByName; // x24
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 Home; // x0
  __int64 ConfData; // x0
  int v11; // w23
  unsigned __int64 v12; // x20
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  __int64 TextFieldByName; // x23
  int ObtainType; // w0
  int v17[4]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v18; // [xsp+18h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(*(a1 + 520) + 8LL) = 0;
  v1 = *(a1 + 784);
  if ( v1 )
  {
    v3 = *(HomeMode::getInstance() + 48);
    v4 = *(*(a1 + 520) + 96LL);
    EntryInfo::setupSkinInfoIcon(v4, v1, 0);
    MovieClipByName = MovieClip::getMovieClipByName(v4, "timer_with_clock");
    v6 = MovieClip::getMovieClipByName(v4, "timer_without_clock");
    v7 = MovieClip::getMovieClipByName(v4, "bg_clock");
    *(MovieClipByName + 8) = 0;
    *(v6 + 8) = 0;
    *(v7 + 8) = 0;
    v8 = v7;
    if ( LogicCharacterData::isLockedForChronos(*(a1 + 376))
      && *(a1 + 836) >= 1
      && (Home = LogicHomeMode::getHome(v3),
          ConfData = LogicClientHome::getConfData(Home),
          (v11 = *(LogicConfData::getReleaseEntry(ConfData, *(a1 + 376)) + 2)) != 0) )
    {
      v12 = *(MessageManager::sm_pInstance + 216);
      NativeTime = xTimer::getNativeTime();
      PassedTimeMs = xTimer::getPassedTimeMs(v12, NativeTime);
      LODWORD(v12) = (v11 - (PassedTimeMs * 0.001)) & ~((v11 - (PassedTimeMs * 0.001)) >> 31);
      TextFieldByName = MovieClip::getTextFieldByName(v6, "txt");
      TimeUtil::getTimeString(v12, 1, 0, v17);
      TextField::setText(TextFieldByName, v17);
      String::~String(v17);
      *(v8 + 8) = 1;
      *(v6 + 8) = 1;
      *(*(a1 + 520) + 8LL) = 1;
    }
    else
    {
      ObtainType = LogicSkinData::getObtainType(v1);
      if ( ObtainType == 1 || ObtainType == 2 || *(v1 + 200) || LogicSkinData::getCostInStarPoints(v1) >= 1 )
        *(*(a1 + 520) + 8LL) = 1;
    }
  }
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000071D564) ----------------------------------------------------
__int64 EntryInfo::getHeroMaxLevel()
{
  return *(*(*(HomeMode::getInstance() + 48) + 88LL) + 16LL);
}

//----- (000000000071F1BC) ----------------------------------------------------
void __fastcall EntryInfo::buttonClicked(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Instance; // x0
  DisplayObject *v11; // x2
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x8
  int *v17; // x23
  int *v18; // x24
  __int64 v19; // x0
  int canExecute; // w20
  __int64 v21; // x0
  bool v22; // zf
  __int64 v23; // x20
  void *String; // x0
  _DWORD *v25; // x19
  __int64 v26; // x0
  __int64 Popover; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x2
  _QWORD *v31; // x19
  int v32; // w1
  char v33; // w2
  __int64 v34; // x0
  __int64 v35; // x1
  float v36; // s0
  float v37; // s1
  int v38; // s2
  float v39; // s0
  float v40; // s1
  float v41; // s2
  float v42; // s0
  float v43; // s2
  int v44; // w2
  __int64 CardForMetaType; // x0
  void *PowerNumber2TID; // x0
  __int64 v47; // x10
  __int64 v48; // x8
  __int64 **v49; // x9
  __int64 v50; // x19
  __int64 v51; // x21
  _QWORD *v52; // x22
  __int64 v53; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x20
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 ConfData; // x0
  __int64 v59; // x19
  void *v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  HomePage *HomePage; // x20
  const LogicLocationData *LocationByName; // x0
  __int64 v65; // x1
  __int64 v66; // x21
  __int64 v67; // x24
  int v68; // w26
  __int64 v69; // x0
  _OWORD *v70; // x0
  __int64 v71; // x8
  char *v72; // x10
  __int128 *v73; // x8
  __int128 v74; // q0
  __int128 v75; // q1
  __int128 v76; // q2
  __int64 v77; // x24
  char *v78; // x8
  __int64 v79; // x20
  _QWORD *SoundByName; // x0
  __int64 v81; // x20
  _QWORD *v82; // x21
  __int64 v83; // x20
  _QWORD *v84; // x21
  _QWORD *v85; // x20
  HomeMode *v86; // x0
  __int64 v87; // x20
  _QWORD *v88; // x0
  __int64 v89; // x2
  __int64 v90; // x19
  __int64 v91; // x2
  __int64 v92; // x3
  __int64 v93; // x4
  __int64 v94; // x5
  __int64 v95; // x6
  __int64 v96; // x7
  __int64 v97; // x0
  __int64 v98; // x0
  __int64 v99; // x0
  __int64 HomeScreen; // x0
  _QWORD *v101; // x19
  _QWORD *v102; // x0
  __int64 v103; // x2
  int v104; // w4
  __int64 v105; // x20
  __int64 v106; // x0
  __int64 v107; // x0
  __int64 v108; // x0
  int CurrentBrawlPassSeason; // w0
  __int64 v110; // x0
  int v111; // w9
  __int64 v112; // x8
  __int64 UnlockCardFor; // x22
  __int64 v114; // x21
  int v115; // w26
  __int64 v116; // x0
  __int64 v117; // x0
  int v118; // w24
  bool isBrawlPassHeroReached; // w23
  __int64 MovieClipByName; // x20
  void *v121; // x23
  void *v122; // x0
  void *v123; // x0
  void *v124; // x0
  __int64 v125; // x0
  __int64 v126; // x0
  __int64 v127; // x0
  _QWORD *v128; // x0
  __int64 v129; // x1
  void *v130; // x23
  void *v131; // x0
  void *TID; // x0
  void *v133; // x0
  __int64 v134; // x0
  __int64 v135; // x0
  __int64 v136; // x0
  __int64 v137; // x21
  int FrameIndex; // w22
  _QWORD *v139; // x21
  __int64 PlayerAvatar; // x22
  __int64 v141; // x0
  char v142; // w2
  __int64 v143; // x1
  __int64 v144; // x2
  __int64 v145; // x3
  __int64 v146; // x4
  __int64 v147; // x5
  __int64 v148; // x6
  __int64 v149; // x7
  int v150; // w8
  __int64 v151; // x0
  __int64 v152; // x21
  __int64 v153; // x1
  __int64 TakeDamageSound; // x0
  void *v155; // x23
  void *v156; // x0
  void *v157; // x0
  void *v158; // x0
  __int64 v159; // x0
  __int64 v160; // x0
  __int64 v161; // x0
  __int64 v162; // x0
  __int64 v163; // x0
  __int64 v164; // x0
  int v165; // [xsp+0h] [xbp-2D0h]
  int v166; // [xsp+0h] [xbp-2D0h]
  int v167; // [xsp+0h] [xbp-2D0h]
  int v168; // [xsp+0h] [xbp-2D0h]
  int v169; // [xsp+0h] [xbp-2D0h]
  int v170; // [xsp+0h] [xbp-2D0h]
  __int64 v171; // [xsp+8h] [xbp-2C8h]
  __int64 v172; // [xsp+8h] [xbp-2C8h]
  __int64 v173; // [xsp+10h] [xbp-2C0h] BYREF
  int v174; // [xsp+18h] [xbp-2B8h]
  int v175; // [xsp+20h] [xbp-2B0h] BYREF
  pthread_mutex_t *v176; // [xsp+28h] [xbp-2A8h]
  __int64 v177; // [xsp+30h] [xbp-2A0h] BYREF
  __int64 v178; // [xsp+38h] [xbp-298h]
  __int64 v179; // [xsp+40h] [xbp-290h] BYREF
  __int64 v180; // [xsp+48h] [xbp-288h]
  int v181; // [xsp+50h] [xbp-280h] BYREF
  int v182; // [xsp+58h] [xbp-278h]
  __int64 v183; // [xsp+60h] [xbp-270h] BYREF
  int v184; // [xsp+68h] [xbp-268h]
  int v185; // [xsp+70h] [xbp-260h] BYREF
  int v186; // [xsp+78h] [xbp-258h]
  __int64 v187; // [xsp+80h] [xbp-250h] BYREF
  int v188; // [xsp+88h] [xbp-248h]
  __int64 v189; // [xsp+90h] [xbp-240h] BYREF
  int v190; // [xsp+98h] [xbp-238h]
  __int64 v191; // [xsp+A0h] [xbp-230h] BYREF
  int v192; // [xsp+A8h] [xbp-228h]
  int v193; // [xsp+B0h] [xbp-220h] BYREF
  int v194; // [xsp+B8h] [xbp-218h]
  int v195; // [xsp+C0h] [xbp-210h] BYREF
  int v196; // [xsp+C8h] [xbp-208h]
  __int64 v197; // [xsp+D0h] [xbp-200h] BYREF
  int v198; // [xsp+D8h] [xbp-1F8h]
  int v199; // [xsp+E0h] [xbp-1F0h] BYREF
  int v200; // [xsp+E8h] [xbp-1E8h]
  int v201[4]; // [xsp+F0h] [xbp-1E0h] BYREF
  _DWORD v202[4]; // [xsp+100h] [xbp-1D0h] BYREF
  _QWORD v203[2]; // [xsp+110h] [xbp-1C0h] BYREF
  _BYTE v204[16]; // [xsp+120h] [xbp-1B0h] BYREF
  _BYTE v205[16]; // [xsp+130h] [xbp-1A0h] BYREF
  _QWORD v206[2]; // [xsp+140h] [xbp-190h] BYREF
  _BYTE v207[16]; // [xsp+150h] [xbp-180h] BYREF
  _BYTE v208[16]; // [xsp+160h] [xbp-170h] BYREF
  _BYTE v209[16]; // [xsp+170h] [xbp-160h] BYREF
  _DWORD v210[4]; // [xsp+180h] [xbp-150h] BYREF
  _BYTE v211[16]; // [xsp+190h] [xbp-140h] BYREF
  _BYTE v212[16]; // [xsp+1A0h] [xbp-130h] BYREF
  _BYTE v213[16]; // [xsp+1B0h] [xbp-120h] BYREF
  _BYTE v214[16]; // [xsp+1C0h] [xbp-110h] BYREF
  _BYTE v215[16]; // [xsp+1D0h] [xbp-100h] BYREF
  _BYTE v216[16]; // [xsp+1E0h] [xbp-F0h] BYREF
  _QWORD v217[2]; // [xsp+1F0h] [xbp-E0h] BYREF
  char *v218; // [xsp+200h] [xbp-D0h]
  __int64 v219; // [xsp+208h] [xbp-C8h]
  int v220; // [xsp+210h] [xbp-C0h]
  _QWORD v221[3]; // [xsp+218h] [xbp-B8h] BYREF
  _BYTE v222[16]; // [xsp+230h] [xbp-A0h] BYREF
  _BYTE v223[16]; // [xsp+240h] [xbp-90h] BYREF
  _BYTE v224[16]; // [xsp+250h] [xbp-80h] BYREF
  _QWORD v225[4]; // [xsp+260h] [xbp-70h] BYREF

  v225[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GenericPopup::buttonClicked(
    a1,
    a2,
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    v165,
    v171,
    v173,
    v174,
    v175,
    v176,
    v177,
    v178,
    v179,
    v180,
    v181,
    v182,
    v183,
    v184,
    v185,
    v186,
    v187,
    v188,
    v189,
    v190,
    v191,
    v192,
    v193,
    v194,
    v195,
    v196,
    v197,
    v198,
    v199,
    v200,
    v201[0]);
  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  if ( *(a1 + 456) == a2 )
  {
    v19 = HomeMode::getInstance();
    canExecute = LogicLevelUpCommand::canExecute(*(v19 + 48), *(a1 + 376));
    v21 = GUI::getInstance();
    v22 = canExecute == 4;
    v23 = v21;
    if ( v22 )
    {
      String::format(v225, "TID_HERO_INFO_LEVEL_UP_ERROR_%i", v166);
      String = StringTable::getString(v225);
      GUI::showFloaterTextAtDefaultPos(v23, String, -1, 0.0);
      String::~String(v225);
      return;
    }
    v29 = ___Znwm(0x1C8u);
    v30 = *(a1 + 376);
    v31 = v29;
    v32 = 1;
    goto LABEL_30;
  }
  if ( *(a1 + 416) == a2 )
  {
    v25 = StringTable::getString("TID_HERO_INFO_POWER_BAR_TOOL_TIP");
    v26 = GUI::getInstance();
    Popover = GUI::getPopover(v26);
    if ( Popover && *(Popover + 176) == 1021 )
    {
      v28 = GUI::getInstance();
      GUI::removePopover(v28);
    }
    else
    {
      MainHUD::showTextPopover(v25, a2, 17, 1021, 0, 0, 0, -1.0);
    }
    return;
  }
  if ( *(a1 + 504) == a2 )
  {
    (*(*a1 + 392LL))(a1);
    return;
  }
  if ( *(a1 + 480) == a2 )
  {
    v36 = *(a1 + 764);
    v37 = -1.0;
    goto LABEL_37;
  }
  if ( *(a1 + 472) == a2 )
  {
    v36 = *(a1 + 764);
    v37 = 1.0;
LABEL_37:
    v38 = *(a1 + 732);
    v39 = v36 + v37;
    *(a1 + 764) = v39;
    v40 = v38;
    if ( v39 >= 0.0 )
    {
      if ( v39 <= v40 )
      {
LABEL_42:
        MovieClip::gotoAndPlay(*(a1 + 592), "hide_starts", "hide_ends");
        return;
      }
      v43 = *(a1 + 760);
      *(a1 + 764) = v39 - v40;
      v42 = v43 - v40;
    }
    else
    {
      v41 = *(a1 + 760);
      *(a1 + 764) = v39 + v40;
      v42 = v41 + v40;
    }
    *(a1 + 760) = v42;
    goto LABEL_42;
  }
  if ( *(a1 + 424) == a2 )
  {
    v44 = 1;
LABEL_47:
    EntryInfo::displayAbilityPopover(a1, a2, v44);
    return;
  }
  if ( *(a1 + 432) == a2 )
  {
    v44 = 2;
    goto LABEL_47;
  }
  if ( *(a1 + 440) == a2 )
  {
    CardForMetaType = LogicDataTables::getCardForMetaType(*(a1 + 376), 3);
    PowerNumber2TID = LogicCardData::getPowerNumber2TID(CardForMetaType);
    if ( !String::equals(PowerNumber2TID, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929) )
    {
      EntryInfo::displaySpawnedUnitPopover(a1, a2);
      return;
    }
    v44 = 3;
    goto LABEL_47;
  }
  if ( *(a1 + 408) == a2 )
  {
    EntryInfo::displayTrophyInfo(*(a1 + 376), a2, v11);
    return;
  }
  v12 = *(a1 + 448);
  if ( v12 == a2 && *(v12 + 8) )
  {
    v53 = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(v53 + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    if ( LogicSkinData::getObtainType(*(a1 + 784)) == 2
      && (LogicDailyData::hasUnlockedSkin(PlayerData, *(a1 + 784)) & 1) == 0 )
    {
      if ( !SCIDManager::isConnected(GameSCIDManager::sm_pInstance) )
      {
        v98 = HomeMode::getInstance();
        HomeMode::getHomeScreen(v98);
        if ( (HomeScreen::checkAndPromptForDemoAccount() & 1) == 0 )
        {
          v99 = HomeMode::getInstance();
          HomeScreen = HomeMode::getHomeScreen(v99);
          HomeScreen::setSCIDSkinToCollectIfLogged(HomeScreen);
          v101 = GameSCIDManager::sm_pInstance;
          String::String(v224, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
          SCIDManager::openWindow(v101, v224);
          String::~String(v224);
        }
      }
    }
    else
    {
      v56 = HomeMode::getInstance();
      v57 = LogicHomeMode::getHome(*(v56 + 48));
      ConfData = LogicClientHome::getConfData(v57);
      if ( LogicConfData::getHeroFlag(ConfData, *(a1 + 376)) == 1 )
      {
        v59 = GUI::getInstance();
        v60 = StringTable::getString("TID_HERO_DISABLED_CURRENTLY_PRINT");
        GUI::showFloaterTextAtDefaultPos(v59, v60, -1, 0.0);
      }
      else
      {
        v79 = SoundManager::sm_pInstance;
        String::String(v223, "Select_brawler");
        SoundByName = LogicDataTables::getSoundByName(v223, 0);
        SoundManager::playSound(v79, SoundByName, -1, -1, 1.0, 0.0, 1.0);
        String::~String(v223);
        if ( *(a1 + 784) )
        {
          v81 = HomeMode::getInstance();
          v82 = ___Znwm(0x28u);
          LogicSelectSkinCommand::LogicSelectSkinCommand(v82, *(a1 + 784));
          HomeMode::addCommand(v81, v82);
        }
        v83 = HomeMode::getInstance();
        v84 = ___Znwm(0x28u);
        LogicSelectCharacterCommand::LogicSelectCharacterCommand(v84, *(a1 + 376));
        HomeMode::addCommand(v83, v84);
        v85 = TeamManager::sm_pInstance;
        if ( !TeamManager::sm_pInstance )
        {
          v85 = ___Znwm(0xB8u);
          TeamManager::TeamManager(v85);
          TeamManager::sm_pInstance = v85;
        }
        if ( *v85 )
        {
          if ( HomeMode::getInstance() )
          {
            v86 = HomeMode::getInstance();
            HomeMode::sendEndTurn(v86, 0);
          }
          v87 = MessageManager::sm_pInstance;
          v88 = ___Znwm(0x98u);
          v89 = *(a1 + 784);
          v90 = v88;
          TeamChangeMemberSettingsMessage::TeamChangeMemberSettingsMessage(v88, 0, v89);
          MessageManager::sendMessage(
            v87,
            v90,
            v91,
            v92,
            v93,
            v94,
            v95,
            v96,
            v166,
            v172,
            v173,
            v174,
            v175,
            v176,
            v177,
            v178,
            v179,
            v180,
            v181,
            v182,
            v183,
            v184,
            v185,
            v186,
            v187,
            v188,
            v189,
            v190,
            v191,
            v192,
            v193,
            v194,
            v195,
            v196,
            v197,
            v198,
            v199,
            v200,
            v201[0]);
        }
        v97 = GUI::getInstance();
        GUI::closeAllPopups(v97);
      }
    }
    return;
  }
  v13 = *(a1 + 464);
  if ( v13 == a2 && *(v13 + 8) )
  {
    if ( *(a1 + 784) )
    {
      v61 = HomeMode::getInstance();
      v62 = HomeMode::getHomeScreen(v61);
      HomePage = HomeScreen::getHomePage(v62);
      String::String(v222, "Training");
      LocationByName = LogicDataTables::getLocationByName(v222, 0);
      HomePage::startGame(HomePage, 0, LocationByName, 4, 0, *(a1 + 376), 0, *(a1 + 784), 1);
      String::~String(v222);
      SessionStatics::setTrainingContext(SessionStatics::sm_pInstance, 2, *(a1 + 784), -1);
    }
    return;
  }
  if ( *(a1 + 520) == a2 )
  {
    v65 = *(a1 + 784);
    if ( v65 )
    {
      EntryInfo::displaySkinInfoForData(a2, v65, 0);
      return;
    }
  }
  if ( *(a1 + 768) != a2 )
  {
    if ( *(a1 + 528) != a2 )
    {
      v14 = *(a1 + 576);
      if ( v14 && *(v14 + 16) == a2 )
      {
        v23 = GUI::getInstance();
        v102 = ___Znwm(0x180u);
        v103 = *(a1 + 376);
        v31 = v102;
        v104 = 5;
      }
      else
      {
        v15 = *(a1 + 568);
        if ( !v15 || *(v15 + 16) != a2 )
        {
          if ( *(a1 + 536) == a2 )
          {
            v105 = ___Znwm(0x2C0u);
            v106 = HomeMode::getInstance();
            v107 = LogicHomeMode::getHome(*(v106 + 48));
            v108 = LogicClientHome::getPlayerData(v107);
            CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(v108);
            BrawlPassPopup::BrawlPassPopup(v105, CurrentBrawlPassSeason);
            v110 = BrawlPassPopup::displayQuests(v105);
            QuestsPopup::displayQuestWithBrawler(v110, *(a1 + 376));
            v34 = GUI::getInstance();
            v35 = v105;
            v33 = 0;
            goto LABEL_32;
          }
          if ( *(a1 + 544) == a2 )
          {
            UnlockCardFor = LogicDataTables::getUnlockCardFor(*(a1 + 376));
            v114 = *(HomeMode::getInstance() + 48);
            v115 = *(UnlockCardFor + 132) - 1;
            v116 = LogicHomeMode::getHome(v114);
            v117 = LogicClientHome::getPlayerData(v116);
            v118 = LogicDailyData::getCurrentBrawlPassSeason(v117);
            isBrawlPassHeroReached = LogicHomeMode::isBrawlPassHeroReached(v114, *(a1 + 376));
            MovieClipByName = MovieClip::getMovieClipByName(a2[12], "button_info");
            if ( v115 <= v118 )
            {
              if ( isBrawlPassHeroReached )
              {
                v130 = StringTable::getString("TID_HERO_INFO_DYNAMIC_RARITY_INFO");
                String::String(&v199, "<RARITY>");
                LogicCardData::getRarity(UnlockCardFor, v114);
                String::format(&v197, "TID_RARITY_NAME_%i_UPPER", v166);
                v131 = StringTable::getString(&v197);
                String::replace(v130, &v199, v131, v201);
                String::String(&v195, "<BRAWLER>");
                TID = LogicData::getTID(*(a1 + 376));
                v133 = StringTable::getString(TID);
                String::replace(v201, &v195, v133, v202);
                v134 = GUI::getInstance();
                v135 = GUI::getPopover(v134);
                if ( v135 && *(v135 + 176) == 1035 )
                {
                  v136 = GUI::getInstance();
                  GUI::removePopover(v136);
                }
                else
                {
                  MainHUD::showTextPopover(v202, MovieClipByName, 33, 1035, 2, 0, 0, 300.0);
                }
                String::~String(v202);
                String::~String(&v195);
                String::~String(v201);
                String::~String(&v197);
                String::~String(&v199);
              }
              else
              {
                v155 = StringTable::getString("TID_HERO_INFO_DYNAMIC_RARITY_INFO_TIER");
                String::String(&v185, "<RARITY>");
                LogicCardData::getRarity(UnlockCardFor, v114);
                String::format(&v183, "TID_RARITY_NAME_%i_UPPER", v166);
                v156 = StringTable::getString(&v183);
                String::replace(v155, &v185, v156, &v187);
                String::String(&v181, "<BRAWLER>");
                v157 = LogicData::getTID(*(a1 + 376));
                v158 = StringTable::getString(v157);
                String::replace(&v187, &v181, v158, &v189);
                String::String(&v179, "<SEASON>");
                v159 = LogicHomeMode::getHome(v114);
                v160 = LogicClientHome::getPlayerData(v159);
                LogicDailyData::getCurrentBrawlPassSeason(v160);
                String::format(&v177, "%i", v169);
                String::replace(&v189, &v179, &v177, &v191);
                String::String(&v175, "<TIER>");
                LogicHomeMode::getBrawlPassTierForHero(v114, *(a1 + 376));
                String::format(&v173, "%i", v170);
                String::replace(&v191, &v175, &v173, &v193);
                v161 = GUI::getInstance();
                v162 = GUI::getPopover(v161);
                if ( v162 && *(v162 + 176) == 1035 )
                {
                  v163 = GUI::getInstance();
                  GUI::removePopover(v163);
                }
                else
                {
                  MainHUD::showTextPopover(&v193, MovieClipByName, 33, 1035, 2, 0, 0, 300.0);
                }
                String::~String(&v193);
                String::~String(&v173);
                String::~String(&v175);
                String::~String(&v191);
                String::~String(&v177);
                String::~String(&v179);
                String::~String(&v189);
                String::~String(&v181);
                String::~String(&v187);
                String::~String(&v183);
                String::~String(&v185);
              }
            }
            else
            {
              v121 = StringTable::getString("TID_HERO_INFO_DYNAMIC_RARITY_INFO_TEASER");
              String::String(v207, "<RARITY>");
              LogicCardData::getRarity(UnlockCardFor, v114);
              String::format(v206, "TID_RARITY_NAME_%i_UPPER", v166);
              v122 = StringTable::getString(v206);
              String::replace(v121, v207, v122, v208);
              String::String(v205, "<BRAWLER>");
              v123 = LogicData::getTID(*(a1 + 376));
              v124 = StringTable::getString(v123);
              String::replace(v208, v205, v124, v209);
              String::String(v204, "<SEASON>");
              String::format(v203, "%i", v167);
              String::replace(v209, v204, v203, v210);
              v125 = GUI::getInstance();
              v126 = GUI::getPopover(v125);
              if ( v126 && *(v126 + 176) == 1035 )
              {
                v127 = GUI::getInstance();
                GUI::removePopover(v127);
              }
              else
              {
                MainHUD::showTextPopover(v210, MovieClipByName, 33, 1035, 2, 0, 0, 300.0);
              }
              String::~String(v210);
              String::~String(v203);
              String::~String(v204);
              String::~String(v209);
              String::~String(v205);
              String::~String(v208);
              String::~String(v206);
              String::~String(v207);
            }
            return;
          }
          if ( *(a1 + 552) != a2 )
          {
            v16 = *(a1 + 732);
            if ( v16 )
            {
              v17 = *(a1 + 720);
              v18 = &v17[12 * v16];
              do
              {
                v47 = v17[3];
                if ( v47 >= 1 )
                {
                  v48 = 0;
                  v49 = (*v17 + 48LL);
                  while ( *v49 != a2 )
                  {
                    ++v48;
                    v49 += 7;
                    if ( v48 >= v47 )
                      goto LABEL_50;
                  }
                  if ( v17[4] != v48 )
                  {
                    v50 = *(v49 - 2);
                    v17[4] = v48;
                    v51 = HomeMode::getInstance();
                    v52 = ___Znwm(0x28u);
                    LogicSelectGroupSkinCommand::LogicSelectGroupSkinCommand(v52, v50);
                    HomeMode::addCommand(v51, v52);
                  }
                }
LABEL_50:
                v17 += 12;
              }
              while ( v17 != v18 );
            }
            return;
          }
          v23 = GUI::getInstance();
          v128 = ___Znwm(0x178u);
          v129 = *(a1 + 376);
          v31 = v128;
          EmotesPopup::EmotesPopup(v128, v129);
LABEL_31:
          v33 = 1;
          v34 = v23;
          v35 = v31;
LABEL_32:
          GUI::showPopup(v34, v35, v33, 0, 1);
          return;
        }
        v23 = GUI::getInstance();
        v102 = ___Znwm(0x180u);
        v103 = *(a1 + 376);
        v31 = v102;
        v104 = 4;
      }
      ItemsPopup::ItemsPopup(v102, 8, v103, 0, v104);
      goto LABEL_31;
    }
    v23 = GUI::getInstance();
    v29 = ___Znwm(0x1C8u);
    v30 = *(a1 + 376);
    v31 = v29;
    v32 = 0;
LABEL_30:
    HeroInfoPopup::HeroInfoPopup(v29, v32, v30);
    goto LABEL_31;
  }
  if ( *(a1 + 636) )
  {
    if ( *(a1 + 732) >= 1 )
    {
      v66 = 0;
      while ( 1 )
      {
        v67 = *(a1 + 720);
        v218 = 0;
        v219 = 0;
        v68 = *(v67 + 48 * v66 + 12);
        v69 = is_mul_ok(v68, 0x38u) ? 56LL * v68 : -1LL;
        LODWORD(v219) = *(v67 + 48 * v66 + 12);
        HIDWORD(v219) = v68;
        v70 = ___Znam(v69);
        if ( v68 )
        {
          v71 = 0;
          do
          {
            v72 = v70 + v71;
            v71 += 56;
            *(v72 + 6) = 0;
            *v72 = 0;
            *(v72 + 1) = 0;
            v72[16] = 0;
            *(v72 + 3) = 0;
            *(v72 + 4) = 0;
            v72[40] = 0;
          }
          while ( 56LL * v68 != v71 );
          v218 = v70;
          if ( v68 >= 1 )
          {
            v73 = *(v67 + 48 * v66);
            do
            {
              v74 = *v73;
              v75 = v73[1];
              v76 = v73[2];
              --v68;
              *(v70 + 6) = *(v73 + 6);
              v73 = (v73 + 56);
              v70[1] = v75;
              v70[2] = v76;
              *v70 = v74;
              v70 = (v70 + 56);
            }
            while ( v68 > 0 );
          }
        }
        else
        {
          v218 = v70;
        }
        v77 = v67 + 48 * v66;
        v220 = *(v77 + 16);
        String::String(v221, v77 + 24);
        v221[2] = *(v77 + 40);
        v78 = &v218[56 * v220];
        if ( *(a1 + 784) == *(v78 + 4) )
          break;
        String::~String(v221);
        if ( v218 )
          ___ZdaPv(v218);
        if ( ++v66 >= *(a1 + 732) )
          return;
      }
      v111 = *(a1 + 632);
      if ( v111 >= 1 )
      {
        v112 = *v78;
        *(a1 + 632) = v111 - 1;
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        v137 = *(*(**(v112 + 160) + 56LL) + 24LL);
        String::format(v217, "%i", v166);
        FrameIndex = MovieClip::getFrameIndex(v137, v217);
        String::~String(v217);
        if ( FrameIndex >= 1 )
          MovieClip::gotoAndStopFrameIndex(v137, FrameIndex);
        v139 = ___Znwm(0x20u);
        AnalyticEvent::AnalyticEvent(v139);
        String::String(v216, "custom_event");
        String::operator=((v139 + 1), v216);
        String::~String(v216);
        String::String(v215, "state");
        String::String(v214, "tap");
        AnalyticEvent::setString(v139, v215, v214);
        String::~String(v214);
        String::~String(v215);
        String::String(v213, "event_type");
        AnalyticEvent::setNumber(v139, v213, *(a1 + 692));
        String::~String(v213);
        String::String(v212, "tap_count");
        AnalyticEvent::setNumber(v139, v212, *(a1 + 632));
        String::~String(v212);
        String::String(v211, "unlocked");
        HomeMode::getInstance();
        PlayerAvatar = HomeMode::getPlayerAvatar();
        v141 = LogicDataTables::getUnlockCardFor(*(a1 + 376));
        v142 = LogicClientAvatar::getCardCount(PlayerAvatar, v141) > 0;
        AnalyticEvent::setBoolean(v139, v211, v142);
        String::~String(v211);
        AnalyticEventManager::sendEvent(
          v139,
          v143,
          v144,
          v145,
          v146,
          v147,
          v148,
          v149,
          v168,
          v172,
          v173,
          v174,
          v175,
          v176,
          v177,
          v178,
          v179,
          v180,
          v181,
          v182,
          v183,
          v184,
          v185,
          v186,
          v187,
          v188,
          v189,
          v190,
          v191,
          v192,
          v193,
          v194,
          v195,
          v196,
          v197,
          v198,
          v199,
          v200,
          v201[0]);
        v150 = *(a1 + 632);
        if ( v150 )
        {
          v151 = *(a1 + 376);
          v152 = SoundManager::sm_pInstance;
          v153 = *(a1 + 784);
          if ( v150 > 2 )
            TakeDamageSound = LogicCharacterData::getTakeDamageSound(v151, v153);
          else
            TakeDamageSound = LogicCharacterData::getDeathSound(v151, v153);
        }
        else
        {
          v164 = *(a1 + 376);
          *(a1 + 688) = 0x40000000;
          v152 = SoundManager::sm_pInstance;
          TakeDamageSound = LogicCharacterData::getStartSound(v164, *(a1 + 784));
        }
        SoundManager::playSound(v152, TakeDamageSound, -1, 8, 1.0, 0.0, 1.0);
      }
      String::~String(v221);
      if ( v218 )
        ___ZdaPv(v218);
    }
  }
  else
  {
    HeroModelItem::playRandomSound(*(a1 + 784), 1.0);
  }
}
// 71F1F0: variable 'v165' is possibly undefined
// 71F1F0: variable 'v171' is possibly undefined
// 71F348: variable 'v166' is possibly undefined
// 71F508: variable 'v11' is possibly undefined
// 71F934: variable 'v91' is possibly undefined
// 71F934: variable 'v92' is possibly undefined
// 71F934: variable 'v93' is possibly undefined
// 71F934: variable 'v94' is possibly undefined
// 71F934: variable 'v95' is possibly undefined
// 71F934: variable 'v96' is possibly undefined
// 71F934: variable 'v172' is possibly undefined
// 71FB7C: variable 'v167' is possibly undefined
// 71FE5C: variable 'v143' is possibly undefined
// 71FE5C: variable 'v144' is possibly undefined
// 71FE5C: variable 'v145' is possibly undefined
// 71FE5C: variable 'v146' is possibly undefined
// 71FE5C: variable 'v147' is possibly undefined
// 71FE5C: variable 'v148' is possibly undefined
// 71FE5C: variable 'v149' is possibly undefined
// 71FE5C: variable 'v168' is possibly undefined
// 71FF48: variable 'v169' is possibly undefined
// 71FF88: variable 'v170' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 220DB0: using guessed type _QWORD HomePage::startGame(HomePage *__hidden this, EventData *, const LogicLocationData *, int, int, const LogicCharacterData *, bool, const LogicSkinData *, bool);
// 75FF44: using guessed type _QWORD HomeMode::sendEndTurn(HomeMode *__hidden this, bool);
// 944BD4: using guessed type _QWORD EntryInfo::displayTrophyInfo(EntryInfo *__hidden this, const LogicCharacterData *, DisplayObject *);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;
// 120AD60: using guessed type _QWORD *GameSCIDManager::sm_pInstance;

//----- (0000000000720CBC) ----------------------------------------------------
_QWORD *__fastcall EntryInfo::refreshSkins(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x21
  __int64 v4; // x22
  __int64 v5; // x8
  __int64 v6; // x24
  __int64 v7; // x25
  void *v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  void *v12; // x20
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 *v15; // x8
  __int64 *v16; // x9
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v21; // x28
  __int64 v22; // x20
  __int64 ChildByName; // x0
  __int64 Instance; // x0
  __int64 *v25; // x8
  __int64 *v26; // x9
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x21
  float *v33; // x22
  int v34; // w23
  unsigned int v35; // w20
  int v36; // w27
  __int64 v37; // x0
  __int64 SkinAt; // x21
  __int64 v39; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v42; // x20
  long double v43; // q0
  float v44; // s8
  float v45; // s0
  __int64 HeroSprite; // x26
  int ChildIndex; // w0
  __int64 v48; // x0
  __int64 Button; // x20
  void *IconOverride; // x0
  __int64 v51; // x0
  int32x4_t *DefaultSkin; // x22
  void *Name; // x0
  _QWORD *CharacterByName; // x24
  __int64 SkinByName; // x28
  void *v56; // x0
  long double v57; // q0
  _QWORD *v58; // x24
  __int64 v59; // x28
  __int64 v60; // x0
  __int64 v61; // x8
  int *v62; // x23
  __int64 v63; // x24
  __int64 v64; // x25
  __int64 v65; // x28
  int SkinGroupId; // w28
  int v67; // w8
  int v68; // w10
  __int64 v69; // x25
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x28
  __int64 v73; // x8
  __int64 v74; // x9
  int v75; // w8
  _OWORD *v76; // x0
  int v77; // w25
  __int64 v78; // x9
  __int128 v79; // q0
  __int128 v80; // q1
  __int128 v81; // q2
  __int64 v82; // x9
  __int64 v83; // x8
  int v84; // w10
  int v85; // w10
  int v86; // w0
  __int64 v87; // x9
  __int64 v88; // x24
  __int64 v89; // t1
  __int64 v90; // x8
  int v91; // w23
  int v92; // w25
  __int64 v93; // x0
  __int64 v94; // x0
  char *v95; // x24
  __int64 v96; // x8
  __int64 v97; // x9
  void *v98; // x0
  int v99; // w8
  char *v100; // x10
  char *v101; // x9
  __int128 v102; // q0
  __int128 v103; // q1
  __int128 v104; // q2
  char *v105; // x8
  int v106; // w9
  int v107; // w10
  int v108; // w10
  int v109; // w8
  int v110; // w8
  int v111; // w1
  __int64 v112; // x20
  __int64 v113; // x24
  __int64 v114; // x22
  int v115; // w23
  __int64 v116; // x8
  __int64 v117; // x0
  __int64 v118; // x0
  __int64 v119; // x8
  __int64 v120; // x10
  char *v121; // x8
  __int128 v122; // q0
  __int128 v123; // q1
  __int128 v124; // q2
  __int64 v125; // x20
  char *v126; // x9
  unsigned __int64 v127; // x8
  _BYTE *v128; // x20
  signed __int64 v129; // x22
  __int64 v130; // x23
  __int64 v131; // x8
  unsigned __int64 v132; // x8
  unsigned __int64 v133; // x25
  char *v134; // x24
  char *v135; // x26
  _DWORD *v136; // x26
  __int64 v137; // x24
  long double v138; // q0
  float v139; // s8
  float v140; // s0
  int v141; // w0
  long double v142; // q0
  __int64 v143; // x0
  __int64 v144; // x20
  __int64 v145; // x0
  float v146; // s8
  float v147; // s0
  float v148; // s9
  __int64 v149; // x22
  float v150; // s10
  __int64 v151; // x20
  __int64 v152; // x24
  int v153; // w28
  __int64 v154; // x0
  __int64 v155; // x0
  __int64 v156; // x8
  __int64 v157; // x10
  __int128 *v158; // x8
  __int128 v159; // q0
  __int128 v160; // q1
  __int128 v161; // q2
  __int64 v162; // x23
  __int64 v163; // x1
  __int64 v164; // x24
  float MidX; // s8
  long double Width; // q0
  float v167; // s8
  long double v168; // q0
  float v169; // s8
  float MidY; // s0
  float v171; // s8
  __int64 v172; // x28
  __int64 v173; // x25
  float v174; // s12
  bool v175; // w23
  __int64 v176; // x24
  __int64 v177; // x21
  __int64 v178; // x22
  __int64 v179; // x0
  float v180; // s0
  __int64 v181; // x8
  __int64 v182; // x0
  char *v183; // x1
  bool v184; // w24
  const char *v186; // [xsp+0h] [xbp-210h]
  int v187; // [xsp+8h] [xbp-208h]
  __int64 v188; // [xsp+20h] [xbp-1F0h]
  float *v189; // [xsp+28h] [xbp-1E8h]
  __int64 v190; // [xsp+38h] [xbp-1D8h]
  __int64 v191; // [xsp+38h] [xbp-1D8h]
  int SkinCount; // [xsp+40h] [xbp-1D0h]
  __int64 v193; // [xsp+40h] [xbp-1D0h]
  __int64 TextFieldByName; // [xsp+48h] [xbp-1C8h]
  __int64 v195; // [xsp+50h] [xbp-1C0h]
  __int64 v196; // [xsp+50h] [xbp-1C0h]
  __int64 *v197; // [xsp+60h] [xbp-1B0h]
  __int64 v198; // [xsp+68h] [xbp-1A8h]
  unsigned int v199; // [xsp+70h] [xbp-1A0h]
  __int64 v200; // [xsp+70h] [xbp-1A0h]
  int v201; // [xsp+7Ch] [xbp-194h]
  int v202; // [xsp+7Ch] [xbp-194h]
  char *v203; // [xsp+80h] [xbp-190h]
  int v204; // [xsp+8Ch] [xbp-184h]
  _BYTE v205[16]; // [xsp+98h] [xbp-178h] BYREF
  __int64 v206; // [xsp+A8h] [xbp-168h]
  _BYTE v207[16]; // [xsp+B0h] [xbp-160h] BYREF
  _BYTE v208[16]; // [xsp+C0h] [xbp-150h] BYREF
  _QWORD v209[2]; // [xsp+D0h] [xbp-140h] BYREF
  _BYTE v210[16]; // [xsp+E0h] [xbp-130h] BYREF
  _QWORD v211[2]; // [xsp+F0h] [xbp-120h] BYREF
  _BYTE v212[16]; // [xsp+100h] [xbp-110h] BYREF
  char *v213; // [xsp+110h] [xbp-100h] BYREF
  __int64 v214; // [xsp+118h] [xbp-F8h]
  int v215; // [xsp+120h] [xbp-F0h]
  _BYTE v216[16]; // [xsp+128h] [xbp-E8h] BYREF
  DisplayObject *v217; // [xsp+138h] [xbp-D8h]
  _BYTE v218[16]; // [xsp+140h] [xbp-D0h] BYREF
  float32x4_t v219; // [xsp+150h] [xbp-C0h] BYREF
  _BYTE v220[16]; // [xsp+160h] [xbp-B0h] BYREF
  _DWORD v221[2]; // [xsp+170h] [xbp-A0h]
  _DWORD v222[2]; // [xsp+178h] [xbp-98h]
  __int64 v223; // [xsp+180h] [xbp-90h]

  v1 = a1;
  v223 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v197 = (a1 + 720);
  v2 = *(a1 + 732);
  if ( v2 )
  {
    v3 = *(a1 + 720);
    v4 = v3 + 48 * v2;
    v5 = *(v3 + 12);
    if ( !v5 )
      goto LABEL_17;
LABEL_6:
    v6 = 56 * v5;
    v7 = *v3 + 24LL;
    v8 = *v7;
    if ( *v7 )
      goto LABEL_10;
    while ( 1 )
    {
      v9 = *(v7 - 24);
      *v7 = 0;
      if ( v9 )
        (*(*v9 + 8LL))(v9);
      v10 = *(v7 - 16);
      *(v7 - 24) = 0;
      if ( v10 )
        (*(*v10 + 8LL))(v10);
      v11 = *(v7 + 24);
      *(v7 - 16) = 0;
      if ( v11 )
        (*(*v11 + 8LL))(v11);
      *(v7 + 24) = 0;
      v6 -= 56;
      v7 += 56;
      if ( !v6 )
        break;
      v8 = *v7;
      if ( *v7 )
      {
LABEL_10:
        MovieClip::~MovieClip(v8);
        ___ZdlPv(v8);
      }
    }
    while ( 1 )
    {
LABEL_17:
      v12 = *(v3 + 40);
      *(v3 + 12) = 0;
      if ( v12 )
      {
        MovieClip::~MovieClip(v12);
        ___ZdlPv(v12);
      }
      *(v3 + 40) = 0;
      v3 += 48;
      if ( v3 == v4 )
        break;
      v5 = *(v3 + 12);
      if ( v5 )
        goto LABEL_6;
    }
  }
  v13 = *(v1 + 744);
  v14 = *(v1 + 736);
  *(v1 + 732) = 0;
  if ( v13 != v14 )
    *(v1 + 744) = v14;
  String::String(v220, "image_ph");
  v15 = *(v1 + 704);
  v16 = *(v1 + 696);
  if ( v15 != v16 )
  {
    v17 = 0;
    v18 = *v16;
    if ( *v16 )
      goto LABEL_25;
    while ( ++v17 < (v15 - v16) )
    {
      v18 = v16[v17];
      if ( v18 )
      {
LABEL_25:
        MovieClipByName = MovieClip::getMovieClipByName(v18, v220);
        if ( MovieClipByName )
          goto LABEL_28;
        v15 = *(v1 + 704);
        v16 = *(v1 + 696);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(v1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v220);
LABEL_28:
  v21 = MovieClipByName;
  String::~String(v220);
  v22 = *(v21 + 48);
  *(v21 + 8) = 0;
  Rect::Rect(&v219);
  ChildByName = MovieClip::getChildByName(v22, "hero_viewport");
  DisplayObject::getGlobalBounds(ChildByName, &v219, 0);
  v195 = v22;
  TextFieldByName = MovieClip::getTextFieldByName(v22, "hero_size");
  Instance = HomeMode::getInstance();
  SkinCount = EntryInfo::getSkinCount(Instance, *(v1 + 376));
  String::String(v218, "page_pips");
  v25 = *(v1 + 704);
  v26 = *(v1 + 696);
  if ( v25 != v26 )
  {
    v27 = 0;
    v28 = *v26;
    if ( *v26 )
      goto LABEL_32;
    while ( ++v27 < (v25 - v26) )
    {
      v28 = v26[v27];
      if ( v28 )
      {
LABEL_32:
        v29 = MovieClip::getTextFieldByName(v28, v218);
        if ( v29 )
          goto LABEL_35;
        v25 = *(v1 + 704);
        v26 = *(v1 + 696);
      }
    }
  }
  v30 = GUIContainer::getMovieClip(v1);
  v29 = MovieClip::getTextFieldByName(v30, v218);
LABEL_35:
  v31 = v29;
  String::~String(v218);
  v32 = *(v31 + 48);
  v33 = ___Znwm(0x10u);
  Rect::Rect(v33);
  v188 = v32;
  v189 = v33;
  DisplayObject::getBounds(v31, v32, v33, 0);
  if ( SkinCount < 1 )
  {
    v191 = 0;
    v34 = 0;
    goto LABEL_167;
  }
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v190 = v21;
  do
  {
    v199 = v35;
    v213 = 0;
    v214 = 0;
    v215 = 0;
    String::String(v216, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
    v217 = 0;
    v37 = HomeMode::getInstance();
    SkinAt = EntryInfo::getSkinAt(v37, *(v1 + 376), v36);
    v39 = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(v39 + 48));
    PlayerData = LogicClientHome::getPlayerData(Home);
    if ( (LogicDailyData::hasUnlockedSkin(PlayerData, SkinAt) & 1) == 0 )
      LogicSkinData::getObtainType(SkinAt);
    v42 = *(v1 + 376);
    v43 = (*(*TextFieldByName + 88LL))(TextFieldByName);
    v44 = *&v43;
    v45 = (*(*TextFieldByName + 96LL))(TextFieldByName);
    HeroSprite = createHeroSprite(3, v42, SkinAt, 0, v44, v45);
    ChildIndex = Sprite::getChildIndex(v195, v21);
    Sprite::addChildAt(v195, HeroSprite, ChildIndex + 1);
    if ( *LogicSkinData::getIconOverride(SkinAt) )
    {
      v48 = ResourceManager::getMovieClip("sc/ui.sc", "skin_sub_item");
      Button = GameButton::createButton(v48, v1 + 96);
      MovieClip::gotoAndStop(*(Button + 96), "idle");
      IconOverride = LogicSkinData::getIconOverride(SkinAt);
      v51 = ResourceManager::getMovieClip("sc/ui.sc", IconOverride);
      MovieClip::changeTimelineChild(*(Button + 96), "icon_skin_sub_ph", v51);
      if ( !*(v1 + 384) )
        goto LABEL_48;
    }
    else
    {
      Button = 0;
      if ( !*(v1 + 384) )
        goto LABEL_48;
    }
    if ( !LogicCharacterData::getShowPetInHeroScreen(*(v1 + 376)) )
    {
LABEL_48:
      DefaultSkin = 0;
      goto LABEL_49;
    }
    if ( SkinAt )
    {
      DefaultSkin = *(SkinAt + 176);
      if ( !DefaultSkin )
        goto LABEL_49;
    }
    else
    {
      DefaultSkin = LogicCharacterData::getDefaultSkin(*(v1 + 384));
      if ( !DefaultSkin )
        goto LABEL_49;
    }
    v137 = *(v1 + 384);
    if ( *(*(SkinAt + 168) + 453LL) )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      SceneRenderer::addCharacter(HeroSprite, v137, DefaultSkin, 2, **(HeroSprite + 160), 0, 0, 1, 0.0, 0.0, 0.0, 0.0);
      SceneCharacter::setScale(*(*(HeroSprite + 160) + 24LL), 3);
      DefaultSkin = 0;
    }
    else
    {
      v138 = (*(*TextFieldByName + 88LL))(TextFieldByName);
      v139 = *&v138;
      v140 = (*(*TextFieldByName + 88LL))(TextFieldByName);
      DefaultSkin = createHeroSprite(3, v137, DefaultSkin, 0, v139, v140);
      SceneRenderer::setClipParameters(DefaultSkin, 2u, &v219);
      v141 = Sprite::getChildIndex(v195, v21);
      Sprite::addChildAt(v195, DefaultSkin, v141 + 1);
      LODWORD(v142) = 0;
      SceneRenderer::setDefaultAnimation(DefaultSkin, 10, v142);
    }
LABEL_49:
    Name = LogicData::getName(*(v1 + 376));
    if ( String::equals(Name, "BeeSniper") )
    {
      String::String(v212, "Bee");
      CharacterByName = LogicDataTables::getCharacterByName(v212, 0);
      String::~String(v212);
      LogicData::getName(SkinAt);
      String::format(v211, "%sAddonBee", v186);
      SkinByName = LogicDataTables::getSkinByName(v211, 0);
      String::~String(v211);
      if ( !SkinByName )
        SkinByName = LogicCharacterData::getDefaultSkin(CharacterByName);
      SceneRenderer::addCharacter(HeroSprite, CharacterByName, SkinByName, 2, 0, 0, 0, 1, 0.0, 0.0, 0.0, 0.0);
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
LABEL_58:
      SceneCharacter::setScale(*(*(HeroSprite + 160) + 24LL), 3);
      goto LABEL_59;
    }
    v56 = LogicData::getName(*(v1 + 376));
    if ( String::equals(v56, "Controller") )
    {
      String::String(v210, "ControllerAddon");
      v58 = LogicDataTables::getCharacterByName(v210, 0);
      String::~String(v210);
      LogicData::getName(SkinAt);
      String::format(v209, "%sAddon", v186);
      v59 = LogicDataTables::getSkinByName(v209, 0);
      String::~String(v209);
      if ( !v59 )
        v59 = LogicCharacterData::getDefaultSkin(v58);
      SceneRenderer::addCharacter(HeroSprite, v58, v59, 2, 0, 0, 0, 1, 0.0, 0.0, 0.0, 0.0);
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      goto LABEL_58;
    }
LABEL_59:
    LODWORD(v57) = 0;
    v201 = v34;
    SceneRenderer::setDefaultAnimation(HeroSprite, 10, v57);
    if ( SkinAt == *(v1 + 784) )
    {
      SceneRenderer::changeAnimationTo(HeroSprite, 8, 9, 0.0);
      if ( DefaultSkin )
        SceneRenderer::changeAnimationTo(DefaultSkin, 8, 9, 0.0);
    }
    HomeMode::getInstance();
    v60 = HomeMode::getPlayerData();
    v61 = *(v1 + 732);
    if ( v61 )
    {
      v62 = *(v1 + 720);
      v63 = v60;
      v64 = 48 * v61;
      while ( 1 )
      {
        v65 = *(*v62 + 32LL);
        if ( LogicSkinData::getSkinGroupId(v65) )
        {
          SkinGroupId = LogicSkinData::getSkinGroupId(v65);
          if ( SkinGroupId == LogicSkinData::getSkinGroupId(SkinAt) )
            break;
        }
        v64 -= 48;
        v62 += 12;
        if ( !v64 )
          goto LABEL_93;
      }
      v67 = v62[3];
      if ( v67 != v62[2] )
        goto LABEL_83;
      v21 = v190;
      if ( 2 * v67 )
        v68 = 2 * v67;
      else
        v68 = 5;
      if ( v67 >= v68 )
      {
LABEL_84:
        v82 = *v62;
        v62[3] = v67 + 1;
        v83 = v82 + 56LL * v67;
        *v83 = HeroSprite;
        *(v83 + 8) = DefaultSkin;
        *(v83 + 16) = 0;
        LODWORD(v82) = v222[0];
        v84 = *(v222 + 3);
        *(v83 + 24) = 0;
        *(v83 + 32) = SkinAt;
        *(v83 + 40) = 0;
        *(v83 + 20) = v84;
        *(v83 + 17) = v82;
        LODWORD(v82) = *(v221 + 3);
        v85 = v221[0];
        *(v83 + 48) = Button;
        *(v83 + 44) = v82;
        *(v83 + 41) = v85;
        v86 = LogicSkinData::getSkinGroupId(SkinAt);
        v89 = *(v63 + 88);
        v88 = v63 + 88;
        v87 = v89;
        if ( v89 )
        {
          v35 = v199;
          v90 = v88;
          do
          {
            if ( *(v87 + 32) >= v86 )
              v90 = v87;
            v87 = *(v87 + 8LL * (*(v87 + 32) < v86));
          }
          while ( v87 );
          if ( v90 != v88 && v86 >= *(v90 + 32) )
          {
            if ( SkinAt == *(v90 + 40) )
              goto LABEL_92;
LABEL_157:
            v34 = v201;
            goto LABEL_147;
          }
        }
        else
        {
          v35 = v199;
        }
        if ( !SkinAt )
        {
LABEL_92:
          MovieClip::gotoAndStopFrameIndex(*(v62 + 5), 0);
          v62[4] = v62[3] - 1;
          v34 = v201;
          goto LABEL_147;
        }
        goto LABEL_157;
      }
      v69 = 56LL * v68;
      if ( is_mul_ok(v68, 0x38u) )
        v70 = 56LL * v68;
      else
        v70 = -1;
      v187 = v68;
      v71 = ___Znam(v70);
      v72 = v71;
      v73 = 0;
      do
      {
        v74 = v71 + v73;
        v73 += 56;
        *(v74 + 48) = 0;
        *v74 = 0;
        *(v74 + 8) = 0;
        *(v74 + 16) = 0;
        *(v74 + 24) = 0;
        *(v74 + 32) = 0;
        *(v74 + 40) = 0;
      }
      while ( v69 != v73 );
      v75 = v62[3];
      v76 = *v62;
      if ( v75 < 1 )
      {
        v77 = v187;
        if ( !v76 )
          goto LABEL_82;
      }
      else
      {
        v77 = v187;
        v78 = v72;
        do
        {
          v79 = *v76;
          v80 = v76[1];
          v81 = v76[2];
          --v75;
          *(v78 + 48) = *(v76 + 6);
          v76 = (v76 + 56);
          *(v78 + 16) = v80;
          *(v78 + 32) = v81;
          *v78 = v79;
          v78 += 56;
        }
        while ( v75 > 0 );
        v76 = *v62;
        if ( !*v62 )
          goto LABEL_82;
      }
      ___ZdaPv(v76);
LABEL_82:
      v67 = v62[3];
      *v62 = v72;
      v62[2] = v77;
LABEL_83:
      v21 = v190;
      goto LABEL_84;
    }
LABEL_93:
    v91 = HIDWORD(v214);
    if ( HIDWORD(v214) == v214 )
    {
      v92 = 2 * HIDWORD(v214) ? 2 * HIDWORD(v214) : 5;
      if ( SHIDWORD(v214) < v92 )
      {
        if ( is_mul_ok(v92, 0x38u) )
          v93 = 56LL * v92;
        else
          v93 = -1;
        v94 = ___Znam(v93);
        v95 = v94;
        v96 = 0;
        do
        {
          v97 = v94 + v96;
          v96 += 56;
          *(v97 + 48) = 0;
          *v97 = 0;
          *(v97 + 8) = 0;
          *(v97 + 16) = 0;
          *(v97 + 24) = 0;
          *(v97 + 32) = 0;
          *(v97 + 40) = 0;
        }
        while ( 56LL * v92 != v96 );
        v98 = v213;
        if ( v91 >= 1 )
        {
          v99 = v91;
          v100 = v213;
          v101 = v95;
          do
          {
            v102 = *v100;
            v103 = *(v100 + 1);
            v104 = *(v100 + 2);
            --v99;
            *(v101 + 6) = *(v100 + 6);
            v100 += 56;
            *(v101 + 1) = v103;
            *(v101 + 2) = v104;
            *v101 = v102;
            v101 += 56;
          }
          while ( v99 > 0 );
        }
        if ( v98 )
        {
          ___ZdaPv(v98);
          v91 = HIDWORD(v214);
        }
        v213 = v95;
        LODWORD(v214) = v92;
      }
    }
    HIDWORD(v214) = v91 + 1;
    v105 = &v213[56 * v91];
    *v105 = HeroSprite;
    *(v105 + 1) = DefaultSkin;
    v105[16] = 0;
    v106 = v222[0];
    v107 = *(v222 + 3);
    *(v105 + 3) = 0;
    *(v105 + 4) = SkinAt;
    v105[40] = 0;
    *(v105 + 5) = v107;
    *(v105 + 17) = v106;
    v108 = v221[0];
    *(v105 + 11) = *(v221 + 3);
    *(v105 + 41) = v108;
    *(v105 + 6) = Button;
    String::String(v208, "sc/ui.sc");
    String::String(v207, "page_pip");
    v217 = StringTable::getMovieClip(v208, v207);
    String::~String(v207);
    String::~String(v208);
    MovieClip::gotoAndStopFrameIndex(v217, 1);
    *(v217 + 8) = 0;
    v109 = *(v1 + 732);
    if ( v109 == *(v1 + 728) )
    {
      v110 = 2 * v109;
      if ( v110 )
        v111 = v110;
      else
        v111 = 5;
      LogicArrayList<EntryInfo::SkinGroupEntry>::ensureCapacity(v197, v111);
      v109 = *(v1 + 732);
    }
    v112 = *(v1 + 720);
    v21 = v190;
    *(v1 + 732) = v109 + 1;
    v113 = v112 + 48LL * v109;
    v114 = v109;
    if ( &v213 != v113 )
    {
      if ( *v113 )
        ___ZdaPv(*v113);
      *v113 = 0;
      *(v113 + 8) = 0;
      v115 = HIDWORD(v214);
      v116 = v112 + 48 * v114;
      *(v116 + 8) = HIDWORD(v214);
      *(v116 + 12) = v115;
      if ( is_mul_ok(v115, 0x38u) )
        v117 = 56LL * v115;
      else
        v117 = -1;
      v118 = ___Znam(v117);
      if ( v115 )
      {
        v119 = 0;
        do
        {
          v120 = v118 + v119;
          v119 += 56;
          *(v120 + 48) = 0;
          *v120 = 0;
          *(v120 + 8) = 0;
          *(v120 + 16) = 0;
          *(v120 + 24) = 0;
          *(v120 + 32) = 0;
          *(v120 + 40) = 0;
        }
        while ( 56LL * v115 != v119 );
        *v113 = v118;
        if ( v115 >= 1 )
        {
          v121 = v213;
          do
          {
            v122 = *v121;
            v123 = *(v121 + 1);
            v124 = *(v121 + 2);
            --v115;
            *(v118 + 48) = *(v121 + 6);
            v121 += 56;
            *(v118 + 16) = v123;
            *(v118 + 32) = v124;
            *v118 = v122;
            v118 += 56;
          }
          while ( v115 > 0 );
        }
      }
      else
      {
        *v113 = v118;
      }
    }
    v125 = v112 + 48 * v114;
    *(v125 + 16) = v215;
    String::operator=(v125 + 24, v216);
    *(v125 + 40) = v217;
    v126 = *(v1 + 744);
    v127 = *(v1 + 752);
    if ( v126 >= v127 )
    {
      v128 = *(v1 + 736);
      v129 = v126 - v128;
      v130 = (v126 - v128) >> 2;
      if ( (v130 + 1) >> 62 )
        goto LABEL_192;
      v131 = v127 - v128;
      if ( (v131 >> 2) > 0x1FFFFFFFFFFFFFFELL )
      {
        v133 = 0x3FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v132 = v131 >> 1;
        if ( v132 >= v130 + 1 )
          v133 = v132;
        else
          v133 = v130 + 1;
        if ( !v133 )
        {
          v134 = 0;
          goto LABEL_140;
        }
        if ( v133 >> 62 )
LABEL_192:
          __abort();
      }
      v134 = ___Znwm(4 * v133);
LABEL_140:
      v135 = &v134[4 * v130];
      *v135 = 1008981770;
      v136 = v135 + 4;
      if ( v129 >= 1 )
        __memcpy(v134, v128, v129);
      *(v1 + 736) = v134;
      *(v1 + 744) = v136;
      *(v1 + 752) = &v134[4 * v133];
      if ( v128 )
        ___ZdlPv(v128);
      goto LABEL_144;
    }
    *v126 = 1008981770;
    *(v1 + 744) = v126 + 4;
LABEL_144:
    v34 = v201 + 1;
    EntryInfo::setUpFaceAnimEvent(v1, v36);
    if ( SkinAt == *(v1 + 784) )
      MovieClip::gotoAndStopFrameIndex(v217, 0);
    v35 = v199;
LABEL_147:
    if ( SkinAt == *(v1 + 784) )
      v35 = v34 - 1;
    String::~String(v216);
    if ( v213 )
      ___ZdaPv(v213);
    ++v36;
  }
  while ( v36 != SkinCount );
  v191 = v35;
LABEL_167:
  v143 = MovieClip::getMovieClipByName(*(v1 + 592), "skin_subcategory_selector");
  v144 = MovieClip::getMovieClipByName(v143, "skin_sub_item_01");
  v145 = MovieClip::getMovieClipByName(*(v1 + 592), "skin_subcategory_selector");
  v193 = MovieClip::getMovieClipByName(v145, "skin_sub_item_02");
  v146 = DisplayObject::getX(v193);
  v147 = DisplayObject::getX(v144);
  v202 = v34;
  if ( v34 >= 1 )
  {
    v148 = v146 - v147;
    v149 = 0;
    v196 = v144;
    v150 = (v34 - 1) * -0.5;
    v151 = v1;
    v198 = v1;
    do
    {
      v152 = *v197;
      v153 = *(*v197 + 48 * v149 + 12);
      if ( is_mul_ok(v153, 0x38u) )
        v154 = 56LL * v153;
      else
        v154 = -1;
      v204 = *(*v197 + 48 * v149 + 12);
      v155 = ___Znam(v154);
      if ( v153 )
      {
        v156 = 0;
        do
        {
          v157 = v155 + v156;
          v156 += 56;
          *(v157 + 48) = 0;
          *v157 = 0;
          *(v157 + 8) = 0;
          *(v157 + 16) = 0;
          *(v157 + 24) = 0;
          *(v157 + 32) = 0;
          *(v157 + 40) = 0;
        }
        while ( 56LL * v153 != v156 );
        v203 = v155;
        if ( v153 >= 1 )
        {
          v158 = *(v152 + 48 * v149);
          do
          {
            v159 = *v158;
            v160 = v158[1];
            v161 = v158[2];
            --v153;
            *(v155 + 48) = *(v158 + 6);
            v158 = (v158 + 56);
            *(v155 + 16) = v160;
            *(v155 + 32) = v161;
            *v155 = v159;
            v155 += 56;
          }
          while ( v153 > 0 );
        }
      }
      else
      {
        v203 = v155;
      }
      v162 = v152 + 48 * v149;
      String::String(v205, v162 + 24);
      v163 = *(v162 + 40);
      v206 = v163;
      if ( v202 != 1 )
      {
        *(v163 + 8) = 1;
        Sprite::addChild(v188, v163);
        v164 = v206;
        MidX = Rect::getMidX(v189);
        Width = DisplayObject::getWidth(v206);
        v167 = MidX + (v150 * *&Width);
        v168 = DisplayObject::getWidth(v206);
        v169 = v167 + (*&v168 * v149);
        MidY = Rect::getMidY(v189);
        DisplayObject::setPixelSnappedXY(v164, v169, MidY);
      }
      v200 = v149;
      if ( v204 >= 2 )
      {
        v172 = 0;
        v173 = 0;
        v171 = DisplayObject::getX(v193);
        v174 = (v171 - DisplayObject::getX(v196)) * (0.5 * (v204 - 1));
        v175 = v149 == v191;
        do
        {
          v176 = *&v203[v172 + 48];
          v177 = *&v203[v172];
          v178 = *&v203[v172 + 32];
          *(v176 + 8) = v175;
          v179 = MovieClip::getMovieClipByName(*(v151 + 592), "skin_subcategory_selector");
          Sprite::addChild(v179, v176);
          v180 = DisplayObject::getY(v196);
          DisplayObject::setXY(v176, -(v174 - (v148 * v173)), v180);
          v181 = *(v151 + 784);
          v182 = *(v176 + 96);
          if ( v178 == v181 )
            v183 = "selected";
          else
            v183 = "idle";
          v184 = v178 == v181;
          MovieClip::gotoAndStop(v182, v183);
          *(v177 + 8) = v184;
          ++v173;
          v172 += 56;
        }
        while ( v173 < v204 );
      }
      String::~String(v205);
      if ( v203 )
        ___ZdaPv(v203);
      v1 = v198;
      v149 = v200 + 1;
    }
    while ( v200 + 1 != v202 );
  }
  Rect::~Rect(v189);
  ___ZdlPv(v189);
  *(*(v1 + 472) + 8LL) = v202 > 1;
  *(*(v1 + 480) + 8LL) = v202 > 1;
  return Rect::~Rect(&v219);
}
// 721C50: conditional instruction was optimized away because %var_184.4>=2
// 721194: variable 'v186' is possibly undefined
// 7212EC: variable 'v57' is possibly undefined
// 7219E4: variable 'v142' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000723EA0) ----------------------------------------------------
void __fastcall EntryInfo::handleLocked(__int64 *a1)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v8; // x20
  __int64 PlayerAvatar; // x21
  __int64 UnlockCardFor; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 ConfData; // x0
  bool v16; // w8
  __int64 v17; // x21
  __int64 TextFieldByName; // x20
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  void *String; // x0
  _BYTE v27[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v28; // [xsp+18h] [xbp-38h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v27, "locked");
  v2 = a1[88];
  v3 = a1[87];
  if ( v2 != v3 )
  {
    v4 = 0;
    v5 = *v3;
    if ( *v3 )
      goto LABEL_5;
    while ( ++v4 < (v2 - v3) )
    {
      v5 = v3[v4];
      if ( v5 )
      {
LABEL_5:
        MovieClipByName = MovieClip::getMovieClipByName(v5, v27);
        if ( MovieClipByName )
          goto LABEL_8;
        v2 = a1[88];
        v3 = a1[87];
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v27);
LABEL_8:
  v8 = MovieClipByName;
  String::~String(v27);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  UnlockCardFor = LogicDataTables::getUnlockCardFor(a1[47]);
  if ( LogicClientAvatar::getCardCount(PlayerAvatar, UnlockCardFor) < 1 )
  {
    v16 = 1;
  }
  else
  {
    Instance = HomeMode::getInstance();
    Home = LogicHomeMode::getHome(*(Instance + 48));
    if ( LogicClientHome::getConfData(Home) )
    {
      v13 = HomeMode::getInstance();
      v14 = LogicHomeMode::getHome(*(v13 + 48));
      ConfData = LogicClientHome::getConfData(v14);
      v16 = LogicConfData::getHeroFlag(ConfData, a1[47]) == 1;
    }
    else
    {
      v16 = 0;
    }
  }
  *(v8 + 8) = v16;
  v17 = LogicDataTables::getUnlockCardFor(a1[47]);
  TextFieldByName = MovieClip::getTextFieldByName(v8, "txt");
  HomeMode::getInstance();
  v19 = HomeMode::getPlayerAvatar();
  v20 = LogicDataTables::getUnlockCardFor(a1[47]);
  if ( LogicClientAvatar::getCardCount(v19, v20) <= 0 )
  {
    EntryInfo::setUpLockedText(TextFieldByName, v17);
  }
  else
  {
    v21 = HomeMode::getInstance();
    v22 = LogicHomeMode::getHome(*(v21 + 48));
    if ( LogicClientHome::getConfData(v22) )
    {
      v23 = HomeMode::getInstance();
      v24 = LogicHomeMode::getHome(*(v23 + 48));
      v25 = LogicClientHome::getConfData(v24);
      if ( LogicConfData::getHeroFlag(v25, a1[47]) == 1 )
      {
        String = StringTable::getString("TID_HERO_DISABLED_CURRENTLY");
        TextField::setText(TextFieldByName, String);
      }
    }
  }
}

//----- (000000000072C3A0) ----------------------------------------------------
__int64 __fastcall EntryInfo::addPowerButton(__int64 *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 *v4; // x8
  __int64 *v5; // x9
  __int64 v9; // x23
  __int64 v10; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  int v13; // w21
  __int64 v14; // x23
  __int64 v15; // x22
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  __int64 DisplayedItem; // x20
  __int64 v19; // x24

  v4 = a1[88];
  v5 = a1[87];
  if ( v4 != v5 )
  {
    v9 = 0;
    v10 = *v5;
    if ( *v5 )
      goto LABEL_7;
    while ( ++v9 < (v4 - v5) )
    {
      v10 = v5[v9];
      if ( v10 )
      {
LABEL_7:
        MovieClipByName = MovieClip::getMovieClipByName(v10, a3);
        if ( MovieClipByName )
          goto LABEL_10;
        v4 = a1[88];
        v5 = a1[87];
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, a3);
LABEL_10:
  v13 = *(MovieClipByName + 56);
  v14 = *(MovieClipByName + 48);
  v15 = MovieClipByName;
  Instance = HomeMode::getInstance();
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
  DisplayedItem = LogicClientAvatar::getDisplayedItem(PlayerAvatar, a4, a1[47]);
  v19 = ___Znwm(0x30u);
  ItemIcon::ItemIcon(v19, 4, DisplayedItem, v15);
  CustomButton::setButtonListener(*(v19 + 16), (a1 + 12));
  Sprite::addChildAt(v14, *(v19 + 16), v13);
  return v19;
}

//----- (000000000076106C) ----------------------------------------------------
__int64 __fastcall EntryInfo::itemTapped(__int64 a1)
{
  __int64 Instance; // x0

  (*(*a1 + 536LL))(a1);
  Instance = HomeMode::getInstance();
  return HomeMode::closeCustomPopovers(Instance, 1);
}

//----- (0000000000767E74) ----------------------------------------------------
__int64 __fastcall EntryInfo::resolveUltiIconFrame(__int64 a1, __int64 a2)
{
  if ( (LogicCardData::useHealIcon(a2) & 1) != 0 )
    return 3;
  else
    return 2;
}

//----- (000000000076A438) ----------------------------------------------------
__int64 __fastcall EntryInfo::onCloseButton(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000007D76EC) ----------------------------------------------------
__int64 __fastcall EntryInfo::getAbilityPopover(__int64 a1, int a2)
{
  __int64 *v3; // x8
  __int64 *v4; // x9
  __int64 v5; // x23
  __int64 v6; // x0
  _BYTE *v7; // x20
  __int64 MovieClipByName; // x0
  __int64 *v9; // x8
  __int64 *v10; // x9
  __int64 v11; // x23
  __int64 v12; // x0
  __int64 *v13; // x8
  __int64 *v14; // x9
  __int64 v15; // x23
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 MovieClip; // x0
  _BYTE *v19; // x1
  _BYTE v21[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v22[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v23[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v24; // [xsp+38h] [xbp-38h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( a2 )
  {
    case 3:
      String::String(v21, "ability_popover_small");
      v13 = *(a1 + 704);
      v14 = *(a1 + 696);
      if ( v13 != v14 )
      {
        v15 = 0;
        v16 = *v14;
        if ( *v14 )
          goto LABEL_24;
        while ( ++v15 < (v13 - v14) )
        {
          v16 = v14[v15];
          if ( v16 )
          {
LABEL_24:
            v7 = v21;
            MovieClipByName = MovieClip::getMovieClipByName(v16, v21);
            if ( MovieClipByName )
              goto LABEL_31;
            v13 = *(a1 + 704);
            v14 = *(a1 + 696);
          }
        }
      }
      v7 = v21;
      MovieClip = GUIContainer::getMovieClip(a1);
      v19 = v21;
      break;
    case 2:
      String::String(v22, "ability_popover_att");
      v9 = *(a1 + 704);
      v10 = *(a1 + 696);
      if ( v9 != v10 )
      {
        v11 = 0;
        v12 = *v10;
        if ( *v10 )
          goto LABEL_16;
        while ( ++v11 < (v9 - v10) )
        {
          v12 = v10[v11];
          if ( v12 )
          {
LABEL_16:
            v7 = v22;
            MovieClipByName = MovieClip::getMovieClipByName(v12, v22);
            if ( MovieClipByName )
              goto LABEL_31;
            v9 = *(a1 + 704);
            v10 = *(a1 + 696);
          }
        }
      }
      v7 = v22;
      MovieClip = GUIContainer::getMovieClip(a1);
      v19 = v22;
      break;
    case 1:
      String::String(v23, "ability_popover_hp");
      v3 = *(a1 + 704);
      v4 = *(a1 + 696);
      if ( v3 != v4 )
      {
        v5 = 0;
        v6 = *v4;
        if ( *v4 )
          goto LABEL_10;
        while ( ++v5 < (v3 - v4) )
        {
          v6 = v4[v5];
          if ( v6 )
          {
LABEL_10:
            v7 = v23;
            MovieClipByName = MovieClip::getMovieClipByName(v6, v23);
            if ( MovieClipByName )
              goto LABEL_31;
            v3 = *(a1 + 704);
            v4 = *(a1 + 696);
          }
        }
      }
      v7 = v23;
      MovieClip = GUIContainer::getMovieClip(a1);
      v19 = v23;
      break;
    default:
      return 0;
  }
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v19);
LABEL_31:
  v17 = MovieClipByName;
  String::~String(v7);
  return v17;
}

//----- (000000000085FD88) ----------------------------------------------------
void __fastcall EntryInfo::setUpFaceAnimEvent(__int64 a1, int a2)
{
  __int64 v2; // x20
  int v4; // w22
  __int64 v5; // x21
  __int64 v6; // x0
  _OWORD *v7; // x0
  __int64 v8; // x8
  char *v9; // x10
  __int128 *v10; // x8
  __int128 v11; // q0
  __int128 v12; // q1
  __int128 v13; // q2
  __int64 v14; // x21
  _QWORD *v15; // x21
  float *MovieClip; // x22
  int FrameIndex; // w23
  _BYTE v18[16]; // [xsp+8h] [xbp-78h] BYREF
  void *v19; // [xsp+18h] [xbp-68h]
  __int64 v20; // [xsp+20h] [xbp-60h]
  int v21; // [xsp+28h] [xbp-58h]
  _QWORD v22[4]; // [xsp+30h] [xbp-50h] BYREF

  v22[3] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 636) )
  {
    v2 = *(a1 + 720);
    v19 = 0;
    v20 = 0;
    v4 = *(v2 + 48LL * a2 + 12);
    v5 = a2;
    if ( is_mul_ok(v4, 0x38u) )
      v6 = 56LL * v4;
    else
      v6 = -1;
    LODWORD(v20) = *(v2 + 48LL * a2 + 12);
    HIDWORD(v20) = v4;
    v7 = ___Znam(v6);
    if ( v4 )
    {
      v8 = 0;
      do
      {
        v9 = v7 + v8;
        v8 += 56;
        *(v9 + 6) = 0;
        *v9 = 0;
        *(v9 + 1) = 0;
        v9[16] = 0;
        *(v9 + 3) = 0;
        *(v9 + 4) = 0;
        v9[40] = 0;
      }
      while ( 56LL * v4 != v8 );
      v19 = v7;
      if ( v4 >= 1 )
      {
        v10 = *(v2 + 48 * v5);
        do
        {
          v11 = *v10;
          v12 = v10[1];
          v13 = v10[2];
          --v4;
          *(v7 + 6) = *(v10 + 6);
          v10 = (v10 + 56);
          v7[1] = v12;
          v7[2] = v13;
          *v7 = v11;
          v7 = (v7 + 56);
        }
        while ( v4 > 0 );
      }
    }
    else
    {
      v19 = v7;
    }
    v14 = v2 + 48 * v5;
    v21 = *(v14 + 16);
    String::String(v22, v14 + 24);
    v22[2] = *(v14 + 40);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v15 = **(*(v19 + 7 * v21) + 160LL);
    String::String(v18, "sc/characters.sc");
    MovieClip = StringTable::getMovieClip(v18, a1 + 672);
    String::~String(v18);
    FrameIndex = MovieClip::getFrameIndex(MovieClip, "start");
    if ( (FrameIndex & 0x80000000) == 0 )
      MovieClip::gotoAndStopFrameIndex(MovieClip, FrameIndex);
    SceneCharacter::replaceFace(v15, MovieClip, 9, FrameIndex);
    *(a1 + 632) = 8;
    String::~String(v22);
    if ( v19 )
      ___ZdaPv(v19);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000086DF58) ----------------------------------------------------
void __fastcall EntryInfo::displaySpawnedUnitPopover(__int64 *a1, __int64 a2)
{
  __int64 *v4; // x8
  __int64 *v5; // x9
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v10; // x20
  __int64 Instance; // x0
  __int64 v12; // x21
  __int64 v13; // x0
  float MidX; // s0
  __int64 CardForMetaType; // x21
  __int64 TextFieldByName; // x22
  void *TID; // x0
  void *String; // x0
  __int64 v19; // x22
  void *v20; // x0
  void *v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x23
  int v26; // w1
  _BYTE v27[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v28[16]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v29[2]; // [xsp+28h] [xbp-78h] BYREF
  _QWORD v30[2]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v31[16]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v32; // [xsp+58h] [xbp-48h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v31, "ability_popover_big");
  v4 = a1[88];
  v5 = a1[87];
  if ( v4 != v5 )
  {
    v6 = 0;
    v7 = *v5;
    if ( *v5 )
      goto LABEL_5;
    while ( ++v6 < (v4 - v5) )
    {
      v7 = v5[v6];
      if ( v7 )
      {
LABEL_5:
        MovieClipByName = MovieClip::getMovieClipByName(v7, v31);
        if ( MovieClipByName )
          goto LABEL_8;
        v4 = a1[88];
        v5 = a1[87];
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v31);
LABEL_8:
  v10 = MovieClipByName;
  String::~String(v31);
  if ( *(v10 + 8) )
  {
    *(v10 + 8) = 0;
  }
  else
  {
    Instance = GUI::getInstance();
    GUI::removePopover(Instance);
    *(v10 + 8) = 1;
    Rect::Rect(v30);
    v12 = *(a2 + 96);
    v13 = GUIContainer::getMovieClip(a1);
    DisplayObject::getBounds_deprecated(v12, *(v13 + 48), v30, 0);
    MidX = Rect::getMidX(v30);
    DisplayObject::setXY(v10, MidX, *(v30 + 1));
    CardForMetaType = LogicDataTables::getCardForMetaType(a1[47], 3);
    TextFieldByName = MovieClip::getTextFieldByName(v10, "title_txt");
    TID = LogicData::getTID(CardForMetaType);
    String = StringTable::getString(TID);
    TextField::setText(TextFieldByName, String);
    v19 = MovieClip::getTextFieldByName(v10, "desc_txt");
    v20 = LogicData::getTID(CardForMetaType);
    operator+(v20, "_DESC", v29);
    v21 = StringTable::getString(v29);
    TextField::setText(v19, v21);
    String::~String(v29);
    v22 = MovieClip::getMovieClipByName(v10, "hp_hdr");
    v23 = MovieClip::getMovieClipByName(v22, "icon");
    MovieClip::gotoAndStopFrameIndex(v23, 1);
    v24 = MovieClip::getMovieClipByName(v10, "att_hdr");
    v25 = MovieClip::getMovieClipByName(v24, "icon");
    if ( (LogicCardData::useHealIcon(CardForMetaType) & 1) != 0 )
      v26 = 3;
    else
      v26 = 2;
    MovieClip::gotoAndStopFrameIndex(v25, v26);
    String::String(v28, "hp_hdr");
    EntryInfo::setPower(a1, v10, v28, 3, 1);
    String::~String(v28);
    String::String(v27, "att_hdr");
    EntryInfo::setPower(a1, v10, v27, 3, 0);
    String::~String(v27);
    MovieClipHelper::autoAdjustChildTexts(v10, 1, 0, 1);
    Rect::~Rect(v30);
  }
}

//----- (0000000000877A00) ----------------------------------------------------
__int64 __fastcall EntryInfo::swapSkin(__int64 a1, int a2)
{
  float v2; // s0
  float v3; // s1
  float v4; // s2
  float v5; // s0
  float v6; // s2

  v2 = *(a1 + 764) + a2;
  v3 = *(a1 + 732);
  *(a1 + 764) = v2;
  if ( v2 < 0.0 )
  {
    v4 = *(a1 + 760);
    *(a1 + 764) = v2 + v3;
    v5 = v4 + v3;
LABEL_5:
    *(a1 + 760) = v5;
    return MovieClip::gotoAndPlay(*(a1 + 592), "hide_starts", "hide_ends");
  }
  if ( v2 > v3 )
  {
    v6 = *(a1 + 760);
    *(a1 + 764) = v2 - v3;
    v5 = v6 - v3;
    goto LABEL_5;
  }
  return MovieClip::gotoAndPlay(*(a1 + 592), "hide_starts", "hide_ends");
}

//----- (000000000088E9DC) ----------------------------------------------------
void __fastcall EntryInfo::setUpLockedText(__int64 a1, __int64 a2)
{
  int v4; // w25
  __int64 Instance; // x0
  int v6; // w8
  __int64 v7; // x20
  int v8; // w22
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w0
  int v12; // w8
  _BOOL4 v13; // w26
  int v14; // w22
  __int64 v15; // x0
  __int64 v16; // x0
  _BOOL4 v17; // w27
  __int64 Target; // x22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 ConfData; // x0
  int *ReleaseEntry; // x23
  char *v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  void *v26; // x21
  __int64 v27; // x0
  void *v28; // x21
  void *v29; // x20
  void *v30; // x21
  void *String; // x0
  void *v32; // x21
  _QWORD v33[2]; // [xsp+0h] [xbp-150h] BYREF
  _BYTE v34[16]; // [xsp+10h] [xbp-140h] BYREF
  _BYTE v35[16]; // [xsp+20h] [xbp-130h] BYREF
  _QWORD v36[2]; // [xsp+30h] [xbp-120h] BYREF
  _BYTE v37[16]; // [xsp+40h] [xbp-110h] BYREF
  _BYTE v38[16]; // [xsp+50h] [xbp-100h] BYREF
  _QWORD v39[2]; // [xsp+60h] [xbp-F0h] BYREF
  _BYTE v40[16]; // [xsp+70h] [xbp-E0h] BYREF
  _BYTE v41[16]; // [xsp+80h] [xbp-D0h] BYREF
  _QWORD v42[2]; // [xsp+90h] [xbp-C0h] BYREF
  _BYTE v43[16]; // [xsp+A0h] [xbp-B0h] BYREF
  _BYTE v44[16]; // [xsp+B0h] [xbp-A0h] BYREF
  _QWORD v45[2]; // [xsp+C0h] [xbp-90h] BYREF
  _BYTE v46[16]; // [xsp+D0h] [xbp-80h] BYREF
  _BYTE v47[16]; // [xsp+E0h] [xbp-70h] BYREF
  __int64 v48; // [xsp+F0h] [xbp-60h]

  v48 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a2 + 132) )
    v4 = 6;
  else
    v4 = *(a2 + 128);
  Instance = HomeMode::getInstance();
  v6 = *(a2 + 132);
  v7 = *(Instance + 48);
  if ( !v6 )
  {
    v13 = 0;
    goto LABEL_8;
  }
  v8 = v6 - 1;
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  v12 = *(a2 + 132);
  v13 = v8 == CurrentBrawlPassSeason;
  if ( !v12 )
  {
LABEL_8:
    v17 = 0;
    goto LABEL_9;
  }
  v14 = v12 - 1;
  v15 = LogicHomeMode::getHome(v7);
  v16 = LogicClientHome::getPlayerData(v15);
  v17 = v14 > LogicDailyData::getCurrentBrawlPassSeason(v16);
LABEL_9:
  Target = LogicCardData::getTarget(a2);
  v19 = HomeMode::getInstance();
  v20 = LogicHomeMode::getHome(*(v19 + 48));
  ConfData = LogicClientHome::getConfData(v20);
  ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, Target);
  if ( LogicCharacterData::isLockedForChronos(Target) && ReleaseEntry && ReleaseEntry[2] >= 1 )
  {
    v23 = "TID_HERO_COMING_SOON";
LABEL_23:
    String = StringTable::getString(v23);
    TextField::setText(a1, String);
    return;
  }
  if ( !v4 )
  {
    v27 = HomeMode::getInstance();
    LogicGoals::getTrophiesToUnlockHero(*(*(v27 + 48) + 88LL), Target);
    v28 = StringTable::getString("TID_HERO_INFO_LOCKED_INFO_RANK_TRACK");
    String::String(v46, "<SCORE>");
    String::format(v45, "%i", LODWORD(v33[0]));
    String::replace(v28, v46, v45, v47);
    TextField::setText(a1, v47);
    String::~String(v47);
    String::~String(v45);
    String::~String(v46);
    return;
  }
  if ( !v13 )
  {
    if ( v17 )
    {
      v29 = StringTable::getString("TID_HERO_INFO_LOCKED_BP_FUTURE_SEASON_INFO");
      String::String(v34, "<SEASON>");
      String::format(v33, "%i");
      String::replace(v29, v34, v33, v35);
      TextField::setText(a1, v35);
      String::~String(v35);
      String::~String(v33);
      String::~String(v34);
      return;
    }
    v23 = "TID_HERO_INFO_LOCKED_INFO";
    goto LABEL_23;
  }
  v24 = LogicHomeMode::getHome(v7);
  v25 = LogicClientHome::getPlayerData(v24);
  if ( LogicDailyData::isBrawlPassPremiumUnlocked(v25) )
  {
    v26 = StringTable::getString("TID_HERO_INFO_LOCKED_BP_TIER_OWNED_INFO");
    String::String(v43, "<NUM>");
    LogicHomeMode::getBrawlPassTierForHero(v7, Target);
    String::format(v42, "%i", LODWORD(v33[0]));
    String::replace(v26, v43, v42, v44);
    TextField::setText(a1, v44);
    String::~String(v44);
    String::~String(v42);
    String::~String(v43);
  }
  else if ( LogicHomeMode::isBrawlPassHeroReached(v7, Target) )
  {
    v30 = StringTable::getString("TID_HERO_INFO_LOCKED_BP_INFO");
    String::String(v37, "<NUM>");
    LogicHomeMode::getBrawlPassTierForHero(v7, Target);
    String::format(v36, "%i", LODWORD(v33[0]));
    String::replace(v30, v37, v36, v38);
    TextField::setText(a1, v38);
    String::~String(v38);
    String::~String(v36);
    String::~String(v37);
  }
  else
  {
    v32 = StringTable::getString("TID_HERO_INFO_LOCKED_BP_TIER_INFO");
    String::String(v40, "<NUM>");
    LogicHomeMode::getBrawlPassTierForHero(v7, Target);
    String::format(v39, "%i", LODWORD(v33[0]));
    String::replace(v32, v40, v39, v41);
    TextField::setText(a1, v41);
    String::~String(v41);
    String::~String(v39);
    String::~String(v40);
  }
}

//----- (00000000008C8B58) ----------------------------------------------------
__int64 __fastcall EntryInfo::setStatRank(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 TextFieldByName; // x23
  void *String; // x0
  signed int OffenseRating; // w0
  signed int v12; // w20
  __int64 CardForMetaType; // x0
  void *TID; // x0
  void *v15; // x0
  __int64 MovieClipByName; // x0
  int v17; // w1
  __int64 result; // x0
  __int64 v19; // x19
  signed int TotalFrames; // w0

  TextFieldByName = MovieClip::getTextFieldByName(a2, "label_txt");
  String = StringTable::getString(a5);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  switch ( a3 )
  {
    case 0:
      OffenseRating = LogicCharacterData::getOffenseRating(*(a1 + 376));
      goto LABEL_7;
    case 1:
      OffenseRating = LogicCharacterData::getDefenseRating(*(a1 + 376));
      goto LABEL_7;
    case 2:
      CardForMetaType = LogicDataTables::getCardForMetaType(*(a1 + 376), 3);
      TID = LogicData::getTID(CardForMetaType);
      v15 = StringTable::getString(TID);
      MovieClip::setText(a2, "super_txt", v15);
      MovieClipByName = MovieClip::getMovieClipByName(a2, "icon");
      v17 = 0;
      return MovieClip::gotoAndStopFrameIndex(MovieClipByName, v17);
    case 3:
      OffenseRating = LogicCharacterData::getUtilityRating(*(a1 + 376));
LABEL_7:
      v12 = OffenseRating;
      break;
    default:
      v12 = 0;
      break;
  }
  result = MovieClip::getMovieClipByName(a2, "stat_bar");
  if ( result )
  {
    v19 = result;
    TotalFrames = MovieClip::getTotalFrames(result);
    v17 = LogicMath::clamp(v12, 1u, TotalFrames) - 1;
    MovieClipByName = v19;
    return MovieClip::gotoAndStopFrameIndex(MovieClipByName, v17);
  }
  return result;
}

//----- (00000000008D3A28) ----------------------------------------------------
__int64 __fastcall EntryInfo::isDisabled(__int64 a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 ConfData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  result = LogicClientHome::getConfData(Home);
  if ( result )
  {
    v5 = HomeMode::getInstance();
    v6 = LogicHomeMode::getHome(*(v5 + 48));
    ConfData = LogicClientHome::getConfData(v6);
    return LogicConfData::getHeroFlag(ConfData, *(a1 + 376)) == 1;
  }
  return result;
}

//----- (00000000008DC8CC) ----------------------------------------------------
void __fastcall EntryInfo::refreshItems(__int64 *a1)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 TextFieldByName; // x0
  __int64 MovieClip; // x0
  __int64 v8; // x20
  __int64 *v9; // x8
  __int64 *v10; // x9
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 PlayerAvatar; // x22
  int ItemCount; // w20
  __int64 Instance; // x0
  int v19; // w23
  __int64 v20; // x0
  __int64 StarPower; // x0
  _QWORD *v22; // x8
  __int64 v23; // x22
  _BOOL4 v24; // w26
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x28
  __int64 *v28; // x8
  __int64 *v29; // x9
  __int64 v30; // x25
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x22
  void *String; // x0
  void *v36; // x25
  __int64 *v37; // x8
  __int64 *v38; // x9
  __int64 v39; // x25
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x24
  __int64 v44; // x23
  int v45; // w26
  __int64 v46; // x0
  __int64 v47; // x0
  _QWORD *v48; // x8
  __int64 v49; // x25
  __int64 *v50; // x8
  __int64 *v51; // x9
  __int64 v52; // x22
  __int64 v53; // x0
  __int64 MovieClipByName; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x1
  __int64 *v58; // x8
  __int64 *v59; // x9
  __int64 v60; // x24
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  void *v64; // x0
  void *v65; // x24
  __int64 *v66; // x8
  __int64 *v67; // x9
  __int64 v68; // x21
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 *v72; // x8
  __int64 *v73; // x9
  __int64 v74; // x20
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x0
  float v78; // s8
  float v79; // s0
  __int64 v80; // x19
  float v81; // s8
  float v82; // s0
  float v83; // s0
  float v84; // s0
  int v85; // [xsp+0h] [xbp-200h]
  int v86; // [xsp+0h] [xbp-200h]
  int v87; // [xsp+0h] [xbp-200h]
  _BOOL4 v88; // [xsp+Ch] [xbp-1F4h]
  _BYTE v89[16]; // [xsp+10h] [xbp-1F0h] BYREF
  _BYTE v90[16]; // [xsp+20h] [xbp-1E0h] BYREF
  _QWORD v91[2]; // [xsp+30h] [xbp-1D0h] BYREF
  _BYTE v92[16]; // [xsp+40h] [xbp-1C0h] BYREF
  _QWORD v93[2]; // [xsp+50h] [xbp-1B0h] BYREF
  _BYTE v94[16]; // [xsp+60h] [xbp-1A0h] BYREF
  _BYTE v95[16]; // [xsp+70h] [xbp-190h] BYREF
  _BYTE v96[16]; // [xsp+80h] [xbp-180h] BYREF
  _BYTE v97[16]; // [xsp+90h] [xbp-170h] BYREF
  _BYTE v98[16]; // [xsp+A0h] [xbp-160h] BYREF
  _BYTE v99[16]; // [xsp+B0h] [xbp-150h] BYREF
  _BYTE v100[16]; // [xsp+C0h] [xbp-140h] BYREF
  _QWORD v101[2]; // [xsp+D0h] [xbp-130h] BYREF
  _BYTE v102[16]; // [xsp+E0h] [xbp-120h] BYREF
  _QWORD v103[2]; // [xsp+F0h] [xbp-110h] BYREF
  _BYTE v104[16]; // [xsp+100h] [xbp-100h] BYREF
  _BYTE v105[16]; // [xsp+110h] [xbp-F0h] BYREF
  _BYTE v106[16]; // [xsp+120h] [xbp-E0h] BYREF
  _BYTE v107[16]; // [xsp+130h] [xbp-D0h] BYREF
  _BYTE v108[16]; // [xsp+140h] [xbp-C0h] BYREF
  _BYTE v109[16]; // [xsp+150h] [xbp-B0h] BYREF
  _BYTE v110[16]; // [xsp+160h] [xbp-A0h] BYREF
  _BYTE v111[16]; // [xsp+170h] [xbp-90h] BYREF
  _BYTE v112[16]; // [xsp+180h] [xbp-80h] BYREF
  __int64 v113; // [xsp+190h] [xbp-70h]

  v113 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v112, "item_title_txt");
  v2 = a1[88];
  v3 = a1[87];
  if ( v2 != v3 )
  {
    v4 = 0;
    v5 = *v3;
    if ( *v3 )
      goto LABEL_5;
    while ( ++v4 < (v2 - v3) )
    {
      v5 = v3[v4];
      if ( v5 )
      {
LABEL_5:
        TextFieldByName = MovieClip::getTextFieldByName(v5, v112);
        if ( TextFieldByName )
          goto LABEL_8;
        v2 = a1[88];
        v3 = a1[87];
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, v112);
LABEL_8:
  v8 = TextFieldByName;
  String::String(v111, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  TextField::setText(v8, v111);
  String::~String(v111);
  String::~String(v112);
  String::String(v110, "sp_title_txt");
  v9 = a1[88];
  v10 = a1[87];
  if ( v9 != v10 )
  {
    v11 = 0;
    v12 = *v10;
    if ( *v10 )
      goto LABEL_12;
    while ( ++v11 < (v9 - v10) )
    {
      v12 = v10[v11];
      if ( v12 )
      {
LABEL_12:
        v13 = MovieClip::getTextFieldByName(v12, v110);
        if ( v13 )
          goto LABEL_15;
        v9 = a1[88];
        v10 = a1[87];
      }
    }
  }
  v14 = GUIContainer::getMovieClip(a1);
  v13 = MovieClip::getTextFieldByName(v14, v110);
LABEL_15:
  v15 = v13;
  String::String(v109, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  TextField::setText(v15, v109);
  String::~String(v109);
  String::~String(v110);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  ItemCount = LogicClientAvatar::getItemCount(PlayerAvatar, 4, a1[47]);
  Instance = HomeMode::getInstance();
  LogicDataTables::getItemCountFor(*(Instance + 48), 4, a1[47]);
  v19 = LogicClientAvatar::getItemCount(PlayerAvatar, 5, a1[47]);
  v20 = HomeMode::getInstance();
  LogicDataTables::getItemCountFor(*(v20 + 48), 5, a1[47]);
  if ( a1[72] )
  {
    StarPower = ItemIcon::getStarPower(a1[72]);
    v22 = a1[72];
    v23 = StarPower;
    if ( v22 )
    {
      (*(*v22 + 8LL))(v22, a1[72]);
      v24 = 0;
      goto LABEL_20;
    }
  }
  else
  {
    v23 = 0;
  }
  v24 = a1[71] == 0;
LABEL_20:
  v25 = a1[47];
  a1[72] = 0;
  v88 = v24;
  if ( !LogicDataTables::getItemFor(v25, 5) )
  {
    String::String(v99, "item_ph");
    v50 = a1[88];
    v51 = a1[87];
    if ( v50 != v51 )
    {
      v52 = 0;
      v53 = *v51;
      if ( *v51 )
        goto LABEL_45;
      while ( ++v52 < (v50 - v51) )
      {
        v53 = v51[v52];
        if ( v53 )
        {
LABEL_45:
          MovieClipByName = MovieClip::getMovieClipByName(v53, v99);
          if ( MovieClipByName )
            goto LABEL_48;
          v50 = a1[88];
          v51 = a1[87];
        }
      }
    }
    v55 = GUIContainer::getMovieClip(a1);
    MovieClipByName = MovieClip::getMovieClipByName(v55, v99);
LABEL_48:
    v44 = MovieClipByName;
    String::~String(v99);
    v43 = 0;
    v34 = 0;
    v27 = 0;
    v45 = 1;
    *(v44 + 8) = 0;
    v46 = a1[71];
    if ( v46 )
      goto LABEL_39;
LABEL_49:
    v49 = 0;
    goto LABEL_50;
  }
  String::String(v108, "item_ph");
  a1[72] = EntryInfo::addPowerButton(a1, v26, v108, 5);
  String::~String(v108);
  if ( v23 && v23 != ItemIcon::getStarPower(a1[72]) )
    ItemIcon::setHilite(a1[72], 1);
  v27 = a1[72];
  String::String(v107, "item_title_txt");
  v28 = a1[88];
  v29 = a1[87];
  if ( v28 != v29 )
  {
    v30 = 0;
    v31 = *v29;
    if ( *v29 )
      goto LABEL_28;
    while ( ++v30 < (v28 - v29) )
    {
      v31 = v29[v30];
      if ( v31 )
      {
LABEL_28:
        v32 = MovieClip::getTextFieldByName(v31, v107);
        if ( v32 )
          goto LABEL_31;
        v28 = a1[88];
        v29 = a1[87];
      }
    }
  }
  v33 = GUIContainer::getMovieClip(a1);
  v32 = MovieClip::getTextFieldByName(v33, v107);
LABEL_31:
  v34 = v32;
  String::~String(v107);
  String = StringTable::getString("TID_HERO_SCREEN_ITEM");
  TextField::setText(v34, String);
  v36 = StringTable::getString("TID_A_OUT_OF_B");
  String::String(v104, "<VALUE_A>");
  String::format(v103, "%i", v85);
  String::replace(v36, v104, v103, v105);
  String::String(v102, "<VALUE_B>");
  String::format(v101, "%i", v86);
  String::replace(v105, v102, v101, v106);
  String::~String(v101);
  String::~String(v102);
  String::~String(v105);
  String::~String(v103);
  String::~String(v104);
  String::String(v100, "item_counter_txt");
  v37 = a1[88];
  v38 = a1[87];
  if ( v37 != v38 )
  {
    v39 = 0;
    v40 = *v38;
    if ( *v38 )
      goto LABEL_35;
    while ( ++v39 < (v37 - v38) )
    {
      v40 = v38[v39];
      if ( v40 )
      {
LABEL_35:
        v41 = MovieClip::getTextFieldByName(v40, v100);
        if ( v41 )
          goto LABEL_38;
        v37 = a1[88];
        v38 = a1[87];
      }
    }
  }
  v42 = GUIContainer::getMovieClip(a1);
  v41 = MovieClip::getTextFieldByName(v42, v100);
LABEL_38:
  v43 = v41;
  String::~String(v100);
  TextField::setText(v43, v106);
  *(v43 + 8) = v19 > 0;
  String::~String(v106);
  v44 = 0;
  v45 = 2;
  v46 = a1[71];
  if ( !v46 )
    goto LABEL_49;
LABEL_39:
  v47 = ItemIcon::getStarPower(v46);
  v48 = a1[71];
  v49 = v47;
  if ( v48 )
    (*(*v48 + 8LL))(v48, a1[71]);
LABEL_50:
  v56 = a1[47];
  a1[71] = 0;
  if ( LogicDataTables::getItemFor(v56, 4) )
  {
    String::String(v98, "star_power_ph");
    a1[71] = EntryInfo::addPowerButton(a1, v57, v98, 4);
    String::~String(v98);
    if ( v49 && v49 != ItemIcon::getStarPower(a1[71]) )
      ItemIcon::setHilite(a1[71], 1);
    v27 = a1[71];
    String::String(v97, "sp_title_txt");
    v58 = a1[88];
    v59 = a1[87];
    if ( v58 != v59 )
    {
      v60 = 0;
      v61 = *v59;
      if ( *v59 )
        goto LABEL_58;
      while ( ++v60 < (v58 - v59) )
      {
        v61 = v59[v60];
        if ( v61 )
        {
LABEL_58:
          v62 = MovieClip::getTextFieldByName(v61, v97);
          if ( v62 )
            goto LABEL_61;
          v58 = a1[88];
          v59 = a1[87];
        }
      }
    }
    v63 = GUIContainer::getMovieClip(a1);
    v62 = MovieClip::getTextFieldByName(v63, v97);
LABEL_61:
    v34 = v62;
    String::~String(v97);
    v64 = StringTable::getString("TID_HERO_SCREEN_STAR_POWER");
    TextField::setText(v34, v64);
    v65 = StringTable::getString("TID_A_OUT_OF_B");
    String::String(v94, "<VALUE_A>");
    String::format(v93, "%i", v85);
    String::replace(v65, v94, v93, v95);
    String::String(v92, "<VALUE_B>");
    String::format(v91, "%i", v87);
    String::replace(v95, v92, v91, v96);
    String::~String(v91);
    String::~String(v92);
    String::~String(v95);
    String::~String(v93);
    String::~String(v94);
    String::String(v90, "sp_counter_txt");
    v66 = a1[88];
    v67 = a1[87];
    if ( v66 != v67 )
    {
      v68 = 0;
      v69 = *v67;
      if ( *v67 )
        goto LABEL_65;
      while ( ++v68 < (v66 - v67) )
      {
        v69 = v67[v68];
        if ( v69 )
        {
LABEL_65:
          v70 = MovieClip::getTextFieldByName(v69, v90);
          if ( v70 )
            goto LABEL_68;
          v66 = a1[88];
          v67 = a1[87];
        }
      }
    }
    v71 = GUIContainer::getMovieClip(a1);
    v70 = MovieClip::getTextFieldByName(v71, v90);
LABEL_68:
    v43 = v70;
    String::~String(v90);
    TextField::setText(v43, v96);
    *(v43 + 8) = ItemCount > 0;
    String::~String(v96);
    if ( v45 != 1 )
      return;
LABEL_78:
    v78 = DisplayObject::getX(*(v27 + 16));
    v79 = DisplayObject::getX(v44);
    v80 = *(v27 + 16);
    v81 = (v78 - v79) * 0.5;
    v82 = DisplayObject::getX(v80);
    DisplayObject::setX(v80, v82 - v81);
    if ( v88 )
    {
      v83 = DisplayObject::getX(v34);
      DisplayObject::setX(v34, v83 - v81);
      v84 = DisplayObject::getX(v43);
      DisplayObject::setX(v43, v84 - v81);
    }
    return;
  }
  String::String(v89, "star_power_ph");
  v72 = a1[88];
  v73 = a1[87];
  if ( v72 != v73 )
  {
    v74 = 0;
    v75 = *v73;
    if ( *v73 )
      goto LABEL_74;
    while ( ++v74 < (v72 - v73) )
    {
      v75 = v73[v74];
      if ( v75 )
      {
LABEL_74:
        v76 = MovieClip::getMovieClipByName(v75, v89);
        if ( v76 )
          goto LABEL_77;
        v72 = a1[88];
        v73 = a1[87];
      }
    }
  }
  v77 = GUIContainer::getMovieClip(a1);
  v76 = MovieClip::getMovieClipByName(v77, v89);
LABEL_77:
  v44 = v76;
  String::~String(v89);
  *(v44 + 8) = 0;
  if ( v45 == 2 )
    goto LABEL_78;
}
// 8DCB10: variable 'v26' is possibly undefined
// 8DCC08: variable 'v85' is possibly undefined
// 8DCC3C: variable 'v86' is possibly undefined
// 8DCE08: variable 'v57' is possibly undefined
// 8DCF34: variable 'v87' is possibly undefined

//----- (0000000000909DA0) ----------------------------------------------------
void __fastcall EntryInfo::heroLeveledUp(__int64 a1)
{
  __int64 v1; // x19
  _QWORD *SoundByName; // x0
  int v3; // [xsp+0h] [xbp-30h]
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 818) = 1;
  String::format(v4, "Craft_rarity_0%i", v3);
  v1 = SoundManager::sm_pInstance;
  SoundByName = LogicDataTables::getSoundByName(v4, 0);
  SoundManager::playSound(v1, SoundByName, -1, -1, 1.0, 0.0, 1.0);
  String::~String(v4);
}
// 909DD4: variable 'v3' is possibly undefined
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000009100DC) ----------------------------------------------------
__int64 __fastcall EntryInfo::getSkinCount(__int64 a1, __int64 a2)
{
  __int64 Table; // x20
  unsigned int v4; // w21
  int v5; // w22
  __int64 v6; // x0
  __int64 v7; // x23
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Table = LogicDataTables::getTable(29);
  if ( (*(*Table + 32LL))(Table) < 1 )
  {
    return 0;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = (*(*Table + 40LL))(Table, v5);
      if ( *(*(v6 + 168) + 88LL) == a2 )
      {
        v7 = v6;
        Instance = HomeMode::getInstance();
        Home = LogicHomeMode::getHome(*(Instance + 48));
        PlayerData = LogicClientHome::getPlayerData(Home);
        if ( (LogicDailyData::hasUnlockedSkin(PlayerData, v7) & 1) != 0 || LogicSkinData::getObtainType(v7) == 2 )
          ++v4;
      }
      ++v5;
    }
    while ( v5 < (*(*Table + 32LL))(Table) );
  }
  return v4;
}

//----- (00000000009178C0) ----------------------------------------------------
void __fastcall EntryInfo::setStat(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x20
  void *String; // x1

  MovieClip = GUIContainer::getMovieClip(a2);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, a3);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "value_txt");
  String = StringTable::getString(a4);
  TextField::setText(TextFieldByName, String);
}

//----- (00000000009179A4) ----------------------------------------------------
// Alternative name is '_ZN9EntryInfoD1Ev'
double __fastcall EntryInfo::~EntryInfo(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 *v5; // x24
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x8
  __int64 v10; // x25
  __int64 v11; // x26
  void *v12; // x20
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  void *v16; // x20
  __int64 v17; // x0
  int v18; // w9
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
  void *v29; // x20
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x9
  __int64 v34; // x8
  __int64 v35; // x11
  unsigned __int64 v36; // x10
  unsigned __int64 v37; // x21
  void *v38; // x20
  __int64 v39; // x8
  void *v40; // x0
  void *v41; // x0
  __int64 v42; // x25
  __int64 v43; // x8
  __int64 v44; // x26
  _QWORD *v45; // x12
  int v46; // w8
  __int64 v47; // x0
  unsigned __int64 v48; // x10
  int v49; // w9
  _QWORD *v50; // x11
  _OWORD *v51; // x12
  __int64 v52; // x14
  __int128 v53; // q1
  _QWORD *v54; // x10
  __int64 v55; // x27
  void *v56; // x0
  void *v57; // x0

  v2 = *(a1 + 568);
  *a1 = off_D52BF0;
  *(a1 + 96) = &off_D52E68;
  *(a1 + 368) = off_D52E88;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 576);
  *(a1 + 568) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 848);
  *(a1 + 576) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  *(a1 + 848) = 0;
  v5 = (a1 + 720);
  v6 = *(a1 + 732);
  if ( v6 )
  {
    v7 = *(a1 + 720);
    v8 = v7 + 48 * v6;
    v9 = *(v7 + 12);
    if ( !v9 )
      goto LABEL_23;
LABEL_12:
    v10 = 56 * v9;
    v11 = *v7 + 24LL;
    v12 = *v11;
    if ( *v11 )
      goto LABEL_16;
    while ( 1 )
    {
      v13 = *(v11 - 24);
      *v11 = 0;
      if ( v13 )
        (*(*v13 + 8LL))(v13);
      v14 = *(v11 - 16);
      *(v11 - 24) = 0;
      if ( v14 )
        (*(*v14 + 8LL))(v14);
      v15 = *(v11 + 24);
      *(v11 - 16) = 0;
      if ( v15 )
        (*(*v15 + 8LL))(v15);
      *(v11 + 24) = 0;
      *(v11 + 8) = 0;
      v10 -= 56;
      v11 += 56;
      if ( !v10 )
        break;
      v12 = *v11;
      if ( *v11 )
      {
LABEL_16:
        MovieClip::~MovieClip(v12);
        ___ZdlPv(v12);
      }
    }
    while ( 1 )
    {
LABEL_23:
      v16 = *(v7 + 40);
      if ( v16 )
      {
        MovieClip::~MovieClip(*(v7 + 40));
        ___ZdlPv(v16);
      }
      *(v7 + 40) = 0;
      v7 += 48;
      if ( v7 == v8 )
        break;
      v9 = *(v7 + 12);
      if ( v9 )
        goto LABEL_12;
    }
  }
  v17 = *(a1 + 808);
  if ( v17 )
    (*(*v17 + 8LL))(v17);
  v18 = *(a1 + 804);
  *(a1 + 808) = 0;
  if ( v18 >= 1 )
  {
    do
    {
      v45 = *(a1 + 792);
      v46 = v18 - 1;
      v47 = *v45;
      *(a1 + 804) = v18 - 1;
      if ( v18 - 1 >= 1 )
      {
        v48 = (v18 - 2) + 1LL;
        v49 = v18 - 1;
        v50 = v45;
        if ( v48 < 4 )
          goto LABEL_78;
        v49 = v46 - (v48 & 0xFFFFFFFC);
        v50 = &v45[v48 & 0x1FFFFFFFCLL];
        v51 = v45 + 2;
        v52 = v48 & 0x1FFFFFFFCLL;
        do
        {
          v53 = *(v51 + 8);
          v52 -= 4;
          *(v51 - 1) = *(v51 - 8);
          *v51 = v53;
          v51 += 2;
        }
        while ( v52 );
        if ( v48 != (v48 & 0x1FFFFFFFCLL) )
        {
LABEL_78:
          v54 = v50 + 1;
          do
          {
            --v49;
            *(v54 - 1) = *v54;
            ++v54;
          }
          while ( v49 > 0 );
        }
      }
      if ( v47 )
      {
        (*(*v47 + 8LL))(v47);
        v46 = *(a1 + 804);
      }
      v18 = v46;
    }
    while ( v46 > 0 );
  }
  v19 = *(a1 + 768);
  if ( v19 )
    (*(*v19 + 8LL))(v19);
  v20 = *(a1 + 456);
  *(a1 + 768) = 0;
  if ( v20 )
    (*(*v20 + 8LL))(v20);
  v21 = *(a1 + 408);
  *(a1 + 456) = 0;
  if ( v21 )
    (*(*v21 + 8LL))(v21);
  v22 = *(a1 + 416);
  *(a1 + 408) = 0;
  if ( v22 )
    (*(*v22 + 8LL))(v22);
  v23 = *(a1 + 448);
  *(a1 + 416) = 0;
  if ( v23 )
    (*(*v23 + 8LL))(v23);
  v24 = *(a1 + 472);
  *(a1 + 448) = 0;
  if ( v24 )
    (*(*v24 + 8LL))(v24);
  v25 = *(a1 + 480);
  *(a1 + 472) = 0;
  if ( v25 )
    (*(*v25 + 8LL))(v25);
  v26 = *(a1 + 528);
  *(a1 + 480) = 0;
  if ( v26 )
    (*(*v26 + 8LL))(v26);
  v27 = *(a1 + 536);
  *(a1 + 528) = 0;
  if ( v27 )
    (*(*v27 + 8LL))(v27);
  v28 = *(a1 + 544);
  *(a1 + 536) = 0;
  if ( v28 )
    (*(*v28 + 8LL))(v28);
  v29 = *(a1 + 560);
  *(a1 + 544) = 0;
  if ( v29 )
  {
    EmoteIcon::~EmoteIcon(v29);
    ___ZdlPv(v29);
  }
  v30 = *(a1 + 552);
  *(a1 + 560) = 0;
  if ( v30 )
    (*(*v30 + 8LL))(v30);
  v31 = *(a1 + 520);
  *(a1 + 552) = 0;
  if ( v31 )
    (*(*v31 + 8LL))(v31);
  v32 = *(a1 + 464);
  *(a1 + 520) = 0;
  if ( v32 )
    (*(*v32 + 8LL))(v32);
  v33 = *(a1 + 704);
  v34 = *(a1 + 696);
  *(a1 + 464) = 0;
  v35 = v33 - v34;
  v36 = (v33 - v34) >> 3;
  if ( v36 >= 1 )
  {
    v37 = 0;
    do
    {
      if ( v36 <= v37 )
        goto LABEL_89;
      v38 = *(v34 + 8 * v37);
      if ( v38 )
      {
        MovieClip::~MovieClip(*(v34 + 8 * v37));
        ___ZdlPv(v38);
        v33 = *(a1 + 704);
        v34 = *(a1 + 696);
      }
      if ( v37 >= (v33 - v34) >> 3 )
LABEL_89:
        __abort();
      *(v34 + 8 * v37) = 0;
      v33 = *(a1 + 704);
      v34 = *(a1 + 696);
      ++v37;
      v35 = v33 - v34;
      v36 = (v33 - v34) >> 3;
    }
    while ( v37 < ((v33 - v34) >> 3) );
  }
  if ( v35 )
    *(a1 + 704) = v34;
  *(a1 + 616) = 0;
  *(a1 + 760) = 0;
  *(a1 + 776) = 0;
  *(a1 + 784) = 0;
  *(a1 + 808) = 0;
  *(a1 + 816) = 0;
  *(a1 + 584) = 0;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 440) = 0u;
  *(a1 + 456) = 0;
  *(a1 + 552) = 0;
  *(a1 + 520) = 0u;
  *(a1 + 536) = 0u;
  *(a1 + 488) = 0u;
  *(a1 + 504) = 0u;
  *(a1 + 472) = 0u;
  *(a1 + 605) = 0;
  *(a1 + 624) = 0xBF800000FFFFFFFFLL;
  *(a1 + 840) = 1;
  *(a1 + 600) = 0;
  *(a1 + 820) = -1;
  *(a1 + 828) = -1;
  v39 = *(a1 + 736);
  *(a1 + 836) = 0;
  *(a1 + 768) = 0;
  *(a1 + 818) = 0;
  *(a1 + 848) = 0;
  *(a1 + 856) = 0;
  *(a1 + 744) = v39;
  *(a1 + 568) = 0;
  *(a1 + 576) = 0;
  *(a1 + 560) = 0;
  *(a1 + 632) = -1;
  *(a1 + 636) = 0;
  String::operator=(a1 + 640, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  String::operator=(a1 + 656, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  String::operator=(a1 + 672, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6929);
  v40 = *(a1 + 792);
  *(a1 + 688) = 0xFFFFFFFF00000000LL;
  *(a1 + 592) = 0;
  if ( v40 )
    ___ZdaPv(v40);
  *(a1 + 792) = 0;
  *(a1 + 800) = 0;
  v41 = *(a1 + 736);
  if ( v41 )
  {
    *(a1 + 744) = v41;
    ___ZdlPv(v41);
  }
  v42 = *v5;
  if ( *v5 )
  {
    v43 = *(v42 - 8);
    if ( v43 )
    {
      v44 = 48 * v43;
      do
      {
        v55 = v42 + v44;
        String::~String(v42 + v44 - 24);
        v56 = *(v42 + v44 - 48);
        if ( v56 )
          ___ZdaPv(v56);
        v44 -= 48;
        *(v55 - 48) = 0;
        *(v55 - 40) = 0;
      }
      while ( v44 );
    }
    ___ZdaPv((v42 - 8));
  }
  *v5 = 0;
  *(a1 + 728) = 0;
  v57 = *(a1 + 696);
  if ( v57 )
  {
    *(a1 + 704) = v57;
    ___ZdlPv(v57);
  }
  String::~String(a1 + 672);
  String::~String(a1 + 656);
  String::~String(a1 + 640);
  return GenericPopup::~GenericPopup(a1);
}
// D52BF0: using guessed type void (__fastcall *off_D52BF0[2])(EntryInfo *__hidden this);
// D52E68: using guessed type __int64 (__fastcall *off_D52E68)(GUIContainer *__hidden this);
// D52E88: using guessed type __int64 (__fastcall *off_D52E88[2])(ItemsListener *__hidden this, const LogicCardData *);

//----- (00000000009196A4) ----------------------------------------------------
__int64 EntryInfo::getVisiblePopover()
{
  return 0xFFFFFFFFLL;
}

//----- (000000000094655C) ----------------------------------------------------
void __fastcall EntryInfo::displaySkinInfoForData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Instance; // x0
  __int64 Popover; // x0
  __int64 v6; // x0
  _DWORD v7[4]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v8; // [xsp+18h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  EntryInfo::getSkinInfoText(a2, a3, v7);
  if ( v7[0] && !String::startsWith(v7, "TID_") )
  {
    Instance = GUI::getInstance();
    Popover = GUI::getPopover(Instance);
    if ( Popover && *(Popover + 176) == 1029 )
    {
      v6 = GUI::getInstance();
      GUI::removePopover(v6);
    }
    else
    {
      MainHUD::showTextPopover(v7, a1, 10, 1029, 3, 0, 1, -1.0);
    }
  }
  String::~String(v7);
}

//----- (0000000000949784) ----------------------------------------------------
void __fastcall EntryInfo::setStat(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // x8
  __int64 *v5; // x9
  __int64 v10; // x24
  __int64 v11; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v14; // x23
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v17; // x0

  v4 = *(a1 + 704);
  v5 = *(a1 + 696);
  if ( v4 != v5 )
  {
    v10 = 0;
    v11 = *v5;
    if ( *v5 )
      goto LABEL_7;
    while ( ++v10 < (v4 - v5) )
    {
      v11 = v5[v10];
      if ( v11 )
      {
LABEL_7:
        MovieClipByName = MovieClip::getMovieClipByName(v11, a2);
        if ( MovieClipByName )
          goto LABEL_10;
        v4 = *(a1 + 704);
        v5 = *(a1 + 696);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, a2);
LABEL_10:
  v14 = MovieClipByName;
  *(MovieClip::getTextFieldByName(MovieClipByName, "value_txt") + 78) = 1;
  TextFieldByName = MovieClip::getTextFieldByName(v14, "label_txt");
  String = StringTable::getString(a3);
  TextField::setText(TextFieldByName, String);
  v17 = MovieClip::getTextFieldByName(v14, "value_txt");
  TextField::setText(v17, a4);
}

//----- (0000000000956DD8) ----------------------------------------------------
bool __fastcall EntryInfo::shouldShowResource(__int64 a1, int a2)
{
  return a2 == 2;
}

//----- (000000000095D474) ----------------------------------------------------
void __fastcall EntryInfo::playHighlight(__int64 a1)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 MovieClipByName; // x0
  __int64 MovieClip; // x0
  __int64 v8; // x20
  __int64 *v9; // x8
  __int64 *v10; // x9
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 *v16; // x8
  __int64 *v17; // x9
  __int64 v18; // x23
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x21
  int TotalFrames; // w0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 ConfData; // x20
  __int64 PlayerAvatar; // x0
  __int64 Id; // x0
  __int64 *v29; // x8
  __int64 *v30; // x9
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x20
  _QWORD *EffectByName; // x21
  __int64 v37; // x0
  __int64 HomeScreen; // x0
  __int64 v39; // x8
  int v40; // w20
  __int64 v41; // x24
  int *v42; // x25
  __int64 v43; // x9
  __int64 v44; // x10
  __int64 v45; // x8
  __int64 v46; // x10
  __int64 v47; // x9
  __int64 v48; // x21
  _BYTE v49[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v50[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v51[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v52[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v53[16]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v54; // [xsp+58h] [xbp-48h]

  v54 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v51, "hero_upgrade");
  v2 = *(a1 + 704);
  v3 = *(a1 + 696);
  if ( v2 != v3 )
  {
    v4 = 0;
    v5 = *v3;
    if ( *v3 )
      goto LABEL_5;
    while ( ++v4 < (v2 - v3) )
    {
      v5 = v3[v4];
      if ( v5 )
      {
LABEL_5:
        MovieClipByName = MovieClip::getMovieClipByName(v5, v51);
        if ( MovieClipByName )
          goto LABEL_8;
        v2 = *(a1 + 704);
        v3 = *(a1 + 696);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v51);
LABEL_8:
  v8 = MovieClipByName;
  String::~String(v51);
  *(v8 + 8) = 1;
  String::String(v52, "hero_upgrade");
  v9 = *(a1 + 704);
  v10 = *(a1 + 696);
  if ( v9 != v10 )
  {
    v11 = 0;
    v12 = *v10;
    if ( *v10 )
      goto LABEL_12;
    while ( ++v11 < (v9 - v10) )
    {
      v12 = v10[v11];
      if ( v12 )
      {
LABEL_12:
        v13 = MovieClip::getMovieClipByName(v12, v52);
        if ( v13 )
          goto LABEL_15;
        v9 = *(a1 + 704);
        v10 = *(a1 + 696);
      }
    }
  }
  v14 = GUIContainer::getMovieClip(a1);
  v13 = MovieClip::getMovieClipByName(v14, v52);
LABEL_15:
  v15 = v13;
  String::~String(v52);
  String::String(v53, "hero_upgrade");
  v16 = *(a1 + 704);
  v17 = *(a1 + 696);
  if ( v16 != v17 )
  {
    v18 = 0;
    v19 = *v17;
    if ( *v17 )
      goto LABEL_19;
    while ( ++v18 < (v16 - v17) )
    {
      v19 = v17[v18];
      if ( v19 )
      {
LABEL_19:
        v20 = MovieClip::getMovieClipByName(v19, v53);
        if ( v20 )
          goto LABEL_22;
        v16 = *(a1 + 704);
        v17 = *(a1 + 696);
      }
    }
  }
  v21 = GUIContainer::getMovieClip(a1);
  v20 = MovieClip::getMovieClipByName(v21, v53);
LABEL_22:
  v22 = v20;
  String::~String(v53);
  TotalFrames = MovieClip::getTotalFrames(v22);
  MovieClip::gotoAndPlayFrameIndex(v15, 0, TotalFrames - 1);
  if ( *(a1 + 818) )
    HeroModelItem::playRandomSound(*(a1 + 784), 1.0);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  ConfData = LogicClientHome::getConfData(Home);
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  Id = LogicClientAvatar::getId(PlayerAvatar);
  if ( !LogicConfData::isModuloOn(ConfData, *(Id + 4), 32) )
  {
    String::String(v50, "upgrade_emitter");
    v29 = *(a1 + 704);
    v30 = *(a1 + 696);
    if ( v29 != v30 )
    {
      v31 = 0;
      v32 = *v30;
      if ( *v30 )
        goto LABEL_31;
      while ( ++v31 < (v29 - v30) )
      {
        v32 = v30[v31];
        if ( v32 )
        {
LABEL_31:
          v33 = MovieClip::getMovieClipByName(v32, v50);
          if ( v33 )
            goto LABEL_34;
          v29 = *(a1 + 704);
          v30 = *(a1 + 696);
        }
      }
    }
    v34 = GUIContainer::getMovieClip(a1);
    v33 = MovieClip::getMovieClipByName(v34, v50);
LABEL_34:
    v35 = v33;
    String::~String(v50);
    String::String(v49, "brawler_upgrade_effect");
    EffectByName = LogicDataTables::getEffectByName(v49, 0);
    String::~String(v49);
    v37 = HomeMode::getInstance();
    HomeScreen = HomeMode::getHomeScreen(v37);
    HomeScreen::addEffect(HomeScreen, EffectByName, v35, 0);
  }
  v39 = *(a1 + 732);
  if ( v39 )
  {
    v40 = 0;
    v41 = 48 * v39;
    v42 = (*(a1 + 720) + 16LL);
    do
    {
      v43 = *v42;
      v44 = *(v42 - 2);
      v45 = v44 + 56 * v43;
      if ( (*(v45 + 16) & 1) == 0 )
      {
        v46 = *(v44 + 56 * v43 + 32);
        v47 = *(a1 + 784);
        if ( v46 == v47 )
        {
          if ( v47 )
          {
            v48 = *(v45 + 8);
            SceneRenderer::changeAnimationTo(*v45, 8, 9, -1.0);
            EntryInfo::setUpFaceAnimEvent(a1, v40++);
            if ( v48 )
              SceneRenderer::changeAnimationTo(v48, 8, 9, -1.0);
          }
        }
      }
      v41 -= 48;
      v42 += 12;
    }
    while ( v41 );
  }
}

//----- (00000000009645A8) ----------------------------------------------------
__int64 __fastcall EntryInfo::getChildClip(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 result; // x0
  __int64 MovieClip; // x0

  v2 = *(a1 + 704);
  v3 = *(a1 + 696);
  if ( v2 != v3 )
  {
    v6 = 0;
    v7 = *v3;
    if ( *v3 )
      goto LABEL_5;
    while ( ++v6 < (v2 - v3) )
    {
      v7 = v3[v6];
      if ( v7 )
      {
LABEL_5:
        result = MovieClip::getMovieClipByName(v7, a2);
        if ( result )
          return result;
        v2 = *(a1 + 704);
        v3 = *(a1 + 696);
      }
    }
  }
  MovieClip = GUIContainer::getMovieClip(a1);
  return MovieClip::getMovieClipByName(MovieClip, a2);
}

//----- (000000000099EA14) ----------------------------------------------------
__int64 EntryInfo::showResourceHUD()
{
  return 1;
}

//----- (0000000000A23DE8) ----------------------------------------------------
__int64 EntryInfo::getPopupType()
{
  return 35;
}

//----- (0000000000A70028) ----------------------------------------------------
__int64 EntryInfo::usesHintFinger()
{
  return 1;
}
