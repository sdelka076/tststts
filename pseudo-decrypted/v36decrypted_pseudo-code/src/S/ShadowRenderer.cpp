//
// Group: ShadowRenderer
// Total functions: 19
//

//----- (00000000001A55D0) ----------------------------------------------------
void __fastcall ShadowRenderer::createVisibilityTriangles(_QWORD *a1, __int64 a2, float a3)
{
  __int64 Instance; // x0
  __int64 BattleScreen; // x0
  void **v8; // x8
  void **v9; // x9
  __int64 v10; // x27
  __int64 v11; // x19
  void *v12; // x0
  void **v13; // x9
  void **v14; // x10
  __int64 v15; // x19
  void *v16; // x0
  int v17; // w25
  _QWORD *v18; // x23
  int OwnPlayerIndex; // w0
  __int64 NextSkillClient; // x24
  __int64 Data; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  int v24; // w22
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 Projectile; // x0
  __int64 SpawnAreaEffect; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  char v34; // w26
  __int64 TileMap; // x20
  long double v36; // q0
  int VisibilityRadiusSubtilesXLeft; // w23
  int VisibilityRadiusSubtilesXRight; // w28
  int VisibilityRadiusSubtilesYUp; // w24
  int v40; // w22
  int v41; // w25
  long double v42; // q0
  long double v43; // q0
  long double v44; // q0
  unsigned int Width; // w27
  unsigned int Height; // w0
  int32x2_t v47; // d4
  int32x2_t v48; // d5
  int32x2_t v49; // d1
  float v50; // s0
  __int64 v51; // x9
  int32x2_t v52; // d2
  float *v53; // x10
  float v54; // s1
  float v55; // s1
  float32x2_t v56; // d0
  float v57; // s0
  float v58; // s1
  float32x2_t v59; // d0
  float v60; // s0
  float v61; // s1
  float32x2_t v62; // d0
  __int64 v63; // x11
  int v64; // w10
  float v65; // s1
  float v66; // s0
  float32x2_t *v67; // x13
  float32x2_t *v68; // x14
  float v69; // s3
  float v70; // s4
  float v71; // s5
  __int64 v72; // x27
  __int64 v73; // x11
  int v74; // w9
  float32x2_t *v75; // x14
  float v76; // s1
  float32x2_t *v77; // x15
  float v78; // s2
  __int64 v79; // x11
  int v80; // w10
  float32x2_t *v81; // x14
  float32x2_t *v82; // x15
  float v83; // s2
  float v84; // s3
  float v85; // s4
  char v86; // w8
  int v87; // w26
  char v88; // w24
  __int64 v89; // x19
  __int64 v90; // x8
  float *v91; // x21
  __int64 v92; // x22
  __int64 v93; // x23
  bool v94; // zf
  __int64 v95; // x8
  int v96; // w22
  char v97; // w23
  int v98; // w24
  int v99; // w20
  int v100; // w25
  int v101; // w0
  int v102; // w26
  bool v103; // cc
  int v104; // w19
  int v105; // w25
  _QWORD *v106; // x0
  int v107; // w1
  int v108; // w2
  int v109; // w3
  int v110; // w4
  int v111; // w5
  int v112; // w6
  __int64 v113; // x7
  __int64 *Tile; // x0
  __int64 v115; // x21
  __int64 *v116; // x20
  int CollisionMargin; // w0
  int v118; // w28
  int v119; // w26
  int v120; // w27
  int v121; // w21
  int v122; // w20
  int v123; // w2
  int v124; // w4
  int v125; // [xsp+0h] [xbp-150h]
  int v126; // [xsp+8h] [xbp-148h]
  int v127; // [xsp+1Ch] [xbp-134h]
  int v128; // [xsp+20h] [xbp-130h]
  int v129; // [xsp+24h] [xbp-12Ch]
  int v130; // [xsp+28h] [xbp-128h]
  int v131; // [xsp+2Ch] [xbp-124h]
  int v132; // [xsp+30h] [xbp-120h]
  int v133; // [xsp+34h] [xbp-11Ch]
  int v134; // [xsp+34h] [xbp-11Ch]
  char v135; // [xsp+38h] [xbp-118h]
  int v136; // [xsp+3Ch] [xbp-114h]
  int VisibilityRadiusSubtilesYDown; // [xsp+40h] [xbp-110h]
  int v138; // [xsp+44h] [xbp-10Ch]
  __int64 v139; // [xsp+48h] [xbp-108h]
  _QWORD *v140; // [xsp+50h] [xbp-100h]
  float v141; // [xsp+58h] [xbp-F8h] BYREF
  float v142; // [xsp+5Ch] [xbp-F4h] BYREF
  __int128 v143; // [xsp+60h] [xbp-F0h] BYREF
  float32x2_t v144[6]; // [xsp+70h] [xbp-E0h] BYREF
  _OWORD v145[4]; // [xsp+A0h] [xbp-B0h] BYREF
  __int64 v146; // [xsp+E0h] [xbp-70h]

  v146 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = BattleMode::getInstance();
  BattleScreen = BattleMode::getBattleScreen(Instance);
  v8 = a1[12];
  v9 = a1[13];
  v10 = BattleScreen;
  if ( v9 == v8 )
  {
    v8 = a1[13];
  }
  else
  {
    v11 = 0;
    v12 = *v8;
    if ( *v8 )
      goto LABEL_6;
    while ( ++v11 < (v9 - v8) )
    {
      v12 = v8[v11];
      if ( v12 )
      {
LABEL_6:
        ___ZdlPv(v12);
        v8 = a1[12];
        v9 = a1[13];
      }
    }
  }
  v13 = a1[15];
  v14 = a1[16];
  if ( v14 == v13 )
  {
    v13 = a1[16];
  }
  else
  {
    v15 = 0;
    v16 = *v13;
    if ( *v13 )
      goto LABEL_12;
    while ( ++v15 < (v14 - v13) )
    {
      v16 = v13[v15];
      if ( v16 )
      {
LABEL_12:
        ___ZdlPv(v16);
        v13 = a1[15];
        v14 = a1[16];
      }
    }
    v8 = a1[12];
  }
  a1[13] = v8;
  a1[16] = v13;
  v17 = LogicGameObjectClient::getX(a2);
  v130 = LogicGameObjectClient::getY(a2);
  v18 = *(BattleMode::getInstance() + 48);
  OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(v18);
  NextSkillClient = LogicCharacterClientOwn::getNextSkillClient(a2, *(*v18 + 8LL * OwnPlayerIndex));
  Data = LogicSkillClient::getData(NextSkillClient);
  if ( LogicSkillData::getProjectile(Data)
    && (v22 = LogicSkillClient::getData(NextSkillClient),
        v23 = LogicSkillData::getProjectile(v22),
        (LogicProjectileData::piercesEnvironment(v23) & 1) != 0) )
  {
    v24 = v130;
    v135 = 1;
  }
  else
  {
    v25 = LogicSkillClient::getData(NextSkillClient);
    v24 = v130;
    if ( LogicSkillData::getProjectile(v25)
      && (v26 = LogicSkillClient::getData(NextSkillClient),
          v27 = LogicSkillData::getProjectile(v26),
          LogicProjectileData::getSpawnAreaEffect(v27)) )
    {
      v28 = LogicSkillClient::getData(NextSkillClient);
      Projectile = LogicSkillData::getProjectile(v28);
      SpawnAreaEffect = LogicProjectileData::getSpawnAreaEffect(Projectile);
      v135 = LogicAreaEffectData::destroysEnvironment(SpawnAreaEffect);
    }
    else
    {
      v135 = 0;
    }
  }
  v31 = LogicSkillClient::getData(NextSkillClient);
  if ( LogicSkillData::getProjectile(v31) )
  {
    v32 = LogicSkillClient::getData(NextSkillClient);
    v33 = LogicSkillData::getProjectile(v32);
    v34 = LogicProjectileData::passesEnvironment(v33);
  }
  else
  {
    v34 = 0;
  }
  TileMap = LogicBattleModeClient::getTileMap(v18);
  BattleScreen::logicToPixelsNew(v10, v17, v24, 0, &v142, &v141, v36);
  VisibilityRadiusSubtilesXLeft = LogicTileMap::getVisibilityRadiusSubtilesXLeft(TileMap, v17);
  VisibilityRadiusSubtilesXRight = LogicTileMap::getVisibilityRadiusSubtilesXRight(TileMap, v17);
  VisibilityRadiusSubtilesYUp = LogicTileMap::getVisibilityRadiusSubtilesYUp(TileMap, v24, CombatHUD::s_mirrorPlayfield);
  v139 = TileMap;
  VisibilityRadiusSubtilesYDown = LogicTileMap::getVisibilityRadiusSubtilesYDown(
                                    TileMap,
                                    v24,
                                    CombatHUD::s_mirrorPlayfield);
  v131 = v17;
  v138 = LogicTileMap::logicToPathFinderTile(v17);
  v40 = LogicTileMap::logicToPathFinderTile(v24);
  LODWORD(TileMap) = RenderSystem::getTilemapWidth(a1[23]);
  v140 = a1;
  v41 = 300 * RenderSystem::getTilemapHeight(a1[23]);
  memset(v145, 0, sizeof(v145));
  v143 = 0u;
  memset(v144, 0, sizeof(v144));
  LODWORD(TileMap) = 300 * TileMap;
  BattleScreen::logicToPixelsNew(v10, 0, 0, 0, &v143, &v143 + 1, COERCE_LONG_DOUBLE(0));
  BattleScreen::logicToPixelsNew(v10, 0, v41, 0, &v143 + 2, (&v143 | 0xC), v42);
  BattleScreen::logicToPixelsNew(v10, TileMap, v41, 0, v144, v144 + 1, v43);
  BattleScreen::logicToPixelsNew(v10, TileMap, 0, 0, &v144[1], &v144[1] + 1, v44);
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  v49.n64_u32[0] = v143;
  v50 = *(&v143 + 2);
  v51 = 0;
  v52.n64_u64[0] = v49.n64_u64[0];
  if ( *&v143 >= 0.0 )
  {
    v51 = 1;
    v52.n64_u32[0] = v143;
    *&v145[0] = v143;
  }
  if ( (*(&v143 + 2) * *&v143) < 0.0 )
  {
    v53 = v145 + 2 * v51;
    v51 = (v51 + 1);
    v54 = -((*(&v143 + 3) * *&v143) - (*(&v143 + 1) * *(&v143 + 2))) / (*(&v143 + 2) - *&v143);
    *v53 = -((*(&v143 + 2) * *&v143) - (v52.n64_f32[0] * *(&v143 + 2))) / (*(&v143 + 2) - *&v143);
    v53[1] = v54;
  }
  v55 = v144[0].n64_f32[0];
  if ( v50 >= 0.0 )
  {
    *(v145 + v51) = *(&v143 + 1);
    v51 = (v51 + 1);
  }
  if ( (v55 * v50) < 0.0 )
  {
    v52.n64_u32[1] = v144[0].n64_u32[1];
    v47.n64_f32[0] = v55 - v50;
    v56.n64_u64[0] = vmla_n_f32(vneg_f32(vmul_n_f32(v144[0], v50)), *(&v143 + 8), v55).n64_u64[0];
    v49.n64_u64[0] = vdup_lane_s32(v47, 0).n64_u64[0];
    *(v145 + v51) = vdiv_f32(v56, v49);
    v51 = (v51 + 1);
  }
  v57 = v144[0].n64_f32[0];
  v58 = v144[1].n64_f32[0];
  if ( v144[0].n64_f32[0] >= 0.0 )
  {
    *(v145 + v51) = v144[0];
    v51 = (v51 + 1);
  }
  if ( (v58 * v57) < 0.0 )
  {
    v52.n64_u32[1] = v144[1].n64_u32[1];
    v47.n64_f32[0] = v58 - v57;
    v59.n64_u64[0] = vmla_n_f32(vneg_f32(vmul_n_f32(v144[1], v57)), v144[0], v58).n64_u64[0];
    v49.n64_u64[0] = vdup_lane_s32(v47, 0).n64_u64[0];
    *(v145 + v51) = vdiv_f32(v59, v49);
    v51 = (v51 + 1);
  }
  v60 = v144[1].n64_f32[0];
  v61 = *&v143;
  if ( v144[1].n64_f32[0] >= 0.0 )
  {
    *(v145 + v51) = v144[1];
    v51 = (v51 + 1);
  }
  if ( (v61 * v60) >= 0.0 )
  {
    if ( v51 <= 0 )
    {
      v72 = v139;
LABEL_62:
      v80 = 0;
      goto LABEL_63;
    }
  }
  else
  {
    v52.n64_u32[1] = DWORD1(v143);
    v47.n64_f32[0] = v61 - v60;
    v62.n64_u64[0] = vmla_n_f32(vneg_f32(vmul_n_f32(*&v143, v60)), v144[1], v61).n64_u64[0];
    v49.n64_u64[0] = vdup_lane_s32(v47, 0).n64_u64[0];
    *(v145 + v51) = vdiv_f32(v62, v49);
    v51 = (v51 + 1);
  }
  v63 = 0;
  v64 = 0;
  v65 = Width;
  v66 = Height;
  v67 = v145;
  do
  {
    ++v63;
    v52.n64_u32[0] = v67->n64_u32[0];
    v68 = v145 + (v63 % v51);
    v69 = v68->n64_f32[0];
    v70 = v65 - v67->n64_f32[0];
    v71 = v65 - v68->n64_f32[0];
    if ( v70 >= 0.0 )
      v144[v64++ - 2] = v67->n64_u64[0];
    if ( (v71 * v70) < 0.0 )
    {
      v52.n64_f32[0] = v52.n64_f32[0] - v69;
      v52.n64_u64[0] = vdiv_f32(
                         vmla_n_f32(vneg_f32(vmul_n_f32(v68->n64_u64[0], v70)), v67->n64_u64[0], v71),
                         vdup_lane_s32(v52, 0)).n64_u64[0];
      v144[v64++ - 2] = v52;
    }
    ++v67;
  }
  while ( v51 != v63 );
  v72 = v139;
  if ( v64 < 1 )
    goto LABEL_62;
  v73 = 0;
  v74 = 0;
  v75 = &v143;
  do
  {
    ++v73;
    v76 = v75->n64_f32[1];
    v77 = &v144[(v73 % v64) - 2];
    v78 = v77->n64_f32[1];
    if ( v76 >= 0.0 )
      *(v145 + v74++) = v75->n64_u64[0];
    if ( (v78 * v76) < 0.0 )
    {
      v48.n64_f32[0] = v78 - v76;
      v49.n64_u64[0] = vdiv_f32(
                         vmla_n_f32(vneg_f32(vmul_n_f32(v77->n64_u64[0], v76)), v75->n64_u64[0], v78),
                         vdup_lane_s32(v48, 0)).n64_u64[0];
      *(v145 + v74++) = v49;
    }
    ++v75;
  }
  while ( v64 != v73 );
  if ( v74 < 1 )
    goto LABEL_62;
  v79 = 0;
  v80 = 0;
  v81 = v145;
  do
  {
    ++v79;
    v49.n64_u32[0] = v81->n64_u32[1];
    v82 = v145 + (v79 % v74);
    v83 = v82->n64_f32[1];
    v84 = v66 - v49.n64_f32[0];
    v85 = v66 - v83;
    if ( (v66 - v49.n64_f32[0]) >= 0.0 )
      v144[v80++ - 2] = v81->n64_u64[0];
    if ( (v85 * v84) < 0.0 )
    {
      v49.n64_f32[0] = v49.n64_f32[0] - v83;
      v49.n64_u64[0] = vdiv_f32(
                         vmla_n_f32(vneg_f32(vmul_n_f32(v82->n64_u64[0], v84)), v81->n64_u64[0], v85),
                         vdup_lane_s32(v49, 0)).n64_u64[0];
      v144[v80++ - 2] = v49;
    }
    ++v81;
  }
  while ( v74 != v79 );
LABEL_63:
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v86 = v34;
  v87 = v40;
  v133 = VisibilityRadiusSubtilesYUp;
  v88 = v86;
  v136 = VisibilityRadiusSubtilesXLeft;
  if ( v80 >= 3 )
  {
    v89 = v80;
    v90 = 0;
    v91 = &v143 + 1;
    v92 = v80 - 1LL;
    do
    {
      v93 = v90 + 1;
      v94 = v92 == v90;
      v95 = (v90 + 1);
      if ( v94 )
        v95 = 0;
      ShadowRenderer::addSegment(v140, *(v91 - 1), *v91, v144[v95 - 2].n64_f32[0], v144[v95 - 2].n64_f32[1]);
      v91 += 2;
      v90 = v93;
    }
    while ( v89 != v93 );
  }
  v96 = v130;
  v97 = v135;
  if ( (v88 & 1) == 0 )
  {
    v98 = LogicMath::clamp(v138 - v136, 0, *(v72 + 160) - 1) / 3;
    v99 = LogicMath::clamp(v87 - v133, 0, *(v72 + 164) - 1);
    v100 = LogicMath::clamp(v138 + VisibilityRadiusSubtilesXRight, 0, *(v72 + 160) - 1) / 3;
    v101 = LogicMath::clamp(v87 + VisibilityRadiusSubtilesYDown, 0, *(v72 + 164) - 1);
    v128 = v100;
    if ( v98 <= v100 )
    {
      v102 = v101 / 3;
      v129 = v99 / 3;
      v127 = 300 * (v99 / 3);
      v134 = v101 / 3;
      while ( v129 > v102 )
      {
LABEL_73:
        v103 = v98++ < v128;
        if ( !v103 )
          goto LABEL_100;
      }
      v104 = v127;
      v105 = v129;
      v132 = 300 * v98 + 150;
      while ( 1 )
      {
        Tile = LogicTileMap::getTile(v72, v98, v105);
        v115 = *Tile;
        v116 = Tile;
        if ( (v97 & 1) != 0 )
        {
          if ( (LogicTileData::blocksMovement(*Tile) & 1) == 0
            || (LogicTileData::blocksProjectiles(v115) & 1) == 0
            || (LogicTileData::isDestructibleWithPiercing(v115) & 1) != 0 )
          {
            goto LABEL_80;
          }
        }
        else if ( (LogicTileData::blocksProjectiles(*Tile) & 1) == 0 )
        {
          goto LABEL_80;
        }
        if ( (LogicTileData::isDestructibleAny(*v116) & 1) != 0
          && ((LogicTileData::isDestructibleAny(*v116) & 1) == 0
           || (LogicTileData::blocksProjectiles(*v116) & 1) != 0
           || (LogicTileData::blocksMovement(*v116) & 1) != 0) )
        {
          goto LABEL_80;
        }
        CollisionMargin = LogicTileData::getCollisionMargin(*v116);
        v118 = CollisionMargin + 300 * v98;
        v119 = CollisionMargin + 1;
        v120 = CollisionMargin + v104;
        v121 = v104 - CollisionMargin + 300;
        v122 = 300 * v98 + 300 - CollisionMargin;
        if ( v131 >= 300 * v98 + 150 || v96 >= v104 + 150 )
        {
          if ( v131 >= v132 && v96 < v104 + 150 )
          {
            ShadowRenderer::addSegmentBasedOnNeighbours(v140, v122, v120, v122, v121, v119, 1, v139, v98, v105);
            v123 = v120;
            v124 = v120;
            v72 = v139;
            ShadowRenderer::addSegmentBasedOnNeighbours(v140, v118, v123, v122, v124, v119, 2, v139, v98, v105);
            v96 = v130;
            goto LABEL_79;
          }
          ShadowRenderer::addSegmentBasedOnNeighbours(v140, v118, v121, v122, v121, v119, 3, v139, v98, v105);
          v96 = v130;
          if ( v131 < v132 || v130 < v104 + 150 )
          {
            v106 = v140;
            v107 = v118;
            v108 = v120;
            v109 = v118;
            v110 = v121;
            v111 = v119;
            v112 = 0;
            v126 = v105;
            v125 = v98;
          }
          else
          {
            v106 = v140;
            v126 = v105;
            v112 = 1;
            v125 = v98;
            v107 = v122;
            v108 = v120;
            v109 = v122;
            v110 = v121;
            v111 = v119;
          }
          v72 = v139;
          v113 = v139;
        }
        else
        {
          ShadowRenderer::addSegmentBasedOnNeighbours(v140, v118, v120, v122, v120, v119, 2, v139, v98, v105);
          v126 = v105;
          v125 = v98;
          v106 = v140;
          v107 = v118;
          v108 = v120;
          v72 = v139;
          v109 = v118;
          v110 = v121;
          v111 = v119;
          v112 = 0;
          v113 = v139;
        }
        ShadowRenderer::addSegmentBasedOnNeighbours(v106, v107, v108, v109, v110, v111, v112, v113, v125, v126);
LABEL_79:
        v102 = v134;
        v97 = v135;
LABEL_80:
        v103 = v105++ < v102;
        v104 += 300;
        if ( !v103 )
          goto LABEL_73;
      }
    }
  }
LABEL_100:
  ShadowRenderer::setPlayerLocation(v140, v142, v141);
  ShadowRenderer::sweep(v140, a3);
}
// 1A57B4: variable 'v36' is possibly undefined
// 1A58A0: variable 'v42' is possibly undefined
// 1A58BC: variable 'v43' is possibly undefined
// 1A58D8: variable 'v44' is possibly undefined
// 1A58F8: variable 'v49' is possibly undefined
// 1A5990: variable 'v47' is possibly undefined
// 1A5B7C: variable 'v48' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (0000000000287A10) ----------------------------------------------------
// Alternative name is '_ZN14ShadowRendererC1EP12RenderSystem'
__int64 __fastcall ShadowRenderer::ShadowRenderer(__int64 a1, __int64 a2)
{
  long double v2; // q8
  int Width; // w20
  int Height; // w21
  __int64 v7; // x22
  void *v8; // x0
  _DWORD *v9; // x22
  unsigned int *Shader; // x22
  long double v11; // q1
  _QWORD *v12; // x0
  double v13; // d0
  double v14; // d1
  double v15; // d2
  long double v16; // q3
  __int64 result; // x0
  unsigned int v18; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v19; // [xsp+18h] [xbp-58h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1, 100);
  *a1 = off_D33508;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 176) = 0;
  *(a1 + 184) = a2;
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  if ( !ShadowRenderer::sm_visibilityImageHalfRes )
  {
    Stage::unbindRender(Stage::sm_pInstance);
    ShadowRenderer::sm_imageWidth = (Width * 0.5);
    ShadowRenderer::sm_imageHeight = (Height * 0.5);
    __glGenTextures(1, &ShadowRenderer::sm_visibilityImageHalfRes);
    __glBindTexture(3553, ShadowRenderer::sm_visibilityImageHalfRes);
    LODWORD(v2) = 1175979008;
    __glTexParameterf(3553, 10241, v2);
    __glTexParameterf(3553, 10240, v2);
    LODWORD(v2) = 1191259904;
    __glTexParameterf(3553, 10242, v2);
    __glTexParameterf(3553, 10243, v2);
    if ( (GLImage::doGlTexImage2D(
            3553,
            0,
            6408,
            ShadowRenderer::sm_imageWidth,
            ShadowRenderer::sm_imageHeight,
            0,
            6408,
            32819,
            0)
        & 1) != 0 )
    {
      __glGetIntegerv(36006, &v18);
      __glGenFramebuffers(1, &ShadowRenderer::sm_uFBOVisibilityHandleHalfRes);
      __glBindFramebuffer(36160, ShadowRenderer::sm_uFBOVisibilityHandleHalfRes);
      __glFramebufferTexture2D(36160, 36064, 3553, ShadowRenderer::sm_visibilityImageHalfRes, 0);
      __glCheckFramebufferStatus(36160);
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      __glBindFramebuffer(36160, v18);
    }
  }
  if ( !ShadowRenderer::sm_pVb )
  {
    Stage::unbindRender(Stage::sm_pInstance);
    v7 = ___Znwm(0x38u);
    *v7 = 0;
    *(v7 + 26) = 39321600;
    *(v7 + 32) = 5;
    *(v7 + 8) = ___Znam(7200);
    *(v7 + 24) = 1;
    v8 = ___Znam(16);
    *(v7 + 16) = v8;
    VertexAttribute::copyAttributes(v8, &ZN9VertexPos13attributeInfoE, 1u);
    ShadowRenderer::sm_pVb = v7;
    *(v7 + 40) = ___Znam(1200);
    *(v7 + 48) = 0x25800000000LL;
  }
  if ( !ShadowRenderer::sm_pVisibilityPolygonRenderer )
  {
    Stage::unbindRender(Stage::sm_pInstance);
    v9 = ___Znwm(0x44u);
    Shader::Shader(v9);
    ShadowRenderer::sm_pVisibilityPolygonRenderer = v9;
    Shader::load(
      v9,
      "#ifdef GL_ES\n"
      "precision highp float;  \n"
      "#else\n"
      "#define highp \n"
      "#define mediump \n"
      "#define lowp \n"
      "#endif\n"
      "uniform   mat4 u_mvp;     \n"
      "attribute vec4 a_pos;     \n"
      "void main() {             \n"
      "\tgl_Position = u_mvp * a_pos;\n"
      "}\n",
      "#ifdef GL_ES\n"
      "precision mediump float;  \n"
      "#else\n"
      "#define highp \n"
      "#define mediump \n"
      "#define lowp \n"
      "#endif\n"
      "void main() {             \n"
      "\tgl_FragColor = vec4(0.0, 0.0, 0.0, 0.0);\n"
      "}\n",
      &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1501);
  }
  Shader = Stage::getShader(Stage::sm_pInstance, 32);
  Stage::bindShader(Stage::sm_pInstance, Shader);
  Shader::setTexture(Shader, ShadowRenderer::sm_visibilityImageHalfRes, "texture_visibility", 7u);
  *&v2 = Screen::getWidth();
  *&v11 = Screen::getHeight();
  Shader::setUniformVector2(Shader, v2, v11);
  __glActiveTexture(33984);
  v12 = ___Znwm(0x18u);
  v12[1] = 0;
  v12[2] = 0;
  *v12 = 0;
  *(a1 + 176) = v12;
  result = Stage::sm_pInstance;
  if ( !*(Stage::sm_pInstance + 372) )
    return Stage::init(Stage::sm_pInstance, 0, 0, Width, Height, v13, v14, v15, v16);
  return result;
}
// 287AFC: variable 'v2' is possibly undefined
// 287CF0: variable 'v11' is possibly undefined
// 287D2C: variable 'v13' is possibly undefined
// 287D2C: variable 'v14' is possibly undefined
// 287D2C: variable 'v15' is possibly undefined
// 287D2C: variable 'v16' is possibly undefined
// 17EEA0: using guessed type __int64 __fastcall __glTexParameterf(_QWORD, _QWORD, long double);
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181340: using guessed type __int64 __fastcall __glGenTextures(_QWORD, _QWORD);
// 1818C0: using guessed type __int64 __fastcall __glCheckFramebufferStatus(_QWORD);
// 181A40: using guessed type __int64 __fastcall __glGenFramebuffers(_QWORD, _QWORD);
// 181D00: using guessed type __int64 __fastcall __glFramebufferTexture2D(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D33508: using guessed type void (__fastcall *off_D33508[2])(ShadowRenderer *__hidden this);
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F32F0: using guessed type int ShadowRenderer::sm_visibilityImageHalfRes;
// 11F4F70: using guessed type int ShadowRenderer::sm_imageHeight;
// 11F6400: using guessed type int ShadowRenderer::sm_imageWidth;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F81F0: using guessed type int ShadowRenderer::sm_uFBOVisibilityHandleHalfRes;
// 11FBFC8: using guessed type __int64 ShadowRenderer::sm_pVb;
// 11FD728: using guessed type __int64 ShadowRenderer::sm_pVisibilityPolygonRenderer;

//----- (000000000035B7CC) ----------------------------------------------------
void __fastcall ShadowRenderer::createVisibilityVertices(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // x8
  __int64 v4; // x11
  __int64 v5; // x10
  __int64 v6; // x8
  unsigned __int64 v7; // x9
  __int64 *v8; // x14
  __int64 v9; // x14
  unsigned int v10; // w16
  __int16 v11; // w15
  __int64 v12; // x16
  __int64 v13; // x14
  unsigned int v14; // w15
  __int64 v15; // x17
  __int64 v16; // x17
  __int64 v17; // x15
  __int64 v18; // x17
  __int64 v19; // x15
  __int64 v20; // x17
  __int64 v21; // x15
  __int64 v22; // x11
  int v23; // w16
  __int64 v24; // x11
  __int64 v25; // x14

  if ( a2 )
  {
    *(a1[22] + 8LL) = *a1[22];
    ShadowRenderer::createVisibilityTriangles(a1, a2, 0.0);
  }
  v3 = a1[22];
  v4 = *v3;
  if ( v3[1] != *v3 )
  {
    v5 = ShadowRenderer::sm_pVb;
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      v9 = *(v5 + 48);
      v10 = *(v5 + 52);
      v11 = *(v5 + 26);
      if ( v9 < v10 )
      {
        v15 = *(v5 + 40);
        *(v5 + 48) = v9 + 1;
        *(v15 + 2 * v9) = v11;
        LODWORD(v9) = v9 + 1;
        if ( v9 < v10 )
          break;
      }
      if ( v9 < v10 )
        goto LABEL_8;
LABEL_9:
      v13 = *(v5 + 26);
      v14 = *(v5 + 28);
      if ( v13 >= v14 )
        goto LABEL_10;
      v17 = *(v5 + 8);
      *(v5 + 26) = v13 + 1;
      v18 = *(v4 + v6);
      v13 = v17 + 12 * v13;
      *(v13 + 8) = *(v4 + v6 + 8);
      *v13 = v18;
      LODWORD(v13) = *(v5 + 26);
      v14 = *(v5 + 28);
      if ( v13 >= v14 )
      {
LABEL_10:
        if ( v13 < v14 )
          goto LABEL_17;
      }
      else
      {
        v19 = *(v5 + 8);
        *(v5 + 26) = v13 + 1;
        v20 = *(v4 + v6 + 12);
        v13 = v19 + 12LL * v13;
        *(v13 + 8) = *(v4 + v6 + 20);
        *v13 = v20;
        LODWORD(v13) = *(v5 + 26);
        if ( v13 < *(v5 + 28) )
        {
LABEL_17:
          v21 = *(v5 + 8);
          v22 = v4 + v6;
          *(v5 + 26) = v13 + 1;
          v23 = *(v22 + 32);
          v24 = *(v22 + 24);
          v25 = v21 + 12LL * v13;
          *(v25 + 8) = v23;
          *v25 = v24;
        }
      }
      v8 = a1[22];
      ++v7;
      v6 += 36;
      v4 = *v8;
      if ( v7 >= 0x8E38E38E38E38E39LL * ((v8[1] - *v8) >> 2) )
        return;
    }
    v16 = *(v5 + 40);
    *(v5 + 48) = v9 + 1;
    *(v16 + 2LL * v9) = v11 + 1;
    LODWORD(v9) = v9 + 1;
    if ( v9 >= v10 )
      goto LABEL_9;
LABEL_8:
    v12 = *(v5 + 40);
    *(v5 + 48) = v9 + 1;
    *(v12 + 2LL * v9) = v11 + 2;
    goto LABEL_9;
  }
}
// 11FBFC8: using guessed type __int64 ShadowRenderer::sm_pVb;

//----- (00000000003F962C) ----------------------------------------------------
__int64 ShadowRenderer::render()
{
  return 1;
}

//----- (000000000043C350) ----------------------------------------------------
void __fastcall ShadowRenderer::setPlayerLocation(__int64 a1, float a2, float a3)
{
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 v5; // x8
  unsigned __int64 v8; // x20
  unsigned __int64 v9; // x21
  __int64 v10; // x8
  float *v11; // x26
  __int64 v12; // x27
  float v13; // s0
  float v14; // s1
  float v15; // s11
  float v16; // s12
  float v17; // s2
  float v18; // s0
  float v19; // s0

  v4 = *(a1 + 96);
  v3 = *(a1 + 104);
  *(a1 + 168) = a2;
  *(a1 + 172) = a3;
  v5 = v3 - v4;
  if ( v5 )
  {
    v8 = 0;
    v9 = v5 >> 3;
    do
    {
      v10 = *(v4 + 8 * v8);
      v11 = *v10;
      v12 = *(v10 + 8);
      v14 = **v10;
      v13 = *(*v10 + 4LL);
      v15 = *v12;
      v16 = *(v12 + 4);
      v17 = -(a2 - ((*v12 + v14) * 0.5));
      *(v10 + 16) = (v17 * v17) + (-(a3 - ((v16 + v13) * 0.5)) * -(a3 - ((v16 + v13) * 0.5)));
      v11[3] = __atan2f(v13 - a3, v14 - a2);
      v18 = __atan2f(v16 - a3, v15 - a2);
      *(v12 + 12) = v18;
      ++v8;
      v19 = v18 - v11[3];
      if ( v19 <= -3.1416 )
        v19 = v19 + 6.2832;
      if ( v19 > 3.1416 )
        v19 = v19 + -6.2832;
      *(v11 + 8) = v19 > 0.0;
      *(v12 + 8) = v19 <= 0.0;
    }
    while ( v8 < v9 );
  }
}

//----- (000000000045351C) ----------------------------------------------------
bool __fastcall ShadowRenderer::endPointCompare(__int64 a1, __int64 a2)
{
  float v2; // s0
  float v3; // s1

  v2 = *(a1 + 12);
  v3 = *(a2 + 12);
  return v2 <= v3 && (v2 < v3 || *(a1 + 8) && !*(a2 + 8));
}

//----- (0000000000465494) ----------------------------------------------------
void __fastcall ShadowRenderer::addTriangle(__int64 a1, float **a2, float a3, float a4, float a5)
{
  float v5; // s12
  float v6; // s14
  float v11; // s10
  float v12; // s11
  float *v13; // x8
  float *v14; // x9
  float v15; // w20
  float v16; // s13
  float v17; // w21
  float v18; // s15
  float v19; // s0
  float v20; // s1
  float v21; // s7
  float v22; // s16
  float v23; // s0
  float v24; // s9
  float v25; // s12
  float v26; // s11
  float v27; // s13
  float v28; // s10
  float v29; // s14
  float v30; // s15
  unsigned int Height; // w0
  __int64 v32; // x22
  float v33; // s0
  float *v34; // x8
  float *v35; // x9
  float v36; // s10
  float v37; // s9
  float v38; // s11
  float v39; // s14
  float v40; // s13
  float v41; // s12
  _BYTE *v42; // x19
  signed __int64 v43; // x20
  unsigned __int64 v44; // x21
  __int64 v45; // x23
  unsigned __int64 v46; // x9
  unsigned __int64 v47; // x9
  __int64 v48; // x0
  float *v49; // x9
  __int64 v50; // x23
  float *v51; // x24
  char *v52; // x21
  float v53; // [xsp+8h] [xbp-88h] BYREF
  float v54; // [xsp+Ch] [xbp-84h] BYREF
  float v55; // [xsp+10h] [xbp-80h] BYREF
  float v56; // [xsp+14h] [xbp-7Ch] BYREF
  float cosx; // [xsp+18h] [xbp-78h] BYREF
  float sinx; // [xsp+1Ch] [xbp-74h] BYREF

  v5 = *(a1 + 168);
  v6 = *(a1 + 172);
  __sincosf(a3, &sinx, &cosx);
  v12 = cosx;
  v11 = sinx;
  if ( a2 )
  {
    v13 = *a2;
    v14 = a2[1];
    v15 = **a2;
    v16 = v13[1];
    v17 = *v14;
    v18 = v14[1];
    __sincosf(a4, &v56, &v55);
    v19 = v55;
    v20 = v56;
  }
  else
  {
    v15 = v5 + (cosx * 500.0);
    v16 = v6 + (sinx * 500.0);
    __sincosf(a4, &v54, &v53);
    v19 = v53;
    v20 = v54;
    v17 = v5 + (v53 * 500.0);
    v18 = v6 + (v54 * 500.0);
  }
  v21 = -(((v15 - v5) * v11) - ((v16 - v6) * v12));
  v22 = -(((v18 - v16) * v12) - ((v17 - v15) * v11));
  v23 = -(((v15 - v5) * v20) - ((v16 - v6) * v19)) / -(((v18 - v16) * v19) - ((v17 - v15) * v20));
  v24 = v15 + ((v21 / v22) * (v17 - v15));
  v25 = v16 + ((v21 / v22) * (v18 - v16));
  v26 = v15 + (v23 * (v17 - v15));
  v27 = v16 + (v23 * (v18 - v16));
  v28 = ShadowRenderer::sm_imageWidth;
  v29 = v28 / Screen::getWidth();
  v30 = ShadowRenderer::sm_imageHeight;
  Height = Screen::getHeight();
  v32 = *(a1 + 176);
  v33 = v30 / Height;
  v34 = *(v32 + 8);
  v35 = *(v32 + 16);
  v36 = v24 * v29;
  v37 = v26 * v29;
  v38 = *(a1 + 168) * v29;
  v39 = v25 * v33;
  v40 = v27 * v33;
  v41 = *(a1 + 172) * v33;
  if ( v34 == v35 )
  {
    v42 = *v32;
    v43 = v34 - *v32;
    v44 = 0x8E38E38E38E38E39LL * (v43 >> 2);
    v45 = 0x71C71C71C71C71CLL;
    if ( v44 + 1 > 0x71C71C71C71C71CLL )
      __abort();
    v46 = 0x8E38E38E38E38E39LL * ((v35 - v42) >> 2);
    if ( v46 > 0x38E38E38E38E38DLL || ((v47 = 2 * v46, v47 >= v44 + 1) ? (v45 = v47) : (v45 = v44 + 1), v45) )
      v48 = ___Znwm(36 * v45);
    else
      v48 = 0;
    v49 = (v48 + 4 * (v43 >> 2));
    v50 = v48 + 36 * v45;
    v51 = v49 + 9;
    v52 = v49 - v43;
    *v49 = v36;
    v49[1] = v39;
    v49[2] = a5;
    v49[3] = v37;
    v49[4] = v40;
    v49[5] = a5;
    v49[6] = v38;
    v49[7] = v41;
    v49[8] = a5;
    if ( v43 >= 1 )
      __memcpy(v49 - v43, v42, v43);
    *v32 = v52;
    *(v32 + 8) = v51;
    *(v32 + 16) = v50;
    if ( v42 )
      ___ZdlPv(v42);
  }
  else
  {
    *v34 = v36;
    v34[1] = v39;
    v34[2] = a5;
    v34[3] = v37;
    v34[4] = v40;
    v34[5] = a5;
    v34[6] = v38;
    v34[7] = v41;
    v34[8] = a5;
    *(v32 + 8) = v34 + 9;
  }
}
// 11F4F70: using guessed type int ShadowRenderer::sm_imageHeight;
// 11F6400: using guessed type int ShadowRenderer::sm_imageWidth;

//----- (000000000051D5BC) ----------------------------------------------------
void __fastcall ShadowRenderer::sweep(_QWORD *a1, float a2)
{
  __int64 v4; // x0
  int8x16_t *v5; // x1
  __int64 v6; // x0
  char *v7; // x22
  __int64 v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x25
  unsigned __int64 v11; // x21
  float v12; // s9
  char *v13; // x20
  __int64 v14; // x26
  float **v15; // x27
  float **v16; // x2
  float ***v17; // x23
  float **v18; // x24
  unsigned __int64 v19; // x28
  unsigned __int64 v20; // x21
  float **v21; // t1
  unsigned __int64 v22; // x8
  unsigned __int64 v23; // x10
  bool v24; // zf
  signed __int64 v25; // x2
  __int64 v26; // x20
  __int64 v27; // x9
  unsigned __int64 v28; // x27
  unsigned __int64 v29; // x28
  float ***v30; // x20
  float ***v31; // x23
  __int64 v32; // x26
  float **v33; // x21
  float **v34; // x2
  float ***v35; // x24
  float **v36; // x25
  unsigned __int64 v37; // x22
  unsigned __int64 v38; // x21
  float **v39; // t1
  unsigned __int64 v40; // x8
  unsigned __int64 v41; // x10
  signed __int64 v42; // x2
  __int64 v43; // x20
  float ***v44; // x8
  __int64 v45; // [xsp+8h] [xbp-88h]
  float **v46; // [xsp+8h] [xbp-88h]
  __int64 v47; // [xsp+10h] [xbp-80h]
  float *v48; // [xsp+18h] [xbp-78h]
  __int64 (__fastcall *v49[2])(unsigned __int64, unsigned __int64); // [xsp+20h] [xbp-70h] BYREF

  v49[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = a1[15];
  v5 = a1[16];
  v49[0] = ShadowRenderer::endPointCompare;
  v6 = std::__sort<bool (*&)(ShadowRenderer::EndPoint const*,ShadowRenderer::EndPoint const*),ShadowRenderer::EndPoint**>(
         v4,
         v5,
         v49);
  v7 = a1[18];
  v47 = (a1 + 18);
  a1[19] = v7;
  v8 = a1[15];
  v9 = a1[16] - v8;
  if ( !v9 )
    return;
  v10 = 0;
  v11 = v9 >> 3;
  v12 = 0.0;
  v13 = v7;
  v48 = (a1 + 21);
  v45 = v9 >> 3;
  while ( 1 )
  {
    v14 = *(v8 + 8 * v10);
    if ( v7 == v13 )
    {
      v15 = 0;
      if ( !*(v14 + 8) )
      {
LABEL_13:
        if ( v13 != v7 )
        {
          v22 = 0;
          v23 = (v13 - v7) >> 3;
          while ( *v7 != *(v14 + 16) )
          {
            ++v22;
            v7 += 8;
            if ( v22 >= v23 )
              goto LABEL_26;
          }
          v25 = v13 - v7 - 8;
          v24 = v13 - v7 == 8;
          v26 = v25 >> 3;
          if ( !v24 )
            v6 = __memmove(v7, v7 + 8, v25);
          a1[19] = &v7[8 * v26];
        }
        goto LABEL_26;
      }
    }
    else
    {
      v15 = *v7;
      if ( !*(v14 + 8) )
        goto LABEL_13;
    }
    if ( v7 == v13 )
    {
      v17 = (v14 + 16);
LABEL_19:
      if ( v13 == a1[20] )
      {
        std::vector<ShadowRenderer::Segment *>::__push_back_slow_path<ShadowRenderer::Segment * const&>(v47, v17);
      }
      else
      {
        *v13 = *v17;
        a1[19] = v13 + 8;
      }
      goto LABEL_26;
    }
    v16 = *v7;
    v17 = (v14 + 16);
    if ( !*v7 )
      goto LABEL_19;
    v18 = *v17;
    v19 = (v13 - v7) >> 3;
    v20 = 1;
    while ( 1 )
    {
      v6 = ShadowRenderer::segmentInFrontOf(v6, v18, v16, v48);
      if ( (v6 & 1) == 0 )
        break;
      if ( v20 < v19 )
      {
        v21 = *(v7 + 1);
        v7 += 8;
        v16 = v21;
        ++v20;
        if ( v21 )
          continue;
      }
      v11 = v45;
      goto LABEL_19;
    }
    v6 = std::vector<ShadowRenderer::Segment *>::insert(v47, v7, (v14 + 16));
    v11 = v45;
LABEL_26:
    v7 = a1[18];
    v13 = a1[19];
    if ( v7 != v13 )
    {
      if ( v15 == *v7 )
        goto LABEL_29;
LABEL_28:
      v12 = *(v14 + 12);
      goto LABEL_29;
    }
    if ( v15 )
      goto LABEL_28;
LABEL_29:
    v8 = a1[15];
    v27 = a1[16];
    ++v10;
    v28 = (v27 - v8) >> 3;
    if ( v10 >= v11 )
      break;
    if ( v28 <= v10 )
      goto LABEL_69;
  }
  if ( v27 != v8 )
  {
    if ( v27 == v8 )
LABEL_69:
      __abort();
    v29 = 0;
    while ( 2 )
    {
      v31 = a1[18];
      v30 = a1[19];
      v32 = *(v8 + 8 * v29);
      if ( v31 == v30 )
      {
        v33 = 0;
        if ( !*(v32 + 8) )
          goto LABEL_47;
LABEL_39:
        if ( v31 == v30 )
        {
          v35 = (v32 + 16);
        }
        else
        {
          v34 = *v31;
          v35 = (v32 + 16);
          if ( *v31 )
          {
            v36 = *v35;
            v46 = v33;
            v37 = v30 - v31;
            v38 = 1;
            while ( 1 )
            {
              v6 = ShadowRenderer::segmentInFrontOf(v6, v36, v34, v48);
              if ( (v6 & 1) == 0 )
                break;
              if ( v38 < v37 )
              {
                v39 = v31[1];
                ++v31;
                v34 = v39;
                ++v38;
                if ( v39 )
                  continue;
              }
              v33 = v46;
              goto LABEL_53;
            }
            v6 = std::vector<ShadowRenderer::Segment *>::insert(v47, v31, (v32 + 16));
            v33 = v46;
            goto LABEL_60;
          }
        }
LABEL_53:
        if ( v30 == a1[20] )
        {
          std::vector<ShadowRenderer::Segment *>::__push_back_slow_path<ShadowRenderer::Segment * const&>(v47, v35);
        }
        else
        {
          *v30 = *v35;
          a1[19] = v30 + 1;
        }
        goto LABEL_60;
      }
      v33 = *v31;
      if ( *(v32 + 8) )
        goto LABEL_39;
LABEL_47:
      if ( v30 != v31 )
      {
        v40 = 0;
        v41 = v30 - v31;
        while ( *v31 != *(v32 + 16) )
        {
          ++v40;
          ++v31;
          if ( v40 >= v41 )
            goto LABEL_60;
        }
        v42 = v30 - v31 - 8;
        v24 = v30 - v31 == 8;
        v43 = v42 >> 3;
        if ( !v24 )
          v6 = __memmove(v31, v31 + 1, v42);
        a1[19] = &v31[v43];
      }
LABEL_60:
      v44 = a1[18];
      if ( v44 == a1[19] )
      {
        if ( v33 )
        {
LABEL_62:
          ShadowRenderer::addTriangle(a1, v33, v12, *(v32 + 12), a2);
          v12 = *(v32 + 12);
        }
      }
      else if ( v33 != *v44 )
      {
        goto LABEL_62;
      }
      if ( ++v29 >= v28 )
        return;
      v8 = a1[15];
      if ( v29 >= (a1[16] - v8) >> 3 )
        goto LABEL_69;
      continue;
    }
  }
}
// 51D630: conditional instruction was optimized away because x9.8!=0
// 51D698: variable 'v6' is possibly undefined
// 8: using guessed type char PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17647;

//----- (0000000000560988) ----------------------------------------------------
void __fastcall ShadowRenderer::~ShadowRenderer(_QWORD *a1)
{
  ShadowRenderer::~ShadowRenderer(a1);
  ___ZdlPv(a1);
}

//----- (00000000005D6F4C) ----------------------------------------------------
bool __fastcall ShadowRenderer::leftOf(__int64 a1, float32x2_t **a2, float32x2_t *a3)
{
  unsigned __int64 v3; // d0

  v3 = vmul_f32(vsub_f32(a3->n64_u64[0], (*a2)->n64_u64[0]), vrev64_s32(vsub_f32(a2[1]->n64_u64[0], (*a2)->n64_u64[0]))).n64_u64[0];
  return (*(&v3 + 1) - *&v3) < 0.0;
}

//----- (00000000005EB988) ----------------------------------------------------
long double __fastcall ShadowRenderer::interpolate(
        float a1,
        double a2,
        long double a3,
        __int64 a4,
        float32x2_t *a5,
        float32x2_t *a6)
{
  *&a3 = vmla_n_f32(vmul_n_f32(a5->n64_u64[0], 1.0 - a1), a6->n64_u64[0], a1);
  return a3;
}

//----- (00000000005FC954) ----------------------------------------------------
float __fastcall ShadowRenderer::lineIntersection(__int64 a1, float *a2, float *a3, float *a4, float *a5)
{
  return *a2
       + (((((*a4 - *a2) * (a5[1] - a4[1])) + ((a2[1] - a4[1]) * (*a5 - *a4)))
         / -(((a3[1] - a2[1]) * (*a5 - *a4)) - ((*a3 - *a2) * (a5[1] - a4[1]))))
        * (*a3 - *a2));
}

//----- (00000000006366D4) ----------------------------------------------------
void __fastcall ShadowRenderer::addSegmentBasedOnNeighbours(
        _QWORD *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10)
{
  int v16; // w2
  int v17; // w1
  __int64 *Tile; // x0
  __int64 *v19; // x21
  int v20; // w28
  int v21; // w19
  __int64 *v22; // x21
  __int64 *v23; // x19
  int v24; // w21
  int v25; // w19
  __int64 *v26; // x21
  __int64 *v27; // x19
  int v28; // w23
  int v29; // w24
  __int64 *v30; // x0
  __int64 *v31; // x19
  int v32; // w28
  __int64 *v33; // x0
  __int64 *v34; // x19
  __int64 *v35; // x0
  __int64 *v36; // x19
  __int64 *v37; // x0
  __int64 *v38; // x19
  __int64 Instance; // x0
  __int64 BattleScreen; // x19
  long double v41; // q0
  long double v42; // q0
  int v43; // [xsp+0h] [xbp-80h]
  int v44; // [xsp+4h] [xbp-7Ch]
  _QWORD *v45; // [xsp+8h] [xbp-78h]
  float v48; // [xsp+18h] [xbp-68h] BYREF
  float v49; // [xsp+1Ch] [xbp-64h] BYREF
  float v50; // [xsp+20h] [xbp-60h] BYREF
  float v51; // [xsp+24h] [xbp-5Ch] BYREF
  __int64 v52; // [xsp+28h] [xbp-58h]

  v52 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a7 != 2 )
  {
    if ( a7 )
    {
      if ( a7 == 3 )
      {
        v16 = a10 + 1;
        v17 = a9;
        goto LABEL_9;
      }
      v17 = a9 + 1;
    }
    else
    {
      v17 = a9 - 1;
    }
    v16 = a10;
    goto LABEL_9;
  }
  v16 = a10 - 1;
  v17 = a9;
LABEL_9:
  Tile = LogicTileMap::getTile(a8, v17, v16);
  if ( Tile )
  {
    v19 = Tile;
    if ( (LogicTileData::blocksProjectiles(*Tile) & 1) == 0
      || (LogicTileData::isDestructibleAny(*v19) & 1) != 0
      && ((LogicTileData::isDestructibleAny(*v19) & 1) == 0
       || (LogicTileData::blocksProjectiles(*v19) & 1) != 0
       || (LogicTileData::blocksMovement(*v19) & 1) != 0) )
    {
      v45 = a1;
      v43 = a4;
      v44 = a5;
      if ( (a7 | 1) == 3 )
      {
        v20 = a9 - 1;
        if ( a7 == 2 )
          v21 = a10 - 1;
        else
          v21 = a10 + 1;
        v22 = LogicTileMap::getTile(a8, v20, v21);
        v23 = LogicTileMap::getTile(a8, a9 + 1, v21);
        if ( v22
          && ((LogicTileData::blocksProjectiles(*v22) & 1) == 0
           || (LogicTileData::isDestructibleAny(*v22) & 1) != 0
           && ((LogicTileData::isDestructibleAny(*v22) & 1) == 0
            || (LogicTileData::blocksProjectiles(*v22) & 1) != 0
            || (LogicTileData::blocksMovement(*v22) & 1) != 0)) )
        {
          v24 = 0;
          if ( !v23 )
            goto LABEL_68;
        }
        else
        {
          v24 = 2;
          if ( !v23 )
            goto LABEL_68;
        }
        if ( (LogicTileData::blocksProjectiles(*v23) & 1) == 0
          || (LogicTileData::isDestructibleAny(*v23) & 1) != 0
          && ((LogicTileData::isDestructibleAny(*v23) & 1) == 0
           || (LogicTileData::blocksProjectiles(*v23) & 1) != 0
           || (LogicTileData::blocksMovement(*v23) & 1) != 0) )
        {
          v29 = 0;
          if ( v24 )
            goto LABEL_69;
          goto LABEL_45;
        }
LABEL_68:
        v29 = 2;
        if ( v24 )
        {
LABEL_69:
          if ( !v29 )
            goto LABEL_70;
LABEL_81:
          v28 = 0;
          v32 = 0;
          goto LABEL_92;
        }
LABEL_45:
        v30 = LogicTileMap::getTile(a8, v20, a10);
        if ( v30
          && ((v31 = v30, (LogicTileData::blocksProjectiles(*v30) & 1) == 0)
           || (LogicTileData::isDestructibleAny(*v31) & 1) != 0
           && ((LogicTileData::isDestructibleAny(*v31) & 1) == 0
            || (LogicTileData::blocksProjectiles(*v31) & 1) != 0
            || (LogicTileData::blocksMovement(*v31) & 1) != 0)) )
        {
          v24 = 0;
          if ( v29 )
            goto LABEL_81;
        }
        else
        {
          v24 = 1;
          if ( v29 )
            goto LABEL_81;
        }
LABEL_70:
        v35 = LogicTileMap::getTile(a8, a9 + 1, a10);
        if ( !v35
          || (v36 = v35, (LogicTileData::blocksProjectiles(*v35) & 1) != 0)
          && ((LogicTileData::isDestructibleAny(*v36) & 1) == 0
           || (LogicTileData::isDestructibleAny(*v36) & 1) != 0
           && (LogicTileData::blocksProjectiles(*v36) & 1) == 0
           && (LogicTileData::blocksMovement(*v36) & 1) == 0) )
        {
          v28 = 0;
          v32 = 0;
          v29 = 1;
          goto LABEL_92;
        }
        v29 = 0;
        goto LABEL_81;
      }
      if ( a7 )
        v25 = a9 + 1;
      else
        v25 = a9 - 1;
      v26 = LogicTileMap::getTile(a8, v25, a10 - 1);
      v27 = LogicTileMap::getTile(a8, v25, a10 + 1);
      if ( v26
        && ((LogicTileData::blocksProjectiles(*v26) & 1) == 0
         || (LogicTileData::isDestructibleAny(*v26) & 1) != 0
         && ((LogicTileData::isDestructibleAny(*v26) & 1) == 0
          || (LogicTileData::blocksProjectiles(*v26) & 1) != 0
          || (LogicTileData::blocksMovement(*v26) & 1) != 0)) )
      {
        v28 = 0;
        if ( !v27 )
          goto LABEL_77;
      }
      else
      {
        v28 = 2;
        if ( !v27 )
          goto LABEL_77;
      }
      if ( (LogicTileData::blocksProjectiles(*v27) & 1) == 0
        || (LogicTileData::isDestructibleAny(*v27) & 1) != 0
        && ((LogicTileData::isDestructibleAny(*v27) & 1) == 0
         || (LogicTileData::blocksProjectiles(*v27) & 1) != 0
         || (LogicTileData::blocksMovement(*v27) & 1) != 0) )
      {
        v32 = 0;
        if ( v28 )
          goto LABEL_78;
        goto LABEL_60;
      }
LABEL_77:
      v32 = 2;
      if ( v28 )
      {
LABEL_78:
        if ( v32 )
          goto LABEL_79;
        goto LABEL_83;
      }
LABEL_60:
      v33 = LogicTileMap::getTile(a8, a9, a10 - 1);
      if ( v33
        && ((v34 = v33, (LogicTileData::blocksProjectiles(*v33) & 1) == 0)
         || (LogicTileData::isDestructibleAny(*v34) & 1) != 0
         && ((LogicTileData::isDestructibleAny(*v34) & 1) == 0
          || (LogicTileData::blocksProjectiles(*v34) & 1) != 0
          || (LogicTileData::blocksMovement(*v34) & 1) != 0)) )
      {
        v28 = 0;
        if ( v32 )
        {
LABEL_79:
          v24 = 0;
          v29 = 0;
LABEL_92:
          Instance = BattleMode::getInstance();
          BattleScreen = BattleMode::getBattleScreen(Instance);
          BattleScreen::logicToPixelsNew(BattleScreen, a2 - v24 * a6, a3 - v28 * a6, 0, &v51, &v50, v41);
          BattleScreen::logicToPixelsNew(BattleScreen, v43 + v29 * a6, v44 + v32 * a6, 0, &v49, &v48, v42);
          ShadowRenderer::addSegment(v45, v51, v50, v49, v48);
          return;
        }
      }
      else
      {
        v28 = 1;
        if ( v32 )
          goto LABEL_79;
      }
LABEL_83:
      v37 = LogicTileMap::getTile(a8, a9, a10 + 1);
      if ( v37
        && ((v38 = v37, (LogicTileData::blocksProjectiles(*v37) & 1) == 0)
         || (LogicTileData::isDestructibleAny(*v38) & 1) != 0
         && ((LogicTileData::isDestructibleAny(*v38) & 1) == 0
          || (LogicTileData::blocksProjectiles(*v38) & 1) != 0
          || (LogicTileData::blocksMovement(*v38) & 1) != 0)) )
      {
        v24 = 0;
        v29 = 0;
        v32 = 0;
      }
      else
      {
        v24 = 0;
        v29 = 0;
        v32 = 1;
      }
      goto LABEL_92;
    }
  }
}
// 636B64: variable 'v41' is possibly undefined
// 636B88: variable 'v42' is possibly undefined

//----- (000000000066B740) ----------------------------------------------------
__int64 ShadowRenderer::finishVisibilityUpdate()
{
  char IsEnabled; // w19
  signed int v1; // w3
  unsigned int Width; // w19
  unsigned int Height; // w0
  __int64 result; // x0
  __int64 v5; // x8
  _BYTE v6[68]; // [xsp+0h] [xbp-70h] BYREF
  unsigned int v7; // [xsp+44h] [xbp-2Ch] BYREF
  __int64 v8; // [xsp+48h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  __glGetIntegerv(36006, &v7);
  __glBindFramebuffer(36160, ShadowRenderer::sm_uFBOVisibilityHandleHalfRes);
  Renderer::setViewport(0, 0, ShadowRenderer::sm_imageWidth, ShadowRenderer::sm_imageHeight);
  __glClearColor(1.0, 1.0, 1.0, 1.0);
  __glClear(17664);
  Renderer::getPixelMatrix(v6);
  Stage::bindShader(Stage::sm_pInstance, ShadowRenderer::sm_pVisibilityPolygonRenderer);
  Shader::setUniformMatrix(ShadowRenderer::sm_pVisibilityPolygonRenderer, "u_mvp", v6, 1u);
  IsEnabled = __glIsEnabled(3042);
  if ( IsEnabled )
    __glDisable(3042);
  v1 = *(ShadowRenderer::sm_pVb + 48);
  if ( v1 >= 1 )
    Renderer::renderImmediate(
      0,
      *(ShadowRenderer::sm_pVb + 8),
      *(ShadowRenderer::sm_pVb + 40),
      v1,
      *(ShadowRenderer::sm_pVb + 16),
      *(ShadowRenderer::sm_pVb + 24));
  if ( IsEnabled )
    __glEnable(3042);
  __glBindFramebuffer(36160, v7);
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  result = Renderer::setViewport(0, 0, Width, Height);
  v5 = ShadowRenderer::sm_pVb;
  *(ShadowRenderer::sm_pVb + 26) = 0;
  *(v5 + 48) = 0;
  return result;
}
// 17E200: using guessed type __int64 __fastcall __glClearColor(float, float, float, float);
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1810D0: using guessed type __int64 __fastcall __glIsEnabled(_QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 1824C0: using guessed type __n128 __fastcall __glDisable(_QWORD);
// 11F4F70: using guessed type int ShadowRenderer::sm_imageHeight;
// 11F6400: using guessed type int ShadowRenderer::sm_imageWidth;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;
// 11F81F0: using guessed type int ShadowRenderer::sm_uFBOVisibilityHandleHalfRes;
// 11FBFC8: using guessed type __int64 ShadowRenderer::sm_pVb;
// 11FD728: using guessed type __int64 ShadowRenderer::sm_pVisibilityPolygonRenderer;

//----- (0000000000702000) ----------------------------------------------------
void ShadowRenderer::destructStatics()
{
  _QWORD *v0; // x19
  void *v1; // x20
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  void *v5; // x19

  v0 = ShadowRenderer::sm_pVb;
  if ( ShadowRenderer::sm_pVb )
  {
    v1 = *ShadowRenderer::sm_pVb;
    if ( *ShadowRenderer::sm_pVb )
    {
      VertexBuffer::~VertexBuffer(*ShadowRenderer::sm_pVb);
      ___ZdlPv(v1);
    }
    v2 = v0[1];
    if ( v2 )
      ___ZdaPv(v2);
    v3 = v0[2];
    if ( v3 )
      ___ZdaPv(v3);
    v4 = v0[5];
    if ( v4 )
      ___ZdaPv(v4);
    ___ZdlPv(v0);
  }
  ShadowRenderer::sm_pVb = 0;
  __glDeleteTextures(1, &ShadowRenderer::sm_visibilityImageHalfRes);
  ShadowRenderer::sm_visibilityImageHalfRes = 0;
  __glDeleteFramebuffers(1, &ShadowRenderer::sm_uFBOVisibilityHandleHalfRes);
  v5 = ShadowRenderer::sm_pVisibilityPolygonRenderer;
  ShadowRenderer::sm_uFBOVisibilityHandleHalfRes = 0;
  if ( ShadowRenderer::sm_pVisibilityPolygonRenderer )
  {
    Shader::~Shader(ShadowRenderer::sm_pVisibilityPolygonRenderer);
    ___ZdlPv(v5);
  }
  ShadowRenderer::sm_pVisibilityPolygonRenderer = 0;
}
// 180030: using guessed type __int64 __fastcall __glDeleteTextures(_QWORD, _QWORD);
// 1810B0: using guessed type __int64 __fastcall __glDeleteFramebuffers(_QWORD, _QWORD);
// 11F32F0: using guessed type int ShadowRenderer::sm_visibilityImageHalfRes;
// 11F81F0: using guessed type int ShadowRenderer::sm_uFBOVisibilityHandleHalfRes;
// 11FBFC8: using guessed type __int64 ShadowRenderer::sm_pVb;
// 11FD728: using guessed type __int64 ShadowRenderer::sm_pVisibilityPolygonRenderer;

//----- (000000000070F1B8) ----------------------------------------------------
// Alternative name is '_ZN14ShadowRendererD1Ev'
double __fastcall ShadowRenderer::~ShadowRenderer(_QWORD *a1)
{
  void **v1; // x20
  void *v3; // x0
  void **v4; // x8
  void **v5; // x9
  __int64 v6; // x20
  void *v7; // x0
  void **v8; // x0
  void **v9; // x9
  void **v10; // x10
  __int64 v11; // x20
  void *v12; // x8
  void *v13; // x8
  void *v14; // x0

  v1 = a1[22];
  *a1 = off_D33508;
  if ( v1 )
  {
    v3 = *v1;
    if ( *v1 )
    {
      v1[1] = v3;
      ___ZdlPv(v3);
    }
    ___ZdlPv(v1);
  }
  v4 = a1[12];
  v5 = a1[13];
  a1[22] = 0;
  if ( v5 == v4 )
  {
    v4 = v5;
  }
  else
  {
    v6 = 0;
    v7 = *v4;
    if ( *v4 )
      goto LABEL_10;
    while ( ++v6 < (v5 - v4) )
    {
      v7 = v4[v6];
      if ( v7 )
      {
LABEL_10:
        ___ZdlPv(v7);
        v4 = a1[12];
        v5 = a1[13];
      }
    }
  }
  v8 = a1[15];
  v9 = a1[16];
  a1[13] = v4;
  if ( v9 == v8 )
  {
    v10 = v9;
  }
  else
  {
    v11 = 0;
    v10 = v8;
    v12 = *v8;
    if ( *v8 )
      goto LABEL_16;
    while ( ++v11 < (v9 - v10) )
    {
      v12 = v10[v11];
      if ( v12 )
      {
LABEL_16:
        ___ZdlPv(v12);
        v8 = a1[15];
        v9 = a1[16];
        v10 = v8;
      }
    }
  }
  v13 = a1[18];
  a1[16] = v10;
  a1[22] = 0;
  a1[23] = 0;
  a1[21] = 0;
  if ( v13 )
  {
    a1[19] = v13;
    ___ZdlPv(v13);
    v8 = a1[15];
  }
  if ( v8 )
  {
    a1[16] = v8;
    ___ZdlPv(v8);
  }
  v14 = a1[12];
  if ( v14 )
  {
    a1[13] = v14;
    ___ZdlPv(v14);
  }
  return Sprite::~Sprite(a1);
}
// D33508: using guessed type void (__fastcall *off_D33508[2])(ShadowRenderer *__hidden this);

//----- (000000000074AE70) ----------------------------------------------------
__int64 __fastcall ShadowRenderer::segmentInFrontOf(__int64 a1, float **a2, float **a3, float *a4)
{
  float *v4; // x10
  float *v5; // x11
  float v6; // s16
  float v7; // s4
  float v8; // s6
  float v9; // s1
  float v10; // s3
  float v11; // s18
  float v12; // s0
  float v13; // s2
  float v14; // s20
  float v16; // s18
  float v17; // s19
  _BOOL4 v18; // w8

  v4 = a3[1];
  v5 = a2[1];
  v6 = a4[1];
  v7 = **a3;
  v8 = (*a3)[1];
  v9 = *v4;
  v10 = v4[1];
  v11 = v5[1];
  v12 = **a2;
  v13 = (*a2)[1];
  v14 = *v4 - v7;
  if ( ((((v7 - (*v5 * 0.99)) - (v12 * 0.01)) * (v10 - v8)) + (((v11 * 0.99) - (v8 - (v13 * 0.01))) * v14)) < 0.0 != ((((v7 - (*v5 * 0.01)) - (v12 * 0.99)) * (v10 - v8)) + (((v11 * 0.01) - (v8 - (v13 * 0.99))) * v14)) >= 0.0
    && ((((v7 - (*v5 * 0.99)) - (v12 * 0.01)) * (v10 - v8)) + (((v11 * 0.99) - (v8 - (v13 * 0.01))) * v14)) < 0.0 != (((v7 - *a4) * (v10 - v8)) + ((v6 - v8) * v14)) < 0.0 )
  {
    return 1;
  }
  v16 = v11 - v13;
  v17 = *v5 - v12;
  v18 = ((v16 * (v12 - ((v7 * 0.01) + (v9 * 0.99)))) + ((((v8 * 0.01) + (v10 * 0.99)) - v13) * v17)) < 0.0;
  return ((((v16 * (v12 - ((v7 * 0.99) + (v9 * 0.01)))) + ((((v8 * 0.99) + (v10 * 0.01)) - v13) * v17)) < 0.0) ^ v18
        | v18 ^ ((((v12 - *a4) * v16) + ((v6 - v13) * v17)) < 0.0))
       ^ 1u;
}

//----- (000000000092B1DC) ----------------------------------------------------
void __fastcall ShadowRenderer::addSegment(_QWORD *a1, float a2, float a3, float a4, float a5)
{
  __int64 v10; // x22
  __int64 v11; // x21
  __int64 v12; // x0
  char *v13; // x8
  char *v14; // x9
  __int64 v15; // x20
  _BYTE *v16; // x23
  signed __int64 v17; // x24
  __int64 v18; // x26
  __int64 v19; // x8
  unsigned __int64 v20; // x8
  unsigned __int64 v21; // x27
  char *v22; // x25
  char *v23; // x28
  _QWORD *v24; // x28
  char *v25; // x8
  char *v26; // x25
  char *v27; // x25
  _BYTE *v28; // x22
  signed __int64 v29; // x23
  __int64 v30; // x25
  __int64 v31; // x8
  unsigned __int64 v32; // x8
  unsigned __int64 v33; // x26
  char *v34; // x24
  char *v35; // x25
  char *v36; // x26
  char *v37; // x8
  _BYTE *v38; // x21
  signed __int64 v39; // x22
  __int64 v40; // x24
  __int64 v41; // x8
  unsigned __int64 v42; // x8
  unsigned __int64 v43; // x25
  char *v44; // x23
  char *v45; // x26
  _QWORD *v46; // x26

  v10 = ___Znwm(0x18u);
  v11 = ___Znwm(0x18u);
  v12 = ___Znwm(0x18u);
  *(v11 + 16) = v10;
  *(v12 + 16) = v10;
  *v11 = a2;
  *(v11 + 4) = a3;
  *v12 = a4;
  *(v12 + 4) = a5;
  *v10 = v11;
  *(v10 + 8) = v12;
  *(v10 + 16) = 0;
  v14 = a1[13];
  v13 = a1[14];
  v15 = v12;
  if ( v14 != v13 )
  {
    *v14 = v10;
    a1[13] = v14 + 8;
    goto LABEL_17;
  }
  v16 = a1[12];
  v17 = v14 - v16;
  v18 = (v14 - v16) >> 3;
  if ( (v18 + 1) >> 61 )
    goto LABEL_43;
  v19 = v13 - v16;
  if ( (v19 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v21 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v20 = v19 >> 2;
    if ( v20 >= v18 + 1 )
      v21 = v20;
    else
      v21 = v18 + 1;
    if ( !v21 )
    {
      v22 = 0;
      goto LABEL_13;
    }
    if ( v21 >> 61 )
      goto LABEL_43;
  }
  v22 = ___Znwm(8 * v21);
LABEL_13:
  v23 = &v22[8 * v18];
  *v23 = v10;
  v24 = v23 + 8;
  if ( v17 >= 1 )
    __memcpy(v22, v16, v17);
  a1[12] = v22;
  a1[13] = v24;
  a1[14] = &v22[8 * v21];
  if ( v16 )
    ___ZdlPv(v16);
LABEL_17:
  v26 = a1[16];
  v25 = a1[17];
  if ( v26 != v25 )
  {
    *v26 = v11;
    v27 = v26 + 8;
    a1[16] = v27;
    goto LABEL_33;
  }
  v28 = a1[15];
  v29 = v26 - v28;
  v30 = (v26 - v28) >> 3;
  if ( (v30 + 1) >> 61 )
    goto LABEL_43;
  v31 = v25 - v28;
  if ( (v31 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v33 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v32 = v31 >> 2;
    if ( v32 >= v30 + 1 )
      v33 = v32;
    else
      v33 = v30 + 1;
    if ( !v33 )
    {
      v34 = 0;
      goto LABEL_29;
    }
    if ( v33 >> 61 )
      goto LABEL_43;
  }
  v34 = ___Znwm(8 * v33);
LABEL_29:
  v35 = &v34[8 * v30];
  v36 = &v34[8 * v33];
  *v35 = v11;
  v27 = v35 + 8;
  if ( v29 >= 1 )
    __memcpy(v34, v28, v29);
  a1[15] = v34;
  a1[16] = v27;
  a1[17] = v36;
  if ( v28 )
  {
    ___ZdlPv(v28);
    v27 = a1[16];
  }
LABEL_33:
  v37 = a1[17];
  if ( v27 != v37 )
  {
    *v27 = v15;
    a1[16] = v27 + 8;
    return;
  }
  v38 = a1[15];
  v39 = v27 - v38;
  v40 = (v27 - v38) >> 3;
  if ( (v40 + 1) >> 61 )
LABEL_43:
    __abort();
  v41 = v37 - v38;
  if ( (v41 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v43 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v42 = v41 >> 2;
    if ( v42 >= v40 + 1 )
      v43 = v42;
    else
      v43 = v40 + 1;
    if ( !v43 )
    {
      v44 = 0;
      goto LABEL_46;
    }
    if ( v43 >> 61 )
      goto LABEL_43;
  }
  v44 = ___Znwm(8 * v43);
LABEL_46:
  v45 = &v44[8 * v40];
  *v45 = v15;
  v46 = v45 + 8;
  if ( v39 >= 1 )
    __memcpy(v44, v38, v39);
  a1[15] = v44;
  a1[16] = v46;
  a1[17] = &v44[8 * v43];
  if ( v38 )
    ___ZdlPv(v38);
}

//----- (00000000009450AC) ----------------------------------------------------
void __fastcall ShadowRenderer::beginVisibilityUpdate(_QWORD *a1)
{
  __int64 Instance; // x0
  __int64 GameObject; // x1

  Instance = BattleMode::getInstance();
  GameObject = LogicGameObjectManagerClient::findGameObject(*(*(Instance + 48) + 40LL), *(*(Instance + 48) + 264LL));
  ShadowRenderer::createVisibilityVertices(a1, GameObject);
}
