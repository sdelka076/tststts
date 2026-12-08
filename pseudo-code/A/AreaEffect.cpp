//
// Group: AreaEffect
// Total functions: 9
//

//----- (0000000000460518) ----------------------------------------------------
__int64 __fastcall AreaEffect::update(__int64 a1, float a2)
{
  int v3; // w20
  int *Logic; // x25
  __int64 v5; // x0
  __int64 v6; // x27
  __int64 MovieClip; // x0
  __int64 v8; // x23
  __int64 v9; // x0
  float v10; // s0
  int v11; // w8
  int v12; // w20
  unsigned int v13; // w20
  int TotalFrames; // w0
  int v15; // w0
  BattleMode *Effect; // x0
  BattleMode *v17; // x22
  __int64 v18; // x20
  __int64 v19; // x8
  __int64 v20; // x23
  int CardValueForPassive; // w0
  __int64 v22; // x8
  __int64 v23; // x8
  float v24; // s8
  int NumChildren; // w0
  __int64 v26; // x20
  __int64 v27; // x21
  __int64 v28; // x8
  __int64 v29; // x24
  long double Duration; // q0
  __int64 v31; // x0
  __int64 AreaEffectData; // x0
  long double v33; // q0
  int v34; // w0
  __int64 result; // x0
  __int64 v36; // x22
  __int64 v37; // x0
  int v38; // w8
  float v39; // s8
  int v40; // w0
  __int64 v41; // x20
  __int64 v42; // x23
  __int64 v43; // x8
  __int64 v44; // x21
  long double v45; // q0
  int v46; // w20
  unsigned int v47; // w20
  int v48; // w0
  int v49; // w0
  __int64 v50; // x0
  __int64 v51; // x0
  long double v52; // q0
  int v53; // w0
  __int64 v54; // x0
  Effect *v55; // x22
  int LifeTimeConsumedPercent; // w23
  int v57; // w8
  unsigned int v58; // w9
  int Radius; // w0
  unsigned int v60; // w26
  int v61; // w0
  int v62; // w0
  BattleScreen *v63; // x0
  __int64 Instance; // x0
  __int64 LogicBattle; // x0
  __int64 TileMap; // x0
  __int64 v67; // x24
  int v68; // w22
  __int64 v69; // x8
  int RotatedX; // w28
  int v71; // kr10_4
  int v72; // w27
  BattleScreen *v73; // x0
  __int64 v74; // x8
  int v75; // w28
  int v76; // w23
  bool v77; // zf
  BattleScreen *v78; // x21
  int v79; // w20
  int v80; // w0
  int v81; // w20
  int v82; // w21
  __int64 v83; // x0
  unsigned __int64 v84; // x0
  __int128 *v85; // x8
  __int64 v86; // x9
  unsigned __int64 v87; // x27
  __int64 v88; // x11
  int *v89; // x9
  _DWORD *v90; // x10
  __int64 v91; // x9
  bool v92; // cc
  __int64 v93; // x10
  _OWORD *v94; // x13
  __int128 *v95; // x14
  __int64 v96; // x15
  __int128 v97; // q0
  __int128 v98; // q1
  int v99; // t1
  int v100; // w28
  __int64 v101; // x8
  int v102; // w21
  unsigned int v103; // w20
  int v104; // w26
  unsigned __int64 v105; // x0
  __int64 v106; // x9
  int v107; // w27
  int v108; // w23
  int v109; // w10
  BattleScreen *v110; // x20
  int v111; // w21
  int v112; // w0
  int v113; // w20
  int v114; // w21
  __int64 v115; // x0
  __int128 *v116; // x8
  __int64 v117; // x9
  unsigned __int64 v118; // x26
  __int64 v119; // x11
  int *v120; // x9
  _DWORD *v121; // x10
  __int64 v122; // x9
  __int64 v123; // x10
  _OWORD *v124; // x13
  __int128 *v125; // x14
  __int64 v126; // x15
  __int128 v127; // q0
  __int128 v128; // q1
  int v129; // t1
  __int64 v130; // x9
  int v131; // w24
  __int64 v132; // x8
  BattleScreen *v133; // x20
  int v134; // w21
  int v135; // w0
  int v136; // w20
  int v137; // w21
  __int64 v138; // x0
  unsigned __int64 v139; // x0
  __int128 *v140; // x8
  __int64 v141; // x9
  unsigned __int64 v142; // x22
  __int64 v143; // x11
  int *v144; // x9
  _DWORD *v145; // x10
  __int64 v146; // x9
  __int64 v147; // x10
  _OWORD *v148; // x13
  __int128 *v149; // x14
  __int64 v150; // x15
  __int128 v151; // q0
  __int128 v152; // q1
  int v153; // t1
  __int64 v154; // x8
  __int64 LoopedEffect; // x0
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x0
  __int64 v158; // [xsp+8h] [xbp-78h]
  unsigned int v159; // [xsp+14h] [xbp-6Ch]
  int v160; // [xsp+28h] [xbp-58h]
  int v161; // [xsp+2Ch] [xbp-54h]

  GameObject::update(a1, a2);
  v3 = *(a1 + 344);
  if ( v3 != GameObject::getTeam(a1) )
    AreaEffect::setupTeam(a1);
  Logic = GameObject::getLogic(a1);
  v5 = (LogicAreaEffectClient::getAreaEffectData)();
  v6 = v5;
  if ( *(a1 + 312) || *(v5 + 144) == 8 && (LogicAreaEffectClient::hasDelayedExplosionExploded(Logic) & 1) == 0 )
    goto LABEL_4;
  Effect = LogicAreaEffectData::getEffect(v6);
  v17 = Effect;
  if ( *(v6 + 144) == 1 )
  {
    v18 = Logic[15];
    if ( (v18 & 0x80000000) == 0 )
    {
      v19 = **(BattleMode::getInstance(Effect) + 48LL);
      v20 = *(v19 + 8 * v18);
      if ( v20 )
      {
        CardValueForPassive = LogicPlayer::getCardValueForPassive(*(v19 + 8 * v18), 39, 1);
        if ( CardValueForPassive != -1 )
        {
          v22 = *(v20 + 24);
          if ( v22 )
          {
            v23 = *(v22 + 168);
            if ( CardValueForPassive < 1 )
              v17 = *(v23 + 248);
            else
              v17 = *(v23 + 240);
          }
        }
      }
    }
  }
  v54 = GameObject::playEffectDontMirror(a1, v17);
  if ( v54 )
  {
    v55 = v54;
    *(a1 + 340) = Effect::getEffectId();
    LifeTimeConsumedPercent = LogicAreaEffectClient::getLifeTimeConsumedPercent(Logic);
    v57 = LogicAreaEffectData::getTimeMs(v6) * LifeTimeConsumedPercent;
    if ( v57 >= 5100 )
      Effect::seekTo(v55, v57 / 0x64u, 1);
  }
  *(a1 + 312) = 1;
  v58 = *(v6 + 144);
  if ( v58 > 0xE )
    goto LABEL_130;
  if ( ((1 << v58) & 0x4181) == 0 )
    goto LABEL_130;
  Radius = LogicAreaEffectData::getRadius(v6);
  v60 = LogicTileMap::logicToPathFinderTile(Radius) + 2;
  v61 = LogicGameObjectClient::getX(Logic);
  v161 = LogicTileMap::logicToPathFinderTile(v61);
  v62 = LogicGameObjectClient::getY(Logic);
  v63 = LogicTileMap::logicToPathFinderTile(v62);
  v160 = v63;
  Instance = BattleScreen::getInstance(v63);
  LogicBattle = GameScreen::getLogicBattle(Instance);
  TileMap = LogicBattleModeClient::getTileMap(LogicBattle);
  if ( v60 < 1 )
    goto LABEL_130;
  v67 = TileMap;
  v68 = 0;
  v158 = v6;
  v159 = v60 >> 1;
  do
  {
    RotatedX = LogicMath::getRotatedX(v60, 0, (45 * v68));
    v71 = LogicMath::getRotatedY(v60, 0, (45 * v68)) + v160;
    v72 = LogicMath::clamp(((RotatedX + v161) / 3), 0, (*(v67 + 144) - 1));
    v73 = LogicMath::clamp((v71 / 3), 0, (*(v67 + 148) - 1));
    v74 = *(a1 + 332);
    v75 = v73;
    v76 = v72 + *(v67 + 144) * v73;
    while ( v74 >= 1 )
    {
      v77 = *(*(a1 + 320) + 4 * v74-- - 4) == v76;
      if ( v77 )
        goto LABEL_51;
    }
    v78 = BattleScreen::getInstance(v73);
    v79 = LogicGameObjectClient::getX(Logic);
    v80 = LogicGameObjectClient::getY(Logic);
    BattleScreen::shakeTile(v78, v72, v75, v79, v80, 1, 0, 1, 1);
    v81 = *(a1 + 332);
    if ( v81 == *(a1 + 328) )
    {
      v82 = 2 * v81 ? 2 * v81 : 5;
      if ( v81 < v82 )
      {
        if ( v82 >> 62 )
          v83 = -1;
        else
          v83 = 4LL * v82;
        v84 = ___Znam(v83);
        v85 = *(a1 + 320);
        v86 = (v81 - 1);
        v87 = v84;
        if ( v81 < 1 )
          goto LABEL_74;
        v88 = v86 + 1;
        if ( (v86 + 1) >= 8 )
        {
          v91 = 4 * v86;
          if ( v84 >= v85 + v91 + 4 || (v92 = v84 + v91 + 4 > v85, v89 = *(a1 + 320), v90 = v84, !v92) )
          {
            v93 = 4 * (v88 & 0x1FFFFFFF8LL);
            v94 = (v84 + 16);
            v81 -= v88 & 0xFFFFFFF8;
            v89 = (v85 + v93);
            v90 = (v84 + v93);
            v95 = v85 + 1;
            v96 = v88 & 0x1FFFFFFF8LL;
            do
            {
              v97 = *(v95 - 1);
              v98 = *v95;
              v96 -= 8;
              v95 += 2;
              *(v94 - 1) = v97;
              *v94 = v98;
              v94 += 2;
            }
            while ( v96 );
            if ( v88 == (v88 & 0x1FFFFFFF8LL) )
              goto LABEL_74;
          }
        }
        else
        {
          v89 = *(a1 + 320);
          v90 = v84;
        }
        do
        {
          v99 = *v89++;
          --v81;
          *v90++ = v99;
        }
        while ( v81 > 0 );
LABEL_74:
        if ( v85 )
          ___ZdaPv(v85);
        v81 = *(a1 + 332);
        *(a1 + 328) = v82;
        *(a1 + 320) = v87;
      }
    }
    v69 = *(a1 + 320);
    *(a1 + 332) = v81 + 1;
    *(v69 + 4LL * v81) = v76;
LABEL_51:
    ++v68;
  }
  while ( v68 != 8 );
  v100 = 0;
  while ( 2 )
  {
    v102 = LogicMath::getRotatedX(v159, 0, (45 * v100));
    v103 = (LogicMath::getRotatedY(v159, 0, (45 * v100)) + v160) / 3;
    v104 = LogicMath::clamp(((v102 + v161) / 3), 0, (*(v67 + 144) - 1));
    v105 = LogicMath::clamp(v103, 0, (*(v67 + 148) - 1));
    v106 = *(a1 + 332);
    v107 = v105;
    v108 = v104 + *(v67 + 144) * v105;
    while ( v106 > 0 )
    {
      v101 = *(a1 + 320);
      v109 = *(v101 + 4 * v106-- - 4);
      if ( v109 == v108 )
        goto LABEL_79;
    }
    v110 = BattleScreen::getInstance(v105);
    v111 = LogicGameObjectClient::getX(Logic);
    v112 = LogicGameObjectClient::getY(Logic);
    v105 = BattleScreen::shakeTile(v110, v104, v107, v111, v112, 1, 0, 1, 1);
    v113 = *(a1 + 332);
    if ( v113 == *(a1 + 328) )
    {
      v114 = 2 * v113 ? 2 * v113 : 5;
      if ( v113 < v114 )
      {
        if ( v114 >> 62 )
          v115 = -1;
        else
          v115 = 4LL * v114;
        v105 = ___Znam(v115);
        v116 = *(a1 + 320);
        v117 = (v113 - 1);
        v118 = v105;
        if ( v113 >= 1 )
        {
          v119 = v117 + 1;
          if ( (v117 + 1) < 8 )
          {
            v120 = *(a1 + 320);
            v121 = v105;
            goto LABEL_100;
          }
          v122 = 4 * v117;
          if ( v105 < v116 + v122 + 4 )
          {
            v92 = v105 + v122 + 4 > v116;
            v120 = *(a1 + 320);
            v121 = v105;
            if ( v92 )
              goto LABEL_135;
          }
          v123 = 4 * (v119 & 0x1FFFFFFF8LL);
          v124 = (v105 + 16);
          v113 -= v119 & 0xFFFFFFF8;
          v120 = (v116 + v123);
          v121 = (v105 + v123);
          v125 = v116 + 1;
          v126 = v119 & 0x1FFFFFFF8LL;
          do
          {
            v127 = *(v125 - 1);
            v128 = *v125;
            v126 -= 8;
            v125 += 2;
            *(v124 - 1) = v127;
            *v124 = v128;
            v124 += 2;
          }
          while ( v126 );
          if ( v119 != (v119 & 0x1FFFFFFF8LL) )
          {
LABEL_135:
            do
            {
LABEL_100:
              v129 = *v120++;
              --v113;
              *v121++ = v129;
            }
            while ( v113 > 0 );
          }
        }
        if ( v116 )
          ___ZdaPv(v116);
        v113 = *(a1 + 332);
        *(a1 + 320) = v118;
        *(a1 + 328) = v114;
      }
    }
    v101 = *(a1 + 320);
    *(a1 + 332) = v113 + 1;
    *(v101 + 4LL * v113) = v108;
LABEL_79:
    if ( ++v100 != 8 )
      continue;
    break;
  }
  v130 = *(a1 + 332);
  v6 = v158;
  v131 = v161 / 3 + *(v67 + 144) * (v160 / 3);
  v132 = v101 - 4;
  while ( v130 >= 1 )
  {
    v77 = *(v132 + 4 * v130--) == v131;
    if ( v77 )
      goto LABEL_130;
  }
  v133 = BattleScreen::getInstance(v105);
  v134 = LogicGameObjectClient::getX(Logic);
  v135 = LogicGameObjectClient::getY(Logic);
  BattleScreen::shakeTile(v133, v161 / 3, v160 / 3, v134, v135, 1, 0, 1, 1);
  v136 = *(a1 + 332);
  if ( v136 == *(a1 + 328) )
  {
    v137 = 2 * v136 ? 2 * v136 : 5;
    if ( v136 < v137 )
    {
      if ( v137 >> 62 )
        v138 = -1;
      else
        v138 = 4LL * v137;
      v139 = ___Znam(v138);
      v140 = *(a1 + 320);
      v141 = (v136 - 1);
      v142 = v139;
      if ( v136 >= 1 )
      {
        v143 = v141 + 1;
        if ( (v141 + 1) < 8 )
        {
          v144 = *(a1 + 320);
          v145 = v139;
          goto LABEL_125;
        }
        v146 = 4 * v141 + 4;
        if ( v139 < v140 + v146 )
        {
          v92 = v139 + v146 > v140;
          v144 = *(a1 + 320);
          v145 = v139;
          if ( v92 )
            goto LABEL_136;
        }
        v147 = 4 * (v143 & 0x1FFFFFFF8LL);
        v148 = (v139 + 16);
        v136 -= v143 & 0xFFFFFFF8;
        v144 = (v140 + v147);
        v145 = (v139 + v147);
        v149 = v140 + 1;
        v150 = v143 & 0x1FFFFFFF8LL;
        do
        {
          v151 = *(v149 - 1);
          v152 = *v149;
          v150 -= 8;
          v149 += 2;
          *(v148 - 1) = v151;
          *v148 = v152;
          v148 += 2;
        }
        while ( v150 );
        if ( v143 != (v143 & 0x1FFFFFFF8LL) )
        {
LABEL_136:
          do
          {
LABEL_125:
            v153 = *v144++;
            --v136;
            *v145++ = v153;
          }
          while ( v136 > 0 );
        }
      }
      if ( v140 )
        ___ZdaPv(v140);
      v136 = *(a1 + 332);
      *(a1 + 320) = v142;
      *(a1 + 328) = v137;
    }
  }
  v154 = *(a1 + 320);
  *(a1 + 332) = v136 + 1;
  *(v154 + 4LL * v136) = v131;
LABEL_130:
  LoopedEffect = LogicAreaEffectData::getLoopedEffect(v6);
  if ( LoopedEffect && *(a1 + 336) == -1 )
  {
    GameObject::playLoopedEffectDontMirror(a1, LoopedEffect, 0);
    RenderSystem = GameObject::getRenderSystem(a1);
    EffectManager = RenderSystem::getEffectManager(RenderSystem);
    *(a1 + 336) = EffectManager::getLastCreatedEffectId(EffectManager);
  }
LABEL_4:
  MovieClip = GameObjectSprite::getMovieClip(a1 + 24);
  if ( MovieClip )
  {
    v8 = MovieClip;
    v9 = GameObject::getLogic(a1);
    v10 = LogicGameObjectClient::getFadeCounterClient(v9) / 10;
    if ( v10 > 0.999 )
      v10 = 1.0;
    DisplayObject::setAlpha(v8, v10);
    *(v8 + 8) = *(a1 + 312);
    v11 = *(v6 + 216);
    if ( v11 == 4 )
    {
      LODWORD(v24) = COERCE_UNSIGNED_INT128(MovieClip::getDuration(v8));
      NumChildren = Sprite::getNumChildren(v8);
      if ( NumChildren >= 1 )
      {
        v26 = 0;
        v27 = NumChildren;
        do
        {
          v28 = *(v8 + 72);
          v29 = *(v28 + 8 * v26);
          if ( v29 && ((*(*v29 + 120LL))(*(v28 + 8 * v26)) & 1) != 0 )
          {
            Duration = MovieClip::getDuration(v29);
            v24 = fmaxf(*&Duration, v24);
          }
          ++v26;
        }
        while ( v27 != v26 );
      }
      MovieClip::gotoAbsoluteTimeRecursive(v8, v24 * (0.01 * Logic[20]));
      MovieClip::pauseAll(v8);
    }
    else if ( !v11 )
    {
      v12 = LogicAreaEffectClient::getLifeTimeConsumedPercent(Logic);
      v13 = (MovieClip::getTotalFrames(v8) * v12) / 100;
      TotalFrames = MovieClip::getTotalFrames(v8);
      v15 = LogicMath::clamp(v13, 0, (TotalFrames - 1));
      MovieClip::gotoAndStopFrameIndex(v8, v15);
    }
    if ( Logic[22] >= 1 )
    {
      v31 = GameObject::getLogic(a1);
      AreaEffectData = LogicAreaEffectClient::getAreaEffectData(v31);
      *&v33 = LogicAreaEffectData::getScale(AreaEffectData);
      *&v33 = v34 * (0.00001 * Logic[22]);
      DisplayObject::setScale(v8, v33);
    }
  }
  result = GameObjectSprite::getMovieClip(a1 + 160);
  if ( result )
  {
    v36 = result;
    v37 = GameObject::getLogic(a1);
    LogicGameObjectClient::getFadeCounterClient(v37);
    result = DisplayObject::setAlpha(v36, 1.0);
    *(v36 + 8) = *(a1 + 312);
    v38 = *(v6 + 216);
    if ( v38 )
    {
      if ( v38 == 4 )
      {
        LODWORD(v39) = COERCE_UNSIGNED_INT128(MovieClip::getDuration(v36));
        v40 = Sprite::getNumChildren(v36);
        if ( v40 >= 1 )
        {
          v41 = 0;
          v42 = v40;
          do
          {
            v43 = *(v36 + 72);
            v44 = *(v43 + 8 * v41);
            if ( v44 && ((*(*v44 + 120LL))(*(v43 + 8 * v41)) & 1) != 0 )
            {
              v45 = MovieClip::getDuration(v44);
              v39 = fmaxf(*&v45, v39);
            }
            ++v41;
          }
          while ( v42 != v41 );
        }
        MovieClip::gotoAbsoluteTimeRecursive(v36, v39 * (0.01 * Logic[20]));
        result = MovieClip::pauseAll(v36);
      }
    }
    else
    {
      v46 = LogicAreaEffectClient::getLifeTimeConsumedPercent(Logic);
      v47 = (MovieClip::getTotalFrames(v36) * v46) / 100;
      v48 = MovieClip::getTotalFrames(v36);
      v49 = LogicMath::clamp(v47, 0, (v48 - 1));
      result = MovieClip::gotoAndStopFrameIndex(v36, v49);
    }
    if ( Logic[22] >= 1 )
    {
      v50 = GameObject::getLogic(a1);
      v51 = LogicAreaEffectClient::getAreaEffectData(v50);
      *&v52 = LogicAreaEffectData::getScale(v51);
      *&v52 = v53 * (0.00001 * Logic[22]);
      return DisplayObject::setScale(v36, v52);
    }
  }
  return result;
}
// 460780: variable 'v34' is possibly undefined
// 4608E0: variable 'v53' is possibly undefined
// 460EFC: variable 'v105' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall _Znam(_QWORD);
// 25FCF0: using guessed type _QWORD BattleScreen::getInstance(BattleScreen *__hidden this);
// 267944: using guessed type __int64 __fastcall GameObject::getLogic(_QWORD);
// 288E50: using guessed type _QWORD DisplayObject::setAlpha(DisplayObject *__hidden this, float);
// 290114: using guessed type __int64 __fastcall LogicMath::getRotatedX(_QWORD, _QWORD, _QWORD);
// 2C5E10: using guessed type __int64 __fastcall RenderSystem::getEffectManager(_QWORD);
// 2DDACC: using guessed type long double __fastcall MovieClip::getDuration(_QWORD);
// 3A4A5C: using guessed type _QWORD Effect::seekTo(Effect *__hidden this, int, bool);
// 3B1808: using guessed type __int64 __fastcall LogicAreaEffectClient::getAreaEffectData(_QWORD);
// 3F2F2C: using guessed type __int64 __fastcall LogicAreaEffectClient::getLifeTimeConsumedPercent(_QWORD);
// 4395A4: using guessed type __int64 __fastcall GameObject::getTeam(_QWORD);
// 459E28: using guessed type __int64 __fastcall LogicBattleModeClient::getTileMap(_QWORD);
// 4666F8: using guessed type __int64 __fastcall LogicMath::getRotatedY(_QWORD, _QWORD, _QWORD);
// 4691A0: using guessed type __int64 __fastcall Sprite::getNumChildren(_QWORD);
// 47884C: using guessed type _QWORD BattleScreen::shakeTile(BattleScreen *__hidden this, int, int, int, int, bool, bool, bool, bool);
// 50F4EC: using guessed type __int64 __fastcall GameObject::playLoopedEffectDontMirror(_QWORD, _QWORD, _QWORD);
// 51CE0C: using guessed type _QWORD MovieClip::gotoAndStopFrameIndex(MovieClip *__hidden this, int);
// 5548B4: using guessed type __int64 Effect::getEffectId(void);
// 5557E0: using guessed type __int64 __fastcall GameObjectSprite::getMovieClip(_QWORD);
// 55D50C: using guessed type __int64 __fastcall MovieClip::getTotalFrames(_QWORD);
// 55D7A8: using guessed type __int64 __fastcall LogicMath::clamp(_QWORD, _QWORD, _QWORD);
// 5C67B4: using guessed type _QWORD BattleMode::getInstance(BattleMode *__hidden this);
// 5EF73C: using guessed type __int64 __fastcall GameScreen::getLogicBattle(_QWORD);
// 606AA8: using guessed type __int64 __fastcall GameObject::playEffectDontMirror(_QWORD, _QWORD);
// 608ED4: using guessed type __int64 __fastcall GameObject::getRenderSystem(_QWORD);
// 628644: using guessed type __int64 __fastcall LogicGameObjectClient::getX(_QWORD);
// 628810: using guessed type __int64 __fastcall LogicAreaEffectData::getEffect(_QWORD);
// 62FA1C: using guessed type __int64 __fastcall LogicPlayer::getCardValueForPassive(_QWORD, _QWORD, _QWORD);
// 646248: using guessed type _QWORD GameObject::update(GameObject *__hidden this, float);
// 6DA948: using guessed type __int64 __fastcall LogicAreaEffectClient::hasDelayedExplosionExploded(_QWORD);
// 6F5A94: using guessed type __int64 __fastcall DisplayObject::setScale(_QWORD, long double);
// 711020: using guessed type __int64 __fastcall LogicAreaEffectData::getLoopedEffect(_QWORD);
// 713000: using guessed type __int64 __fastcall LogicGameObjectClient::getFadeCounterClient(_QWORD);
// 72E950: using guessed type __int64 __fastcall LogicAreaEffectData::getRadius(_QWORD);
// 75984C: using guessed type __int64 __fastcall LogicAreaEffectData::getTimeMs(_QWORD);
// 877CD8: using guessed type __int64 __fastcall LogicGameObjectClient::getY(_QWORD);
// 8C0B80: using guessed type _QWORD AreaEffect::setupTeam(AreaEffect *__hidden this);
// 931100: using guessed type _QWORD MovieClip::pauseAll(MovieClip *__hidden this);
// 9332C0: using guessed type __n128 __fastcall LogicAreaEffectData::getScale(_QWORD);
// 940AD0: using guessed type __int64 __fastcall EffectManager::getLastCreatedEffectId(_QWORD);
// 976950: using guessed type _QWORD MovieClip::gotoAbsoluteTimeRecursive(MovieClip *__hidden this, float);

//----- (000000000049B710) ----------------------------------------------------
// Alternative name is '_ZN10AreaEffectC1EPK21LogicAreaEffectClientP12RenderSystem'
__int64 __fastcall AreaEffect::AreaEffect(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int128 v6; // q0
  __int64 AreaEffectData; // x19
  void *FileName; // x22
  __int64 v9; // x0
  _DWORD *ExportNameTop; // x0
  int v11; // w25
  _DWORD *v12; // x23
  __int64 v13; // x0
  _DWORD *ExportNameTopRed; // x24
  __int64 MovieClipFromPool; // x22
  int Scale; // w0
  __int64 v17; // x23
  unsigned int v18; // w2
  _DWORD *ExportNameObject; // x0
  __int64 v20; // x22
  int v21; // w0
  __int64 v22; // x21
  __int64 MovieClip; // x0
  __int64 v24; // x20
  __int64 result; // x0
  __int64 v26; // x20

  GameObject::GameObject(a1, a2, a3);
  *&v6 = off_D61C38;
  *(&v6 + 1) = off_D61CB8;
  *(a1 + 304) = 0;
  *(a1 + 312) = 0;
  *a1 = v6;
  *(a1 + 324) = 0;
  *(a1 + 316) = 0;
  *(a1 + 332) = 0;
  *(a1 + 336) = -1;
  *(a1 + 344) = -1;
  AreaEffectData = LogicAreaEffectClient::getAreaEffectData(a2);
  FileName = LogicAreaEffectData::getFileName(AreaEffectData);
  *(a1 + 316) = *(AreaEffectData + 148);
  AreaEffect::setupTeam(a1);
  v9 = LogicAreaEffectClient::getAreaEffectData(a2);
  ExportNameTop = LogicAreaEffectData::getExportNameTop(v9);
  v11 = *ExportNameTop;
  v12 = ExportNameTop;
  v13 = LogicAreaEffectClient::getAreaEffectData(a2);
  if ( v11 )
  {
    ExportNameTopRed = LogicAreaEffectData::getExportNameTopRed(v13);
    if ( GameObject::isOwnedByOwnTeam(a1) || !*ExportNameTopRed )
      ExportNameTopRed = v12;
    MovieClipFromPool = ResourceManager::getMovieClipFromPool(FileName, ExportNameTopRed);
    Scale = LogicAreaEffectData::getScale(AreaEffectData);
    DisplayObject::setScale(MovieClipFromPool, Scale * 0.01);
    v17 = a1 + 160;
    GameObjectSprite::setMovieClip(a1 + 160, MovieClipFromPool);
    *(MovieClipFromPool + 8) = 0;
    v18 = 6;
  }
  else
  {
    ExportNameObject = LogicAreaEffectData::getExportNameObject(v13);
    if ( !*ExportNameObject )
      goto LABEL_9;
    v20 = ResourceManager::getMovieClipFromPool(FileName, ExportNameObject);
    v21 = LogicAreaEffectData::getScale(AreaEffectData);
    DisplayObject::setScale(v20, v21 * 0.01);
    v17 = a1 + 160;
    GameObjectSprite::setMovieClip(a1 + 160, v20);
    v18 = 4;
    *(v20 + 8) = 0;
  }
  RenderSystem::addGameObjectSprite(a3, v17, v18, 0);
LABEL_9:
  v22 = a1 + 160;
  MovieClip = GameObjectSprite::getMovieClip(a1 + 24);
  if ( MovieClip )
  {
    v24 = MovieClip;
    switch ( *(AreaEffectData + 216) )
    {
      case 0:
      case 2:
      case 4:
        MovieClip::stop(MovieClip);
        break;
      case 1:
        MovieClip::playOnce(MovieClip);
        break;
      case 3:
        MovieClip::setLoopping(MovieClip, 1);
        MovieClip::play(v24);
        break;
      default:
        break;
    }
  }
  result = GameObjectSprite::getMovieClip(v22);
  if ( result )
  {
    v26 = result;
    switch ( *(AreaEffectData + 216) )
    {
      case 0:
      case 2:
      case 4:
        result = MovieClip::stop(result);
        break;
      case 1:
        result = MovieClip::playOnce(result);
        break;
      case 3:
        MovieClip::setLoopping(result, 1);
        result = MovieClip::play(v26);
        break;
      default:
        return result;
    }
  }
  return result;
}
// 3B1808: using guessed type __int64 __fastcall LogicAreaEffectClient::getAreaEffectData(_QWORD);
// D61C38: using guessed type void (__fastcall *off_D61C38[2])(AreaEffect *__hidden this);
// D61CB8: using guessed type void (__fastcall *off_D61CB8[2])(AreaEffect *__hidden this);

//----- (000000000049CD4C) ----------------------------------------------------
__n128 __fastcall AreaEffect::destruct(__int64 a1)
{
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x0
  __int64 v4; // x21
  __int64 Logic; // x0
  __int64 AreaEffectData; // x20
  bool v7; // w8
  int v8; // w9
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __n128 result; // q0

  if ( *(a1 + 336) != -1 )
  {
    RenderSystem = GameObject::getRenderSystem(a1);
    EffectManager = RenderSystem::getEffectManager(RenderSystem);
    EffectManager::removeEffect(EffectManager, *(a1 + 336));
    *(a1 + 336) = -1;
  }
  if ( BattleMode::getInstance() )
    v4 = *(BattleMode::getInstance() + 48);
  else
    v4 = 0;
  Logic = GameObject::getLogic(a1);
  AreaEffectData = LogicAreaEffectClient::getAreaEffectData(Logic);
  if ( !v4 )
  {
    v7 = 0;
    v8 = 0;
    goto LABEL_11;
  }
  v7 = (LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(*(v4 + 308)) & 1) != 0
    && !*(*(v4 + 40) + 105LL)
    && LogicAreaEffectData::getTimeMs(AreaEffectData) > 2000;
  v8 = *(v4 + 416) > 0.0;
  if ( !*(v4 + 340) )
  {
LABEL_11:
    if ( !v7 && ((*(AreaEffectData + 209) == 0) & ~v8) != 0 )
      goto LABEL_18;
  }
  if ( *(a1 + 340) != -1 )
  {
    v9 = GameObject::getRenderSystem(a1);
    v10 = RenderSystem::getEffectManager(v9);
    EffectManager::removeEffect(v10, *(a1 + 340));
    *(a1 + 340) = -1;
  }
LABEL_18:
  v11 = GameObjectSprite::removeMovieClip(a1 + 24);
  if ( v11 )
    ResourceManager::putMovieClipToPool(v11);
  v12 = GameObjectSprite::removeMovieClip(a1 + 160);
  if ( v12 )
    ResourceManager::putMovieClipToPool(v12);
  GameObject::destruct(a1);
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 304) = 0;
  *(a1 + 312) = 0;
  *(a1 + 316) = 0;
  *(a1 + 336) = -1;
  *(a1 + 344) = -1;
  return result;
}
// 3B1808: using guessed type __int64 __fastcall LogicAreaEffectClient::getAreaEffectData(_QWORD);

//----- (0000000000763754) ----------------------------------------------------
__int64 __fastcall AreaEffect::getLayer(__int64 a1)
{
  return *(a1 + 316);
}

//----- (000000000076F170) ----------------------------------------------------
__int64 __fastcall AreaEffect::getShadow(__int64 a1)
{
  return *(a1 + 304);
}

//----- (00000000008C0B80) ----------------------------------------------------
__int64 __fastcall AreaEffect::setupTeam(BattleMode *a1)
{
  __int64 v1; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 Logic; // x0
  __int64 AreaEffectData; // x21
  _DWORD *FileName; // x22
  _DWORD *OwnExportName; // x0
  __int64 MovieClipFromPool; // x22
  int Scale; // w0
  __int64 result; // x0

  v1 = a1 + 24;
  v3 = GameObjectSprite::removeMovieClip(a1 + 24);
  if ( v3 )
    ResourceManager::putMovieClipToPool(v3);
  v4 = GameObjectSprite::removeMovieClip(a1 + 160);
  if ( v4 )
    ResourceManager::putMovieClipToPool(v4);
  Logic = GameObject::getLogic(a1);
  AreaEffectData = LogicAreaEffectClient::getAreaEffectData(Logic);
  FileName = LogicAreaEffectData::getFileName(AreaEffectData);
  if ( GameObject::isOwn(a1) )
  {
    OwnExportName = LogicAreaEffectData::getOwnExportName(AreaEffectData);
  }
  else if ( GameObject::isOwnedByOwnTeam(a1) )
  {
    OwnExportName = LogicAreaEffectData::getBlueExportName(AreaEffectData);
  }
  else if ( (GameObject::getTeam(a1) & 0x80000000) != 0 && *LogicAreaEffectData::getNeutralExportName(AreaEffectData) )
  {
    OwnExportName = LogicAreaEffectData::getNeutralExportName(AreaEffectData);
  }
  else
  {
    OwnExportName = LogicAreaEffectData::getRedExportName(AreaEffectData);
  }
  if ( *FileName && *OwnExportName )
  {
    MovieClipFromPool = ResourceManager::getMovieClipFromPool(FileName, OwnExportName);
    Scale = LogicAreaEffectData::getScale(AreaEffectData);
    DisplayObject::setScale(MovieClipFromPool, Scale * 0.01);
    GameObjectSprite::setMovieClip(v1, MovieClipFromPool);
    *(MovieClipFromPool + 8) = 0;
  }
  result = GameObject::getTeam(a1);
  *(a1 + 86) = result;
  return result;
}
// 3B1808: using guessed type __int64 __fastcall LogicAreaEffectClient::getAreaEffectData(_QWORD);

//----- (00000000009C2894) ----------------------------------------------------
void __fastcall AreaEffect::~AreaEffect(_QWORD *a1)
{
  void *v2; // x0
  __int128 v3; // q0
  __int128 v4; // q0

  v2 = a1[40];
  *&v3 = off_D61C38;
  *(&v3 + 1) = off_D61CB8;
  *a1 = v3;
  if ( v2 )
    ___ZdaPv(v2);
  *&v4 = off_D49900;
  a1[40] = 0;
  a1[41] = 0;
  *(&v4 + 1) = off_D49980;
  *a1 = v4;
  GameObjectSprite::~GameObjectSprite((a1 + 20));
  GameObjectSprite::~GameObjectSprite((a1 + 3));
  ___ZdlPv(a1);
}
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);
// D61C38: using guessed type void (__fastcall *off_D61C38[2])(AreaEffect *__hidden this);
// D61CB8: using guessed type void (__fastcall *off_D61CB8[2])(AreaEffect *__hidden this);

//----- (00000000009ED8D4) ----------------------------------------------------
__int64 AreaEffect::getGroundBasis()
{
  return 1;
}

//----- (00000000009FA4F0) ----------------------------------------------------
double __fastcall AreaEffect::~AreaEffect(__int64 a1)
{
  void *v2; // x0
  __int128 v3; // q0
  __int128 v4; // q0

  v2 = *(a1 + 320);
  *&v3 = off_D61C38;
  *(&v3 + 1) = off_D61CB8;
  *a1 = v3;
  if ( v2 )
    ___ZdaPv(v2);
  *&v4 = off_D49900;
  *(&v4 + 1) = off_D49980;
  *(a1 + 320) = 0;
  *(a1 + 328) = 0;
  *a1 = v4;
  GameObjectSprite::~GameObjectSprite(a1 + 160);
  return GameObjectSprite::~GameObjectSprite(a1 + 24);
}
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);
// D61C38: using guessed type void (__fastcall *off_D61C38[2])(AreaEffect *__hidden this);
// D61CB8: using guessed type void (__fastcall *off_D61CB8[2])(AreaEffect *__hidden this);
