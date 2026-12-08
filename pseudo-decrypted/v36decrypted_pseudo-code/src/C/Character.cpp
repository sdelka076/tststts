//
// Group: Character
// Total functions: 46
//

//----- (0000000000194610) ----------------------------------------------------
__int64 __fastcall Character::playUltiReadyEffect(__int64 *a1)
{
  __int64 UltiReadyEffect; // x1

  UltiReadyEffect = LogicDataTables::getUltiReadyEffect();
  return GameObject::playEffectNoLoop(a1, UltiReadyEffect, 0);
}

//----- (00000000001A5360) ----------------------------------------------------
__int64 __fastcall Character::getCharacterData(__int64 a1)
{
  __int64 Logic; // x0

  Logic = GameObject::getLogic(a1);
  return LogicCharacterClient::getCharacterData(Logic);
}
// 267944: using guessed type __int64 __fastcall GameObject::getLogic(_QWORD);
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (00000000001B40C4) ----------------------------------------------------
__int64 __fastcall Character::getShadow(__int64 a1)
{
  return a1 + 392;
}

//----- (00000000001C0D08) ----------------------------------------------------
// Alternative name is '_ZN9CharacterC1EPK20LogicCharacterClientP12RenderSystem'
void __fastcall Character::Character(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // x27
  _QWORD *v6; // x24
  __int128 v7; // q0
  __int64 v8; // x26
  __int64 Logic; // x0
  __int64 CharacterData; // x20
  __int64 v11; // x19
  _QWORD *v12; // x23
  __int64 v13; // x8
  __int64 v14; // x8
  _QWORD *v15; // x10
  _QWORD *v16; // x8
  __int64 RenderSystem; // x0
  __int64 v18; // x8
  _QWORD *v19; // x20
  void *Name; // x0
  __int64 v21; // x8
  void *v22; // x0
  int v23; // w19
  __int64 Instance; // x0
  int v25; // w8
  _BOOL4 v26; // w19
  __int64 v27; // x8
  __int64 v28; // x21
  void *FileName; // x21
  void *BlueExportName; // x0
  __int64 v31; // x22
  __int64 MovieClip; // x24
  __int64 v33; // x0
  float Scale; // s0
  _DWORD *ShadowExportName; // x0
  __int64 v36; // x1
  __int64 v37; // x24
  __int64 v38; // x0
  float v39; // s0
  __int64 v40; // x0
  __int64 v41; // x24
  float ShadowScaleX; // s8
  float ShadowScaleY; // s9
  float ShadowSkew; // s10
  float ShadowX; // s11
  float ShadowY; // s0
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 v49; // x0
  float v50; // s0
  __int64 v51; // x22
  __int64 v52; // x21
  __int64 v53; // x21
  float v54; // s0
  float v55; // s2
  float v56; // s1
  float v57; // w8
  float v58; // w9
  float v59; // w10
  int v60; // w22
  bool isBigGameBoss; // w21
  __int64 HealthBar; // x28
  float HealthBarOffsetY; // s0
  float v64; // s8
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x0
  int RoboStage; // w21
  void *String; // x24
  __int64 v70; // x0
  unsigned int OwnPlayerTeam; // w21
  int v72; // w23
  void *v73; // x24
  void *PlayerExportNameTop; // x0
  __int64 v75; // x27
  void *PlayerExportNameBot; // x0
  __int64 v77; // x24
  void *EnemyExportNameTop; // x0
  __int64 v79; // x27
  void *YourTeamExportNameTop; // x0
  __int64 v81; // x27
  __int64 v82; // x24
  __int64 v83; // x24
  __int64 v84; // x0
  __int64 MovieClipByName; // x0
  __int64 v86; // x0
  __int64 v87; // x0
  unsigned int v88; // w8
  __int64 v89; // x8
  int v90; // w10
  int v91; // w9
  int v92; // w8
  char v93; // w8
  int v94; // w10
  float v95; // s0
  __int64 v96; // x0
  __int64 v97; // x0
  float ScaleX; // s0
  __int64 v99; // x0
  __int64 v100; // x0
  __int64 v101; // x8
  __int64 v102; // x0
  __int64 v103; // x8
  __int64 v104; // x0
  __int64 v105; // x0
  int v106; // w10
  int v107; // w21
  __int64 v108; // x1
  unsigned int v109; // w2
  float v110; // s8
  __int64 v111; // x0
  __int64 v112; // x8
  __int64 v113; // x0
  __int64 v114; // x8
  __int64 v115; // x0
  void *v116; // x21
  __int64 v117; // x0
  void *v118; // x21
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x0
  __int64 v122; // x8
  __int64 v123; // x0
  __int64 v124; // x8
  __int64 v125; // x0
  __int64 v126; // x8
  __int64 v127; // x0
  __int64 TextFieldByName; // x0
  __int64 v129; // x8
  __int64 v130; // x0
  __int64 v131; // x0
  void *v132; // x21
  __int64 v133; // x0
  void *v134; // x21
  __int64 v135; // x0
  __int64 v136; // x21
  float v137; // s0
  __int64 v138; // x21
  float v139; // s0
  void *v140; // x21
  __int64 v141; // x0
  int v142; // w19
  __int64 v143; // x0
  void *v144; // x21
  __int64 v145; // x0
  __int64 v146; // x0
  bool isHero; // w22
  __int64 v148; // x0
  void *v149; // x21
  __int64 v150; // x0
  __int64 v151; // x21
  char *v152; // x0
  void *v153; // x22
  __int64 v154; // x0
  __int64 v155; // x0
  __int64 v156; // x0
  __int64 v157; // x0
  __int64 v158; // x0
  int v159; // w20
  __int64 v160; // x0
  __int64 v161; // x0
  void *v162; // x22
  __int64 v163; // x0
  void *v164; // x21
  __int64 v165; // x0
  void *v166; // x23
  int v167; // w8
  __int64 v168; // x0
  __int64 v169; // x21
  __int64 v170; // x20
  __int64 v171; // x24
  __int64 v172; // x19
  __int64 v173; // x24
  __int64 v174; // x25
  __int64 v175; // x25
  float v176; // s8
  float v177; // s9
  float v178; // s0
  float v179; // s0
  __int64 v180; // x0
  __int64 v181; // x0
  __int64 v182; // x0
  __int64 v183; // x0
  bool v184; // w0
  __int64 v185; // x0
  __int64 v186; // x8
  __int64 v187; // x0
  __int64 v188; // x21
  long double Width; // q0
  _QWORD **v190; // x21
  __int64 v191; // x22
  int v192; // w23
  __int64 DefaultEmoteForCharacter; // x25
  int BattleCategoryForSlot; // w0
  __int64 v195; // x24
  __int64 EmoteClip; // x25
  float v197; // s8
  float v198; // s0
  float v199; // s0
  __int64 *v200; // x9
  __int64 *v201; // x8
  _BYTE *v202; // x25
  signed __int64 v203; // x26
  unsigned __int64 v204; // x9
  __int64 v205; // x8
  unsigned __int64 v206; // x8
  unsigned __int64 v207; // x28
  char *v208; // x27
  __int64 *v209; // x19
  _QWORD *v210; // x19
  int v211; // w9
  int v212; // w9
  __int64 v213; // x0
  __int64 EnvironmentRenderer; // x0
  const char *v215; // [xsp+0h] [xbp-1C0h]
  __int64 v216; // [xsp+8h] [xbp-1B8h]
  _QWORD *v217; // [xsp+10h] [xbp-1B0h]
  __int64 v218; // [xsp+18h] [xbp-1A8h]
  char v219; // [xsp+24h] [xbp-19Ch]
  _DWORD *v220; // [xsp+28h] [xbp-198h]
  _BOOL4 v221; // [xsp+38h] [xbp-188h]
  void **v222; // [xsp+38h] [xbp-188h]
  _QWORD *v223; // [xsp+40h] [xbp-180h]
  __int64 v224; // [xsp+48h] [xbp-178h]
  _QWORD v225[2]; // [xsp+50h] [xbp-170h] BYREF
  _BYTE v226[16]; // [xsp+60h] [xbp-160h] BYREF
  _QWORD v227[2]; // [xsp+70h] [xbp-150h] BYREF
  _DWORD v228[4]; // [xsp+80h] [xbp-140h] BYREF
  _QWORD v229[2]; // [xsp+90h] [xbp-130h] BYREF
  _BYTE v230[16]; // [xsp+A0h] [xbp-120h] BYREF
  _BYTE v231[16]; // [xsp+B0h] [xbp-110h] BYREF
  _QWORD v232[2]; // [xsp+C0h] [xbp-100h] BYREF
  _BYTE v233[16]; // [xsp+D0h] [xbp-F0h] BYREF
  int v234[4]; // [xsp+E0h] [xbp-E0h] BYREF
  __int64 v235; // [xsp+F0h] [xbp-D0h] BYREF
  _BYTE v236[16]; // [xsp+100h] [xbp-C0h] BYREF
  _QWORD v237[2]; // [xsp+110h] [xbp-B0h] BYREF
  int v238[4]; // [xsp+120h] [xbp-A0h] BYREF
  _BYTE v239[16]; // [xsp+130h] [xbp-90h] BYREF
  __int64 v240; // [xsp+140h] [xbp-80h]

  v5 = a1;
  v240 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = a1 + 161;
  GameObject::GameObject(a1, a2, a3);
  *&v7 = off_D38D80;
  *(&v7 + 1) = off_D38E18;
  *v5 = v7;
  *(v5 + 312) = 0u;
  v8 = v5 + 392;
  *(v5 + 304) = 0;
  *(v5 + 336) = 1063675494;
  *(v5 + 328) = 0x3DCCCCCD3F666666LL;
  GameObjectSprite::GameObjectSprite(v5 + 392, a3);
  v218 = v5 + 528;
  GameObjectSprite::GameObjectSprite(v5 + 528, a3);
  GameObjectSprite::GameObjectSprite(v5 + 664, a3);
  *(v5 + 944) = 0;
  *(v5 + 928) = 0u;
  *(v5 + 1028) = 0;
  *(v5 + 1024) = -1;
  *(v5 + 1030) = 0;
  v6[2] = 0;
  *v6 = xmmword_B99630;
  *(v5 + 1312) = -1;
  *(v6 + 28) = xmmword_B99640;
  *(v6 + 44) = xmmword_B99650;
  *(v6 + 60) = xmmword_B99630;
  *(v6 + 76) = xmmword_B99640;
  *(v6 + 92) = xmmword_B99650;
  *(v6 + 108) = xmmword_B99630;
  *(v6 + 124) = xmmword_B99640;
  *(v6 + 140) = xmmword_B99650;
  *(v6 + 156) = xmmword_B99630;
  *(v6 + 172) = xmmword_B99640;
  *(v6 + 188) = xmmword_B99650;
  *(v6 + 204) = xmmword_B99630;
  *(v6 + 220) = xmmword_B99640;
  *(v6 + 236) = xmmword_B99650;
  *(v6 + 252) = xmmword_B99630;
  *(v5 + 1556) = xmmword_B99640;
  *(v5 + 1572) = xmmword_B99650;
  *(v5 + 1588) = xmmword_B99630;
  *(v5 + 1604) = xmmword_B99640;
  *(v5 + 1620) = xmmword_B99650;
  *(v5 + 1636) = xmmword_B99630;
  *(v5 + 1652) = 0;
  LogicVector2::LogicVector2((v5 + 1996));
  Character::initializeMembers(v5);
  Logic = GameObject::getLogic(v5);
  CharacterData = LogicCharacterClient::getCharacterData(Logic);
  v11 = *(*(v5 + 16) + 60LL);
  if ( (v11 & 0x80000000) != 0 || !BattleMode::getInstance() )
  {
    v12 = 0;
  }
  else
  {
    v12 = *(**(BattleMode::getInstance() + 48) + 8 * v11);
    if ( v12 )
    {
      v13 = v12[3];
      *(v5 + 1768) = v13;
      if ( v13 )
      {
        if ( !LogicCharacterData::isHero(CharacterData) && (LogicCharacterData::isDecoy(CharacterData) & 1) == 0 )
        {
          v14 = *(v5 + 1768);
          v15 = (v14 + 184);
          v16 = (v14 + 176);
          if ( *(CharacterData + 467) )
            v16 = v15;
          *(v5 + 1768) = *v16;
        }
      }
    }
  }
  v224 = CharacterData;
  if ( !*(v5 + 1768) )
  {
    RenderSystem = GameObject::getRenderSystem(v5);
    v18 = CharacterData;
    v19 = *(RenderSystem + 144);
    Name = LogicData::getName(v18);
    if ( String::equals(Name, "LaserBall") )
    {
      v21 = v19[12];
      if ( v21 )
        goto LABEL_21;
    }
    if ( LogicCharacterData::isLootBox(v224) && BattleMode::sm_chronosBattleThemeModifier == 1 )
    {
      String::String(v239, "LootBoxMoonFestival");
      *(v5 + 1768) = LogicDataTables::getSkinByName(v239, 0);
      String::~String(v239);
LABEL_22:
      CharacterData = v224;
      goto LABEL_23;
    }
    if ( LogicCharacterData::isLootBox(v224) && (v21 = v19[13]) != 0
      || (v22 = LogicData::getName(v224), String::equals(v22, "Safe")) && (v21 = v19[14]) != 0 )
    {
LABEL_21:
      *(v5 + 1768) = v21;
      goto LABEL_22;
    }
    CharacterData = v224;
    *(v5 + 1768) = LogicCharacterData::getDefaultSkin(v224);
  }
LABEL_23:
  *(v5 + 1144) = 4;
  if ( !BattleMode::getInstance() )
  {
    v26 = 0;
    v221 = 1;
    goto LABEL_30;
  }
  v23 = *(*(BattleMode::getInstance() + 48) + 264LL);
  v221 = v23 == GameObject::getGlobalID(v5);
  Instance = BattleMode::getInstance();
  if ( (LogicBattleModeClient::hasEventModifier(*(Instance + 48), 4) & 1) == 0 )
    goto LABEL_28;
  v25 = *(CharacterData + 412);
  v26 = 0;
  if ( v25 != 6 && v25 != 10 )
  {
    if ( !LogicCharacterData::isCarryable(CharacterData) )
    {
      v26 = *(CharacterData + 412) != 13;
      goto LABEL_30;
    }
LABEL_28:
    v26 = 0;
  }
LABEL_30:
  v27 = *(v5 + 1768);
  v216 = v5 + 664;
  if ( v27 && *LogicSkinConfData::getModel(*(v27 + 168)) )
  {
    if ( v26 )
    {
      v28 = ___Znwm(0x1D8u);
      Material::Material(v28);
      *(v28 + 56) = 4;
      String::operator=(v28 + 24, "shader/ghost.vsh");
      (*(*v28 + 280LL))(v237, v28);
      operator+(v28 + 24, v237, v238);
      String::operator=((v28 + 40), v238);
      String::~String(v238);
      String::~String(v237);
      (*(*v28 + 344LL))(v28);
    }
    else
    {
      v28 = 0;
    }
    v51 = ___Znwm(0x120u);
    String::String(v236, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1164);
    Character3D::Character3D(v51, v5, v236, v28);
    *(v5 + 1720) = v51;
    String::~String(v236);
    if ( v28 )
      (*(*v28 + 8LL))(v28);
    v52 = ___Znwm(0x80u);
    TextureSprite::TextureSprite(v52);
    *(v5 + 1728) = v52;
    v53 = ___Znwm(0x80u);
    TextureSprite::TextureSprite(v53);
    *(v5 + 1736) = v53;
    if ( v26 )
    {
      v54 = 0.7;
      v55 = 1.0;
      *(v6 + 692) = 0x3F8000003F333333LL;
      *(v5 + 1988) = 1065353216;
      v56 = 1.0;
    }
    else
    {
      if ( LogicCharacterData::getLoopedEffect(CharacterData) )
      {
        v57 = *(v5 + 328);
        v58 = *(v5 + 332);
        v59 = *(v5 + 336);
      }
      else if ( GameObject::isOwnedByOwnTeam(v5) && v221 )
      {
        v57 = *(v5 + 304);
        v58 = *(v5 + 308);
        v59 = *(v5 + 312);
      }
      else
      {
        v57 = *(v5 + 316);
        v58 = *(v5 + 320);
        v59 = *(v5 + 324);
      }
      v54 = v57;
      v56 = v58;
      v55 = v59;
      *(v5 + 1980) = v57;
      *(v5 + 1984) = v58;
      *(v5 + 1988) = v59;
    }
    ColorTransform::setMulColor((*(v5 + 1728) + 9LL), v54, v56, v55);
    ColorTransform::setAlpha(*(v5 + 1728) + 9LL, 1.0);
  }
  else
  {
    FileName = LogicCharacterData::getFileName(CharacterData);
    if ( GameObject::isOwnedByOwnTeam(v5) )
      BlueExportName = LogicCharacterData::getBlueExportName(CharacterData);
    else
      BlueExportName = LogicCharacterData::getRedExportName(CharacterData);
    v31 = BlueExportName;
    MovieClip = ResourceManager::getMovieClip(FileName, BlueExportName);
    *(v5 + 344) = MovieClip;
    v33 = LogicCharacterClient::getCharacterData(a2);
    Scale = LogicCharacterData::getScale(v33);
    DisplayObject::setScale(MovieClip, Scale);
    ShadowExportName = LogicCharacterData::getShadowExportName(CharacterData);
    if ( *ShadowExportName )
      v36 = ShadowExportName;
    else
      v36 = v31;
    v37 = ResourceManager::getMovieClip(FileName, v36);
    *(v5 + 352) = v37;
    v38 = LogicCharacterClient::getCharacterData(a2);
    v39 = LogicCharacterData::getScale(v38);
    DisplayObject::setScale(v37, v39);
    GameObjectSprite::setMovieClip(v5 + 24, *(v5 + 344));
    GameObjectSprite::setMovieClip(v5 + 392, *(v5 + 352));
    v40 = GameObject::getLogic(v5);
    v41 = LogicCharacterClient::getCharacterData(v40);
    ShadowScaleX = LogicCharacterData::getShadowScaleX(v41);
    ShadowScaleY = LogicCharacterData::getShadowScaleY(v41);
    ShadowSkew = LogicCharacterData::getShadowSkew(v41);
    ShadowX = LogicCharacterData::getShadowX(v41);
    ShadowY = LogicCharacterData::getShadowY(v41);
    GameObjectSprite::setShadowSettings(v5 + 392, ShadowScaleX, ShadowScaleY, ShadowSkew, ShadowX, ShadowY);
    v47 = ResourceManager::getMovieClip(FileName, v31);
    *(v5 + 360) = v47;
    v48 = GameObject::getLogic(v5);
    v49 = LogicCharacterClient::getCharacterData(v48);
    v50 = LogicCharacterData::getScale(v49);
    DisplayObject::setScale(v47, v50 * 1.06);
    ColorTransform::setMulColor((*(v5 + 360) + 9LL), 0.0, 0.0, 0.0);
    ColorTransform::setAddColor((*(v5 + 360) + 9LL), 0.0, 0.0, 0.0);
    GameObjectSprite::setMovieClip(v5 + 160, *(v5 + 360));
    RenderSystem::addGameObjectSprite(a3, v5 + 160, 4u, 0);
  }
  v219 = v26;
  v220 = a2;
  if ( BattleMode::getInstance() )
    v60 = *(*(BattleMode::getInstance() + 48) + 308LL);
  else
    v60 = 0;
  isBigGameBoss = LogicGameModeUtil::isBigGameBoss(v60, *(v5 + 16));
  HealthBar = LogicCharacterData::getHealthBar(CharacterData);
  HealthBarOffsetY = LogicCharacterData::getHealthBarOffsetY(CharacterData);
  if ( isBigGameBoss )
    v64 = HealthBarOffsetY + -20.0;
  else
    v64 = HealthBarOffsetY;
  String::String(&v235);
  if ( BattleMode::getInstance() )
  {
    if ( (*(*(v5 + 16) + 60LL) & 0x80000000) == 0
      && (LogicCharacterData::isHero(CharacterData) || (LogicCharacterData::isDecoy(CharacterData) & 1) != 0) )
    {
      v65 = BattleMode::getInstance();
      v66 = LogicPlayer::getName(*(**(v65 + 48) + 8LL * *(*(v5 + 16) + 60LL)));
      String::operator=(&v235, v66);
      if ( String::equals(&v235, "???")
        && !GameObject::isOwnedByOwnTeam(v5)
        && (LogicGameModeUtil::canHideEnemyNames() & 1) != 0 )
      {
        String::operator=(&v235, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1164);
      }
    }
    if ( *(CharacterData + 412) == 12 )
    {
      v67 = BattleMode::getInstance();
      RoboStage = LogicGameObjectManagerClient::getRoboStage(*(*(v67 + 48) + 40LL), *(*(v5 + 16) + 64LL));
      String = StringTable::getString("TID_ROBO_LEVEL");
      String::String(v233, "<num>");
      LogicStringUtil::intToString(RoboStage, 0, v232);
      String::replace(String, v233, v232, v234);
      String::operator=(&v235, v234);
      String::~String(v234);
      String::~String(v232);
      String::~String(v233);
    }
  }
  if ( !BattleMode::getInstance() )
    goto LABEL_223;
  v223 = v5;
  v217 = v12;
  if ( !HealthBar )
  {
    v77 = v5 + 528;
    if ( !v235 )
      goto LABEL_155;
    goto LABEL_149;
  }
  v70 = BattleMode::getInstance();
  OwnPlayerTeam = LogicBattleModeClient::getOwnPlayerTeam(*(v70 + 48));
  v72 = *(*(v5 + 16) + 64LL);
  v73 = LogicHealthBarData::getFileName(HealthBar);
  if ( OwnPlayerTeam == v72 )
  {
    if ( v221 )
    {
      PlayerExportNameTop = LogicHealthBarData::getPlayerExportNameTop(HealthBar);
      v75 = ResourceManager::getMovieClip(v73, PlayerExportNameTop);
      DisplayObject::setPixelSnappedXY(v75, 0.0, v64);
      v223[120] = v75;
      v5 = v223;
      PlayerExportNameBot = LogicHealthBarData::getPlayerExportNameBot(HealthBar);
    }
    else
    {
      YourTeamExportNameTop = LogicHealthBarData::getYourTeamExportNameTop(HealthBar);
      v81 = ResourceManager::getMovieClip(v73, YourTeamExportNameTop);
      DisplayObject::setPixelSnappedXY(v81, 0.0, v64);
      v223[120] = v81;
      v5 = v223;
      PlayerExportNameBot = LogicHealthBarData::getYourTeamExportNameBot(HealthBar);
    }
  }
  else
  {
    EnemyExportNameTop = LogicHealthBarData::getEnemyExportNameTop(HealthBar);
    v79 = ResourceManager::getMovieClip(v73, EnemyExportNameTop);
    DisplayObject::setPixelSnappedXY(v79, 0.0, v64);
    v223[120] = v79;
    v5 = v223;
    PlayerExportNameBot = LogicHealthBarData::getEnemyExportNameBot(HealthBar);
  }
  v82 = ResourceManager::getMovieClip(v73, PlayerExportNameBot);
  DisplayObject::setPixelSnappedXY(v82, 0.0, 0.0);
  *(v5 + 992) = v82;
  String::String(v231, "sc/ui.sc");
  String::String(v230, "player_shadow");
  v83 = ResourceManager::getMovieClip(v231, v230);
  DisplayObject::setPixelSnappedXY(v83, 0.0, 0.0);
  *(v5 + 1000) = v83;
  String::~String(v230);
  String::~String(v231);
  HealthBar = MovieClip::getMovieClipByName(*(v5 + 992), "special");
  v84 = GameObject::getLogic(v5);
  if ( HealthBar && !*(v84 + 268) )
    *(HealthBar + 8) = 0;
  MovieClipByName = MovieClip::getMovieClipByName(*(v5 + 992), "ulti_ring");
  v77 = v218;
  *(v5 + 1008) = MovieClipByName;
  if ( MovieClipByName )
  {
    MovieClip::gotoAndStopFrameIndex(MovieClipByName, 0);
    *(*(v5 + 1008) + 8LL) = 0;
  }
  v86 = MovieClip::getMovieClipByName(*(v5 + 992), "ulti_ready");
  *(v5 + 1016) = v86;
  if ( v86 )
  {
    MovieClip::gotoAndStopFrameIndex(v86, 0);
    *(*(v5 + 1016) + 8LL) = 0;
  }
  if ( v60 != 9 || OwnPlayerTeam == v72 || v72 == -1 )
    goto LABEL_109;
  v87 = MovieClip::getMovieClipByName(*(v5 + 992), "player_circle");
  v88 = OwnPlayerTeam - 3;
  if ( OwnPlayerTeam >= 3 )
  {
    if ( v88 <= 1 )
      v94 = 0;
    else
      v94 = -1;
    if ( v88 < 2 )
      v91 = 1;
    else
      v91 = -1;
    if ( v88 >= 2 )
      v92 = -1;
    else
      v92 = 2;
    if ( v94 != v72 )
      goto LABEL_91;
LABEL_104:
    *(v87 + 15) = 120;
    goto LABEL_109;
  }
  v89 = 4LL * OwnPlayerTeam;
  v90 = *(&switch_table__ZN9Character25getCharacterTeamColorTypeEii_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1173 + v89);
  v91 = *(&switch_table__ZN9Character25getCharacterTeamColorTypeEii_68_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1174 + v89);
  v92 = 3;
  if ( v90 == v72 )
    goto LABEL_104;
LABEL_91:
  if ( v91 == v72 )
  {
    v93 = -36;
  }
  else
  {
    if ( v92 != v72 )
      goto LABEL_109;
    v93 = -116;
  }
  *(v87 + 14) = v93;
LABEL_109:
  v95 = DisplayObject::getY(*(v5 + 960));
  v96 = *(v5 + 960);
  *(v5 + 1968) = v95;
  v97 = MovieClip::getMovieClipByName(v96, "health_bar");
  *(v5 + 1032) = v97;
  if ( !v97 )
  {
    Debugger::error(&str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1164);
    v97 = *(v5 + 1032);
  }
  v12 = v217;
  ScaleX = DisplayObject::getScaleX(v97);
  v99 = *(v5 + 1032);
  *(v5 + 1764) = ScaleX;
  v100 = MovieClip::getMovieClipByName(v99, "bar1");
  v101 = *(v5 + 1032);
  *(v5 + 976) = v100;
  v102 = MovieClip::getMovieClipByName(v101, "bar2");
  v103 = *(v5 + 960);
  *(v5 + 984) = v102;
  v104 = MovieClip::getMovieClipByName(v103, "frost_stack");
  *(v5 + 1040) = v104;
  if ( v104 )
  {
    MovieClip::gotoAndStopFrameIndex(v104, 0);
    *(v5 + 1076) = DisplayObject::getScaleX(*(v5 + 1040));
  }
  v105 = *(v5 + 976);
  *(v5 + 1215) = v221;
  v106 = MovieClip::getTotalFrames(v105) - 1;
  v107 = v106 - v220[22] * v106 / v220[23];
  MovieClip::gotoAndStopFrameIndex(*(v5 + 976), v107);
  MovieClip::gotoAndStopFrameIndex(*(v5 + 984), v107);
  v108 = *(v5 + 960);
  *(v5 + 1756) = v107;
  GameObjectSprite::setMovieClip(v218, v108);
  GameObjectSprite::setGameObject(v218, v5);
  RenderSystem::addGameObjectSprite(a3, v218, 6u, 0);
  GameObjectSprite::setMovieClip(v216, *(v5 + 992));
  GameObjectSprite::setGameObject(v216, v5);
  GameObjectSprite::setMovieClip(v8, *(v5 + 1000));
  GameObjectSprite::setGameObject(v8, v5);
  RenderSystem::addGameObjectSprite(a3, v8, 1u, 1);
  if ( LogicCharacterData::isCarryable(CharacterData) )
    v109 = 1;
  else
    v109 = 2;
  RenderSystem::addGameObjectSprite(a3, v216, v109, 1);
  v110 = fmaxf(LogicCharacterData::getCollisionRadius(CharacterData) * 0.006, 1.0);
  DisplayObject::setScale(v216, v110);
  DisplayObject::setScale(v8, v110);
  if ( (LogicGameModeUtil::playersCollectBountyStars(v60) & 1) != 0 )
  {
    v111 = MovieClip::getMovieClipByName(*(v5 + 960), "wanted_star");
    v112 = *(v5 + 960);
    *(v5 + 896) = v111;
    v113 = MovieClip::getMovieClipByName(v112, "wanted_blue_star");
    v114 = *(v5 + 960);
    *(v5 + 904) = v113;
    v115 = MovieClip::getMovieClipByName(v114, "stars");
    if ( v115 )
    {
      v116 = v115;
      MovieClip::~MovieClip(v115);
      ___ZdlPv(v116);
    }
    v117 = MovieClip::getMovieClipByName(*(v5 + 960), "player_buffs");
    if ( v117 )
    {
      v118 = v117;
      MovieClip::~MovieClip(v117);
      ___ZdlPv(v118);
    }
    v119 = MovieClip::getMovieClipByName(*(v5 + 960), "bolts_count");
    if ( !v119 )
      goto LABEL_139;
LABEL_138:
    v140 = v119;
    MovieClip::~MovieClip(v119);
    ___ZdlPv(v140);
    goto LABEL_139;
  }
  v120 = MovieClip::getMovieClipByName(*(v5 + 960), "stars");
  *(v5 + 800) = v120;
  if ( v120 )
  {
    v121 = MovieClip::getMovieClipByName(v120, "glow_state1");
    v122 = *(v5 + 800);
    *(v5 + 808) = v121;
    v123 = MovieClip::getMovieClipByName(v122, "glow_state2");
    v124 = *(v5 + 800);
    *(v5 + 816) = v123;
    v125 = MovieClip::getMovieClipByName(v124, "glow_state3");
    v126 = *(v5 + 800);
    *(v5 + 824) = v125;
    *(v5 + 856) = MovieClip::getTextFieldByName(v126, "txt");
  }
  v127 = MovieClip::getMovieClipByName(*(v5 + 960), "bolts_count");
  *(v5 + 832) = v127;
  TextFieldByName = MovieClip::getTextFieldByName(v127, "txt");
  v129 = *(v5 + 960);
  *(v5 + 864) = TextFieldByName;
  v130 = MovieClip::getTextFieldByName(v129, "bounty");
  if ( v130 )
    (*(*v130 + 8LL))(v130);
  v131 = MovieClip::getMovieClipByName(*(v5 + 960), "wanted_star");
  if ( v131 )
  {
    v132 = v131;
    MovieClip::~MovieClip(v131);
    ___ZdlPv(v132);
  }
  v133 = MovieClip::getMovieClipByName(*(v5 + 960), "wanted_blue_star");
  if ( v133 )
  {
    v134 = v133;
    MovieClip::~MovieClip(v133);
    ___ZdlPv(v134);
  }
  if ( (LogicGameModeUtil::playersCollectPowerCubes(v60) & 1) != 0 )
  {
    v135 = MovieClip::getMovieClipByName(*(v5 + 960), "player_buffs");
    *(v5 + 912) = v135;
    *(v135 + 8) = 0;
    if ( !v235 )
    {
      v136 = v135;
      v137 = DisplayObject::getY(v135);
      DisplayObject::setY(v136, v137 + 17.0);
    }
  }
  else
  {
    if ( LogicGameModeUtil::playersCollectBolts(v60) && !v235 )
    {
      v138 = *(v5 + 832);
      v139 = DisplayObject::getY(v138);
      DisplayObject::setY(v138, v139 + 17.0);
    }
    v119 = MovieClip::getMovieClipByName(*(v5 + 960), "player_buffs");
    if ( v119 )
      goto LABEL_138;
  }
LABEL_139:
  v141 = GameObject::getLogic(v5);
  v142 = *(LogicCharacterClient::getCharacterData(v141) + 476);
  v143 = MovieClip::getMovieClipByName(*(v5 + 960), "surge_upgrade_level");
  v144 = v143;
  if ( v142 )
  {
    *(v5 + 840) = v143;
  }
  else if ( v143 )
  {
    MovieClip::~MovieClip(v143);
    ___ZdlPv(v144);
  }
  v145 = GameObject::getLogic(v5);
  v146 = LogicCharacterClient::getCharacterData(v145);
  isHero = LogicCharacterData::isHero(v146);
  v148 = MovieClip::getMovieClipByName(*(v5 + 960), "shield_stack");
  v149 = v148;
  if ( isHero )
  {
    *(v5 + 848) = v148;
    *(v148 + 8) = v220[90] > 0;
    if ( !v235 )
      goto LABEL_155;
    goto LABEL_149;
  }
  if ( v148 )
  {
    MovieClip::~MovieClip(v148);
    ___ZdlPv(v149);
  }
  if ( v235 )
  {
LABEL_149:
    v150 = GameObjectSprite::getMovieClip(v77);
    v151 = MovieClip::getTextFieldByName(v150, "player_name");
    if ( v12 && (v152 = v12[35]) != 0 && (PlayerDisplayData::isBot(v152) & 1) != 0 )
    {
      String::format(v229, "TID_BOT_%s", v215);
      v153 = StringTable::getString(v229);
      String::~String(v229);
      TextField::setText(v151, v153);
    }
    else
    {
      String::String(v228, &v235);
      StringTable::stripUnsupportedText(v228, v226);
      StringTable::wrapStringToDirectionIsolateControlChars(v227);
      String::~String(v226);
      MovieClipHelper::setTextAndScaleIfNecessary(v151, v227, 0, 0);
      String::~String(v227);
      String::~String(v228);
    }
    v154 = GameObjectSprite::getMovieClip(v77);
    *(MovieClip::getTextFieldByName(v154, "player_name") + 73) = 0;
  }
LABEL_155:
  if ( v221 )
  {
    v155 = GameObjectSprite::getMovieClip(v77);
    v156 = MovieClip::getMovieClipByName(v155, "arrow");
    *(v5 + 1952) = v156;
    if ( v156 )
      *(v156 + 8) = 0;
    v157 = GameObjectSprite::getMovieClip(v77);
    v158 = MovieClip::getMovieClipByName(v157, "leon_warning");
    *(v5 + 1960) = v158;
    if ( v158 )
      *(v158 + 8) = 0;
    v159 = 0;
    if ( v12 && (v220[15] & 0x80000000) == 0 )
      v159 = LogicPlayer::getCardValueForPassive(v12, 48, 1) != -1;
    v160 = *(v224 + 432);
    if ( v160 )
      v159 |= LogicSkillData::getMaxCharge(v160) == 4;
    v161 = GameObjectSprite::getMovieClip(v77);
    v162 = MovieClip::getMovieClipByName(v161, "reload");
    v163 = GameObjectSprite::getMovieClip(v77);
    v164 = MovieClip::getMovieClipByName(v163, "reload_2");
    v165 = GameObjectSprite::getMovieClip(v77);
    v166 = MovieClip::getMovieClipByName(v165, "reload_3");
    if ( *(v224 + 432) && LogicSkillData::getMaxCharge(*(v224 + 432)) >= 5 )
    {
      *(v5 + 1776) = v166;
      if ( v162 )
      {
        MovieClip::~MovieClip(v162);
        ___ZdlPv(v162);
      }
      CharacterData = v224;
      v12 = v217;
      if ( v164 )
      {
        MovieClip::~MovieClip(v164);
        ___ZdlPv(v164);
      }
      v167 = 1;
    }
    else
    {
      if ( v159 )
      {
        *(v5 + 1776) = v164;
        if ( v162 )
        {
          MovieClip::~MovieClip(v162);
          ___ZdlPv(v162);
        }
        CharacterData = v224;
        if ( v166 )
        {
          MovieClip::~MovieClip(v166);
          ___ZdlPv(v166);
        }
        v167 = 4;
      }
      else
      {
        *(v5 + 1776) = v162;
        if ( v166 )
        {
          MovieClip::~MovieClip(v166);
          ___ZdlPv(v166);
        }
        CharacterData = v224;
        if ( v164 )
        {
          MovieClip::~MovieClip(v164);
          ___ZdlPv(v164);
        }
        v167 = 3;
      }
      v12 = v217;
    }
    v168 = *(v5 + 1776);
    *(v5 + 1972) = v167;
    if ( v168 )
    {
      MovieClip::gotoAndStopFrameIndex(v168, 0);
      if ( *(v5 + 1972) > 0 )
      {
        v169 = 0;
        v170 = v5 + 1864;
        do
        {
          v171 = *(v5 + 1776);
          v172 = v169++;
          String::format(v225, "attack_%i", v215);
          v173 = MovieClip::getMovieClipByName(v171, v225);
          String::~String(v225);
          *(v173 + 8) = 0;
          MovieClip::gotoAndStopFrameIndex(v173, 0);
          v174 = v170 + 8 * v172;
          *(v174 - 80) = v173;
          *(v174 - 48) = MovieClip::getMovieClipByName(v173, "bar");
          *(v170 + v172) = 1;
          if ( !v172 && LogicSkillData::getMaxCharge(*(v224 + 432)) == 1 )
          {
            v175 = *(v5 + 1776);
            v176 = DisplayObject::getX(v175);
            v177 = COERCE_FLOAT(COERCE_UNSIGNED_INT128(DisplayObject::getWidth(v173)));
            v178 = DisplayObject::getScaleX(*(v5 + 1776));
            DisplayObject::setX(v175, v176 + (v178 * v177));
          }
        }
        while ( v169 < *(v5 + 1972) );
      }
      v179 = DisplayObject::getScaleX(*(v5 + 1776));
      v180 = *(v5 + 1776);
      *(v5 + 1872) = v179;
      CharacterData = v224;
      v12 = v217;
      *(v5 + 1876) = DisplayObject::getX(v180);
    }
    v181 = MovieClip::getMovieClipByName(*(v5 + 992), "player_circle");
    *(v181 + 9) = 0;
    *(v181 + 11) = 0;
    *(v181 + 13) = -8120;
    *(v181 + 15) = 52;
    if ( HealthBar )
    {
      *(HealthBar + 9) = 0;
      *(HealthBar + 11) = 0;
      *(HealthBar + 13) = -8120;
      *(HealthBar + 15) = 52;
    }
    v182 = MovieClip::getMovieClipByName(*(v5 + 960), "special_timer");
    *(v5 + 1848) = v182;
    v183 = MovieClip::getMovieClipByName(v182, "bar1");
    *(v5 + 1856) = v183;
    *(v183 + 13) = 180;
    *(v183 + 15) = 0;
    *(*(v5 + 1848) + 8LL) = 0;
  }
  v184 = LogicCharacterData::isHero(CharacterData);
  if ( v12 && v184 )
  {
    v185 = ResourceManager::getMovieClip("sc/ui.sc", "emote_bubble");
    *(v5 + 920) = v185;
    *(v185 + 8) = 0;
    v186 = v185;
    v187 = *(v5 + 960);
    if ( v187 )
    {
      Sprite::addChild(v187, v186);
      v188 = *(v5 + 920);
      Width = DisplayObject::getWidth(*(v5 + 960));
      DisplayObject::setX(v188, *&Width * 0.4);
      v186 = *(v5 + 920);
    }
    v190 = v12[22];
    v222 = (v5 + 928);
    v191 = MovieClip::getMovieClipByName(v186, "emote_ph");
    v192 = 1;
    if ( v190 )
      goto LABEL_204;
LABEL_205:
    BattleCategoryForSlot = VanityItems::getBattleCategoryForSlot(v192);
    DefaultEmoteForCharacter = LogicDataTables::getDefaultEmoteForCharacter(BattleCategoryForSlot, CharacterData, 1);
    while ( 1 )
    {
      v195 = ___Znwm(0x38u);
      EmoteIcon::EmoteIcon(v195, DefaultEmoteForCharacter);
      EmoteClip = EmoteIcon::getEmoteClip(v195);
      v197 = DisplayObject::getX(v191);
      v198 = DisplayObject::getY(v191);
      DisplayObject::setXY(EmoteClip, v197, v198);
      v199 = DisplayObject::getScaleX(v191);
      DisplayObject::setScale(EmoteClip, v199);
      Sprite::addChild(*(v5 + 920), EmoteClip);
      *(EmoteClip + 8) = 0;
      v200 = *(v5 + 936);
      v201 = *(v5 + 944);
      if ( v200 != v201 )
      {
        *v200 = v195;
        *(v5 + 936) = v200 + 1;
        goto LABEL_202;
      }
      v202 = *v222;
      v203 = v200 - *v222;
      v204 = (v203 >> 3) + 1;
      if ( v204 >> 61 )
        goto LABEL_230;
      v205 = v201 - v202;
      if ( (v205 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v207 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v206 = v205 >> 2;
        if ( v206 >= v204 )
          v207 = v206;
        else
          v207 = (v203 >> 3) + 1;
        if ( !v207 )
        {
          v208 = 0;
          goto LABEL_217;
        }
        if ( v207 >> 61 )
LABEL_230:
          __abort();
      }
      v208 = ___Znwm(8 * v207);
LABEL_217:
      v209 = &v208[8 * (v203 >> 3)];
      *v209 = v195;
      v210 = v209 + 1;
      if ( v203 >= 1 )
        __memcpy(v208, v202, v203);
      v223[118] = &v208[8 * v207];
      CharacterData = v224;
      v223[116] = v208;
      v5 = v223;
      v223[117] = v210;
      if ( v202 )
        ___ZdlPv(v202);
LABEL_202:
      if ( ++v192 == 6 )
      {
        *(v191 + 8) = 0;
        break;
      }
      if ( !v190 )
        goto LABEL_205;
LABEL_204:
      DefaultEmoteForCharacter = LogicBattleEmotes::getEmoteByBattleSlot(v190, v192);
      if ( !DefaultEmoteForCharacter )
        goto LABEL_205;
    }
  }
LABEL_223:
  v211 = Character::sm_characterCounter;
  *(v5 + 1284) = Character::sm_characterCounter;
  v212 = v211 + 25;
  if ( v212 > 255 )
    v212 = 0;
  Character::sm_characterCounter = v212;
  if ( *(v5 + 1720) )
  {
    v213 = GameObject::getRenderSystem(v5);
    EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(v213);
    *(*(v5 + 1720) + 232LL) = EnvironmentRenderer::addCharacter(EnvironmentRenderer, v5, v219);
  }
  String::~String(&v235);
}
// 1C1CF8: variable 'v215' is possibly undefined
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// B99630: using guessed type __int128 xmmword_B99630;
// B99640: using guessed type __int128 xmmword_B99640;
// B99650: using guessed type __int128 xmmword_B99650;
// D38D80: using guessed type void (__fastcall *off_D38D80[2])(Character *__hidden this);
// D38E18: using guessed type void (__fastcall *off_D38E18[2])(Character *__hidden this);
// 11F7C50: using guessed type int BattleMode::sm_chronosBattleThemeModifier;
// 11F7E90: using guessed type int Character::sm_characterCounter;

//----- (00000000002324C8) ----------------------------------------------------
float __fastcall Character::getAngle(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 1720);
  if ( v1 )
    return 180.0 - *(v1 + 60);
  else
    return 0.0;
}

//----- (000000000026FF38) ----------------------------------------------------
void __fastcall Character::showFloatingNumber(__int64 a1, int a2)
{
  bool isOwnedByOwnTeam; // w22
  int v5; // w20
  __int64 MovieClip; // x0
  int v7; // w8
  int v8; // w26
  float v9; // s8
  float32x2_t *v10; // x23
  __int64 TextFieldByName; // x0
  __int64 v12; // x24
  void *String; // x0
  float v14; // s0
  int v15; // w8
  float v16; // s1
  __int64 RenderSystem; // x0
  __int64 EnvironmentRenderer; // x0
  __int64 v19; // x0
  __int64 EffectManager; // x0
  int v21; // w8
  _BYTE v22[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v23[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v24; // [xsp+28h] [xbp-58h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 1032) )
  {
    isOwnedByOwnTeam = GameObject::isOwnedByOwnTeam(a1);
    GameObject::getLogic(a1);
    v5 = LogicMath::abs(a2);
    MovieClip = GameObjectSprite::getMovieClip(a1 + 528);
    v7 = (DisplayObject::getY(MovieClip) * 0.75);
    switch ( ~(5 * (*(a1 + 1188) / 5)) + *(a1 + 1188) )
    {
      case 0:
        v8 = v7 - 60;
        v9 = 15.0;
        break;
      case 1:
        v8 = v7 - 30;
        v9 = 15.0;
        break;
      case 2:
        v8 = v7 - 30;
        goto LABEL_6;
      case 3:
        v8 = v7 - 60;
LABEL_6:
        v9 = -15.0;
        break;
      default:
        v8 = v7 - 45;
        v9 = 0.0;
        break;
    }
    v10 = ___Znwm(0xB0u);
    String::String(v23, "sc/ui.sc");
    String::String(v22, "damage_number");
    FlyParticle::FlyParticle(v10, v23, v22);
    String::~String(v22);
    String::~String(v23);
    TextFieldByName = MovieClip::getTextFieldByName(v10[12].n64_i64[0], "txt");
    v12 = TextFieldByName;
    if ( a2 )
    {
      TextField::setNumberText(TextFieldByName, v5, 0);
    }
    else
    {
      String = StringTable::getString("TID_IMMUNE");
      TextField::setText(v12, String);
    }
    v14 = v8;
    if ( isOwnedByOwnTeam )
      v15 = -3399134;
    else
      v15 = -1118482;
    if ( a2 > 0 )
      v15 = -14496734;
    *(v12 + 73) = 0;
    *(v12 + 64) = v15;
    v10[14].n64_f32[0] = v9;
    v10[14].n64_f32[1] = v14;
    v10[15].n64_f32[0] = v9;
    v10[15].n64_f32[1] = v14 + -20.0;
    v10[16].n64_f32[0] = v9;
    v10[16].n64_f32[1] = v14;
    FlyParticle::setParent(v10, a1 + 8);
    v16 = 1.2;
    if ( v5 < 601 )
      v16 = 0.9;
    v10[20].n64_f32[0] = v16;
    v10[19].n64_u64[0] = vmul_n_f32(0x3ECCCCCD3F4CCCCDLL, v16).n64_u64[0];
    RenderSystem = GameObject::getRenderSystem(a1);
    EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(RenderSystem);
    Sprite::addChild(*(EnvironmentRenderer + 888), v10);
    v19 = GameObject::getRenderSystem(a1);
    EffectManager = RenderSystem::getEffectManager(v19);
    EffectManager::addFlyParticle(EffectManager, v10);
    v21 = *(a1 + 1188);
    *(a1 + 1216) = 1056964608;
    *(a1 + 1188) = v21 + 1;
  }
}

//----- (00000000003195F8) ----------------------------------------------------
__int64 *__fastcall Character::startEffect(__int64 *result, int a2, int a3, int a4, int a5, __int64 a6)
{
  char *v6; // x8
  __int64 v9; // x21
  __int64 v10; // x22
  _DWORD *v11; // x23
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x0
  __int64 v14; // x8

  v6 = result + 12 * a2;
  if ( *(v6 + 322) == -1 )
  {
    v9 = result;
    v10 = a2;
    v11 = v6 + 1288;
    if ( a3 == 1 )
    {
      GameObject::playLoopedEffectDontMirror(result, a6, 0);
    }
    else if ( !a3 )
    {
      GameObject::playLoopedEffect(result, a6);
    }
    RenderSystem = GameObject::getRenderSystem(v9);
    EffectManager = RenderSystem::getEffectManager(RenderSystem);
    result = EffectManager::getLastCreatedEffectId(EffectManager);
    v14 = v9 + 12 * v10;
    *v11 = result;
    *(v14 + 1292) = a4;
    *(v14 + 1296) = a5;
  }
  return result;
}

//----- (0000000000323E00) ----------------------------------------------------
_QWORD *__fastcall Character::showAutoShootTarget(_QWORD *result)
{
  _QWORD *v1; // x19
  __int64 v2; // x20
  __int64 Logic; // x0
  __int64 CharacterData; // x0
  float Scale; // s0

  v1 = result;
  if ( result[215] )
  {
    ColorTransform::setMulColor((result[216] + 9LL), 1.0, 0.0, 0.0);
    return Character3D::setThickOutlineWidth(v1[215]);
  }
  else
  {
    v2 = result[45];
    if ( v2 )
    {
      Logic = GameObject::getLogic(result);
      CharacterData = LogicCharacterClient::getCharacterData(Logic);
      Scale = LogicCharacterData::getScale(CharacterData);
      DisplayObject::setScale(v2, Scale * 1.09);
      ColorTransform::setMulColor((v1[45] + 9LL), 1.0, 0.0, 0.0);
      return ColorTransform::setAddColor((v1[45] + 9LL), 1.0, 0.0, 0.0);
    }
  }
  return result;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (000000000035CA34) ----------------------------------------------------
bool __fastcall Character::hasEffect(__int64 a1, int a2)
{
  return *(a1 + 12LL * a2 + 1288) != -1;
}

//----- (00000000003A0A24) ----------------------------------------------------
__int64 __fastcall Character::getRenderAngleMove(__int64 a1)
{
  return *(a1 + 1248);
}

//----- (00000000003EA0C4) ----------------------------------------------------
__n128 __fastcall Character::destruct(__int64 a1)
{
  __int64 RenderSystem; // x0
  __int64 EnvironmentRenderer; // x0
  __int64 v4; // x0
  __int64 EffectManager; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  void *v16; // x20
  __int64 v17; // x9
  __int64 v18; // x8
  unsigned __int64 v19; // x21
  void *v20; // x20
  void *v21; // x20
  void *v22; // x20
  void *v23; // x20
  void *v24; // x20
  __int64 *v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0
  void *v28; // x20
  void *v29; // x20
  void *v30; // x20

  if ( *(a1 + 1720) )
  {
    RenderSystem = GameObject::getRenderSystem(a1);
    EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(RenderSystem);
    EnvironmentRenderer::removeCharacter(EnvironmentRenderer, a1);
  }
  Character::endEffect(a1, 0, 1);
  Character::endEffect(a1, 1, 1);
  Character::endEffect(a1, 2, 1);
  Character::endEffect(a1, 3, 1);
  Character::endEffect(a1, 4, 1);
  Character::endEffect(a1, 5, 1);
  Character::endEffect(a1, 6, 1);
  Character::endEffect(a1, 7, 1);
  Character::endEffect(a1, 8, 1);
  Character::endEffect(a1, 9, 1);
  Character::endEffect(a1, 10, 1);
  Character::endEffect(a1, 11, 1);
  Character::endEffect(a1, 12, 1);
  Character::endEffect(a1, 13, 1);
  Character::endEffect(a1, 14, 1);
  Character::endEffect(a1, 15, 1);
  Character::endEffect(a1, 16, 1);
  Character::endEffect(a1, 17, 1);
  Character::endEffect(a1, 18, 1);
  Character::endEffect(a1, 19, 1);
  Character::endEffect(a1, 20, 1);
  Character::endEffect(a1, 21, 1);
  Character::endEffect(a1, 22, 1);
  Character::endEffect(a1, 23, 1);
  Character::endEffect(a1, 24, 1);
  Character::endEffect(a1, 25, 1);
  Character::endEffect(a1, 26, 1);
  Character::endEffect(a1, 27, 1);
  Character::endEffect(a1, 28, 1);
  Character::endEffect(a1, 29, 1);
  Character::endEffect(a1, 30, 1);
  if ( *(a1 + 1096) != -1 )
  {
    v4 = GameObject::getRenderSystem(a1);
    EffectManager = RenderSystem::getEffectManager(v4);
    EffectManager::endPlayback(EffectManager, *(a1 + 1096));
    *(a1 + 1096) = -1;
  }
  if ( *(a1 + 1100) != -1 )
  {
    v6 = GameObject::getRenderSystem(a1);
    v7 = RenderSystem::getEffectManager(v6);
    EffectManager::endPlayback(v7, *(a1 + 1100));
    *(a1 + 1100) = -1;
  }
  if ( *(a1 + 1104) != -1 )
  {
    v8 = GameObject::getRenderSystem(a1);
    v9 = RenderSystem::getEffectManager(v8);
    EffectManager::endPlayback(v9, *(a1 + 1104));
    *(a1 + 1104) = -1;
  }
  if ( *(a1 + 1108) != -1 )
  {
    v10 = GameObject::getRenderSystem(a1);
    v11 = RenderSystem::getEffectManager(v10);
    EffectManager::endPlayback(v11, *(a1 + 1108));
    *(a1 + 1108) = -1;
  }
  if ( *(a1 + 1940) != -1 )
  {
    v12 = GameObject::getRenderSystem(a1);
    v13 = RenderSystem::getEffectManager(v12);
    EffectManager::removeEffect(v13, *(a1 + 1940));
    *(a1 + 1940) = -1;
  }
  if ( *(a1 + 1944) != -1 )
  {
    v14 = GameObject::getRenderSystem(a1);
    v15 = RenderSystem::getEffectManager(v14);
    EffectManager::removeEffect(v15, *(a1 + 1944));
    *(a1 + 1944) = -1;
  }
  v16 = *(a1 + 888);
  if ( v16 )
  {
    MovieClip::~MovieClip(*(a1 + 888));
    ___ZdlPv(v16);
  }
  *(a1 + 888) = 0;
  GameObjectSprite::removeMovieClip(a1 + 160);
  GameObjectSprite::removeMovieClip(a1 + 24);
  GameObjectSprite::removeMovieClip(a1 + 392);
  GameObjectSprite::removeMovieClip(a1 + 528);
  GameObjectSprite::removeMovieClip(a1 + 664);
  v17 = *(a1 + 936);
  v18 = *(a1 + 928);
  if ( v17 != v18 )
  {
    v19 = 0;
    do
    {
      v20 = *(v18 + 8 * v19);
      if ( v20 )
      {
        EmoteIcon::~EmoteIcon(*(v18 + 8 * v19));
        ___ZdlPv(v20);
        v17 = *(a1 + 936);
        v18 = *(a1 + 928);
      }
      if ( v19 >= (v17 - v18) >> 3 )
        __abort();
      *(v18 + 8 * v19) = 0;
      v17 = *(a1 + 936);
      v18 = *(a1 + 928);
      ++v19;
    }
    while ( v19 < (v17 - v18) >> 3 );
    if ( v17 != v18 )
      *(a1 + 936) = v18;
  }
  v21 = *(a1 + 920);
  if ( v21 )
  {
    MovieClip::~MovieClip(*(a1 + 920));
    ___ZdlPv(v21);
  }
  v22 = *(a1 + 960);
  *(a1 + 920) = 0;
  if ( v22 )
  {
    MovieClip::~MovieClip(v22);
    ___ZdlPv(v22);
  }
  v23 = *(a1 + 992);
  *(a1 + 960) = 0;
  if ( v23 )
  {
    MovieClip::~MovieClip(v23);
    ___ZdlPv(v23);
  }
  v24 = *(a1 + 1000);
  *(a1 + 992) = 0;
  if ( v24 )
  {
    MovieClip::~MovieClip(v24);
    ___ZdlPv(v24);
  }
  v25 = *(a1 + 1720);
  *(a1 + 1000) = 0;
  if ( v25 )
  {
    Character3D::~Character3D(v25);
    ___ZdlPv(v25);
  }
  v26 = *(a1 + 1728);
  *(a1 + 1720) = 0;
  if ( v26 )
    (*(*v26 + 8LL))(v26);
  v27 = *(a1 + 1736);
  *(a1 + 1728) = 0;
  if ( v27 )
    (*(*v27 + 8LL))(v27);
  v28 = *(a1 + 344);
  *(a1 + 1736) = 0;
  if ( v28 )
  {
    MovieClip::~MovieClip(v28);
    ___ZdlPv(v28);
  }
  v29 = *(a1 + 352);
  *(a1 + 344) = 0;
  if ( v29 )
  {
    MovieClip::~MovieClip(v29);
    ___ZdlPv(v29);
  }
  v30 = *(a1 + 360);
  *(a1 + 352) = 0;
  if ( v30 )
  {
    MovieClip::~MovieClip(v30);
    ___ZdlPv(v30);
  }
  *(a1 + 360) = 0;
  GameObject::destruct(a1);
  return Character::initializeMembers(a1);
}

//----- (00000000003EF874) ----------------------------------------------------
__int64 __fastcall Character::getBonePosition(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, float *a6)
{
  __int64 result; // x0

  result = *(a1 + 1720);
  if ( result )
    return Character3D::getBonePosition(result, a2, a3, a4, a5, a6);
  return result;
}

//----- (0000000000401970) ----------------------------------------------------
__int64 __fastcall Character::setLockedTargetAngleAttack(__int64 result, int a2)
{
  *(result + 1256) = (a2 + 90) % 360;
  return result;
}

//----- (0000000000401CB0) ----------------------------------------------------
Character3D *__fastcall Character::update(__int64 a1, double a2)
{
  __int64 Logic; // x20
  __int64 CharacterData; // x22
  BattleMode *v5; // x0
  BattleMode *Instance; // x0
  unsigned int v7; // w24
  const LogicGameObjectClient *v8; // x2
  float v9; // s8
  float v10; // s9
  __int64 CarryableData; // x0
  long double v12; // q0
  int v13; // w0
  BattleMode *DeathEffect; // x0
  char v15; // w8
  float32x2_t *v16; // x28
  float v17; // s13
  float v18; // s1
  float v19; // s1
  float v20; // s12
  DisplayObject *v21; // x26
  BattleMode *v22; // x0
  int v23; // w0
  int v24; // w23
  int v25; // w0
  BattleMode *v26; // x0
  int v27; // w21
  __int64 v28; // x0
  BattleScreen *TileMap; // x0
  unsigned int v30; // w23
  __int64 v31; // x0
  __int64 LogicBattle; // x0
  __int64 v33; // x0
  BattleScreen *Tile; // x0
  _BOOL4 v35; // w23
  __int64 v36; // x0
  __int64 CombatHUD; // x25
  char *v38; // x21
  int v39; // w9
  bool v40; // w8
  float v41; // s8
  bool v42; // w9
  float v43; // s9
  BattleMode *FadeCounterClient; // x0
  BattleMode *v45; // x0
  float v46; // s9
  float v47; // s10
  DisplayObject *v48; // x0
  BattleMode *isHero; // x0
  __int64 v50; // x0
  _BOOL4 v51; // w23
  const LogicCharacterData *v52; // x2
  __int64 v53; // x0
  float v54; // s0
  float v55; // s0
  unsigned int v56; // w8
  _BOOL4 v57; // w25
  int v58; // w8
  __int16 v59; // w9
  char v60; // w10
  LogicVersion *isImmortalityActive; // x0
  __int16 v62; // w8
  LogicDataTables *isPoisoned; // x0
  __int64 PoisonedCrippleEffect; // x0
  LogicDataTables *isShocked; // x0
  char v66; // w8
  LogicDataTables *isBurning; // x0
  __int64 v68; // x1
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x0
  BattleMode *SnakeOilStackCount; // x0
  int v72; // w23
  int v73; // w1
  __int64 v74; // x0
  __int64 v75; // x0
  int v76; // w23
  int v77; // w1
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x0
  BattleMode *LastCreatedEffectId; // x0
  BattleMode *v83; // x0
  __int64 v84; // x0
  int v85; // w23
  _QWORD *v86; // x24
  __int64 v87; // x24
  LogicDataTables *hasHealSuppressDebuffClient; // x0
  LogicDataTables *HealSuppressEffect; // x0
  __int64 UltiChangedEffect; // x0
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x0
  LogicDataTables *CardValueForPassive; // x0
  __int64 BerserkEffect; // x0
  __int64 v97; // x0
  __int64 v98; // x0
  LogicDataTables *hasDamageBuffClient; // x0
  LogicDataTables *BossEffect; // x0
  LogicDataTables *RuffsBuffEffect; // x0
  __int64 EffectByName; // x23
  __int64 v103; // x0
  __int64 v104; // x0
  BattleMode *CurseEffect; // x0
  __int64 v106; // x0
  __int64 v107; // x0
  BattleMode *v108; // x0
  __int64 v109; // x0
  unsigned int v110; // w24
  unsigned int v111; // w23
  BattleMode *v112; // x27
  __int64 v113; // x0
  LogicDataTables *isProtectedKing; // x0
  LogicDataTables *ProtectedKingEffect; // x0
  unsigned int v116; // w23
  __int64 BuffShieldEffect; // x0
  __int64 v118; // x0
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 v123; // x0
  __int64 SpeedBuff; // x0
  LogicDataTables *SpeedUpEffect; // x0
  __int64 v126; // x0
  __int64 v127; // x0
  LogicDataTables *WeaklyStunnedEffect; // x0
  __int64 hasSpeedBuffClient; // x0
  __int64 v130; // x0
  __int64 v131; // x0
  __int64 v132; // x0
  __int64 v133; // x0
  __int64 v134; // x0
  __int64 LoopedEffect; // x0
  __int64 v136; // x0
  __int64 v137; // x0
  __int64 LoopedEffect2; // x0
  __int64 v139; // x0
  __int64 v140; // x0
  __int64 isCarryable; // x0
  __int64 v142; // x0
  __int64 v143; // x0
  __int64 LaserBallEffectFlyUlti; // x0
  __int64 v145; // x0
  __int64 v146; // x0
  LogicDataTables *v147; // x0
  __int64 v148; // x0
  __int64 v149; // x0
  __int64 LaserBallEffectFly; // x0
  __int64 v151; // x0
  __int64 v152; // x0
  __int64 v153; // x0
  __int64 ShieldEffectBossRace; // x0
  __int64 v155; // x0
  __int64 v156; // x0
  __int64 v157; // x0
  __int64 v158; // x0
  __int64 v159; // x0
  __int64 v160; // x0
  __int64 v161; // x0
  __int64 isDecoy; // x0
  __int64 LogicGameObjectManager; // x0
  __int64 v164; // x25
  _QWORD *v165; // x23
  __int64 i; // x27
  _DWORD *v167; // x24
  __int64 v168; // x0
  BattleMode *CurrentFrame; // x0
  __int64 v170; // x0
  __int64 isUltiReadyForClient; // x0
  _BOOL4 v172; // w24
  __int64 v173; // x0
  char v174; // w23
  MovieClip *v175; // x0
  MovieClip *v176; // x24
  int v177; // w25
  int v178; // w2
  MovieClip *v179; // x23
  int v180; // w24
  int v181; // w2
  int v182; // w27
  char v183; // w23
  _BYTE *v184; // x25
  char v185; // w24
  LogicVersion *v186; // x0
  int v187; // w8
  float v188; // s0
  unsigned int v189; // w27
  __int64 v190; // x25
  float v191; // s0
  ColorTransform *v192; // x0
  __int64 v193; // x23
  __int64 v194; // x0
  __int64 v195; // x0
  long double Scale; // q0
  float v197; // s1
  __n128 v198; // q0
  unsigned int v199; // s1
  unsigned int v200; // s2
  __n128 v201; // q0
  unsigned int v202; // s1
  unsigned int v203; // s2
  float v204; // s0
  float v205; // s10
  float v206; // s0
  _QWORD *v207; // x28
  DisplayObject *v208; // x0
  DisplayObject *MovieClip; // x0
  DisplayObject *v210; // x23
  DisplayObject *v211; // x0
  __int64 ActiveSkill; // x0
  __int64 v213; // x0
  float v214; // s0
  int v215; // w8
  int v216; // w23
  int v217; // w21
  __int64 v218; // x0
  long double v219; // q0
  int v220; // w9
  int v221; // w21
  __int64 v222; // x8
  unsigned __int64 v223; // x9
  unsigned __int64 v224; // x24
  EmoteIcon *v225; // x23
  __int64 v226; // x9
  bool v227; // cc
  __int64 v228; // x9
  EmoteIcon *v229; // x23
  __int64 v230; // x0
  int v231; // w8
  _BYTE *v232; // x23
  const char *v233; // x1
  _BYTE *v234; // x0
  __int64 v235; // x0
  char v236; // w21
  __int64 LaserBallCatchedEffect; // x0
  __int64 v238; // x0
  int v239; // w21
  int PlayerCount; // w0
  int v241; // w1
  __int64 v242; // x9
  int v243; // w8
  __int64 v244; // x10
  __int64 v245; // x11
  int v246; // w12
  int v247; // w23
  unsigned int v248; // w26
  __int64 ReloadEffect; // x0
  __int64 v250; // x23
  __int64 DeathSound; // x0
  int v252; // w12
  int v253; // w13
  __int64 *v254; // x14
  __int64 v255; // x15
  int v257; // w17
  int v259; // w16
  __int64 v260; // x16
  __int64 v261; // x17
  int v262; // w2
  int v263; // w3
  int v264; // w4
  __int64 v265; // x10
  __int64 *v266; // x9
  __int64 v267; // x11
  int v268; // w8
  __int16 v269; // w8
  __int64 v270; // x0
  __int64 v271; // x23
  __int64 v272; // x0
  long double v273; // q2
  __int64 State; // x0
  int v275; // w1
  __int64 SpawnEffect; // x0
  __int64 v277; // x8
  __int64 v278; // x1
  __int64 v279; // x8
  __int64 v280; // x23
  __int64 StartSound; // x0
  long double v282; // q0
  BattleScreen *v283; // x0
  int v284; // w23
  BattleMode *v285; // x0
  char v286; // w21
  BattleMode *v287; // x0
  int v288; // w1
  __int64 v289; // x0
  __int64 v290; // x0
  int v291; // w1
  int v292; // w24
  TextField *TextFieldByName; // x0
  MovieClip *v294; // x24
  int v295; // w22
  int v296; // w8
  String *v297; // x26
  int v298; // w1
  int TotalFrames; // w0
  int v300; // w0
  _BOOL4 v301; // w8
  MovieClip **v302; // x8
  __int64 v303; // x8
  __int64 v304; // x8
  char v305; // w0
  __int64 v306; // x8
  __int64 v307; // x8
  __int64 v308; // x8
  TextField *v309; // x0
  __int64 v310; // x0
  int v311; // w8
  __int64 CollectPointsEffect; // x0
  int v313; // w22
  __int64 CollectSpeedEffect; // x0
  __int64 CollectCleanseEffect; // x0
  int v316; // w8
  __int64 v317; // x24
  __int64 v318; // x21
  __int64 Data; // x0
  __int64 v320; // x0
  __int64 Skill; // x0
  int CurrentChargeUpMs; // w21
  __int64 v323; // x0
  int ActiveTime; // w0
  int v325; // w20
  int v326; // w0
  int v327; // w20
  __int64 v328; // x8
  Character3D *result; // x0
  int v330; // w8
  float v331; // s0
  __int64 v332; // [xsp+8h] [xbp-148h]
  char isOwnedByOwnTeam; // [xsp+14h] [xbp-13Ch]
  _QWORD *v334; // [xsp+18h] [xbp-138h]
  __int64 v335; // [xsp+20h] [xbp-130h]
  char isBigGameBoss; // [xsp+34h] [xbp-11Ch]
  int v337; // [xsp+38h] [xbp-118h]
  unsigned int v338; // [xsp+3Ch] [xbp-114h]
  long double v339; // [xsp+40h] [xbp-110h]
  String v340; // [xsp+50h] [xbp-100h] BYREF
  String v341; // [xsp+60h] [xbp-F0h] BYREF
  String v342; // [xsp+70h] [xbp-E0h] BYREF
  _BYTE v343[16]; // [xsp+80h] [xbp-D0h] BYREF
  _BYTE v344[16]; // [xsp+90h] [xbp-C0h] BYREF
  _BYTE v345[16]; // [xsp+A0h] [xbp-B0h] BYREF
  _QWORD v346[4]; // [xsp+B0h] [xbp-A0h] BYREF

  *&v339 = a2;
  v346[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Logic = GameObject::getLogic(a1);
  CharacterData = LogicCharacterClient::getCharacterData(Logic);
  GameObject::update(a1, *&v339);
  v5 = (*(*a1 + 128LL))(a1, v339);
  Instance = BattleMode::getInstance(v5);
  if ( Instance )
    v7 = *(*(BattleMode::getInstance(Instance) + 48LL) + 308LL);
  else
    v7 = 0;
  if ( (LogicCharacterData::isCarryable(CharacterData) & 1) != 0 )
  {
    v9 = LogicCharacterData::getCollisionRadius(CharacterData) * 0.006;
    v10 = LogicGameObjectClient::getZ(Logic);
    CarryableData = LogicCharacterData::getCarryableData(CharacterData);
    *&v12 = LogicCarryableData::getMaxZ(CarryableData);
    *&v12 = v9 + (((v10 * -0.5) / v13) * v9);
    DisplayObject::setScale(a1 + 392, v12);
  }
  isBigGameBoss = LogicGameModeUtil::isBigGameBoss(v7, Logic, v8);
  DeathEffect = LogicCharacterData::getDeathEffect(CharacterData);
  if ( DeathEffect )
  {
    if ( BattleMode::getInstance(DeathEffect) )
      v15 = (*(*Logic + 64LL))(Logic) & 1;
    else
      v15 = 1;
    *(a1 + 32) = v15;
    *(a1 + 400) = v15;
    *(a1 + 168) = v15;
  }
  v16 = (a1 + 1124);
  Character::updateHealthBar(a1, *&v339);
  if ( ((*(*Logic + 64LL))(Logic) & 1) != 0 )
    LogicCharacterClient::getState(Logic);
  v17 = *(a1 + 1112);
  v18 = *(a1 + 1224);
  *(a1 + 1112) = fmaxf(v17 - (*(a1 + 1676) * *&v339), 0.0);
  *(a1 + 1224) = fmaxf(v18 - *&v339, 0.0);
  v16->n64_u64[0] = vmaxnm_f32(vmla_n_f32(v16->n64_u64[0], 0xC0800000C0400000LL, *&v339), 0).n64_u64[0];
  v19 = v18 * 0.8;
  if ( (v17 * 0.8) <= 0.0 )
    v20 = v19;
  else
    v20 = 0.0;
  *(a1 + 1136) = fmaxf(*(a1 + 1136) - (*&v339 + *&v339), 0.0);
  Character::updateAngle(a1, v339);
  *(a1 + 1196) = 0;
  v21 = *(a1 + 344);
  *(a1 + 1204) = 0;
  if ( BattleMode::getInstance(v22) )
  {
    v23 = LogicGameObjectClient::getX(Logic);
    v24 = LogicTileMap::logicToPathFinderTile(v23) / 3;
    v25 = LogicGameObjectClient::getY(Logic);
    v26 = LogicTileMap::logicToPathFinderTile(v25);
    v27 = v26 / 3;
    v28 = BattleMode::getInstance(v26);
    TileMap = LogicBattleModeClient::getTileMap(*(v28 + 48));
    v30 = v24 + *(TileMap + 36) * v27;
    v31 = BattleScreen::getInstance(TileMap);
    LogicBattle = GameScreen::getLogicBattle(v31);
    v33 = LogicBattleModeClient::getTileMap(LogicBattle);
    Tile = LogicTileMap::getTile(v33, v30);
    v35 = *(Tile + 56) != 0;
    v36 = BattleScreen::getInstance(Tile);
    CombatHUD = BattleScreen::getCombatHUD(v36);
  }
  else
  {
    CombatHUD = 0;
    v35 = 0;
  }
  if ( v21 )
    v38 = v21 + 9;
  else
    v38 = (a1 + 1024);
  isOwnedByOwnTeam = GameObject::isOwnedByOwnTeam(a1);
  v39 = *(LogicCharacterClient::getCharacterData(Logic) + 412);
  v40 = (v39 - 11) < 2;
  v41 = 1.0;
  v42 = v39 == 6;
  if ( *(Logic + 136) )
    v43 = 0.2;
  else
    v43 = 1.0;
  if ( !*(Logic + 136) && v35 )
  {
    v43 = 1.0;
    if ( !*(Logic + 120) )
    {
      v43 = 1.0;
      if ( !*(Logic + 121) )
      {
        if ( (((v42 || v40) | LogicCharacterData::isCarryable(CharacterData)) & 1) != 0 )
          v43 = 1.0;
        else
          v43 = 0.5;
      }
    }
  }
  FadeCounterClient = LogicGameObjectClient::getFadeCounterClient(Logic);
  if ( (FadeCounterClient / 10) <= 0.999 )
    v41 = FadeCounterClient / 10;
  v45 = BattleMode::getInstance(FadeCounterClient);
  v46 = fminf(v41, v43);
  if ( !v45 || (v47 = v46, (*(*(BattleMode::getInstance(v45) + 48LL) + 328LL) - 1) >= 2) )
  {
    if ( *(Logic + 136) )
      v47 = v46;
    else
      v47 = v41;
  }
  if ( v21 )
    DisplayObject::setAlpha(v21, v46);
  v48 = *(a1 + 360);
  if ( v48 )
    DisplayObject::setAlpha(v48, v46);
  v51 = BattleMode::getInstance(v48)
     && *(Logic + 120)
     && (isHero = LogicCharacterData::isHero(CharacterData), (isHero & 1) != 0)
     && (v50 = *(**(BattleMode::getInstance(isHero) + 48LL) + 8LL * *(Logic + 60))) != 0
     && LogicPlayer::getCardValueForPassive(v50, 19, 1) != -1;
  v338 = v7;
  v335 = CombatHUD;
  if ( (LogicCharacterData::hasDeathAreaEffect(CharacterData) & 1) != 0 && *(Logic + 88) == 1 )
  {
    v53 = LogicCharacterClient::getCharacterData(Logic);
    if ( LogicCharacterData::getHitpoints(v53) == 2 )
    {
      v54 = *(a1 + 1236) + (*&v339 * 30.0);
      *(a1 + 1236) = v54;
      v55 = (__sinf(v54) * 85.0) + 165.0;
      *v38 = -1;
      v38[4] = v55;
      v56 = ~(v55 / 3u);
      v337 = 0;
      *(v38 + 5) = 0;
      v38[1] = v56;
      v38[2] = v56;
      goto LABEL_69;
    }
  }
  v57 = *(Logic + 288) || *(Logic + 360) >= 1;
  v337 = v57;
  if ( (LogicGameModeUtil::isBossWithDifferentStages(v7, CharacterData, v52) & 1) == 0 )
  {
    isImmortalityActive = LogicCharacterClient::isImmortalityActive(Logic);
    if ( (isImmortalityActive & 1) != 0 || *(Logic + 144) )
    {
      *(a1 + 1236) = 0;
      *(a1 + 1136) = 1065353216;
      *(v38 + 2) = -21846;
      v38[6] = -86;
      goto LABEL_69;
    }
    if ( *(Logic + 336) >= 1 )
    {
      v38[4] = -56;
      if ( (LogicVersion::isChinaVersion(isImmortalityActive) & 1) != 0 )
        v66 = 110;
      else
        v66 = 0;
      v38[5] = v66;
      v38[6] = 0;
      goto LABEL_69;
    }
    if ( v57 )
    {
      *(v38 + 2) = 15420;
      v38[6] = 60;
      v337 = 1;
      goto LABEL_69;
    }
    if ( (LogicCharacterClient::isPoisoned(Logic) & 1) != 0 || LogicCharacterClient::getSnakeOilStackCount(Logic) >= 1 )
    {
      v269 = 25600;
      v337 = 0;
LABEL_391:
      *(v38 + 2) = v269;
      v38[6] = 0;
      goto LABEL_69;
    }
    if ( ((v51 | LogicCharacterClient::isBurning(Logic)) & 1) != 0 )
    {
      v337 = 0;
      v269 = -26986;
      goto LABEL_391;
    }
    if ( (LogicCharacterClient::getSpeedBuff(Logic) & 0x80000000) != 0
      || (LogicCharacterClient::hasSlowDebuffClient(Logic) & 1) != 0 )
    {
      v337 = 0;
      *(v38 + 2) = 25600;
      v38[6] = -86;
      goto LABEL_69;
    }
    if ( (LogicCharacterClient::hasDamageBuffClient(Logic) & 1) != 0 || *(Logic + 341) )
    {
      LOWORD(v330) = 100;
    }
    else
    {
      if ( (isBigGameBoss & 1) == 0 )
      {
        v331 = *(a1 + 1136);
        *(a1 + 1236) = 0;
        if ( v331 <= 0.0 )
        {
          if ( (LogicCharacterData::useColorMod(CharacterData) & 1) != 0 )
          {
            v38[4] = LogicCharacterData::getRedAdd(CharacterData);
            v38[5] = LogicCharacterData::getGreenAdd(CharacterData);
            v38[6] = LogicCharacterData::getBlueAdd(CharacterData);
            *v38 = LogicCharacterData::getRedMul(CharacterData);
            v38[1] = LogicCharacterData::getGreenMul(CharacterData);
            v337 = 0;
            v38[2] = LogicCharacterData::getBlueMul(CharacterData);
          }
          else
          {
            v337 = 0;
            *(v38 + 2) = 0;
            v38[6] = 0;
          }
          goto LABEL_69;
        }
        v330 = (v331 * 170.0);
        v337 = 0;
        v38[4] = v330;
        v38[5] = v330;
LABEL_503:
        v38[6] = v330;
        goto LABEL_69;
      }
      LOWORD(v330) = 80;
    }
    v337 = 0;
    *(v38 + 2) = v330;
    goto LABEL_503;
  }
  v58 = *(Logic + 228);
  switch ( v58 )
  {
    case 3:
      v62 = 25750;
      v38[6] = 0;
      v59 = -1;
      v60 = -76;
      goto LABEL_67;
    case 2:
      v62 = 100;
      v59 = -29441;
      v60 = -116;
      v38[6] = 0;
LABEL_67:
      *(v38 + 2) = v62;
      goto LABEL_68;
    case 1:
      v59 = 30975;
      v60 = -1;
      *(v38 + 2) = 30;
      v38[6] = 30;
LABEL_68:
      *v38 = v59;
      v38[2] = v60;
      goto LABEL_69;
    case 4:
      *(v38 + 2) = -26986;
      v38[6] = -106;
      break;
    default:
      *(v38 + 2) = 0;
      v38[6] = 0;
      break;
  }
  *v38 = -1;
  v38[2] = -1;
LABEL_69:
  if ( (LogicCharacterClient::isPoisoned(Logic) & 1) == 0
    && (LogicCharacterClient::isShocked(Logic) & 1) == 0
    && (LogicCharacterClient::isBurning(Logic) & 1) == 0 )
  {
    Character::endEffect(a1, 2, 0);
    goto LABEL_93;
  }
  if ( *(a1 + 1312) == -1 )
  {
    isPoisoned = LogicCharacterClient::isPoisoned(Logic);
    if ( (isPoisoned & 1) != 0 )
    {
      if ( *(Logic + 269) )
        PoisonedCrippleEffect = LogicDataTables::getPoisonedCrippleEffect(isPoisoned);
      else
        PoisonedCrippleEffect = LogicDataTables::getPoisonedEffect(isPoisoned);
    }
    else
    {
      isShocked = LogicCharacterClient::isShocked(Logic);
      if ( (isShocked & 1) != 0 )
      {
        PoisonedCrippleEffect = LogicDataTables::getShockEffect(isShocked);
      }
      else
      {
        isBurning = LogicCharacterClient::isBurning(Logic);
        if ( (isBurning & 1) == 0 )
        {
          v68 = 0;
LABEL_91:
          if ( *(a1 + 1312) == -1 )
          {
            GameObject::playLoopedEffect(a1, v68);
            RenderSystem = GameObject::getRenderSystem(a1);
            EffectManager = RenderSystem::getEffectManager(RenderSystem);
            *(a1 + 1312) = EffectManager::getLastCreatedEffectId(EffectManager);
            *(a1 + 1316) = 1;
          }
          goto LABEL_93;
        }
        PoisonedCrippleEffect = LogicDataTables::getBurningEffect(isBurning);
      }
    }
    v68 = PoisonedCrippleEffect;
    goto LABEL_91;
  }
LABEL_93:
  SnakeOilStackCount = LogicCharacterClient::getSnakeOilStackCount(Logic);
  v72 = SnakeOilStackCount;
  if ( SnakeOilStackCount != *(a1 + 1712) )
  {
    SnakeOilStackCount = Character::endEffect(a1, 22, 0);
    if ( v72 >= 1 )
    {
      SnakeOilStackCount = LogicDataTables::getSnakeOilPoisonEffect(v72, v73);
      if ( *(a1 + 1552) == -1 )
      {
        GameObject::playLoopedEffect(a1, SnakeOilStackCount);
        v74 = GameObject::getRenderSystem(a1);
        v75 = RenderSystem::getEffectManager(v74);
        SnakeOilStackCount = EffectManager::getLastCreatedEffectId(v75);
        *(a1 + 1552) = SnakeOilStackCount;
        *(a1 + 1556) = 1;
      }
    }
  }
  *(a1 + 1712) = v72;
  v76 = *(Logic + 168);
  if ( v76 != *(a1 + 1716) )
  {
    SnakeOilStackCount = Character::endEffect(a1, 23, 0);
    if ( v76 >= 1 )
    {
      SnakeOilStackCount = LogicDataTables::getHealOverTimeEffect(v76, v77);
      if ( *(a1 + 1564) == -1 )
      {
        GameObject::playLoopedEffect(a1, SnakeOilStackCount);
        v78 = GameObject::getRenderSystem(a1);
        v79 = RenderSystem::getEffectManager(v78);
        SnakeOilStackCount = EffectManager::getLastCreatedEffectId(v79);
        *(a1 + 1564) = SnakeOilStackCount;
        *(a1 + 1568) = 1;
      }
    }
  }
  *(a1 + 1716) = v76;
  if ( !*(Logic + 342) )
  {
    SnakeOilStackCount = Character::endEffect(a1, 24, 0);
    goto LABEL_107;
  }
  if ( *(a1 + 1576) != -1
    || (SnakeOilStackCount = LogicDataTables::getSilenceEffect(SnakeOilStackCount), *(a1 + 1576) != -1) )
  {
LABEL_107:
    v83 = BattleMode::getInstance(SnakeOilStackCount);
    if ( !v83 )
      goto LABEL_105;
    goto LABEL_108;
  }
  GameObject::playLoopedEffectDontMirror(a1, SnakeOilStackCount, 0);
  v80 = GameObject::getRenderSystem(a1);
  v81 = RenderSystem::getEffectManager(v80);
  LastCreatedEffectId = EffectManager::getLastCreatedEffectId(v81);
  *(a1 + 1576) = LastCreatedEffectId;
  *(a1 + 1580) = 1;
  v83 = BattleMode::getInstance(LastCreatedEffectId);
  if ( !v83 )
  {
LABEL_105:
    v334 = 0;
    goto LABEL_111;
  }
LABEL_108:
  v84 = BattleMode::getInstance(v83);
  v85 = *(Logic + 60);
  v86 = *(v84 + 48);
  v334 = v86;
  if ( (v85 & 0x80000000) == 0 && v85 < LogicBattleModeClient::getPlayerCount(v86) )
  {
    v87 = *(*v86 + 8LL * *(Logic + 60));
    goto LABEL_112;
  }
LABEL_111:
  v87 = 0;
LABEL_112:
  hasHealSuppressDebuffClient = LogicCharacterClient::hasHealSuppressDebuffClient(Logic);
  if ( (hasHealSuppressDebuffClient & 1) != 0 )
  {
    HealSuppressEffect = LogicDataTables::getHealSuppressEffect(hasHealSuppressDebuffClient);
    if ( *(a1 + 1540) == -1 )
    {
      GameObject::playLoopedEffectDontMirror(a1, HealSuppressEffect, 0);
      v93 = GameObject::getRenderSystem(a1);
      v94 = RenderSystem::getEffectManager(v93);
      HealSuppressEffect = EffectManager::getLastCreatedEffectId(v94);
      *(a1 + 1540) = HealSuppressEffect;
      *(a1 + 1544) = 1;
      if ( !v87 )
        goto LABEL_121;
    }
    else if ( !v87 )
    {
LABEL_121:
      Character::endEffect(a1, 29, 0);
      goto LABEL_122;
    }
  }
  else
  {
    HealSuppressEffect = Character::endEffect(a1, 21, 0);
    if ( !v87 )
      goto LABEL_121;
  }
  if ( !*(v87 + 80) )
    goto LABEL_121;
  UltiChangedEffect = LogicDataTables::getUltiChangedEffect(HealSuppressEffect);
  if ( *(a1 + 1636) == -1 )
  {
    GameObject::playLoopedEffectDontMirror(a1, UltiChangedEffect, 0);
    v91 = GameObject::getRenderSystem(a1);
    v92 = RenderSystem::getEffectManager(v91);
    *(a1 + 1636) = EffectManager::getLastCreatedEffectId(v92);
    *(a1 + 1640) = 1;
    goto LABEL_123;
  }
LABEL_122:
  if ( !v87 )
  {
LABEL_127:
    Character::endEffect(a1, 9, 0);
    goto LABEL_128;
  }
LABEL_123:
  if ( *(Logic + 336) < 1 )
    goto LABEL_127;
  CardValueForPassive = LogicPlayer::getCardValueForPassive(v87, 7, 1);
  if ( CardValueForPassive < 1 )
    goto LABEL_127;
  BerserkEffect = LogicDataTables::getBerserkEffect(CardValueForPassive);
  if ( *(a1 + 1396) == -1 )
  {
    GameObject::playLoopedEffect(a1, BerserkEffect);
    v97 = GameObject::getRenderSystem(a1);
    v98 = RenderSystem::getEffectManager(v97);
    *(a1 + 1396) = EffectManager::getLastCreatedEffectId(v98);
    *(a1 + 1400) = 1;
  }
LABEL_128:
  hasDamageBuffClient = LogicCharacterClient::hasDamageBuffClient(Logic);
  if ( (hasDamageBuffClient & 1) != 0 )
  {
    BossEffect = LogicDataTables::getBossEffect(hasDamageBuffClient);
    if ( *(a1 + 1408) != -1 )
    {
      if ( *(Logic + 341) )
        goto LABEL_131;
LABEL_138:
      RuffsBuffEffect = Character::endEffect(a1, 25, 0);
      if ( *(Logic + 343) )
        goto LABEL_133;
LABEL_139:
      RuffsBuffEffect = Character::endEffect(a1, 26, 0);
      goto LABEL_140;
    }
    GameObject::playLoopedEffect(a1, BossEffect);
    v120 = GameObject::getRenderSystem(a1);
    v121 = RenderSystem::getEffectManager(v120);
    BossEffect = EffectManager::getLastCreatedEffectId(v121);
    *(a1 + 1408) = BossEffect;
    *(a1 + 1412) = 1;
    if ( !*(Logic + 341) )
      goto LABEL_138;
  }
  else
  {
    BossEffect = Character::endEffect(a1, 10, 0);
    if ( !*(Logic + 341) )
      goto LABEL_138;
  }
LABEL_131:
  RuffsBuffEffect = LogicDataTables::getRuffsBuffEffect(BossEffect);
  if ( *(a1 + 1588) == -1 )
  {
    GameObject::playLoopedEffect(a1, RuffsBuffEffect);
    v118 = GameObject::getRenderSystem(a1);
    v119 = RenderSystem::getEffectManager(v118);
    RuffsBuffEffect = EffectManager::getLastCreatedEffectId(v119);
    *(a1 + 1588) = RuffsBuffEffect;
    *(a1 + 1592) = 1;
    if ( *(Logic + 343) )
      goto LABEL_133;
    goto LABEL_139;
  }
  if ( !*(Logic + 343) )
    goto LABEL_139;
LABEL_133:
  if ( *(a1 + 1600) != -1
    || (String::format(v346, "belle_shock_%03d", *(Logic + 348)),
        EffectByName = LogicDataTables::getEffectByName(v346, 0),
        RuffsBuffEffect = String::~String(v346),
        *(a1 + 1600) != -1) )
  {
LABEL_140:
    if ( !*(Logic + 344) )
      goto LABEL_136;
    goto LABEL_141;
  }
  GameObject::playLoopedEffect(a1, EffectByName);
  v103 = GameObject::getRenderSystem(a1);
  v104 = RenderSystem::getEffectManager(v103);
  RuffsBuffEffect = EffectManager::getLastCreatedEffectId(v104);
  *(a1 + 1600) = RuffsBuffEffect;
  *(a1 + 1604) = 1;
  if ( !*(Logic + 344) )
  {
LABEL_136:
    CurseEffect = Character::endEffect(a1, 27, 0);
    goto LABEL_143;
  }
LABEL_141:
  CurseEffect = LogicDataTables::getCurseEffect(RuffsBuffEffect);
  if ( *(a1 + 1612) == -1 )
  {
    GameObject::playLoopedEffect(a1, CurseEffect);
    v106 = GameObject::getRenderSystem(a1);
    v107 = RenderSystem::getEffectManager(v106);
    CurseEffect = EffectManager::getLastCreatedEffectId(v107);
    *(a1 + 1612) = CurseEffect;
    *(a1 + 1616) = 1;
  }
LABEL_143:
  v108 = BattleMode::getInstance(CurseEffect);
  v332 = v87;
  if ( v108
    && (v109 = BattleMode::getInstance(v108),
        v110 = *(Logic + 60),
        v111 = *(*(v109 + 48) + 308LL),
        v112 = LogicCharacterClient::getCharacterData(Logic),
        v113 = BattleMode::getInstance(v112),
        isProtectedKing = LogicGameModeUtil::isProtectedKing(v111, v110, v112, *(v113 + 48) + 144LL),
        (isProtectedKing & 1) != 0) )
  {
    ProtectedKingEffect = LogicDataTables::getProtectedKingEffect(isProtectedKing);
    if ( *(a1 + 1624) != -1 )
    {
      v116 = v338;
      if ( v337 )
        goto LABEL_147;
LABEL_150:
      Character::endEffect(a1, 11, 0);
      goto LABEL_158;
    }
    GameObject::playLoopedEffectDontMirror(a1, ProtectedKingEffect, 0);
    v142 = GameObject::getRenderSystem(a1);
    v143 = RenderSystem::getEffectManager(v142);
    ProtectedKingEffect = EffectManager::getLastCreatedEffectId(v143);
    *(a1 + 1624) = ProtectedKingEffect;
    *(a1 + 1628) = 1;
    v116 = v338;
    if ( !v337 )
      goto LABEL_150;
  }
  else
  {
    ProtectedKingEffect = Character::endEffect(a1, 28, 0);
    v116 = v338;
    if ( !v337 )
      goto LABEL_150;
  }
LABEL_147:
  if ( *(Logic + 360) < 1 )
    BuffShieldEffect = LogicDataTables::getBuffShieldEffect(ProtectedKingEffect);
  else
    BuffShieldEffect = LogicDataTables::getConsumableShieldEffect(ProtectedKingEffect);
  if ( *(a1 + 1420) == -1 )
  {
    GameObject::playLoopedEffectDontMirror(a1, BuffShieldEffect, 0);
    v122 = GameObject::getRenderSystem(a1);
    v123 = RenderSystem::getEffectManager(v122);
    *(a1 + 1420) = EffectManager::getLastCreatedEffectId(v123);
    *(a1 + 1424) = 0;
  }
LABEL_158:
  SpeedBuff = LogicCharacterClient::getSpeedBuff(Logic);
  if ( (SpeedBuff & 0x80000000) == 0 )
  {
    SpeedBuff = LogicCharacterClient::hasSlowDebuffClient(Logic);
    if ( (SpeedBuff & 1) == 0 )
    {
      Character::endEffect(a1, 12, 0);
      hasSpeedBuffClient = LogicCharacterClient::getSpeedBuff(Logic);
      if ( hasSpeedBuffClient > 0
        || (hasSpeedBuffClient = LogicCharacterClient::hasSpeedBuffClient(Logic), (hasSpeedBuffClient & 1) != 0) )
      {
        SpeedUpEffect = LogicDataTables::getSpeedUpEffect(hasSpeedBuffClient);
        if ( *(a1 + 1456) != -1 )
        {
LABEL_167:
          if ( *(Logic + 122) )
            goto LABEL_168;
          goto LABEL_162;
        }
        GameObject::playLoopedEffect(a1, SpeedUpEffect);
        v157 = GameObject::getRenderSystem(a1);
        v158 = RenderSystem::getEffectManager(v157);
        SpeedUpEffect = EffectManager::getLastCreatedEffectId(v158);
        *(a1 + 1456) = SpeedUpEffect;
        *(a1 + 1460) = 1;
        if ( *(Logic + 122) )
          goto LABEL_168;
      }
      else
      {
        SpeedUpEffect = Character::endEffect(a1, 14, 0);
        if ( *(Logic + 122) )
          goto LABEL_168;
      }
LABEL_162:
      WeaklyStunnedEffect = Character::endEffect(a1, 13, 0);
      if ( (isBigGameBoss & 1) == 0 )
        goto LABEL_176;
      goto LABEL_174;
    }
  }
  SpeedUpEffect = LogicDataTables::getSlowedEffect(SpeedBuff);
  if ( *(a1 + 1432) != -1 )
    goto LABEL_167;
  GameObject::playLoopedEffect(a1, SpeedUpEffect);
  v126 = GameObject::getRenderSystem(a1);
  v127 = RenderSystem::getEffectManager(v126);
  SpeedUpEffect = EffectManager::getLastCreatedEffectId(v127);
  *(a1 + 1432) = SpeedUpEffect;
  *(a1 + 1436) = 1;
  if ( !*(Logic + 122) )
    goto LABEL_162;
LABEL_168:
  if ( *(Logic + 123) )
    WeaklyStunnedEffect = LogicDataTables::getWeaklyStunnedEffect(SpeedUpEffect);
  else
    WeaklyStunnedEffect = LogicDataTables::getStunnedEffect(SpeedUpEffect);
  if ( *(a1 + 1444) == -1 )
  {
    GameObject::playLoopedEffect(a1, WeaklyStunnedEffect);
    v130 = GameObject::getRenderSystem(a1);
    v131 = RenderSystem::getEffectManager(v130);
    WeaklyStunnedEffect = EffectManager::getLastCreatedEffectId(v131);
    *(a1 + 1444) = WeaklyStunnedEffect;
    *(a1 + 1448) = 1;
  }
  if ( (isBigGameBoss & 1) != 0 )
  {
LABEL_174:
    v132 = LogicDataTables::getBossEffect(WeaklyStunnedEffect);
    if ( *(a1 + 1336) == -1 )
    {
      GameObject::playLoopedEffect(a1, v132);
      v133 = GameObject::getRenderSystem(a1);
      v134 = RenderSystem::getEffectManager(v133);
      *(a1 + 1336) = EffectManager::getLastCreatedEffectId(v134);
      *(a1 + 1340) = 1;
    }
  }
LABEL_176:
  if ( LogicCharacterData::getLoopedEffect(CharacterData) )
  {
    LoopedEffect = LogicCharacterData::getLoopedEffect(CharacterData);
    if ( *(a1 + 1336) == -1 )
    {
      GameObject::playLoopedEffect(a1, LoopedEffect);
      v136 = GameObject::getRenderSystem(a1);
      v137 = RenderSystem::getEffectManager(v136);
      *(a1 + 1336) = EffectManager::getLastCreatedEffectId(v137);
      *(a1 + 1340) = 1;
    }
  }
  if ( LogicCharacterData::getLoopedEffect2(CharacterData) )
  {
    LoopedEffect2 = LogicCharacterData::getLoopedEffect2(CharacterData);
    if ( *(a1 + 1348) == -1 )
    {
      GameObject::playLoopedEffect(a1, LoopedEffect2);
      v139 = GameObject::getRenderSystem(a1);
      v140 = RenderSystem::getEffectManager(v139);
      *(a1 + 1348) = EffectManager::getLastCreatedEffectId(v140);
      *(a1 + 1352) = 1;
    }
  }
  isCarryable = LogicCharacterData::isCarryable(CharacterData);
  if ( (isCarryable & 1) != 0 )
  {
    switch ( *(Logic + 260) )
    {
      case 0:
        Character::endEffect(a1, 8, 0);
        break;
      case 1:
        LaserBallEffectFly = LogicDataTables::getLaserBallEffectFly(isCarryable);
        goto LABEL_194;
      case 2:
        LaserBallEffectFlyUlti = LogicDataTables::getLaserBallEffectFlyUlti(isCarryable);
        if ( *(a1 + 1384) == -1 )
        {
          GameObject::playLoopedEffect(a1, LaserBallEffectFlyUlti);
          v145 = GameObject::getRenderSystem(a1);
          v146 = RenderSystem::getEffectManager(v145);
          *(a1 + 1384) = EffectManager::getLastCreatedEffectId(v146);
          *(a1 + 1388) = 0x200000002LL;
        }
        v147 = Character::endEffect(a1, 6, 0);
        isCarryable = LogicDataTables::getLaserBallEffectUlti(v147);
        if ( *(a1 + 1372) != -1 )
          goto LABEL_198;
        GameObject::playLoopedEffectDontMirror(a1, isCarryable, 0);
        v148 = GameObject::getRenderSystem(a1);
        v149 = RenderSystem::getEffectManager(v148);
        isCarryable = EffectManager::getLastCreatedEffectId(v149);
        *(a1 + 1372) = isCarryable;
        *(a1 + 1376) = 0;
        if ( !*(Logic + 144) )
          goto LABEL_208;
        goto LABEL_199;
      case 3:
        LaserBallEffectFly = LogicDataTables::getLaserBallEffectFlyHigh(isCarryable);
LABEL_194:
        if ( *(a1 + 1384) == -1 )
        {
          GameObject::playLoopedEffect(a1, LaserBallEffectFly);
          v151 = GameObject::getRenderSystem(a1);
          v152 = RenderSystem::getEffectManager(v151);
          *(a1 + 1384) = EffectManager::getLastCreatedEffectId(v152);
          *(a1 + 1388) = 0x200000002LL;
        }
        break;
      default:
        break;
    }
    Character::endEffect(a1, 7, 0);
    isCarryable = GameObject::isOwnedByOwnTeam(a1);
    if ( (isCarryable & 1) == 0 )
    {
      isCarryable = LogicDataTables::getLaserBallEffect(isCarryable);
      if ( *(a1 + 1360) == -1 )
      {
        GameObject::playLoopedEffectDontMirror(a1, isCarryable, 0);
        v159 = GameObject::getRenderSystem(a1);
        v160 = RenderSystem::getEffectManager(v159);
        isCarryable = EffectManager::getLastCreatedEffectId(v160);
        *(a1 + 1360) = isCarryable;
        *(a1 + 1364) = 0;
        if ( *(Logic + 144) )
          goto LABEL_199;
LABEL_208:
        Character::endEffect(a1, 3, 0);
        goto LABEL_209;
      }
    }
  }
LABEL_198:
  if ( !*(Logic + 144) )
    goto LABEL_208;
LABEL_199:
  if ( v116 == 14
    && (v153 = LogicCharacterClient::getCharacterData(Logic),
        isCarryable = LogicCharacterData::isBoss(v153),
        (isCarryable & 1) != 0) )
  {
    ShieldEffectBossRace = LogicDataTables::getShieldEffectBossRace(isCarryable);
  }
  else
  {
    ShieldEffectBossRace = LogicDataTables::getSpawnShieldEffect(isCarryable);
  }
  if ( *(a1 + 1324) == -1 )
  {
    GameObject::playLoopedEffectDontMirror(a1, ShieldEffectBossRace, 0);
    v155 = GameObject::getRenderSystem(a1);
    v156 = RenderSystem::getEffectManager(v155);
    *(a1 + 1324) = EffectManager::getLastCreatedEffectId(v156);
    *(a1 + 1328) = 0;
  }
LABEL_209:
  v161 = LogicCharacterClient::getCharacterData(Logic);
  isDecoy = LogicCharacterData::isDecoy(v161);
  if ( (isDecoy & 1) != 0 )
  {
    LogicGameObjectManager = GameObject::getLogicGameObjectManager(a1);
    isDecoy = LogicGameObjectManagerClient::getGameObjects(LogicGameObjectManager);
    v164 = *(isDecoy + 12);
    if ( v164 >= 1 )
    {
      v165 = isDecoy;
      for ( i = 0; i != v164; ++i )
      {
        v167 = *(*v165 + 8 * i);
        isDecoy = (*(*v167 + 40LL))(v167);
        if ( !isDecoy && v167[15] == *(Logic + 60) )
        {
          v168 = LogicCharacterClient::getCharacterData(v167);
          isDecoy = LogicCharacterData::isHero(v168);
          if ( (isDecoy & 1) != 0 )
            break;
        }
      }
    }
  }
  CurrentFrame = BattleMode::getInstance(isDecoy);
  if ( !CurrentFrame )
    goto LABEL_243;
  v170 = BattleMode::getInstance(CurrentFrame);
  isUltiReadyForClient = LogicBattleModeClient::isUltiReadyForClient(*(v170 + 48), Logic);
  if ( (isUltiReadyForClient & 1) == 0 )
  {
LABEL_221:
    v172 = 0;
    if ( !*(a1 + 1215) )
      goto LABEL_228;
    goto LABEL_226;
  }
  if ( !*(a1 + 1215) )
  {
LABEL_223:
    v172 = *(Logic + 240) == 0;
    if ( !*(a1 + 1215) )
      goto LABEL_228;
    goto LABEL_226;
  }
  isUltiReadyForClient = LogicCharacterClientOwn::getUltiModeOnClient(Logic);
  if ( (isUltiReadyForClient & 1) != 0 )
  {
    if ( *(a1 + 1215) )
      goto LABEL_221;
    goto LABEL_223;
  }
  v172 = 1;
  if ( !*(a1 + 1215) )
  {
LABEL_228:
    v173 = BattleMode::getInstance(isUltiReadyForClient);
    if ( (LogicBattleModeClient::isUltiReadyForClient(*(v173 + 48), Logic) & 1) != 0 && *(Logic + 240) )
    {
LABEL_230:
      v174 = 1;
      v175 = *(a1 + 1016);
      if ( !v175 )
        goto LABEL_242;
      goto LABEL_231;
    }
    goto LABEL_241;
  }
LABEL_226:
  isUltiReadyForClient = LogicCharacterClientOwn::getUltiModeOnClient(Logic);
  if ( (isUltiReadyForClient & 1) != 0 )
    goto LABEL_230;
  if ( !*(a1 + 1215) )
    goto LABEL_228;
LABEL_241:
  v174 = (*(*Logic + 80LL))(Logic);
  v175 = *(a1 + 1016);
  if ( !v175 )
    goto LABEL_242;
LABEL_231:
  if ( !v172 )
  {
    MovieClip::gotoAndStopFrameIndex(v175, 0);
    *(*(a1 + 1016) + 8LL) = 0;
    CurrentFrame = *(a1 + 1008);
    if ( !CurrentFrame )
      goto LABEL_243;
    goto LABEL_235;
  }
  if ( MovieClip::getCurrentFrame() )
  {
LABEL_242:
    CurrentFrame = *(a1 + 1008);
    if ( !CurrentFrame )
      goto LABEL_243;
    goto LABEL_235;
  }
  v176 = *(a1 + 1016);
  v177 = *(a1 + 1179);
  v178 = MovieClip::getTotalFrames(v176) - 1;
  if ( v177 )
  {
    MovieClip::gotoAndStopFrameIndex(v176, v178);
    *(*(a1 + 1016) + 8LL) = 1;
    CurrentFrame = *(a1 + 1008);
    if ( !CurrentFrame )
      goto LABEL_243;
  }
  else
  {
    MovieClip::gotoAndPlayFrameIndex(v176, 1, v178);
    *(*(a1 + 1016) + 8LL) = 1;
    CurrentFrame = *(a1 + 1008);
    if ( !CurrentFrame )
      goto LABEL_243;
  }
LABEL_235:
  if ( (v174 & 1) == 0 )
  {
    CurrentFrame = MovieClip::gotoAndStopFrameIndex(CurrentFrame, 0);
    *(*(a1 + 1008) + 8LL) = 0;
    if ( v20 <= 0.0 )
      goto LABEL_239;
    goto LABEL_244;
  }
  CurrentFrame = MovieClip::getCurrentFrame();
  if ( CurrentFrame )
  {
LABEL_243:
    if ( v20 <= 0.0 )
      goto LABEL_239;
LABEL_244:
    v184 = v38 + 5;
    v187 = v38[5];
    v188 = v20 * 200.0;
    goto LABEL_246;
  }
  v179 = *(a1 + 1008);
  v180 = *(a1 + 1179);
  v181 = MovieClip::getTotalFrames(v179) - 1;
  if ( !v180 )
  {
    CurrentFrame = MovieClip::gotoAndPlayFrameIndex(v179, 1, v181);
    *(*(a1 + 1008) + 8LL) = 1;
    if ( v20 <= 0.0 )
      goto LABEL_239;
    goto LABEL_244;
  }
  CurrentFrame = MovieClip::gotoAndStopFrameIndex(v179, v181);
  *(*(a1 + 1008) + 8LL) = 1;
  if ( v20 > 0.0 )
    goto LABEL_244;
LABEL_239:
  if ( (LogicVersion::isChinaVersion(CurrentFrame) & 1) != 0 )
  {
    v182 = (v17 * 104.0);
    v183 = LogicMath::min(255, v38[4] + v182);
    v184 = v38 + 6;
    v185 = LogicMath::min(255, v38[5] + v182);
    v186 = LogicMath::min(255, v38[6] + v182);
    v38[4] = v183;
    v38[5] = v185;
    goto LABEL_247;
  }
  v184 = v38 + 4;
  v187 = v38[4];
  v188 = v17 * 160.0;
LABEL_246:
  v186 = LogicMath::min(255, (v187 + v188));
LABEL_247:
  *v184 = v186;
  v189 = v338;
  if ( *(a1 + 1720) )
  {
    v190 = v335;
    if ( *(a1 + 1215) )
    {
      ColorTransform::setMulColor((*(a1 + 1728) + 9LL), *(a1 + 1980), *(a1 + 1984), *(a1 + 1988));
      v191 = v46;
      v192 = (*(a1 + 1728) + 9LL);
    }
    else
    {
      if ( v20 <= 0.0 )
      {
        LogicVersion::isChinaVersion(v186);
        v197 = 0.0;
      }
      else
      {
        v197 = v20 * 1.2;
      }
      ColorTransform::setMulColor((*(a1 + 1728) + 9LL), *(a1 + 1980), *(a1 + 1984) + v197, *(a1 + 1988));
      v192 = (*(a1 + 1728) + 9LL);
      if ( (isOwnedByOwnTeam & 1) != 0 )
        v191 = v46;
      else
        v191 = v47;
    }
    v198 = ColorTransform::setAlpha(v192, v191);
    v198.n128_u8[0] = v38[4];
    LOBYTE(v199) = v38[5];
    LOBYTE(v200) = v38[6];
    v201 = ColorTransform::setAddColor(
             (*(a1 + 1736) + 9LL),
             v198.n128_u32[0] * 0.0039216,
             v199 * 0.0039216,
             v200 * 0.0039216);
    v201.n128_u8[0] = *v38;
    LOBYTE(v202) = v38[1];
    LOBYTE(v203) = v38[2];
    ColorTransform::setMulColor((*(a1 + 1736) + 9LL), v201.n128_u32[0] * 0.0039216, v202 * 0.0039216, v203 * 0.0039216);
    if ( (isOwnedByOwnTeam & 1) != 0 )
      v204 = v46;
    else
      v204 = v47;
    ColorTransform::setAlpha((*(a1 + 1736) + 9LL), v204);
  }
  else
  {
    v193 = *(a1 + 360);
    v190 = v335;
    if ( v193 )
    {
      v194 = GameObject::getLogic(a1);
      v195 = LogicCharacterClient::getCharacterData(v194);
      Scale = LogicCharacterData::getScale(v195);
      *&Scale = *&Scale * 1.06;
      DisplayObject::setScale(v193, Scale);
      ColorTransform::setMulColor((*(a1 + 360) + 9LL), 0.0, 0.0, 0.0);
      ColorTransform::setAddColor((*(a1 + 360) + 9LL), 0.0, 0.0, 0.0);
    }
  }
  v205 = *(a1 + 1112);
  if ( v205 >= 0.5 )
  {
    *(a1 + 1196) = vmla_n_f32(*(a1 + 1196), vcvt_f32_s32(*(a1 + 1668)), __sinf((v205 * 12.566) * *(a1 + 1680)) * 0.04);
    *(a1 + 1204) = __sinf((v205 * 6.2832) + -3.1416) * 0.7;
  }
  if ( v16->n64_f32[0] >= 0.001 )
    *(a1 + 1196) = vmla_n_f32(*(a1 + 1196), vcvt_f32_s32(*(a1 + 1684)), __sinf(v16->n64_f32[0] * 3.1416) * 0.02);
  if ( *(Logic + 122) )
  {
    v206 = *(a1 + 1116) + *&v339;
    *(a1 + 1116) = v206;
    *(a1 + 1196) = *(a1 + 1196) + (__sinf(v206 * 50.265) * 3.0);
    v207 = v334;
    if ( !v21 )
      goto LABEL_273;
    goto LABEL_272;
  }
  *(a1 + 1116) = 0;
  v207 = v334;
  if ( v21 )
LABEL_272:
    DisplayObject::setXY(v21, *(a1 + 1196), *(a1 + 1200));
LABEL_273:
  v208 = *(a1 + 360);
  if ( v208 )
    DisplayObject::setXY(v208, *(a1 + 1196), *(a1 + 1200));
  if ( !*(a1 + 1720) )
  {
    MovieClip = GameObjectSprite::getMovieClip(a1 + 392);
    if ( MovieClip )
    {
      v210 = MovieClip;
      DisplayObject::setAlpha(MovieClip, v46);
      DisplayObject::setXY(v210, *(a1 + 1196), *(a1 + 1200));
    }
  }
  v211 = *(a1 + 992);
  if ( v211 )
    DisplayObject::setAlpha(v211, v41);
  ActiveSkill = *(a1 + 960);
  if ( ActiveSkill )
  {
    DisplayObject::setAlpha(ActiveSkill, v41);
    if ( *(a1 + 1720) )
    {
      v213 = LogicCharacterClient::getCharacterData(Logic);
      v214 = 90.0;
      if ( *(v213 + 467) )
        v214 = 10.0;
      DisplayObject::setY(
        *(a1 + 960),
        *(a1 + 1968) + ((1.0 - (*(*(a1 + 1720) + 72LL) / *(*(a1 + 1720) + 76LL))) * v214));
    }
    ActiveSkill = LogicCharacterData::isHero(CharacterData);
    if ( (ActiveSkill & 1) != 0 && *(Logic + 60) != -1 )
    {
      if ( v332 )
      {
        v215 = *(v332 + 224);
        if ( (v215 & 0x80000000) == 0 )
        {
          *(a1 + 952) = v215;
          *(a1 + 956) = *(v332 + 220);
        }
        v216 = *(*(a1 + 920) + 8LL);
        v217 = *(LogicDataTables::getClientGlobals(ActiveSkill) + 1516LL);
        v218 = GameObject::getLogicGameObjectManager(a1);
        v220 = *(a1 + 952);
        v221 = v220 - *(v218 + 60) + 20 * v217;
        *(*(a1 + 920) + 8LL) = v220 >= 0 && v221 > 0;
        v222 = *(a1 + 928);
        v223 = (*(a1 + 936) - v222) >> 3;
        if ( v223 >= 1 )
        {
          v224 = 0;
          if ( v216 )
          {
            while ( v223 > v224 )
            {
              v225 = *(v222 + 8 * v224++);
              EmoteIcon::setVisible(v225, v224 == *(a1 + 956));
              EmoteIcon::update(v225, *&v339);
              v222 = *(a1 + 928);
              v226 = *(a1 + 936) - v222;
              v227 = v224 < (v226 >> 3);
              v223 = v226 >> 3;
              if ( !v227 )
                goto LABEL_303;
            }
          }
          else
          {
            while ( v223 > v224 )
            {
              v229 = *(v222 + 8 * v224++);
              EmoteIcon::setVisible(v229, v224 == *(a1 + 956));
              EmoteIcon::update(v229, *&v339);
              if ( v224 == *(a1 + 956) && *(*(a1 + 920) + 8LL) )
                EmoteIcon::playAnim(v229, 1, 1, 0.0);
              v222 = *(a1 + 928);
              v228 = *(a1 + 936) - v222;
              v227 = v224 < (v228 >> 3);
              v223 = v228 >> 3;
              if ( !v227 )
                goto LABEL_303;
            }
          }
          __abort();
        }
LABEL_303:
        if ( v221 > 1 )
        {
          LODWORD(v219) = 1.0;
          DisplayObject::setScale(*(a1 + 920), v219);
          *(a1 + 2012) = 1065353216;
          if ( !v190 )
            goto LABEL_309;
LABEL_306:
          if ( *(v190 + 1249) )
            *(*(a1 + 920) + 8LL) = 0;
          goto LABEL_309;
        }
        v230 = *(a1 + 920);
        *&v219 = *(a1 + 2012) + (*&v339 * -7.6923);
        *(a1 + 2012) = LODWORD(v219);
        *&v219 = *&v219 * *&v219;
        DisplayObject::setScale(v230, v219);
      }
      if ( !v190 )
        goto LABEL_309;
      goto LABEL_306;
    }
  }
LABEL_309:
  if ( *(a1 + 1128) <= 0.0 )
  {
    v231 = *(Logic + 140);
    if ( v231 )
    {
      if ( v231 == 1 )
      {
        ActiveSkill = LogicCharacterClient::getActiveSkill(Logic);
        if ( ActiveSkill && *(ActiveSkill + 192) == 3 )
          goto LABEL_317;
        v232 = v345;
        v233 = "ninja_go_invisible";
        v234 = v345;
      }
      else
      {
        v232 = v344;
        v233 = "ninja_out_from_invisible";
        v234 = v344;
      }
      String::String(v234, v233);
      v235 = LogicDataTables::getEffectByName(v232, 0);
      GameObject::playEffectNoLoop(a1, v235, 0);
      ActiveSkill = String::~String(v232);
LABEL_317:
      *(a1 + 1128) = 1065353216;
    }
  }
  v236 = *(Logic + 232);
  if ( v236 )
  {
    if ( !*(a1 + 1869) )
    {
      if ( *(a1 + 1215) )
        LaserBallCatchedEffect = LogicDataTables::getLaserBallCatchedEffect(ActiveSkill);
      else
        LaserBallCatchedEffect = LogicDataTables::getLaserBallCatchedOtherEffect(ActiveSkill);
      goto LABEL_325;
    }
  }
  else if ( *(a1 + 1869) )
  {
    LaserBallCatchedEffect = LogicDataTables::getLaserBallThrowEffect(ActiveSkill);
LABEL_325:
    GameObject::playEffectNoLoop(a1, LaserBallCatchedEffect, 0);
  }
  *(a1 + 1869) = v236;
  if ( !v207
    || *(v207 + 77) != 16
    || (v238 = LogicCharacterClient::getCharacterData(Logic), (LogicCharacterData::isCarryable(v238) & 1) == 0) )
  {
    v247 = 0;
    goto LABEL_333;
  }
  v239 = *(Logic + 64);
  PlayerCount = LogicBattleModeClient::getPlayerCount(v207);
  if ( PlayerCount < 1 )
  {
    v246 = 0;
  }
  else
  {
    v242 = *v207;
    v243 = v239 ^ 1;
    v244 = PlayerCount;
    if ( PlayerCount == 1 )
    {
      v245 = 0;
      v246 = 0;
LABEL_371:
      v265 = v244 - v245;
      v266 = (v242 + 8 * v245);
      v267 = *v266;
      if ( *v266 )
        goto LABEL_374;
      while ( 1 )
      {
        --v265;
        ++v266;
        if ( !v265 )
          break;
        v267 = *v266;
        if ( *v266 )
        {
LABEL_374:
          if ( *(v267 + 12) == v243 )
            v246 += *(v267 + 40);
        }
      }
      goto LABEL_376;
    }
    v245 = PlayerCount & 0xFFFFFFFE;
    v252 = 0;
    v253 = 0;
    v254 = (v242 + 8);
    v255 = v245;
    do
    {
      v261 = *(v254 - 1);
      v260 = *v254;
      v262 = *v254 != 0;
      if ( v261 )
        PlayerCount = *(v261 + 12);
      if ( v260 )
        v241 = *(v260 + 12);
      v263 = PlayerCount != v243 || v261 == 0;
      v264 = (v241 == v243) & v262;
      if ( !v263 )
        v262 = *(v261 + 40);
      if ( v264 )
        v263 = *(v260 + 40);
      if ( PlayerCount != v243 || v261 == 0 )
        v257 = 0;
      else
        v257 = v262;
      if ( v241 != v243 || v260 == 0 )
        v259 = 0;
      else
        v259 = v263;
      v252 += v257;
      v255 -= 2;
      v253 += v259;
      v254 += 2;
    }
    while ( v255 );
    v246 = v253 + v252;
    if ( v245 != v244 )
      goto LABEL_371;
  }
LABEL_376:
  v268 = *(a1 + 1276);
  if ( (v268 & 0x80000000) == 0 && v246 > v268 )
    *(a1 + 1992) = 1;
  v247 = 1;
  *(a1 + 1276) = v246;
LABEL_333:
  if ( !*(a1 + 1273) && ((*(*Logic + 64LL))(Logic) & 1) == 0 )
  {
    v248 = *(GameObject::getLogic(a1) + 224);
    if ( v247 && !*(a1 + 1992) )
      ReloadEffect = LogicCharacterData::getReloadEffect(CharacterData);
    else
      ReloadEffect = LogicCharacterData::getDeathEffect(CharacterData);
    GameObject::playEffectNoLoop(a1, ReloadEffect, v248);
    if ( v207
      && !*(v207 + 340)
      && ((LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(*(v207 + 77)) & 1) == 0 || *(v207[5] + 105LL)) )
    {
      if ( *(a1 + 1215) )
      {
        v250 = SoundManager::sm_pInstance;
        DeathSound = LogicCharacterData::getDeathSound(CharacterData, *(a1 + 1768));
        SoundManager::playVO(v250, DeathSound, 0, 0, 1, 0xFFFFFFFFLL, 0);
      }
      else if ( (isBigGameBoss & 1) != 0 )
      {
        String::String(v343, "boss_extra_death_effect");
        v270 = LogicDataTables::getEffectByName(v343, 0);
        GameObject::playEffectNoLoop(a1, v270, v248);
        String::~String(v343);
        v271 = SoundManager::sm_pInstance;
        v272 = LogicCharacterData::getDeathSound(CharacterData, *(a1 + 1768));
        LODWORD(v273) = 0.5;
        SoundManager::playSound(v271, v272, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 1.1, 0.0, v273);
      }
    }
    *(a1 + 1273) = 1;
  }
  State = LogicCharacterClient::getState(Logic);
  if ( State == 4 && v190 && !*(a1 + 1275) )
  {
    if ( *(v190 + 492)
      || !*(v190 + 368)
      || (v310 = LogicCharacterClient::getCharacterData(Logic),
          State = LogicCharacterData::isLootBox(v310),
          (State & 1) != 0) )
    {
      SpawnEffect = LogicCharacterData::getSpawnEffect(CharacterData);
      v277 = *(a1 + 1768);
      v278 = SpawnEffect;
      if ( v277 )
      {
        v279 = *(*(v277 + 168) + 208LL);
        if ( v279 )
          v278 = v279;
      }
      State = GameObject::playEffectNoLoopDontMirror(a1, v278, 0);
      if ( *(a1 + 1215) )
      {
        v280 = SoundManager::sm_pInstance;
        StartSound = LogicCharacterData::getStartSound(CharacterData, *(a1 + 1768));
        LODWORD(v282) = 1.0;
        State = SoundManager::playSound(v280, StartSound, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 1.0, 0.0, v282);
      }
    }
    *(a1 + 1275) = 1;
  }
  if ( (*(Logic + 121) || *(Logic + 122)) && *(a1 + 1215) )
  {
    v283 = BattleScreen::getInstance(State);
    BattleScreen::hideMovementTarget(v283);
  }
  v284 = *(Logic + 176);
  v285 = LogicGameModeUtil::playersCollectBountyStars(v338, v275);
  v286 = v285 | (v284 != 0);
  v287 = BattleMode::getInstance(v285);
  if ( v287 )
  {
    v289 = BattleMode::getInstance(v287);
    v286 &= BattleMode::isPlayingFirstStepTutorial(v289) ^ 1;
  }
  v290 = LogicGameModeUtil::playersCollectPowerCubes(v338, v288);
  if ( (v290 & 1) != 0 )
  {
    v292 = *(Logic + 244);
    v290 = *(a1 + 912);
    *(v290 + 8) = v292 > 0;
    if ( v292 >= 1 )
    {
      TextFieldByName = MovieClip::getTextFieldByName(v290, "buff_text");
      v290 = TextField::setNumberText(TextFieldByName, v292, 0);
    }
  }
  if ( *(CharacterData + 476) )
  {
    v294 = *(a1 + 840);
    if ( v294 )
    {
      v295 = *(Logic + 332);
      if ( v295 < 1 || (v296 = *(a1 + 1700), v296 < 0) )
      {
        v297 = &v342;
        String::format(&v342, "level_%d", v295 + 1);
        MovieClip::gotoAndStop(v294, &v342);
      }
      else
      {
        if ( v296 == v295 )
        {
LABEL_422:
          *(a1 + 1700) = v295;
          goto LABEL_423;
        }
        v297 = &v341;
        String::format(&v341, "level_%d", v295);
        v189 = v338;
        String::format(&v340, "level_%d", v295 + 1);
        MovieClip::gotoAndPlay(v294, &v341, &v340);
        String::~String(&v340);
      }
      v290 = String::~String(v297);
      goto LABEL_422;
    }
  }
LABEL_423:
  if ( (v286 & 1) == 0 )
  {
    v303 = *(a1 + 800);
    if ( v303 )
    {
      *(v303 + 8) = 0;
      v304 = *(a1 + 856);
      if ( !v304 )
      {
LABEL_447:
        v290 = *(a1 + 832);
        if ( v290 )
        {
          v290 = MovieClip::gotoAbsoluteTimeRecursive(v290, 0.0);
          *(*(a1 + 832) + 8LL) = 0;
        }
        v308 = *(a1 + 864);
        if ( !v308 )
          goto LABEL_458;
        goto LABEL_457;
      }
    }
    else
    {
      if ( !*(a1 + 832) )
        goto LABEL_458;
      v304 = *(a1 + 856);
      if ( !v304 )
        goto LABEL_447;
    }
    *(v304 + 8) = 0;
    goto LABEL_447;
  }
  v290 = LogicGameModeUtil::playersCollectBountyStars(v189, v291);
  if ( (v290 & 1) != 0 )
  {
    if ( v284 >= 1 )
    {
      TotalFrames = MovieClip::getTotalFrames(*(a1 + 896));
      v300 = LogicMath::min((v284 - 1), (TotalFrames - 1));
      v301 = v332;
      if ( v332 )
        v301 = *(v332 + 272) != 0;
      *(*(a1 + 896) + 8LL) = !v301;
      *(*(a1 + 904) + 8LL) = v301;
      if ( v301 )
        v302 = (a1 + 904);
      else
        v302 = (a1 + 896);
      v290 = MovieClip::gotoAndStopFrameIndex(*v302, v300);
      goto LABEL_458;
    }
    *(*(a1 + 896) + 8LL) = 0;
    v308 = *(a1 + 904);
    goto LABEL_457;
  }
  v305 = LogicGameModeUtil::playersCollectBolts(v189, v298);
  v306 = *(a1 + 800);
  if ( (v305 & 1) != 0 )
  {
    *(v306 + 8) = 0;
    *(*(a1 + 856) + 8LL) = 0;
    if ( (MovieClip::isPlayingRecursive(*(a1 + 832)) & 1) == 0 )
      MovieClip::playOnceRecursive(*(a1 + 832));
    *(*(a1 + 832) + 8LL) = 1;
    *(*(a1 + 864) + 8LL) = 1;
    if ( *(LogicCharacterClient::getCharacterData(Logic) + 412) == 6 )
      MovieClip::stopAll(*(a1 + 832));
    v290 = TextField::setNumberText(*(a1 + 864), v284, 0);
    v307 = *(a1 + 808);
  }
  else
  {
    *(v306 + 8) = 1;
    v309 = *(a1 + 856);
    *(v309 + 8) = 1;
    *(*(a1 + 832) + 8LL) = 0;
    *(*(a1 + 864) + 8LL) = 0;
    v290 = TextField::setNumberText(v309, v284, 0);
    if ( v284 >= 4 )
    {
      *(*(a1 + 808) + 8LL) = 0;
      *(*(a1 + 816) + 8LL) = 0;
      *(*(a1 + 824) + 8LL) = 1;
      goto LABEL_458;
    }
    if ( v284 == 3 )
    {
      *(*(a1 + 808) + 8LL) = 0;
      *(*(a1 + 816) + 8LL) = 1;
      goto LABEL_443;
    }
    v307 = *(a1 + 808);
    if ( v284 >= 2 )
    {
      *(v307 + 8) = 1;
      goto LABEL_442;
    }
  }
  *(v307 + 8) = 0;
LABEL_442:
  *(*(a1 + 816) + 8LL) = 0;
LABEL_443:
  v308 = *(a1 + 824);
LABEL_457:
  *(v308 + 8) = 0;
LABEL_458:
  v311 = *(a1 + 1660);
  if ( v284 > v311 && v311 != -1 )
  {
    CollectPointsEffect = LogicDataTables::getCollectPointsEffect(v290);
    v290 = GameObject::playEffectNoLoop(a1, CollectPointsEffect, 0);
  }
  v313 = *(Logic + 272);
  if ( v313 > *(a1 + 1664) && *(a1 + 1215) )
  {
    switch ( *(Logic + 276) )
    {
      case 0:
        CollectSpeedEffect = LogicDataTables::getCollectSpeedEffect(v290);
        goto LABEL_468;
      case 1:
        CollectSpeedEffect = LogicDataTables::getCollectBerserkEffect(v290);
        goto LABEL_468;
      case 2:
        CollectSpeedEffect = LogicDataTables::getCollectPowerupEffect(v290);
        goto LABEL_468;
      case 3:
        CollectSpeedEffect = LogicDataTables::getCollectShieldEffect(v290);
LABEL_468:
        v290 = GameObject::playEffectNoLoop(a1, CollectSpeedEffect, 0);
        break;
      default:
        break;
    }
  }
  if ( v313 > *(a1 + 1664) && *(Logic + 276) == 5 )
  {
    CollectCleanseEffect = LogicDataTables::getCollectCleanseEffect(v290);
    GameObject::playEffectNoLoop(a1, CollectCleanseEffect, 0);
  }
  Character::handleHealthChanges(a1, *&v339);
  if ( !*(a1 + 1215) )
    goto LABEL_487;
  *(*(a1 + 1848) + 8LL) = 0;
  v316 = *(Logic + 116);
  if ( v316 < 1 )
    goto LABEL_481;
  v317 = 0;
  while ( 1 )
  {
    v318 = *(*(Logic + 104) + 8 * v317);
    if ( *(v318 + 8) >= 1 )
      break;
LABEL_475:
    if ( ++v317 >= v316 )
      goto LABEL_481;
  }
  Data = LogicSkillClient::getData(*(*(Logic + 104) + 8 * v317));
  if ( (LogicSkillData::shouldShowTimerBar(Data) & 1) == 0 )
  {
    v316 = *(Logic + 116);
    goto LABEL_475;
  }
  v320 = LogicSkillClient::getData(v318);
  if ( v320 )
  {
    Skill = LogicCharacterClient::getSkill(Logic, v320);
    CurrentChargeUpMs = *(Skill + 8);
    v323 = LogicSkillClient::getData(Skill);
    ActiveTime = LogicSkillData::getActiveTime(v323);
LABEL_483:
    v325 = ActiveTime;
    if ( CurrentChargeUpMs >= 1 )
    {
      v326 = MovieClip::getTotalFrames(*(a1 + 1856));
      v327 = LogicMath::clamp(v326 - 1 - (v326 - 1) * CurrentChargeUpMs / v325, 0, v326 - 1);
      MovieClip::gotoAndStopFrameIndex(*(a1 + 1856), v327);
      *(*(a1 + 1848) + 8LL) = 1;
      v328 = *(a1 + 1856);
      if ( v327 )
      {
        *(v328 + 13) = -76;
        *(v328 + 10) = -1;
      }
      else
      {
        *(v328 + 13) = 100;
        *(v328 + 10) = 0;
      }
    }
    goto LABEL_487;
  }
LABEL_481:
  if ( LogicCharacterClient::getCurrentChargeUpMs(Logic) > 0 )
  {
    CurrentChargeUpMs = LogicCharacterClient::getCurrentChargeUpMs(Logic);
    ActiveTime = LogicCharacterClient::getChargeUpTimeMs(Logic);
    goto LABEL_483;
  }
LABEL_487:
  result = *(a1 + 1720);
  *(a1 + 1660) = v284;
  *(a1 + 1664) = v313;
  *(a1 + 1179) = 0;
  if ( result )
  {
    Character3D::update(result, *&v339);
    return Character3D::setDefaultOutlineWidth(*(a1 + 1720));
  }
  return result;
}
// 402510: conditional instruction was optimized away because x24.8!=0
// 401D20: variable 'v339' is possibly undefined
// 401D84: variable 'v13' is possibly undefined
// 401DA4: variable 'v8' is possibly undefined
// 401EA0: variable 'v22' is possibly undefined
// 402050: variable 'v48' is possibly undefined
// 402158: variable 'v52' is possibly undefined
// 402358: variable 'v73' is possibly undefined
// 4023C0: variable 'v77' is possibly undefined
// 40305C: variable 'v199' is possibly undefined
// 403060: variable 'v200' is possibly undefined
// 40308C: variable 'v202' is possibly undefined
// 403090: variable 'v203' is possibly undefined
// 40343C: variable 'v219' is possibly undefined
// 403510: variable 'ActiveSkill' is possibly undefined
// 4036AC: variable 'v241' is possibly undefined
// 4038A4: variable 'v273' is possibly undefined
// 403938: variable 'v282' is possibly undefined
// 403974: variable 'v275' is possibly undefined
// 403998: variable 'v288' is possibly undefined
// 403A84: variable 'v291' is possibly undefined
// 403B0C: variable 'v298' is possibly undefined
// 195EEC: using guessed type __int64 __fastcall LogicCharacterClient::hasHealSuppressDebuffClient(_QWORD);
// 1AD1F0: using guessed type _QWORD LogicDataTables::getClientGlobals(LogicDataTables *__hidden this);
// 1B5540: using guessed type __int64 __fastcall LogicCharacterData::getLoopedEffect2(_QWORD);
// 1BAC70: using guessed type __int64 __fastcall BattleMode::isPlayingFirstStepTutorial(_QWORD);
// 1BD3E8: using guessed type __int64 __fastcall GameObject::playLoopedEffect(_QWORD, _QWORD);
// 21EC08: using guessed type _QWORD DisplayObject::setY(DisplayObject *__hidden this, float);
// 230708: using guessed type _QWORD LogicDataTables::getCollectBerserkEffect(LogicDataTables *__hidden this);
// 23BC08: using guessed type __int64 __fastcall LogicCharacterData::getDeathEffect(_QWORD);
// 242C9C: using guessed type _QWORD LogicDataTables::getSnakeOilPoisonEffect(LogicDataTables *__hidden this, int);
// 2564AC: using guessed type __n128 ColorTransform::setAddColor(ColorTransform *__hidden this, float, float, float);
// 257F28: using guessed type _QWORD MovieClip::gotoAndPlayFrameIndex(MovieClip *__hidden this, int, int);
// 25FCF0: using guessed type _QWORD BattleScreen::getInstance(BattleScreen *__hidden this);
// 267944: using guessed type __int64 __fastcall GameObject::getLogic(_QWORD);
// 277328: using guessed type _QWORD MovieClip::gotoAndPlay(MovieClip *__hidden this, const String *, const String *);
// 288E50: using guessed type __n128 DisplayObject::setAlpha(DisplayObject *__hidden this, float);
// 298248: using guessed type _QWORD LogicDataTables::getCollectCleanseEffect(LogicDataTables *__hidden this);
// 2B3DA4: using guessed type _QWORD LogicDataTables::getHealOverTimeEffect(LogicDataTables *__hidden this, int);
// 2BDB4C: using guessed type _QWORD LogicDataTables::getSlowedEffect(LogicDataTables *__hidden this);
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 2C5E10: using guessed type __int64 __fastcall RenderSystem::getEffectManager(_QWORD);
// 2C6398: using guessed type _QWORD EmoteIcon::playAnim(EmoteIcon *__hidden this, int, bool, float);
// 2D1F50: using guessed type __int64 __fastcall LogicCharacterClient::getActiveSkill(_QWORD);
// 2E54A0: using guessed type __int64 __fastcall LogicCharacterData::hasDeathAreaEffect(_QWORD);
// 2E5A58: using guessed type __int64 __fastcall LogicCharacterData::getReloadEffect(_QWORD);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 3200E8: using guessed type __int64 __fastcall LogicCharacterData::getGreenAdd(_QWORD);
// 323A3C: using guessed type _QWORD LogicDataTables::getLaserBallEffectFlyHigh(LogicDataTables *__hidden this);
// 354170: using guessed type __int64 __fastcall LogicCharacterData::getCollisionRadius(_QWORD);
// 3549B0: using guessed type __int64 __fastcall LogicCharacterClient::hasSpeedBuffClient(_QWORD);
// 354CB0: using guessed type __int64 __fastcall LogicCharacterData::isBoss(_QWORD);
// 393C1C: using guessed type __int64 __fastcall BattleScreen::getCombatHUD(_QWORD);
// 39F86C: using guessed type long double __fastcall LogicCharacterData::getScale(_QWORD);
// 3A1380: using guessed type __int64 __fastcall LogicCharacterData::isLootBox(_QWORD);
// 3A324C: using guessed type _QWORD DisplayObject::setXY(DisplayObject *__hidden this, float, float);
// 3B3368: using guessed type __int64 __fastcall LogicSkillData::shouldShowTimerBar(_QWORD);
// 3EE384: using guessed type _QWORD Character3D::setDefaultOutlineWidth(Character3D *__hidden this);
// 4069F4: using guessed type _QWORD LogicDataTables::getProtectedKingEffect(LogicDataTables *__hidden this);
// 420E94: using guessed type __int64 __fastcall LogicSkillClient::getData(_QWORD);
// 42BC54: using guessed type _QWORD BattleScreen::hideMovementTarget(BattleScreen *__hidden this);
// 43F868: using guessed type __int64 __fastcall LogicDataTables::getEffectByName(_QWORD, _QWORD);
// 44EF20: using guessed type _QWORD *String::format(_QWORD *__return_ptr, const char *, ...);
// 453144: using guessed type _QWORD LogicDataTables::getUltiChangedEffect(LogicDataTables *__hidden this);
// 4591E0: using guessed type __int64 __fastcall LogicCharacterData::getRedAdd(_QWORD);
// 459E28: using guessed type __int64 __fastcall LogicBattleModeClient::getTileMap(_QWORD);
// 47C73C: using guessed type __int64 __fastcall LogicCharacterClient::hasDamageBuffClient(_QWORD);
// 496BA8: using guessed type _QWORD LogicDataTables::getCollectPowerupEffect(LogicDataTables *__hidden this);
// 49A3F4: using guessed type _QWORD LogicDataTables::getLaserBallThrowEffect(LogicDataTables *__hidden this);
// 49C3AC: using guessed type _QWORD LogicDataTables::getConsumableShieldEffect(LogicDataTables *__hidden this);
// 49F62C: using guessed type _QWORD LogicDataTables::getSpawnShieldEffect(LogicDataTables *__hidden this);
// 503ED4: using guessed type _QWORD LogicGameModeUtil::isBossWithDifferentStages(LogicGameModeUtil *__hidden this, int, const LogicCharacterData *);
// 50F4EC: using guessed type __int64 __fastcall GameObject::playLoopedEffectDontMirror(_QWORD, _QWORD, _QWORD);
// 511A70: using guessed type _QWORD LogicDataTables::getHealSuppressEffect(LogicDataTables *__hidden this);
// 51CE0C: using guessed type _QWORD MovieClip::gotoAndStopFrameIndex(MovieClip *__hidden this, int);
// 51FD98: using guessed type __int64 __fastcall LogicCharacterClient::getState(_QWORD);
// 532158: using guessed type __int64 __fastcall LogicCharacterData::isHero(_QWORD);
// 5336F0: using guessed type __int64 __fastcall SoundManager::playSound(_QWORD, _QWORD, _QWORD, _QWORD, float, float, long double);
// 53DCE8: using guessed type _QWORD LogicGameModeUtil::playersCollectBolts(LogicGameModeUtil *__hidden this, int);
// 54261C: using guessed type _QWORD Character::updateHealthBar(Character *__hidden this, float);
// 54ACCC: using guessed type _QWORD LogicDataTables::getBurningEffect(LogicDataTables *__hidden this);
// 5557E0: using guessed type __int64 __fastcall GameObjectSprite::getMovieClip(_QWORD);
// 557854: using guessed type _QWORD LogicVersion::isChinaVersion(LogicVersion *__hidden this);
// 55B14C: using guessed type __int64 __fastcall LogicCharacterClient::isShocked(_QWORD);
// 55D50C: using guessed type __int64 __fastcall MovieClip::getTotalFrames(_QWORD);
// 56286C: using guessed type __int64 __fastcall GameObject::playEffectNoLoopDontMirror(_QWORD, _QWORD, _QWORD);
// 563AC4: using guessed type _QWORD LogicDataTables::getBerserkEffect(LogicDataTables *__hidden this);
// 565578: using guessed type __int64 __fastcall LogicCharacterClient::getSnakeOilStackCount(_QWORD);
// 5657BC: using guessed type __n128 __fastcall LogicCarryableData::getMaxZ(_QWORD);
// 58266C: using guessed type _QWORD LogicGameModeUtil::playersCollectBountyStars(LogicGameModeUtil *__hidden this, int);
// 582770: using guessed type _QWORD LogicDataTables::getCollectSpeedEffect(LogicDataTables *__hidden this);
// 58C7DC: using guessed type __n128 ColorTransform::setAlpha(ColorTransform *__hidden this, float);
// 5916D0: using guessed type _QWORD LogicDataTables::getBuffShieldEffect(LogicDataTables *__hidden this);
// 594C04: using guessed type __int64 __fastcall LogicCharacterClientOwn::getUltiModeOnClient(_QWORD);
// 598644: using guessed type _QWORD LogicDataTables::getSilenceEffect(LogicDataTables *__hidden this);
// 59C064: using guessed type __int64 __fastcall GameObject::getLogicGameObjectManager(_QWORD);
// 5C67B4: using guessed type _QWORD BattleMode::getInstance(BattleMode *__hidden this);
// 5D5448: using guessed type _QWORD Character::handleHealthChanges(Character *__hidden this, float);
// 5DAD2C: using guessed type _QWORD LogicDataTables::getCollectPointsEffect(LogicDataTables *__hidden this);
// 5ED520: using guessed type __int64 __fastcall GameObject::playEffectNoLoop(_QWORD, _QWORD, _QWORD);
// 5EF73C: using guessed type __int64 __fastcall GameScreen::getLogicBattle(_QWORD);
// 603364: using guessed type _QWORD EmoteIcon::update(EmoteIcon *__hidden this, float);
// 608ED4: using guessed type __int64 __fastcall GameObject::getRenderSystem(_QWORD);
// 60EBF0: using guessed type __int64 __fastcall LogicCharacterData::getBlueAdd(_QWORD);
// 6188F8: using guessed type __int64 __fastcall LogicCharacterClient::getSpeedBuff(_QWORD);
// 628644: using guessed type __int64 __fastcall LogicGameObjectClient::getX(_QWORD);
// 62C910: using guessed type __int64 __fastcall LogicCharacterData::getLoopedEffect(_QWORD);
// 62FA1C: using guessed type __int64 __fastcall LogicPlayer::getCardValueForPassive(_QWORD, _QWORD, _QWORD);
// 62FC1C: using guessed type _QWORD MovieClip::gotoAndStop(MovieClip *__hidden this, const String *);
// 63B19C: using guessed type __int64 __fastcall LogicCharacterClient::getChargeUpTimeMs(_QWORD);
// 646248: using guessed type _QWORD GameObject::update(GameObject *__hidden this, float);
// 662960: using guessed type __int64 __fastcall LogicGameObjectClient::getZ(_QWORD);
// 673EE4: using guessed type _QWORD LogicDataTables::getLaserBallEffectFlyUlti(LogicDataTables *__hidden this);
// 694010: using guessed type _QWORD LogicDataTables::getShieldEffectBossRace(LogicDataTables *__hidden this);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 6AA948: using guessed type _QWORD EmoteIcon::setVisible(EmoteIcon *__hidden this, bool);
// 6B9414: using guessed type __int64 __fastcall LogicCharacterClient::hasSlowDebuffClient(_QWORD);
// 6CABBC: using guessed type __int64 __fastcall LogicCharacterClient::getCurrentChargeUpMs(_QWORD);
// 6CC898: using guessed type __int64 __fastcall LogicCharacterClient::getSkill(_QWORD, _QWORD);
// 6CD2F8: using guessed type __int64 __fastcall LogicBattleModeClient::isUltiReadyForClient(_QWORD, _QWORD);
// 6D0258: using guessed type _QWORD LogicDataTables::getLaserBallEffect(LogicDataTables *__hidden this);
// 6D7890: using guessed type _QWORD LogicDataTables::getLaserBallEffectUlti(LogicDataTables *__hidden this);
// 6DB824: using guessed type _QWORD LogicDataTables::getWeaklyStunnedEffect(LogicDataTables *__hidden this);
// 6DE660: using guessed type __int64 __fastcall LogicCharacterData::getRedMul(_QWORD);
// 6E1D24: using guessed type _QWORD LogicDataTables::getLaserBallCatchedEffect(LogicDataTables *__hidden this);
// 6EFFC0: using guessed type __int64 __fastcall LogicCharacterData::getBlueMul(_QWORD);
// 6F5A94: using guessed type __n128 __fastcall DisplayObject::setScale(_QWORD, long double);
// 709CBC: using guessed type __int64 __fastcall SoundManager::playVO(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);
// 70D54C: using guessed type __int64 __fastcall LogicCharacterData::getCarryableData(_QWORD);
// 713000: using guessed type __int64 __fastcall LogicGameObjectClient::getFadeCounterClient(_QWORD);
// 715800: using guessed type __int64 MovieClip::getCurrentFrame(void);
// 71A700: using guessed type _QWORD LogicDataTables::getLaserBallEffectFly(LogicDataTables *__hidden this);
// 71EFA8: using guessed type __int64 __fastcall LogicBattleModeClient::getPlayerCount(_QWORD);
// 72A17C: using guessed type _QWORD LogicDataTables::getPoisonedCrippleEffect(LogicDataTables *__hidden this);
// 73F3A0: using guessed type _QWORD LogicDataTables::getPoisonedEffect(LogicDataTables *__hidden this);
// 760D68: using guessed type __int64 __fastcall LogicCharacterData::getStartSound(_QWORD, _QWORD);
// 761754: using guessed type _QWORD TextField::setNumberText(TextField *__hidden this, int, bool);
// 761934: using guessed type __int64 __fastcall LogicCharacterData::getHitpoints(_QWORD);
// 763C48: using guessed type __int64 __fastcall LogicSkillData::getActiveTime(_QWORD);
// 76888C: using guessed type __n128 ColorTransform::setMulColor(ColorTransform *__hidden this, float, float, float);
// 76FF4C: using guessed type _QWORD LogicDataTables::getShockEffect(LogicDataTables *__hidden this);
// 7B6E4C: using guessed type __int64 __fastcall LogicCharacterClient::isPoisoned(_QWORD);
// 7B6E88: using guessed type __int64 __fastcall MovieClip::getTextFieldByName(_QWORD, _QWORD);
// 7BD724: using guessed type _QWORD LogicDataTables::getSpeedUpEffect(LogicDataTables *__hidden this);
// 7EFAD4: using guessed type __int64 __fastcall MovieClip::isPlayingRecursive(_QWORD);
// 7F96F8: using guessed type __int64 __fastcall LogicTileMap::getTile(_QWORD, _QWORD);
// 86E9F8: using guessed type __int64 __fastcall LogicCharacterData::getSpawnEffect(_QWORD);
// 877CD8: using guessed type __int64 __fastcall LogicGameObjectClient::getY(_QWORD);
// 88A534: using guessed type _QWORD LogicDataTables::getRuffsBuffEffect(LogicDataTables *__hidden this);
// 8A049C: using guessed type _QWORD LogicDataTables::getLaserBallCatchedOtherEffect(LogicDataTables *__hidden this);
// 8A4044: using guessed type __int64 __fastcall LogicGameModeUtil::isProtectedKing(_QWORD, _QWORD, _QWORD, _QWORD);
// 8A61D8: using guessed type __int64 __fastcall LogicCharacterData::isDecoy(_QWORD);
// 8B581C: using guessed type __int64 __fastcall LogicCharacterClient::isBurning(_QWORD);
// 8C0B70: using guessed type __int64 __fastcall LogicCharacterData::isCarryable(_QWORD);
// 8C76BC: using guessed type _QWORD LogicDataTables::getCurseEffect(LogicDataTables *__hidden this);
// 8C925C: using guessed type __int64 __fastcall LogicCharacterData::useColorMod(_QWORD);
// 8D810C: using guessed type _QWORD LogicDataTables::getCollectShieldEffect(LogicDataTables *__hidden this);
// 8DAC64: using guessed type __int64 __fastcall LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(_QWORD);
// 8EE2F4: using guessed type _QWORD LogicGameModeUtil::isBigGameBoss(LogicGameModeUtil *__hidden this, int, const LogicGameObjectClient *);
// 8F2D0C: using guessed type __int64 __fastcall GameObject::isOwnedByOwnTeam(_QWORD);
// 907CE0: using guessed type __int64 __fastcall LogicCharacterClient::isImmortalityActive(_QWORD);
// 90E7FC: using guessed type __int64 __fastcall LogicCharacterData::getDeathSound(_QWORD, _QWORD);
// 9101C0: using guessed type _QWORD MovieClip::stopAll(MovieClip *__hidden this);
// 919BAC: using guessed type _QWORD MovieClip::playOnceRecursive(MovieClip *__hidden this);
// 91BBE8: using guessed type _QWORD LogicDataTables::getBossEffect(LogicDataTables *__hidden this);
// 940AD0: using guessed type __int64 __fastcall EffectManager::getLastCreatedEffectId(_QWORD);
// 940D98: using guessed type __int64 __fastcall LogicMath::min(_QWORD, _QWORD);
// 947A44: using guessed type __int64 __fastcall LogicCharacterData::getGreenMul(_QWORD);
// 95D808: using guessed type _QWORD LogicDataTables::getStunnedEffect(LogicDataTables *__hidden this);
// 976950: using guessed type _QWORD MovieClip::gotoAbsoluteTimeRecursive(MovieClip *__hidden this, float);
// 978358: using guessed type _QWORD LogicGameModeUtil::playersCollectPowerCubes(LogicGameModeUtil *__hidden this, int);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000420894) ----------------------------------------------------
__int64 __fastcall Character::updateClip(__int64 a1, MovieClip *a2)
{
  return GameObjectSprite::setMovieClip((a1 + 24), a2);
}
// 317FFC: using guessed type _QWORD GameObjectSprite::setMovieClip(GameObjectSprite *__hidden this, MovieClip *);

//----- (000000000047ADE0) ----------------------------------------------------
void Character::playHasLaserBallAutoShootEffect()
{
  __int64 Instance; // x19
  void *String; // x1

  Instance = GUI::getInstance();
  String = StringTable::getString("TID_HAS_LASER_BALL_HINT");
  GUI::showFloaterTextAtDefaultPos(Instance, String, -56798, 0.0);
}

//----- (000000000048DBEC) ----------------------------------------------------
__int64 __fastcall Character::endEffect(__int64 result, int a2, char a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  int *v6; // x9
  int v7; // w9
  int *v8; // x19
  __int64 v9; // x0
  EffectManager *v10; // x0
  __int64 RenderSystem; // x0
  EffectManager *EffectManager; // x0
  __int64 v13; // x0
  EffectManager *v14; // x0

  v3 = result + 12LL * a2;
  if ( *(v3 + 1288) != -1 )
  {
    v4 = result + 12LL * a2;
    v5 = (v4 + 1296);
    v6 = (v4 + 1292);
    if ( (a3 & 1) != 0 )
      v6 = v5;
    v7 = *v6;
    v8 = (v3 + 1288);
    switch ( v7 )
    {
      case 2:
        RenderSystem = GameObject::getRenderSystem(result);
        EffectManager = RenderSystem::getEffectManager(RenderSystem);
        result = EffectManager::endPlaybackAndStopSounds(EffectManager, *v8);
        break;
      case 1:
        v13 = GameObject::getRenderSystem(result);
        v14 = RenderSystem::getEffectManager(v13);
        result = EffectManager::endPlayback(v14, *v8);
        break;
      case 0:
        v9 = GameObject::getRenderSystem(result);
        v10 = RenderSystem::getEffectManager(v9);
        result = EffectManager::removeEffect(v10, *v8);
        break;
    }
    *v8 = -1;
  }
  return result;
}
// 25A4C4: using guessed type _QWORD EffectManager::endPlaybackAndStopSounds(EffectManager *__hidden this, int);
// 2C5E10: using guessed type __int64 __fastcall RenderSystem::getEffectManager(_QWORD);
// 3243E8: using guessed type _QWORD EffectManager::endPlayback(EffectManager *__hidden this, int);
// 53EB28: using guessed type _QWORD EffectManager::removeEffect(EffectManager *__hidden this, int);
// 608ED4: using guessed type __int64 __fastcall GameObject::getRenderSystem(_QWORD);

//----- (000000000049BC34) ----------------------------------------------------
__int64 __fastcall Character::createHealthBarClip(float a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 MovieClip; // x19

  MovieClip = ResourceManager::getMovieClip(a3, a4);
  DisplayObject::setPixelSnappedXY(MovieClip, 0.0, a1);
  return MovieClip;
}

//----- (0000000000518240) ----------------------------------------------------
__int64 __fastcall Character::lockTargetAngleAttack(__int64 a1)
{
  __int64 Logic; // x0
  __int64 result; // x0

  Logic = GameObject::getLogic(a1);
  result = LogicCharacterClient::getAttackAngle(Logic);
  *(a1 + 1256) = (result + 90) % 360;
  return result;
}

//----- (000000000051F520) ----------------------------------------------------
__int64 __fastcall Character::getCharacterTeamColorType(unsigned int a1, int a2)
{
  unsigned int v3; // w8
  __int64 v4; // x8
  int v5; // w10
  int v6; // w9
  int v7; // w8
  int v8; // w10

  if ( a1 == a2 )
    return 0;
  if ( a2 == -1 )
    return 1;
  v3 = a1 - 3;
  if ( a1 < 3 )
  {
    v4 = 4LL * a1;
    v5 = *(&switch_table__ZN9Character25getCharacterTeamColorTypeEii_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1173 + v4);
    v6 = *(&switch_table__ZN9Character25getCharacterTeamColorTypeEii_68_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1174 + v4);
    v7 = 3;
    if ( v5 != a2 )
      goto LABEL_6;
    return 2;
  }
  if ( v3 <= 1 )
    v8 = 0;
  else
    v8 = -1;
  if ( v3 < 2 )
    v6 = 1;
  else
    v6 = -1;
  if ( v3 >= 2 )
    v7 = -1;
  else
    v7 = 2;
  if ( v8 == a2 )
    return 2;
LABEL_6:
  if ( v6 == a2 )
    return 3;
  if ( v7 == a2 )
    return 4;
  return 1;
}

//----- (000000000052C1BC) ----------------------------------------------------
_BYTE *__fastcall Character::setDefault2DOutline(__int64 a1)
{
  __int64 v1; // x20
  __int64 Logic; // x0
  __int64 CharacterData; // x0
  float Scale; // s0

  v1 = *(a1 + 360);
  Logic = GameObject::getLogic(a1);
  CharacterData = LogicCharacterClient::getCharacterData(Logic);
  Scale = LogicCharacterData::getScale(CharacterData);
  DisplayObject::setScale(v1, Scale * 1.06);
  ColorTransform::setMulColor((*(a1 + 360) + 9LL), 0.0, 0.0, 0.0);
  return ColorTransform::setAddColor((*(a1 + 360) + 9LL), 0.0, 0.0, 0.0);
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (0000000000530FA4) ----------------------------------------------------
__int64 __fastcall Character::playUltiGainEffect(__int64 *a1)
{
  __int64 UltiGainEffect; // x1

  UltiGainEffect = LogicDataTables::getUltiGainEffect();
  return GameObject::playEffectNoLoop(a1, UltiGainEffect, 0);
}

//----- (000000000054261C) ----------------------------------------------------
__int64 __fastcall Character::updateHealthBar(__int64 a1, float a2)
{
  __int64 v3; // x19
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  int v7; // w21
  int v8; // w27
  __int64 Instance; // x0
  int v10; // w22
  int v11; // w8
  __int64 v12; // x8
  float v13; // s0
  float v14; // s0
  float v15; // s0
  float v16; // s0
  __int64 v17; // x9
  int v18; // w19
  char isChinaVersion; // w0
  int v20; // w8
  char v21; // w10
  __int64 v22; // x9
  __int64 VeryLowHealthEffect; // x0
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x0
  float v26; // s0
  float v27; // s0
  _BYTE *v28; // x9
  int v29; // w8
  __int64 TextFieldByName; // x0
  __int64 v31; // x22
  __int64 CharacterData; // x0
  __int64 v33; // x0
  int v34; // w22
  __int64 v35; // x21
  __int64 v36; // x8
  int v37; // w19
  int v38; // w22
  int v39; // w9
  int v40; // w8
  int v41; // w22
  __int64 v42; // x23
  __int64 v43; // x0
  int v44; // w0
  __int64 v45; // x0
  char v46; // w8
  __int64 v47; // x21
  int v48; // w0
  int v49; // w8
  float v50; // s0
  float v51; // s1
  float v52; // s0
  int v53; // w22
  int CurrentFrame; // w25
  int FrameIndex; // w23
  int v56; // w24
  bool v57; // w26
  int v58; // w8
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x25
  __int64 v62; // x0
  int v63; // w0
  int TotalFrames; // w0
  int v65; // w21
  int v66; // w22
  int v67; // w23
  float v68; // s0
  int v69; // w0
  int v70; // w0
  float v71; // s9
  float TileX; // s9
  float TileY; // s10
  float TileZ; // s0
  float v75; // s9
  float v76; // s0
  float v77; // s9
  float v78; // s0
  float v79; // s9
  float v80; // s0
  __int64 CarryableData; // x0
  bool ShowTeamCircle; // w0
  __int64 v83; // x8
  __int64 v84; // x9
  __int64 v85; // x8
  float v86; // s0
  float v87; // s0
  __int64 v88; // x21
  float v89; // s0
  float v90; // s8
  __int64 *v91; // x8
  __int64 v92; // x21
  int v93; // w22
  int v94; // w28
  __int64 Logic; // x0
  __int64 v96; // x0
  __int64 OutOfAmmoEffect; // x0
  _QWORD *v98; // x22
  __int64 v99; // x0
  __int64 v100; // x0
  __int64 TileMap; // x22
  int v102; // w0
  int v103; // w23
  int v104; // w0
  int v105; // w0
  __int64 Tile; // x0
  int v107; // w23
  int ChargedShotCount; // w22
  __int64 WeaponSkill; // x0
  char v110; // w25
  int v111; // w27
  __int64 v112; // x23
  __int64 v113; // x28
  __int64 v114; // x8
  __int64 v115; // x20
  _BYTE *v116; // x24
  __int64 Data; // x0
  int MaxCharge; // w0
  int v119; // w22
  int v120; // w26
  int v121; // kr04_4
  int v122; // w22
  __int64 v123; // x0
  bool v124; // w8
  __int64 ReloadEffect; // x20
  __int64 v126; // x0
  __int64 v127; // x0
  __int64 v128; // x0
  int MoveAngle; // w0
  signed int v130; // w20
  __int64 v131; // x26
  __int64 v132; // x28
  __int64 v133; // x8
  __int64 v134; // x22
  _BYTE *v135; // x24
  int v136; // w23
  int v137; // w19
  int v138; // kr08_4
  int v139; // w23
  __int64 v140; // x0
  bool v141; // w8
  __int64 v142; // x22
  __int64 v143; // x0
  __int64 v144; // x0
  __int64 v145; // x0
  int v146; // w0
  __int64 LowHealthEffect; // x0
  __int64 v148; // x0
  __int64 v149; // x0
  int v150; // [xsp+0h] [xbp-A0h]
  int v151; // [xsp+Ch] [xbp-94h]
  __int64 v152; // [xsp+10h] [xbp-90h]
  _QWORD v153[3]; // [xsp+18h] [xbp-88h] BYREF

  v3 = a1;
  v153[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = GameObject::getLogic(a1);
  v5 = *(v3 + 1032);
  v6 = result;
  v152 = v3;
  *(v3 + 1752) = *(v3 + 1752) - a2;
  if ( !v5 )
    goto LABEL_92;
  v7 = *(result + 88);
  v8 = *(result + 92);
  if ( *(v3 + 1215) )
  {
    Instance = BattleMode::getInstance();
    if ( !LogicGameModeUtil::isBigGameBoss(*(*(Instance + 48) + 308LL), v6) )
    {
      v10 = *(*(BattleMode::getInstance() + 48) + 292LL);
      if ( v7 <= v8 / 3 )
      {
        if ( *(v3 + 1692) <= v8 / 3 )
        {
          v13 = *(v3 + 1120);
        }
        else
        {
          v13 = 0.0;
          *(v3 + 1120) = 0;
        }
        v15 = v13 + (a2 * 20.0);
        *(v3 + 1120) = v15;
        v16 = __sinf(v15);
        v17 = *(v3 + 976);
        v18 = ((v16 * 120.0) + 120.0);
        *(v17 + 13) = v18;
        isChinaVersion = LogicVersion::isChinaVersion();
        LOBYTE(v20) = v18;
        if ( (isChinaVersion & 1) != 0 )
          v20 = (v18 * 0.5);
        v21 = ~v18;
        v22 = *(v152 + 976);
        v3 = v152;
        *(v22 + 10) = ~v20;
        *(v22 + 11) = v21;
        if ( v10 != -1 )
          goto LABEL_19;
        Character::endEffect(v152, 0, 0);
        VeryLowHealthEffect = LogicDataTables::getVeryLowHealthEffect();
        if ( *(v152 + 1300) == -1 )
        {
          GameObject::playLoopedEffect(v152, VeryLowHealthEffect);
          RenderSystem = GameObject::getRenderSystem(v152);
          EffectManager = RenderSystem::getEffectManager(RenderSystem);
          *(v152 + 1300) = EffectManager::getLastCreatedEffectId(EffectManager);
          *(v152 + 1304) = 0;
        }
      }
      else
      {
        v11 = 2 * v8 / 3;
        if ( v7 > v11 )
        {
          v12 = *(v3 + 976);
          *(v3 + 1120) = 0;
          *(v12 + 13) = 0;
          *(v12 + 10) = -1;
LABEL_19:
          Character::endEffect(v3, 0, 0);
          Character::endEffect(v3, 1, 0);
          goto LABEL_20;
        }
        if ( *(v3 + 1692) <= v11 )
        {
          v14 = *(v3 + 1120);
        }
        else
        {
          v14 = 0.0;
          *(v3 + 1120) = 0;
        }
        v26 = v14 + (a2 * 12.0);
        *(v3 + 1120) = v26;
        v27 = __sinf(v26);
        v28 = *(v3 + 976);
        v29 = ((v27 * 120.0) + 120.0);
        v28[13] = v29;
        v28[10] = -1;
        v28[11] = ~v29;
        if ( v10 != -1 )
          goto LABEL_19;
        Character::endEffect(v3, 1, 0);
        LowHealthEffect = LogicDataTables::getLowHealthEffect();
        if ( *(v3 + 1288) == -1 )
        {
          GameObject::playLoopedEffect(v3, LowHealthEffect);
          v148 = GameObject::getRenderSystem(v3);
          v149 = RenderSystem::getEffectManager(v148);
          *(v3 + 1288) = EffectManager::getLastCreatedEffectId(v149);
          *(v3 + 1296) = 0;
          *(v3 + 1292) = 0;
        }
      }
    }
  }
LABEL_20:
  result = (*(*v6 + 64LL))(v6);
  if ( (result & 1) == 0 )
  {
    *(v3 + 536) = 0;
    *(v3 + 672) = 0;
    if ( !*(v3 + 1880) )
      goto LABEL_93;
    goto LABEL_30;
  }
  TextFieldByName = MovieClip::getTextFieldByName(*(v3 + 1032), "hpNumber");
  if ( !TextFieldByName )
  {
LABEL_24:
    v33 = *(v3 + 1040);
    if ( v33 )
      goto LABEL_25;
LABEL_35:
    v43 = *(v3 + 848);
    if ( !v43 )
      goto LABEL_72;
    goto LABEL_53;
  }
  v31 = TextFieldByName;
  CharacterData = LogicCharacterClient::getCharacterData(v6);
  if ( LogicCharacterData::isCarryable(CharacterData) )
  {
    *(v31 + 8) = 0;
    *(*(v3 + 1032) + 8LL) = *(v6 + 88) != *(v6 + 92);
    *(*(v3 + 984) + 8LL) = 0;
    goto LABEL_24;
  }
  TextField::setNumberText(v31, v7, 0);
  v33 = *(v3 + 1040);
  if ( !v33 )
    goto LABEL_35;
LABEL_25:
  v34 = *(v6 + 188);
  if ( v34 >= 1 )
  {
    *(v33 + 8) = 1;
    if ( v34 < 100 )
    {
      v48 = LogicMath::clamp(95 * v34 / 100, 0, 94);
      MovieClip::gotoAndStopFrameIndex(*(v3 + 1040), v48);
    }
    else if ( *(v3 + 1068) > 99 )
    {
      if ( MovieClip::getCurrentFrame(v33) == 114 )
        MovieClip::stop(*(v3 + 1040));
    }
    else
    {
      MovieClip::gotoAndPlayFrameIndex(v33, 100, -1);
    }
  }
  v49 = *(v3 + 1068);
  if ( v49 + 10 < v34 || !v34 && v49 )
  {
    *(v3 + 1072) = 1050253722;
    v50 = 0.3;
LABEL_48:
    v51 = *(v3 + 1076);
    if ( v34 )
      v52 = v51 + (v51 * v50);
    else
      v52 = (v51 * v50) * 3.3333;
    DisplayObject::setScale(*(v3 + 1040), v52);
    *(v3 + 1072) = *(v3 + 1072) - a2;
    goto LABEL_52;
  }
  v50 = *(v3 + 1072);
  if ( v50 > 0.0 )
    goto LABEL_48;
  DisplayObject::setScale(*(v3 + 1040), *(v3 + 1076));
  if ( v34 <= 0 )
    *(*(v3 + 1040) + 8LL) = 0;
LABEL_52:
  *(v3 + 1068) = v34;
  v43 = *(v3 + 848);
  if ( !v43 )
    goto LABEL_72;
LABEL_53:
  v53 = *(v6 + 360);
  CurrentFrame = MovieClip::getCurrentFrame(v43);
  FrameIndex = MovieClip::getFrameIndex(*(v3 + 848), "full_stack");
  v56 = MovieClip::getFrameIndex(*(v3 + 848), "out_vfx");
  v57 = CurrentFrame < FrameIndex || CurrentFrame >= v56 && CurrentFrame < (MovieClip::getTotalFrames(*(v3 + 848)) - 1);
  v58 = *(v3 + 1976);
  v59 = *(v3 + 848);
  if ( v53 <= v58 )
  {
    if ( v53 < v58 && v53 <= 0 && *(v59 + 8) )
    {
      MovieClip::gotoAndPlay(v59, "out_vfx", 0);
      v57 = 1;
    }
  }
  else
  {
    v57 = 1;
    *(v59 + 8) = 1;
    MovieClip::gotoAndPlay(v59, "in_vfx", "full_stack");
  }
  v60 = MovieClip::getTextFieldByName(*(v3 + 848), "hp_shield");
  *(v60 + 8) = !v57;
  if ( !v57 )
  {
    v61 = v60;
    v62 = *(v3 + 848);
    if ( v53 < 1 )
    {
      *(v62 + 8) = 0;
      MovieClip::gotoAndStopFrameIndex(v62, 0);
    }
    else
    {
      *(v62 + 8) = 1;
      v63 = LogicGamePlayUtil::lerp(FrameIndex, v56 - 1, 1000 - 1000 * v53 / *(v6 + 364));
      MovieClip::gotoAndStopFrameIndex(*(v3 + 848), v63);
      String::format(v153, "%d", v150);
      TextField::setText(v61, v153);
      String::~String(v153);
    }
  }
  *(v3 + 1976) = v53;
LABEL_72:
  TotalFrames = MovieClip::getTotalFrames(*(v3 + 976));
  v65 = TotalFrames - 1 - (TotalFrames - 1) * v7 / v8;
  v66 = MovieClip::getCurrentFrame(*(v3 + 976));
  v67 = MovieClip::getCurrentFrame(*(v3 + 984));
  MovieClip::gotoAndStopFrameIndex(*(v3 + 976), v65);
  if ( v65 < MovieClip::getCurrentFrame(*(v3 + 984)) )
  {
    MovieClip::gotoAndStopFrameIndex(*(v3 + 984), v65);
    *(v3 + 1756) = v65;
    goto LABEL_74;
  }
  v70 = MovieClip::getCurrentFrame(*(v3 + 984));
  if ( v66 != v67 || v65 <= v70 )
  {
LABEL_74:
    if ( *(v3 + 1752) <= 0.0 && v65 > MovieClip::getCurrentFrame(*(v3 + 984)) )
    {
      v68 = *(v3 + 1756) + (MovieClip::getTotalFrames(*(v3 + 984)) * a2);
      *(v3 + 1756) = v68;
      v69 = LogicMath::min(v68, v65);
      MovieClip::gotoAndStopFrameIndex(*(v3 + 984), v69);
    }
    goto LABEL_80;
  }
  *(v3 + 1752) = 1051931443;
LABEL_80:
  v71 = *(v3 + 1112);
  ColorTransform::setAddColor((*(v3 + 1032) + 9LL), v71 * 0.6, v71 * 0.6, v71 * 0.6);
  DisplayObject::setScale(*(v3 + 1032), *(v3 + 1764) + (v71 * 0.18));
  TileX = GameObjectSprite::getTileX(v3 + 24);
  TileY = GameObjectSprite::getTileY(v3 + 24);
  TileZ = GameObjectSprite::getTileZ(v3 + 24);
  GameObjectSprite::setTilePosition(v3 + 528, TileX, TileY, TileZ);
  v75 = DisplayObject::getX(v3 + 528);
  v76 = DisplayObject::getY(v3 + 528);
  DisplayObject::setPixelSnappedXY(v3 + 528, v75, v76);
  v77 = GameObjectSprite::getTileX(v3 + 24);
  v78 = GameObjectSprite::getTileY(v3 + 24);
  GameObjectSprite::setTilePosition(v3 + 664, v77, v78, 0.0);
  v79 = DisplayObject::getX(v3 + 664);
  v80 = DisplayObject::getY(v3 + 664);
  DisplayObject::setPixelSnappedXY(v3 + 664, v79, v80);
  if ( LogicCharacterClient::getCarryableData(v6) )
  {
    CarryableData = LogicCharacterClient::getCarryableData(v6);
    ShowTeamCircle = LogicCarryableData::getShowTeamCircle(CarryableData);
  }
  else
  {
    ShowTeamCircle = 1;
  }
  *(v3 + 672) = ShowTeamCircle;
  result = GameObject::isOwnedByOwnTeam(v3);
  if ( (result & 1) == 0 )
  {
    result = LogicCharacterClient::isObject(v6);
    if ( (result & 1) == 0 || *(v6 + 64) != -1 )
    {
      result = BattleMode::getInstance();
      if ( result )
      {
        result = BattleMode::getInstance();
        v83 = *(result + 48);
        v84 = *(v83 + 232);
        if ( (v84 & 0x80000000) == 0 )
        {
          result = *(*v83 + 8 * v84);
          if ( result )
          {
            result = LogicPlayer::getCardValueForPassive(result, 2, 1);
            if ( result != -1 )
            {
              v85 = *(v3 + 976);
              *(v85 + 13) = 0;
              *(v85 + 15) = 0;
              if ( 100 * *(v6 + 88) / *(v6 + 92) <= result )
              {
                *(v85 + 13) = -56;
                *(v85 + 15) = -56;
              }
            }
          }
        }
      }
    }
  }
LABEL_92:
  if ( !*(v3 + 1880) )
  {
LABEL_93:
    v47 = *(v3 + 1776);
    if ( !v47 )
      return result;
    goto LABEL_94;
  }
LABEL_30:
  result = BattleMode::getInstance();
  if ( !result )
    goto LABEL_93;
  v35 = *(BattleMode::getInstance() + 48);
  v36 = *(*v35 + 8LL * LogicBattleModeClient::getOwnPlayerIndex(v35));
  v37 = *(v36 + 72);
  v38 = *(v36 + 76);
  result = MovieClip::getTotalFrames(*(v152 + 1888));
  v39 = (result - 1) * v37;
  v3 = v152;
  v40 = *(v152 + 1904);
  v41 = v39 / v38;
  if ( v40 != v41 )
  {
    v42 = *(v152 + 1888);
    if ( v41 >= v40 )
    {
      v44 = MovieClip::getCurrentFrame(*(v152 + 1888));
      result = MovieClip::gotoAndPlayFrameIndex(v42, v44, v41);
    }
    else
    {
      result = MovieClip::gotoAndStopFrameIndex(*(v152 + 1888), v41);
    }
  }
  *(v152 + 1904) = v41;
  if ( *(v35 + 268) == 5 )
  {
    v45 = BattleScreen::getInstance();
    result = BattleScreen::canShowTutorialUltiBar(v45);
    v46 = result & 1;
  }
  else
  {
    v46 = 1;
  }
  *(*(v152 + 1880) + 8LL) = v46;
  v47 = *(v152 + 1776);
  if ( v47 )
  {
LABEL_94:
    v86 = *(v3 + 1220) - (a2 + a2);
    *(v3 + 1220) = v86;
    if ( v86 <= 0.0 )
    {
      DisplayObject::setScale(v47, *(v3 + 1872));
      DisplayObject::setX(*(v3 + 1776), *(v3 + 1876));
      *(*(v3 + 1776) + 13LL) = 0;
      if ( (LogicVersion::isChinaVersion() & 1) != 0 )
        *(*(v3 + 1776) + 14LL) = 0;
    }
    else
    {
      v87 = __sinf(v86 * 3.1416);
      DisplayObject::setScale(v47, *(v3 + 1872) + ((v87 * 0.2) * *(v3 + 1872)));
      v88 = *(v3 + 1776);
      v89 = __sinf(*(v3 + 1220) * 25.133);
      DisplayObject::setX(v88, *(v3 + 1876) + (v89 * 6.0));
      v90 = __sinf((*(v3 + 1220) * -12.566) + 10.996) + 1.0;
      *(*(v3 + 1776) + 13LL) = (v90 * 120.0);
      if ( (LogicVersion::isChinaVersion() & 1) != 0 )
        *(*(v3 + 1776) + 14LL) = (v90 * 50.0);
    }
    v91 = *(v6 + 104);
    v92 = *v91;
    v93 = *(*v91 + 16);
    v94 = *(LogicSkillClient::getData(*v91) + 212);
    v151 = v93;
    if ( v93 <= 999 && *(v3 + 1711) )
    {
      Logic = GameObject::getLogic(v3);
      v96 = LogicCharacterClient::getCharacterData(Logic);
      OutOfAmmoEffect = LogicCharacterData::getOutOfAmmoEffect(v96);
      GameObject::playEffectNoLoop(v3, OutOfAmmoEffect, 0);
    }
    if ( BattleMode::getInstance()
      && (v98 = *(BattleMode::getInstance() + 48),
          (v99 = *(*v98 + 8LL * LogicBattleModeClient::getOwnPlayerIndex(v98))) != 0)
      && LogicPlayer::getCardValueForPassive(v99, 8, 1) != -1 )
    {
      v100 = BattleMode::getInstance();
      TileMap = LogicBattleModeClient::getTileMap(*(v100 + 48));
      v102 = LogicGameObjectClient::getX(v6);
      v103 = LogicTileMap::logicToPathFinderTile(v102) / 3;
      v104 = LogicGameObjectClient::getY(v6);
      v105 = LogicTileMap::logicToPathFinderTile(v104);
      Tile = LogicTileMap::getTile(TileMap, v103, v105 / 3);
      if ( Tile )
        v107 = *(Tile + 56) != 0;
      else
        v107 = 0;
      v3 = v152;
    }
    else
    {
      v107 = 0;
    }
    result = LogicCharacterClient::getChargedShotCount(v6);
    if ( result >= 1 )
    {
      result = LogicCharacterClient::getWeaponSkill(v6);
      if ( result )
      {
        ChargedShotCount = LogicCharacterClient::getChargedShotCount(v6);
        WeaponSkill = LogicCharacterClient::getWeaponSkill(v6);
        result = LogicSkillData::getChargedShotCount(WeaponSkill);
        v107 |= ChargedShotCount >= result;
      }
    }
    if ( *(v3 + 1972) >= 1 )
    {
      if ( v107 )
        v110 = 100;
      else
        v110 = 0;
      v111 = ~v107 << 31 >> 31;
      if ( v94 )
      {
        v112 = 0;
        v113 = v3 + 1864;
        do
        {
          v114 = v113 + 8 * v112;
          v115 = *(v114 - 80);
          v116 = *(v114 - 48);
          Data = LogicSkillClient::getData(v92);
          MaxCharge = LogicSkillData::getMaxCharge(Data);
          v119 = LogicMath::clamp(v151 / MaxCharge, 0, 1000);
          v120 = MovieClip::getTotalFrames(v115) - 1;
          v121 = v120 * v119;
          v122 = v120 * v119 / 1000;
          MovieClip::gotoAndStopFrameIndex(v115, v121 / 1000);
          v123 = LogicSkillClient::getData(v92);
          result = LogicSkillData::getMaxCharge(v123);
          v124 = v112 < result || *(v3 + 1972) > 3;
          *(v115 + 8) = v124;
          v116[13] = v110;
          v116[14] = v110;
          v116[11] = v111;
          if ( v122 == v120 )
          {
            if ( !*(v113 + v112) )
            {
              *(v113 + v112) = 1;
              ReloadEffect = *(*(*(v3 + 1768) + 168LL) + 216LL);
              if ( !ReloadEffect )
              {
                v126 = GameObject::getLogic(v3);
                v127 = LogicCharacterClient::getCharacterData(v126);
                ReloadEffect = LogicCharacterData::getReloadEffect(v127);
              }
              v128 = GameObject::getLogic(v3);
              MoveAngle = LogicCharacterClient::getMoveAngle(v128);
              result = GameObject::playEffectNoLoop(v3, ReloadEffect, MoveAngle);
            }
          }
          else
          {
            *(v113 + v112) = 0;
          }
          ++v112;
        }
        while ( v112 < *(v3 + 1972) );
      }
      else
      {
        v130 = v151;
        v131 = 0;
        v132 = v3 + 1864;
        do
        {
          v133 = v132 + 8 * v131;
          v134 = *(v133 - 80);
          v135 = *(v133 - 48);
          v136 = LogicMath::clamp(v130, 0, 1000);
          v137 = MovieClip::getTotalFrames(v134) - 1;
          v138 = v137 * v136;
          v139 = v137 * v136 / 1000;
          MovieClip::gotoAndStopFrameIndex(v134, v138 / 1000);
          v140 = LogicSkillClient::getData(v92);
          result = LogicSkillData::getMaxCharge(v140);
          v141 = v131 < result || *(v152 + 1972) > 3;
          *(v134 + 8) = v141;
          v135[13] = v110;
          v135[14] = v110;
          v135[11] = v111;
          if ( v139 == v137 )
          {
            v3 = v152;
            if ( !*(v132 + v131) )
            {
              *(v132 + v131) = 1;
              v142 = *(*(*(v152 + 1768) + 168LL) + 216LL);
              if ( !v142 )
              {
                v143 = GameObject::getLogic(v152);
                v144 = LogicCharacterClient::getCharacterData(v143);
                v142 = LogicCharacterData::getReloadEffect(v144);
              }
              v145 = GameObject::getLogic(v152);
              v146 = LogicCharacterClient::getMoveAngle(v145);
              result = GameObject::playEffectNoLoop(v152, v142, v146);
            }
          }
          else
          {
            v3 = v152;
            *(v132 + v131) = 0;
          }
          ++v131;
          v130 -= 1000;
        }
        while ( v131 < *(v3 + 1972) );
      }
    }
    *(v3 + 1711) = v151 > 999;
  }
  return result;
}
// 542BE8: variable 'v150' is possibly undefined
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (000000000054B88C) ----------------------------------------------------
__int64 __fastcall Character::enableBoneEffects(__int64 result, char a2)
{
  __int64 v2; // x19
  __int64 Logic; // x0
  __int64 CharacterData; // x20
  __int64 EffectManager; // x21
  __int64 BoneEffect1; // x22
  char v7; // w23
  bool isOwn; // w0
  __int64 RenderSystem; // x0
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 BoneEffect2; // x22
  char v13; // w23
  bool v14; // w0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 BoneEffect3; // x22
  char v19; // w23
  bool v20; // w0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 BoneEffect4; // x20
  char v25; // w22
  bool v26; // w0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0

  v2 = result;
  if ( (a2 & 1) != 0 )
  {
    Logic = GameObject::getLogic(result);
    CharacterData = LogicCharacterClient::getCharacterData(Logic);
    if ( LogicCharacterData::getBoneEffect1(CharacterData, *(v2 + 1768)) && *(v2 + 1096) == -1 )
    {
      EffectManager = GameObject::getEffectManager(v2);
      BoneEffect1 = LogicCharacterData::getBoneEffect1(CharacterData, *(v2 + 1768));
      v7 = ~GameObject::isOwnedByOwnTeam(v2);
      isOwn = GameObject::isOwn(v2);
      EffectManager::addEffect(EffectManager, BoneEffect1, 0, 0, 0, v7 & 1, isOwn, v2 + 8, 0, 0);
      RenderSystem = GameObject::getRenderSystem(v2);
      v10 = RenderSystem::getEffectManager(RenderSystem);
      *(v2 + 1096) = EffectManager::getLastCreatedEffectId(v10);
    }
    if ( LogicCharacterData::getBoneEffect2(CharacterData, *(v2 + 1768)) && *(v2 + 1100) == -1 )
    {
      v11 = GameObject::getEffectManager(v2);
      BoneEffect2 = LogicCharacterData::getBoneEffect2(CharacterData, *(v2 + 1768));
      v13 = ~GameObject::isOwnedByOwnTeam(v2);
      v14 = GameObject::isOwn(v2);
      EffectManager::addEffect(v11, BoneEffect2, 0, 0, 0, v13 & 1, v14, v2 + 8, 0, 0);
      v15 = GameObject::getRenderSystem(v2);
      v16 = RenderSystem::getEffectManager(v15);
      *(v2 + 1100) = EffectManager::getLastCreatedEffectId(v16);
    }
    if ( LogicCharacterData::getBoneEffect3(CharacterData, *(v2 + 1768)) && *(v2 + 1104) == -1 )
    {
      v17 = GameObject::getEffectManager(v2);
      BoneEffect3 = LogicCharacterData::getBoneEffect3(CharacterData, *(v2 + 1768));
      v19 = ~GameObject::isOwnedByOwnTeam(v2);
      v20 = GameObject::isOwn(v2);
      EffectManager::addEffect(v17, BoneEffect3, 0, 0, 0, v19 & 1, v20, v2 + 8, 0, 0);
      v21 = GameObject::getRenderSystem(v2);
      v22 = RenderSystem::getEffectManager(v21);
      *(v2 + 1104) = EffectManager::getLastCreatedEffectId(v22);
    }
    result = LogicCharacterData::getBoneEffect4(CharacterData, *(v2 + 1768));
    if ( result )
    {
      if ( *(v2 + 1108) == -1 )
      {
        v23 = GameObject::getEffectManager(v2);
        BoneEffect4 = LogicCharacterData::getBoneEffect4(CharacterData, *(v2 + 1768));
        v25 = ~GameObject::isOwnedByOwnTeam(v2);
        v26 = GameObject::isOwn(v2);
        EffectManager::addEffect(v23, BoneEffect4, 0, 0, 0, v25 & 1, v26, v2 + 8, 0, 0);
        v27 = GameObject::getRenderSystem(v2);
        v28 = RenderSystem::getEffectManager(v27);
        result = EffectManager::getLastCreatedEffectId(v28);
        *(v2 + 1108) = result;
      }
    }
  }
  else
  {
    if ( *(result + 1096) != -1 )
    {
      v29 = GameObject::getRenderSystem(result);
      v30 = RenderSystem::getEffectManager(v29);
      result = EffectManager::endPlayback(v30, *(v2 + 1096));
      *(v2 + 1096) = -1;
    }
    if ( *(v2 + 1100) != -1 )
    {
      v31 = GameObject::getRenderSystem(v2);
      v32 = RenderSystem::getEffectManager(v31);
      result = EffectManager::endPlayback(v32, *(v2 + 1100));
      *(v2 + 1100) = -1;
    }
    if ( *(v2 + 1104) != -1 )
    {
      v33 = GameObject::getRenderSystem(v2);
      v34 = RenderSystem::getEffectManager(v33);
      result = EffectManager::endPlayback(v34, *(v2 + 1104));
      *(v2 + 1104) = -1;
    }
    if ( *(v2 + 1108) != -1 )
    {
      v35 = GameObject::getRenderSystem(v2);
      v36 = RenderSystem::getEffectManager(v35);
      result = EffectManager::endPlayback(v36, *(v2 + 1108));
      *(v2 + 1108) = -1;
    }
  }
  return result;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (0000000000555514) ----------------------------------------------------
void Character::playCanNotAutoShootEffect()
{
  __int64 Instance; // x19
  void *String; // x1

  Instance = GUI::getInstance();
  String = StringTable::getString("TID_CAN_NOT_AUTOSHOOT");
  GUI::showFloaterTextAtDefaultPos(Instance, String, -56798, 0.0);
}

//----- (00000000005557AC) ----------------------------------------------------
__int64 __fastcall Character::playOutOfAmmoEffect(__int64 *a1)
{
  __int64 Logic; // x0
  __int64 CharacterData; // x0
  __int64 OutOfAmmoEffect; // x1

  Logic = GameObject::getLogic(a1);
  CharacterData = LogicCharacterClient::getCharacterData(Logic);
  OutOfAmmoEffect = LogicCharacterData::getOutOfAmmoEffect(CharacterData);
  return GameObject::playEffectNoLoop(a1, OutOfAmmoEffect, 0);
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (0000000000558348) ----------------------------------------------------
__int64 __fastcall Character::switchRapidFireWeaponCounter(__int64 result)
{
  *(result + 1760) = *(result + 1760) == 0;
  return result;
}

//----- (000000000057476C) ----------------------------------------------------
__int64 Character::isCharacter()
{
  return 1;
}

//----- (00000000005D5448) ----------------------------------------------------
void __fastcall Character::handleHealthChanges(__int64 a1, float a2)
{
  float v3; // s0
  int v4; // w21
  __int64 Logic; // x0
  __int64 v6; // x22
  __int64 v7; // x20
  __int64 i; // x24
  int v9; // w20
  _QWORD *ProjectileByInstanceId; // x0
  __int64 HitEffectChar; // x0
  int v12; // w8
  __int64 v13; // x8
  __int64 MeleeHitEffect; // x1
  __int64 v15; // x0
  int v16; // w24
  __int64 v17; // x0
  int v18; // w8
  int v19; // w25
  int v20; // w22
  __int64 HealEffect; // x0
  __int64 v22; // x0
  __int64 CharacterData; // x0
  int RegeneratePerSecond; // w20
  int v25; // w21
  __int64 v26; // x0
  bool isBigGameBoss; // w0
  _BOOL4 v28; // w8
  _BOOL4 v29; // w9
  bool v30; // w21
  int v31; // w20
  int v32; // w8
  __int64 Instance; // x0
  int v34; // w20
  __int64 v35; // x20
  _QWORD *SoundByName; // x0
  __int64 v37; // x0
  int v38; // w22
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 DamageEffect; // x0
  __int64 v42; // x21
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 TakeDamageSound; // x0
  __int64 v46; // x21
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  _BYTE v50[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v51; // [xsp+18h] [xbp-48h]

  v51 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 1216) - a2;
  *(a1 + 1216) = v3;
  if ( v3 <= 0.0 )
    *(a1 + 1188) = 0;
  if ( GameObject::getLogicGameObjectManager(a1) )
  {
    v4 = *(GameObject::getLogicGameObjectManager(a1) + 60);
    if ( v4 > *(a1 + 1192) )
    {
      Logic = GameObject::getLogic(a1);
      v6 = *(Logic + 204);
      if ( v6 >= 1 )
      {
        v7 = Logic;
        for ( i = 0; i != v6; ++i )
          Character::showFloatingNumber(a1, -*(*(v7 + 192) + 4 * i));
      }
      v9 = *(GameObject::getLogic(a1) + 252);
      if ( v9 > 0 && v9 <= LogicDataTables::getNumProjectileDatas() )
      {
        ProjectileByInstanceId = LogicDataTables::getProjectileByInstanceId(v9 - 1);
        if ( ProjectileByInstanceId )
        {
          HitEffectChar = LogicProjectileData::getHitEffectChar(ProjectileByInstanceId);
          GameObject::playEffectNoLoopDontMirror(a1, HitEffectChar, 0);
        }
      }
      v12 = *(GameObject::getLogic(a1) + 256);
      if ( v12 >= 1 )
      {
        v13 = LogicDataTables::getSkinByInstanceId(v12 - 1)[21];
        MeleeHitEffect = *(v13 + 200);
        if ( !MeleeHitEffect )
        {
          v15 = *(v13 + 88);
          if ( v15 )
            MeleeHitEffect = LogicCharacterData::getMeleeHitEffect(v15);
          else
            MeleeHitEffect = 0;
        }
        GameObject::playEffectNoLoopDontMirror(a1, MeleeHitEffect, 0);
      }
      *(a1 + 1192) = v4;
    }
  }
  if ( *(GameObject::getLogic(a1) + 272) >= 1 && *(GameObject::getLogic(a1) + 276) == 4 && *(a1 + 1224) <= 0.0 )
    *(a1 + 1224) = 1065353216;
  v16 = *(GameObject::getLogic(a1) + 88);
  v17 = GameObject::getLogic(a1);
  v18 = *(a1 + 1692);
  v19 = *(v17 + 92);
  if ( v18 != -1 )
  {
    v20 = v18 - v16;
    if ( v18 >= v16 )
    {
      if ( v18 > v16 )
      {
        v22 = GameObject::getLogic(a1);
        CharacterData = LogicCharacterClient::getCharacterData(v22);
        RegeneratePerSecond = LogicCharacterData::getRegeneratePerSecond(CharacterData);
        v25 = *(*(BattleMode::getInstance() + 48) + 308LL);
        v26 = GameObject::getLogic(a1);
        isBigGameBoss = LogicGameModeUtil::isBigGameBoss(v25, v26);
        v28 = v20 > 150;
        v29 = BattleMode::sm_offlinePractiseMode == 2;
        if ( v20 + RegeneratePerSecond )
        {
          v30 = isBigGameBoss;
          v31 = v28 || v29;
          if ( (v28 || v29) && (*(a1 + 1676) = 0x3F800000404CCCCDLL, v20 >= 601) )
          {
            v32 = *(a1 + 1215);
            *(a1 + 1676) = 1069547520;
            if ( v32 )
            {
              Instance = BattleScreen::getInstance();
              BattleScreen::startDamagedBlurEffect(Instance, 2.5, 5.0);
            }
            v34 = 150;
          }
          else
          {
            if ( *(a1 + 1215) )
            {
              if ( (v31 & 1) == 0 && *(GameObject::getLogic(a1) + 164) < 1 )
                goto LABEL_37;
              v37 = BattleScreen::getInstance();
              BattleScreen::startDamagedBlurEffect(v37, 1.8, 6.0);
            }
            if ( !v31 )
              goto LABEL_37;
            v34 = 100;
          }
          if ( *(GameObject::getLogic(a1) + 180) )
          {
            v34 = 200;
            *(a1 + 1676) = 0x404000003FA66666LL;
          }
          v38 = *(GameObject::getLogic(a1) + 224);
          v39 = GameObject::getLogic(a1);
          v40 = LogicCharacterClient::getCharacterData(v39);
          DamageEffect = LogicCharacterData::getDamageEffect(v40);
          GameObject::playEffectNoLoop(a1, DamageEffect, v38);
          if ( v16 >= 1 && *(a1 + 1215) )
          {
            v42 = SoundManager::sm_pInstance;
            v43 = GameObject::getLogic(a1);
            v44 = LogicCharacterClient::getCharacterData(v43);
            TakeDamageSound = LogicCharacterData::getTakeDamageSound(v44, *(a1 + 1768));
            SoundManager::playVO(v42, TakeDamageSound, 0, 0, 0, -1, 0);
          }
          else if ( v16 >= 1 && v30 )
          {
            v46 = SoundManager::sm_pInstance;
            v47 = GameObject::getLogic(a1);
            v48 = LogicCharacterClient::getCharacterData(v47);
            v49 = LogicCharacterData::getTakeDamageSound(v48, *(a1 + 1768));
            SoundManager::playSound(v46, v49, -1, -1, 1.1, 0.0, 0.5);
          }
          *(a1 + 1112) = 1065353216;
          *(a1 + 1668) = -LogicMath::getRotatedX(v34, 0, v38);
          *(a1 + 1672) = -LogicMath::getRotatedY(v34, 0, v38);
        }
      }
    }
    else
    {
      if ( *(a1 + 1696) >= v19 )
        HealEffect = LogicDataTables::getHealEffect();
      else
        HealEffect = LogicDataTables::getBigHealEffect();
      GameObject::playEffectNoLoop(a1, HealEffect, 0);
      if ( *(a1 + 1215) )
      {
        v35 = SoundManager::sm_pInstance;
        String::String(v50, "Getting_healed");
        SoundByName = LogicDataTables::getSoundByName(v50, 0);
        SoundManager::playSound(v35, SoundByName, -1, -1, 1.0, 0.0, 1.0);
        String::~String(v50);
      }
    }
  }
LABEL_37:
  *(a1 + 1692) = v16;
  *(a1 + 1696) = v19;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 11EFDF8: using guessed type int BattleMode::sm_offlinePractiseMode;
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000061B610) ----------------------------------------------------
void Character::playNoTargetForAutoShootEffect()
{
  __int64 Instance; // x19
  void *String; // x1

  Instance = GUI::getInstance();
  String = StringTable::getString("TID_NO_TARGET_HINT");
  GUI::showFloaterTextAtDefaultPos(Instance, String, -56798, 0.0);
}

//----- (00000000006C761C) ----------------------------------------------------
void __fastcall Character::playAttackStartEffect(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 Logic; // x0
  __int64 CharacterData; // x21
  __int64 v10; // x20
  int AttackAngle; // w0
  int v12; // w24
  int v13; // w22
  int v14; // w25
  int v15; // w26
  __int64 v16; // x0
  int RotatedX; // w25
  int RotatedY; // w26
  int v19; // w25
  int v20; // w26
  int v21; // w27
  int v22; // w28
  int v23; // w0
  int v24; // w22
  int v25; // w24
  int TwoWeaponAttackEffectOffset; // w0
  int v27; // w19
  int v28; // w0
  int v29; // w21
  int v30; // w25
  int v31; // w26
  __int64 Instance; // x0
  __int64 LogicBattle; // x0
  __int64 TileMap; // x19
  int CastingRangeTiles; // w25
  int v36; // w0
  int v37; // w23
  int v38; // w0
  int v39; // w0
  signed int v40; // w24
  signed int v41; // w27
  signed int v42; // w21
  signed int v43; // w22
  signed int v44; // w0
  signed int v45; // w26
  unsigned int v46; // w19
  bool v47; // cc
  int v48; // w23
  signed int v49; // w27
  int v50; // w28
  int v51; // w25
  unsigned int v52; // w24
  int Angle; // w0
  int AngleBetween; // w22
  int Spread; // w0
  float v56; // s0
  int v57; // w0
  int v58; // w22
  int v59; // w24
  int v60; // w22
  int v61; // w24
  int v62; // w28
  int v63; // w0
  __int64 *v64; // x22
  int v65; // w24
  int v66; // w0
  signed int v67; // [xsp+20h] [xbp-90h]
  signed int v68; // [xsp+24h] [xbp-8Ch]
  __int64 v69; // [xsp+28h] [xbp-88h]
  __int64 v70; // [xsp+28h] [xbp-88h]
  __int64 v71; // [xsp+30h] [xbp-80h]
  signed int v72; // [xsp+30h] [xbp-80h]
  int v73; // [xsp+3Ch] [xbp-74h]
  __int64 v74; // [xsp+40h] [xbp-70h]
  __int64 v75; // [xsp+48h] [xbp-68h] BYREF
  _QWORD v76[2]; // [xsp+50h] [xbp-60h] BYREF

  v76[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Logic = GameObject::getLogic(a1);
  CharacterData = LogicCharacterClient::getCharacterData(Logic);
  v10 = GameObject::getLogic(a1);
  AttackAngle = LogicCharacterClient::getAttackAngle(v10);
  v74 = CharacterData;
  v73 = AttackAngle;
  if ( a2 )
  {
    v12 = AttackAngle;
    if ( (a4 & 1) != 0
      || !*(CharacterData + 432) && *LogicSkinConfData::getRecoilAnim2(*(*(a1 + 1768) + 168LL))
      || (LogicCharacterData::isBoss(CharacterData) & 1) != 0 )
    {
      LogicVector2::LogicVector2(v76);
      v71 = a3;
      LogicVector2::LogicVector2(&v75);
      RotatedX = LogicMath::getRotatedX(1000, 0, v12);
      RotatedY = LogicMath::getRotatedY(1000, 0, v12);
      v19 = LogicGameObjectClient::getX(v10) + RotatedX;
      v20 = LogicGameObjectClient::getY(v10) + RotatedY;
      v69 = a2;
      v21 = ((300 * LogicCharacterData::getAttackStartEffectOffset(CharacterData)) / 36.0);
      v22 = LogicGameObjectClient::getX(v10);
      v23 = LogicGameObjectClient::getY(v10);
      v24 = *(a1 + 1760);
      v25 = v23;
      TwoWeaponAttackEffectOffset = LogicCharacterData::getTwoWeaponAttackEffectOffset(CharacterData);
      LogicCharacterServer::getShootPositionModifiers(
        v22,
        v25,
        v19,
        v20,
        v24,
        v21,
        TwoWeaponAttackEffectOffset,
        v76,
        &v75);
      *(a1 + 1760) = *(a1 + 1760) == 0;
      v27 = v76[0];
      v28 = LogicGameObjectClient::getX(v10);
      v29 = HIDWORD(v76[0]);
      v30 = v27 - v28;
      v31 = v29 - LogicGameObjectClient::getY(v10);
      GameObject::playEffectNoLoopWithOffset(a1, v69, v73, v30, v31);
      if ( v71 )
        GameObject::playEffectNoLoopWithOffset(a1, v71, v73, v30, v31);
      CharacterData = v74;
    }
    else
    {
      v13 = ((300 * LogicCharacterData::getAttackStartEffectOffset(CharacterData)) / 36.0);
      v14 = LogicMath::getRotatedX(v13, 0, v12);
      v15 = LogicMath::getRotatedY(v13, 0, v12);
      GameObject::playEffectNoLoopWithOffset(a1, a2, v12, v14, v15);
      if ( a3 )
      {
        GameObject::playEffectNoLoopWithOffset(a1, a3, v12, v14, v15);
        v16 = *(CharacterData + 432);
        if ( !v16 )
          return;
        goto LABEL_13;
      }
    }
  }
  v16 = *(CharacterData + 432);
  if ( !v16 )
    return;
LABEL_13:
  if ( !LogicSkillData::getProjectile(v16) )
  {
    Instance = BattleScreen::getInstance();
    LogicBattle = GameScreen::getLogicBattle(Instance);
    TileMap = LogicBattleModeClient::getTileMap(LogicBattle);
    CastingRangeTiles = LogicSkillData::getCastingRangeTiles(*(v74 + 432));
    v36 = LogicGameObjectClient::getX(v10);
    v37 = LogicTileMap::logicToTile(v36);
    v38 = LogicGameObjectClient::getY(v10);
    v39 = LogicTileMap::logicToTile(v38);
    v40 = v39 - 4;
    v41 = v39 + 4;
    v42 = LogicMath::clamp(v37 - 4, 0, *(TileMap + 144) - 1);
    v68 = LogicMath::clamp(v40, 0, *(TileMap + 148) - 1);
    v43 = LogicMath::clamp(v37 + 4, 0, *(TileMap + 144) - 1);
    v70 = TileMap;
    v44 = LogicMath::clamp(v41, 0, *(TileMap + 148) - 1);
    v72 = v42;
    v67 = v43;
    if ( v42 <= v43 )
    {
      v45 = v44;
      v46 = 100 * CastingRangeTiles * 100 * CastingRangeTiles;
      do
      {
        if ( v68 <= v45 )
        {
          v48 = 300 * v68 + 150;
          v49 = v68;
          do
          {
            v50 = 300 * v72 + 150 - LogicGameObjectClient::getX(v10);
            v51 = v48 - LogicGameObjectClient::getY(v10);
            v52 = v50 * v50 + v51 * v51;
            if ( v52 <= v46 )
            {
              Angle = LogicMath::getAngle(v50, v51);
              AngleBetween = LogicMath::getAngleBetween(v73, Angle);
              Spread = LogicSkillData::getSpread(*(v74 + 432));
              v56 = LogicGamePlayUtil::weaponSpreadToAngleRad(Spread);
              if ( AngleBetween <= LogicGamePlayUtil::radToDeg(v56) / 2 )
              {
                v57 = LogicMath::sqrt(v52);
                if ( v57 )
                {
                  v58 = v57 - 300;
                  v59 = v57;
                  v50 = (LogicMath::max(1, v57 - 300) * v50) / v57;
                  v51 = (LogicMath::max(1, v58) * v51) / v59;
                }
                v60 = LogicGameObjectClient::getX(v10);
                v61 = LogicGameObjectClient::getY(v10);
                v62 = LogicGameObjectClient::getX(v10) + v50;
                v63 = LogicGameObjectClient::getY(v10);
                if ( (LogicTileMap::isPlayerLineOfSightClear(v70, v60, v61, v62, v63 + v51) & 1) != 0 )
                {
                  v64 = BattleScreen::getInstance();
                  v65 = LogicGameObjectClient::getX(v10);
                  v66 = LogicGameObjectClient::getY(v10);
                  BattleScreen::shakeTile(v64, v72, v49, v65, v66, 1, 0, 1, 0);
                }
              }
            }
            v47 = v49++ < v45;
            v48 += 300;
          }
          while ( v47 );
        }
        v47 = v72++ < v67;
      }
      while ( v47 );
    }
  }
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (00000000007135A0) ----------------------------------------------------
__int64 __fastcall Character::getLayer(__int64 a1)
{
  return *(a1 + 1144);
}

//----- (0000000000720758) ----------------------------------------------------
__int64 __fastcall Character::getRenderAngleAttack(__int64 a1)
{
  return *(a1 + 1252);
}

//----- (0000000000725370) ----------------------------------------------------
__int64 __fastcall Character::getLockedRenderAngleAttack(__int64 a1)
{
  return *(a1 + 1260);
}

//----- (00000000007481E4) ----------------------------------------------------
__int64 __fastcall Character::playDryFireEffect(__int64 a1)
{
  __int64 Logic; // x0
  __int64 CharacterData; // x0
  __int64 DryFireEffect; // x0
  __int64 result; // x0
  __int64 v6; // x0

  Logic = GameObject::getLogic(a1);
  CharacterData = LogicCharacterClient::getCharacterData(Logic);
  DryFireEffect = LogicCharacterData::getDryFireEffect(CharacterData);
  result = GameObject::playEffectNoLoop(a1, DryFireEffect, 0);
  if ( *(a1 + 1776) )
  {
    v6 = GameObject::getLogic(a1);
    result = LogicSkillClient::getData(**(v6 + 104));
    if ( !*(result + 212) )
      *(a1 + 1220) = 1065353216;
  }
  return result;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (00000000007B6870) ----------------------------------------------------
__int64 __fastcall Character::updateShadow(__int64 a1, MovieClip *a2)
{
  GameObjectSprite *v2; // x20
  __int64 Logic; // x0
  __int64 CharacterData; // x19
  float v6; // s8
  float v7; // s9
  float v8; // s10
  float v9; // s11
  long double ShadowY; // q0

  v2 = (a1 + 392);
  GameObjectSprite::setMovieClip((a1 + 392), a2);
  Logic = GameObject::getLogic(a1);
  CharacterData = LogicCharacterClient::getCharacterData(Logic);
  LODWORD(v6) = COERCE_UNSIGNED_INT128(LogicCharacterData::getShadowScaleX());
  LODWORD(v7) = COERCE_UNSIGNED_INT128(LogicCharacterData::getShadowScaleY(CharacterData));
  LODWORD(v8) = COERCE_UNSIGNED_INT128(LogicCharacterData::getShadowSkew(CharacterData));
  LODWORD(v9) = COERCE_UNSIGNED_INT128(LogicCharacterData::getShadowX(CharacterData));
  ShadowY = LogicCharacterData::getShadowY(CharacterData);
  return GameObjectSprite::setShadowSettings(v2, v6, v7, v8, v9, *&ShadowY);
}
// 198624: using guessed type _QWORD GameObjectSprite::setShadowSettings(GameObjectSprite *__hidden this, float, float, float, float, float);
// 267944: using guessed type __int64 __fastcall GameObject::getLogic(_QWORD);
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 317FFC: using guessed type _QWORD GameObjectSprite::setMovieClip(GameObjectSprite *__hidden this, MovieClip *);
// 406B10: using guessed type long double LogicCharacterData::getShadowScaleX(void);
// 51E138: using guessed type long double __fastcall LogicCharacterData::getShadowSkew(_QWORD);
// 6DF5B0: using guessed type long double __fastcall LogicCharacterData::getShadowY(_QWORD);
// 7E0714: using guessed type long double __fastcall LogicCharacterData::getShadowScaleY(_QWORD);
// 973E64: using guessed type long double __fastcall LogicCharacterData::getShadowX(_QWORD);

//----- (00000000007DA22C) ----------------------------------------------------
__int64 __fastcall Character::updateAnimation(__int64 a1, float a2)
{
  __int64 Logic; // x20
  int State; // w21
  float32x2_t v6; // d9
  int v7; // w8
  __int64 ChargeMoveEffect; // x26
  __int64 MoveEffect; // x24
  __int64 MoveEffect2; // x22
  __int64 StillEffect; // x25
  __int64 StillEffect2; // x23
  int v13; // w8
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x0
  int v16; // w1
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  float v21; // s10
  __int64 CharacterData; // x0
  int v23; // w21
  __int64 v24; // x0
  const String *FootstepClip; // x24
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x0
  int DifferentFootstepOffset; // w25
  int MoveAngle; // w0
  int v31; // w1
  int v32; // w8
  int v33; // w8
  unsigned int v34; // w27
  int v35; // w26
  int v36; // w1
  int v37; // w27
  BattleScreen *v38; // x0
  int v39; // w28
  int v40; // w23
  DecalManager *v41; // x25
  int v42; // w0
  __int64 v43; // x0
  __int64 v44; // x24
  char v45; // w26
  bool isOwn; // w25
  int v47; // w0
  __int64 ActiveSkill; // x0
  __int64 v49; // x21
  __int64 v50; // x8
  __int64 v51; // x1
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 EffectByName; // x0
  __int64 v55; // x0
  EffectManager *v56; // x0
  __int64 v57; // x0
  EffectManager *v58; // x0
  __int64 v59; // x0
  __int64 v60; // x24
  __int64 v61; // x22
  __int64 v62; // x0
  __int64 Data; // x22
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 UseEffect; // x22
  unsigned int AttackAngle; // w0
  unsigned int v68; // w23
  __int64 v69; // x0
  __int64 LoopEffect; // x25
  __int64 v71; // x26
  __int64 v72; // x0
  __int64 v73; // x26
  __int64 v74; // x0
  __int64 v75; // x22
  __int64 v76; // x24
  __int64 v77; // x0
  unsigned int v78; // w25
  __int64 v79; // x0
  unsigned int v80; // w26
  __int64 v81; // x0
  unsigned int v82; // w0
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x8
  __int64 v86; // x8
  __int64 GameObjectManager; // x27
  __int64 v88; // x0
  unsigned int v89; // w28
  __int64 v90; // x0
  unsigned int v91; // w22
  __int64 v92; // x0
  unsigned int v93; // w0
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 LoopEffect2; // x26
  __int64 v98; // x22
  __int64 v99; // x0
  __int64 v100; // x24
  __int64 v101; // x8
  __int64 v102; // x8
  __int64 v103; // x22
  __int64 v104; // x0
  unsigned int v105; // w26
  __int64 v106; // x0
  unsigned int v107; // w27
  __int64 v108; // x0
  unsigned int v109; // w0
  __int64 v110; // x0
  __int64 v111; // x0
  __int64 v112; // x28
  __int64 v113; // x27
  __int64 v114; // x0
  __int64 v115; // x0
  __int64 v116; // x0
  __int64 v117; // x23
  unsigned int v118; // w24
  unsigned int v119; // w25
  unsigned int v120; // w26
  char v121; // w22
  bool v122; // w0
  __int64 v123; // x0
  int v124; // w8
  __int64 v125; // x0
  __int64 v126; // x0
  __int64 v127; // x22
  __int64 v128; // x23
  int ChargedShotCount; // w24
  __int64 WeaponSkill; // x0
  __int64 Instance; // x0
  __int64 v132; // x0
  __int64 v133; // x0
  __int64 v134; // x0
  __int64 v135; // x0
  __int64 v136; // x22
  __int64 v137; // x23
  __int64 v138; // x0
  __int64 v139; // x25
  __int64 v140; // x8
  __int64 v141; // x0
  EffectManager *v142; // x0
  __int64 v143; // x0
  EffectManager *v144; // x0
  __int64 v145; // x8
  __int64 v146; // x8
  __int64 v147; // x0
  EffectManager *v148; // x0
  int v149; // w9
  __int64 v150; // x8
  __int64 v151; // x0
  EffectManager *v152; // x0
  int v153; // w23
  bool v154; // w26
  unsigned int v155; // w24
  __int64 v156; // x27
  __int64 v157; // x0
  unsigned int v158; // w28
  __int64 v159; // x0
  unsigned int v160; // w22
  __int64 v161; // x0
  unsigned int v162; // w0
  __int64 v163; // x0
  __int64 v164; // x0
  __int64 v165; // x27
  __int64 v166; // x0
  __int64 v167; // x25
  __int64 v168; // x8
  __int64 v169; // x22
  __int64 v170; // x0
  unsigned int v171; // w27
  __int64 v172; // x0
  unsigned int v173; // w28
  __int64 v174; // x0
  unsigned int v175; // w0
  __int64 v176; // x0
  __int64 v177; // x0
  float v178; // s0
  char v179; // w8
  int v180; // w25
  __int64 result; // x0
  __int64 v182; // x23
  __int64 AttackEffect; // x22
  int v184; // w24
  __int64 v185; // x0
  int v186; // w8
  unsigned __int64 v187; // d0
  int v188; // w8
  __int64 v189; // x24
  char v190; // w25
  bool v191; // w0
  __int64 v192; // x0
  __int64 v193; // x0
  __int64 v194; // x0
  float v195; // s0
  int v196; // w8
  __int64 v197; // x0
  __int64 v198; // x0
  __int64 v199; // x0
  __int64 v200; // x0
  __int64 v201; // x21
  __int64 UltiSkill; // x0
  __int64 ChargeMoveSound; // x0
  long double v204; // q0
  int v205; // [xsp+0h] [xbp-E0h]
  int v206; // [xsp+0h] [xbp-E0h]
  int v207; // [xsp+8h] [xbp-D8h]
  int v208; // [xsp+8h] [xbp-D8h]
  bool v209; // [xsp+1Ch] [xbp-C4h]
  int v210; // [xsp+20h] [xbp-C0h]
  __int64 v211; // [xsp+20h] [xbp-C0h]
  int v212; // [xsp+20h] [xbp-C0h]
  __int64 v213; // [xsp+28h] [xbp-B8h]
  int v214; // [xsp+34h] [xbp-ACh]
  int v215; // [xsp+34h] [xbp-ACh]
  int v216; // [xsp+44h] [xbp-9Ch]
  _BYTE v217[16]; // [xsp+48h] [xbp-98h] BYREF
  _BYTE v218[16]; // [xsp+58h] [xbp-88h] BYREF
  __int64 v219; // [xsp+68h] [xbp-78h]

  v219 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Logic = GameObject::getLogic(a1);
  if ( ((*(*Logic + 64LL))(Logic) & 1) != 0 )
    State = LogicCharacterClient::getState(Logic);
  else
    State = 0;
  v6.n64_u64[0] = *(a1 + 1248);
  *(a1 + 1056) = 0;
  if ( State == 4 )
    goto LABEL_5;
  v7 = State | 1;
  if ( (State | 1) == 3 )
    goto LABEL_8;
  if ( !State )
  {
LABEL_5:
    *(a1 + 1760) = 0;
  }
  else if ( State == 1 )
  {
    v216 = 0;
    *(a1 + 1760) = 0;
    goto LABEL_9;
  }
  v7 = 2;
LABEL_8:
  v216 = v7;
LABEL_9:
  ChargeMoveEffect = LogicSkinConfData::getChargeMoveEffect(*(*(a1 + 1768) + 168LL));
  MoveEffect = LogicSkinConfData::getMoveEffect(*(*(a1 + 1768) + 168LL));
  MoveEffect2 = LogicSkinConfData::getMoveEffect2(*(*(a1 + 1768) + 168LL));
  StillEffect = LogicSkinConfData::getStillEffect(*(*(a1 + 1768) + 168LL));
  StillEffect2 = LogicSkinConfData::getStillEffect2(*(*(a1 + 1768) + 168LL));
  if ( ChargeMoveEffect )
  {
    v13 = *(a1 + 1648);
    if ( *(Logic + 120) )
    {
      if ( v13 == -1 )
      {
        GameObject::playLoopedEffect(a1, ChargeMoveEffect);
        RenderSystem = GameObject::getRenderSystem(a1);
        EffectManager = RenderSystem::getEffectManager(RenderSystem);
        *(a1 + 1648) = EffectManager::getLastCreatedEffectId(EffectManager);
        *(a1 + 1652) = 1;
      }
      goto LABEL_50;
    }
    if ( v13 != -1 )
    {
      v16 = 30;
LABEL_21:
      Character::endEffect(a1, v16, 0);
      goto LABEL_50;
    }
  }
  if ( !MoveEffect )
  {
    if ( v216 )
    {
      *(a1 + 1214) = 0;
    }
    else
    {
      v21 = *(a1 + 1264) + a2;
      *(a1 + 1264) = v21;
      if ( *(Logic + 120) )
      {
        v21 = v21 + (a2 * 2.0);
        *(a1 + 1264) = v21;
      }
      CharacterData = LogicCharacterClient::getCharacterData(Logic);
      if ( v21 < (LogicCharacterData::getFootstepIntervalMS(CharacterData) * 0.001)
        || LogicGameObjectClient::getZ(Logic) )
      {
        goto LABEL_50;
      }
      v23 = LogicGameObjectClient::getX(Logic);
      v214 = LogicGameObjectClient::getY(Logic);
      LogicGameObjectClient::getZ(Logic);
      v24 = LogicCharacterClient::getCharacterData(Logic);
      FootstepClip = LogicCharacterData::getFootstepClip(v24);
      v26 = LogicCharacterClient::getCharacterData(Logic);
      v27 = LogicCharacterData::getMoveEffect(v26);
      v28 = LogicCharacterClient::getCharacterData(Logic);
      DifferentFootstepOffset = LogicCharacterData::getDifferentFootstepOffset(v28);
      MoveAngle = LogicCharacterClient::getMoveAngle(Logic);
      if ( *(a1 + 1214) )
        v32 = 270;
      else
        v32 = 90;
      v33 = v32 + MoveAngle;
      if ( v33 <= 359 )
        v34 = v33;
      else
        v34 = v33 - 360;
      v35 = LogicMath::cos(v34, v31);
      v37 = LogicMath::sin(v34, v36);
      v38 = (*(*a1 + 72LL))(a1);
      if ( (v38 & 1) != 0 )
      {
        v39 = (v35 * DifferentFootstepOffset) >> 10;
        v40 = (v37 * DifferentFootstepOffset) >> 10;
        if ( FootstepClip->m_length )
        {
          v41 = *(BattleScreen::getInstance(v38) + 416LL);
          v42 = LogicCharacterClient::getMoveAngle(Logic);
          DecalManager::addDecal(v41, v39 + v23, v40 + v214, 0, v42, 1, FootstepClip);
        }
        if ( v27 )
        {
          v43 = GameObject::getRenderSystem(a1);
          v44 = RenderSystem::getEffectManager(v43);
          v45 = ~GameObject::isOwnedByOwnTeam(a1);
          isOwn = GameObject::isOwn(a1);
          v47 = LogicCharacterClient::getMoveAngle(Logic);
          EffectManager::addEffectNoLoop(v44, v27, (v39 + v23), (v40 + v214), 0, v45 & 1, isOwn, 0, 0, v47);
        }
      }
      if ( *(Logic + 120)
        && !LogicGameObjectClient::getZ(Logic)
        && LogicCharacterClient::getUltiSkill(Logic)
        && *(LogicCharacterClient::getUltiSkill(Logic) + 192) == 2 )
      {
        v201 = SoundManager::sm_pInstance;
        UltiSkill = LogicCharacterClient::getUltiSkill(Logic);
        ChargeMoveSound = LogicSkillData::getChargeMoveSound(UltiSkill);
        LODWORD(v204) = 1.0;
        SoundManager::playSound(v201, ChargeMoveSound, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 1.0, 0.0, v204);
      }
      *(a1 + 1214) ^= 1u;
    }
    *(a1 + 1264) = 0;
    goto LABEL_50;
  }
  if ( LogicGameObjectClient::getZ(Logic) )
  {
    Character::endEffect(a1, 15, 0);
    Character::endEffect(a1, 19, 0);
    Character::endEffect(a1, 16, 0);
    v16 = 20;
    goto LABEL_21;
  }
  if ( (State | 2) == 3 )
  {
    Character::endEffect(a1, 16, 0);
    Character::endEffect(a1, 20, 0);
    if ( *(a1 + 1468) == -1 )
    {
      GameObject::playLoopedEffect(a1, MoveEffect);
      v17 = GameObject::getRenderSystem(a1);
      v18 = RenderSystem::getEffectManager(v17);
      *(a1 + 1468) = EffectManager::getLastCreatedEffectId(v18);
      *(a1 + 1472) = 1;
      if ( MoveEffect2 )
      {
        if ( *(a1 + 1516) == -1 )
        {
          GameObject::playLoopedEffect(a1, MoveEffect2);
          v19 = GameObject::getRenderSystem(a1);
          v20 = RenderSystem::getEffectManager(v19);
          *(a1 + 1516) = EffectManager::getLastCreatedEffectId(v20);
          *(a1 + 1520) = 1;
        }
      }
    }
  }
  else
  {
    Character::endEffect(a1, 15, 0);
    Character::endEffect(a1, 19, 0);
    Character::endEffect(a1, 30, 0);
    if ( StillEffect )
    {
      if ( *(a1 + 1480) == -1 )
      {
        GameObject::playLoopedEffect(a1, StillEffect);
        v197 = GameObject::getRenderSystem(a1);
        v198 = RenderSystem::getEffectManager(v197);
        *(a1 + 1480) = EffectManager::getLastCreatedEffectId(v198);
        *(a1 + 1484) = 1;
        if ( StillEffect2 )
        {
          if ( *(a1 + 1528) == -1 )
          {
            GameObject::playLoopedEffect(a1, StillEffect2);
            v199 = GameObject::getRenderSystem(a1);
            v200 = RenderSystem::getEffectManager(v199);
            *(a1 + 1528) = EffectManager::getLastCreatedEffectId(v200);
            *(a1 + 1532) = 1;
          }
        }
      }
    }
  }
LABEL_50:
  v215 = *(Logic + 96);
  ActiveSkill = LogicCharacterClient::getActiveSkill(Logic);
  v49 = ActiveSkill;
  if ( !*(Logic + 120) )
  {
    if ( *(a1 + 1710) )
    {
      ActiveSkill = LogicCharacterClient::getSkill(Logic, 2);
      if ( ActiveSkill )
      {
        v50 = *(a1 + 1768);
        if ( v50 && (v51 = *(*(v50 + 168) + 192LL)) != 0
          || (v52 = (LogicSkillClient::getData)(),
              ActiveSkill = LogicSkillData::getEndEffect(v52),
              (v51 = ActiveSkill) != 0) )
        {
          GameObject::playEffectNoLoop(a1, v51, 0);
          v53 = LogicCharacterClient::getCharacterData(Logic);
          ActiveSkill = LogicCharacterData::isHero(v53);
          if ( (ActiveSkill & 1) != 0 )
          {
            ActiveSkill = *(**(BattleMode::getInstance(ActiveSkill) + 48LL) + 8LL * *(Logic + 60));
            if ( ActiveSkill )
            {
              ActiveSkill = LogicPlayer::getCardValueForPassive(ActiveSkill, 19, 1);
              if ( ActiveSkill != -1 )
              {
                String::String(v218, str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1139);
                EffectByName = LogicDataTables::getEffectByName(v218, 0);
                GameObject::playEffectNoLoop(a1, EffectByName, 0);
                ActiveSkill = String::~String(v218);
              }
            }
          }
        }
        if ( *(a1 + 1940) != -1 )
        {
          v55 = GameObject::getRenderSystem(a1);
          v56 = RenderSystem::getEffectManager(v55);
          ActiveSkill = EffectManager::removeEffect(v56, *(a1 + 1940));
          *(a1 + 1940) = -1;
        }
        if ( *(a1 + 1944) != -1 )
        {
          v57 = GameObject::getRenderSystem(a1);
          v58 = RenderSystem::getEffectManager(v57);
          ActiveSkill = EffectManager::removeEffect(v58, *(a1 + 1944));
          *(a1 + 1944) = -1;
        }
      }
    }
    if ( !*(Logic + 120) )
      goto LABEL_96;
  }
  if ( *(a1 + 1710)
    || (v59 = LogicCharacterClient::getCharacterData(Logic),
        ActiveSkill = LogicCharacterData::isBoss(v59),
        (ActiveSkill & 1) != 0)
    || (ActiveSkill = LogicCharacterClient::getSkill(Logic, 2)) == 0 )
  {
LABEL_96:
    if ( (*(Logic + 60) & 0x80000000) != 0 )
      goto LABEL_113;
    goto LABEL_97;
  }
  v60 = ActiveSkill;
  v61 = (LogicSkillClient::getData)();
  v62 = GameObject::getLogic(a1);
  if ( v61 != *(LogicCharacterClient::getCharacterData(v62) + 432)
    || (v85 = *(a1 + 1768)) == 0
    || (UseEffect = *(*(v85 + 168) + 176LL)) == 0 )
  {
    Data = LogicSkillClient::getData(v60);
    v64 = GameObject::getLogic(a1);
    if ( Data != *(LogicCharacterClient::getCharacterData(v64) + 440)
      || (v101 = *(a1 + 1768)) == 0
      || (UseEffect = *(*(v101 + 168) + 184LL)) == 0 )
    {
      v65 = LogicSkillClient::getData(v60);
      UseEffect = LogicSkillData::getUseEffect(v65);
    }
  }
  AttackAngle = LogicCharacterClient::getAttackAngle(Logic);
  GameObject::playEffectNoLoop(a1, UseEffect, AttackAngle);
  v210 = GameObject::isOwnedByOwnTeam(a1) ^ 1;
  v209 = GameObject::isOwn(a1);
  v68 = LogicCharacterClient::getMoveAngle(Logic);
  v69 = LogicSkillClient::getData(v60);
  LoopEffect = LogicSkillData::getLoopEffect(v69);
  v71 = LogicSkillClient::getData(v60);
  v72 = GameObject::getLogic(a1);
  if ( v71 == *(LogicCharacterClient::getCharacterData(v72) + 440)
    && (v86 = *(a1 + 1768)) != 0
    && (v73 = *(*(v86 + 168) + 224LL)) != 0
    || (v73 = LoopEffect) != 0 )
  {
    GameObjectManager = GameObject::getGameObjectManager(a1);
    v88 = GameObject::getLogic(a1);
    v89 = LogicGameObjectClient::getX(v88);
    v90 = GameObject::getLogic(a1);
    v91 = LogicGameObjectClient::getY(v90);
    v92 = GameObject::getLogic(a1);
    v93 = LogicGameObjectClient::getZ(v92);
    LOBYTE(v207) = 1;
    LOBYTE(v205) = v209;
    if ( GameObjectManager::playEffect(GameObjectManager, v89, v91, v93, v73, a1 + 8, v68, v210 & 1, v205, v207) )
    {
      v94 = GameObject::getRenderSystem(a1);
      v95 = RenderSystem::getEffectManager(v94);
      *(a1 + 1940) = EffectManager::getLastCreatedEffectId(v95);
    }
    v96 = LogicSkillClient::getData(v60);
    LoopEffect2 = LogicSkillData::getLoopEffect2(v96);
    v98 = LogicSkillClient::getData(v60);
    v99 = GameObject::getLogic(a1);
    ActiveSkill = LogicCharacterClient::getCharacterData(v99);
    if ( v98 == *(ActiveSkill + 440) && (v102 = *(a1 + 1768)) != 0 && (v100 = *(*(v102 + 168) + 232LL)) != 0
      || (v100 = LoopEffect2) != 0 )
    {
      v103 = GameObject::getGameObjectManager(a1);
      v104 = GameObject::getLogic(a1);
      v105 = LogicGameObjectClient::getX(v104);
      v106 = GameObject::getLogic(a1);
      v107 = LogicGameObjectClient::getY(v106);
      v108 = GameObject::getLogic(a1);
      v109 = LogicGameObjectClient::getZ(v108);
      LOBYTE(v207) = 1;
      LOBYTE(v205) = v209;
      ActiveSkill = GameObjectManager::playEffect(v103, v105, v107, v109, v100, a1 + 8, v68, v210 & 1, v205, v207);
      if ( ActiveSkill )
      {
        v110 = GameObject::getRenderSystem(a1);
        v111 = RenderSystem::getEffectManager(v110);
        ActiveSkill = EffectManager::getLastCreatedEffectId(v111);
        *(a1 + 1944) = ActiveSkill;
      }
    }
    goto LABEL_96;
  }
  v74 = LogicCharacterClient::getCharacterData(Logic);
  ActiveSkill = LogicCharacterData::isHero(v74);
  if ( (ActiveSkill & 1) == 0 )
    goto LABEL_96;
  ActiveSkill = *(**(BattleMode::getInstance(ActiveSkill) + 48LL) + 8LL * *(Logic + 60));
  if ( !ActiveSkill )
    goto LABEL_96;
  ActiveSkill = LogicPlayer::getCardValueForPassive(ActiveSkill, 19, 1);
  if ( ActiveSkill == -1 )
    goto LABEL_96;
  String::String(v217, str_59_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1140);
  v75 = LogicDataTables::getEffectByName(v217, 0);
  String::~String(v217);
  v76 = GameObject::getGameObjectManager(a1);
  v77 = GameObject::getLogic(a1);
  v78 = LogicGameObjectClient::getX(v77);
  v79 = GameObject::getLogic(a1);
  v80 = LogicGameObjectClient::getY(v79);
  v81 = GameObject::getLogic(a1);
  v82 = LogicGameObjectClient::getZ(v81);
  LOBYTE(v207) = 1;
  LOBYTE(v205) = v209;
  ActiveSkill = GameObjectManager::playEffect(v76, v78, v80, v82, v75, a1 + 8, v68, v210 & 1, v205, v207);
  if ( !ActiveSkill )
    goto LABEL_96;
  v83 = GameObject::getRenderSystem(a1);
  v84 = RenderSystem::getEffectManager(v83);
  ActiveSkill = EffectManager::getLastCreatedEffectId(v84);
  *(a1 + 1940) = ActiveSkill;
  if ( (*(Logic + 60) & 0x80000000) != 0 )
    goto LABEL_113;
LABEL_97:
  ActiveSkill = BattleMode::getInstance(ActiveSkill);
  if ( ActiveSkill )
  {
    ActiveSkill = BattleMode::getInstance(ActiveSkill);
    v112 = *(**(ActiveSkill + 48) + 8LL * *(Logic + 60));
    if ( v112 )
    {
      v113 = *(v112 + 264);
      if ( v113 )
      {
        if ( *(a1 + 1280) > *(v113 + 8) )
        {
          v114 = LogicCharacterClient::getCharacterData(Logic);
          if ( (LogicCharacterData::isHero(v114) & 1) != 0 )
          {
            v115 = LogicAccessoryData::getUseEffect(**(v112 + 264));
            v211 = LogicDataTables::getEffectByName(v115, 0);
            v116 = GameObject::getRenderSystem(a1);
            v117 = RenderSystem::getEffectManager(v116);
            v118 = LogicGameObjectClient::getX(Logic);
            v119 = LogicGameObjectClient::getY(Logic);
            v120 = LogicGameObjectClient::getZ(Logic);
            v121 = ~GameObject::isOwnedByOwnTeam(a1);
            v122 = GameObject::isOwn(a1);
            LOBYTE(v205) = 0;
            EffectManager::addEffectNoLoop(v117, v211, v118, v119, v120, v121 & 1, v122, a1 + 8, v205, 0);
          }
        }
        *(a1 + 1280) = *(v113 + 8);
        v123 = LogicCharacterClient::getCharacterData(Logic);
        if ( (LogicCharacterData::isHero(v123) & 1) != 0 )
          ActiveSkill = LogicAccessoryData::getLoopingEffect(**(v112 + 264));
        else
          ActiveSkill = LogicAccessoryData::getLoopingPetEffect(**(v112 + 264));
        v124 = *(a1 + 1504);
        if ( *(v113 + 40) )
        {
          if ( v124 == -1 )
          {
            if ( *ActiveSkill )
            {
              ActiveSkill = LogicDataTables::getEffectByName(ActiveSkill, 0);
              if ( *(a1 + 1504) == -1 )
              {
                GameObject::playLoopedEffectDontMirror(a1, ActiveSkill, 0);
                v125 = GameObject::getRenderSystem(a1);
                v126 = RenderSystem::getEffectManager(v125);
                ActiveSkill = EffectManager::getLastCreatedEffectId(v126);
                *(a1 + 1504) = ActiveSkill;
                *(a1 + 1508) = 0;
              }
            }
          }
        }
        else if ( v124 != -1 )
        {
          ActiveSkill = Character::endEffect(a1, 18, 0);
        }
      }
    }
  }
LABEL_113:
  v127 = *(*(a1 + 1720) + 240LL);
  if ( v127 )
  {
    ActiveSkill = LogicSkinConfData::getChargedShotEffect(*(*(a1 + 1768) + 168LL));
    if ( ActiveSkill )
    {
      if ( *(*(v127 + 40) + 90LL)
        && (v128 = ActiveSkill, LogicCharacterClient::getWeaponSkill(Logic))
        && (ChargedShotCount = LogicCharacterClient::getChargedShotCount(Logic),
            WeaponSkill = LogicCharacterClient::getWeaponSkill(Logic),
            ActiveSkill = LogicSkillData::getChargedShotCount(WeaponSkill),
            ChargedShotCount >= ActiveSkill) )
      {
        if ( *(a1 + 1492) == -1 )
        {
          v189 = GameObject::getEffectManager(a1);
          v190 = ~GameObject::isOwnedByOwnTeam(a1);
          v191 = GameObject::isOwn(a1);
          LOBYTE(v205) = 0;
          v192 = EffectManager::addEffect(v189, v128, 0, 0, 0, v190 & 1, v191, v127, v205, 0);
          (*(*v192 + 56LL))(v192, 1);
          v193 = GameObject::getRenderSystem(a1);
          v194 = RenderSystem::getEffectManager(v193);
          ActiveSkill = EffectManager::getLastCreatedEffectId(v194);
          *(a1 + 1492) = ActiveSkill;
          *(a1 + 1496) = 1;
          if ( !*(a1 + 1215) )
            goto LABEL_127;
          goto LABEL_120;
        }
      }
      else
      {
        ActiveSkill = Character::endEffect(a1, 17, 0);
      }
    }
  }
  if ( !*(a1 + 1215) )
    goto LABEL_127;
LABEL_120:
  if ( *(a1 + 1952) )
  {
    Instance = BattleScreen::getInstance(ActiveSkill);
    *(*(a1 + 1952) + 8LL) = BattleScreen::shouldShowIntroArrow(Instance) & 1;
  }
  v132 = *(a1 + 1960);
  if ( v132 )
  {
    if ( !*(v132 + 8) && *(Logic + 289) )
    {
      MovieClip::gotoAndPlay(v132, str_60_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1141);
      v132 = *(a1 + 1960);
    }
    *(v132 + 8) = *(Logic + 289);
  }
LABEL_127:
  if ( v49 )
  {
    if ( !*(a1 + 1212) || v49 != *(a1 + 1744) )
    {
      if ( *(v49 + 192) != 2
        || (v133 = LogicCharacterClient::getCharacterData(Logic), (LogicCharacterData::isBoss(v133) & 1) != 0) )
      {
        v134 = GameObject::getLogic(a1);
        if ( v49 != *(LogicCharacterClient::getCharacterData(v134) + 432)
          || (v145 = *(a1 + 1768)) == 0
          || (v136 = *(*(v145 + 168) + 176LL)) == 0 )
        {
          v135 = GameObject::getLogic(a1);
          if ( v49 != *(LogicCharacterClient::getCharacterData(v135) + 440)
            || (v150 = *(a1 + 1768)) == 0
            || (v136 = *(*(v150 + 168) + 184LL)) == 0 )
          {
            v136 = LogicSkillData::getUseEffect(v49);
          }
        }
        v137 = LogicSkillData::getLoopEffect(v49);
        v138 = GameObject::getLogic(a1);
        if ( v49 != *(LogicCharacterClient::getCharacterData(v138) + 440)
          || (v146 = *(a1 + 1768)) == 0
          || (v139 = *(*(v146 + 168) + 224LL)) == 0 )
        {
          v139 = v137;
          if ( !v137 )
            goto LABEL_168;
        }
        if ( *(a1 + 1940) == -1 )
        {
          v149 = 1;
        }
        else
        {
          v147 = GameObject::getRenderSystem(a1);
          v148 = RenderSystem::getEffectManager(v147);
          EffectManager::removeEffect(v148, *(a1 + 1940));
          v149 = 0;
          *(a1 + 1940) = -1;
        }
        v213 = v136;
        if ( *(a1 + 1944) != -1 )
        {
          v151 = GameObject::getRenderSystem(a1);
          v152 = RenderSystem::getEffectManager(v151);
          EffectManager::removeEffect(v152, *(a1 + 1944));
          v149 = 0;
          *(a1 + 1944) = -1;
        }
        v212 = v149;
        v153 = GameObject::isOwnedByOwnTeam(a1) ^ 1;
        v154 = GameObject::isOwn(a1);
        v155 = LogicCharacterClient::getMoveAngle(Logic);
        v156 = GameObject::getGameObjectManager(a1);
        v157 = GameObject::getLogic(a1);
        v158 = LogicGameObjectClient::getX(v157);
        v159 = GameObject::getLogic(a1);
        v160 = LogicGameObjectClient::getY(v159);
        v161 = GameObject::getLogic(a1);
        v162 = LogicGameObjectClient::getZ(v161);
        LOBYTE(v207) = 1;
        LOBYTE(v205) = v154;
        if ( GameObjectManager::playEffect(v156, v158, v160, v162, v139, a1 + 8, v155, v153 & 1, v205, v207) )
        {
          v163 = GameObject::getRenderSystem(a1);
          v164 = RenderSystem::getEffectManager(v163);
          *(a1 + 1940) = EffectManager::getLastCreatedEffectId(v164);
        }
        v165 = LogicSkillData::getLoopEffect2(v49);
        v166 = GameObject::getLogic(a1);
        if ( v49 == *(LogicCharacterClient::getCharacterData(v166) + 440)
          && (v168 = *(a1 + 1768)) != 0
          && (v167 = *(*(v168 + 168) + 232LL)) != 0
          || (v167 = v165) != 0 )
        {
          v169 = GameObject::getGameObjectManager(a1);
          v170 = GameObject::getLogic(a1);
          v171 = LogicGameObjectClient::getX(v170);
          v172 = GameObject::getLogic(a1);
          v173 = LogicGameObjectClient::getY(v172);
          v174 = GameObject::getLogic(a1);
          v175 = LogicGameObjectClient::getZ(v174);
          LOBYTE(v208) = 1;
          LOBYTE(v206) = v154;
          if ( GameObjectManager::playEffect(v169, v171, v173, v175, v167, a1 + 8, v155, v153 & 1, v206, v208) )
          {
            v176 = GameObject::getRenderSystem(a1);
            v177 = RenderSystem::getEffectManager(v176);
            *(a1 + 1944) = EffectManager::getLastCreatedEffectId(v177);
          }
        }
        v136 = v213;
        if ( v212 )
LABEL_168:
          GameObject::playEffectNoLoop(a1, v136, 0);
      }
    }
  }
  else
  {
    v140 = *(a1 + 1744);
    if ( v140 && *(a1 + 1212) && *(v140 + 192) != 2 )
    {
      if ( *(a1 + 1940) != -1 )
      {
        v141 = GameObject::getRenderSystem(a1);
        v142 = RenderSystem::getEffectManager(v141);
        EffectManager::removeEffect(v142, *(a1 + 1940));
        *(a1 + 1940) = -1;
      }
      if ( *(a1 + 1944) != -1 )
      {
        v143 = GameObject::getRenderSystem(a1);
        v144 = RenderSystem::getEffectManager(v143);
        EffectManager::removeEffect(v144, *(a1 + 1944));
        *(a1 + 1944) = -1;
      }
    }
  }
  *(a1 + 1744) = v49;
  v178 = *(a1 + 1268);
  *(a1 + 1212) = v49 != 0;
  v179 = *(Logic + 120);
  *(a1 + 1268) = v178 + a2;
  *(a1 + 1710) = v179;
  if ( v215 < 1 )
  {
    v180 = v216;
    if ( v216 == 3 && !*(a1 + 1178) )
    {
      v184 = 1;
      AttackEffect = Character::getAttackEffect(a1, v49, 1);
      v182 = Character::getAttackEffect(a1, v49, 0);
      if ( v49 )
        result = LogicSkillData::getTwoGuns(v49);
      else
        result = 0;
      *(a1 + 1178) = 1;
      if ( *(a1 + 1868) )
      {
LABEL_171:
        if ( *(Logic + 316)
          || *(Logic + 342)
          || (v185 = BattleMode::getInstance(result),
              result = LogicBattleModeClient::isGameOverOrRoundResetting(*(v185 + 48)),
              (result & 1) != 0) )
        {
          *(a1 + 1908) = 0;
        }
        else if ( *(a1 + 1908) >= 1 )
        {
          v195 = *(a1 + 1912) - a2;
          *(a1 + 1912) = v195;
          if ( v195 <= 0.0 )
          {
            result = Character::attackStarted(a1, *(a1 + 1920), *(a1 + 1928), *(a1 + 1936));
            v196 = *(a1 + 1908) - 1;
            *(a1 + 1912) = *(a1 + 1912) + *(a1 + 1916);
            *(a1 + 1908) = v196;
          }
        }
        goto LABEL_180;
      }
    }
    else
    {
      result = 0;
      v182 = 0;
      AttackEffect = 0;
      v184 = 0;
      if ( *(a1 + 1868) )
        goto LABEL_171;
    }
  }
  else
  {
    v180 = v216;
    result = 0;
    v182 = 0;
    AttackEffect = 0;
    v184 = 0;
    *(a1 + 1178) = 0;
    if ( *(a1 + 1868) )
      goto LABEL_171;
  }
  if ( v184 )
    result = Character::attackStarted(a1, AttackEffect, v182, result & 1);
LABEL_180:
  v186 = *(a1 + 1704);
  v187 = vcvt_s32_f32(v6).n64_u64[0];
  if ( (v186 & 0x80000000) == 0 )
  {
    v188 = v186 + (a2 * 1000.0);
    if ( v188 > 999 )
      v188 = -1;
    *(a1 + 1704) = v188;
  }
  *(a1 + 1208) = -1;
  *(a1 + 1177) = 0;
  *(a1 + 368) = v187;
  *(a1 + 376) = v180;
  return result;
}
// 7DA56C: variable 'v31' is possibly undefined
// 7DA578: variable 'v36' is possibly undefined
// 7DA9B0: variable 'v205' is possibly undefined
// 7DA9B0: variable 'v207' is possibly undefined
// 7DB0F0: variable 'v206' is possibly undefined
// 7DB0F0: variable 'v208' is possibly undefined
// 7DB448: variable 'v204' is possibly undefined
// 19096C: using guessed type __int64 __fastcall LogicSkinConfData::getMoveEffect(_QWORD);
// 193DF0: using guessed type __int64 __fastcall LogicSkinConfData::getStillEffect2(_QWORD);
// 1BD3E8: using guessed type __int64 __fastcall GameObject::playLoopedEffect(_QWORD, _QWORD);
// 234930: using guessed type _QWORD DecalManager::addDecal(DecalManager *__hidden this, int, int, int, int, int, const String *);
// 2355D0: using guessed type __int64 __fastcall LogicSkinConfData::getChargeMoveEffect(_QWORD);
// 250624: using guessed type __int64 __fastcall LogicCharacterData::getFootstepClip(_QWORD);
// 25213C: using guessed type __int64 __fastcall LogicAccessoryData::getLoopingEffect(_QWORD);
// 25FCF0: using guessed type _QWORD BattleScreen::getInstance(BattleScreen *__hidden this);
// 267944: using guessed type __int64 __fastcall GameObject::getLogic(_QWORD);
// 27D850: using guessed type _QWORD LogicMath::cos(LogicMath *__hidden this, int);
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 2C5E10: using guessed type __int64 __fastcall RenderSystem::getEffectManager(_QWORD);
// 2C7EF4: using guessed type _QWORD GameObject::getEffectManager(GameObject *__hidden this);
// 2D1F50: using guessed type __int64 __fastcall LogicCharacterClient::getActiveSkill(_QWORD);
// 2D8200: using guessed type __int64 __fastcall LogicCharacterData::getMoveEffect(_QWORD);
// 2DAA68: using guessed type __int64 __fastcall LogicSkinConfData::getMoveEffect2(_QWORD);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 354CB0: using guessed type __int64 __fastcall LogicCharacterData::isBoss(_QWORD);
// 35C48C: using guessed type __int64 __fastcall LogicAccessoryData::getUseEffect(_QWORD);
// 40B504: using guessed type __int64 __fastcall LogicCharacterData::getDifferentFootstepOffset(_QWORD);
// 420E94: using guessed type __int64 __fastcall LogicSkillClient::getData(_QWORD);
// 43F868: using guessed type __int64 __fastcall LogicDataTables::getEffectByName(_QWORD, _QWORD);
// 4454E4: using guessed type __int64 __fastcall LogicSkinConfData::getStillEffect(_QWORD);
// 48E2BC: using guessed type __int64 __fastcall LogicSkillData::getChargeMoveSound(_QWORD);
// 4FFC18: using guessed type __int64 __fastcall LogicCharacterClient::getWeaponSkill(_QWORD);
// 50F4EC: using guessed type __int64 __fastcall GameObject::playLoopedEffectDontMirror(_QWORD, _QWORD, _QWORD);
// 50F8B8: using guessed type __int64 __fastcall LogicCharacterClient::getChargedShotCount(_QWORD);
// 51FD98: using guessed type __int64 __fastcall LogicCharacterClient::getState(_QWORD);
// 532158: using guessed type __int64 __fastcall LogicCharacterData::isHero(_QWORD);
// 5336F0: using guessed type __int64 __fastcall SoundManager::playSound(_QWORD, _QWORD, _QWORD, _QWORD, float, float, long double);
// 53EB28: using guessed type _QWORD EffectManager::removeEffect(EffectManager *__hidden this, int);
// 53EC70: using guessed type __int64 __fastcall BattleScreen::shouldShowIntroArrow(_QWORD);
// 56E32C: using guessed type __int64 __fastcall LogicSkillData::getEndEffect(_QWORD);
// 583308: using guessed type __int64 __fastcall LogicSkinConfData::getChargedShotEffect(_QWORD);
// 596004: using guessed type __int64 __fastcall LogicCharacterClient::getMoveAngle(_QWORD);
// 59C3C0: using guessed type __int64 __fastcall LogicSkillData::getChargedShotCount(_QWORD);
// 5C67B4: using guessed type _QWORD BattleMode::getInstance(BattleMode *__hidden this);
// 5D0230: using guessed type __int64 __fastcall EffectManager::addEffect(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD);
// 5ED520: using guessed type __int64 __fastcall GameObject::playEffectNoLoop(_QWORD, _QWORD, _QWORD);
// 608ED4: using guessed type __int64 __fastcall GameObject::getRenderSystem(_QWORD);
// 628644: using guessed type __int64 __fastcall LogicGameObjectClient::getX(_QWORD);
// 62FA1C: using guessed type __int64 __fastcall LogicPlayer::getCardValueForPassive(_QWORD, _QWORD, _QWORD);
// 639004: using guessed type __int64 __fastcall LogicCharacterClient::getSkill(_QWORD, _QWORD);
// 644C98: using guessed type _QWORD LogicBattleModeClient::isGameOverOrRoundResetting(LogicBattleModeClient *__hidden this);
// 646C60: using guessed type __int64 __fastcall LogicAccessoryData::getLoopingPetEffect(_QWORD);
// 662960: using guessed type __int64 __fastcall LogicGameObjectClient::getZ(_QWORD);
// 68FA14: using guessed type __int64 __fastcall LogicCharacterClient::getAttackAngle(_QWORD);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 6B9A40: using guessed type __int64 __fastcall GameObjectManager::playEffect(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD);
// 6C7548: using guessed type __int64 __fastcall LogicCharacterData::getFootstepIntervalMS(_QWORD);
// 705008: using guessed type __int64 __fastcall LogicSkillData::getLoopEffect(_QWORD);
// 76A408: using guessed type __int64 __fastcall LogicSkillData::getTwoGuns(_QWORD);
// 7B7834: using guessed type __int64 __fastcall GameObject::getGameObjectManager(_QWORD);
// 7DC1D8: using guessed type __int64 __fastcall LogicSkillData::getUseEffect(_QWORD);
// 7E053C: using guessed type _QWORD LogicMath::sin(LogicMath *__hidden this, int);
// 876448: using guessed type __int64 __fastcall Character::attackStarted(_QWORD, _QWORD, _QWORD, _QWORD);
// 877CD8: using guessed type __int64 __fastcall LogicGameObjectClient::getY(_QWORD);
// 87E590: using guessed type __int64 __fastcall EffectManager::addEffectNoLoop(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD);
// 8975C0: using guessed type __int64 __fastcall LogicSkillData::getLoopEffect2(_QWORD);
// 8B9080: using guessed type __int64 __fastcall Character::getAttackEffect(_QWORD, _QWORD, _QWORD);
// 8F2D0C: using guessed type __int64 __fastcall GameObject::isOwnedByOwnTeam(_QWORD);
// 940AD0: using guessed type __int64 __fastcall EffectManager::getLastCreatedEffectId(_QWORD);
// 957B54: using guessed type __int64 __fastcall LogicCharacterClient::getUltiSkill(_QWORD);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000007FC890) ----------------------------------------------------
__int64 __fastcall Character::playReloadEffect(__int64 *a1)
{
  __int64 ReloadEffect; // x20
  __int64 Logic; // x0
  __int64 CharacterData; // x0
  __int64 v5; // x0
  int MoveAngle; // w2

  ReloadEffect = *(*(a1[221] + 168) + 216LL);
  if ( !ReloadEffect )
  {
    Logic = GameObject::getLogic(a1);
    CharacterData = LogicCharacterClient::getCharacterData(Logic);
    ReloadEffect = LogicCharacterData::getReloadEffect(CharacterData);
  }
  v5 = GameObject::getLogic(a1);
  MoveAngle = LogicCharacterClient::getMoveAngle(v5);
  return GameObject::playEffectNoLoop(a1, ReloadEffect, MoveAngle);
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (0000000000861774) ----------------------------------------------------
float __fastcall Character::setAttackEffectPredictedOnClient(
        __int64 a1,
        char a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  float result; // s0

  result = a4 * 0.001;
  *(a1 + 1908) = a3;
  *(a1 + 1912) = 0;
  *(a1 + 1920) = a5;
  *(a1 + 1928) = a6;
  *(a1 + 1868) = a2 & 1;
  *(a1 + 1916) = result;
  *(a1 + 1936) = a7 & 1;
  return result;
}

//----- (0000000000876448) ----------------------------------------------------
__int64 __fastcall Character::attackStarted(_DWORD *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 Logic; // x0
  int AttackAngle; // w20
  __int64 v7; // x0
  __int64 CharacterData; // x0
  int RecoilAmount; // w0
  __int64 v10; // x0
  __int64 v11; // x0
  int v12; // w0
  __int64 result; // x0

  Character::playAttackStartEffect(a1, a2, a3, a4 & 1);
  a1[426] = 0;
  a1[281] = 1065353216;
  Logic = GameObject::getLogic(a1);
  AttackAngle = LogicCharacterClient::getAttackAngle(Logic);
  v7 = GameObject::getLogic(a1);
  CharacterData = LogicCharacterClient::getCharacterData(v7);
  RecoilAmount = LogicCharacterData::getRecoilAmount(CharacterData);
  a1[421] = -LogicMath::getRotatedX(RecoilAmount, 0, AttackAngle);
  v10 = GameObject::getLogic(a1);
  v11 = LogicCharacterClient::getCharacterData(v10);
  v12 = LogicCharacterData::getRecoilAmount(v11);
  result = LogicMath::getRotatedY(v12, 0, AttackAngle);
  a1[422] = -result;
  return result;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (00000000008B9080) ----------------------------------------------------
__int64 __fastcall Character::getAttackEffect(__int64 a1, __int64 a2, char a3)
{
  __int64 AttackEffect; // x19
  __int64 Logic; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 CharacterData; // x0

  if ( a2 )
  {
    AttackEffect = LogicSkillData::getAttackEffect(a2);
    Logic = GameObject::getLogic(a1);
    if ( *(LogicCharacterClient::getCharacterData(Logic) + 432) != a2
      || (v14 = *(a1 + 1768)) == 0
      || (v12 = *(v14 + 168), !*(v12 + 144)) )
    {
      v8 = GameObject::getLogic(a1);
      if ( *(LogicCharacterClient::getCharacterData(v8) + 440) == a2 )
      {
        v9 = *(a1 + 1768);
        if ( v9 )
        {
          v10 = *(v9 + 168);
          if ( *(v10 + 160) )
          {
            AttackEffect = *(v10 + 160);
            if ( (a3 & 1) == 0 )
              return *(v10 + 168);
          }
        }
      }
      return AttackEffect;
    }
    AttackEffect = *(v12 + 144);
    if ( (a3 & 1) != 0 )
      return AttackEffect;
    return *(v12 + 152);
  }
  v11 = *(a1 + 1768);
  if ( v11 )
  {
    v12 = *(v11 + 168);
    AttackEffect = *(v12 + 144);
    if ( AttackEffect )
    {
      if ( (a3 & 1) != 0 )
        return AttackEffect;
      return *(v12 + 152);
    }
  }
  v15 = GameObject::getLogic(a1);
  CharacterData = LogicCharacterClient::getCharacterData(v15);
  return LogicCharacterData::getAttackStartEffect(CharacterData);
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (0000000000956C88) ----------------------------------------------------
void __fastcall Character::updateAngle(__int64 a1, long double a2)
{
  __int64 Logic; // x0
  int MoveAngle; // w20
  __int64 v6; // x0
  int v7; // w22
  int v8; // w20
  __int64 v9; // x0
  __int64 CharacterData; // x0
  int Speed; // w0
  float v12; // s0
  __int64 v13; // x0
  int v14; // w20
  int v15; // s0
  float v16; // s0
  __int64 v17; // x0
  __int64 v18; // x0

  Logic = GameObject::getLogic(a1);
  MoveAngle = LogicCharacterClient::getMoveAngle(Logic);
  v6 = GameObject::getLogic(a1);
  v7 = LogicCharacterClient::getAttackAngle(v6) + 90;
  v8 = (MoveAngle + 90) % 360;
  v9 = GameObject::getLogic(a1);
  CharacterData = LogicCharacterClient::getCharacterData(v9);
  Speed = LogicCharacterData::getSpeed(CharacterData);
  v12 = 2500.0;
  if ( !Speed )
    v12 = 1000.0;
  *&a2 = v12 * *&a2;
  if ( *(a1 + 1708) )
  {
    *(a1 + 1248) = v8;
    *(a1 + 1708) = 0;
  }
  else
  {
    v13 = GameObject::getLogic(a1);
    *(a1 + 1248) = LogicCharacterClient::turnAngleTowards(v13, v8, *(a1 + 1248), a2);
  }
  v14 = v7 % 360;
  if ( *(a1 + 1709) )
  {
    v15 = *(a1 + 1256);
    *(a1 + 1252) = v14;
    *(a1 + 1709) = 0;
    v16 = v15;
  }
  else
  {
    v17 = GameObject::getLogic(a1);
    *(a1 + 1252) = LogicCharacterClient::turnAngleTowards(v17, v14, *(a1 + 1252), a2);
    v18 = GameObject::getLogic(a1);
    v16 = LogicCharacterClient::turnAngleTowards(v18, *(a1 + 1256), *(a1 + 1260), a2);
  }
  *(a1 + 1260) = v16;
}
// 18DFEC: using guessed type float __fastcall LogicCharacterClient::turnAngleTowards(_QWORD, _QWORD, float, long double);
// 267944: using guessed type __int64 __fastcall GameObject::getLogic(_QWORD);
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);
// 596004: using guessed type __int64 __fastcall LogicCharacterClient::getMoveAngle(_QWORD);
// 68FA14: using guessed type __int64 __fastcall LogicCharacterClient::getAttackAngle(_QWORD);
// 75D4A0: using guessed type __int64 __fastcall LogicCharacterData::getSpeed(_QWORD);

//----- (00000000009A4CA0) ----------------------------------------------------
double __fastcall Character::~Character(__int64 a1)
{
  void *v2; // x0
  __int128 v3; // q0
  __int128 v4; // q0

  v2 = *(a1 + 928);
  *&v3 = off_D38D80;
  *(&v3 + 1) = off_D38E18;
  *a1 = v3;
  if ( v2 )
  {
    *(a1 + 936) = v2;
    ___ZdlPv(v2);
  }
  GameObjectSprite::~GameObjectSprite(a1 + 664);
  GameObjectSprite::~GameObjectSprite(a1 + 528);
  GameObjectSprite::~GameObjectSprite(a1 + 392);
  *&v4 = off_D49900;
  *(&v4 + 1) = off_D49980;
  *a1 = v4;
  GameObjectSprite::~GameObjectSprite(a1 + 160);
  return GameObjectSprite::~GameObjectSprite(a1 + 24);
}
// D38D80: using guessed type void (__fastcall *off_D38D80[2])(Character *__hidden this);
// D38E18: using guessed type void (__fastcall *off_D38E18[2])(Character *__hidden this);
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);

//----- (00000000009C17F8) ----------------------------------------------------
__n128 __fastcall Character::initializeMembers(__int64 a1)
{
  __n128 result; // q0

  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 880) = 0;
  *(a1 + 1088) = 0;
  *(a1 + 1213) = 0;
  *(a1 + 1208) = 0;
  *(a1 + 1272) = 0;
  *(a1 + 1240) = 0;
  *(a1 + 1180) = 1120403456;
  *(a1 + 1228) = -1;
  *(a1 + 1236) = 0;
  *(a1 + 1140) = 0;
  *(a1 + 1214) = 0;
  *(a1 + 976) = 0u;
  *(a1 + 992) = 0u;
  *(a1 + 1008) = 0u;
  *(a1 + 1112) = 0u;
  *(a1 + 1128) = 0;
  *(a1 + 1168) = 0;
  *(a1 + 1176) = 0;
  *(a1 + 1152) = 0u;
  *(a1 + 1060) = -1;
  *(a1 + 1096) = -1;
  *(a1 + 1104) = -1;
  *(a1 + 1080) = -1;
  *(a1 + 1056) = 0;
  *(a1 + 960) = 0u;
  *(a1 + 368) = -1;
  *(a1 + 384) = 0;
  *(a1 + 1132) = 0;
  *(a1 + 1068) = 0;
  *(a1 + 1072) = 0;
  *(a1 + 1048) = 0;
  *(a1 + 1032) = 0u;
  *(a1 + 1708) = 257;
  *(a1 + 376) = 2;
  *(a1 + 1144) = 0;
  *(a1 + 1248) = 0u;
  *(a1 + 1264) = 0;
  *(a1 + 1273) = 0;
  *(a1 + 1275) = 0;
  *(a1 + 1184) = 0;
  *(a1 + 1284) = 0;
  *(a1 + 1178) = 0;
  *(a1 + 1660) = xmmword_B99FD0;
  __asm { FMOV            V3.2S, #1.0 }
  *(a1 + 800) = 0u;
  *(a1 + 816) = 0u;
  *(a1 + 832) = 0u;
  *(a1 + 848) = 0u;
  *(a1 + 864) = 0u;
  *(a1 + 888) = 0u;
  *(a1 + 904) = 0u;
  *(a1 + 1188) = 0u;
  *(a1 + 1204) = 0;
  *(a1 + 1676) = _D3;
  *(a1 + 1684) = xmmword_B99FE0;
  *(a1 + 1700) = -1;
  *(a1 + 1212) = 0;
  *(a1 + 360) = 0;
  *(a1 + 344) = 0u;
  *(a1 + 1736) = 0;
  *(a1 + 1720) = 0u;
  *(a1 + 1216) = 0;
  *(a1 + 1704) = -1;
  *(a1 + 1710) = 0;
  *(a1 + 1760) = 0;
  *(a1 + 1744) = 0u;
  *(a1 + 1179) = 1;
  *(a1 + 1224) = 0;
  *(a1 + 1712) = 0;
  *(a1 + 1780) = 0;
  *(a1 + 1764) = 0u;
  *(a1 + 1848) = 0u;
  *(a1 + 1711) = 1;
  *(a1 + 1868) = 0;
  *(a1 + 1920) = 0;
  *(a1 + 1904) = 0u;
  *(a1 + 1888) = 0u;
  *(a1 + 1872) = 0u;
  *(a1 + 1940) = -1;
  *(a1 + 1869) = 0;
  *(a1 + 1984) = 0;
  *(a1 + 1968) = 0u;
  *(a1 + 1952) = 0u;
  *(a1 + 1992) = 0;
  *(a1 + 1276) = 0xFFFFFFFFLL;
  *(a1 + 920) = 0;
  *(a1 + 952) = -1;
  *(a1 + 1936) = 0;
  *(a1 + 2012) = 0;
  return result;
}
// B99FD0: using guessed type __int128 xmmword_B99FD0;
// B99FE0: using guessed type __int128 xmmword_B99FE0;

//----- (0000000000A10E4C) ----------------------------------------------------
void __fastcall Character::~Character(_QWORD *a1)
{
  void *v2; // x0
  __int128 v3; // q0
  __int128 v4; // q0

  v2 = a1[116];
  *&v3 = off_D38D80;
  *(&v3 + 1) = off_D38E18;
  *a1 = v3;
  if ( v2 )
  {
    a1[117] = v2;
    ___ZdlPv(v2);
  }
  GameObjectSprite::~GameObjectSprite((a1 + 83));
  GameObjectSprite::~GameObjectSprite((a1 + 66));
  GameObjectSprite::~GameObjectSprite((a1 + 49));
  *&v4 = off_D49900;
  *(&v4 + 1) = off_D49980;
  *a1 = v4;
  GameObjectSprite::~GameObjectSprite((a1 + 20));
  GameObjectSprite::~GameObjectSprite((a1 + 3));
  ___ZdlPv(a1);
}
// D38D80: using guessed type void (__fastcall *off_D38D80[2])(Character *__hidden this);
// D38E18: using guessed type void (__fastcall *off_D38E18[2])(Character *__hidden this);
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);

//----- (0000000000A1E614) ----------------------------------------------------
__int64 Character::cacheMovieClips()
{
  return 1;
}
