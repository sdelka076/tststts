//
// Group: HeroInfoPopup
// Total functions: 25
//

//----- (000000000023B4D8) ----------------------------------------------------
__int64 __fastcall HeroInfoPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000276C18) ----------------------------------------------------
__int64 __fastcall HeroInfoPopup::heroLeveledUp(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  if ( *(result + 368) == a2 )
  {
    v2 = *result;
    *(result + 433) = 1;
    return (*(v2 + 392))();
  }
  return result;
}

//----- (000000000035ACCC) ----------------------------------------------------
void __usercall HeroInfoPopup::getAmmoText(__int64 a1@<X2>, __int64 a2@<X8>)
{
  void *String; // x22
  int v5; // [xsp+0h] [xbp-80h]
  _BYTE v6[16]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v7[2]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v8[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v9[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v10; // [xsp+48h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String = StringTable::getString("TID_HERO_INFO_ATTACK_DAMAGE_MULTIPLIER");
  String::String(v8, "<AMMO>");
  String::format(v7, "%i", v5);
  String::replace(String, v8, v7, v9);
  String::String(v6, "<DAMAGE>");
  String::replace(v9, v6, a1, a2);
  String::~String(v6);
  String::~String(v9);
  String::~String(v7);
  String::~String(v8);
}
// 35AD2C: variable 'v5' is possibly undefined

//----- (0000000000361F78) ----------------------------------------------------
void __fastcall HeroInfoPopup::setupTraits(__int64 *a1)
{
  char *v2; // x0
  void *String; // x0
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4);
  if ( LogicCharacterData::getChargeUltiAutomatically(a1[46]) < 1 )
  {
    if ( LogicCharacterData::getChargeUltiFromDamage(a1[46]) < 1 )
    {
      if ( !LogicCharacterData::getAreaEffect(a1[46]) || *(LogicCharacterData::getAreaEffect(a1[46]) + 144) != 28 )
        goto LABEL_6;
      String::operator=(v4, "trait_super_proximity");
      v2 = "TID_TRAIT_CHARGE_SUPER_FROM_DISTANCE";
    }
    else
    {
      String::operator=(v4, "trait_super_damage");
      v2 = "TID_TRAIT_CHARGE_SUPER_FROM_DAMAGE";
    }
  }
  else
  {
    String::operator=(v4, "trait_super_timer");
    v2 = "TID_TRAIT_CHARGE_SUPER_AUTOMATIC";
  }
  String = StringTable::getString(v2);
  String::operator=((a1 + 55), String);
LABEL_6:
  if ( LODWORD(v4[0]) )
    MovieClip::gotoAndStop(*(a1[49] + 96), v4);
  else
    *(a1[50] + 8) = 0;
  String::~String(v4);
}

//----- (000000000044D280) ----------------------------------------------------
// Alternative name is '_ZN13HeroInfoPopupC1EiPK18LogicCharacterData'
__int64 __fastcall HeroInfoPopup::HeroInfoPopup(__int64 a1, int a2, __int64 a3)
{
  __int64 PlayerAvatar; // x0
  __int64 v7; // x21
  void *String; // x22
  _BYTE *v9; // x0
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 MovieClip; // x21
  __int64 MovieClipByName; // x0
  __int64 v14; // x23
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 Instance; // x0
  int canExecute; // w20
  __int64 TextFieldByName; // x0
  __int64 v23; // x21
  __int64 v24; // x22
  void *v25; // x0
  char *v26; // x0
  void *v27; // x22
  __int64 v28; // x0
  __int64 v29; // x8
  int v30; // w1
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  int v36; // [xsp+0h] [xbp-130h]
  _QWORD v37[2]; // [xsp+8h] [xbp-128h] BYREF
  _BYTE v38[16]; // [xsp+18h] [xbp-118h] BYREF
  _BYTE v39[16]; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v40[16]; // [xsp+38h] [xbp-F8h] BYREF
  _BYTE v41[16]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v42[16]; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v43[16]; // [xsp+68h] [xbp-C8h] BYREF
  _QWORD v44[2]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v45[16]; // [xsp+88h] [xbp-A8h] BYREF
  _BYTE v46[16]; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v47[16]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v48[16]; // [xsp+B8h] [xbp-78h] BYREF
  _BYTE v49[16]; // [xsp+C8h] [xbp-68h] BYREF
  _BYTE v50[16]; // [xsp+D8h] [xbp-58h] BYREF
  __int64 v51; // [xsp+E8h] [xbp-48h]

  v51 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v50, "hero_stat_details");
  String::String(v49, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7273);
  String::String(v48, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7273);
  String::String(v47, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7273);
  GenericPopup::GenericPopup(a1, v50, 0, 0, v49, v48, v47);
  String::~String(v47);
  String::~String(v48);
  String::~String(v49);
  String::~String(v50);
  *a1 = off_D39AD0;
  *(a1 + 96) = &off_D39D40;
  String::String((a1 + 440));
  *(a1 + 376) = 0;
  *(a1 + 364) = a2;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 1;
  *(a1 + 368) = a3;
  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  if ( *(a1 + 364) == 1 )
  {
    v7 = PlayerAvatar;
    String = StringTable::getString("TID_HERO_UPGRADE_TITLE_LEVEL");
    String::String(v45, "<LVL>");
    LogicClientAvatar::getHeroDisplayLevel(v7, *(a1 + 368));
    String::format(v44, "%i", v36);
    String::replace(String, v45, v44, v46);
    GenericPopup::setTitle(a1, v46);
    String::~String(v46);
    String::~String(v44);
    v9 = v45;
  }
  else
  {
    String::String(v43, "TID_HERO_INFO_TITLE");
    GenericPopup::setTitleTid(a1, v43);
    v9 = v43;
  }
  String::~String(v9);
  v10 = DropGUIContainer::addGameButton(a1, "level_up_button", 1);
  *(a1 + 384) = v10;
  CustomButton::setButtonListener(v10, a1 + 96);
  v11 = *(a1 + 384);
  String::String(v42, "HERO_INFO_POPUP_level_up_button");
  String::operator=(v11 + 304, v42);
  String::~String(v42);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v41, "trait_panel");
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v41);
  if ( MovieClipByName )
  {
    v14 = MovieClipByName;
    v15 = ___Znwm(0xB8u);
    DropGUIContainer::DropGUIContainer(v15);
    (*(*v15 + 288LL))(v15, v14);
    Sprite::addChild(MovieClip, v15);
  }
  else
  {
    v15 = 0;
  }
  *(a1 + 400) = v15;
  String::~String(v41);
  v16 = DropGUIContainer::addGameButton(*(a1 + 400), "icon_trait_all", 1);
  *(a1 + 392) = v16;
  CustomButton::setButtonListener(v16, a1 + 96);
  v17 = *(a1 + 392);
  String::String(v40, "HERO_INFO_POPUP_trait_button");
  String::operator=(v17 + 304, v40);
  String::~String(v40);
  v18 = GUIContainer::getMovieClip(a1);
  v19 = MovieClip::getMovieClipByName(v18, "power_bar");
  if ( v19 )
    *(v19 + 8) = 0;
  Instance = HomeMode::getInstance();
  canExecute = LogicLevelUpCommand::canExecute(*(Instance + 48), *(a1 + 368));
  TextFieldByName = MovieClip::getTextFieldByName(*(*(a1 + 384) + 96LL), "price_txt");
  *(TextFieldByName + 78) = 1;
  v23 = TextFieldByName;
  v24 = MovieClip::getTextFieldByName(*(*(a1 + 384) + 96LL), "txt");
  v25 = StringTable::getString("TID_HERO_INFO_UPGRADE");
  TextField::setText(v24, v25);
  if ( canExecute == 3 )
    v26 = "TID_HERO_INFO_LEVEL_UP_PRICE_MISSING";
  else
    v26 = "TID_HERO_INFO_LEVEL_UP_PRICE";
  v27 = StringTable::getString(v26);
  String::String(v38, "<AMOUNT>");
  v28 = HomeMode::getInstance();
  LogicLevelUpCommand::getCost(*(v28 + 48), *(a1 + 368));
  String::format(v37, "%i", v36);
  String::replace(v27, v38, v37, v39);
  TextField::setText(v23, v39);
  String::~String(v39);
  String::~String(v37);
  String::~String(v38);
  MovieClip::setChildVisible(*(*(a1 + 384) + 96LL), "confirm_txt_anim", 0);
  v29 = *(a1 + 384);
  v30 = 0;
  *(v29 + 8) = *(a1 + 364) == 1;
  if ( !canExecute || canExecute == 3 )
    goto LABEL_16;
  if ( canExecute == 4 )
  {
    v30 = 1;
LABEL_16:
    MovieClip::gotoAndStopFrameIndex(*(v29 + 96), v30);
  }
  v31 = GUIContainer::getMovieClip(a1);
  v32 = MovieClip::getTextFieldByName(v31, "attack_description_txt");
  MovieClipHelper::handleRTL(v32);
  v33 = GUIContainer::getMovieClip(a1);
  v34 = MovieClip::getTextFieldByName(v33, "super_description_txt");
  MovieClipHelper::handleRTL(v34);
  HeroInfoPopup::refresh(a1);
  return PopupBase::addCloseButton(a1);
}
// 44D3C4: variable 'v36' is possibly undefined
// D39AD0: using guessed type void (__fastcall *off_D39AD0[2])(HeroInfoPopup *__hidden this);
// D39D40: using guessed type __int64 (__fastcall *off_D39D40)(GUIContainer *__hidden this);

//----- (0000000000469638) ----------------------------------------------------
__int64 __fastcall HeroInfoPopup::getBulletsInAttack(__int64 a1, __int64 a2)
{
  __int64 SpawnedItem; // x0
  int v4; // w8
  __int64 v5; // x0
  __int64 AreaEffectObject; // x0
  __int64 SpawnAreaEffect; // x0
  __int64 Projectile; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  int ActiveTime; // w20
  int v13; // w20
  __int64 v14; // x0
  int NumBulletsInOneAttack; // w0

  SpawnedItem = LogicSkillData::getSpawnedItem(a2);
  if ( SpawnedItem )
  {
    v4 = *(SpawnedItem + 84);
    if ( v4 == 11 || v4 == 8 )
    {
      v5 = LogicSkillData::getSpawnedItem(a2);
      return LogicItemData::getItemValue(v5);
    }
  }
  if ( LogicSkillData::getAreaEffectObject(a2) )
  {
    if ( *(LogicSkillData::getAreaEffectObject(a2) + 144) == 5 )
    {
      AreaEffectObject = LogicSkillData::getAreaEffectObject(a2);
      if ( LogicAreaEffectData::getCustomValue(AreaEffectObject) >= 1 )
      {
        SpawnAreaEffect = LogicSkillData::getAreaEffectObject(a2);
        return LogicAreaEffectData::getCustomValue(SpawnAreaEffect);
      }
    }
  }
  if ( LogicSkillData::getProjectile(a2) )
  {
    Projectile = LogicSkillData::getProjectile(a2);
    if ( LogicProjectileData::getSpawnAreaEffect(Projectile) )
    {
      v10 = LogicSkillData::getProjectile(a2);
      if ( *(LogicProjectileData::getSpawnAreaEffect(v10) + 112) )
      {
        v11 = LogicSkillData::getProjectile(a2);
        SpawnAreaEffect = LogicProjectileData::getSpawnAreaEffect(v11);
        return LogicAreaEffectData::getCustomValue(SpawnAreaEffect);
      }
    }
  }
  if ( LogicSkillData::getActiveTime(a2) < 1 || LogicSkillData::getMsBetweenAttacks(a2) < 1 )
  {
    v13 = 1;
  }
  else
  {
    ActiveTime = LogicSkillData::getActiveTime(a2);
    v13 = ActiveTime / LogicSkillData::getMsBetweenAttacks(a2);
  }
  if ( LogicSkillData::getProjectile(a2)
    && (v14 = LogicSkillData::getProjectile(a2), (LogicProjectileData::getDamageOnlyWithOneProj(v14) & 1) != 0) )
  {
    NumBulletsInOneAttack = 1;
  }
  else
  {
    NumBulletsInOneAttack = LogicSkillData::getNumBulletsInOneAttack(a2);
  }
  return (NumBulletsInOneAttack * v13);
}

//----- (0000000000501C58) ----------------------------------------------------
void __fastcall HeroInfoPopup::refresh(__int64 a1)
{
  __int64 v2; // x0
  __int64 CardForMetaType; // x20
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x24
  void *String; // x0
  __int64 v7; // x0
  __int64 ClientGlobals; // x0
  void *v9; // x0
  void *v10; // x0
  __int64 v11; // x0
  __int64 v12; // x24
  void *v13; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  void *v16; // x0
  void *TID; // x0
  void *v18; // x0
  __int64 v19; // x0
  int BulletsInAttack; // w25
  int PercentDamage; // w0
  int v22; // w21
  __int64 Instance; // x0
  __int64 PlayerAvatar; // x0
  int v25; // w22
  void *v26; // x23
  __int64 v27; // x0
  __int64 v28; // x26
  void *v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x20
  void *v33; // x0
  __int64 v34; // x0
  _BYTE *v35; // x21
  _BYTE *v36; // x22
  _BYTE *v37; // x23
  int *v38; // x24
  __int64 v39; // x0
  __int64 v40; // x20
  void *v41; // x0
  int *v42; // x2
  void *PowerNumberTID; // x0
  __int64 v44; // x0
  void *v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x21
  int CastingRangeTiles; // w20
  __int64 Projectile; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  void *v53; // x0
  void *v54; // x0
  __int64 v55; // x0
  __int64 v56; // x24
  void *v57; // x0
  __int64 v58; // x0
  __int64 v59; // x0
  void *v60; // x0
  __int64 v61; // x0
  __int64 v62; // x24
  void *v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x20
  __int64 v67; // x0
  __int64 v68; // x20
  void *v69; // x0
  __int64 v70; // x0
  _BYTE *v71; // x0
  __int64 v72; // x0
  __int64 v73; // x20
  void *v74; // x0
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x20
  void *v78; // x0
  __int64 v79; // x0
  __int64 v80; // x20
  void *v81; // x0
  void *v82; // x0
  void *v83; // x0
  __int64 v84; // x0
  __int64 v85; // x21
  int v86; // w1
  __int64 v87; // x21
  __int64 v88; // x21
  __int64 v89; // x0
  __int64 v90; // x21
  __int64 v91; // x21
  __int64 v92; // x0
  __int64 v93; // x21
  __int64 v94; // x21
  __int64 v95; // x0
  __int64 v96; // x21
  __int64 v97; // x21
  __int64 v98; // x0
  __int64 v99; // x21
  __int64 v100; // x21
  __int64 v101; // x0
  __int64 v102; // x21
  __int64 v103; // x21
  __int64 v104; // x0
  void *PowerNumber2TID; // x0
  _BOOL8 v106; // x0
  __int64 v107; // x8
  int v108; // w22
  int BasePower; // w24
  int v110; // w23
  __int64 v111; // x25
  __int64 v112; // x0
  __int64 v113; // x0
  int v114; // w21
  void *v115; // x22
  __int64 v116; // x0
  __int64 v117; // x26
  void *v118; // x0
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x21
  void *v122; // x0
  __int64 v123; // x0
  __int64 SummonedCharacter; // x21
  void *v125; // x0
  __int64 v126; // x0
  __int64 v127; // x23
  void *v128; // x0
  __int64 v129; // x0
  int Speed; // w22
  __int64 v131; // x0
  void *v132; // x0
  __int64 v133; // x0
  __int64 v134; // x22
  void *v135; // x0
  __int64 v136; // x0
  _QWORD *v137; // x23
  void *v138; // x0
  _BYTE *v139; // x24
  _QWORD *v140; // x25
  int *v141; // x26
  __int64 v142; // x0
  __int64 v143; // x27
  void *v144; // x0
  int *v145; // x2
  void *v146; // x0
  __int64 v147; // x0
  void *v148; // x0
  __int64 v149; // x0
  void *PowerNumber3TID; // x0
  void *v151; // x0
  __int64 v152; // x0
  __int64 v153; // x20
  void *v154; // x0
  __int64 v155; // x0
  __int64 v156; // x0
  int TileRange; // w20
  __int64 v158; // x0
  void *v159; // x0
  void *v160; // x0
  __int64 v161; // x0
  __int64 v162; // x20
  void *v163; // x0
  __int64 v164; // x0
  _QWORD *v165; // x0
  __int64 CustomObject; // x0
  _QWORD *AreaEffectByName; // x21
  int CustomValue2; // w0
  int CustomValue; // w0
  __int64 v170; // x0
  __int64 v171; // x21
  void *v172; // x0
  __int64 v173; // x0
  __int64 v174; // x0
  __int64 v175; // x21
  void *v176; // x0
  __int64 v177; // x0
  _BYTE *v178; // x0
  void *v179; // x0
  __int64 v180; // x0
  __int64 v181; // x21
  void *v182; // x0
  __int64 v183; // x0
  __int64 v184; // x23
  int v185; // w22
  __int64 v186; // x0
  __int64 v187; // x0
  __int64 v188; // x0
  void *v189; // x0
  void *v190; // x0
  __int64 v191; // x0
  __int64 v192; // x22
  void *v193; // x0
  __int64 v194; // x0
  __int64 Skill; // x0
  __int64 v196; // x0
  __int64 v197; // x22
  void *v198; // x0
  __int64 v199; // x0
  __int64 v200; // x0
  __int64 v201; // x0
  __int64 v202; // x0
  int ActiveTime; // w0
  __int64 v204; // x0
  __int64 v205; // x22
  void *v206; // x0
  __int64 v207; // x0
  __int64 v208; // x0
  __int64 v209; // x0
  __int64 v210; // x20
  __int64 v211; // x0
  __int64 v212; // x20
  void *v213; // x0
  __int64 v214; // x0
  __int64 v215; // x1
  __int64 v216; // x0
  int v217; // [xsp+0h] [xbp-820h]
  int v218; // [xsp+0h] [xbp-820h]
  int v219; // [xsp+0h] [xbp-820h]
  int v220; // [xsp+0h] [xbp-820h]
  int v221; // [xsp+0h] [xbp-820h]
  int v222; // [xsp+0h] [xbp-820h]
  int v223; // [xsp+0h] [xbp-820h]
  int v224; // [xsp+0h] [xbp-820h]
  int v225; // [xsp+0h] [xbp-820h]
  int v226; // [xsp+0h] [xbp-820h]
  int v227; // [xsp+0h] [xbp-820h]
  int v228; // [xsp+0h] [xbp-820h]
  int v229; // [xsp+0h] [xbp-820h]
  int v230; // [xsp+0h] [xbp-820h]
  int v231; // [xsp+0h] [xbp-820h]
  int v232; // [xsp+0h] [xbp-820h]
  int v233; // [xsp+0h] [xbp-820h]
  _BYTE v234[16]; // [xsp+10h] [xbp-810h] BYREF
  _BYTE v235[16]; // [xsp+20h] [xbp-800h] BYREF
  _BYTE v236[16]; // [xsp+30h] [xbp-7F0h] BYREF
  _QWORD v237[2]; // [xsp+40h] [xbp-7E0h] BYREF
  _BYTE v238[16]; // [xsp+50h] [xbp-7D0h] BYREF
  int v239[4]; // [xsp+60h] [xbp-7C0h] BYREF
  _BYTE v240[16]; // [xsp+70h] [xbp-7B0h] BYREF
  _BYTE v241[16]; // [xsp+80h] [xbp-7A0h] BYREF
  _QWORD v242[2]; // [xsp+90h] [xbp-790h] BYREF
  int v243[4]; // [xsp+A0h] [xbp-780h] BYREF
  _BYTE v244[16]; // [xsp+B0h] [xbp-770h] BYREF
  _QWORD v245[2]; // [xsp+C0h] [xbp-760h] BYREF
  _QWORD v246[2]; // [xsp+D0h] [xbp-750h] BYREF
  int v247[4]; // [xsp+E0h] [xbp-740h] BYREF
  _BYTE v248[16]; // [xsp+F0h] [xbp-730h] BYREF
  _QWORD v249[2]; // [xsp+100h] [xbp-720h] BYREF
  _BYTE v250[16]; // [xsp+110h] [xbp-710h] BYREF
  _BYTE v251[16]; // [xsp+120h] [xbp-700h] BYREF
  _QWORD v252[2]; // [xsp+130h] [xbp-6F0h] BYREF
  _BYTE v253[16]; // [xsp+140h] [xbp-6E0h] BYREF
  int v254[4]; // [xsp+150h] [xbp-6D0h] BYREF
  _BYTE v255[16]; // [xsp+160h] [xbp-6C0h] BYREF
  _BYTE v256[16]; // [xsp+170h] [xbp-6B0h] BYREF
  _BYTE v257[16]; // [xsp+180h] [xbp-6A0h] BYREF
  _BYTE v258[16]; // [xsp+190h] [xbp-690h] BYREF
  _QWORD v259[2]; // [xsp+1A0h] [xbp-680h] BYREF
  int v260[4]; // [xsp+1B0h] [xbp-670h] BYREF
  _BYTE v261[16]; // [xsp+1C0h] [xbp-660h] BYREF
  _QWORD v262[2]; // [xsp+1D0h] [xbp-650h] BYREF
  _BYTE v263[16]; // [xsp+1E0h] [xbp-640h] BYREF
  _BYTE v264[16]; // [xsp+1F0h] [xbp-630h] BYREF
  _QWORD v265[2]; // [xsp+200h] [xbp-620h] BYREF
  _BYTE v266[16]; // [xsp+210h] [xbp-610h] BYREF
  _BYTE v267[16]; // [xsp+220h] [xbp-600h] BYREF
  _BYTE v268[16]; // [xsp+230h] [xbp-5F0h] BYREF
  _QWORD v269[2]; // [xsp+240h] [xbp-5E0h] BYREF
  _BYTE v270[16]; // [xsp+250h] [xbp-5D0h] BYREF
  int v271[4]; // [xsp+260h] [xbp-5C0h] BYREF
  _BYTE v272[16]; // [xsp+270h] [xbp-5B0h] BYREF
  _BYTE v273[16]; // [xsp+280h] [xbp-5A0h] BYREF
  _BYTE v274[16]; // [xsp+290h] [xbp-590h] BYREF
  int v275[4]; // [xsp+2A0h] [xbp-580h] BYREF
  _BYTE v276[16]; // [xsp+2B0h] [xbp-570h] BYREF
  _BYTE v277[16]; // [xsp+2C0h] [xbp-560h] BYREF
  _QWORD v278[2]; // [xsp+2D0h] [xbp-550h] BYREF
  _BYTE v279[16]; // [xsp+2E0h] [xbp-540h] BYREF
  _BYTE v280[16]; // [xsp+2F0h] [xbp-530h] BYREF
  _QWORD v281[2]; // [xsp+300h] [xbp-520h] BYREF
  _QWORD v282[2]; // [xsp+310h] [xbp-510h] BYREF
  int v283[4]; // [xsp+320h] [xbp-500h] BYREF
  _BYTE v284[16]; // [xsp+330h] [xbp-4F0h] BYREF
  int v285[4]; // [xsp+340h] [xbp-4E0h] BYREF
  _BYTE v286[16]; // [xsp+350h] [xbp-4D0h] BYREF
  _BYTE v287[16]; // [xsp+360h] [xbp-4C0h] BYREF
  _BYTE v288[16]; // [xsp+370h] [xbp-4B0h] BYREF
  _BYTE v289[16]; // [xsp+380h] [xbp-4A0h] BYREF
  _BYTE v290[16]; // [xsp+390h] [xbp-490h] BYREF
  _QWORD v291[2]; // [xsp+3A0h] [xbp-480h] BYREF
  _BYTE v292[16]; // [xsp+3B0h] [xbp-470h] BYREF
  _QWORD v293[2]; // [xsp+3C0h] [xbp-460h] BYREF
  _BYTE v294[16]; // [xsp+3D0h] [xbp-450h] BYREF
  _BYTE v295[16]; // [xsp+3E0h] [xbp-440h] BYREF
  _BYTE v296[16]; // [xsp+3F0h] [xbp-430h] BYREF
  _QWORD v297[2]; // [xsp+400h] [xbp-420h] BYREF
  _BYTE v298[16]; // [xsp+410h] [xbp-410h] BYREF
  int v299[4]; // [xsp+420h] [xbp-400h] BYREF
  _BYTE v300[16]; // [xsp+430h] [xbp-3F0h] BYREF
  _BYTE v301[16]; // [xsp+440h] [xbp-3E0h] BYREF
  _QWORD v302[2]; // [xsp+450h] [xbp-3D0h] BYREF
  _BYTE v303[16]; // [xsp+460h] [xbp-3C0h] BYREF
  _BYTE v304[16]; // [xsp+470h] [xbp-3B0h] BYREF
  _BYTE v305[16]; // [xsp+480h] [xbp-3A0h] BYREF
  _BYTE v306[16]; // [xsp+490h] [xbp-390h] BYREF
  _BYTE v307[16]; // [xsp+4A0h] [xbp-380h] BYREF
  _BYTE v308[16]; // [xsp+4B0h] [xbp-370h] BYREF
  _BYTE v309[16]; // [xsp+4C0h] [xbp-360h] BYREF
  _BYTE v310[16]; // [xsp+4D0h] [xbp-350h] BYREF
  _BYTE v311[16]; // [xsp+4E0h] [xbp-340h] BYREF
  _BYTE v312[16]; // [xsp+4F0h] [xbp-330h] BYREF
  _BYTE v313[16]; // [xsp+500h] [xbp-320h] BYREF
  _BYTE v314[16]; // [xsp+510h] [xbp-310h] BYREF
  _BYTE v315[16]; // [xsp+520h] [xbp-300h] BYREF
  _BYTE v316[16]; // [xsp+530h] [xbp-2F0h] BYREF
  _BYTE v317[16]; // [xsp+540h] [xbp-2E0h] BYREF
  _BYTE v318[16]; // [xsp+550h] [xbp-2D0h] BYREF
  int v319[4]; // [xsp+560h] [xbp-2C0h] BYREF
  _BYTE v320[16]; // [xsp+570h] [xbp-2B0h] BYREF
  _BYTE v321[16]; // [xsp+580h] [xbp-2A0h] BYREF
  _BYTE v322[16]; // [xsp+590h] [xbp-290h] BYREF
  int v323[4]; // [xsp+5A0h] [xbp-280h] BYREF
  _BYTE v324[16]; // [xsp+5B0h] [xbp-270h] BYREF
  _BYTE v325[16]; // [xsp+5C0h] [xbp-260h] BYREF
  _BYTE v326[16]; // [xsp+5D0h] [xbp-250h] BYREF
  int v327[4]; // [xsp+5E0h] [xbp-240h] BYREF
  _BYTE v328[16]; // [xsp+5F0h] [xbp-230h] BYREF
  _BYTE v329[16]; // [xsp+600h] [xbp-220h] BYREF
  _BYTE v330[16]; // [xsp+610h] [xbp-210h] BYREF
  _BYTE v331[16]; // [xsp+620h] [xbp-200h] BYREF
  _BYTE v332[16]; // [xsp+630h] [xbp-1F0h] BYREF
  _QWORD v333[2]; // [xsp+640h] [xbp-1E0h] BYREF
  _BYTE v334[16]; // [xsp+650h] [xbp-1D0h] BYREF
  _QWORD v335[2]; // [xsp+660h] [xbp-1C0h] BYREF
  _BYTE v336[16]; // [xsp+670h] [xbp-1B0h] BYREF
  _BYTE v337[16]; // [xsp+680h] [xbp-1A0h] BYREF
  _BYTE v338[16]; // [xsp+690h] [xbp-190h] BYREF
  _BYTE v339[16]; // [xsp+6A0h] [xbp-180h] BYREF
  int v340[4]; // [xsp+6B0h] [xbp-170h] BYREF
  _BYTE v341[16]; // [xsp+6C0h] [xbp-160h] BYREF
  _BYTE v342[16]; // [xsp+6D0h] [xbp-150h] BYREF
  _BYTE v343[16]; // [xsp+6E0h] [xbp-140h] BYREF
  _BYTE v344[16]; // [xsp+6F0h] [xbp-130h] BYREF
  _BYTE v345[16]; // [xsp+700h] [xbp-120h] BYREF
  _BYTE v346[16]; // [xsp+710h] [xbp-110h] BYREF
  _BYTE v347[16]; // [xsp+720h] [xbp-100h] BYREF
  int v348[4]; // [xsp+730h] [xbp-F0h] BYREF
  _BYTE v349[16]; // [xsp+740h] [xbp-E0h] BYREF
  _BYTE v350[16]; // [xsp+750h] [xbp-D0h] BYREF
  _QWORD v351[2]; // [xsp+760h] [xbp-C0h] BYREF
  _QWORD v352[2]; // [xsp+770h] [xbp-B0h] BYREF
  _QWORD v353[2]; // [xsp+780h] [xbp-A0h] BYREF
  _QWORD v354[2]; // [xsp+790h] [xbp-90h] BYREF
  _QWORD v355[2]; // [xsp+7A0h] [xbp-80h] BYREF
  _QWORD v356[4]; // [xsp+7B0h] [xbp-70h] BYREF

  v356[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 368);
  *(a1 + 376) = 0;
  CardForMetaType = LogicDataTables::getCardForMetaType(v2, 1);
  String::String(v350, "stat_health");
  String::String(v349, "TID_HERO_INFO_HEALTH");
  String::String(v347, "stat_health");
  HeroInfoPopup::setupUpgradeValue(a1, v347, CardForMetaType, 1, 0, v348);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, v350);
  String = StringTable::getString(v349);
  MovieClip::setText(MovieClipByName, "label_txt", String);
  MovieClip::setText(MovieClipByName, "txt", v348);
  MovieClip::setChildVisible(MovieClipByName, "info_icon", 0);
  *(MovieClipByName + 8) = 1;
  v7 = MovieClip::getMovieClipByName(MovieClipByName, "bg");
  MovieClip::stop(v7);
  String::~String(v348);
  String::~String(v347);
  String::~String(v349);
  String::~String(v350);
  String::String(v346, "stat_speed");
  String::String(v345, "TID_HERO_INFO_HERO_SPEED");
  LODWORD(MovieClipByName) = LogicCharacterData::getSpeed(*(a1 + 368));
  ClientGlobals = LogicDataTables::getClientGlobals();
  LogicClientGlobals::getMovementSpeedClass(ClientGlobals, MovieClipByName);
  String::format(v351, "TID_HERO_INFO_SPEED_%i", v217);
  v9 = StringTable::getString(v351);
  String::String(v343, v9);
  String::~String(v351);
  v10 = StringTable::getString(v343);
  String::String(v344, v10);
  v11 = GUIContainer::getMovieClip(a1);
  v12 = MovieClip::getMovieClipByName(v11, v346);
  v13 = StringTable::getString(v345);
  MovieClip::setText(v12, "label_txt", v13);
  MovieClip::setText(v12, "txt", v344);
  MovieClip::setChildVisible(v12, "info_icon", 0);
  *(v12 + 8) = 1;
  v14 = MovieClip::getMovieClipByName(v12, "bg");
  MovieClip::stop(v14);
  String::~String(v344);
  String::~String(v343);
  String::~String(v345);
  String::~String(v346);
  v15 = LogicDataTables::getCardForMetaType(*(a1 + 368), 2);
  String::String(v342, "attack_label_txt");
  v16 = StringTable::getString("TID_HERO_INFO_ABILITY_LABEL");
  GenericPopup::setText(a1, v342, v16);
  String::~String(v342);
  String::String(v341, "attack_name_txt");
  TID = LogicData::getTID(v15);
  v18 = StringTable::getString(TID);
  GenericPopup::setText(a1, v341, v18);
  String::~String(v341);
  HeroInfoPopup::getSkillText(v15, v340);
  String::String(v339, "attack_description_txt");
  GenericPopup::setText(a1, v339, v340);
  String::~String(v339);
  BulletsInAttack = HeroInfoPopup::getBulletsInAttack(v19, *(*(a1 + 368) + 432LL));
  PercentDamage = LogicSkillData::getPercentDamage(*(*(a1 + 368) + 432LL));
  if ( PercentDamage < 1 )
  {
    if ( BulletsInAttack <= 1 )
    {
      v35 = v321;
      String::String(v321, "stat_damage");
      PowerNumberTID = LogicCardData::getPowerNumberTID(v15);
      v36 = v320;
      String::String(v320, PowerNumberTID);
      v37 = v318;
      String::String(v318, "stat_damage");
      v38 = v319;
      HeroInfoPopup::setupUpgradeValue(a1, v318, v15, 1, 0, v319);
      v44 = GUIContainer::getMovieClip(a1);
      v40 = MovieClip::getMovieClipByName(v44, v321);
      v45 = StringTable::getString(v320);
      MovieClip::setText(v40, "label_txt", v45);
      v42 = v319;
    }
    else
    {
      v35 = v325;
      String::String(v325, "stat_damage");
      v36 = v324;
      String::String(v324, "TID_HERO_INFO_ATTACK_DAMAGE");
      v37 = v322;
      String::String(v322, "stat_damage");
      v38 = v323;
      HeroInfoPopup::setupUpgradeValue(a1, v322, v15, 0, BulletsInAttack, v323);
      v39 = GUIContainer::getMovieClip(a1);
      v40 = MovieClip::getMovieClipByName(v39, v325);
      v41 = StringTable::getString(v324);
      MovieClip::setText(v40, "label_txt", v41);
      v42 = v323;
    }
    MovieClip::setText(v40, "txt", v42);
    MovieClip::setChildVisible(v40, "info_icon", 0);
    *(v40 + 8) = 1;
    v46 = MovieClip::getMovieClipByName(v40, "bg");
    MovieClip::stop(v46);
    String::~String(v38);
    String::~String(v37);
    String::~String(v36);
    String::~String(v35);
    v47 = GUIContainer::getMovieClip(a1);
    *(MovieClip::getMovieClipByName(v47, "stat_special_info") + 8) = 0;
  }
  else
  {
    v22 = PercentDamage;
    Instance = HomeMode::getInstance();
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(*(Instance + 48));
    v25 = 25 * LogicClientAvatar::getHeroLevel(PlayerAvatar, *(a1 + 368)) + 475;
    v26 = StringTable::getString("TID_PERCENT_DAMAGE_STAT_DESC");
    String::String(v336, "<PERCENT>");
    LogicStringUtil::intToString(v22, 0, v335);
    String::replace(v26, v336, v335, v337);
    String::String(v334, "<MIN_DAMAGE>");
    LogicStringUtil::intToString(v25, 0, v333);
    String::replace(v337, v334, v333, v338);
    String::~String(v333);
    String::~String(v334);
    String::~String(v337);
    String::~String(v335);
    String::~String(v336);
    String::String(v332, "stat_damage");
    String::String(v331, "TID_HERO_INFO_ATTACK_DAMAGE");
    String::String(v330, v338);
    v27 = GUIContainer::getMovieClip(a1);
    v28 = MovieClip::getMovieClipByName(v27, v332);
    v29 = StringTable::getString(v331);
    MovieClip::setText(v28, "label_txt", v29);
    MovieClip::setText(v28, "txt", v330);
    MovieClip::setChildVisible(v28, "info_icon", 0);
    *(v28 + 8) = 1;
    v30 = MovieClip::getMovieClipByName(v28, "bg");
    MovieClip::stop(v30);
    String::~String(v330);
    String::~String(v331);
    String::~String(v332);
    String::String(v329, "stat_special_info");
    String::String(v328, "TID_STAT_DAMAGE_SPECIAL_TARGETS");
    String::String(v326, "stat_damage");
    HeroInfoPopup::setupUpgradeValue(a1, v326, v15, 1, 0, v327);
    v31 = GUIContainer::getMovieClip(a1);
    v32 = MovieClip::getMovieClipByName(v31, v329);
    v33 = StringTable::getString(v328);
    MovieClip::setText(v32, "label_txt", v33);
    MovieClip::setText(v32, "txt", v327);
    MovieClip::setChildVisible(v32, "info_icon", 0);
    *(v32 + 8) = 1;
    v34 = MovieClip::getMovieClipByName(v32, "bg");
    MovieClip::stop(v34);
    String::~String(v327);
    String::~String(v326);
    String::~String(v328);
    String::~String(v329);
    String::~String(v338);
  }
  String::String(v317, "stat_range");
  String::String(v316, "TID_HERO_INFO_ATTACK_RANGE");
  v48 = *(*(a1 + 368) + 432LL);
  CastingRangeTiles = LogicSkillData::getCastingRangeTiles(v48);
  if ( LogicSkillData::getProjectile(v48) )
  {
    Projectile = LogicSkillData::getProjectile(v48);
    if ( LogicProjectileData::executeChainOnNoHit(Projectile) )
    {
      v51 = LogicSkillData::getProjectile(v48);
      CastingRangeTiles += LogicProjectileData::getChainTravelDistance(v51);
    }
  }
  v52 = LogicDataTables::getClientGlobals();
  LogicClientGlobals::getRangeClass(v52, CastingRangeTiles);
  String::format(v352, "TID_HERO_INFO_RANGE_%i", v218);
  v53 = StringTable::getString(v352);
  String::String(v314, v53);
  String::~String(v352);
  v54 = StringTable::getString(v314);
  String::String(v315, v54);
  v55 = GUIContainer::getMovieClip(a1);
  v56 = MovieClip::getMovieClipByName(v55, v317);
  v57 = StringTable::getString(v316);
  MovieClip::setText(v56, "label_txt", v57);
  MovieClip::setText(v56, "txt", v315);
  MovieClip::setChildVisible(v56, "info_icon", 0);
  *(v56 + 8) = 1;
  v58 = MovieClip::getMovieClipByName(v56, "bg");
  MovieClip::stop(v58);
  String::~String(v315);
  String::~String(v314);
  String::~String(v316);
  String::~String(v317);
  String::String(v313, "stat_reload");
  String::String(v312, "TID_HERO_INFO_ATTACK_SPEED");
  LODWORD(v56) = LogicSkillData::getRechargeTime(*(*(a1 + 368) + 432LL));
  v59 = LogicDataTables::getClientGlobals();
  LogicClientGlobals::getReloadSpeedClass(v59, v56);
  String::format(v353, "TID_HERO_INFO_SPEED_%i", v219);
  v60 = StringTable::getString(v353);
  String::String(v311, v60);
  String::~String(v353);
  v61 = GUIContainer::getMovieClip(a1);
  v62 = MovieClip::getMovieClipByName(v61, v313);
  v63 = StringTable::getString(v312);
  MovieClip::setText(v62, "label_txt", v63);
  MovieClip::setText(v62, "txt", v311);
  MovieClip::setChildVisible(v62, "info_icon", 0);
  *(v62 + 8) = 1;
  v64 = MovieClip::getMovieClipByName(v62, "bg");
  MovieClip::stop(v64);
  String::~String(v311);
  String::~String(v312);
  String::~String(v313);
  v65 = LogicSkillData::getProjectile(*(*(a1 + 368) + 432LL));
  if ( v65 )
  {
    v66 = v65;
    if ( LogicProjectileData::getLifeStealPercent(v65) )
    {
      String::String(v310, "stat_special_info");
      String::String(v309, "TID_HERO_INFO_LIFE_STEAL");
      LogicProjectileData::getLifeStealPercent(v66);
      StringTable::getPercentageText(v308);
      v67 = GUIContainer::getMovieClip(a1);
      v68 = MovieClip::getMovieClipByName(v67, v310);
      v69 = StringTable::getString(v309);
      MovieClip::setText(v68, "label_txt", v69);
      MovieClip::setText(v68, "txt", v308);
      MovieClip::setChildVisible(v68, "info_icon", 0);
      *(v68 + 8) = 1;
      v70 = MovieClip::getMovieClipByName(v68, "bg");
      MovieClip::stop(v70);
      String::~String(v308);
      String::~String(v309);
      v71 = v310;
    }
    else if ( LogicProjectileData::getSuppressHealing(v66) < 1 )
    {
      if ( LogicProjectileData::getUniqueProperty(v66) != 3 )
        goto LABEL_18;
      String::String(v304, "stat_special_info");
      String::String(v303, "TID_HERO_INFO_MAX_BOUNCES");
      LogicProjectileData::getCustomUniquePropertyValue(v66);
      String::format(v302, "%d", v220);
      v76 = GUIContainer::getMovieClip(a1);
      v77 = MovieClip::getMovieClipByName(v76, v304);
      v78 = StringTable::getString(v303);
      MovieClip::setText(v77, "label_txt", v78);
      MovieClip::setText(v77, "txt", v302);
      MovieClip::setChildVisible(v77, "info_icon", 0);
      *(v77 + 8) = 1;
      v79 = MovieClip::getMovieClipByName(v77, "bg");
      MovieClip::stop(v79);
      String::~String(v302);
      String::~String(v303);
      v71 = v304;
    }
    else
    {
      String::String(v307, "stat_special_info");
      String::String(v306, "TID_HERO_INFO_HEAL_REDUCTION");
      LogicProjectileData::getSuppressHealing(v66);
      StringTable::getPercentageText(v305);
      v72 = GUIContainer::getMovieClip(a1);
      v73 = MovieClip::getMovieClipByName(v72, v307);
      v74 = StringTable::getString(v306);
      MovieClip::setText(v73, "label_txt", v74);
      MovieClip::setText(v73, "txt", v305);
      MovieClip::setChildVisible(v73, "info_icon", 0);
      *(v73 + 8) = 1;
      v75 = MovieClip::getMovieClipByName(v73, "bg");
      MovieClip::stop(v75);
      String::~String(v305);
      String::~String(v306);
      v71 = v307;
    }
    String::~String(v71);
  }
LABEL_18:
  v80 = LogicDataTables::getCardForMetaType(*(a1 + 368), 3);
  String::String(v301, "super_label_txt");
  v81 = StringTable::getString("TID_HERO_INFO_ULTI_LABEL");
  GenericPopup::setText(a1, v301, v81);
  String::~String(v301);
  String::String(v300, "super_name_txt");
  v82 = LogicData::getTID(v80);
  v83 = StringTable::getString(v82);
  GenericPopup::setText(a1, v300, v83);
  String::~String(v300);
  HeroInfoPopup::getSkillText(v80, v299);
  String::operator=(v340, v299);
  String::~String(v299);
  String::String(v298, "super_description_txt");
  GenericPopup::setText(a1, v298, v340);
  String::~String(v298);
  v84 = GUIContainer::getMovieClip(a1);
  v85 = MovieClip::getMovieClipByName(v84, "icon_super");
  if ( (LogicCardData::useHealIcon(v80) & 1) != 0 )
    v86 = 3;
  else
    v86 = 2;
  MovieClip::gotoAndStopFrameIndex(v85, v86);
  v87 = GUIContainer::getMovieClip(a1);
  String::format(v297, "stat_super_%i", v220);
  v88 = MovieClip::getMovieClipByName(v87, v297);
  String::~String(v297);
  if ( v88 )
  {
    *(v88 + 8) = 0;
    v89 = MovieClip::getMovieClipByName(v88, "bg");
    MovieClip::stop(v89);
  }
  v90 = GUIContainer::getMovieClip(a1);
  String::format(v297, "stat_super_%i", v221);
  v91 = MovieClip::getMovieClipByName(v90, v297);
  String::~String(v297);
  if ( v91 )
  {
    *(v91 + 8) = 0;
    v92 = MovieClip::getMovieClipByName(v91, "bg");
    MovieClip::stop(v92);
  }
  v93 = GUIContainer::getMovieClip(a1);
  String::format(v297, "stat_super_%i", v222);
  v94 = MovieClip::getMovieClipByName(v93, v297);
  String::~String(v297);
  if ( v94 )
  {
    *(v94 + 8) = 0;
    v95 = MovieClip::getMovieClipByName(v94, "bg");
    MovieClip::stop(v95);
  }
  v96 = GUIContainer::getMovieClip(a1);
  String::format(v297, "stat_super_%i", v223);
  v97 = MovieClip::getMovieClipByName(v96, v297);
  String::~String(v297);
  if ( v97 )
  {
    *(v97 + 8) = 0;
    v98 = MovieClip::getMovieClipByName(v97, "bg");
    MovieClip::stop(v98);
  }
  v99 = GUIContainer::getMovieClip(a1);
  String::format(v297, "stat_super_%i", v224);
  v100 = MovieClip::getMovieClipByName(v99, v297);
  String::~String(v297);
  if ( v100 )
  {
    *(v100 + 8) = 0;
    v101 = MovieClip::getMovieClipByName(v100, "bg");
    MovieClip::stop(v101);
  }
  v102 = GUIContainer::getMovieClip(a1);
  String::format(v297, "stat_super_%i", v225);
  v103 = MovieClip::getMovieClipByName(v102, v297);
  String::~String(v297);
  if ( v103 )
  {
    *(v103 + 8) = 0;
    v104 = MovieClip::getMovieClipByName(v103, "bg");
    MovieClip::stop(v104);
  }
  PowerNumber2TID = LogicCardData::getPowerNumber2TID(v80);
  v106 = String::equals(PowerNumber2TID, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7273);
  v107 = *(a1 + 368);
  if ( v106 )
  {
    v108 = HeroInfoPopup::getBulletsInAttack(v106, *(v107 + 440));
    BasePower = UpgradeItem::getBasePower(*(a1 + 368), 3, 1);
    v110 = LogicSkillData::getPercentDamage(*(*(a1 + 368) + 440LL));
    v111 = LogicSkillData::getProjectile(*(*(a1 + 368) + 440LL));
    if ( !LogicCardData::hideDamageStat(v80) )
    {
      if ( v110 < 1 )
      {
        if ( v111 && *(v111 + 396) == 5 )
        {
          CustomObject = LogicProjectileData::getCustomObject(v111);
          AreaEffectByName = LogicDataTables::getAreaEffectByName(CustomObject, 0);
          StringBuilder::StringBuilder(v283);
          CustomValue2 = LogicAreaEffectData::getCustomValue2(AreaEffectByName);
          TimeUtil::getTicksAsSecondsString(CustomValue2, 0, v282, v226);
          StringBuilder::append(v283, v282);
          String::~String(v282);
          StringBuilder::append(v283, " - ");
          CustomValue = LogicAreaEffectData::getCustomValue(AreaEffectByName);
          TimeUtil::getTicksAsSecondsString(CustomValue, 0, v281, v232);
          StringBuilder::append(v283, v281);
          String::~String(v281);
          String::String(v280, "stat_super_1");
          String::String(v279, "TID_HERO_INFO_STUN_DURATION");
          StringBuilder::toString(v283, v278);
          v170 = GUIContainer::getMovieClip(a1);
          v171 = MovieClip::getMovieClipByName(v170, v280);
          v172 = StringTable::getString(v279);
          MovieClip::setText(v171, "label_txt", v172);
          MovieClip::setText(v171, "txt", v278);
          MovieClip::setChildVisible(v171, "info_icon", 0);
          *(v171 + 8) = 1;
          v173 = MovieClip::getMovieClipByName(v171, "bg");
          MovieClip::stop(v173);
          String::~String(v278);
          String::~String(v279);
          String::~String(v280);
          StringBuilder::~StringBuilder(v283);
        }
        else if ( BasePower >= 1 )
        {
          if ( v108 < 2 )
          {
            String::String(v273, "stat_super_1");
            v179 = LogicCardData::getPowerNumberTID(v80);
            String::String(v272, v179);
            String::String(v270, "stat_super_1");
            HeroInfoPopup::setupUpgradeValue(a1, v270, v80, 1, 0, v271);
            v180 = GUIContainer::getMovieClip(a1);
            v181 = MovieClip::getMovieClipByName(v180, v273);
            v182 = StringTable::getString(v272);
            MovieClip::setText(v181, "label_txt", v182);
            MovieClip::setText(v181, "txt", v271);
            MovieClip::setChildVisible(v181, "info_icon", 0);
            *(v181 + 8) = 1;
            v183 = MovieClip::getMovieClipByName(v181, "bg");
            MovieClip::stop(v183);
            String::~String(v271);
            String::~String(v270);
            String::~String(v272);
            v178 = v273;
          }
          else
          {
            String::String(v277, "stat_super_1");
            String::String(v276, "TID_HERO_INFO_ATTACK_DAMAGE");
            String::String(v274, "stat_super_1");
            HeroInfoPopup::setupUpgradeValue(a1, v274, v80, 1, v108, v275);
            v174 = GUIContainer::getMovieClip(a1);
            v175 = MovieClip::getMovieClipByName(v174, v277);
            v176 = StringTable::getString(v276);
            MovieClip::setText(v175, "label_txt", v176);
            MovieClip::setText(v175, "txt", v275);
            MovieClip::setChildVisible(v175, "info_icon", 0);
            *(v175 + 8) = 1;
            v177 = MovieClip::getMovieClipByName(v175, "bg");
            MovieClip::stop(v177);
            String::~String(v275);
            String::~String(v274);
            String::~String(v276);
            v178 = v277;
          }
          String::~String(v178);
        }
      }
      else
      {
        v112 = HomeMode::getInstance();
        v113 = LogicHomeMode::getPlayerAvatar(*(v112 + 48));
        v114 = 25 * LogicClientAvatar::getHeroLevel(v113, *(a1 + 368)) + 475;
        v115 = StringTable::getString("TID_PERCENT_DAMAGE_STAT_DESC");
        String::String(v294, "<PERCENT>");
        LogicStringUtil::intToString(v110, 0, v293);
        String::replace(v115, v294, v293, v295);
        String::String(v292, "<MIN_DAMAGE>");
        LogicStringUtil::intToString(v114, 0, v291);
        String::replace(v295, v292, v291, v296);
        String::~String(v291);
        String::~String(v292);
        String::~String(v295);
        String::~String(v293);
        String::~String(v294);
        String::String(v290, "stat_super_1");
        String::String(v289, "TID_HERO_INFO_ATTACK_DAMAGE");
        String::String(v288, v296);
        v116 = GUIContainer::getMovieClip(a1);
        v117 = MovieClip::getMovieClipByName(v116, v290);
        v118 = StringTable::getString(v289);
        MovieClip::setText(v117, "label_txt", v118);
        MovieClip::setText(v117, "txt", v288);
        MovieClip::setChildVisible(v117, "info_icon", 0);
        *(v117 + 8) = 1;
        v119 = MovieClip::getMovieClipByName(v117, "bg");
        MovieClip::stop(v119);
        String::~String(v288);
        String::~String(v289);
        String::~String(v290);
        String::String(v287, "stat_super_2");
        String::String(v286, "TID_STAT_DAMAGE_SPECIAL_TARGETS");
        String::String(v284, "stat_super_1");
        HeroInfoPopup::setupUpgradeValue(a1, v284, v80, 1, 0, v285);
        v120 = GUIContainer::getMovieClip(a1);
        v121 = MovieClip::getMovieClipByName(v120, v287);
        v122 = StringTable::getString(v286);
        MovieClip::setText(v121, "label_txt", v122);
        MovieClip::setText(v121, "txt", v285);
        MovieClip::setChildVisible(v121, "info_icon", 0);
        *(v121 + 8) = 1;
        v123 = MovieClip::getMovieClipByName(v121, "bg");
        MovieClip::stop(v123);
        String::~String(v285);
        String::~String(v284);
        String::~String(v286);
        String::~String(v287);
        String::~String(v296);
      }
    }
    v184 = *(*(a1 + 368) + 440LL);
    v185 = LogicSkillData::getCastingRangeTiles(v184);
    if ( LogicSkillData::getProjectile(v184) )
    {
      v186 = LogicSkillData::getProjectile(v184);
      if ( LogicProjectileData::executeChainOnNoHit(v186) )
      {
        v187 = LogicSkillData::getProjectile(v184);
        v185 += LogicProjectileData::getChainTravelDistance(v187);
      }
    }
    if ( v185 >= 1 )
    {
      String::format(v269, "stat_super_%i", v226);
      String::String(v268, "TID_HERO_INFO_ATTACK_RANGE");
      v188 = LogicDataTables::getClientGlobals();
      LogicClientGlobals::getRangeClass(v188, v185);
      String::format(v354, "TID_HERO_INFO_RANGE_%i", v233);
      v189 = StringTable::getString(v354);
      String::String(v266, v189);
      String::~String(v354);
      v190 = StringTable::getString(v266);
      String::String(v267, v190);
      v191 = GUIContainer::getMovieClip(a1);
      v192 = MovieClip::getMovieClipByName(v191, v269);
      v193 = StringTable::getString(v268);
      MovieClip::setText(v192, "label_txt", v193);
      MovieClip::setText(v192, "txt", v267);
      MovieClip::setChildVisible(v192, "info_icon", 0);
      *(v192 + 8) = 1;
      v194 = MovieClip::getMovieClipByName(v192, "bg");
      MovieClip::stop(v194);
      String::~String(v267);
      String::~String(v266);
      String::~String(v268);
      String::~String(v269);
    }
    if ( *(LogicCardData::getSkill(v80) + 192) == 7 )
    {
      String::format(v265, "stat_super_%i", v226);
      String::String(v264, "TID_HERO_INFO_DAMAGE_REDUCTION");
      Skill = LogicCardData::getSkill(v80);
      LogicSkillData::getMsBetweenAttacks(Skill);
      StringTable::getPercentageText(v263);
      v196 = GUIContainer::getMovieClip(a1);
      v197 = MovieClip::getMovieClipByName(v196, v265);
      v198 = StringTable::getString(v264);
      MovieClip::setText(v197, "label_txt", v198);
      MovieClip::setText(v197, "txt", v263);
      MovieClip::setChildVisible(v197, "info_icon", 0);
      *(v197 + 8) = 1;
      v199 = MovieClip::getMovieClipByName(v197, "bg");
      MovieClip::stop(v199);
      String::~String(v263);
      String::~String(v264);
      String::~String(v265);
    }
    v200 = LogicCardData::getSkill(v80);
    if ( !LogicSkillData::isTargeted(v200) )
    {
      v201 = LogicCardData::getSkill(v80);
      if ( LogicSkillData::getActiveTime(v201) >= 2 )
      {
        String::format(v262, "stat_super_%i", v226);
        String::String(v261, "TID_HERO_INFO_DURATION");
        v202 = LogicCardData::getSkill(v80);
        ActiveTime = LogicSkillData::getActiveTime(v202);
        TimeUtil::getTimeString(ActiveTime / 1000, 0, 0, v260);
        v204 = GUIContainer::getMovieClip(a1);
        v205 = MovieClip::getMovieClipByName(v204, v262);
        v206 = StringTable::getString(v261);
        MovieClip::setText(v205, "label_txt", v206);
        MovieClip::setText(v205, "txt", v260);
        MovieClip::setChildVisible(v205, "info_icon", 0);
        *(v205 + 8) = 1;
        v207 = MovieClip::getMovieClipByName(v205, "bg");
        MovieClip::stop(v207);
        String::~String(v260);
        String::~String(v261);
        String::~String(v262);
      }
    }
    v208 = LogicCardData::getSkill(v80);
    v209 = LogicSkillData::getProjectile(v208);
    if ( v209 )
    {
      v210 = v209;
      if ( LogicProjectileData::getLifeStealPercent(v209) )
      {
        String::format(v259, "stat_super_%i", v226);
        String::String(v258, "TID_HERO_INFO_LIFE_STEAL");
        LogicProjectileData::getLifeStealPercent(v210);
        StringTable::getPercentageText(v257);
        v211 = GUIContainer::getMovieClip(a1);
        v212 = MovieClip::getMovieClipByName(v211, v259);
        v213 = StringTable::getString(v258);
        MovieClip::setText(v212, "label_txt", v213);
        MovieClip::setText(v212, "txt", v257);
        MovieClip::setChildVisible(v212, "info_icon", 0);
        *(v212 + 8) = 1;
        v214 = MovieClip::getMovieClipByName(v212, "bg");
        MovieClip::stop(v214);
        String::~String(v257);
        String::~String(v258);
        v165 = v259;
        goto LABEL_72;
      }
    }
  }
  else
  {
    SummonedCharacter = LogicSkillData::getSummonedCharacter(*(v107 + 440));
    String::String(v256, "stat_super_1");
    v125 = LogicCardData::getPowerNumber2TID(v80);
    String::String(v255, v125);
    String::String(v253, "stat_super_1");
    HeroInfoPopup::setupUpgradeValue(a1, v253, v80, 2, 0, v254);
    v126 = GUIContainer::getMovieClip(a1);
    v127 = MovieClip::getMovieClipByName(v126, v256);
    v128 = StringTable::getString(v255);
    MovieClip::setText(v127, "label_txt", v128);
    MovieClip::setText(v127, "txt", v254);
    MovieClip::setChildVisible(v127, "info_icon", 0);
    *(v127 + 8) = 1;
    v129 = MovieClip::getMovieClipByName(v127, "bg");
    MovieClip::stop(v129);
    String::~String(v254);
    String::~String(v253);
    String::~String(v255);
    String::~String(v256);
    if ( !SummonedCharacter )
      goto LABEL_43;
    if ( LogicCharacterData::getSpeed(SummonedCharacter) >= 1 )
    {
      String::format(v252, "stat_super_%i", v226);
      String::String(v251, "TID_HERO_INFO_HERO_SPEED");
      Speed = LogicCharacterData::getSpeed(SummonedCharacter);
      v131 = LogicDataTables::getClientGlobals();
      LogicClientGlobals::getMovementSpeedClass(v131, Speed);
      String::format(v355, "TID_HERO_INFO_SPEED_%i", v227);
      v132 = StringTable::getString(v355);
      String::String(v250, v132);
      String::~String(v355);
      v133 = GUIContainer::getMovieClip(a1);
      v134 = MovieClip::getMovieClipByName(v133, v252);
      v135 = StringTable::getString(v251);
      MovieClip::setText(v134, "label_txt", v135);
      MovieClip::setText(v134, "txt", v250);
      MovieClip::setChildVisible(v134, "info_icon", 0);
      *(v134 + 8) = 1;
      v136 = MovieClip::getMovieClipByName(v134, "bg");
      MovieClip::stop(v136);
      String::~String(v250);
      String::~String(v251);
      String::~String(v252);
    }
    if ( LogicCharacterData::getAreaEffect(SummonedCharacter)
      && *(LogicCharacterData::getAreaEffect(SummonedCharacter) + 144) == 10 )
    {
      v137 = v249;
      String::format(v249, "stat_super_%i", v226);
      v138 = LogicCardData::getPowerNumberTID(v80);
      v139 = v248;
      String::String(v248, v138);
      v140 = v246;
      String::format(v246, "stat_super_%i", v228);
      v141 = v247;
      HeroInfoPopup::setupUpgradeValue(a1, v246, v80, 1, 0, v247);
      v142 = GUIContainer::getMovieClip(a1);
      v143 = MovieClip::getMovieClipByName(v142, v249);
      v144 = StringTable::getString(v248);
      MovieClip::setText(v143, "label_txt", v144);
      v145 = v247;
    }
    else
    {
LABEL_43:
      v137 = v245;
      String::format(v245, "stat_super_%i", v226);
      v146 = LogicCardData::getPowerNumberTID(v80);
      v139 = v244;
      String::String(v244, v146);
      v140 = v242;
      String::format(v242, "stat_super_%i", v230);
      v141 = v243;
      HeroInfoPopup::setupUpgradeValue(a1, v242, v80, 1, 0, v243);
      v147 = GUIContainer::getMovieClip(a1);
      v143 = MovieClip::getMovieClipByName(v147, v245);
      v148 = StringTable::getString(v244);
      MovieClip::setText(v143, "label_txt", v148);
      v145 = v243;
    }
    MovieClip::setText(v143, "txt", v145);
    MovieClip::setChildVisible(v143, "info_icon", 0);
    *(v143 + 8) = 1;
    v149 = MovieClip::getMovieClipByName(v143, "bg");
    MovieClip::stop(v149);
    String::~String(v141);
    String::~String(v140);
    String::~String(v139);
    String::~String(v137);
    PowerNumber3TID = LogicCardData::getPowerNumber3TID(v80);
    if ( String::equals(PowerNumber3TID, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7273) )
    {
      if ( !SummonedCharacter )
        goto LABEL_73;
    }
    else
    {
      String::String(v241, "stat_super_3");
      v151 = LogicCardData::getPowerNumber3TID(v80);
      String::String(v240, v151);
      String::String(v238, "stat_super_3");
      HeroInfoPopup::setupUpgradeValue(a1, v238, v80, 3, 0, v239);
      v152 = GUIContainer::getMovieClip(a1);
      v153 = MovieClip::getMovieClipByName(v152, v241);
      v154 = StringTable::getString(v240);
      MovieClip::setText(v153, "label_txt", v154);
      MovieClip::setText(v153, "txt", v239);
      MovieClip::setChildVisible(v153, "info_icon", 0);
      *(v153 + 8) = 1;
      v155 = MovieClip::getMovieClipByName(v153, "bg");
      MovieClip::stop(v155);
      String::~String(v239);
      String::~String(v238);
      String::~String(v240);
      String::~String(v241);
      if ( !SummonedCharacter )
        goto LABEL_73;
    }
    v156 = LogicSkillData::getSummonedCharacter(*(*(a1 + 368) + 440LL));
    if ( LogicCharacterData::hasAutoAttack(v156) )
    {
      String::format(v237, "stat_super_%i", v229);
      String::String(v236, "TID_HERO_INFO_ATTACK_RANGE");
      TileRange = LogicCharacterData::getTileRange(SummonedCharacter);
      v158 = LogicDataTables::getClientGlobals();
      LogicClientGlobals::getRangeClass(v158, TileRange);
      String::format(v356, "TID_HERO_INFO_RANGE_%i", v231);
      v159 = StringTable::getString(v356);
      String::String(v234, v159);
      String::~String(v356);
      v160 = StringTable::getString(v234);
      String::String(v235, v160);
      v161 = GUIContainer::getMovieClip(a1);
      v162 = MovieClip::getMovieClipByName(v161, v237);
      v163 = StringTable::getString(v236);
      MovieClip::setText(v162, "label_txt", v163);
      MovieClip::setText(v162, "txt", v235);
      MovieClip::setChildVisible(v162, "info_icon", 0);
      *(v162 + 8) = 1;
      v164 = MovieClip::getMovieClipByName(v162, "bg");
      MovieClip::stop(v164);
      String::~String(v235);
      String::~String(v234);
      String::~String(v236);
      v165 = v237;
LABEL_72:
      String::~String(v165);
    }
  }
LABEL_73:
  HeroInfoPopup::setupTraits(a1);
  v215 = *(a1 + 424);
  if ( v215 )
  {
    v216 = *(a1 + 408);
    if ( v216 )
      SequencedExecution::add(v216, v215);
  }
  MovieClipHelper::autoAdjustChildTexts(*(a1 + 112), 1, 0, 1);
  String::~String(v340);
}
// 501DD4: variable 'v217' is possibly undefined
// 501F3C: variable 'v19' is possibly undefined
// 5023E0: variable 'v218' is possibly undefined
// 502504: variable 'v219' is possibly undefined
// 502788: variable 'v220' is possibly undefined
// 50297C: variable 'v221' is possibly undefined
// 5029D0: variable 'v222' is possibly undefined
// 502A24: variable 'v223' is possibly undefined
// 502A78: variable 'v224' is possibly undefined
// 502ACC: variable 'v225' is possibly undefined
// 502F04: variable 'v226' is possibly undefined
// 502F40: variable 'v227' is possibly undefined
// 50305C: variable 'v228' is possibly undefined
// 503104: variable 'v230' is possibly undefined
// 5032F4: variable 'v229' is possibly undefined
// 503330: variable 'v231' is possibly undefined
// 50346C: variable 'v232' is possibly undefined
// 5037A8: variable 'v233' is possibly undefined

//----- (00000000005111D0) ----------------------------------------------------
void __fastcall HeroInfoPopup::~HeroInfoPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = a1[51];
  *a1 = off_D39AD0;
  a1[12] = &off_D39D40;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[48];
  a1[51] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[49];
  a1[48] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[50];
  a1[49] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  *(a1 + 433) = 0;
  *(a1 + 372) = 0;
  *(a1 + 364) = 0;
  *(a1 + 24) = 0u;
  *(a1 + 25) = 0u;
  *(a1 + 26) = 0u;
  *(a1 + 432) = 1;
  String::~String((a1 + 55));
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D39AD0: using guessed type void (__fastcall *off_D39AD0[2])(HeroInfoPopup *__hidden this);
// D39D40: using guessed type __int64 (__fastcall *off_D39D40)(GUIContainer *__hidden this);

//----- (00000000005921CC) ----------------------------------------------------
void __usercall HeroInfoPopup::getRangeClass(int a1@<W1>, __int64 a2@<X8>)
{
  __int64 ClientGlobals; // x0
  void *String; // x0
  int v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ClientGlobals = LogicDataTables::getClientGlobals();
  LogicClientGlobals::getRangeClass(ClientGlobals, a1);
  String::format(v7, "TID_HERO_INFO_RANGE_%i", v6);
  String = StringTable::getString(v7);
  String::String(a2, String);
  String::~String(v7);
}
// 592210: variable 'v6' is possibly undefined

//----- (00000000005C4928) ----------------------------------------------------
void __usercall HeroInfoPopup::getReloadSpeedClass(int a1@<W1>, __int64 a2@<X8>)
{
  __int64 ClientGlobals; // x0
  void *String; // x0
  int v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ClientGlobals = LogicDataTables::getClientGlobals();
  LogicClientGlobals::getReloadSpeedClass(ClientGlobals, a1);
  String::format(v7, "TID_HERO_INFO_SPEED_%i", v6);
  String = StringTable::getString(v7);
  String::String(a2, String);
  String::~String(v7);
}
// 5C496C: variable 'v6' is possibly undefined

//----- (00000000005D62A4) ----------------------------------------------------
__int64 __fastcall HeroInfoPopup::resolveUltiIconFrame(__int64 a1, __int64 a2)
{
  if ( (LogicCardData::useHealIcon(a2) & 1) != 0 )
    return 3;
  else
    return 2;
}

//----- (00000000005D9038) ----------------------------------------------------
void __usercall HeroInfoPopup::setupUpgradeValue(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        int a4@<W3>,
        int a5@<W4>,
        int *a6@<X8>)
{
  int MetaType; // w28
  int BasePower; // w27
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x24
  __int64 TextFieldByName; // x0
  __int64 v16; // x22
  int v17; // w25
  __int64 v18; // x28
  int v19; // w8
  float v20; // s8
  __int64 v21; // x0
  _QWORD *v22; // x24
  __int64 v23; // x19
  void *String; // x19
  void *v25; // x19
  __int64 v26; // x19
  unsigned int v27; // w1
  _QWORD *v28; // x27
  __int64 v29; // x24
  void *v30; // x19
  void *v31; // x19
  _QWORD *v32; // x0
  __int64 v33; // x22
  __int64 v34; // x19
  __int64 v35; // x0
  __int64 v36; // x0
  _QWORD *v37; // x19
  __int64 v38; // x22
  int *v39; // x21
  void *v40; // x19
  int *v41; // x22
  void *v42; // x19
  char *v43; // x1
  void *v44; // x19
  void *v45; // x19
  int PowerFromUpgrades; // w19
  int v47; // w26
  void *v48; // x19
  void *v49; // x19
  __int64 v50; // x23
  int v51; // w8
  float v52; // s8
  __int64 v53; // x0
  __int64 v54; // x19
  __int64 v55; // x22
  __int64 v56; // x23
  __int64 v57; // x0
  __int64 v58; // x19
  __int64 v59; // x0
  _QWORD *v60; // x19
  __int64 v61; // x24
  _QWORD *v62; // x19
  __int64 v63; // x19
  void *v64; // x19
  void *v65; // x19
  int v66; // [xsp+0h] [xbp-510h]
  int v67; // [xsp+0h] [xbp-510h]
  int v68; // [xsp+0h] [xbp-510h]
  int v69; // [xsp+0h] [xbp-510h]
  int v70; // [xsp+0h] [xbp-510h]
  int v71; // [xsp+0h] [xbp-510h]
  int v72; // [xsp+0h] [xbp-510h]
  int v73; // [xsp+0h] [xbp-510h]
  _QWORD *v74; // [xsp+18h] [xbp-4F8h]
  int v76; // [xsp+3Ch] [xbp-4D4h]
  _BYTE v77[16]; // [xsp+40h] [xbp-4D0h] BYREF
  int v78[4]; // [xsp+50h] [xbp-4C0h] BYREF
  _QWORD v79[2]; // [xsp+60h] [xbp-4B0h] BYREF
  _BYTE v80[16]; // [xsp+70h] [xbp-4A0h] BYREF
  _QWORD v81[2]; // [xsp+80h] [xbp-490h] BYREF
  _BYTE v82[16]; // [xsp+90h] [xbp-480h] BYREF
  _BYTE v83[16]; // [xsp+A0h] [xbp-470h] BYREF
  int v84[4]; // [xsp+B0h] [xbp-460h] BYREF
  _BYTE v85[16]; // [xsp+C0h] [xbp-450h] BYREF
  _BYTE v86[16]; // [xsp+D0h] [xbp-440h] BYREF
  int v87[4]; // [xsp+E0h] [xbp-430h] BYREF
  _QWORD v88[2]; // [xsp+F0h] [xbp-420h] BYREF
  _BYTE v89[16]; // [xsp+100h] [xbp-410h] BYREF
  _BYTE v90[16]; // [xsp+110h] [xbp-400h] BYREF
  _BYTE v91[16]; // [xsp+120h] [xbp-3F0h] BYREF
  _BYTE v92[16]; // [xsp+130h] [xbp-3E0h] BYREF
  _BYTE v93[16]; // [xsp+140h] [xbp-3D0h] BYREF
  _BYTE v94[16]; // [xsp+150h] [xbp-3C0h] BYREF
  _BYTE v95[16]; // [xsp+160h] [xbp-3B0h] BYREF
  _BYTE v96[16]; // [xsp+170h] [xbp-3A0h] BYREF
  _BYTE v97[16]; // [xsp+180h] [xbp-390h] BYREF
  int v98[4]; // [xsp+190h] [xbp-380h] BYREF
  _QWORD v99[2]; // [xsp+1A0h] [xbp-370h] BYREF
  _BYTE v100[16]; // [xsp+1B0h] [xbp-360h] BYREF
  int v101[4]; // [xsp+1C0h] [xbp-350h] BYREF
  _BYTE v102[16]; // [xsp+1D0h] [xbp-340h] BYREF
  int v103[4]; // [xsp+1E0h] [xbp-330h] BYREF
  _QWORD v104[2]; // [xsp+1F0h] [xbp-320h] BYREF
  _BYTE v105[16]; // [xsp+200h] [xbp-310h] BYREF
  _QWORD v106[2]; // [xsp+210h] [xbp-300h] BYREF
  _BYTE v107[16]; // [xsp+220h] [xbp-2F0h] BYREF
  _BYTE v108[16]; // [xsp+230h] [xbp-2E0h] BYREF
  _BYTE v109[16]; // [xsp+240h] [xbp-2D0h] BYREF
  _BYTE v110[16]; // [xsp+250h] [xbp-2C0h] BYREF
  int v111[4]; // [xsp+260h] [xbp-2B0h] BYREF
  _QWORD v112[2]; // [xsp+270h] [xbp-2A0h] BYREF
  _BYTE v113[16]; // [xsp+280h] [xbp-290h] BYREF
  int v114[4]; // [xsp+290h] [xbp-280h] BYREF
  _BYTE v115[16]; // [xsp+2A0h] [xbp-270h] BYREF
  _BYTE v116[16]; // [xsp+2B0h] [xbp-260h] BYREF
  _BYTE v117[16]; // [xsp+2C0h] [xbp-250h] BYREF
  _BYTE v118[16]; // [xsp+2D0h] [xbp-240h] BYREF
  int v119[4]; // [xsp+2E0h] [xbp-230h] BYREF
  _QWORD v120[2]; // [xsp+2F0h] [xbp-220h] BYREF
  _BYTE v121[16]; // [xsp+300h] [xbp-210h] BYREF
  int v122[4]; // [xsp+310h] [xbp-200h] BYREF
  _BYTE v123[16]; // [xsp+320h] [xbp-1F0h] BYREF
  _QWORD v124[2]; // [xsp+330h] [xbp-1E0h] BYREF
  _BYTE v125[16]; // [xsp+340h] [xbp-1D0h] BYREF
  _BYTE v126[16]; // [xsp+350h] [xbp-1C0h] BYREF
  _BYTE v127[16]; // [xsp+360h] [xbp-1B0h] BYREF
  _QWORD v128[2]; // [xsp+370h] [xbp-1A0h] BYREF
  _BYTE v129[16]; // [xsp+380h] [xbp-190h] BYREF
  _BYTE v130[16]; // [xsp+390h] [xbp-180h] BYREF
  _BYTE v131[16]; // [xsp+3A0h] [xbp-170h] BYREF
  _QWORD v132[2]; // [xsp+3B0h] [xbp-160h] BYREF
  _BYTE v133[16]; // [xsp+3C0h] [xbp-150h] BYREF
  _BYTE v134[16]; // [xsp+3D0h] [xbp-140h] BYREF
  _BYTE v135[16]; // [xsp+3E0h] [xbp-130h] BYREF
  _QWORD v136[2]; // [xsp+3F0h] [xbp-120h] BYREF
  _BYTE v137[16]; // [xsp+400h] [xbp-110h] BYREF
  _BYTE v138[16]; // [xsp+410h] [xbp-100h] BYREF
  _BYTE v139[16]; // [xsp+420h] [xbp-F0h] BYREF
  _QWORD v140[2]; // [xsp+430h] [xbp-E0h] BYREF
  _BYTE v141[16]; // [xsp+440h] [xbp-D0h] BYREF
  _BYTE v142[16]; // [xsp+450h] [xbp-C0h] BYREF
  _BYTE v143[16]; // [xsp+460h] [xbp-B0h] BYREF
  _QWORD v144[2]; // [xsp+470h] [xbp-A0h] BYREF
  _BYTE v145[16]; // [xsp+480h] [xbp-90h] BYREF
  _BYTE v146[16]; // [xsp+490h] [xbp-80h] BYREF
  __int64 v147; // [xsp+4A0h] [xbp-70h]

  v147 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MetaType = LogicCardData::getMetaType(a3);
  BasePower = UpgradeItem::getBasePower(*(a1 + 368), MetaType, a4);
  v76 = UpgradeItem::getPowerFromUpgrades(*(a1 + 368), MetaType, a4, 0) + BasePower;
  if ( *(a1 + 364) == 1 )
    UpgradeItem::getPowerFromUpgrades(*(a1 + 368), MetaType, a4, 1);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, a2);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  if ( *(a1 + 364) != 1 )
    goto LABEL_26;
  v16 = TextFieldByName;
  if ( *(a1 + 433) )
  {
    if ( BasePower && !LogicCardData::dontUpgradeStat(a3, a4) )
    {
      v17 = UpgradeItem::getPowerFromUpgrades(*(a1 + 368), MetaType, a4, -1) + BasePower;
      v18 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v18);
      v19 = *(a1 + 376);
      v20 = v19 * 0.55;
      if ( v20 > 0.0 )
      {
        v21 = ___Znwm(0x10u);
        *v21 = off_D49330;
        *(v21 + 8) = v20;
        SequencedExecution::add(v18, v21);
        v19 = *(a1 + 376);
      }
      *(a1 + 376) = v19 + 1;
      v22 = ___Znwm(0x10u);
      ParallelExecution::ParallelExecution(v22);
      v23 = ___Znwm(0x20u);
      FadeOut::FadeOut(v23, *(a1 + 384), 0.3);
      ParallelExecution::add(v22, v23);
      String = StringTable::getString("TID_HERO_INFO_ABILITY_POWER_UPG");
      String::String(v121, "<UPGPOW>");
      String::format(v120, "%i", v66);
      String::replace(String, v121, v120, v122);
      String::~String(v120);
      String::~String(v121);
      if ( a5 >= 2 )
      {
        String::String(v118, v122);
        v25 = StringTable::getString("TID_HERO_INFO_ATTACK_DAMAGE_MULTIPLIER");
        String::String(v129, "<AMMO>");
        String::format(v128, "%i", v67);
        String::replace(v25, v129, v128, v130);
        String::String(v127, "<DAMAGE>");
        String::replace(v130, v127, v118, v119);
        String::~String(v127);
        String::~String(v130);
        String::~String(v128);
        String::~String(v129);
        String::operator=(v122, v119);
        String::~String(v119);
        String::~String(v118);
      }
      if ( v16 )
      {
        v26 = ___Znwm(0x80u);
        String::String(v117, "<BASEPOW>");
        String::String(v116, "Upgrade_count");
        *v26 = off_D41260;
        String::String((v26 + 56));
        String::String((v26 + 72));
        String::String((v26 + 88));
        *(v26 + 104) = 0;
        *(v26 + 112) = 0;
        *(v26 + 32) = 0;
        *(v26 + 40) = 0;
        *(v26 + 16) = 0;
        *(v26 + 24) = 0;
        *(v26 + 48) = 0;
        *(v26 + 108) = 1;
        *(v26 + 8) = 0;
        String::operator=(v26 + 56, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7273);
        String::operator=(v26 + 72, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7273);
        *(v26 + 120) = 0;
        *(v26 + 109) = 1;
        *(v26 + 8) = v16;
        *(v26 + 32) = v17;
        *(v26 + 36) = v76;
        *(v26 + 40) = v76;
        *(v26 + 44) = 1058642330;
        String::operator=(v26 + 56, v122);
        String::operator=(v26 + 72, v117);
        String::operator=(v26 + 88, v116);
        v27 = *(v26 + 32);
        *(v26 + 104) = v17;
        *(v26 + 109) = 0;
        *(v26 + 16) = 0;
        *(v26 + 24) = 0;
        CounterTween::setState(v26, v27);
        ParallelExecution::add(v22, v26);
        String::~String(v116);
        String::~String(v117);
      }
      SequencedExecution::add(v18, v22);
      v28 = ___Znwm(0x10u);
      ParallelExecution::ParallelExecution(v28);
      if ( v16 )
      {
        v29 = v16;
        String::String(v115, "TID_HERO_INFO_ABILITY_POWER");
        v30 = StringTable::getString(v115);
        String::String(v113, "<BASEPOW>");
        String::format(v112, "%i", v67);
        String::replace(v30, v113, v112, v114);
        String::~String(v112);
        String::~String(v113);
        if ( a5 >= 2 )
        {
          String::String(v110, v114);
          v31 = StringTable::getString("TID_HERO_INFO_ATTACK_DAMAGE_MULTIPLIER");
          String::String(v133, "<AMMO>");
          String::format(v132, "%i", v67);
          String::replace(v31, v133, v132, v134);
          String::String(v131, "<DAMAGE>");
          String::replace(v134, v131, v110, v111);
          String::~String(v131);
          String::~String(v134);
          String::~String(v132);
          String::~String(v133);
          String::operator=(v114, v111);
          String::~String(v111);
          String::~String(v110);
        }
        v32 = ___Znwm(0x28u);
        v33 = (v32 + 2);
        v34 = v32;
        *v32 = off_D5C5C0;
        String::String(v32 + 2);
        *(v34 + 32) = 0;
        *(v34 + 8) = v29;
        String::operator=(v33, v114);
        ParallelExecution::add(v28, v34);
        String::~String(v114);
        String::~String(v115);
      }
      SequencedExecution::add(v18, v28);
      v35 = ___Znwm(0x10u);
      *v35 = off_D49330;
      *(v35 + 8) = 1060320051;
      SequencedExecution::add(v18, v35);
      v36 = *(a1 + 416);
      if ( !v36 )
      {
        v37 = ___Znwm(0x10u);
        ParallelExecution::ParallelExecution(v37);
        v38 = *(a1 + 408);
        *(a1 + 416) = v37;
        if ( !v38 )
        {
          v38 = ___Znwm(0x18u);
          SequencedExecution::SequencedExecution(v38);
          v37 = *(a1 + 416);
          *(a1 + 408) = v38;
        }
        SequencedExecution::add(v38, v37);
        v36 = *(a1 + 416);
      }
      ParallelExecution::add(v36, v18);
      v39 = v109;
      String::String(v109, "TID_HERO_INFO_ABILITY_POWER_UPG");
      v40 = StringTable::getString(v109);
      String::String(v107, "<BASEPOW>");
      String::format(v106, "%i", v67);
      String::replace(v40, v107, v106, v108);
      String::String(v105, "<UPGPOW>");
      String::format(v104, "%i", v68);
      String::replace(v108, v105, v104, a6);
      String::~String(v104);
      String::~String(v105);
      String::~String(v108);
      String::~String(v106);
      String::~String(v107);
      if ( a5 < 2 )
      {
        v41 = v122;
      }
      else
      {
        v39 = v109;
        v41 = v122;
        String::String(v102, a6);
        v42 = StringTable::getString("TID_HERO_INFO_ATTACK_DAMAGE_MULTIPLIER");
        String::String(v137, "<AMMO>");
        String::format(v136, "%i", v69);
        String::replace(v42, v137, v136, v138);
        String::String(v135, "<DAMAGE>");
        String::replace(v138, v135, v102, v103);
        String::~String(v135);
        String::~String(v138);
        String::~String(v136);
        String::~String(v137);
        String::operator=(a6, v103);
        String::~String(v103);
        String::~String(v102);
      }
      goto LABEL_34;
    }
    goto LABEL_26;
  }
  if ( !BasePower || !*(a1 + 432) || LogicCardData::dontUpgradeStat(a3, a4) )
  {
LABEL_26:
    if ( LogicCardData::dontUpgradeStat(a3, a4) )
    {
      v43 = "TID_HERO_INFO_ABILITY_POWER_PERCENT";
    }
    else if ( *(a1 + 364) == 1 )
    {
      v43 = "TID_HERO_INFO_ABILITY_POWER_UPG";
    }
    else
    {
      v43 = "TID_HERO_INFO_ABILITY_POWER";
    }
    String::String(v85, v43);
    v44 = StringTable::getString(v85);
    String::String(v82, "<BASEPOW>");
    String::format(v81, "%i", v66);
    String::replace(v44, v82, v81, v83);
    String::String(v80, "<UPGPOW>");
    String::format(v79, "%i", v70);
    String::replace(v83, v80, v79, v84);
    String::~String(v79);
    String::~String(v80);
    String::~String(v83);
    String::~String(v81);
    String::~String(v82);
    if ( a5 >= 2 )
    {
      String::String(v77, v84);
      v45 = StringTable::getString("TID_HERO_INFO_ATTACK_DAMAGE_MULTIPLIER");
      String::String(v125, "<AMMO>");
      String::format(v124, "%i", v71);
      String::replace(v45, v125, v124, v126);
      String::String(v123, "<DAMAGE>");
      String::replace(v126, v123, v77, v78);
      String::~String(v123);
      String::~String(v126);
      String::~String(v124);
      String::~String(v125);
      String::operator=(v84, v78);
      String::~String(v78);
      String::~String(v77);
    }
    v39 = v84;
    v41 = v85;
    String::String(a6, v84);
    goto LABEL_34;
  }
  PowerFromUpgrades = UpgradeItem::getPowerFromUpgrades(*(a1 + 368), MetaType, a4, 1);
  if ( v16 )
    TextField::setNumberText(v16, v76, 0);
  v47 = PowerFromUpgrades + BasePower;
  v48 = StringTable::getString("TID_HERO_INFO_ABILITY_POWER_UPG");
  String::String(v100, "<BASEPOW>");
  String::format(v99, "%i", v66);
  String::replace(v48, v100, v99, v101);
  String::~String(v99);
  String::~String(v100);
  if ( a5 >= 2 )
  {
    String::String(v97, v101);
    v49 = StringTable::getString("TID_HERO_INFO_ATTACK_DAMAGE_MULTIPLIER");
    String::String(v141, "<AMMO>");
    String::format(v140, "%i", v72);
    String::replace(v49, v141, v140, v142);
    String::String(v139, "<DAMAGE>");
    String::replace(v142, v139, v97, v98);
    String::~String(v139);
    String::~String(v142);
    String::~String(v140);
    String::~String(v141);
    String::operator=(v101, v98);
    String::~String(v98);
    String::~String(v97);
  }
  v50 = ___Znwm(0x18u);
  SequencedExecution::SequencedExecution(v50);
  v51 = *(a1 + 376);
  v52 = v51 * 0.3;
  if ( v52 > 0.0 )
  {
    v53 = ___Znwm(0x10u);
    *v53 = off_D49330;
    *(v53 + 8) = v52;
    SequencedExecution::add(v50, v53);
    v51 = *(a1 + 376);
  }
  *(a1 + 376) = v51 + 1;
  v74 = ___Znwm(0x10u);
  ParallelExecution::ParallelExecution(v74);
  v54 = ___Znwm(0x80u);
  String::String(v96, "<UPGPOW>");
  String::String(v95, "Upgrade_count");
  *v54 = off_D41260;
  String::String((v54 + 56));
  String::String((v54 + 72));
  String::String((v54 + 88));
  *(v54 + 104) = 0;
  *(v54 + 112) = 0;
  *(v54 + 32) = 0;
  *(v54 + 40) = 0;
  *(v54 + 16) = 0;
  *(v54 + 24) = 0;
  *(v54 + 48) = 0;
  *(v54 + 108) = 1;
  *(v54 + 8) = 0;
  String::operator=(v54 + 56, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7273);
  String::operator=(v54 + 72, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7273);
  *(v54 + 8) = v16;
  v55 = v50;
  *(v54 + 32) = 1;
  *(v54 + 36) = v47 - v76;
  *(v54 + 120) = 0;
  *(v54 + 109) = 1;
  *(v54 + 40) = v47;
  *(v54 + 44) = 1051931443;
  String::operator=(v54 + 56, v101);
  String::operator=(v54 + 72, v96);
  String::operator=(v54 + 88, v95);
  *(v54 + 104) = 1;
  *(v54 + 109) = 0;
  *(v54 + 16) = 0;
  *(v54 + 24) = 0;
  ParallelExecution::add(v74, v54);
  String::~String(v95);
  String::~String(v96);
  v56 = MovieClip::getMovieClipByName(MovieClipByName, "bg");
  v57 = ___Znwm(0x30u);
  *(v57 + 16) = 256;
  v58 = v57;
  *(v57 + 18) = 0;
  *(v57 + 20) = 0xFFFFFFFFLL;
  *(v57 + 40) = 0;
  *(v57 + 36) = -1;
  *(v57 + 28) = 3212836864LL;
  *v57 = off_D3E3C0;
  *(v57 + 8) = v56;
  String::String(v94, "upgrade_start");
  PlayAnimation::setEndFrame(v58, v94);
  String::~String(v94);
  String::String(v93, "upgrade_end");
  PlayAnimation::setEndFrame(v58, v93);
  String::~String(v93);
  ParallelExecution::add(v74, v58);
  SequencedExecution::add(v55, v74);
  v59 = *(a1 + 416);
  if ( !v59 )
  {
    v60 = ___Znwm(0x10u);
    ParallelExecution::ParallelExecution(v60);
    v61 = *(a1 + 408);
    *(a1 + 416) = v60;
    if ( !v61 )
    {
      v61 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v61);
      v60 = *(a1 + 416);
      *(a1 + 408) = v61;
    }
    SequencedExecution::add(v61, v60);
    v59 = *(a1 + 416);
  }
  ParallelExecution::add(v59, v55);
  if ( !*(a1 + 424) )
  {
    v62 = ___Znwm(0x10u);
    ParallelExecution::ParallelExecution(v62);
    *(a1 + 424) = v62;
  }
  v63 = ___Znwm(0x30u);
  *(v63 + 18) = 0;
  *(v63 + 28) = 3212836864LL;
  *(v63 + 40) = 0;
  *(v63 + 16) = 256;
  *(v63 + 20) = 0xFFFFFFFFLL;
  *(v63 + 36) = -1;
  *v63 = off_D3E3C0;
  *(v63 + 8) = v56;
  String::String(v92, "upgrade_start");
  PlayAnimation::setEndFrame(v63, v92);
  String::~String(v92);
  String::String(v91, "pulse_end");
  PlayAnimation::setEndFrame(v63, v91);
  String::~String(v91);
  *(v63 + 40) = 1;
  ParallelExecution::add(*(a1 + 424), v63);
  v39 = v90;
  String::String(v90, "TID_HERO_INFO_ABILITY_POWER");
  v64 = StringTable::getString(v90);
  String::String(v89, "<BASEPOW>");
  String::format(v88, "%i", v72);
  String::replace(v64, v89, v88, a6);
  String::~String(v88);
  String::~String(v89);
  if ( a5 < 2 )
  {
    v41 = v101;
  }
  else
  {
    v39 = v90;
    v41 = v101;
    String::String(v86, a6);
    v65 = StringTable::getString("TID_HERO_INFO_ATTACK_DAMAGE_MULTIPLIER");
    String::String(v145, "<AMMO>");
    String::format(v144, "%i", v73);
    String::replace(v65, v145, v144, v146);
    String::String(v143, "<DAMAGE>");
    String::replace(v146, v143, v86, v87);
    String::~String(v143);
    String::~String(v146);
    String::~String(v144);
    String::~String(v145);
    String::operator=(a6, v87);
    String::~String(v87);
    String::~String(v86);
  }
LABEL_34:
  String::~String(v39);
  String::~String(v41);
}
// 5D9234: variable 'v66' is possibly undefined
// 5D92A0: variable 'v67' is possibly undefined
// 5D96E8: variable 'v68' is possibly undefined
// 5D9774: variable 'v69' is possibly undefined
// 5D98B8: variable 'v70' is possibly undefined
// 5D993C: variable 'v71' is possibly undefined
// 5D9AE8: variable 'v72' is possibly undefined
// 5D9F60: variable 'v73' is possibly undefined
// D3E3C0: using guessed type void (__fastcall *off_D3E3C0[2])(PlayAnimation *__hidden this);
// D41260: using guessed type void (__fastcall *off_D41260[2])(CounterTween *__hidden this);
// D49330: using guessed type void (__fastcall *off_D49330[2])(Wait *__hidden this);
// D5C5C0: using guessed type void (__fastcall *off_D5C5C0[2])(SetText *__hidden this);

//----- (0000000000673E64) ----------------------------------------------------
void __fastcall HeroInfoPopup::addToStartSequence(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  _QWORD *v5; // x21
  __int64 v6; // x22

  v3 = *(a1 + 416);
  if ( !v3 )
  {
    v5 = ___Znwm(0x10u);
    ParallelExecution::ParallelExecution(v5);
    v6 = *(a1 + 408);
    *(a1 + 416) = v5;
    if ( !v6 )
    {
      v6 = ___Znwm(0x18u);
      SequencedExecution::SequencedExecution(v6);
      v5 = *(a1 + 416);
      *(a1 + 408) = v6;
    }
    SequencedExecution::add(v6, v5);
    v3 = *(a1 + 416);
  }
  ParallelExecution::add(v3, a2);
}

//----- (00000000006B4328) ----------------------------------------------------
__int64 __fastcall HeroInfoPopup::shouldShowResource(__int64 a1, int a2)
{
  return (a2 == 2) & (*(a1 + 364) == 1);
}

//----- (0000000000762BC8) ----------------------------------------------------
__int64 __fastcall HeroInfoPopup::createContainer(__int64 a1, __int64 a2, __int64 a3)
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

//----- (00000000007FC738) ----------------------------------------------------
__int64 __fastcall HeroInfoPopup::calculateTotalRange(__int64 a1, __int64 a2)
{
  unsigned int CastingRangeTiles; // w19
  __int64 Projectile; // x0
  __int64 v5; // x0

  CastingRangeTiles = LogicSkillData::getCastingRangeTiles(a2);
  if ( LogicSkillData::getProjectile(a2) )
  {
    Projectile = LogicSkillData::getProjectile(a2);
    if ( LogicProjectileData::executeChainOnNoHit(Projectile) )
    {
      v5 = LogicSkillData::getProjectile(a2);
      CastingRangeTiles += LogicProjectileData::getChainTravelDistance(v5);
    }
  }
  return CastingRangeTiles;
}

//----- (00000000008B33A8) ----------------------------------------------------
__int64 __fastcall HeroInfoPopup::setupStat(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x21
  void *String; // x0
  __int64 v10; // x0

  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, a2);
  String = StringTable::getString(a3);
  MovieClip::setText(MovieClipByName, "label_txt", String);
  MovieClip::setText(MovieClipByName, "txt", a4);
  MovieClip::setChildVisible(MovieClipByName, "info_icon", 0);
  *(MovieClipByName + 8) = 1;
  v10 = MovieClip::getMovieClipByName(MovieClipByName, "bg");
  return MovieClip::stop(v10);
}

//----- (00000000008D81A8) ----------------------------------------------------
void __usercall HeroInfoPopup::getMovementSpeedClass(int a1@<W1>, __int64 a2@<X8>)
{
  __int64 ClientGlobals; // x0
  void *String; // x0
  int v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ClientGlobals = LogicDataTables::getClientGlobals();
  LogicClientGlobals::getMovementSpeedClass(ClientGlobals, a1);
  String::format(v7, "TID_HERO_INFO_SPEED_%i", v6);
  String = StringTable::getString(v7);
  String::String(a2, String);
  String::~String(v7);
}
// 8D81EC: variable 'v6' is possibly undefined

//----- (00000000008F30A4) ----------------------------------------------------
// Alternative name is '_ZN13HeroInfoPopupD1Ev'
double __fastcall HeroInfoPopup::~HeroInfoPopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = *(a1 + 408);
  *a1 = off_D39AD0;
  *(a1 + 96) = &off_D39D40;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 384);
  *(a1 + 408) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 392);
  *(a1 + 384) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 400);
  *(a1 + 392) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  *(a1 + 433) = 0;
  *(a1 + 372) = 0;
  *(a1 + 364) = 0;
  *(a1 + 384) = 0u;
  *(a1 + 400) = 0u;
  *(a1 + 416) = 0u;
  *(a1 + 432) = 1;
  String::~String(a1 + 440);
  return GenericPopup::~GenericPopup(a1);
}
// D39AD0: using guessed type void (__fastcall *off_D39AD0[2])(HeroInfoPopup *__hidden this);
// D39D40: using guessed type __int64 (__fastcall *off_D39D40)(GUIContainer *__hidden this);

//----- (0000000000913E20) ----------------------------------------------------
__int64 __fastcall HeroInfoPopup::update(__int64 a1, long double a2)
{
  __int64 Instance; // x0
  __int64 v5; // x20
  __int64 *v6; // x21
  char v7; // w22
  __int64 result; // x0
  int v9[4]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v10; // [xsp+18h] [xbp-38h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = GUI::getInstance();
  v5 = *(a1 + 384);
  v6 = Instance;
  v7 = HomePageGuide::getHighlightedHeroInList() == *(a1 + 368) && *(*(a1 + 384) + 8LL) != 0;
  String::String(v9, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7273);
  GUI::showHint(v6, v5, v7, v9, 1);
  String::~String(v9);
  result = *(a1 + 408);
  if ( result )
  {
    result = (*(*result + 16LL))(result, a2);
    if ( (result & 1) != 0 )
    {
      result = *(a1 + 408);
      if ( result )
        result = (*(*result + 8LL))(result);
      *(a1 + 408) = 0;
      *(a1 + 416) = 0;
      *(a1 + 424) = 0;
      if ( *(a1 + 433) )
        return (*(*a1 + 392LL))(a1);
    }
  }
  return result;
}

//----- (000000000091DE94) ----------------------------------------------------
void __usercall HeroInfoPopup::getSkillText(__int64 a1@<X1>, int *a2@<X8>)
{
  __int64 v4; // x0
  __int64 Skill; // x0
  __int64 Projectile; // x0
  __int64 v7; // x21
  void *TID; // x0
  void *String; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 SpawnAreaEffect; // x0
  int TimeMs; // w0
  _QWORD *v14; // x0
  void *v15; // x0
  void *v16; // x21
  __int64 v17; // x0
  int ActiveTime; // w0
  __int64 v19; // x0
  int MsBetweenAttacks; // w0
  void *v21; // x0
  void *v22; // x20
  __int64 ChainedBullet; // x0
  void *v24; // x0
  void *v25; // x20
  void *v26; // x0
  void *v27; // x0
  _QWORD v28[2]; // [xsp+8h] [xbp-178h] BYREF
  _BYTE v29[16]; // [xsp+18h] [xbp-168h] BYREF
  _BYTE v30[16]; // [xsp+28h] [xbp-158h] BYREF
  _QWORD v31[2]; // [xsp+38h] [xbp-148h] BYREF
  int v32[4]; // [xsp+48h] [xbp-138h] BYREF
  _BYTE v33[16]; // [xsp+58h] [xbp-128h] BYREF
  _BYTE v34[16]; // [xsp+68h] [xbp-118h] BYREF
  _QWORD v35[2]; // [xsp+78h] [xbp-108h] BYREF
  int v36[4]; // [xsp+88h] [xbp-F8h] BYREF
  _QWORD v37[2]; // [xsp+98h] [xbp-E8h] BYREF
  _BYTE v38[16]; // [xsp+A8h] [xbp-D8h] BYREF
  _QWORD v39[2]; // [xsp+B8h] [xbp-C8h] BYREF
  int v40[4]; // [xsp+C8h] [xbp-B8h] BYREF
  _QWORD v41[2]; // [xsp+D8h] [xbp-A8h] BYREF
  _BYTE v42[16]; // [xsp+E8h] [xbp-98h] BYREF
  int v43[4]; // [xsp+F8h] [xbp-88h] BYREF
  _QWORD v44[2]; // [xsp+108h] [xbp-78h] BYREF
  _BYTE v45[16]; // [xsp+118h] [xbp-68h] BYREF
  _QWORD v46[2]; // [xsp+128h] [xbp-58h] BYREF
  int v47[4]; // [xsp+138h] [xbp-48h] BYREF
  __int64 v48; // [xsp+148h] [xbp-38h]

  v48 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(a2, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7273);
  if ( !LogicCardData::getSkill(a1) || (v4 = LogicCardData::getSkill(a1), LogicSkillData::isTargeted(v4)) )
  {
    Skill = LogicCardData::getSkill(a1);
    Projectile = LogicSkillData::getProjectile(Skill);
    if ( Projectile )
    {
      v7 = Projectile;
      if ( LogicProjectileData::getSpawnAreaEffect(Projectile)
        && *(LogicProjectileData::getSpawnAreaEffect(v7) + 144) == 1 )
      {
        TID = LogicData::getTID(a1);
        operator+(TID, "_DESC", v39);
        String = StringTable::getString(v39);
        String::String(v38, "<time>");
        v10 = LogicCardData::getSkill(a1);
        v11 = LogicSkillData::getProjectile(v10);
        SpawnAreaEffect = LogicProjectileData::getSpawnAreaEffect(v11);
        TimeMs = LogicAreaEffectData::getTimeMs(SpawnAreaEffect);
        LogicStringUtil::intToString(TimeMs / 1000, 0, v37);
        String::replace(String, v38, v37, v40);
        String::operator=(a2, v40);
        String::~String(v40);
        String::~String(v37);
        String::~String(v38);
        v14 = v39;
        goto LABEL_14;
      }
      if ( LogicProjectileData::getPartialStunPromille(v7) >= 1 )
      {
        v21 = LogicData::getTID(a1);
        operator+(v21, "_DESC", v35);
        v22 = StringTable::getString(v35);
        String::String(v34, "<accumulatedStun>");
        StringTable::getDecimalString(v33);
        String::replace(v22, v34, v33, v36);
        String::operator=(a2, v36);
        String::~String(v36);
        String::~String(v33);
        String::~String(v34);
        v14 = v35;
        goto LABEL_14;
      }
      if ( LogicProjectileData::getChainsToEnemies(v7) >= 1 )
      {
        ChainedBullet = LogicProjectileData::getChainedBullet(v7);
        LogicProjectileData::getDamagePercentStart(ChainedBullet);
        v24 = LogicData::getTID(a1);
        operator+(v24, "_DESC", v31);
        v25 = StringTable::getString(v31);
        String::String(v30, "<damageDecayChain>");
        StringTable::getPercentageText(v29);
        String::replace(v25, v30, v29, v32);
        String::operator=(a2, v32);
        String::~String(v32);
        String::~String(v29);
        String::~String(v30);
        v14 = v31;
        goto LABEL_14;
      }
    }
    v26 = LogicData::getTID(a1);
    operator+(v26, "_DESC", v28);
    v27 = StringTable::getString(v28);
    String::operator=(a2, v27);
    v14 = v28;
    goto LABEL_14;
  }
  v15 = LogicData::getTID(a1);
  operator+(v15, "_DESC", v46);
  v16 = StringTable::getString(v46);
  String::String(v45, "<time>");
  v17 = LogicCardData::getSkill(a1);
  ActiveTime = LogicSkillData::getActiveTime(v17);
  LogicStringUtil::intToString(ActiveTime / 1000, 0, v44);
  String::replace(v16, v45, v44, v47);
  String::operator=(a2, v47);
  String::~String(v47);
  String::~String(v44);
  String::~String(v45);
  String::~String(v46);
  if ( *(LogicCardData::getSkill(a1) + 192) != 7 )
    return;
  String::String(v42, "<num>");
  v19 = LogicCardData::getSkill(a1);
  MsBetweenAttacks = LogicSkillData::getMsBetweenAttacks(v19);
  LogicStringUtil::intToString(MsBetweenAttacks, 0, v41);
  String::replace(a2, v42, v41, v43);
  String::operator=(a2, v43);
  String::~String(v43);
  String::~String(v41);
  v14 = v42;
LABEL_14:
  String::~String(v14);
}

//----- (000000000098542C) ----------------------------------------------------
__int64 HeroInfoPopup::getPopupType()
{
  return 93;
}

//----- (00000000009915E4) ----------------------------------------------------
__int64 HeroInfoPopup::showOnlinePlayers()
{
  return 0;
}

//----- (00000000009D61C4) ----------------------------------------------------
__int64 HeroInfoPopup::usesHintFinger()
{
  return 1;
}

//----- (00000000009D9B58) ----------------------------------------------------
__int64 HeroInfoPopup::showResourceHUD()
{
  return 1;
}
