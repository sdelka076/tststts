//
// Group: BrawlBoxInfoPopup
// Total functions: 11
//

//----- (000000000035D418) ----------------------------------------------------
void __fastcall BrawlBoxInfoPopup::setVisibleOpt(__int64 a1, __int64 a2, char a3)
{
  if ( a2 )
    *(a2 + 8) = a3 & 1;
}

//----- (00000000003E6CBC) ----------------------------------------------------
__int64 BrawlBoxInfoPopup::hasRemainingGadgetsInGacha()
{
  __int64 v0; // x19
  __int64 PlayerAvatar; // x20
  __int64 Table; // x21
  int v3; // w22
  int ItemUnlockPowerLevel; // w0
  int v5; // w23
  unsigned int v6; // w24
  __int64 v7; // x26
  __int64 Target; // x25
  int MetaType; // w0

  v0 = *(HomeMode::getInstance() + 48);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(v0);
  Table = LogicDataTables::getTable(23);
  v3 = (*(*Table + 32LL))(Table);
  ItemUnlockPowerLevel = LogicGoals::getItemUnlockPowerLevel(*(v0 + 88), 5);
  if ( v3 < 1 )
    return 0;
  v5 = ItemUnlockPowerLevel;
  v6 = 0;
  while ( 1 )
  {
    v7 = (*(*Table + 40LL))(Table, v6);
    Target = LogicCardData::getTarget(v7);
    MetaType = LogicCardData::getMetaType(v7);
    if ( Target )
    {
      if ( MetaType == 5
        && LogicDataTables::isItemAvailable(v0, v7)
        && !LogicClientAvatar::hasItem(PlayerAvatar, v7)
        && LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, Target)
        && LogicClientAvatar::getHeroLevel(PlayerAvatar, Target) >= v5 )
      {
        break;
      }
    }
    if ( v3 == ++v6 )
      return 0;
  }
  return 1;
}

//----- (0000000000414DF0) ----------------------------------------------------
__int64 BrawlBoxInfoPopup::getPopupType()
{
  return 46;
}

//----- (000000000043C058) ----------------------------------------------------
// Alternative name is '_ZN17BrawlBoxInfoPopupD1Ev'
double __fastcall BrawlBoxInfoPopup::~BrawlBoxInfoPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[47];
  *a1 = off_D3B368;
  a1[12] = &off_D3B5D8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[46];
  a1[47] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[46] = 0;
  a1[47] = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D3B368: using guessed type void (__fastcall *off_D3B368[2])(BrawlBoxInfoPopup *__hidden this);
// D3B5D8: using guessed type __int64 (__fastcall *off_D3B5D8)(GUIContainer *__hidden this);

//----- (0000000000479E64) ----------------------------------------------------
__int64 BrawlBoxInfoPopup::hasRemainingStarPowersInGacha()
{
  __int64 v0; // x19
  __int64 PlayerAvatar; // x20
  __int64 Table; // x21
  int v3; // w22
  int ItemUnlockPowerLevel; // w0
  int v5; // w23
  unsigned int v6; // w24
  __int64 v7; // x26
  __int64 Target; // x25
  int MetaType; // w0

  v0 = *(HomeMode::getInstance() + 48);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(v0);
  Table = LogicDataTables::getTable(23);
  v3 = (*(*Table + 32LL))(Table);
  ItemUnlockPowerLevel = LogicGoals::getItemUnlockPowerLevel(*(v0 + 88), 4);
  if ( v3 < 1 )
    return 0;
  v5 = ItemUnlockPowerLevel;
  v6 = 0;
  while ( 1 )
  {
    v7 = (*(*Table + 40LL))(Table, v6);
    Target = LogicCardData::getTarget(v7);
    MetaType = LogicCardData::getMetaType(v7);
    if ( Target )
    {
      if ( MetaType == 4
        && LogicDataTables::isItemAvailable(v0, v7)
        && !LogicClientAvatar::hasItem(PlayerAvatar, v7)
        && LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, Target)
        && LogicClientAvatar::getHeroLevel(PlayerAvatar, Target) >= v5 )
      {
        break;
      }
    }
    if ( v3 == ++v6 )
      return 0;
  }
  return 1;
}

//----- (000000000056E2B0) ----------------------------------------------------
__int64 __fastcall BrawlBoxInfoPopup::customButtonTapped(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000006C3CEC) ----------------------------------------------------
void __fastcall BrawlBoxInfoPopup::~BrawlBoxInfoPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[47];
  *a1 = off_D3B368;
  a1[12] = &off_D3B5D8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[46];
  a1[47] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[46] = 0;
  a1[47] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D3B368: using guessed type void (__fastcall *off_D3B368[2])(BrawlBoxInfoPopup *__hidden this);
// D3B5D8: using guessed type __int64 (__fastcall *off_D3B5D8)(GUIContainer *__hidden this);

//----- (0000000000709BF0) ----------------------------------------------------
__int64 BrawlBoxInfoPopup::hasRemainingPowerPointsInGacha()
{
  __int64 v0; // x19
  __int64 PlayerAvatar; // x20
  __int64 Table; // x21
  int v3; // w0
  int v4; // w22
  unsigned int v5; // w23
  __int64 v6; // x24

  v0 = *(HomeMode::getInstance() + 48);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(v0);
  Table = LogicDataTables::getTable(16);
  v3 = (*(*Table + 32LL))(Table);
  if ( v3 < 1 )
    return 0;
  v4 = v3;
  v5 = 0;
  while ( 1 )
  {
    v6 = (*(*Table + 40LL))(Table, v5);
    if ( LogicCharacterData::isHero(v6)
      && !LogicCharacterData::isDisabled(v6)
      && LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, v6)
      && !LogicHomeMode::isHeroMaxLevel(v0, v6) )
    {
      break;
    }
    if ( v4 == ++v5 )
      return 0;
  }
  return 1;
}

//----- (000000000085B5D8) ----------------------------------------------------
__int64 __fastcall BrawlBoxInfoPopup::hasRemainingHeroesInGachaWithRarity(int a1)
{
  __int64 v2; // x20
  __int64 Home; // x0
  __int64 ConfData; // x21
  __int64 PlayerAvatar; // x22
  __int64 Table; // x23
  int v7; // w0
  int v8; // w24
  unsigned int v9; // w25
  __int64 v10; // x26
  _QWORD *ReleaseEntry; // x27
  __int64 UnlockCardFor; // x26
  int v13; // w27
  __int64 v14; // x0
  __int64 PlayerData; // x0
  __int64 Target; // x0

  v2 = *(HomeMode::getInstance() + 48);
  Home = LogicHomeMode::getHome(v2);
  ConfData = LogicClientHome::getConfData(Home);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(v2);
  Table = LogicDataTables::getTable(16);
  v7 = (*(*Table + 32LL))(Table);
  if ( v7 < 1 )
    return 0;
  v8 = v7;
  v9 = 0;
  while ( 1 )
  {
    v10 = (*(*Table + 40LL))(Table, v9);
    ReleaseEntry = LogicConfData::getReleaseEntry(ConfData, v10);
    if ( LogicCharacterData::isHero(v10)
      && !LogicCharacterData::isDisabled(v10)
      && (!LogicCharacterData::isLockedForChronos(v10) || ReleaseEntry && !*(ReleaseEntry + 2))
      && !LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, v10) )
    {
      UnlockCardFor = LogicDataTables::getUnlockCardFor(v10);
      if ( LogicCardData::getRarity(UnlockCardFor, v2) == a1 )
      {
        v13 = *(UnlockCardFor + 132);
        v14 = LogicHomeMode::getHome(v2);
        PlayerData = LogicClientHome::getPlayerData(v14);
        if ( v13 <= LogicDailyData::getCurrentBrawlPassSeason(PlayerData) )
          break;
        Target = LogicCardData::getTarget(UnlockCardFor);
        if ( LogicHomeMode::isBrawlPassHeroReached(v2, Target) )
          break;
      }
    }
    if ( v8 == ++v9 )
      return 0;
  }
  return 1;
}

//----- (00000000008A7860) ----------------------------------------------------
__int64 __fastcall BrawlBoxInfoPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000095FDB8) ----------------------------------------------------
// Alternative name is '_ZN17BrawlBoxInfoPopupC1Ei'
void __fastcall BrawlBoxInfoPopup::BrawlBoxInfoPopup(_QWORD *a1)
{
  float v2; // s1
  int isProd; // w22
  int v4; // w19
  __int64 Instance; // x0
  __int64 Home; // x0
  int v7; // w21
  __int64 ClientGlobals; // x0
  int v9; // w23
  int v10; // w26
  int v11; // w27
  __int64 v12; // x0
  int v13; // w24
  int v14; // w21
  int v15; // w28
  char v16; // w25
  int v17; // w20
  unsigned __int8 hasRemainingGadgetsInGacha; // w0
  float v19; // s1
  float v20; // s2
  float v21; // s3
  float v22; // s4
  float v23; // s5
  float v24; // s6
  float v25; // s7
  float v26; // s0
  float v27; // s2
  float v28; // s3
  float v29; // s4
  float v30; // s5
  float v31; // s6
  float v32; // s7
  float v33; // s0
  float v34; // s1
  void *String; // x0
  char *v36; // x0
  void *v37; // x0
  __int64 v38; // x26
  __int64 v39; // x25
  float v40; // s8
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 ConfData; // x0
  void *v44; // x27
  void *v45; // x28
  void *v46; // x28
  void *v47; // x28
  void *v48; // x22
  _BYTE *v49; // x22
  __int64 v50; // x19
  __int64 i; // x19
  void *v52; // x20
  _BYTE *v53; // x0
  char hasRemainingHeroesInGachaWithRarity; // w21
  void *v55; // x20
  _BYTE *v56; // x0
  void *v57; // x20
  _BYTE *v58; // x0
  void *v59; // x0
  void *v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 ActiveEventForSlot; // x0
  int v65; // w21
  int v66; // w20
  void *v67; // x22
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x20
  float *v70; // x20
  __int64 v71; // x20
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x20
  __int64 v76; // x0
  __int64 v77; // x19
  float MidX; // s8
  float MidY; // s0
  int v80; // [xsp+0h] [xbp-410h]
  int v81; // [xsp+0h] [xbp-410h]
  int v82; // [xsp+0h] [xbp-410h]
  int v83; // [xsp+0h] [xbp-410h]
  int v84; // [xsp+0h] [xbp-410h]
  int v85; // [xsp+0h] [xbp-410h]
  int v86; // [xsp+0h] [xbp-410h]
  int v87; // [xsp+0h] [xbp-410h]
  int v88; // [xsp+0h] [xbp-410h]
  int v89; // [xsp+0h] [xbp-410h]
  int v90; // [xsp+0h] [xbp-410h]
  int v91; // [xsp+0h] [xbp-410h]
  int v92; // [xsp+0h] [xbp-410h]
  int v93; // [xsp+0h] [xbp-410h]
  int v94; // [xsp+0h] [xbp-410h]
  int v95; // [xsp+0h] [xbp-410h]
  int v96; // [xsp+Ch] [xbp-404h]
  unsigned __int8 hasRemainingPowerPointsInGacha; // [xsp+10h] [xbp-400h]
  int v98; // [xsp+14h] [xbp-3FCh]
  int v99; // [xsp+18h] [xbp-3F8h]
  int v100; // [xsp+1Ch] [xbp-3F4h]
  char v101; // [xsp+1Ch] [xbp-3F4h]
  int v102; // [xsp+20h] [xbp-3F0h]
  char v103; // [xsp+20h] [xbp-3F0h]
  _QWORD *v104; // [xsp+28h] [xbp-3E8h]
  __int128 v105; // [xsp+40h] [xbp-3D0h] BYREF
  _QWORD v106[2]; // [xsp+50h] [xbp-3C0h] BYREF
  _QWORD v107[2]; // [xsp+60h] [xbp-3B0h] BYREF
  _QWORD v108[2]; // [xsp+70h] [xbp-3A0h] BYREF
  _QWORD v109[2]; // [xsp+80h] [xbp-390h] BYREF
  _BYTE v110[16]; // [xsp+90h] [xbp-380h] BYREF
  _QWORD v111[2]; // [xsp+A0h] [xbp-370h] BYREF
  _BYTE v112[16]; // [xsp+B0h] [xbp-360h] BYREF
  _BYTE v113[16]; // [xsp+C0h] [xbp-350h] BYREF
  _DWORD v114[4]; // [xsp+D0h] [xbp-340h] BYREF
  int v115[4]; // [xsp+E0h] [xbp-330h] BYREF
  _QWORD v116[2]; // [xsp+F0h] [xbp-320h] BYREF
  _BYTE v117[16]; // [xsp+100h] [xbp-310h] BYREF
  _BYTE v118[16]; // [xsp+110h] [xbp-300h] BYREF
  _BYTE v119[16]; // [xsp+120h] [xbp-2F0h] BYREF
  int v120[4]; // [xsp+130h] [xbp-2E0h] BYREF
  _QWORD v121[2]; // [xsp+140h] [xbp-2D0h] BYREF
  _BYTE v122[16]; // [xsp+150h] [xbp-2C0h] BYREF
  _BYTE v123[16]; // [xsp+160h] [xbp-2B0h] BYREF
  _QWORD v124[2]; // [xsp+170h] [xbp-2A0h] BYREF
  _BYTE v125[16]; // [xsp+180h] [xbp-290h] BYREF
  int v126[4]; // [xsp+190h] [xbp-280h] BYREF
  _BYTE v127[16]; // [xsp+1A0h] [xbp-270h] BYREF
  _BYTE v128[16]; // [xsp+1B0h] [xbp-260h] BYREF
  int v129[4]; // [xsp+1C0h] [xbp-250h] BYREF
  _QWORD v130[2]; // [xsp+1D0h] [xbp-240h] BYREF
  _BYTE v131[16]; // [xsp+1E0h] [xbp-230h] BYREF
  _BYTE v132[16]; // [xsp+1F0h] [xbp-220h] BYREF
  _QWORD v133[2]; // [xsp+200h] [xbp-210h] BYREF
  _BYTE v134[16]; // [xsp+210h] [xbp-200h] BYREF
  int v135[4]; // [xsp+220h] [xbp-1F0h] BYREF
  _BYTE v136[16]; // [xsp+230h] [xbp-1E0h] BYREF
  _QWORD v137[2]; // [xsp+240h] [xbp-1D0h] BYREF
  int v138[4]; // [xsp+250h] [xbp-1C0h] BYREF
  _QWORD v139[2]; // [xsp+260h] [xbp-1B0h] BYREF
  _BYTE v140[16]; // [xsp+270h] [xbp-1A0h] BYREF
  _BYTE v141[16]; // [xsp+280h] [xbp-190h] BYREF
  _QWORD v142[2]; // [xsp+290h] [xbp-180h] BYREF
  _QWORD v143[2]; // [xsp+2A0h] [xbp-170h] BYREF
  int v144[4]; // [xsp+2B0h] [xbp-160h] BYREF
  int v145[4]; // [xsp+2C0h] [xbp-150h] BYREF
  int v146[4]; // [xsp+2D0h] [xbp-140h] BYREF
  int v147; // [xsp+2E0h] [xbp-130h] BYREF
  _QWORD v148[2]; // [xsp+2F0h] [xbp-120h] BYREF
  _BYTE v149[16]; // [xsp+300h] [xbp-110h] BYREF
  int v150[4]; // [xsp+310h] [xbp-100h] BYREF
  int v151[4]; // [xsp+320h] [xbp-F0h] BYREF
  _QWORD v152[2]; // [xsp+330h] [xbp-E0h] BYREF
  _BYTE v153[16]; // [xsp+340h] [xbp-D0h] BYREF
  _BYTE v154[16]; // [xsp+350h] [xbp-C0h] BYREF
  _BYTE v155[16]; // [xsp+360h] [xbp-B0h] BYREF
  _BYTE v156[16]; // [xsp+370h] [xbp-A0h] BYREF
  float v157[2]; // [xsp+380h] [xbp-90h]
  float v158; // [xsp+388h] [xbp-88h]
  float v159; // [xsp+38Ch] [xbp-84h]
  float v160; // [xsp+390h] [xbp-80h]
  float v161; // [xsp+394h] [xbp-7Ch]
  float v162; // [xsp+398h] [xbp-78h]
  float v163; // [xsp+39Ch] [xbp-74h]
  __int64 v164; // [xsp+3A0h] [xbp-70h]

  v164 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v156, "Brawlbox_info_popup");
  String::String(v155, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3434);
  String::String(v154, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3434);
  String::String(v153, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3434);
  GenericPopup::GenericPopup(a1, v156, 1, 0, v155, v154, v153);
  String::~String(v153);
  String::~String(v154);
  String::~String(v155);
  String::~String(v156);
  *a1 = off_D3B368;
  a1[12] = &off_D3B5D8;
  a1[46] = 0;
  a1[47] = 0;
  GenericPopup::setUpScreenHeader(a1);
  v2 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v2 = *(Stage::sm_pInstance + 324);
  PopupBase::setBackgroundY(
    a1,
    (((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v2) - *(Stage::sm_pInstance + 488)) * 0.5);
  isProd = 0;
  if ( (LogicVersion::isDeveloperBuild() & 1) != 0 )
    isProd = LogicVersion::isProd();
  String::format(v152, "TID_BRAWL_BOX_INFO_TITLE_%i", v80);
  v104 = a1;
  GenericPopup::setTitleTid(a1, v152);
  String::~String(v152);
  v4 = *(LogicDataTables::getClientGlobals() + 104);
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  v7 = *(LogicClientHome::getPlayerData(Home) + 284);
  ClientGlobals = LogicDataTables::getClientGlobals();
  v9 = LogicMath::clamp((*(ClientGlobals + 76) - v7) * v4, 0, 100000);
  v96 = *(LogicDataTables::getClientGlobals() + 80) * v4;
  v10 = *(LogicDataTables::getClientGlobals() + 84) * v4;
  v11 = *(LogicDataTables::getClientGlobals() + 88) * v4;
  v12 = LogicDataTables::getClientGlobals();
  v13 = LogicMath::clamp((*(v12 + 92) + v7) * v4, 0, 100000);
  v14 = 1000 * *(LogicDataTables::getClientGlobals() + 96);
  v15 = 1000 * *(LogicDataTables::getClientGlobals() + 100);
  hasRemainingPowerPointsInGacha = BrawlBoxInfoPopup::hasRemainingPowerPointsInGacha();
  v16 = isProd | BrawlBoxInfoPopup::hasRemainingHeroesInGachaWithRarity(1);
  v102 = isProd | BrawlBoxInfoPopup::hasRemainingHeroesInGachaWithRarity(2);
  v100 = isProd | BrawlBoxInfoPopup::hasRemainingHeroesInGachaWithRarity(3);
  v99 = isProd | BrawlBoxInfoPopup::hasRemainingHeroesInGachaWithRarity(4);
  v98 = isProd | BrawlBoxInfoPopup::hasRemainingHeroesInGachaWithRarity(5);
  v17 = isProd | BrawlBoxInfoPopup::hasRemainingStarPowersInGacha();
  hasRemainingGadgetsInGacha = BrawlBoxInfoPopup::hasRemainingGadgetsInGacha();
  v19 = 0.0;
  v20 = v9 * 0.0001;
  if ( (v16 & 1) == 0 )
    v20 = 0.0;
  v21 = v96 * 0.0001;
  if ( (v102 & 1) == 0 )
    v21 = 0.0;
  v22 = v10 * 0.0001;
  if ( (v100 & 1) == 0 )
    v22 = 0.0;
  v23 = v11 * 0.0001;
  v24 = v13 * 0.0001;
  if ( (v99 & 1) == 0 )
    v23 = 0.0;
  v25 = v14 * 0.0001;
  if ( (v98 & 1) == 0 )
    v24 = 0.0;
  if ( (v17 & 1) == 0 )
    v25 = 0.0;
  if ( ((isProd | hasRemainingGadgetsInGacha) & 1) != 0 )
    v19 = v15 * 0.0001;
  v26 = 1000000.0
      * (1.0
       / ((v20 + ((1000000 - (v9 + v96 + v10 + v11 + v13 + v14 + v15)) * 0.0001))
        + (((((v21 + v22) + v23) + v24) + v25) + v19)));
  v27 = v20 * v26;
  v28 = v21 * v26;
  v29 = v22 * v26;
  v30 = v23 * v26;
  v31 = v24 * v26;
  v32 = v25 * v26;
  v33 = v19 * v26;
  v34 = roundf(v27) * 0.0001;
  v158 = roundf(v28) * 0.0001;
  v159 = roundf(v29) * 0.0001;
  v162 = roundf(v32) * 0.0001;
  v163 = roundf(v33) * 0.0001;
  v101 = v17;
  v103 = isProd | hasRemainingGadgetsInGacha;
  v160 = roundf(v30) * 0.0001;
  v161 = roundf(v31) * 0.0001;
  v157[0] = ((((((100.0 - v34) - v158) - v159) - v160) - v161) - v162) - v163;
  v157[1] = v34;
  String = StringTable::getString("TID_BRAWL_BOX_INFO_CATEGORIES");
  String::String(v151, String);
  String::String(v149, "<CATEGORY1>");
  if ( ((isProd | hasRemainingPowerPointsInGacha) & 1) != 0 )
    v36 = "TID_BRAWL_BOX_INFO_POWER_POINTS_AND_COINS";
  else
    v36 = "TID_BRAWL_BOX_INFO_COINS";
  v37 = StringTable::getString(v36);
  String::replace(v151, v149, v37, v150);
  String::operator=(v151, v150);
  String::~String(v150);
  String::~String(v149);
  v38 = 0;
  do
  {
    v39 = v38 + 1;
    String::format(v148, "<NUM%d>", v81);
    v40 = v157[v38];
    StringTable::getDecimalString(&v147);
    if ( v40 < 0.000001 )
    {
      String::format(v146, "<cdddddd>%s</c>");
      String::operator=(&v147, v146);
      String::~String(v146);
    }
    String::replace(v151, v148, &v147, v145);
    String::operator=(v151, v145);
    String::~String(v145);
    String::~String(&v147);
    String::~String(v148);
    ++v38;
  }
  while ( v39 != 8 );
  v41 = HomeMode::getInstance();
  v42 = LogicHomeMode::getHome(*(v41 + 48));
  ConfData = LogicClientHome::getConfData(v42);
  if ( ((LogicConfData::getIntValue(ConfData, 21, 0) != 1) & ~isProd) != 0 )
  {
    String::format(v137, "<GAR_HERO_%i>", v81);
    String::String(v136, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3434);
    String::replace(v151, v137, v136, v138);
    String::operator=(v151, v138);
    String::~String(v138);
    String::~String(v136);
    String::~String(v137);
    String::format(v137, "<GAR_HERO_%i>", v91);
    String::String(v136, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3434);
    String::replace(v151, v137, v136, v138);
    String::operator=(v151, v138);
    String::~String(v138);
    String::~String(v136);
    String::~String(v137);
    String::format(v137, "<GAR_HERO_%i>", v92);
    String::String(v136, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3434);
    String::replace(v151, v137, v136, v138);
    String::operator=(v151, v138);
    String::~String(v138);
    String::~String(v136);
    String::~String(v137);
    String::format(v137, "<GAR_HERO_%i>", v93);
    String::String(v136, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3434);
    String::replace(v151, v137, v136, v138);
    String::operator=(v151, v138);
    String::~String(v138);
    String::~String(v136);
    String::~String(v137);
    String::format(v137, "<GAR_HERO_%i>", v94);
    String::String(v136, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3434);
    String::replace(v151, v137, v136, v138);
    String::operator=(v151, v138);
    String::~String(v138);
    String::~String(v136);
    String::~String(v137);
    String::String(v128, "<GAR_STAR_POWER>");
    String::String(v127, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3434);
    String::replace(v151, v128, v127, v129);
    String::operator=(v151, v129);
    String::~String(v129);
    String::~String(v127);
    String::~String(v128);
    v49 = v119;
    String::String(v119, "<GAR_ACCESSORY>");
    String::String(v118, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3434);
    String::replace(v151, v119, v118, v120);
    String::operator=(v151, v120);
    String::~String(v120);
    String::~String(v118);
    v50 = v104;
  }
  else
  {
    if ( (isProd & 1) != 0 )
    {
      BrawlBoxInfoPopup::hasRemainingHeroesInGachaWithRarity(1);
      String::format(v143, "<GAR_HERO_%i>", v81);
      v44 = StringTable::getString("TID_BRAWL_BOX_INFO_GUARANTEED_HERO_IN");
      String::String(v140, "<DRAWS>");
      String::format(v139, "%i", v82);
      String::replace(v44, v140, v139, v141);
      operator+(" ", v141, v142);
      String::replace(v151, v143, v142, v144);
      String::operator=(v151, v144);
      String::~String(v144);
      String::~String(v142);
      String::~String(v141);
      String::~String(v139);
      String::~String(v140);
      String::~String(v143);
      BrawlBoxInfoPopup::hasRemainingHeroesInGachaWithRarity(2);
      String::format(v143, "<GAR_HERO_%i>", v83);
      v45 = StringTable::getString("TID_BRAWL_BOX_INFO_GUARANTEED_HERO_IN");
      String::String(v140, "<DRAWS>");
      String::format(v139, "%i", v84);
      String::replace(v45, v140, v139, v141);
      operator+(" ", v141, v142);
      String::replace(v151, v143, v142, v144);
      String::operator=(v151, v144);
      String::~String(v144);
      String::~String(v142);
      String::~String(v141);
      String::~String(v139);
      String::~String(v140);
      String::~String(v143);
      BrawlBoxInfoPopup::hasRemainingHeroesInGachaWithRarity(3);
      String::format(v143, "<GAR_HERO_%i>", v85);
      v46 = StringTable::getString("TID_BRAWL_BOX_INFO_GUARANTEED_HERO_IN");
      String::String(v140, "<DRAWS>");
      String::format(v139, "%i", v86);
      String::replace(v46, v140, v139, v141);
      operator+(" ", v141, v142);
      String::replace(v151, v143, v142, v144);
      String::operator=(v151, v144);
      String::~String(v144);
      String::~String(v142);
      String::~String(v141);
      String::~String(v139);
      String::~String(v140);
      String::~String(v143);
      BrawlBoxInfoPopup::hasRemainingHeroesInGachaWithRarity(4);
      String::format(v143, "<GAR_HERO_%i>", v87);
      v47 = StringTable::getString("TID_BRAWL_BOX_INFO_GUARANTEED_HERO_IN");
      String::String(v140, "<DRAWS>");
      String::format(v139, "%i", v88);
      String::replace(v47, v140, v139, v141);
      operator+(" ", v141, v142);
      String::replace(v151, v143, v142, v144);
      String::operator=(v151, v144);
      String::~String(v144);
      String::~String(v142);
      String::~String(v141);
      String::~String(v139);
      String::~String(v140);
      String::~String(v143);
      BrawlBoxInfoPopup::hasRemainingHeroesInGachaWithRarity(5);
      String::format(v143, "<GAR_HERO_%i>", v89);
      v48 = StringTable::getString("TID_BRAWL_BOX_INFO_GUARANTEED_HERO_IN");
      String::String(v140, "<DRAWS>");
      String::format(v139, "%i", v90);
      String::replace(v48, v140, v139, v141);
      operator+(" ", v141, v142);
      String::replace(v151, v143, v142, v144);
      String::operator=(v151, v144);
      String::~String(v144);
      String::~String(v142);
      String::~String(v141);
      String::~String(v139);
      String::~String(v140);
      String::~String(v143);
    }
    else
    {
      for ( i = 0; i != 5; ++i )
      {
        hasRemainingHeroesInGachaWithRarity = BrawlBoxInfoPopup::hasRemainingHeroesInGachaWithRarity(i + 1);
        String::format(v143, "<GAR_HERO_%i>", v81);
        if ( (hasRemainingHeroesInGachaWithRarity & 1) != 0 )
        {
          v52 = StringTable::getString("TID_BRAWL_BOX_INFO_GUARANTEED_HERO_IN");
          String::String(v140, "<DRAWS>");
          String::format(v139, "%i", v81);
          String::replace(v52, v140, v139, v141);
          operator+(" ", v141, v142);
          String::replace(v151, v143, v142, v144);
          String::operator=(v151, v144);
          String::~String(v144);
          String::~String(v142);
          String::~String(v141);
          String::~String(v139);
          v53 = v140;
        }
        else
        {
          String::String(v142, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3434);
          String::replace(v151, v143, v142, v144);
          String::operator=(v151, v144);
          String::~String(v144);
          v53 = v142;
        }
        String::~String(v53);
        String::~String(v143);
      }
    }
    String::String(v134, "<GAR_STAR_POWER>");
    if ( (v101 & 1) != 0 )
    {
      v55 = StringTable::getString("TID_BRAWL_BOX_INFO_GUARANTEED_STARPOWER_IN");
      String::String(v131, "<DRAWS>");
      String::format(v130, "%i", v81);
      String::replace(v55, v131, v130, v132);
      operator+(" ", v132, v133);
      String::replace(v151, v134, v133, v135);
      String::operator=(v151, v135);
      String::~String(v135);
      String::~String(v133);
      String::~String(v132);
      String::~String(v130);
      v56 = v131;
    }
    else
    {
      String::String(v133, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3434);
      String::replace(v151, v134, v133, v135);
      String::operator=(v151, v135);
      String::~String(v135);
      v56 = v133;
    }
    String::~String(v56);
    v50 = v104;
    String::~String(v134);
    String::String(v125, "<GAR_ACCESSORY>");
    v49 = v125;
    if ( (v103 & 1) != 0 )
    {
      v57 = StringTable::getString("TID_BRAWL_BOX_INFO_GUARANTEED_ACCESSORY_IN");
      String::String(v122, "<DRAWS>");
      String::format(v121, "%i", v81);
      String::replace(v57, v122, v121, v123);
      operator+(" ", v123, v124);
      String::replace(v151, v125, v124, v126);
      String::operator=(v151, v126);
      String::~String(v126);
      String::~String(v124);
      String::~String(v123);
      String::~String(v121);
      v58 = v122;
    }
    else
    {
      String::String(v124, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3434);
      String::replace(v151, v125, v124, v126);
      String::operator=(v151, v126);
      String::~String(v126);
      v58 = v124;
    }
    String::~String(v58);
  }
  String::~String(v49);
  String::format(v116, "TID_BRAWL_BOX_INFO_%i", v81);
  v59 = StringTable::getString(v116);
  String::String(v117, v59);
  String::~String(v116);
  v60 = StringTable::getString("TID_BRAWL_BOX_INFO_FOOTER");
  String::String(v115, v60);
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
  {
    v61 = HomeMode::getInstance();
    v62 = LogicHomeMode::getHome(*(v61 + 48));
    v63 = LogicClientHome::getConfData(v62);
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(v63, 1);
    if ( ActiveEventForSlot )
      v65 = *(ActiveEventForSlot + 48);
    else
      v65 = 0;
    v66 = *(LogicDataTables::getGlobals() + 280);
    v67 = StringTable::getString("TID_BRAWL_BOX_INFO_LIMIT");
    String::String(v112, "<AMOUNT>");
    String::valueOf(v65, v111);
    String::replace(v67, v112, v111, v113);
    String::String(v110, "<MAX>");
    String::valueOf(v66, v109);
    String::replace(v113, v110, v109, v114);
    String::operator+=(v115, v114);
    String::~String(v114);
    String::~String(v109);
    String::~String(v110);
    String::~String(v113);
    String::~String(v111);
    String::~String(v112);
  }
  MovieClip = GUIContainer::getMovieClip(v50);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "txt");
  operator+(v117, v151, v107);
  operator+(v107, v115, v108);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, v108, 0, 0);
  String::~String(v108);
  String::~String(v107);
  String::format(v106, "sc3d/bbox_%i.scw", v95);
  v70 = ___Znwm(0x120u);
  Sprite3D::Sprite3D(v70, v106, 0, 0, 0);
  *(v50 + 376) = v70;
  Sprite3D::setFrame(v70, 50.0);
  Sprite3D::setFrameRange(*(v50 + 376), 50.0, 199.0);
  v71 = ___Znwm(0x98u);
  v72 = GameMain::getInstance();
  LayerSprite3D::LayerSprite3D(v71, 1, *(v72 + 576), 0);
  *(v50 + 368) = v71;
  Rect::Rect(&v105, -300.0, -300.0, 300.0, 300.0);
  *(*(v50 + 368) + 104LL) = v105;
  DisplayObject::setShader(*(v50 + 368), 36);
  LayerSprite3D::setOutlineWidth(*(v50 + 368), *(Stage::sm_pInstance + 324) * 4.0);
  Sprite::addChild(*(v50 + 368), *(v50 + 376));
  v73 = GUIContainer::getMovieClip(v50);
  Sprite::addChild(v73, *(v50 + 368));
  v74 = GUIContainer::getMovieClip(v50);
  v75 = MovieClip::getTextFieldByName(v74, "box");
  v76 = GUIContainer::getMovieClip(v50);
  DisplayObject::getBounds(v75, v76, &v105, 0);
  v77 = *(v50 + 368);
  MidX = Rect::getMidX(&v105);
  MidY = Rect::getMidY(&v105);
  DisplayObject::setPixelSnappedXY(v77, MidX, MidY + 70.0);
  Rect::~Rect(&v105);
  String::~String(v106);
  String::~String(v115);
  String::~String(v117);
  String::~String(v151);
}
// 95FF04: variable 'v80' is possibly undefined
// 9602A8: variable 'v81' is possibly undefined
// 96039C: variable 'v82' is possibly undefined
// 96043C: variable 'v83' is possibly undefined
// 960464: variable 'v84' is possibly undefined
// 9604FC: variable 'v85' is possibly undefined
// 960524: variable 'v86' is possibly undefined
// 9605BC: variable 'v87' is possibly undefined
// 9605E4: variable 'v88' is possibly undefined
// 96067C: variable 'v89' is possibly undefined
// 9606A4: variable 'v90' is possibly undefined
// 960790: variable 'v91' is possibly undefined
// 9607E4: variable 'v92' is possibly undefined
// 960838: variable 'v93' is possibly undefined
// 96088C: variable 'v94' is possibly undefined
// 960EB0: variable 'v95' is possibly undefined
// D3B368: using guessed type void (__fastcall *off_D3B368[2])(BrawlBoxInfoPopup *__hidden this);
// D3B5D8: using guessed type __int64 (__fastcall *off_D3B5D8)(GUIContainer *__hidden this);
// DDF9C8: using guessed type unsigned __int16 indic_table[1784];
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
