//
// Group: Projectile
// Total functions: 11
//

//----- (0000000000218EEC) ----------------------------------------------------
// Alternative name is '_ZN10ProjectileC1EPK21LogicProjectileClientP12RenderSystem'
__int64 __fastcall Projectile::Projectile(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // x21
  __int128 v7; // q0
  __int64 ProjectileData; // x23
  _DWORD *FileName; // x24
  _DWORD *BlueExportName; // x25
  _DWORD *BlueSCW; // x21
  _DWORD *ShadowExportName; // x0
  __int64 v13; // x26
  __int64 v14; // x27
  __int64 v15; // x0
  _DWORD *PreExplosionBlueExportName; // x26
  __int64 v17; // x0
  _DWORD *BlueGroundGlowExportName; // x26
  __int64 MovieClipFromPool; // x0
  __int64 MovieClip; // x24
  int v21; // w25
  int TotalFrames; // w0
  int v23; // w25
  int v24; // w0
  __int64 v25; // x0
  __int64 result; // x0
  _BYTE *v27; // x23
  _BYTE *v28; // x22
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x20
  __int64 RenderSystem; // x0
  __int64 EnvironmentRenderer; // x0

  v6 = a1 + 356;
  GameObject::GameObject(a1, a2, a3);
  *&v7 = off_D46FC8;
  *(&v7 + 1) = off_D47050;
  *a1 = v7;
  *(a1 + 424) = 0;
  *(a1 + 432) = 0;
  *(a1 + 416) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 312) = 0;
  *(a1 + 320) = 0;
  *(a1 + 304) = 0;
  *(a1 + 328) = 0;
  *(a1 + 332) = 0;
  *(a1 + 340) = 0;
  *v6 = xmmword_B997C0;
  *(v6 + 16) = xmmword_B997D0;
  *(a1 + 388) = 0x461C3C00461C3C00LL;
  *(a1 + 396) = 0;
  *(v6 + 48) = -1;
  *(a1 + 440) = 0;
  ProjectileData = LogicProjectileClient::getProjectileData(a2);
  FileName = LogicProjectileData::getFileName(ProjectileData);
  BlueExportName = LogicProjectileData::getBlueExportName(ProjectileData);
  BlueSCW = LogicProjectileData::getBlueSCW(ProjectileData);
  if ( !GameObject::isOwnedByOwnTeam(a1) )
  {
    BlueExportName = LogicProjectileData::getRedExportName(ProjectileData);
    BlueSCW = LogicProjectileData::getRedSCW(ProjectileData);
  }
  ShadowExportName = LogicProjectileData::getShadowExportName(ProjectileData);
  if ( !*ShadowExportName )
  {
    BlueGroundGlowExportName = LogicProjectileData::getBlueGroundGlowExportName(ProjectileData);
    if ( !GameObject::isOwnedByOwnTeam(a1) )
      BlueGroundGlowExportName = LogicProjectileData::getRedGroundGlowExportName(ProjectileData);
    if ( *BlueGroundGlowExportName )
    {
      MovieClipFromPool = ResourceManager::getMovieClipFromPool(FileName, BlueGroundGlowExportName);
      GameObjectSprite::setMovieClip(a1 + 160, MovieClipFromPool);
      RenderSystem::addGameObjectSprite(a3, a1 + 160, 1u, 1);
    }
LABEL_14:
    if ( !*FileName )
      goto LABEL_23;
    goto LABEL_15;
  }
  v13 = ShadowExportName;
  v14 = ___Znwm(0x88u);
  GameObjectSprite::GameObjectSprite(v14, a3);
  *(a1 + 304) = v14;
  v15 = ResourceManager::getMovieClipFromPool(FileName, v13);
  GameObjectSprite::setMovieClip(v14, v15);
  if ( !LogicProjectileData::getPreExplosionTimeMs(ProjectileData) )
    goto LABEL_14;
  PreExplosionBlueExportName = LogicProjectileData::getPreExplosionBlueExportName(ProjectileData);
  if ( !GameObject::isOwnedByOwnTeam(a1) )
    PreExplosionBlueExportName = LogicProjectileData::getPreExplosionRedExportName(ProjectileData);
  if ( !*PreExplosionBlueExportName )
    goto LABEL_14;
  v17 = ResourceManager::getMovieClipFromPool(FileName, PreExplosionBlueExportName);
  GameObjectSprite::setMovieClip(a1 + 160, v17);
  RenderSystem::addGameObjectSprite(a3, a1 + 160, 1u, 1);
  *(a1 + 342) = 1;
  if ( !*FileName )
    goto LABEL_23;
LABEL_15:
  if ( *BlueExportName )
  {
    MovieClip = ResourceManager::getMovieClip(FileName, BlueExportName);
    GameObjectSprite::setMovieClip(a1 + 24, MovieClip);
    if ( LogicProjectileData::getRandomStartFrame(ProjectileData) == 1 )
    {
      v21 = __rand();
      TotalFrames = MovieClip::getTotalFrames(MovieClip);
      MovieClip::gotoAndPlayFrameIndex(MovieClip, v21 % TotalFrames, -1);
    }
    else if ( LogicProjectileData::getRandomStartFrame(ProjectileData) == 2 )
    {
      v23 = __rand();
      v24 = MovieClip::getTotalFrames(MovieClip);
      MovieClip::gotoAndStopFrameIndex(MovieClip, v23 % v24);
    }
    if ( (LogicProjectileData::canGrowStronger(ProjectileData) & 1) != 0 )
    {
      MovieClip::gotoAndStopFrameIndex(MovieClip, 0);
      if ( (LogicProjectileData::damageChangesWhileTravelling(ProjectileData) & 1) != 0 )
      {
        *(a1 + 320) = MovieClip::getMovieClipByName(MovieClip, "normal");
        *(a1 + 312) = MovieClip::getMovieClipByName(MovieClip, "special");
      }
    }
  }
LABEL_23:
  *(a1 + 440) = LogicProjectileData::getGroundBasis(ProjectileData) & 1;
  *(a1 + 344) = a3;
  v25 = LogicProjectileClient::getProjectileData(a2);
  result = LogicProjectileData::useColorMod(v25);
  if ( (result & 1) != 0 )
  {
    result = GameObjectSprite::getMovieClip(a1 + 24);
    if ( result )
    {
      v27 = result;
      v28 = GameObjectSprite::getMovieClip(a1 + 160);
      v29 = LogicProjectileClient::getProjectileData(a2);
      v27[13] = LogicProjectileData::getRedAdd(v29);
      v30 = LogicProjectileClient::getProjectileData(a2);
      v27[14] = LogicProjectileData::getGreenAdd(v30);
      v31 = LogicProjectileClient::getProjectileData(a2);
      v27[15] = LogicProjectileData::getBlueAdd(v31);
      v32 = LogicProjectileClient::getProjectileData(a2);
      v27[9] = LogicProjectileData::getRedMul(v32);
      v33 = LogicProjectileClient::getProjectileData(a2);
      v27[10] = LogicProjectileData::getGreenMul(v33);
      v34 = LogicProjectileClient::getProjectileData(a2);
      result = LogicProjectileData::getBlueMul(v34);
      v27[11] = result;
      if ( v28 )
      {
        v35 = LogicProjectileClient::getProjectileData(a2);
        result = LogicProjectileData::isBeam(v35);
        if ( (result & 1) != 0 )
        {
          v36 = LogicProjectileClient::getProjectileData(a2);
          v28[13] = LogicProjectileData::getRedAdd(v36);
          v37 = LogicProjectileClient::getProjectileData(a2);
          v28[14] = LogicProjectileData::getGreenAdd(v37);
          v38 = LogicProjectileClient::getProjectileData(a2);
          v28[15] = LogicProjectileData::getBlueAdd(v38);
          v39 = LogicProjectileClient::getProjectileData(a2);
          v28[9] = LogicProjectileData::getRedMul(v39);
          v40 = LogicProjectileClient::getProjectileData(a2);
          v28[10] = LogicProjectileData::getGreenMul(v40);
          v41 = LogicProjectileClient::getProjectileData(a2);
          result = LogicProjectileData::getBlueMul(v41);
          v28[11] = result;
        }
      }
    }
  }
  if ( *BlueSCW )
  {
    v42 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v42, BlueSCW, 0, 0, 0);
    RenderSystem = GameObject::getRenderSystem(a1);
    EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(RenderSystem);
    result = EnvironmentRenderer::addSprite3D(EnvironmentRenderer, v42, 3, 0, 1, 0.0, 0.0, 0.0);
    *(a1 + 432) = result;
  }
  return result;
}
// B997C0: using guessed type __int128 xmmword_B997C0;
// B997D0: using guessed type __int128 xmmword_B997D0;
// D46FC8: using guessed type void (__fastcall *off_D46FC8[2])(Projectile *__hidden this);
// D47050: using guessed type void (__fastcall *off_D47050[2])(Projectile *__hidden this);

//----- (00000000002247B4) ----------------------------------------------------
__int64 __fastcall Projectile::getBonePosition(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, float *a6)
{
  __int64 v6; // x8
  __int64 v7; // x26
  __int64 v11; // x24
  __int64 result; // x0
  long double v15; // q0
  long double v16; // q1
  long double v17; // q2
  long double v18; // q0
  float32x2_t *v19; // x0
  float v20; // s8
  float v21; // s9
  float v22; // s0
  __int64 v23; // [xsp+0h] [xbp-D0h] BYREF
  int v24; // [xsp+8h] [xbp-C8h]
  float v25; // [xsp+10h] [xbp-C0h] BYREF
  float v26; // [xsp+14h] [xbp-BCh]
  float v27; // [xsp+18h] [xbp-B8h]
  float v28; // [xsp+20h] [xbp-B0h]
  float v29; // [xsp+24h] [xbp-ACh]
  float v30; // [xsp+28h] [xbp-A8h]
  float v31; // [xsp+30h] [xbp-A0h]
  float v32; // [xsp+34h] [xbp-9Ch]
  float v33; // [xsp+38h] [xbp-98h]
  __int64 v34; // [xsp+40h] [xbp-90h]
  int v35; // [xsp+48h] [xbp-88h]
  _BYTE v36[12]; // [xsp+50h] [xbp-80h] BYREF
  float v37; // [xsp+5Ch] [xbp-74h] BYREF
  float v38; // [xsp+6Ch] [xbp-64h] BYREF
  __int64 v39; // [xsp+78h] [xbp-58h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 432);
  if ( !v6 )
    return 0;
  v7 = *(v6 + 152);
  v11 = *(v7 + 96);
  result = SCWFile::findNode(v11, a2);
  if ( result )
  {
    LODWORD(v15) = *(v7 + 168);
    *&v16 = *(v11 + 24);
    *&v17 = *(v11 + 28);
    Node::getTransformation(result, 0, v36, v15, v16, v17);
    *&v18 = xMatrix44::createTRS(v36, &v37, &v38, &v25);
    v23 = v34;
    v24 = v35;
    v19 = xMatrix44::operator float const*(*(a1 + 432) + 160LL, v18);
    xMatrix44::transformVector3f(v19, &v23);
    *a3 = v23;
    *a4 = HIDWORD(v23);
    *a5 = v24;
    v20 = Utility::sqrt(((v25 * v25) + (v26 * v26)) + (v27 * v27));
    v21 = Utility::sqrt(((v28 * v28) + (v29 * v29)) + (v30 * v30));
    v22 = Utility::sqrt(((v31 * v31) + (v32 * v32)) + (v33 * v33));
    *a6 = __cbrtf(v21 * (v20 * v22));
    return 1;
  }
  return result;
}
// 22482C: variable 'v15' is possibly undefined
// 22482C: variable 'v16' is possibly undefined
// 22482C: variable 'v17' is possibly undefined
// 22485C: variable 'v18' is possibly undefined
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);

//----- (00000000002E02A4) ----------------------------------------------------
__int64 __fastcall Projectile::update(__int64 a1, float a2)
{
  __int64 Logic; // x0
  __int64 v5; // x27
  __int64 ProjectileData; // x0
  __int64 Instance; // x0
  int v8; // w21
  __int64 v9; // x0
  __int64 BattleScreen; // x0
  __int64 GameObject; // x0
  __int64 v12; // x21
  int v13; // w20
  int v14; // w0
  int v15; // w8
  int v16; // w8
  __int64 v17; // x0
  float v18; // s8
  __int64 v19; // x0
  _BOOL4 v20; // w25
  __int64 v21; // x0
  float v22; // s11
  __int64 v23; // x0
  int Speed; // w21
  long double v25; // q0
  long double v26; // q9
  float v27; // s8
  float v28; // s0
  float v29; // s14
  float32x2_t v30; // d0
  bool v31; // w20
  __int64 v32; // x0
  char isBouncing; // w0
  unsigned __int64 v34; // d5
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s3
  __int64 v39; // x0
  __int64 HitEffectEnv; // x0
  int v41; // w22
  __int64 v42; // x0
  __int64 LogicBattle; // x0
  __int64 TileMap; // x23
  __int64 *Tile; // x0
  __int64 v46; // x25
  _DWORD *BaseHitEffect; // x0
  __int64 v48; // x0
  void *TileSetPrefix; // x24
  _DWORD *v50; // x0
  _QWORD *EffectByName; // x24
  void *v52; // x0
  int Angle; // w2
  int v54; // w8
  signed int v55; // w23
  signed int v56; // w22
  __int64 *v57; // x24
  int v58; // w25
  int v59; // w0
  __int64 GameObjectSprite; // x0
  float32x2_t *MovieClip; // x22
  int v62; // w23
  int RotatedX; // w24
  int RotatedY; // w0
  int v65; // w0
  int v66; // w8
  __int64 v67; // x0
  int v68; // w20
  signed int v69; // w23
  int TotalFrames; // w0
  int v71; // w0
  __int64 v72; // x0
  int v73; // w20
  signed int v74; // w23
  int v75; // w0
  int v76; // w0
  __int64 v77; // x0
  long double Width; // q0
  float v79; // s12
  float v80; // s2
  float v81; // s0
  float v82; // s1
  float v83; // s0
  __int64 v84; // x0
  int Scale; // w21
  __int64 v86; // x0
  float v87; // s10
  __int64 v88; // x0
  unsigned __int64 v89; // d1
  __int64 v90; // x0
  float v91; // s10
  __int64 v92; // x0
  __int64 v93; // x0
  signed int v94; // w21
  int v95; // w0
  int v96; // w0
  __int64 v97; // x8
  float v98; // s0
  signed int v99; // w21
  int v100; // w0
  int v101; // w1
  __int64 v102; // x0
  __int64 v103; // x0
  signed int v104; // w21
  int v105; // w0
  __int64 v106; // x21
  __int64 v107; // x0
  long double v108; // q0
  long double v109; // q10
  __int64 v110; // x0
  long double v111; // q0
  __int64 v112; // x0
  long double v113; // q0
  __int64 v114; // x0
  float TileY; // s0
  int v116; // w8
  int v117; // w20
  __int64 v118; // x0
  int PredictedTick; // w0
  int v120; // w22
  __int64 v121; // x0
  __int64 v122; // x21
  float32x2_t *v123; // x0
  unsigned __int64 v124; // d1
  __int64 v125; // x0
  long double v126; // q0
  __int64 v127; // x0
  long double v128; // q0
  _BYTE *v129; // x0
  int v130; // w20
  int v131; // w0
  int v132; // w0
  signed int v133; // w20
  __int64 v134; // x0
  __int64 v135; // x0
  _DWORD *v136; // x23
  int v137; // w25
  int v138; // w21
  __int64 v139; // x8
  signed int v140; // w26
  int v141; // w27
  int v142; // w0
  __int64 v143; // x8
  signed int v144; // w27
  signed int v145; // w28
  int v146; // w20
  __int64 *v148; // x21
  int v149; // w24
  int v150; // w0
  int v151; // w21
  int v152; // w24
  __int64 v153; // x0
  unsigned __int64 v154; // x0
  __int128 *v155; // x8
  __int64 v156; // x9
  unsigned __int64 v157; // x27
  __int64 v158; // x11
  int *v159; // x9
  _DWORD *v160; // x10
  __int64 v161; // x9
  bool v162; // cc
  __int64 v163; // x10
  _OWORD *v164; // x13
  __int128 *v165; // x14
  __int64 v166; // x15
  __int128 v167; // q0
  __int128 v168; // q1
  int v169; // t1
  __int64 v170; // x8
  int v171; // w21
  int v172; // w0
  __int64 v173; // x8
  signed int v174; // w27
  signed int v175; // w28
  int v176; // w20
  int v177; // w9
  __int64 *v178; // x21
  int v179; // w24
  int v180; // w0
  int v181; // w21
  int v182; // w24
  __int64 v183; // x0
  unsigned __int64 v184; // x0
  __int128 *v185; // x8
  __int64 v186; // x9
  unsigned __int64 v187; // x27
  __int64 v188; // x11
  int *v189; // x9
  _DWORD *v190; // x10
  __int64 v191; // x9
  __int64 v192; // x10
  _OWORD *v193; // x13
  __int128 *v194; // x14
  __int64 v195; // x15
  __int128 v196; // q0
  __int128 v197; // q1
  int v198; // t1
  __int64 v199; // x8
  int v200; // w21
  int v201; // w0
  __int64 v202; // x8
  signed int v203; // w26
  signed int v204; // w27
  int v205; // w20
  int v206; // w9
  __int64 *v207; // x21
  int v208; // w24
  int v209; // w0
  int v210; // w24
  __int64 v211; // x0
  unsigned __int64 v212; // x0
  __int128 *v213; // x8
  __int64 v214; // x9
  unsigned __int64 v215; // x26
  __int64 v216; // x11
  int *v217; // x9
  _DWORD *v218; // x10
  __int64 v219; // x9
  __int64 v220; // x10
  _OWORD *v221; // x13
  __int128 *v222; // x14
  __int64 v223; // x15
  __int128 v224; // q0
  __int128 v225; // q1
  int v226; // t1
  bool v227; // w25
  __int64 v228; // x24
  __int64 v229; // x0
  int v230; // w21
  bool v231; // w28
  bool isOwn; // w22
  __int64 GameObjectManager; // x24
  __int64 v234; // x0
  int v235; // w25
  __int64 v236; // x0
  int v237; // w26
  __int64 v238; // x0
  int v239; // w27
  __int64 v240; // x0
  __int64 TrailEffectData; // x4
  __int64 v242; // x0
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x0
  __int64 v245; // x0
  __int64 v246; // x24
  __int64 v247; // x0
  int v248; // w25
  __int64 v249; // x0
  int v250; // w26
  __int64 v251; // x0
  int v252; // w27
  _QWORD *v253; // x4
  __int64 v254; // x0
  __int64 v255; // x0
  __int64 v256; // x0
  __int64 v257; // x0
  __int64 v258; // x0
  __int64 v259; // x24
  __int64 v260; // x0
  int v261; // w25
  __int64 v262; // x0
  int v263; // w26
  __int64 v264; // x0
  int v265; // w27
  _QWORD *v266; // x4
  __int64 v267; // x0
  int v268; // w1
  __int64 v269; // x0
  __int64 v270; // x0
  __int64 v271; // x0
  __int64 v272; // x0
  int v273; // w8
  __int64 v274; // x0
  __int64 v275; // x0
  __int64 result; // x0
  __int64 v277; // x0
  int v278; // w21
  int ModifiedScale; // w0
  float v280; // s0
  __int64 v281; // x20
  __int64 v282; // x0
  __int64 v283; // x0
  __int64 v284; // x0
  float TileZ; // s0
  __int64 v286; // x0
  __int64 v287; // x0
  __int64 CancelEffect; // x0
  int TargetX; // w22
  int TargetY; // w0
  __int64 v291; // x0
  __int64 v292; // x0
  __int64 v293; // x0
  __int64 v294; // x0
  __int64 v295; // x0
  __int64 v296; // x0
  __int64 v297; // x0
  __int64 v298; // x0
  __int64 v299; // x0
  __int64 v300; // x0
  int v301; // w21
  __int64 v302; // x22
  __int64 *v303; // x0
  __int64 v304; // x24
  __int64 v305; // x0
  void *v306; // x23
  _DWORD *v307; // x0
  _QWORD *v308; // x23
  void *v309; // x0
  int v310; // w2
  int v311; // w8
  signed int v312; // w22
  signed int v313; // w21
  __int64 *v314; // x23
  int v315; // w24
  int v316; // w0
  float v317; // [xsp+20h] [xbp-160h]
  bool v318; // [xsp+3Ch] [xbp-144h]
  float v319; // [xsp+40h] [xbp-140h]
  signed int v320; // [xsp+54h] [xbp-12Ch]
  signed int v321; // [xsp+58h] [xbp-128h]
  signed int v322; // [xsp+5Ch] [xbp-124h]
  unsigned __int64 v323; // [xsp+60h] [xbp-120h]
  float v324; // [xsp+60h] [xbp-120h]
  int v325; // [xsp+60h] [xbp-120h]
  float v326; // [xsp+70h] [xbp-110h]
  __int64 v327; // [xsp+70h] [xbp-110h]
  __int128 v328; // [xsp+80h] [xbp-100h] BYREF
  unsigned __int64 v329; // [xsp+90h] [xbp-F0h]
  _BYTE v330[16]; // [xsp+A0h] [xbp-E0h] BYREF
  _BYTE v331[16]; // [xsp+B0h] [xbp-D0h] BYREF
  _QWORD v332[2]; // [xsp+C0h] [xbp-C0h] BYREF
  _QWORD v333[4]; // [xsp+D0h] [xbp-B0h] BYREF

  v333[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 368) = *(a1 + 368) + a2;
  Logic = GameObject::getLogic(a1);
  v5 = Logic;
  if ( !*(a1 + 340) )
  {
    if ( LogicBattleModeClient::USE_CLIENT_PREDICTION )
    {
      ProjectileData = LogicProjectileClient::getProjectileData(Logic);
      if ( (LogicProjectileData::isShotByHero(ProjectileData) & 1) != 0 )
      {
        Instance = BattleMode::getInstance();
        if ( LogicBattleModeClient::getOwnPlayerIndex(*(Instance + 48)) == *(v5 + 60) )
        {
          v8 = *(*(BattleMode::getInstance() + 48) + 264LL);
          v9 = BattleMode::getInstance();
          BattleScreen = BattleMode::getBattleScreen(v9);
          GameObject = LogicGameObjectManagerClient::findGameObject(*(*(BattleScreen + 408) + 8LL), v8);
          if ( GameObject )
          {
            v12 = GameObject;
            v13 = LogicGameObjectClient::getX(GameObject) - *(GameObject + 488);
            v14 = LogicGameObjectClient::getY(v12);
            v15 = *(v12 + 492);
            *(a1 + 332) = v13;
            *(a1 + 336) = v14 - v15;
          }
        }
      }
    }
    *(a1 + 340) = 1;
  }
  v16 = *(v5 + 72);
  if ( v16 )
  {
    if ( (v16 == 3 || v16 == 1)
      && (v17 = LogicProjectileClient::getProjectileData(v5), !LogicProjectileData::shouldHideFaster(v17)) )
    {
      *(a1 + 400) = *(a1 + 400) + a2;
    }
    else
    {
      *(a1 + 400) = 1065353216;
    }
  }
  v18 = *(a1 + 368);
  v19 = LogicProjectileClient::getProjectileData(v5);
  if ( v18 >= (LogicProjectileData::getHideTimeMs(v19) * 0.001) )
  {
    if ( *(a1 + 400) <= 0.1 )
    {
      LOBYTE(v20) = 0;
    }
    else
    {
      v21 = LogicProjectileClient::getProjectileData(v5);
      v20 = !LogicProjectileData::isBeam(v21);
    }
  }
  else
  {
    LOBYTE(v20) = 1;
  }
  v22 = *(v5 + 100) * 0.001;
  *(a1 + 296) = vcvt_s32_f32(vmul_n_f32(vcvt_f32_s32(*(a1 + 332)), (fminf(v22, 0.2) * -5.0) + 1.0));
  v326 = 1.0;
  GameObject::update(a1);
  v23 = LogicProjectileClient::getProjectileData(v5);
  Speed = LogicProjectileData::getSpeed(v23);
  *&v25 = GameObjectSprite::getTileZ(a1 + 24);
  v26 = v25;
  v27 = DisplayObject::getX(a1 + 24);
  v319 = DisplayObject::getY(a1 + 24);
  v28 = *(a1 + 372);
  v317 = 48.0 * *&v26;
  if ( v28 > -0.5 && !*(v5 + 72) )
  {
    v29 = v27 - v28;
    v30.n64_f32[0] = v319;
    v31 = v20;
    v30.n64_f32[1] = 48.0 * *&v26;
    v323 = vsub_f32(v30, *(a1 + 376)).n64_u64[0];
    v32 = LogicProjectileClient::getProjectileData(v5);
    isBouncing = LogicProjectileData::isBouncing(v32);
    v34 = v323;
    if ( (isBouncing & 1) != 0 )
    {
      v35 = *(a1 + 384);
      if ( v35 < 9998.0 )
      {
        v36 = sqrtf(vmlas_n_f32(v29 * v29, *&v323, *&v323));
        if ( v36 > 0.3 )
        {
          v37 = *(a1 + 388);
          v38 = sqrtf((v35 * v35) + (v37 * v37));
          if ( v38 > 0.3 && (((v35 * v29) + (v37 * *&v323)) / (v38 * v36)) < 0.98 )
          {
            v39 = LogicProjectileClient::getProjectileData(v5);
            HitEffectEnv = LogicProjectileData::getHitEffectEnv(v39);
            GameObject::playEffectNoLoopDontMirror(a1, HitEffectEnv, 0);
            v34 = v323;
            v41 = *(v5 + 108);
            if ( (v41 & 0x80000000) == 0 )
            {
              v42 = BattleScreen::getInstance();
              LogicBattle = GameScreen::getLogicBattle(v42);
              TileMap = LogicBattleModeClient::getTileMap(LogicBattle);
              Tile = LogicTileMap::getTile(TileMap, v41);
              v34 = v323;
              if ( Tile )
              {
                v46 = *Tile;
                BaseHitEffect = LogicTileData::getBaseHitEffect(*Tile);
                v34 = v323;
                if ( *BaseHitEffect )
                {
                  v48 = BattleScreen::getInstance();
                  TileSetPrefix = LogicLocationThemeData::getTileSetPrefix(*(v48 + 1600));
                  v50 = LogicTileData::getBaseHitEffect(v46);
                  operator+(TileSetPrefix, v50, v333);
                  EffectByName = LogicDataTables::getEffectByName(v333, 0);
                  String::~String(v333);
                  if ( !EffectByName )
                  {
                    v52 = LogicTileData::getBaseHitEffect(v46);
                    EffectByName = LogicDataTables::getEffectByName(v52, 0);
                  }
                  Angle = LogicMath::getAngle(((v27 - *(a1 + 372)) * 100.0), ((v319 - *(a1 + 376)) * 100.0));
                  if ( !CombatHUD::s_mirrorPlayfield )
                    Angle = (Angle + 180) % 360;
                  GameObject::playEffectNoLoop(a1, EffectByName, Angle);
                  v54 = *(TileMap + 144);
                  v55 = v41 / v54;
                  v56 = v41 % v54;
                  v57 = BattleScreen::getInstance();
                  v58 = LogicGameObjectClient::getX(v5);
                  v59 = LogicGameObjectClient::getY(v5);
                  BattleScreen::shakeTile(v57, v56, v55, v58, v59, 0, 0, 1, 0);
                  v34 = v323;
                }
              }
            }
          }
        }
      }
    }
    LOBYTE(v20) = v31;
    *(a1 + 384) = v29;
    *(a1 + 388) = v34;
  }
  v329 = 0;
  v328 = xmmword_B99510;
  GameObjectSprite = GameObject::getGameObjectSprite(a1);
  MovieClip = GameObjectSprite::getMovieClip(GameObjectSprite);
  if ( !MovieClip && !*(a1 + 432) )
  {
    v324 = 1.0;
    goto LABEL_76;
  }
  v62 = *(v5 + 116);
  RotatedX = LogicMath::getRotatedX(1000, 0, v62);
  RotatedY = LogicMath::getRotatedY(1000, 0, v62);
  v65 = LogicMath::getAngle(RotatedX, ((36.0 * RotatedY) / 48.0));
  v66 = v65 - 180;
  if ( v65 - 180 < 0 )
    v66 = v65 + 180;
  *(a1 + 396) = v66;
  if ( CombatHUD::s_mirrorPlayfield )
    *(a1 + 396) = (v66 + 180) % 360;
  *(a1 + 343) = 1;
  v324 = 1.0;
  if ( MovieClip )
  {
    v67 = LogicProjectileClient::getProjectileData(v5);
    if ( LogicProjectileData::getRendering(v67) == 1 )
    {
      v68 = *(a1 + 396);
      v69 = (MovieClip::getTotalFrames(MovieClip) * v68) / 360;
      TotalFrames = MovieClip::getTotalFrames(MovieClip);
      v71 = LogicMath::clamp(v69, 0, TotalFrames - 1);
      MovieClip::gotoAndStopFrameIndex(MovieClip, v71);
    }
    if ( *(a1 + 372) > -0.5 )
    {
      if ( *(*(BattleMode::getInstance() + 48) + 178LL) )
      {
        if ( !*(v5 + 72)
          && (((v27 - *(a1 + 372)) * (v27 - *(a1 + 372))) + ((v319 - *(a1 + 376)) * (v319 - *(a1 + 376)))) > 3.0 )
        {
          v72 = LogicProjectileClient::getProjectileData(v5);
          if ( LogicProjectileData::getRendering(v72) == 2 )
          {
            v73 = ((__atan2f(
                      -fmaxf(sqrtf((*(a1 + 384) * *(a1 + 384)) + (*(a1 + 388) * *(a1 + 388))), 0.01),
                      -*(a1 + 392))
                  * 57.296)
                 + 180.0);
            v74 = (MovieClip::getTotalFrames(MovieClip) * v73) / 180;
            v75 = MovieClip::getTotalFrames(MovieClip);
            v76 = LogicMath::clamp(v74, 0, v75 - 1);
            MovieClip::gotoAndStopFrameIndex(MovieClip, v76);
          }
        }
      }
    }
    MovieClip[1].n64_u8[0] = !v20;
    v77 = LogicProjectileClient::getProjectileData(v5);
    if ( LogicProjectileData::isBeam(v77) )
    {
      LODWORD(Width) = *(a1 + 356);
      v79 = fmaxf(Speed * 0.1, 0.1);
      if ( *&Width < 0.0 )
      {
        Width = DisplayObject::getWidth(MovieClip);
        *(a1 + 356) = LODWORD(Width);
      }
      v80 = (v79 * 0.5656) / *&Width;
      v81 = *(a1 + 352);
      v82 = (a2 * 4.0) * v80;
      if ( v20 || *(v5 + 72) != 0 )
      {
        v83 = v81 - v82;
        *(a1 + 352) = v83;
        v324 = 1.0;
        if ( v83 < 0.0 )
        {
          v83 = 0.0;
          *(a1 + 352) = 0;
        }
        v326 = v83;
      }
      else
      {
        v98 = v81 + v82;
        *(a1 + 352) = v98;
        v324 = 1.0;
        if ( v98 <= v80 )
        {
          v326 = v98;
        }
        else
        {
          v326 = v80;
          *(a1 + 352) = v80;
        }
      }
    }
    else
    {
      v84 = LogicProjectileClient::getProjectileData(v5);
      Scale = LogicProjectileData::getScale(v84);
      v326 = (LogicProjectileClient::getModifiedScale(v5, *(v5 + 100)) * Scale) * 0.0001;
      v324 = v326;
    }
    v86 = LogicProjectileClient::getProjectileData(v5);
    v87 = 0.0;
    if ( LogicProjectileData::getRendering(v86) != 1 )
    {
      v88 = LogicProjectileClient::getProjectileData(v5);
      if ( LogicProjectileData::getRendering(v88) != 3 )
        v87 = *(a1 + 396);
    }
    Matrix2x3::rotate(&v328, v87, 1.0, 1.0);
    v89 = vmul_n_f32(*(&v328 + 8), v324).n64_u64[0];
    MovieClip[2].n64_u64[0] = vmul_n_f32(*&v328, v326).n64_u64[0];
    MovieClip[3].n64_u64[0] = v89;
    MovieClip[4].n64_u64[0] = v329;
    v90 = LogicProjectileClient::getProjectileData(v5);
    if ( (LogicProjectileData::damageChangesWhileTravelling(v90) & 1) == 0 )
      goto LABEL_74;
    v91 = v22 + 0.1;
    v92 = LogicProjectileClient::getProjectileData(v5);
    if ( (LogicProjectileData::canGrowStronger(v92) & 1) != 0 )
    {
      if ( *(v5 + 106) && (v93 = *(a1 + 312)) != 0 )
      {
        v94 = (v91 * MovieClip::getTotalFrames(v93));
        v95 = MovieClip::getTotalFrames(*(a1 + 312));
        v96 = LogicMath::clamp(v94, 0, v95 - 1);
        v97 = *(a1 + 312);
      }
      else
      {
        v103 = *(a1 + 320);
        if ( !v103 )
          goto LABEL_74;
        v104 = (v91 * MovieClip::getTotalFrames(v103));
        v105 = MovieClip::getTotalFrames(*(a1 + 320));
        v96 = LogicMath::clamp(v104, 0, v105 - 1);
        v97 = *(a1 + 320);
      }
      v101 = v96;
      v102 = v97;
    }
    else
    {
      v99 = (v91 * MovieClip::getTotalFrames(MovieClip));
      v100 = MovieClip::getTotalFrames(MovieClip);
      v101 = LogicMath::clamp(v99, 0, v100 - 1);
      v102 = MovieClip;
    }
    MovieClip::gotoAndStopFrameIndex(v102, v101);
LABEL_74:
    if ( *(v5 + 106) )
      MovieClip::gotoAndStopFrameIndex(MovieClip, 1);
  }
LABEL_76:
  v106 = GameObject::getGameObjectSprite(a1);
  v107 = GameObject::getGameObjectSprite(a1);
  *&v108 = GameObjectSprite::getTileX(v107);
  v109 = v108;
  v110 = GameObject::getGameObjectSprite(a1);
  *&v111 = GameObjectSprite::getTileY(v110);
  (*(*v106 + 288LL))(v106, v109, v111, v26);
  if ( GameObjectSprite::getMovieClip(a1 + 160) )
  {
    v112 = GameObject::getGameObjectSprite(a1);
    *&v113 = GameObjectSprite::getTileX(v112);
    v109 = v113;
    v114 = GameObject::getGameObjectSprite(a1);
    TileY = GameObjectSprite::getTileY(v114);
    GameObjectSprite::setTilePosition(a1 + 160, *&v109, TileY, 0.0);
    v116 = *(a1 + 342);
    *(a1 + 168) = !v20;
    if ( v116 )
    {
      v117 = *(v5 + 96);
      if ( !v20 && v117 != 0 )
      {
        v118 = BattleMode::getInstance();
        PredictedTick = LogicBattleModeClient::getPredictedTick(*(v118 + 48));
        v120 = LogicMath::max(0, v117 - PredictedTick);
        v121 = LogicProjectileClient::getProjectileData(v5);
        if ( v120 <= LogicProjectileData::getPreExplosionTimeMs(v121) / 50 )
        {
          TargetX = LogicProjectileClient::getTargetX(v5);
          TargetY = LogicProjectileClient::getTargetY(v5);
          GameObjectSprite::setPositionFromLogic((a1 + 160), TargetX, TargetY);
          v122 = *(a1 + 304);
          if ( !v122 )
            goto LABEL_85;
        }
        else
        {
          *(a1 + 168) = 0;
          v122 = *(a1 + 304);
          if ( !v122 )
            goto LABEL_85;
        }
        goto LABEL_84;
      }
    }
    else
    {
      LogicProjectileClient::getProjectileData(v5);
      DisplayObject::setScale(a1 + 160, sqrtf(*&v26 * 0.6) + 1.0);
      v123 = GameObjectSprite::getMovieClip(a1 + 160);
      v124 = vmul_n_f32(*(&v328 + 8), v324).n64_u64[0];
      v123[2].n64_u64[0] = vmul_n_f32(*&v328, v326).n64_u64[0];
      v123[3].n64_u64[0] = v124;
      v123[4].n64_u64[0] = v329;
    }
  }
  v122 = *(a1 + 304);
  if ( v122 )
  {
LABEL_84:
    v125 = GameObject::getGameObjectSprite(a1);
    *&v126 = GameObjectSprite::getTileX(v125);
    v109 = v126;
    v127 = GameObject::getGameObjectSprite(a1);
    *&v128 = GameObjectSprite::getTileY(v127);
    (*(*v122 + 288LL))(v122, v109, v128, 0.0);
    v129 = *(a1 + 304);
    v129[8] = !v20;
    (*(*v129 + 40LL))(v129, fminf(sqrtf(*&v26 * 0.7) + 0.2, 1.5));
  }
LABEL_85:
  v318 = v20;
  v130 = *(GameObject::getLogic(a1) + 72);
  if ( !v130 || *(a1 + 328) )
    goto LABEL_87;
  switch ( v130 )
  {
    case 5:
      if ( *(a1 + 400) <= 0.1 )
        goto LABEL_87;
      v291 = GameObject::getLogic(a1);
      v292 = LogicProjectileClient::getProjectileData(v291);
      CancelEffect = LogicProjectileData::getCancelEffect(v292);
      goto LABEL_200;
    case 3:
      if ( *(a1 + 400) <= 0.1 )
        goto LABEL_87;
      v293 = GameObject::getLogic(a1);
      v294 = LogicProjectileClient::getProjectileData(v293);
      CancelEffect = LogicProjectileData::getHitEffectChar(v294);
      goto LABEL_200;
    case 1:
      if ( *(a1 + 400) <= 0.1 )
        goto LABEL_87;
      v286 = GameObject::getLogic(a1);
      v287 = LogicProjectileClient::getProjectileData(v286);
      CancelEffect = LogicProjectileData::getMaxRangeReachedEffect(v287);
LABEL_200:
      GameObject::playEffectNoLoopDontMirror(a1, CancelEffect, 0);
      *(a1 + 328) = 1;
      goto LABEL_87;
  }
  v295 = GameObject::getLogic(a1);
  v296 = LogicProjectileClient::getProjectileData(v295);
  v297 = LogicProjectileData::getHitEffectEnv(v296);
  GameObject::playEffectNoLoopDontMirror(a1, v297, 0);
  *(a1 + 328) = 1;
  if ( v130 == 4 )
  {
    v298 = BattleScreen::getInstance();
    v299 = GameScreen::getLogicBattle(v298);
    v300 = LogicBattleModeClient::getTileMap(v299);
    v301 = *(v5 + 108);
    v302 = v300;
    v303 = LogicTileMap::getTile(v300, v301);
    if ( v303 )
    {
      v304 = *v303;
      if ( *LogicTileData::getBaseHitEffect(*v303) )
      {
        v305 = BattleScreen::getInstance();
        v306 = LogicLocationThemeData::getTileSetPrefix(*(v305 + 1600));
        v307 = LogicTileData::getBaseHitEffect(v304);
        operator+(v306, v307, v332);
        v308 = LogicDataTables::getEffectByName(v332, 0);
        String::~String(v332);
        if ( !v308 )
        {
          v309 = LogicTileData::getBaseHitEffect(v304);
          v308 = LogicDataTables::getEffectByName(v309, 0);
        }
        v310 = LogicMath::getAngle(((v27 - *(a1 + 372)) * 100.0), ((v319 - *(a1 + 376)) * 100.0));
        if ( !CombatHUD::s_mirrorPlayfield )
          v310 = (v310 + 180) % 360;
        GameObject::playEffectNoLoop(a1, v308, v310);
        v311 = *(v302 + 144);
        v312 = v301 / v311;
        v313 = v301 % v311;
        v314 = BattleScreen::getInstance();
        v315 = LogicGameObjectClient::getX(v5);
        v316 = LogicGameObjectClient::getY(v5);
        BattleScreen::shakeTile(v314, v313, v312, v315, v316, 0, 0, 1, 0);
      }
    }
  }
LABEL_87:
  v327 = v5;
  if ( !*(LogicProjectileClient::getProjectileData(v5) + 136) )
  {
    v131 = LogicGameObjectClient::getX(v5);
    v325 = LogicTileMap::logicToPathFinderTile(v131);
    v132 = LogicGameObjectClient::getY(v5);
    v133 = LogicTileMap::logicToPathFinderTile(v132);
    v134 = BattleScreen::getInstance();
    v135 = GameScreen::getLogicBattle(v134);
    v136 = LogicBattleModeClient::getTileMap(v135);
    v321 = v133 - 1;
    v322 = v133;
    v137 = -1;
    v320 = v133 + 1;
    while ( 1 )
    {
      v140 = v137 + v325;
      v141 = LogicMath::clamp(v137 + v325, 0, v136[40] - 1);
      v142 = LogicMath::clamp(v321, 0, v136[41] - 1);
      v143 = *(a1 + 428);
      v144 = v141 / 3;
      v145 = v142 / 3;
      v146 = v144 + v142 / 3 * v136[36];
      while ( v143 >= 1 )
      {
        if ( *(*(a1 + 416) + 4 * v143-- - 4) == v146 )
          goto LABEL_118;
      }
      v148 = BattleScreen::getInstance();
      v149 = LogicGameObjectClient::getX(v327);
      v150 = LogicGameObjectClient::getY(v327);
      BattleScreen::shakeTile(v148, v144, v145, v149, v150, 1, 1, 0, 0);
      v151 = *(a1 + 428);
      if ( v151 == *(a1 + 424) )
      {
        v152 = 2 * v151 ? 2 * v151 : 5;
        if ( v151 < v152 )
          break;
      }
LABEL_117:
      v170 = *(a1 + 416);
      *(a1 + 428) = v151 + 1;
      *(v170 + 4LL * v151) = v146;
LABEL_118:
      v171 = LogicMath::clamp(v140, 0, v136[40] - 1);
      v172 = LogicMath::clamp(v322, 0, v136[41] - 1);
      v173 = *(a1 + 428);
      v174 = v171 / 3;
      v175 = v172 / 3;
      v176 = v171 / 3 + v172 / 3 * v136[36];
      while ( v173 > 0 )
      {
        v177 = *(*(a1 + 416) + 4 * v173-- - 4);
        if ( v177 == v176 )
          goto LABEL_143;
      }
      v178 = BattleScreen::getInstance();
      v179 = LogicGameObjectClient::getX(v327);
      v180 = LogicGameObjectClient::getY(v327);
      BattleScreen::shakeTile(v178, v174, v175, v179, v180, 1, 1, 0, 0);
      v181 = *(a1 + 428);
      if ( v181 == *(a1 + 424) )
      {
        v182 = 2 * v181 ? 2 * v181 : 5;
        if ( v181 < v182 )
        {
          if ( v182 >> 62 )
            v183 = -1;
          else
            v183 = 4LL * v182;
          v184 = ___Znam(v183);
          v185 = *(a1 + 416);
          v186 = (v181 - 1);
          v187 = v184;
          if ( v181 >= 1 )
          {
            v188 = v186 + 1;
            if ( (v186 + 1) < 8 )
            {
              v189 = *(a1 + 416);
              v190 = v184;
              goto LABEL_138;
            }
            v191 = 4 * v186;
            if ( v184 < v185 + v191 + 4 )
            {
              v162 = v184 + v191 + 4 > v185;
              v189 = *(a1 + 416);
              v190 = v184;
              if ( v162 )
                goto LABEL_211;
            }
            v192 = 4 * (v188 & 0x1FFFFFFF8LL);
            v193 = (v184 + 16);
            v181 -= v188 & 0xFFFFFFF8;
            v189 = (v185 + v192);
            v190 = (v184 + v192);
            v194 = v185 + 1;
            v195 = v188 & 0x1FFFFFFF8LL;
            do
            {
              v196 = *(v194 - 1);
              v197 = *v194;
              v195 -= 8;
              v194 += 2;
              *(v193 - 1) = v196;
              *v193 = v197;
              v193 += 2;
            }
            while ( v195 );
            if ( v188 != (v188 & 0x1FFFFFFF8LL) )
            {
LABEL_211:
              do
              {
LABEL_138:
                v198 = *v189++;
                --v181;
                *v190++ = v198;
              }
              while ( v181 > 0 );
            }
          }
          if ( v185 )
            ___ZdaPv(v185);
          v181 = *(a1 + 428);
          *(a1 + 416) = v187;
          *(a1 + 424) = v182;
        }
      }
      v199 = *(a1 + 416);
      *(a1 + 428) = v181 + 1;
      *(v199 + 4LL * v181) = v176;
LABEL_143:
      v200 = LogicMath::clamp(v140, 0, v136[40] - 1);
      v201 = LogicMath::clamp(v320, 0, v136[41] - 1);
      v202 = *(a1 + 428);
      v203 = v200 / 3;
      v204 = v201 / 3;
      v205 = v200 / 3 + v201 / 3 * v136[36];
      while ( v202 > 0 )
      {
        v206 = *(*(a1 + 416) + 4 * v202-- - 4);
        if ( v206 == v205 )
          goto LABEL_91;
      }
      v207 = BattleScreen::getInstance();
      v208 = LogicGameObjectClient::getX(v327);
      v209 = LogicGameObjectClient::getY(v327);
      BattleScreen::shakeTile(v207, v203, v204, v208, v209, 1, 1, 0, 0);
      v138 = *(a1 + 428);
      if ( v138 != *(a1 + 424) )
        goto LABEL_90;
      v210 = 2 * v138 ? 2 * v138 : 5;
      if ( v138 >= v210 )
        goto LABEL_90;
      if ( v210 >> 62 )
        v211 = -1;
      else
        v211 = 4LL * v210;
      v212 = ___Znam(v211);
      v213 = *(a1 + 416);
      v214 = (v138 - 1);
      v215 = v212;
      if ( v138 >= 1 )
      {
        v216 = v214 + 1;
        if ( (v214 + 1) >= 8 )
        {
          v219 = 4 * v214;
          if ( v212 >= v213 + v219 + 4 || (v162 = v212 + v219 + 4 > v213, v217 = *(a1 + 416), v218 = v212, !v162) )
          {
            v220 = 4 * (v216 & 0x1FFFFFFF8LL);
            v221 = (v212 + 16);
            v138 -= v216 & 0xFFFFFFF8;
            v217 = (v213 + v220);
            v218 = (v212 + v220);
            v222 = v213 + 1;
            v223 = v216 & 0x1FFFFFFF8LL;
            do
            {
              v224 = *(v222 - 1);
              v225 = *v222;
              v223 -= 8;
              v222 += 2;
              *(v221 - 1) = v224;
              *v221 = v225;
              v221 += 2;
            }
            while ( v223 );
            if ( v216 == (v216 & 0x1FFFFFFF8LL) )
              goto LABEL_164;
          }
        }
        else
        {
          v217 = *(a1 + 416);
          v218 = v212;
        }
        do
        {
          v226 = *v217++;
          --v138;
          *v218++ = v226;
        }
        while ( v138 > 0 );
      }
LABEL_164:
      if ( v213 )
        ___ZdaPv(v213);
      v138 = *(a1 + 428);
      *(a1 + 416) = v215;
      *(a1 + 424) = v210;
LABEL_90:
      v139 = *(a1 + 416);
      *(a1 + 428) = v138 + 1;
      *(v139 + 4LL * v138) = v205;
LABEL_91:
      if ( ++v137 == 2 )
        goto LABEL_166;
    }
    if ( v152 >> 62 )
      v153 = -1;
    else
      v153 = 4LL * v152;
    v154 = ___Znam(v153);
    v155 = *(a1 + 416);
    v156 = (v151 - 1);
    v157 = v154;
    if ( v151 >= 1 )
    {
      v158 = v156 + 1;
      if ( (v156 + 1) >= 8 )
      {
        v161 = 4 * v156;
        if ( v154 >= v155 + v161 + 4 || (v162 = v154 + v161 + 4 > v155, v159 = *(a1 + 416), v160 = v154, !v162) )
        {
          v163 = 4 * (v158 & 0x1FFFFFFF8LL);
          v164 = (v154 + 16);
          v151 -= v158 & 0xFFFFFFF8;
          v159 = (v155 + v163);
          v160 = (v154 + v163);
          v165 = v155 + 1;
          v166 = v158 & 0x1FFFFFFF8LL;
          do
          {
            v167 = *(v165 - 1);
            v168 = *v165;
            v166 -= 8;
            v165 += 2;
            *(v164 - 1) = v167;
            *v164 = v168;
            v164 += 2;
          }
          while ( v166 );
          if ( v158 == (v158 & 0x1FFFFFFF8LL) )
            goto LABEL_114;
        }
      }
      else
      {
        v159 = *(a1 + 416);
        v160 = v154;
      }
      do
      {
        v169 = *v159++;
        --v151;
        *v160++ = v169;
      }
      while ( v151 > 0 );
    }
LABEL_114:
    if ( v155 )
      ___ZdaPv(v155);
    v151 = *(a1 + 428);
    *(a1 + 416) = v157;
    *(a1 + 424) = v152;
    goto LABEL_117;
  }
LABEL_166:
  v227 = v318;
  v228 = v327;
  if ( !v318 && *(a1 + 341) == 0 && *(a1 + 343) )
  {
    v229 = LogicProjectileClient::getProjectileData(v327);
    if ( LogicProjectileData::getTrailEffectData(v229) )
    {
      v230 = *(a1 + 396);
      if ( CombatHUD::s_mirrorPlayfield )
        v230 = (v230 + 180) % 360;
      v231 = !GameObject::isOwnedByOwnTeam(a1);
      isOwn = GameObject::isOwn(a1);
      GameObjectManager = GameObject::getGameObjectManager(a1);
      v234 = GameObject::getLogic(a1);
      v235 = LogicGameObjectClient::getX(v234);
      v236 = GameObject::getLogic(a1);
      v237 = LogicGameObjectClient::getY(v236);
      v238 = GameObject::getLogic(a1);
      v239 = LogicGameObjectClient::getZ(v238);
      v240 = LogicProjectileClient::getProjectileData(v327);
      TrailEffectData = LogicProjectileData::getTrailEffectData(v240);
      v242 = GameObjectManager;
      v228 = v327;
      GameObjectManager::playEffect(v242, v235, v237, v239, TrailEffectData, a1 + 8, v230, v231, isOwn, 1);
      RenderSystem = GameObject::getRenderSystem(a1);
      EffectManager = RenderSystem::getEffectManager(RenderSystem);
      *(a1 + 404) = EffectManager::getLastCreatedEffectId(EffectManager);
      v245 = LogicProjectileClient::getProjectileData(v327);
      if ( (LogicProjectileData::damageChangesWhileTravelling(v245) & 1) != 0 && *(v327 + 106) )
      {
        v246 = GameObject::getGameObjectManager(a1);
        v247 = GameObject::getLogic(a1);
        v248 = LogicGameObjectClient::getX(v247);
        v249 = GameObject::getLogic(a1);
        v250 = LogicGameObjectClient::getY(v249);
        v251 = GameObject::getLogic(a1);
        v252 = LogicGameObjectClient::getZ(v251);
        String::String(v331, "Sniper_Trail_special");
        v253 = LogicDataTables::getEffectByName(v331, 0);
        v254 = v246;
        v228 = v327;
        GameObjectManager::playEffect(v254, v248, v250, v252, v253, a1 + 8, v230, v231, isOwn, 1);
        String::~String(v331);
        v255 = GameObject::getRenderSystem(a1);
        v256 = RenderSystem::getEffectManager(v255);
        *(a1 + 408) = EffectManager::getLastCreatedEffectId(v256);
      }
      v257 = LogicProjectileClient::getProjectileData(v228);
      v227 = v318;
      if ( !LogicProjectileData::getHealOwnPercent(v257) )
      {
        v258 = LogicProjectileClient::getProjectileData(v228);
        if ( (LogicProjectileData::getDamageOnlyWithOneProj(v258) & 1) != 0 )
        {
          if ( *(v228 + 106) )
          {
            v259 = GameObject::getGameObjectManager(a1);
            v260 = GameObject::getLogic(a1);
            v261 = LogicGameObjectClient::getX(v260);
            v262 = GameObject::getLogic(a1);
            v263 = LogicGameObjectClient::getY(v262);
            v264 = GameObject::getLogic(a1);
            v265 = LogicGameObjectClient::getZ(v264);
            String::String(v330, "Poco_Trail_special");
            v266 = LogicDataTables::getEffectByName(v330, 0);
            v267 = v259;
            v268 = v261;
            v227 = v318;
            v228 = v327;
            GameObjectManager::playEffect(v267, v268, v263, v265, v266, a1 + 8, v230, v231, isOwn, 1);
            String::~String(v330);
            v269 = GameObject::getRenderSystem(a1);
            v270 = RenderSystem::getEffectManager(v269);
            *(a1 + 408) = EffectManager::getLastCreatedEffectId(v270);
          }
        }
      }
    }
    *(a1 + 341) = 1;
  }
  if ( v227 && *(a1 + 404) != -1 )
  {
    v271 = GameObject::getRenderSystem(a1);
    v272 = RenderSystem::getEffectManager(v271);
    EffectManager::endPlaybackAndStopSounds(v272, *(a1 + 404));
    v273 = *(a1 + 408);
    *(a1 + 404) = -1;
    if ( v273 != -1 )
    {
      v274 = GameObject::getRenderSystem(a1);
      v275 = RenderSystem::getEffectManager(v274);
      EffectManager::endPlayback(v275, *(a1 + 408));
      *(a1 + 408) = -1;
    }
  }
  result = *(a1 + 432);
  if ( result )
  {
    result = sc3dWorldObject::setVisible(result, !v227);
    if ( !v227 )
    {
      v277 = LogicProjectileClient::getProjectileData(v228);
      v278 = LogicProjectileData::getScale(v277);
      ModifiedScale = LogicProjectileClient::getModifiedScale(v228, *(v228 + 100));
      sc3dWorldObject::setScale(*(a1 + 432), (ModifiedScale * v278) * 0.03);
      sc3dWorldObject::setYaw(*(a1 + 432), 90.0 - *(v228 + 116));
      v280 = __atan2f(-fmaxf(sqrtf((*(a1 + 384) * *(a1 + 384)) + (*(a1 + 388) * *(a1 + 388))), 0.01), -*(a1 + 392));
      sc3dWorldObject::setPitch(*(a1 + 432), (v280 * 57.296) + 90.0);
      v281 = *(a1 + 432);
      v282 = GameObject::getGameObjectSprite(a1);
      *&v26 = GameObjectSprite::getTileX(v282) * 300.0;
      v283 = GameObject::getGameObjectSprite(a1);
      *&v109 = GameObjectSprite::getTileY(v283) * 300.0;
      v284 = GameObject::getGameObjectSprite(a1);
      TileZ = GameObjectSprite::getTileZ(v284);
      result = (*(*v281 + 32LL))(v281, v26, v109, TileZ * (300.0 * 0.6));
    }
  }
  *(a1 + 372) = v27;
  *(a1 + 376) = v319;
  *(a1 + 380) = v317;
  return result;
}
// 2E04B4: variable 'v25' is possibly undefined
// 2E0C08: variable 'v108' is possibly undefined
// 2E0C2C: variable 'v111' is possibly undefined
// 2E0C50: variable 'v113' is possibly undefined
// 2E0D5C: variable 'v126' is possibly undefined
// 2E0D80: variable 'v128' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99510: using guessed type __int128 xmmword_B99510;
// BA5216: using guessed type unsigned __int8 ucd_records[6937];
// D9B348: using guessed type char LogicBattleModeClient::USE_CLIENT_PREDICTION;
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (000000000039108C) ----------------------------------------------------
__int64 __fastcall Projectile::getShadow(__int64 a1)
{
  return *(a1 + 304);
}

//----- (00000000003F2DFC) ----------------------------------------------------
float __fastcall Projectile::getProjectileZAtT(float a1, float a2, float a3, float a4, float a5)
{
  return (((a3 * (0.0033333 * (a5 - a4))) / a2) + a4) + ((a3 * a1) * (a3 - a2));
}

//----- (0000000000501710) ----------------------------------------------------
float __fastcall Projectile::getAngle(__int64 a1)
{
  return *(GameObject::getLogic(a1) + 116);
}

//----- (00000000005872C4) ----------------------------------------------------
long double __fastcall Projectile::destruct(__int64 a1)
{
  __int64 RenderSystem; // x0
  __int64 *EnvironmentRenderer; // x0
  __int64 v4; // x0
  __int64 EffectManager; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  _QWORD *v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  void *v12; // x20
  __int64 v13; // x0

  if ( *(a1 + 432) )
  {
    RenderSystem = GameObject::getRenderSystem(a1);
    EnvironmentRenderer = RenderSystem::getEnvironmentRenderer(RenderSystem);
    EnvironmentRenderer::removeWorldObject(EnvironmentRenderer, *(a1 + 432), 0);
  }
  if ( *(a1 + 404) != -1 )
  {
    v4 = GameObject::getRenderSystem(a1);
    EffectManager = RenderSystem::getEffectManager(v4);
    EffectManager::endPlaybackAndStopSounds(EffectManager, *(a1 + 404));
    *(a1 + 404) = -1;
  }
  if ( *(a1 + 408) != -1 )
  {
    v6 = GameObject::getRenderSystem(a1);
    v7 = RenderSystem::getEffectManager(v6);
    EffectManager::endPlayback(v7, *(a1 + 408));
    *(a1 + 408) = -1;
  }
  v8 = *(a1 + 304);
  v9 = (a1 + 304);
  if ( v8 )
  {
    v10 = GameObjectSprite::removeMovieClip(v8);
    ResourceManager::putMovieClipToPool(v10);
    if ( *v9 )
      (*(**v9 + 8LL))(*v9);
  }
  v11 = GameObjectSprite::removeMovieClip(a1 + 24);
  if ( v11 )
  {
    v12 = v11;
    MovieClip::~MovieClip(v11);
    ___ZdlPv(v12);
  }
  v13 = GameObjectSprite::removeMovieClip(a1 + 160);
  if ( v13 )
    ResourceManager::putMovieClipToPool(v13);
  GameObject::destruct(a1);
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *v9 = 0;
  *(a1 + 312) = 0;
  *(a1 + 328) = 0;
  *(a1 + 320) = 0;
  *(a1 + 340) = 0;
  *(a1 + 332) = 0;
  *(a1 + 356) = xmmword_B997C0;
  *(a1 + 372) = xmmword_B997D0;
  *(a1 + 388) = 0x461C3C00461C3C00LL;
  *(a1 + 396) = 0;
  *(a1 + 342) = 0;
  *(a1 + 408) = -1;
  *(a1 + 400) = 0xFFFFFFFF00000000LL;
  *(a1 + 432) = 0;
  *(a1 + 440) = 0;
  return *&xmmword_B997C0;
}
// B997C0: using guessed type __int128 xmmword_B997C0;
// B997D0: using guessed type __int128 xmmword_B997D0;

//----- (00000000009CC890) ----------------------------------------------------
void __fastcall Projectile::~Projectile(_QWORD *a1)
{
  void *v2; // x0
  __int128 v3; // q0
  __int128 v4; // q0

  v2 = a1[52];
  *&v3 = off_D46FC8;
  *(&v3 + 1) = off_D47050;
  *a1 = v3;
  if ( v2 )
    ___ZdaPv(v2);
  *&v4 = off_D49900;
  a1[52] = 0;
  a1[53] = 0;
  *(&v4 + 1) = off_D49980;
  *a1 = v4;
  GameObjectSprite::~GameObjectSprite((a1 + 20));
  GameObjectSprite::~GameObjectSprite((a1 + 3));
  ___ZdlPv(a1);
}
// D46FC8: using guessed type void (__fastcall *off_D46FC8[2])(Projectile *__hidden this);
// D47050: using guessed type void (__fastcall *off_D47050[2])(Projectile *__hidden this);
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);

//----- (0000000000A067C0) ----------------------------------------------------
__int64 __fastcall Projectile::getGroundBasis(__int64 a1)
{
  return *(a1 + 440);
}

//----- (0000000000A2C894) ----------------------------------------------------
double __fastcall Projectile::~Projectile(__int64 a1)
{
  void *v2; // x0
  __int128 v3; // q0
  __int128 v4; // q0

  v2 = *(a1 + 416);
  *&v3 = off_D46FC8;
  *(&v3 + 1) = off_D47050;
  *a1 = v3;
  if ( v2 )
    ___ZdaPv(v2);
  *&v4 = off_D49900;
  *(&v4 + 1) = off_D49980;
  *(a1 + 416) = 0;
  *(a1 + 424) = 0;
  *a1 = v4;
  GameObjectSprite::~GameObjectSprite(a1 + 160);
  return GameObjectSprite::~GameObjectSprite(a1 + 24);
}
// D46FC8: using guessed type void (__fastcall *off_D46FC8[2])(Projectile *__hidden this);
// D47050: using guessed type void (__fastcall *off_D47050[2])(Projectile *__hidden this);
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);

//----- (0000000000A4DA18) ----------------------------------------------------
__int64 Projectile::getLayer()
{
  return 5;
}
