//
// Group: LogicTileMap
// Total functions: 57
//

//----- (0000000000190320) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusLogicXRight(__int64 a1, int a2)
{
  int v2; // w19
  int v3; // w9
  int v4; // w10

  v2 = LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
  v3 = a2 / 100;
  if ( LogicTileMap::VISIBILITY_RAD_SUBTILES_X <= a2 / 100 )
  {
    v4 = *(a1 + 160) - LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
    if ( v4 <= v3 )
      v2 -= LogicMath::max(0, v3 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN - v4 + 1);
  }
  else
  {
    v2 += LogicMath::max(
            0,
            LogicTileMap::VISIBILITY_RAD_SUBTILES_X - a2 / 100 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN);
  }
  return (100 * v2);
}
// DF20EC: using guessed type int LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN;
// E0F384: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_X;

//----- (000000000019D8B4) ----------------------------------------------------
__int64 __fastcall LogicTileMap::pathFinderTileToLogic(int a1, char a2)
{
  int v2; // w8

  if ( (a2 & 1) != 0 )
    v2 = 50;
  else
    v2 = 0;
  return (v2 + 100 * a1);
}

//----- (00000000001A2828) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusSubtilesXLeft(__int64 a1, int a2)
{
  unsigned int v2; // w19
  int v3; // w9
  int v4; // w10

  v2 = LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
  v3 = a2 / 100;
  if ( LogicTileMap::VISIBILITY_RAD_SUBTILES_X <= a2 / 100 )
  {
    v4 = *(a1 + 160) - LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
    if ( v4 <= v3 )
      v2 += LogicMath::max(0, (v3 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN - v4 + 1));
  }
  else
  {
    v2 -= LogicMath::max(
            0,
            (LogicTileMap::VISIBILITY_RAD_SUBTILES_X - a2 / 100 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN));
  }
  return v2;
}
// 195D08: using guessed type __int64 __fastcall ZN9LogicMath3maxEii(_QWORD, _QWORD);
// DF20EC: using guessed type int LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN;
// E0F384: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_X;

//----- (00000000001C888C) ----------------------------------------------------
__int64 __fastcall LogicTileMap::isPlayerLineOfSightClear(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  int v9; // w9
  unsigned int v10; // w28
  int v11; // w22
  __int64 result; // x0
  int v16; // w9
  unsigned int v17; // w24
  int v18; // w19
  int v20; // w25
  int v21; // w20
  int v22; // w22
  int v23; // w11
  double v24; // d8
  int v25; // w11
  double v26; // d9
  int v27; // w24
  int v28; // w8
  bool v29; // cc
  int v30; // w22
  int v31; // w10
  int v32; // w8
  int v33; // w9
  int v34; // w8
  __int64 *v35; // x27
  __int64 v36; // x19
  unsigned __int8 v37; // w26
  int CollisionMargin; // w0
  int v39; // w8
  int v40; // w20
  int v41; // w27
  int v42; // w26
  int v43; // w21
  int v44; // w19
  __int64 *v45; // x0
  __int64 v46; // x28
  int v47; // w8
  int v48; // w28
  int v49; // w19
  __int64 *v50; // x0
  int v51; // w8
  int v52; // w20
  __int64 *v53; // x0
  int v54; // w8
  int v55; // w20
  int v56; // w9
  __int64 *v57; // x0
  int v58; // w28
  __int64 v59; // x27
  int v60; // w20
  int v61; // w0
  int v62; // w9
  __int64 v63; // [xsp+8h] [xbp-B8h]
  int v64; // [xsp+14h] [xbp-ACh]
  int v65; // [xsp+18h] [xbp-A8h]
  int v66; // [xsp+1Ch] [xbp-A4h]
  unsigned int v67; // [xsp+20h] [xbp-A0h]
  int v69; // [xsp+28h] [xbp-98h]
  int v70; // [xsp+2Ch] [xbp-94h]
  int v71; // [xsp+30h] [xbp-90h]
  char v72; // [xsp+34h] [xbp-8Ch]
  int v74; // [xsp+3Ch] [xbp-84h]
  __int64 v76; // [xsp+48h] [xbp-78h]
  int v77; // [xsp+48h] [xbp-78h]
  int v78; // [xsp+54h] [xbp-6Ch]
  int v80; // [xsp+5Ch] [xbp-64h]

  v9 = *(a1 + 144);
  v10 = a2 / 300;
  if ( a2 / 300 >= v9 )
    return 0;
  v11 = a4 / 300;
  result = 0;
  if ( a4 / 300 < v9 && a3 >= -299 && a2 >= -299 )
  {
    v16 = *(a1 + 148);
    v17 = a3 / 300;
    if ( a3 / 300 < v16 )
    {
      result = 0;
      if ( a5 >= -299 && a4 >= -299 )
      {
        v18 = a5 / 300;
        if ( a5 / 300 < v16 )
        {
          v20 = LogicMath::min(v10, v11);
          v21 = LogicMath::max(v10, v11);
          v22 = LogicMath::min(v17, v18);
          v80 = LogicMath::max(v17, v18);
          if ( v20 > v21 )
            return 1;
          if ( a4 >= a2 )
            v23 = a4;
          else
            v23 = a2;
          v24 = (a5 - a3) / (a4 - a2);
          v71 = v23;
          v72 = a7;
          if ( a4 >= a2 )
            v25 = a2;
          else
            v25 = a4;
          v26 = a3 - v24 * a2;
          v27 = v22;
          v70 = v25;
          v66 = 300 * v22;
          v67 = a4 - a2;
          v64 = v22;
          v65 = v21;
          do
          {
            if ( v27 > v80 )
            {
              v28 = v20 + 1;
              goto LABEL_19;
            }
            v30 = v66;
            v74 = 300 * v20;
            v69 = v20 - 1;
            v78 = v20 + 1;
            do
            {
              v34 = *(a1 + 144);
              if ( v34 <= v20 )
              {
                v35 = 0;
                if ( (a7 & 1) != 0 )
                  goto LABEL_40;
              }
              else
              {
                v35 = 0;
                if ( ((v27 | v20) & 0x80000000) == 0 && *(a1 + 148) > v27 )
                  v35 = *(*a1 + 8LL * (v20 + v34 * v27));
                if ( (a7 & 1) != 0 )
                {
LABEL_40:
                  v36 = *v35;
                  if ( (LogicTileData::blocksMovement(*v35) & 1) == 0
                    || (LogicTileData::blocksProjectiles(v36) & 1) != 0 )
                  {
                    goto LABEL_33;
                  }
LABEL_47:
                  if ( (LogicTileData::isDestructibleWithPiercing(v36) & 1) != 0 )
                    goto LABEL_33;
                  goto LABEL_59;
                }
              }
              if ( (a6 & 1) != 0 )
              {
                v36 = *v35;
                if ( (LogicTileData::blocksMovement(*v35) & 1) == 0 || (LogicTileData::blocksProjectiles(v36) & 1) == 0 )
                  goto LABEL_33;
                goto LABEL_47;
              }
              v37 = LogicTile::blocksVision(v35);
              if ( (a8 & 1) != 0
                && (LogicTileData::isDestructibleAny(*v35) & 1) != 0
                && ((LogicTileData::isDestructibleAny(*v35) & 1) == 0
                 || (LogicTileData::blocksProjectiles(*v35) & 1) != 0
                 || (LogicTileData::blocksMovement(*v35) & 1) != 0) )
              {
                v37 = 0;
              }
              if ( (a9 & 1) != 0 )
              {
                if ( (v37 & (LogicTileData::getDynamicCode(*v35) < 1)) == 0 )
                  goto LABEL_33;
              }
              else if ( (v37 & 1) == 0 )
              {
                goto LABEL_33;
              }
LABEL_59:
              CollisionMargin = LogicTileData::getCollisionMargin(*v35);
              v39 = *(a1 + 144);
              v40 = 2 * CollisionMargin;
              v41 = CollisionMargin;
              v42 = CollisionMargin + v74;
              v43 = CollisionMargin + 1;
              v44 = CollisionMargin + v74 - 2 * CollisionMargin;
              if ( v39 < v20 || (v27 | v69) < 0 || *(a1 + 148) <= v27 || (v45 = *(*a1 + 8LL * (v69 + v39 * v27))) == 0 )
              {
LABEL_69:
                v42 -= v43;
                goto LABEL_70;
              }
              if ( (a6 & 1) != 0 )
              {
                v46 = *v45;
                if ( (LogicTileData::blocksMovement(*v45) & 1) != 0
                  && (LogicTileData::blocksProjectiles(v46) & 1) != 0
                  && (LogicTileData::isDestructibleWithPiercing(v46) & 1) == 0 )
                {
                  goto LABEL_69;
                }
              }
              else if ( (LogicTile::blocksVision(v45) & 1) != 0 )
              {
                goto LABEL_69;
              }
LABEL_70:
              v47 = *(a1 + 144);
              v48 = v41 + 300 * v27;
              v49 = v44 + 300;
              if ( v47 <= v78 || (v27 | v78) < 0 || *(a1 + 148) <= v27 || (v50 = *(*a1 + 8LL * (v78 + v47 * v27))) == 0 )
              {
LABEL_80:
                v49 += v43;
                goto LABEL_81;
              }
              if ( (a6 & 1) != 0 )
              {
                v76 = *v50;
                if ( (LogicTileData::blocksMovement(*v50) & 1) != 0
                  && (LogicTileData::blocksProjectiles(v76) & 1) != 0
                  && (LogicTileData::isDestructibleWithPiercing(v76) & 1) == 0 )
                {
                  goto LABEL_80;
                }
              }
              else if ( (LogicTile::blocksVision(v50) & 1) != 0 )
              {
                goto LABEL_80;
              }
LABEL_81:
              v51 = *(a1 + 144);
              v52 = v48 - v40;
              if ( v51 <= v20
                || ((v27 - 1) | v20) < 0
                || *(a1 + 148) < v27
                || (v53 = *(*a1 + 8LL * (v20 + v51 * (v27 - 1)))) == 0 )
              {
LABEL_91:
                v77 = v48 - v43;
                goto LABEL_92;
              }
              v77 = v41 + v30;
              if ( (a6 & 1) != 0 )
              {
                v63 = *v53;
                if ( (LogicTileData::blocksMovement(*v53) & 1) != 0
                  && (LogicTileData::blocksProjectiles(v63) & 1) != 0
                  && (LogicTileData::isDestructibleWithPiercing(v63) & 1) == 0 )
                {
                  goto LABEL_91;
                }
              }
              else if ( (LogicTile::blocksVision(v53) & 1) != 0 )
              {
                goto LABEL_91;
              }
LABEL_92:
              v54 = *(a1 + 144);
              v55 = v52 + 300;
              if ( v54 <= v20 )
                goto LABEL_102;
              v56 = v27 + 1;
              if ( ((v27 + 1) | v20) < 0 )
                goto LABEL_102;
              if ( *(a1 + 148) <= v56 )
                goto LABEL_102;
              v57 = *(*a1 + 8LL * (v20 + v54 * v56));
              if ( !v57 )
                goto LABEL_102;
              v58 = v30 - v41 + 300;
              if ( (a6 & 1) == 0 )
              {
                if ( (LogicTile::blocksVision(v57) & 1) == 0 )
                  goto LABEL_103;
LABEL_102:
                v58 = v55 + v43;
                goto LABEL_103;
              }
              v59 = *v57;
              if ( (LogicTileData::blocksMovement(*v57) & 1) != 0
                && (LogicTileData::blocksProjectiles(v59) & 1) != 0
                && (LogicTileData::isDestructibleWithPiercing(v59) & 1) == 0 )
              {
                goto LABEL_102;
              }
LABEL_103:
              a7 = v72;
              if ( v71 <= v49 )
                v49 = v71;
              if ( v70 >= v42 )
                v60 = v70;
              else
                v60 = v42;
              if ( v60 <= v49 )
              {
                v61 = LogicMath::abs(v67);
                v32 = a3;
                v62 = a5;
                if ( v61 >= 1 )
                {
                  v32 = (v26 + v24 * v60);
                  v62 = (v26 + v24 * v49);
                }
                if ( v32 <= v62 )
                  v31 = v32;
                else
                  v31 = v62;
                if ( v32 <= v62 )
                  v32 = v62;
                v33 = v77;
                if ( v32 > v58 )
                  v32 = v58;
                if ( v31 >= v77 )
                  v33 = v31;
                if ( v33 <= v32 )
                  return 0;
              }
LABEL_33:
              v30 += 300;
              v29 = v27++ < v80;
            }
            while ( v29 );
            v27 = v64;
            v21 = v65;
            v28 = v20 + 1;
LABEL_19:
            v29 = v20 < v21;
            result = 1;
            v20 = v28;
          }
          while ( v29 );
        }
      }
    }
  }
  return result;
}

//----- (00000000001C8EBC) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusLogicYDown(__int64 a1, int a2, char a3)
{
  int *v3; // x8
  int *v4; // x9
  int v5; // w19
  int v6; // w8
  int v7; // w9
  int v8; // w10

  v3 = LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_UP;
  if ( (a3 & 1) == 0 )
    v3 = &LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;
  v4 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
  if ( (a3 & 1) == 0 )
    v4 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
  v5 = *v3;
  v6 = *v4;
  v7 = a2 / 100;
  if ( v5 <= a2 / 100 )
  {
    v8 = *(a1 + 164) - v5;
    if ( v8 <= v7 )
      v5 -= LogicMath::max(0, v7 - v6 - v8 + 1);
  }
  else
  {
    v5 += LogicMath::max(0, v5 - a2 / 100 - v6);
  }
  return (100 * v5);
}
// E087EC: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
// E10C18: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
// 1067540: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;

//----- (0000000000230A78) ----------------------------------------------------
void __fastcall LogicTileMap::fillGaps(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  int v6; // w19
  int v7; // w20
  _DWORD *v8; // x0
  int v9; // w24
  int v10; // w8
  int v11; // w9
  int v12; // w23
  int v13; // w8
  unsigned __int8 *v14; // x19
  int v15; // w27
  int v16; // w26
  int v17; // w25
  int v18; // w22
  int v19; // w24
  __int64 v20; // x28
  char v21; // w0
  bool v22; // cf
  int v23; // w20
  int v24; // w8
  char v25; // w0
  int v26; // w8
  char v27; // w0
  int v28; // w8
  char v29; // w0
  int v30; // w8
  char v31; // w0
  int v32; // w8
  int v33; // w22
  __int64 v34; // x25
  int v35; // w19
  __int64 v36; // x20
  unsigned __int64 v37; // x8
  void *v38; // x27
  __int64 v39; // x0
  unsigned __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x10
  int *v43; // x8
  __int64 v44; // x8
  int v45; // w11
  _DWORD *v46; // x9
  int v47; // t1
  __int64 v48; // x27
  int v49; // w19
  __int64 v50; // x9
  unsigned __int64 v51; // x8
  __int64 v52; // x9
  __int64 v53; // x0
  unsigned __int64 v54; // x0
  __int64 v55; // x12
  void *v56; // x27
  int *v57; // x9
  __int64 v58; // x10
  int v59; // w8
  _DWORD *v60; // x11
  __int64 v61; // x11
  _OWORD *v62; // x13
  __int128 *v63; // x14
  __int64 v64; // x15
  __int128 v65; // q0
  __int128 v66; // q1
  int v67; // t1
  unsigned __int64 v68; // x8
  int v69; // w19
  __int64 v70; // x9
  unsigned __int64 v71; // x8
  __int64 v72; // x20
  __int64 v73; // x9
  __int64 v74; // x0
  unsigned __int64 v75; // x0
  __int64 v76; // x12
  void *v77; // x27
  int *v78; // x9
  __int64 v79; // x10
  int v80; // w8
  _DWORD *v81; // x11
  __int64 v82; // x11
  _OWORD *v83; // x13
  __int128 *v84; // x14
  __int64 v85; // x15
  __int128 v86; // q0
  __int128 v87; // q1
  int v88; // t1
  unsigned __int64 v89; // x8
  __int64 v90; // x20
  int v91; // w19
  __int64 v92; // x9
  unsigned __int64 v93; // x8
  __int64 v94; // x9
  __int64 v95; // x0
  unsigned __int64 v96; // x0
  __int64 v97; // x12
  int *v98; // x9
  __int64 v99; // x10
  int v100; // w8
  _DWORD *v101; // x11
  __int64 v102; // x11
  _OWORD *v103; // x13
  __int128 *v104; // x14
  __int64 v105; // x15
  __int128 v106; // q0
  __int128 v107; // q1
  int v108; // t1
  unsigned __int64 v109; // x8
  void *v110; // x27
  int v111; // w19
  __int64 v112; // x0
  unsigned __int64 v113; // x0
  __int64 v114; // x12
  int *v115; // x9
  __int64 v116; // x10
  int v117; // w8
  _DWORD *v118; // x11
  __int64 v119; // x11
  _OWORD *v120; // x13
  __int128 *v121; // x14
  __int64 v122; // x15
  __int128 v123; // q0
  __int128 v124; // q1
  int v125; // t1
  __int64 v126; // x20
  int v127; // w19
  __int64 v128; // x9
  unsigned __int64 v129; // x8
  __int64 v130; // x9
  __int64 v131; // x0
  unsigned __int64 v132; // x0
  __int64 v133; // x12
  void *v134; // x27
  int *v135; // x9
  __int64 v136; // x10
  int v137; // w8
  _DWORD *v138; // x11
  __int64 v139; // x11
  _OWORD *v140; // x13
  __int128 *v141; // x14
  __int64 v142; // x15
  __int128 v143; // q0
  __int128 v144; // q1
  int v145; // t1
  unsigned __int64 v146; // x8
  int v147; // w19
  __int64 v148; // x0
  unsigned __int64 v149; // x0
  __int64 v150; // x12
  int *v151; // x9
  __int64 v152; // x10
  int v153; // w8
  _DWORD *v154; // x11
  __int64 v155; // x11
  _OWORD *v156; // x13
  __int128 *v157; // x14
  __int64 v158; // x15
  __int128 v159; // q0
  __int128 v160; // q1
  int v161; // t1
  int v162; // w19
  __int64 v163; // x0
  unsigned __int64 v164; // x0
  __int64 v165; // x12
  int *v166; // x9
  __int64 v167; // x10
  int v168; // w8
  _DWORD *v169; // x11
  __int64 v170; // x11
  _OWORD *v171; // x13
  __int128 *v172; // x14
  __int64 v173; // x15
  __int128 v174; // q0
  __int128 v175; // q1
  int v176; // t1
  unsigned __int64 v177; // x8
  void *v178; // x26
  unsigned __int64 v179; // x8
  void *v180; // x26
  unsigned __int64 v181; // x8
  void *v182; // x26
  int v183; // w10
  int v184; // w8
  int v185; // w19
  __int64 v186; // x0
  unsigned __int64 v187; // x0
  __int64 v188; // x12
  void *v189; // x26
  int *v190; // x9
  __int64 v191; // x10
  int v192; // w8
  _DWORD *v193; // x11
  __int64 v194; // x11
  _OWORD *v195; // x13
  __int128 *v196; // x14
  __int64 v197; // x15
  __int128 v198; // q0
  __int128 v199; // q1
  int v200; // t1
  unsigned __int64 v201; // x8
  int v202; // w9
  int v203; // w19
  __int64 v204; // x0
  unsigned __int64 v205; // x0
  __int64 v206; // x12
  void *v207; // x26
  int *v208; // x9
  __int64 v209; // x10
  int v210; // w8
  _DWORD *v211; // x11
  __int64 v212; // x11
  _OWORD *v213; // x13
  __int128 *v214; // x14
  __int64 v215; // x15
  __int128 v216; // q0
  __int128 v217; // q1
  int v218; // t1
  unsigned __int64 v219; // x8
  int v220; // w10
  int v221; // w19
  __int64 v222; // x0
  unsigned __int64 v223; // x0
  __int64 v224; // x12
  void *v225; // x26
  int *v226; // x9
  __int64 v227; // x10
  int v228; // w8
  _DWORD *v229; // x11
  __int64 v230; // x11
  _OWORD *v231; // x13
  __int128 *v232; // x14
  __int64 v233; // x15
  __int128 v234; // q0
  __int128 v235; // q1
  int v236; // t1
  unsigned __int64 v237; // x8
  int v238; // w19
  __int64 v239; // x0
  unsigned __int64 v240; // x0
  __int64 v241; // x12
  void *v242; // x23
  int *v243; // x9
  __int64 v244; // x10
  int v245; // w8
  _DWORD *v246; // x11
  __int64 v247; // x11
  _OWORD *v248; // x13
  __int128 *v249; // x14
  __int64 v250; // x15
  __int128 v251; // q0
  __int128 v252; // q1
  int v253; // t1
  unsigned __int64 v254; // x8
  __int64 v255; // x9
  _OWORD *v256; // x12
  __int128 *v257; // x13
  __int64 v258; // x14
  __int128 v259; // q0
  __int128 v260; // q1
  __int64 v263; // [xsp+20h] [xbp-B0h]
  int v264; // [xsp+2Ch] [xbp-A4h]
  int v265; // [xsp+30h] [xbp-A0h]
  __int64 v266; // [xsp+38h] [xbp-98h]
  int v267; // [xsp+38h] [xbp-98h]
  void *v268; // [xsp+40h] [xbp-90h]
  unsigned __int64 v269; // [xsp+48h] [xbp-88h]
  int v270; // [xsp+50h] [xbp-80h]
  char v271; // [xsp+5Ch] [xbp-74h]
  unsigned __int8 v272; // [xsp+5Eh] [xbp-72h] BYREF
  char v273; // [xsp+60h] [xbp-70h]
  unsigned __int8 v274; // [xsp+62h] [xbp-6Eh]
  unsigned __int8 v275; // [xsp+63h] [xbp-6Dh]
  unsigned __int8 v276; // [xsp+64h] [xbp-6Ch]
  unsigned __int8 v277; // [xsp+66h] [xbp-6Ah]
  unsigned __int8 v278; // [xsp+67h] [xbp-69h]
  unsigned __int8 v279; // [xsp+69h] [xbp-67h]
  unsigned __int8 v280; // [xsp+6Ah] [xbp-66h]
  unsigned __int8 v281; // [xsp+6Ch] [xbp-64h]
  unsigned __int8 v282; // [xsp+6Dh] [xbp-63h]
  unsigned __int8 v283; // [xsp+6Eh] [xbp-62h]
  char v284; // [xsp+70h] [xbp-60h]
  unsigned __int8 v285; // [xsp+72h] [xbp-5Eh]
  char v286; // [xsp+74h] [xbp-5Ch]
  __int64 v287; // [xsp+78h] [xbp-58h]

  v287 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 144);
  v7 = a3 + v6 * a4;
  v8 = ___Znam(20);
  v9 = 1;
  *v8 = v7;
  v266 = 5;
  v268 = v8;
  while ( 1 )
  {
    v10 = v8[v9 - 1];
    v264 = v9;
    v265 = v9 - 1;
    v11 = v9 - 1;
    v12 = v10 / v6;
    v13 = v10 % v6;
    v14 = &v272;
    v15 = v12 - 2;
    v16 = v12 - 1;
    v17 = v12 + 1;
    v18 = v12 + 2;
    v19 = v13 - 2;
    v20 = -5;
    v263 = v11;
    v269 = v8;
    v270 = v13;
    do
    {
      v23 = v19 + v20 + 5;
      if ( (v15 | v23) < 0 || (v24 = *(a1 + 144), v23 >= v24) || v15 >= *(a1 + 148) )
        v25 = 1;
      else
        v25 = LogicTileData::blocksMovement(**(*a1 + 8LL * (v270 + v20 + v15 * v24 + 3)));
      *(v14 - 2) = v25 & 1;
      if ( (v16 | v23) < 0 || (v26 = *(a1 + 144), v23 >= v26) || v16 >= *(a1 + 148) )
        v27 = 1;
      else
        v27 = LogicTileData::blocksMovement(**(*a1 + 8LL * (v270 + v20 + v16 * v26 + 3)));
      *(v14 - 1) = v27 & 1;
      if ( (v12 | v23) < 0 || (v28 = *(a1 + 144), v23 >= v28) || v12 >= *(a1 + 148) )
        v29 = 1;
      else
        v29 = LogicTileData::blocksMovement(**(*a1 + 8LL * (v270 + v20 + v12 * v28 + 3)));
      *v14 = v29 & 1;
      if ( (v17 | v23) < 0 || (v30 = *(a1 + 144), v23 >= v30) || v17 >= *(a1 + 148) )
        v31 = 1;
      else
        v31 = LogicTileData::blocksMovement(**(*a1 + 8LL * (v19 + v20 + v17 * v30 + 5)));
      v14[1] = v31 & 1;
      if ( (v18 | v23) < 0 || (v32 = *(a1 + 144), v23 >= v32) || v18 >= *(a1 + 148) )
        v21 = 1;
      else
        v21 = LogicTileData::blocksMovement(**(*a1 + 8LL * (v19 + v20 + v18 * v32 + 5)));
      v22 = __CFADD__(v20++, 1);
      v14[2] = v21 & 1;
      v14 += 5;
    }
    while ( !v22 );
    if ( v272 )
    {
      v33 = a5;
      v34 = a2;
      if ( !v275 )
      {
        LogicTileMap::replaceTile(a1, a2, v270 - 1, v12, a5);
        v35 = v270 - 1 + *(a1 + 144) * v12;
        if ( v265 != v266 )
        {
          v38 = v268;
          v37 = v269;
          v9 = v264;
          goto LABEL_54;
        }
        v9 = v264;
        if ( 2 * v266 )
          v36 = (2 * v266);
        else
          v36 = 5;
        if ( v264 > v36 )
        {
          v38 = v268;
          v37 = v269;
LABEL_54:
          v268 = v38;
          v269 = v37;
          v275 = 1;
          *(v37 + 4 * v263) = v35;
          goto LABEL_55;
        }
        if ( v36 >> 62 )
          v39 = -1;
        else
          v39 = 4LL * v36;
        v40 = ___Znam(v39);
        v41 = (v266 - 1);
        v38 = v40;
        if ( v266 < 1 )
        {
LABEL_51:
          if ( v269 )
            ___ZdaPv(v268);
          v37 = v38;
          v266 = v36;
          goto LABEL_54;
        }
        v42 = v41 + 1;
        if ( (v41 + 1) >= 8 )
        {
          v44 = 4 * v41;
          if ( v40 >= v269 + v44 + 4 || v269 >= v40 + v44 + 4 )
          {
            v255 = 4 * (v42 & 0x1FFFFFFF8LL);
            v256 = (v40 + 16);
            v267 = v266 - (v42 & 0xFFFFFFF8);
            v43 = (v269 + v255);
            v46 = (v40 + v255);
            v257 = (v269 + 16);
            v258 = v42 & 0x1FFFFFFF8LL;
            do
            {
              v259 = *(v257 - 1);
              v260 = *v257;
              v258 -= 8;
              v257 += 2;
              *(v256 - 1) = v259;
              *v256 = v260;
              v256 += 2;
            }
            while ( v258 );
            v45 = v267;
            if ( v42 == (v42 & 0x1FFFFFFF8LL) )
              goto LABEL_51;
            goto LABEL_50;
          }
          v43 = v269;
        }
        else
        {
          v43 = v269;
        }
        v45 = v266;
        v46 = v40;
        do
        {
LABEL_50:
          v47 = *v43++;
          --v45;
          *v46++ = v47;
        }
        while ( v45 > 0 );
        goto LABEL_51;
      }
      v9 = v265;
    }
    else
    {
      v33 = a5;
      v34 = a2;
      v9 = v265;
    }
LABEL_55:
    v48 = v266;
    if ( v285 && !v282 )
    {
      LogicTileMap::replaceTile(a1, v34, v270 + 1, v12, v33);
      v49 = v270 + 1 + *(a1 + 144) * v12;
      if ( v9 == v266 )
      {
        if ( 2 * v9 )
          v50 = (2 * v9);
        else
          v50 = 5;
        if ( v9 < v50 )
        {
          v51 = v50;
          v266 = v50;
          v52 = 4LL * v50;
          if ( v51 >> 62 )
            v53 = -1;
          else
            v53 = v52;
          v54 = ___Znam(v53);
          v55 = (v9 - 1);
          v56 = v54;
          if ( v9 >= 1 )
          {
            v57 = v269;
            v58 = v55 + 1;
            v59 = v9;
            v60 = v54;
            if ( (v55 + 1) < 8 )
              goto LABEL_332;
            if ( v54 < v269 + 4 * v55 + 4 )
            {
              v57 = v269;
              v60 = v54;
              v59 = v9;
              if ( v269 < v54 + 4 * v55 + 4 )
                goto LABEL_332;
            }
            v61 = 4 * (v58 & 0x1FFFFFFF8LL);
            v62 = (v54 + 16);
            v59 = v9 - (v58 & 0xFFFFFFF8);
            v57 = (v269 + v61);
            v60 = (v54 + v61);
            v63 = (v269 + 16);
            v64 = v58 & 0x1FFFFFFF8LL;
            do
            {
              v65 = *(v63 - 1);
              v66 = *v63;
              v64 -= 8;
              v63 += 2;
              *(v62 - 1) = v65;
              *v62 = v66;
              v62 += 2;
            }
            while ( v64 );
            if ( v58 != (v58 & 0x1FFFFFFF8LL) )
            {
LABEL_332:
              do
              {
                v67 = *v57++;
                --v59;
                *v60++ = v67;
              }
              while ( v59 > 0 );
            }
          }
          if ( v269 )
            ___ZdaPv(v268);
          v68 = v56;
          goto LABEL_78;
        }
        v266 = v9;
      }
      v56 = v268;
      v68 = v269;
LABEL_78:
      v268 = v56;
      v269 = v68;
      v48 = v266;
      *(v68 + 4LL * v9++) = v49;
      v282 = 1;
    }
    if ( v277 && !v278 )
    {
      LogicTileMap::replaceTile(a1, v34, v270, v16, v33);
      v69 = v270 + *(a1 + 144) * v16;
      if ( v9 == v48 )
      {
        if ( 2 * v9 )
          v70 = (2 * v9);
        else
          v70 = 5;
        if ( v9 < v70 )
        {
          v71 = v70;
          v72 = v70;
          v73 = 4LL * v70;
          if ( v71 >> 62 )
            v74 = -1;
          else
            v74 = v73;
          v75 = ___Znam(v74);
          v76 = (v9 - 1);
          v77 = v75;
          if ( v9 >= 1 )
          {
            v78 = v269;
            v79 = v76 + 1;
            v80 = v9;
            v81 = v75;
            if ( (v76 + 1) < 8 )
              goto LABEL_333;
            if ( v75 < v269 + 4 * v76 + 4 )
            {
              v78 = v269;
              v81 = v75;
              v80 = v9;
              if ( v269 < v75 + 4 * v76 + 4 )
                goto LABEL_333;
            }
            v82 = 4 * (v79 & 0x1FFFFFFF8LL);
            v83 = (v75 + 16);
            v80 = v9 - (v79 & 0xFFFFFFF8);
            v78 = (v269 + v82);
            v81 = (v75 + v82);
            v84 = (v269 + 16);
            v85 = v79 & 0x1FFFFFFF8LL;
            do
            {
              v86 = *(v84 - 1);
              v87 = *v84;
              v85 -= 8;
              v84 += 2;
              *(v83 - 1) = v86;
              *v83 = v87;
              v83 += 2;
            }
            while ( v85 );
            if ( v79 != (v79 & 0x1FFFFFFF8LL) )
            {
LABEL_333:
              do
              {
                v88 = *v78++;
                --v80;
                *v81++ = v88;
              }
              while ( v80 > 0 );
            }
          }
          if ( v269 )
            ___ZdaPv(v268);
          v89 = v77;
          goto LABEL_103;
        }
        v72 = v9;
      }
      else
      {
        v72 = v48;
      }
      v77 = v268;
      v89 = v269;
LABEL_103:
      v268 = v77;
      v269 = v89;
      *(v89 + 4LL * v9++) = v69;
      v48 = v72;
      v278 = 1;
    }
    if ( v280 && !v279 )
    {
      LogicTileMap::replaceTile(a1, v34, v270, v12 + 1, v33);
      v90 = v48;
      v91 = v270 + *(a1 + 144) * (v12 + 1);
      if ( v9 == v48 )
      {
        if ( 2 * v9 )
          v92 = (2 * v9);
        else
          v92 = 5;
        if ( v9 >= v92 )
        {
          v110 = v268;
          v109 = v269;
          v90 = v9;
        }
        else
        {
          v93 = v92;
          v90 = v92;
          v94 = 4LL * v92;
          if ( v93 >> 62 )
            v95 = -1;
          else
            v95 = v94;
          v96 = ___Znam(v95);
          v97 = (v9 - 1);
          v110 = v96;
          if ( v9 >= 1 )
          {
            v98 = v269;
            v99 = v97 + 1;
            v100 = v9;
            v101 = v96;
            if ( (v97 + 1) < 8 )
              goto LABEL_334;
            if ( v96 < v269 + 4 * v97 + 4 )
            {
              v98 = v269;
              v101 = v96;
              v100 = v9;
              if ( v269 < v96 + 4 * v97 + 4 )
                goto LABEL_334;
            }
            v102 = 4 * (v99 & 0x1FFFFFFF8LL);
            v103 = (v96 + 16);
            v100 = v9 - (v99 & 0xFFFFFFF8);
            v98 = (v269 + v102);
            v101 = (v96 + v102);
            v104 = (v269 + 16);
            v105 = v99 & 0x1FFFFFFF8LL;
            do
            {
              v106 = *(v104 - 1);
              v107 = *v104;
              v105 -= 8;
              v104 += 2;
              *(v103 - 1) = v106;
              *v103 = v107;
              v103 += 2;
            }
            while ( v105 );
            if ( v99 != (v99 & 0x1FFFFFFF8LL) )
            {
LABEL_334:
              do
              {
                v108 = *v98++;
                --v100;
                *v101++ = v108;
              }
              while ( v100 > 0 );
            }
          }
          if ( v269 )
            ___ZdaPv(v268);
          v109 = v110;
        }
      }
      else
      {
        v110 = v268;
        v109 = v269;
      }
      v268 = v110;
      v269 = v109;
      *(v109 + 4LL * v9++) = v91;
      v48 = v90;
      v279 = 1;
    }
    if ( !v271 || v272 | v274 | v277 )
    {
      if ( !v284 )
        goto LABEL_132;
      goto LABEL_131;
    }
    LogicTileMap::replaceTile(a1, v34, v270 - 1, v16, v33);
    v126 = v48;
    v127 = v270 - 1 + *(a1 + 144) * v16;
    if ( v9 != v48 )
      goto LABEL_218;
    if ( 2 * v9 )
      v128 = (2 * v9);
    else
      v128 = 5;
    if ( v9 >= v128 )
    {
      v126 = v9;
LABEL_218:
      v134 = v268;
      v146 = v269;
      goto LABEL_219;
    }
    v129 = v128;
    v126 = v128;
    v130 = 4LL * v128;
    if ( v129 >> 62 )
      v131 = -1;
    else
      v131 = v130;
    v132 = ___Znam(v131);
    v133 = (v9 - 1);
    v134 = v132;
    if ( v9 >= 1 )
    {
      v135 = v269;
      v136 = v133 + 1;
      v137 = v9;
      v138 = v132;
      if ( (v133 + 1) < 8 )
        goto LABEL_335;
      if ( v132 < v269 + 4 * v133 + 4 )
      {
        v135 = v269;
        v138 = v132;
        v137 = v9;
        if ( v269 < v132 + 4 * v133 + 4 )
          goto LABEL_335;
      }
      v139 = 4 * (v136 & 0x1FFFFFFF8LL);
      v140 = (v132 + 16);
      v137 = v9 - (v136 & 0xFFFFFFF8);
      v135 = (v269 + v139);
      v138 = (v132 + v139);
      v141 = (v269 + 16);
      v142 = v136 & 0x1FFFFFFF8LL;
      do
      {
        v143 = *(v141 - 1);
        v144 = *v141;
        v142 -= 8;
        v141 += 2;
        *(v140 - 1) = v143;
        *v140 = v144;
        v140 += 2;
      }
      while ( v142 );
      if ( v136 != (v136 & 0x1FFFFFFF8LL) )
      {
LABEL_335:
        do
        {
          v145 = *v135++;
          --v137;
          *v138++ = v145;
        }
        while ( v137 > 0 );
      }
    }
    if ( v269 )
      ___ZdaPv(v268);
    v146 = v134;
LABEL_219:
    v268 = v134;
    v269 = v146;
    *(v146 + 4LL * v9++) = v127;
    v48 = v126;
    v274 = 1;
    if ( !v284 )
    {
LABEL_132:
      if ( !v273 )
        goto LABEL_134;
      goto LABEL_133;
    }
LABEL_131:
    if ( v277 | v281 | v285 )
      goto LABEL_132;
    LogicTileMap::replaceTile(a1, v34, v270 + 1, v16, v33);
    v147 = v270 + 1 + *(a1 + 144) * v16;
    if ( v9 == v48 )
    {
      if ( 2 * v9 )
        v48 = (2 * v9);
      else
        v48 = 5;
      if ( v9 >= v48 )
      {
        v180 = v268;
        v179 = v269;
        v48 = v9;
      }
      else
      {
        if ( v48 >> 62 )
          v148 = -1;
        else
          v148 = 4LL * v48;
        v149 = ___Znam(v148);
        v150 = (v9 - 1);
        v180 = v149;
        if ( v9 >= 1 )
        {
          v151 = v269;
          v152 = v150 + 1;
          v153 = v9;
          v154 = v149;
          if ( (v150 + 1) < 8 )
            goto LABEL_336;
          if ( v149 < v269 + 4 * v150 + 4 )
          {
            v151 = v269;
            v154 = v149;
            v153 = v9;
            if ( v269 < v149 + 4 * v150 + 4 )
              goto LABEL_336;
          }
          v155 = 4 * (v152 & 0x1FFFFFFF8LL);
          v156 = (v149 + 16);
          v153 = v9 - (v152 & 0xFFFFFFF8);
          v151 = (v269 + v155);
          v154 = (v149 + v155);
          v157 = (v269 + 16);
          v158 = v152 & 0x1FFFFFFF8LL;
          do
          {
            v159 = *(v157 - 1);
            v160 = *v157;
            v158 -= 8;
            v157 += 2;
            *(v156 - 1) = v159;
            *v156 = v160;
            v156 += 2;
          }
          while ( v158 );
          if ( v152 != (v152 & 0x1FFFFFFF8LL) )
          {
LABEL_336:
            do
            {
              v161 = *v151++;
              --v153;
              *v154++ = v161;
            }
            while ( v153 > 0 );
          }
        }
        if ( v269 )
          ___ZdaPv(v268);
        v179 = v180;
      }
    }
    else
    {
      v180 = v268;
      v179 = v269;
    }
    v268 = v180;
    v269 = v179;
    *(v179 + 4LL * v9++) = v147;
    v281 = 1;
    if ( !v273 )
    {
LABEL_134:
      if ( !v286 )
        goto LABEL_226;
LABEL_135:
      if ( !(v285 | v283 | v280) )
      {
        LogicTileMap::replaceTile(a1, v34, v270 + 1, v12 + 1, v33);
        v111 = v270 + 1 + *(a1 + 144) * (v12 + 1);
        if ( v9 == v48 )
        {
          if ( 2 * v9 )
            v48 = (2 * v9);
          else
            v48 = 5;
          if ( v9 >= v48 )
          {
            v178 = v268;
            v177 = v269;
            v48 = v9;
          }
          else
          {
            if ( v48 >> 62 )
              v112 = -1;
            else
              v112 = 4LL * v48;
            v113 = ___Znam(v112);
            v114 = (v9 - 1);
            v178 = v113;
            if ( v9 >= 1 )
            {
              v115 = v269;
              v116 = v114 + 1;
              v117 = v9;
              v118 = v113;
              if ( (v114 + 1) < 8 )
                goto LABEL_337;
              if ( v113 < v269 + 4 * v114 + 4 )
              {
                v115 = v269;
                v118 = v113;
                v117 = v9;
                if ( v269 < v113 + 4 * v114 + 4 )
                  goto LABEL_337;
              }
              v119 = 4 * (v116 & 0x1FFFFFFF8LL);
              v120 = (v113 + 16);
              v117 = v9 - (v116 & 0xFFFFFFF8);
              v115 = (v269 + v119);
              v118 = (v113 + v119);
              v121 = (v269 + 16);
              v122 = v116 & 0x1FFFFFFF8LL;
              do
              {
                v123 = *(v121 - 1);
                v124 = *v121;
                v122 -= 8;
                v121 += 2;
                *(v120 - 1) = v123;
                *v120 = v124;
                v120 += 2;
              }
              while ( v122 );
              if ( v116 != (v116 & 0x1FFFFFFF8LL) )
              {
LABEL_337:
                do
                {
                  v125 = *v115++;
                  --v117;
                  *v118++ = v125;
                }
                while ( v117 > 0 );
              }
            }
            if ( v269 )
              ___ZdaPv(v268);
            v177 = v178;
          }
        }
        else
        {
          v178 = v268;
          v177 = v269;
        }
        v268 = v178;
        v269 = v177;
        *(v177 + 4LL * v9++) = v111;
        v283 = 1;
      }
      goto LABEL_226;
    }
LABEL_133:
    if ( v272 | v276 | v280 )
      goto LABEL_134;
    LogicTileMap::replaceTile(a1, v34, v270 - 1, v12 + 1, v33);
    v162 = v270 - 1 + *(a1 + 144) * (v12 + 1);
    if ( v9 == v48 )
    {
      if ( 2 * v9 )
        v48 = (2 * v9);
      else
        v48 = 5;
      if ( v9 >= v48 )
      {
        v182 = v268;
        v181 = v269;
        v48 = v9;
      }
      else
      {
        if ( v48 >> 62 )
          v163 = -1;
        else
          v163 = 4LL * v48;
        v164 = ___Znam(v163);
        v165 = (v9 - 1);
        v182 = v164;
        if ( v9 >= 1 )
        {
          v166 = v269;
          v167 = v165 + 1;
          v168 = v9;
          v169 = v164;
          if ( (v165 + 1) < 8 )
            goto LABEL_338;
          if ( v164 < v269 + 4 * v165 + 4 )
          {
            v166 = v269;
            v169 = v164;
            v168 = v9;
            if ( v269 < v164 + 4 * v165 + 4 )
              goto LABEL_338;
          }
          v170 = 4 * (v167 & 0x1FFFFFFF8LL);
          v171 = (v164 + 16);
          v168 = v9 - (v167 & 0xFFFFFFF8);
          v166 = (v269 + v170);
          v169 = (v164 + v170);
          v172 = (v269 + 16);
          v173 = v167 & 0x1FFFFFFF8LL;
          do
          {
            v174 = *(v172 - 1);
            v175 = *v172;
            v173 -= 8;
            v172 += 2;
            *(v171 - 1) = v174;
            *v171 = v175;
            v171 += 2;
          }
          while ( v173 );
          if ( v167 != (v167 & 0x1FFFFFFF8LL) )
          {
LABEL_338:
            do
            {
              v176 = *v166++;
              --v168;
              *v169++ = v176;
            }
            while ( v168 > 0 );
          }
        }
        if ( v269 )
          ___ZdaPv(v268);
        v181 = v182;
      }
    }
    else
    {
      v182 = v268;
      v181 = v269;
    }
    v268 = v182;
    v269 = v181;
    *(v181 + 4LL * v9++) = v162;
    v276 = 1;
    if ( v286 )
      goto LABEL_135;
LABEL_226:
    v183 = v278;
    v184 = v275;
    if ( !(v278 | v275) && v274 )
    {
      LogicTileMap::replaceTile(a1, v34, v270 - 1, v12, v33);
      v185 = v270 - 1 + *(a1 + 144) * v12;
      if ( v9 == v48 )
      {
        if ( 2 * v9 )
          v48 = (2 * v9);
        else
          v48 = 5;
        if ( v9 < v48 )
        {
          if ( v48 >> 62 )
            v186 = -1;
          else
            v186 = 4LL * v48;
          v187 = ___Znam(v186);
          v188 = (v9 - 1);
          v189 = v187;
          if ( v9 >= 1 )
          {
            v190 = v269;
            v191 = v188 + 1;
            v192 = v9;
            v193 = v187;
            if ( (v188 + 1) < 8 )
              goto LABEL_339;
            if ( v187 < v269 + 4 * v188 + 4 )
            {
              v190 = v269;
              v193 = v187;
              v192 = v9;
              if ( v269 < v187 + 4 * v188 + 4 )
                goto LABEL_339;
            }
            v194 = 4 * (v191 & 0x1FFFFFFF8LL);
            v195 = (v187 + 16);
            v192 = v9 - (v191 & 0xFFFFFFF8);
            v190 = (v269 + v194);
            v193 = (v187 + v194);
            v196 = (v269 + 16);
            v197 = v191 & 0x1FFFFFFF8LL;
            do
            {
              v198 = *(v196 - 1);
              v199 = *v196;
              v197 -= 8;
              v196 += 2;
              *(v195 - 1) = v198;
              *v195 = v199;
              v195 += 2;
            }
            while ( v197 );
            if ( v191 != (v191 & 0x1FFFFFFF8LL) )
            {
LABEL_339:
              do
              {
                v200 = *v190++;
                --v192;
                *v193++ = v200;
              }
              while ( v192 > 0 );
            }
          }
          if ( v269 )
            ___ZdaPv(v268);
          v201 = v189;
          goto LABEL_249;
        }
        v48 = v9;
      }
      v189 = v268;
      v201 = v269;
LABEL_249:
      v183 = v278;
      v268 = v189;
      v269 = v201;
      *(v201 + 4LL * v9) = v185;
      v184 = 1;
      ++v9;
      v275 = 1;
    }
    v202 = v282;
    if ( !(v183 | v282) && v281 )
    {
      LogicTileMap::replaceTile(a1, v34, v270 + 1, v12, v33);
      v203 = v270 + 1 + *(a1 + 144) * v12;
      if ( v9 == v48 )
      {
        if ( 2 * v9 )
          v48 = (2 * v9);
        else
          v48 = 5;
        if ( v9 < v48 )
        {
          if ( v48 >> 62 )
            v204 = -1;
          else
            v204 = 4LL * v48;
          v205 = ___Znam(v204);
          v206 = (v9 - 1);
          v207 = v205;
          if ( v9 >= 1 )
          {
            v208 = v269;
            v209 = v206 + 1;
            v210 = v9;
            v211 = v205;
            if ( (v206 + 1) < 8 )
              goto LABEL_340;
            if ( v205 < v269 + 4 * v206 + 4 )
            {
              v208 = v269;
              v211 = v205;
              v210 = v9;
              if ( v269 < v205 + 4 * v206 + 4 )
                goto LABEL_340;
            }
            v212 = 4 * (v209 & 0x1FFFFFFF8LL);
            v213 = (v205 + 16);
            v210 = v9 - (v209 & 0xFFFFFFF8);
            v208 = (v269 + v212);
            v211 = (v205 + v212);
            v214 = (v269 + 16);
            v215 = v209 & 0x1FFFFFFF8LL;
            do
            {
              v216 = *(v214 - 1);
              v217 = *v214;
              v215 -= 8;
              v214 += 2;
              *(v213 - 1) = v216;
              *v213 = v217;
              v213 += 2;
            }
            while ( v215 );
            if ( v209 != (v209 & 0x1FFFFFFF8LL) )
            {
LABEL_340:
              do
              {
                v218 = *v208++;
                --v210;
                *v211++ = v218;
              }
              while ( v210 > 0 );
            }
          }
          if ( v269 )
            ___ZdaPv(v268);
          v219 = v207;
          goto LABEL_273;
        }
        v48 = v9;
      }
      v207 = v268;
      v219 = v269;
LABEL_273:
      v268 = v207;
      v269 = v219;
      *(v219 + 4LL * v9) = v203;
      v184 = v275;
      v202 = 1;
      ++v9;
      v282 = 1;
    }
    v220 = v279;
    if ( !(v184 | v279) && v276 )
    {
      LogicTileMap::replaceTile(a1, v34, v270 - 1, v12, v33);
      v221 = v270 - 1 + *(a1 + 144) * v12;
      if ( v9 == v48 )
      {
        if ( 2 * v9 )
          v48 = (2 * v9);
        else
          v48 = 5;
        if ( v9 < v48 )
        {
          if ( v48 >> 62 )
            v222 = -1;
          else
            v222 = 4LL * v48;
          v223 = ___Znam(v222);
          v224 = (v9 - 1);
          v225 = v223;
          if ( v9 >= 1 )
          {
            v226 = v269;
            v227 = v224 + 1;
            v228 = v9;
            v229 = v223;
            if ( (v224 + 1) < 8 )
              goto LABEL_341;
            if ( v223 < v269 + 4 * v224 + 4 )
            {
              v226 = v269;
              v229 = v223;
              v228 = v9;
              if ( v269 < v223 + 4 * v224 + 4 )
                goto LABEL_341;
            }
            v230 = 4 * (v227 & 0x1FFFFFFF8LL);
            v231 = (v223 + 16);
            v228 = v9 - (v227 & 0xFFFFFFF8);
            v226 = (v269 + v230);
            v229 = (v223 + v230);
            v232 = (v269 + 16);
            v233 = v227 & 0x1FFFFFFF8LL;
            do
            {
              v234 = *(v232 - 1);
              v235 = *v232;
              v233 -= 8;
              v232 += 2;
              *(v231 - 1) = v234;
              *v231 = v235;
              v231 += 2;
            }
            while ( v233 );
            if ( v227 != (v227 & 0x1FFFFFFF8LL) )
            {
LABEL_341:
              do
              {
                v236 = *v226++;
                --v228;
                *v229++ = v236;
              }
              while ( v228 > 0 );
            }
          }
          if ( v269 )
            ___ZdaPv(v268);
          v237 = v225;
          goto LABEL_297;
        }
        v48 = v9;
      }
      v225 = v268;
      v237 = v269;
LABEL_297:
      v202 = v282;
      v220 = v279;
      v268 = v225;
      v269 = v237;
      *(v237 + 4LL * v9++) = v221;
      v275 = 1;
    }
    if ( !(v202 | v220) && v283 )
    {
      LogicTileMap::replaceTile(a1, v34, v270 + 1, v12, v33);
      v238 = v270 + 1 + *(a1 + 144) * v12;
      if ( v9 == v48 )
      {
        if ( 2 * v9 )
          v48 = (2 * v9);
        else
          v48 = 5;
        if ( v9 < v48 )
        {
          if ( v48 >> 62 )
            v239 = -1;
          else
            v239 = 4LL * v48;
          v240 = ___Znam(v239);
          v241 = (v9 - 1);
          v242 = v240;
          if ( v9 >= 1 )
          {
            v243 = v269;
            v244 = v241 + 1;
            v245 = v9;
            v246 = v240;
            if ( (v241 + 1) < 8 )
              goto LABEL_342;
            if ( v240 < v269 + 4 * v241 + 4 )
            {
              v243 = v269;
              v246 = v240;
              v245 = v9;
              if ( v269 < v240 + 4 * v241 + 4 )
                goto LABEL_342;
            }
            v247 = 4 * (v244 & 0x1FFFFFFF8LL);
            v248 = (v240 + 16);
            v245 = v9 - (v244 & 0xFFFFFFF8);
            v243 = (v269 + v247);
            v246 = (v240 + v247);
            v249 = (v269 + 16);
            v250 = v244 & 0x1FFFFFFF8LL;
            do
            {
              v251 = *(v249 - 1);
              v252 = *v249;
              v250 -= 8;
              v249 += 2;
              *(v248 - 1) = v251;
              *v248 = v252;
              v248 += 2;
            }
            while ( v250 );
            if ( v244 != (v244 & 0x1FFFFFFF8LL) )
            {
LABEL_342:
              do
              {
                v253 = *v243++;
                --v245;
                *v246++ = v253;
              }
              while ( v245 > 0 );
            }
          }
          if ( v269 )
            ___ZdaPv(v268);
          v254 = v242;
          goto LABEL_321;
        }
        v48 = v9;
      }
      v242 = v268;
      v254 = v269;
LABEL_321:
      v268 = v242;
      v269 = v254;
      *(v254 + 4LL * v9++) = v238;
      v282 = 1;
    }
    if ( v9 < 1 )
      break;
    v6 = *(a1 + 144);
    v8 = v269;
    v266 = v48;
  }
  if ( v269 )
    ___ZdaPv(v268);
}
// 231240: variable 'v271' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002357B0) ----------------------------------------------------
__int64 __fastcall LogicTileMap::isPlayerLineOfSightClearIgnoreDestructibleWithWeapon(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5)
{
  return LogicTileMap::isPlayerLineOfSightClear(a1, a2, a3, a4, a5, 0, 0, 1, 0) & 1;
}

//----- (0000000000240024) ----------------------------------------------------
__int64 __fastcall LogicTileMap::fixNeighbourGapsInternal(__int64 a1, int a2, int a3, char a4)
{
  int v4; // w8
  signed int v7; // w22
  signed int v8; // w23
  int v9; // w24
  int v10; // w26
  int v11; // w9
  signed int v12; // w0
  int v13; // w24
  int v14; // w22
  int v15; // w0
  __int64 v16; // x13
  int v17; // w27
  int v18; // w9
  bool v19; // cc
  __int64 v20; // x19
  int v21; // w9
  _QWORD *v22; // x11
  int v23; // w12
  __int64 *v24; // x8
  __int64 *v25; // x19
  int v26; // w23
  int v27; // w20
  int v28; // w27
  int v29; // w22
  int v30; // w8
  __int64 *v31; // x25
  int v32; // w15
  __int64 *v33; // x26
  __int64 *v34; // x19
  int v35; // w11
  __int64 *v36; // x28
  __int64 *v37; // x12
  __int64 v38; // x0
  __int64 v39; // x12
  int v40; // w8
  int v41; // w10
  __int64 *v42; // x9
  int v43; // w23
  __int64 *v44; // x19
  char v45; // w28
  char v46; // w27
  int v47; // w8
  __int64 *v48; // x26
  __int64 *v49; // x25
  __int64 *v50; // x10
  __int64 *v51; // x22
  __int64 *v52; // x23
  __int64 *v53; // x19
  __int64 v54; // x0
  int v55; // w20
  int v56; // w25
  int v57; // w14
  int v58; // w26
  __int64 *v59; // x19
  int v60; // w15
  unsigned int v61; // w19
  int v62; // w27
  int v63; // w22
  int v64; // w21
  int v65; // w23
  int v66; // w8
  int v67; // w9
  int v68; // w10
  __int64 *v69; // x8
  int v70; // w8
  __int64 *v71; // x10
  __int64 *v72; // x21
  int v73; // w0
  int v74; // w19
  int v75; // w20
  char v76; // w25
  _BOOL4 v77; // w9
  __int64 *v78; // x8
  char v79; // w23
  __int64 v80; // x21
  int v81; // w19
  int v82; // w8
  int v83; // w22
  __int64 *v84; // x21
  int v85; // w8
  __int64 *v86; // x21
  int v87; // w8
  __int64 *v88; // x20
  __int64 v90; // [xsp+0h] [xbp-A0h]
  int v91; // [xsp+8h] [xbp-98h]
  int v92; // [xsp+Ch] [xbp-94h]
  __int64 *v93; // [xsp+10h] [xbp-90h]
  __int64 *v94; // [xsp+18h] [xbp-88h]
  __int64 *v95; // [xsp+18h] [xbp-88h]
  int v96; // [xsp+18h] [xbp-88h]
  char v97; // [xsp+20h] [xbp-80h]
  char v98; // [xsp+24h] [xbp-7Ch]
  __int64 *v99; // [xsp+28h] [xbp-78h]
  __int64 *v100; // [xsp+28h] [xbp-78h]
  __int64 v101; // [xsp+28h] [xbp-78h]
  int v102; // [xsp+34h] [xbp-6Ch]
  int v103; // [xsp+38h] [xbp-68h]
  int v104; // [xsp+3Ch] [xbp-64h]
  int v105; // [xsp+3Ch] [xbp-64h]
  __int64 v106; // [xsp+40h] [xbp-60h]
  int *v107; // [xsp+48h] [xbp-58h]

  v4 = *(a1 + 144);
  v7 = a2 / v4 + ~a3;
  LODWORD(v90) = a2 / v4;
  HIDWORD(v90) = a2 % v4;
  v8 = a3 + 1 + a2 / v4;
  v9 = a3 + 1 + a2 % v4;
  v10 = LogicMath::clamp(a2 % v4 + ~a3, 0, v4 - 1);
  v11 = LogicMath::clamp(v7, 0, *(a1 + 148) - 1);
  v12 = v9;
  v13 = v11;
  v14 = LogicMath::clamp(v12, 0, *(a1 + 144) - 1);
  v107 = (a1 + 148);
  v15 = LogicMath::clamp(v8, 0, *(a1 + 148) - 1);
  v16 = a1;
  v92 = v14;
  v97 = 0;
  v106 = a1;
  if ( v10 > v14 )
    goto LABEL_215;
  v17 = v15;
  v102 = v15;
  v91 = v13;
  if ( v13 > v15 )
  {
    v97 = 0;
LABEL_4:
    v18 = v10 + 1;
    goto LABEL_5;
  }
  v55 = v10;
  v97 = 0;
  v98 = a4;
  v96 = v10;
  do
  {
    v56 = v13;
    do
    {
      while ( 1 )
      {
        v58 = v56;
        v59 = *(*v16 + 8LL * (v55 + *(v16 + 144) * v56++));
        if ( (LogicTile::isDestroyableWithWeaponType(v59, a4 & 1) & 1) == 0 )
        {
          v16 = v106;
          v57 = v55 + 1;
          goto LABEL_184;
        }
        v16 = v106;
        v57 = v55 + 1;
        v101 = v59;
        v60 = 0;
        v61 = 1;
        do
        {
          v62 = v58;
          v63 = v55 - 1;
          v64 = v58 - 1;
          v65 = v55;
          v66 = v58 - 1;
          v67 = v55 - 1;
          if ( v61 != 1 )
          {
            v62 = v56;
            v63 = v55;
            v64 = v58;
            v65 = v55 - 1;
            v66 = v56;
            v67 = v55 - 1;
            if ( v61 != 3 )
            {
              v62 = v58;
              v63 = v57;
              v64 = v58 - 1;
              v65 = v55;
              v66 = v58 - 1;
              v67 = v57;
              if ( v61 != 2 )
              {
                v62 = v56;
                v63 = v55;
                v64 = v58;
                v65 = v57;
                v66 = v56;
                v67 = v57;
              }
            }
          }
          v68 = *(v16 + 144);
          if ( v68 <= v67 )
            goto LABEL_207;
          if ( (v67 | v66) < 0 )
            goto LABEL_207;
          if ( *v107 <= v66 )
            goto LABEL_207;
          v69 = *(*v16 + 8LL * (v67 + v68 * v66));
          if ( !v69 )
            goto LABEL_207;
          v105 = v60;
          if ( (LogicTileData::blocksMovement(*v69) & 1) == 0 )
            goto LABEL_205;
          v16 = v106;
          v70 = *(v106 + 144);
          if ( v70 <= v65 || (v65 | v64) < 0 )
            goto LABEL_206;
          v57 = v55 + 1;
          v60 = v105;
          if ( *v107 <= v64 )
            goto LABEL_207;
          if ( v70 <= v63 )
            goto LABEL_207;
          v71 = *(*v106 + 8LL * (v65 + v70 * v64));
          if ( !v71 )
            goto LABEL_207;
          if ( (v63 | v62) < 0 )
            goto LABEL_207;
          if ( *v107 <= v62 )
            goto LABEL_207;
          v72 = *(*v106 + 8LL * (v63 + v70 * v62));
          if ( !v72 )
            goto LABEL_207;
          if ( (LogicTileData::blocksMovement(*v71) & 1) != 0 )
          {
LABEL_205:
            v16 = v106;
LABEL_206:
            v57 = v55 + 1;
            v60 = v105;
LABEL_207:
            if ( v61 > 3 )
              break;
            goto LABEL_208;
          }
          v73 = LogicTileData::blocksMovement(*v72);
          v57 = v55 + 1;
          v16 = v106;
          v60 = v105 | v73 ^ 1;
          if ( v61 > 3 )
            break;
LABEL_208:
          ++v61;
        }
        while ( (v60 & 1) == 0 );
        a4 = v98;
        v17 = v102;
        if ( (v60 & 1) != 0 )
          break;
LABEL_184:
        if ( v58 >= v17 )
          goto LABEL_180;
      }
      LogicTile::destroyTile(v101);
      v57 = v55 + 1;
      v16 = v106;
      v97 = 1;
    }
    while ( v58 < v102 );
LABEL_180:
    v19 = v55 < v92;
    v55 = v57;
  }
  while ( v19 );
  v10 = v96;
  if ( v96 > v92 )
    goto LABEL_215;
  while ( 2 )
  {
    if ( v13 > v17 )
      goto LABEL_4;
    v104 = v10 - 1;
    v103 = v10 + 1;
    while ( 2 )
    {
      v20 = v16;
      if ( (LogicTileData::blocksMovement(**(*v16 + 8LL * (v10 + *(v16 + 144) * v13))) & 1) != 0 )
        goto LABEL_10;
      v21 = *(v20 + 144);
      v22 = v20;
      if ( v21 >= v10 )
      {
        v23 = v103;
        v24 = 0;
        if ( ((v13 | v104) & 0x80000000) == 0 && *v107 > v13 )
          v24 = *(*v20 + 8LL * (v104 + v21 * v13));
        if ( v21 > v103 )
          goto LABEL_22;
LABEL_15:
        v25 = 0;
        if ( !v24 )
          goto LABEL_16;
LABEL_26:
        v26 = LogicTileData::blocksMovement(*v24) ^ 1;
        v27 = v10;
        if ( v25 )
          goto LABEL_27;
LABEL_17:
        v28 = 0;
      }
      else
      {
        v23 = v103;
        v24 = 0;
        if ( v21 <= v103 )
          goto LABEL_15;
LABEL_22:
        v25 = 0;
        if ( ((v13 | v23) & 0x80000000) == 0 && *v107 > v13 )
          v25 = *(*v22 + 8LL * (v23 + v21 * v13));
        if ( v24 )
          goto LABEL_26;
LABEL_16:
        v26 = 0;
        v27 = v10;
        if ( !v25 )
          goto LABEL_17;
LABEL_27:
        v28 = LogicTileData::blocksMovement(*v25) ^ 1;
      }
      v29 = v13 - 1;
      if ( ((v26 | v28) & 1) == 0 )
      {
LABEL_95:
        v39 = v106;
        v10 = v27;
        v40 = *(v106 + 144);
        if ( v40 <= v27 )
        {
          v45 = 0;
          v46 = 0;
          v43 = v13 + 1;
LABEL_105:
          if ( (v46 & 1) == 0 )
          {
            v17 = v102;
            goto LABEL_10;
          }
LABEL_110:
          v47 = *(v39 + 144);
          if ( v47 < v27 )
          {
            v34 = 0;
            v48 = 0;
          }
          else
          {
            v48 = 0;
            if ( ((v13 | v104) & 0x80000000) == 0 && *v107 > v13 )
              v48 = *(*v39 + 8LL * (v104 + v47 * v13));
            if ( v47 < v27 || (v45 & 1) == 0 )
            {
              v34 = 0;
            }
            else
            {
              v34 = 0;
              if ( ((v29 | v104) & 0x80000000) == 0 && *v107 >= v13 )
                v34 = *(*v39 + 8LL * (v104 + v47 * v29));
            }
            if ( v47 >= v27 && (v46 & 1) != 0 )
            {
              v100 = 0;
              if ( ((v43 | v104) & 0x80000000) == 0 && *v107 > v43 )
                v100 = *(*v39 + 8LL * (v104 + v47 * v43));
              if ( v47 > v103 )
              {
LABEL_125:
                v49 = 0;
                if ( ((v13 | v103) & 0x80000000) == 0 && *v107 > v13 )
                  v49 = *(*v39 + 8LL * (v103 + v47 * v13));
                if ( v47 <= v103 || (v45 & 1) == 0 )
                {
                  v95 = 0;
                }
                else
                {
                  v95 = 0;
                  if ( ((v29 | v103) & 0x80000000) == 0 && *v107 >= v13 )
                    v95 = *(*v39 + 8LL * (v103 + v47 * v29));
                }
                if ( v47 > v103 && (v46 & 1) != 0 )
                {
                  v50 = 0;
                  if ( ((v43 | v103) & 0x80000000) == 0 && *v107 > v43 )
                    v50 = *(*v39 + 8LL * (v103 + v47 * v43));
                  v93 = v50;
                  if ( v48 )
                  {
LABEL_140:
                    v51 = v48;
                    if ( (LogicTileData::blocksMovement(*v48) & 1) == 0 )
                    {
                      if ( (v45 & 1) == 0
                        || (v51 = v48, v34) && (v51 = v48, (LogicTileData::blocksMovement(*v34) & 1) == 0) )
                      {
                        if ( (v46 & 1) == 0 )
                          goto LABEL_167;
                        v51 = v48;
                        if ( v100 )
                        {
                          v51 = v48;
                          if ( (LogicTileData::blocksMovement(*v100) & 1) == 0 )
                            goto LABEL_167;
                        }
                      }
                    }
LABEL_150:
                    if ( v49 )
                    {
                      v52 = v49;
                      if ( (LogicTileData::blocksMovement(*v49) & 1) == 0 )
                      {
                        if ( (v45 & 1) == 0
                          || (v52 = v49, v95) && (v52 = v49, (LogicTileData::blocksMovement(*v95) & 1) == 0) )
                        {
                          if ( (v46 & 1) == 0 )
                            goto LABEL_167;
                          v52 = v49;
                          if ( v93 )
                          {
                            v52 = v49;
                            if ( (LogicTileData::blocksMovement(*v93) & 1) == 0 )
                              goto LABEL_167;
                          }
                        }
                      }
                    }
                    else
                    {
                      v52 = 0;
                    }
                    if ( v48 && (LogicTile::isDestroyableWithWeaponType(v51, a4 & 1) & 1) != 0 )
                    {
                      v38 = v51;
                      goto LABEL_166;
                    }
                    if ( v34 && (LogicTile::isDestroyableWithWeaponType(v34, a4 & 1) & 1) != 0 )
                    {
LABEL_165:
                      v38 = v34;
                      goto LABEL_166;
                    }
                    v17 = v102;
                    v53 = v100;
                    v10 = v27;
                    if ( !v100 || (LogicTile::isDestroyableWithWeaponType(v100, a4 & 1) & 1) == 0 )
                    {
                      if ( v49 && (LogicTile::isDestroyableWithWeaponType(v52, a4 & 1) & 1) != 0 )
                      {
                        v54 = v52;
LABEL_178:
                        LogicTile::destroyTile(v54);
                        v97 = 1;
                        goto LABEL_10;
                      }
                      v53 = v95;
                      if ( !v95 || (LogicTile::isDestroyableWithWeaponType(v95, a4 & 1) & 1) == 0 )
                      {
                        v53 = v93;
                        if ( !v93 || (LogicTile::isDestroyableWithWeaponType(v93, a4 & 1) & 1) == 0 )
                          goto LABEL_10;
                      }
                    }
                    v54 = v53;
                    goto LABEL_178;
                  }
LABEL_149:
                  v51 = 0;
                  goto LABEL_150;
                }
LABEL_148:
                v93 = 0;
                if ( v48 )
                  goto LABEL_140;
                goto LABEL_149;
              }
LABEL_133:
              v95 = 0;
              v49 = 0;
              goto LABEL_148;
            }
          }
          v100 = 0;
          if ( v47 > v103 )
            goto LABEL_125;
          goto LABEL_133;
        }
        v41 = *v107;
        v42 = 0;
        if ( ((v29 | v27) & 0x80000000) == 0 && v41 >= v13 )
          v42 = *(*v106 + 8LL * (v27 + v40 * v29));
        v43 = v13 + 1;
        v44 = 0;
        if ( (((v13 + 1) | v27) & 0x80000000) == 0 && v41 > v43 )
          v44 = *(*v106 + 8LL * (v27 + v40 * v43));
        if ( v42 )
        {
          v45 = LogicTileData::blocksMovement(*v42) ^ 1;
          if ( v44 )
            goto LABEL_104;
        }
        else
        {
          v45 = 0;
          if ( v44 )
          {
LABEL_104:
            v46 = LogicTileData::blocksMovement(*v44) ^ 1;
            v39 = v106;
            if ( (v45 & 1) != 0 )
              goto LABEL_110;
            goto LABEL_105;
          }
        }
        v46 = 0;
        v39 = v106;
        if ( (v45 & 1) != 0 )
          goto LABEL_110;
        goto LABEL_105;
      }
      v30 = *(v106 + 144);
      if ( v30 <= v27 )
      {
        v32 = v103;
        v31 = 0;
      }
      else
      {
        v31 = 0;
        if ( (v29 | v27) < 0 )
        {
          v32 = v103;
        }
        else
        {
          v32 = v103;
          if ( *v107 >= v13 )
            v31 = *(*v106 + 8LL * (v27 + v30 * v29));
        }
      }
      if ( (v26 & (v30 >= v27)) == 1 )
      {
        v33 = 0;
        if ( ((v29 | v104) & 0x80000000) == 0 && *v107 >= v13 )
          v33 = *(*v106 + 8LL * (v104 + v30 * v29));
      }
      else
      {
        v33 = 0;
      }
      if ( (v28 & (v30 > v32)) == 1 )
      {
        v34 = 0;
        if ( ((v29 | v32) & 0x80000000) == 0 && *v107 >= v13 )
          v34 = *(*v106 + 8LL * (v32 + v30 * v29));
      }
      else
      {
        v34 = 0;
      }
      v35 = v13 + 1;
      if ( v30 <= v27 )
      {
        v36 = 0;
        if ( (v26 & (v30 >= v27)) != 0 )
          goto LABEL_50;
LABEL_60:
        v94 = 0;
        if ( (v28 & (v30 > v32)) != 0 )
          goto LABEL_54;
LABEL_61:
        v99 = 0;
        if ( !v31 )
          goto LABEL_63;
LABEL_62:
        if ( (LogicTileData::blocksMovement(*v31) & 1) != 0
          || (v26 & 1) != 0 && (!v33 || (LogicTileData::blocksMovement(*v33) & 1) != 0)
          || (v28 & 1) != 0 && (!v34 || (LogicTileData::blocksMovement(*v34) & 1) != 0) )
        {
          goto LABEL_63;
        }
        goto LABEL_95;
      }
      v36 = 0;
      if ( ((v35 | v27) & 0x80000000) == 0 && *v107 > v35 )
        v36 = *(*v106 + 8LL * (v27 + v30 * v35));
      if ( (v26 & (v30 >= v27)) == 0 )
        goto LABEL_60;
LABEL_50:
      v37 = 0;
      if ( ((v35 | v104) & 0x80000000) == 0 && *v107 > v35 )
        v37 = *(*v106 + 8LL * (v104 + v30 * v35));
      v94 = v37;
      if ( (v28 & (v30 > v32)) == 0 )
        goto LABEL_61;
LABEL_54:
      v99 = 0;
      if ( ((v35 | v32) & 0x80000000) == 0 && *v107 > v35 )
        v99 = *(*v106 + 8LL * (v32 + v30 * v35));
      if ( v31 )
        goto LABEL_62;
LABEL_63:
      if ( v36
        && (LogicTileData::blocksMovement(*v36) & 1) == 0
        && ((v26 & 1) == 0 || v94 && (LogicTileData::blocksMovement(*v94) & 1) == 0)
        && ((v28 & 1) == 0 || v99 && (LogicTileData::blocksMovement(*v99) & 1) == 0) )
      {
        goto LABEL_95;
      }
      if ( v31 && (LogicTile::isDestroyableWithWeaponType(v31, a4 & 1) & 1) != 0 )
      {
        v38 = v31;
        goto LABEL_166;
      }
      if ( v33 && (LogicTile::isDestroyableWithWeaponType(v33, a4 & 1) & 1) != 0 )
      {
        v38 = v33;
        goto LABEL_166;
      }
      if ( v34 && (LogicTile::isDestroyableWithWeaponType(v34, a4 & 1) & 1) != 0 )
        goto LABEL_165;
      if ( v36 && (LogicTile::isDestroyableWithWeaponType(v36, a4 & 1) & 1) != 0 )
      {
        v38 = v36;
        goto LABEL_166;
      }
      if ( v94 )
      {
        v34 = v94;
        if ( (LogicTile::isDestroyableWithWeaponType(v94, a4 & 1) & 1) != 0 )
          goto LABEL_165;
      }
      if ( !v99 || (LogicTile::isDestroyableWithWeaponType(v99, a4 & 1) & 1) == 0 )
        goto LABEL_95;
      v38 = v99;
LABEL_166:
      LogicTile::destroyTile(v38);
      v97 = 1;
LABEL_167:
      v17 = v102;
      v10 = v27;
LABEL_10:
      v16 = v106;
      v19 = v13++ < v17;
      if ( v19 )
        continue;
      break;
    }
    v13 = v91;
    v18 = v103;
LABEL_5:
    v19 = v10 < v92;
    v10 = v18;
    if ( v19 )
      continue;
    break;
  }
LABEL_215:
  v74 = *(v16 + 144);
  v75 = *(v16 + 148);
  v76 = v97;
  v77 = 1;
  if ( v90 && (HIDWORD(v90) != 0 || v90 != v75 - 1) )
    v77 = HIDWORD(v90) == v74 - 1 && (v90 == 0 || v90 == v75 - 1);
  if ( v74 > SHIDWORD(v90) && ((v90 | HIDWORD(v90)) & 0x80000000) == 0 && v75 > v90 )
  {
    v78 = *(*v16 + 8LL * (HIDWORD(v90) + v74 * v90));
    if ( v77 && v78 != 0 )
    {
      v79 = a4;
      v80 = *v78;
      if ( v80 == LogicDataTables::getOpenTileData() )
      {
        if ( HIDWORD(v90) )
          v81 = v74 - 2;
        else
          v81 = 1;
        v82 = *(v106 + 144);
        if ( v90 )
          v83 = v75 - 2;
        else
          v83 = 1;
        if ( v82 > SHIDWORD(v90) && ((v83 | HIDWORD(v90)) & 0x80000000) == 0 && *v107 > v83 )
        {
          v84 = *(*v106 + 8LL * (HIDWORD(v90) + v82 * v83));
          if ( v84 )
          {
            if ( (LogicTileData::blocksMovement(*v84) & 1) != 0
              && (LogicTile::isDestroyableWithWeaponType(v84, v79 & 1) & 1) != 0 )
            {
              LogicTile::destroyTile(v84);
              v76 = 1;
            }
          }
        }
        v85 = *(v106 + 144);
        if ( v85 > v81 && ((v90 | v81) & 0x80000000) == 0 && *v107 > v90 )
        {
          v86 = *(*v106 + 8LL * (v81 + v85 * v90));
          if ( v86 )
          {
            if ( (LogicTileData::blocksMovement(*v86) & 1) != 0
              && (LogicTile::isDestroyableWithWeaponType(v86, v79 & 1) & 1) != 0 )
            {
              LogicTile::destroyTile(v86);
              v76 = 1;
            }
          }
        }
        v87 = *(v106 + 144);
        if ( v87 > v81 && ((v83 | v81) & 0x80000000) == 0 && *v107 > v83 )
        {
          v88 = *(*v106 + 8LL * (v81 + v87 * v83));
          if ( v88 )
          {
            if ( (LogicTileData::blocksMovement(*v88) & 1) != 0
              && (LogicTile::isDestroyableWithWeaponType(v88, v79 & 1) & 1) != 0 )
            {
              LogicTile::destroyTile(v88);
              v76 = 1;
            }
          }
        }
      }
    }
  }
  return v76 & 1;
}

//----- (0000000000247D28) ----------------------------------------------------
__int64 __fastcall LogicTileMap::initMapEditorMap(__int64 a1, int a2, int a3)
{
  int v3; // w20
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 OpenTileData; // x0

  v3 = a3 * a2;
  *(a1 + 160) = 3 * a2;
  *(a1 + 164) = 3 * a3;
  *(a1 + 152) = 300 * a2;
  *(a1 + 156) = 300 * a3;
  *(a1 + 144) = a2;
  *(a1 + 148) = a3;
  *(a1 + 168) = a3 * a2;
  *(a1 + 172) = 9 * a3 * a2;
  if ( (a3 * a2) >> 61 )
    v5 = -1;
  else
    v5 = 8LL * v3;
  result = ___Znam(v5);
  *a1 = result;
  if ( v3 >= 1 )
  {
    v7 = 0;
    do
    {
      v8 = ___Znwm(0x60u);
      OpenTileData = LogicDataTables::getOpenTileData();
      result = LogicTile::LogicTile(v8, OpenTileData, v7 % *(a1 + 144), v7 / *(a1 + 144), a1);
      *(*a1 + 8 * v7++) = v8;
    }
    while ( v7 < *(a1 + 168) );
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002654D8) ----------------------------------------------------
__int64 __fastcall LogicTileMap::recalculateBounces(__int64 a1, _QWORD *a2)
{
  __int64 result; // x0
  __int64 v3; // x21
  _QWORD *v4; // x19
  __int64 i; // x22
  __int64 v6; // x20
  __int64 CharacterData; // x0
  __int64 CarryableData; // x0

  result = LogicGameObjectManagerServer::getGameObjects(*a2);
  v3 = *(result + 12);
  if ( v3 >= 1 )
  {
    v4 = result;
    for ( i = 0; i != v3; ++i )
    {
      v6 = *(*v4 + 8 * i);
      result = (*(*v6 + 64LL))(v6);
      if ( result )
        break;
      result = (*(*v6 + 96LL))(v6);
      if ( (result & 1) != 0 )
      {
        if ( *(v6 + 344) && *(v6 + 452) == 7 )
        {
          result = LogicCharacterServer::recalculateBounceCharge(v6);
        }
        else
        {
          CharacterData = LogicCharacterServer::getCharacterData(v6);
          result = LogicCharacterData::isCarryable(CharacterData);
          if ( (result & 1) != 0 && *(v6 + 345) )
          {
            CarryableData = LogicCharacterServer::getCarryableData(v6);
            result = LogicCarryableData::getBouncing(CarryableData);
            if ( (result & 1) != 0 )
              result = LogicCharacterServer::calculateCarryableWallBounce(v6, 1, -1, -1, *(v6 + 643));
          }
        }
      }
    }
  }
  return result;
}
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 582EE8: using guessed type _QWORD LogicCharacterServer::calculateCarryableWallBounce(LogicCharacterServer *__hidden this, bool, int, int, bool);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);
// 88C7D8: using guessed type _QWORD LogicCharacterServer::recalculateBounceCharge(LogicCharacterServer *__hidden this);

//----- (000000000026A1D8) ----------------------------------------------------
__int64 __fastcall LogicTileMap::tick(__int64 a1, _QWORD *a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x22
  _DWORD *v8; // x21
  __int64 v9; // x9
  int v11; // w8
  _BOOL4 v12; // w9
  __int64 v13; // x0

  result = LogicBattleModeServer::isLaserBallOverTime(a2);
  if ( (result & 1) == 0 && *(a1 + 176) >= 1 )
  {
    v5 = *a2;
    v6 = 0;
    do
      result = LogicTile::tick(*(*(a1 + 24) + 8 * v6++), v5);
    while ( v6 < *(a1 + 176) );
  }
  if ( *(a1 + 20) >= 1 )
  {
    v7 = 0;
    do
    {
      v8 = *(*(a1 + 8) + 8 * v7);
      result = LogicTile::tick(v8, *a2);
      v9 = *(a1 + 108);
      while ( v9 >= 1 )
      {
        if ( *(*(a1 + 96) + 4 * v9-- - 4) == v8[12] + *(a1 + 144) * v8[13] )
        {
          v11 = 1;
          goto LABEL_14;
        }
      }
      v11 = 0;
LABEL_14:
      v12 = *(*v8 + 88LL) >= 1 && v8[15] < 1;
      if ( (v11 | v12) == 1 )
        result = LogicTileMap::destroyTile(a1);
      ++v7;
    }
    while ( v7 < *(a1 + 20) );
  }
  if ( *(a1 + 180) )
  {
    v13 = LogicTileMap::calculateCollisionForLargerCharacters(a1);
    result = LogicTileMap::recalculateBounces(v13, a2);
    *(a1 + 180) = 0;
  }
  return result;
}
// 2654D8: using guessed type __int64 __fastcall ZN12LogicTileMap18recalculateBouncesEP21LogicBattleModeServer(_QWORD, _QWORD);
// 2B1C08: using guessed type __int64 __fastcall ZN12LogicTileMap11destroyTileEiibP21LogicBattleModeServer(_QWORD);
// 56D9EC: using guessed type __int64 __fastcall ZN12LogicTileMap37calculateCollisionForLargerCharactersEv(_QWORD);
// 687F0C: using guessed type __int64 __fastcall ZNK21LogicBattleModeServer19isLaserBallOverTimeEv(_QWORD);
// 976690: using guessed type __int64 __fastcall ZN9LogicTile4tickEP28LogicGameObjectManagerServer(_QWORD, _QWORD);

//----- (0000000000270E14) ----------------------------------------------------
__int64 __fastcall LogicTileMap::removeDynamicTile(__int64 result, __int64 *a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v5; // x12
  __int64 v6; // x9
  int v7; // w14
  int v8; // w11
  unsigned __int64 v9; // x15
  __int64 v10; // x12
  __int64 v11; // x8
  _OWORD *v12; // x9
  __int128 v13; // q1
  _QWORD *v14; // x8

  v2 = *(result + 20);
  if ( v2 >= 1 )
  {
    v3 = *(result + 8);
    v5 = 0;
    v6 = 0;
    v7 = v2 - 2;
    while ( *(v3 + 8 * v6) != a2 )
    {
      ++v6;
      --v7;
      v5 += 0x100000000LL;
      if ( v2 == v6 )
        return result;
    }
    if ( (v6 & 0x80000000) == 0 )
    {
      *(result + 20) = v2 - 1;
      if ( v2 - 1 > v6 )
      {
        v8 = v2 - 1 - v6;
        if ( v8 >= 1 )
        {
          v9 = (v2 - v6 - 2) + 1LL;
          v10 = v3 + (v5 >> 29);
          if ( v9 <= 3 )
            goto LABEL_13;
          v10 += 8 * (v9 & 0x1FFFFFFFCLL);
          v8 = (~(v7 + 1) | 3) + v2 - v6;
          v11 = ((v2 - 2 - v6) + 1LL) & 0x1FFFFFFFCLL;
          v12 = (v3 + 8LL * v6 + 16);
          do
          {
            v13 = *(v12 + 8);
            v11 -= 4;
            *(v12 - 1) = *(v12 - 8);
            *v12 = v13;
            v12 += 2;
          }
          while ( v11 );
          if ( v9 != (v9 & 0x1FFFFFFFCLL) )
          {
LABEL_13:
            v14 = (v10 + 8);
            do
            {
              --v8;
              *(v14 - 1) = *v14;
              ++v14;
            }
            while ( v8 > 0 );
          }
        }
      }
      result = LogicTileData::restoreAfterDynamicOverlap(a2[1]);
      if ( (result & 1) != 0 )
        return LogicTile::respawnTile(a2);
    }
  }
  return result;
}

//----- (0000000000272C5C) ----------------------------------------------------
// Alternative name is '_ZN12LogicTileMapC1Ev'
long double __fastcall LogicTileMap::LogicTileMap(__int64 a1)
{
  int v2; // w20
  int v3; // w21
  int v4; // w22
  int v5; // w23
  int v6; // w24
  int v7; // w8
  long double result; // q0

  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  LogicVector2::LogicVector2((a1 + 128));
  LogicVector2::LogicVector2((a1 + 136));
  v2 = *(LogicDataTables::getGlobals() + 252);
  v3 = *(LogicDataTables::getGlobals() + 256);
  v4 = *(LogicDataTables::getGlobals() + 260);
  v5 = *(LogicDataTables::getGlobals() + 264);
  v6 = *(LogicDataTables::getGlobals() + 268);
  v7 = *(LogicDataTables::getGlobals() + 272);
  LogicTileMap::VISIBILITY_RAD_SUBTILES_X = v2;
  *LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_UP = v3;
  LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN = v4;
  LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN = v5;
  LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1 = v6;
  LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2 = v7;
  *a1 = 0;
  *(a1 + 24) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  *(a1 + 174) = 0;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *&result = 0u;
  return result;
}
// DF20EC: using guessed type int LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN;
// E087EC: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
// E0F384: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
// E10C18: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
// 1067540: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;

//----- (0000000000278E2C) ----------------------------------------------------
bool __fastcall LogicTileMap::isBorderTile(__int64 a1, int a2)
{
  int v2; // w8

  v2 = *(a1 + 144);
  return v2 > a2 || *(a1 + 168) - v2 < a2 || !(a2 % v2) || a2 % v2 == v2 - 1;
}

//----- (000000000027EC58) ----------------------------------------------------
void __fastcall LogicTileMap::replaceTile(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  int v5; // w8
  _DWORD *v8; // x20
  int v9; // w22
  __int64 v10; // x8
  __int64 v11; // x9
  int v12; // w23
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x21
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  __int64 v31; // x8

  v5 = *(a1 + 144);
  if ( v5 <= a3 )
  {
    v8 = 0;
  }
  else
  {
    v8 = 0;
    if ( ((a4 | a3) & 0x80000000) == 0 && *(a1 + 148) > a4 )
      v8 = *(*a1 + 8LL * (a3 + v5 * a4));
  }
  LogicTile::setData(v8, a2);
  v8[18] = a5;
  v9 = *(a1 + 20);
  if ( v9 < 1 )
  {
LABEL_12:
    if ( v9 != *(a1 + 16) || (2 * v9 ? (v12 = 2 * v9) : (v12 = 5), v9 >= v12) )
    {
LABEL_33:
      v31 = *(a1 + 8);
      *(a1 + 20) = v9 + 1;
      v10 = v31 + 8LL * v9;
      goto LABEL_34;
    }
    if ( v12 >> 61 )
      v13 = -1;
    else
      v13 = 8LL * v12;
    v14 = ___Znam(v13);
    v15 = *(a1 + 8);
    v16 = (v9 - 1);
    v17 = v14;
    if ( v9 < 1 )
    {
LABEL_30:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v9 = *(a1 + 20);
      }
      *(a1 + 8) = v17;
      *(a1 + 16) = v12;
      goto LABEL_33;
    }
    v18 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v21 = 8 * v16 + 8;
      if ( v14 >= v15 + v21 || (v22 = v14 + v21 > v15, v19 = v9, v20 = v14, !v22) )
      {
        v23 = v18 & 0x1FFFFFFFCLL;
        v24 = (v14 + 16);
        v19 = v9 - (v18 & 0xFFFFFFFC);
        v25 = &v15[v23];
        v20 = (v14 + v23 * 8);
        v26 = (v15 + 2);
        v27 = v18 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 4;
          v26 += 2;
          *(v24 - 1) = v28;
          *v24 = v29;
          v24 += 2;
        }
        while ( v27 );
        v15 = v25;
        if ( v18 == (v18 & 0x1FFFFFFFCLL) )
          goto LABEL_29;
      }
    }
    else
    {
      v19 = v9;
      v20 = v14;
    }
    do
    {
      v30 = *v15++;
      --v19;
      *v20++ = v30;
    }
    while ( v19 > 0 );
LABEL_29:
    v15 = *(a1 + 8);
    goto LABEL_30;
  }
  v10 = *(a1 + 8);
  v11 = 0;
  while ( v8[12] != *(*v10 + 48LL) || v8[13] != *(*v10 + 52LL) )
  {
    ++v11;
    v10 += 8;
    if ( v11 >= v9 )
      goto LABEL_12;
  }
LABEL_34:
  *v10 = v8;
  *(a1 + 180) = 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002B1C08) ----------------------------------------------------
__int64 __fastcall LogicTileMap::destroyTile(__int64 a1, int a2, int a3, char a4)
{
  int v4; // w8
  __int64 *v9; // x23
  __int64 result; // x0
  char v11; // w24

  v4 = *(a1 + 144);
  if ( v4 <= a2 )
  {
    v9 = 0;
  }
  else
  {
    v9 = 0;
    if ( ((a3 | a2) & 0x80000000) == 0 && *(a1 + 148) > a3 )
      v9 = *(*a1 + 8LL * (a2 + v4 * a3));
  }
  if ( (LogicTileData::isDestructibleWithPiercing(*v9) & 1) != 0
    || (result = LogicTileData::isDestructibleAny(*v9), (result & 1) != 0)
    && ((LogicTileData::isDestructibleAny(*v9) & 1) == 0
     || (LogicTileData::blocksProjectiles(*v9) & 1) != 0
     || (result = LogicTileData::blocksMovement(*v9), (result & 1) != 0)) )
  {
    v11 = LogicTileData::blocksMovement(*v9);
    LogicTileData::isDestructibleWithPiercing(*v9);
    result = LogicTile::destroyTile(v9);
    if ( (v11 & 1) != 0 )
    {
      result = LogicTileMap::fixNeighbourGaps(a1, a2 + *(a1 + 144) * a3, a4 & 1);
      *(a1 + 180) = 1;
    }
  }
  return result;
}

//----- (00000000002B9C74) ----------------------------------------------------
void __fastcall LogicTileMap::loadMap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int *a6, __int64 a7)
{
  __int64 v10; // x0
  _QWORD *v13; // x24
  void *v14; // x0
  void *v15; // x0
  __int64 v16; // x0
  __int64 v17; // x24
  int NumTileCodes; // w0
  int v19; // w23
  char v20; // w21
  int v21; // w24
  __int64 v22; // x8
  __int64 v23; // x26
  int v24; // w28
  int v25; // w21
  __int64 v26; // x0
  unsigned __int64 v27; // x0
  __int64 *v28; // x8
  __int64 v29; // x9
  unsigned __int64 v30; // x27
  __int64 v31; // x11
  int v32; // w9
  _QWORD *v33; // x10
  void *v34; // x0
  void *v35; // x0
  __int64 v36; // x9
  bool v37; // cc
  __int64 v38; // x10
  _OWORD *v39; // x14
  __int64 *v40; // x13
  __int128 *v41; // x8
  __int64 v42; // x15
  __int128 v43; // q0
  __int128 v44; // q1
  __int64 v45; // t1
  _BOOL4 v46; // w8
  char hasTileCode; // w0
  unsigned __int64 *v48; // x8
  int32x4_t v49; // q0
  int v50; // w19
  int32x4_t v51; // q0
  __int64 v52; // x0
  __int64 v53; // x21
  __int64 v54; // x19
  __int64 OpenTileData; // x0
  __int64 v56; // x19
  int v57; // w9
  int v58; // w8
  int v59; // w22
  int v60; // w23
  int v61; // w21
  char *v62; // x25
  __int64 LogicTileData; // x0
  __int64 v64; // x24
  int v65; // w0
  int v66; // w21
  int v67; // w19
  int v68; // w26
  __int64 v69; // x0
  unsigned __int64 v70; // x0
  __int128 *v71; // x8
  __int64 v72; // x9
  __int64 v73; // x11
  int *v74; // x9
  _DWORD *v75; // x10
  __int64 v76; // x9
  __int64 v77; // x10
  _OWORD *v78; // x13
  __int128 *v79; // x14
  __int64 v80; // x15
  __int128 v81; // q0
  __int128 v82; // q1
  int v83; // t1
  int v84; // w21
  int v85; // w19
  int v86; // w28
  __int64 v87; // x0
  unsigned __int64 v88; // x0
  __int64 v89; // x8
  char *v90; // x26
  __int64 v91; // x10
  char *v92; // x8
  _DWORD *v93; // x9
  __int64 v94; // x8
  __int64 v95; // x9
  _OWORD *v96; // x12
  __int128 *v97; // x13
  __int64 v98; // x14
  __int128 v99; // q0
  __int128 v100; // q1
  int v101; // t1
  int v102; // w21
  int v103; // w28
  int v104; // w27
  __int64 v105; // x0
  unsigned __int64 v106; // x0
  __int64 v107; // x8
  char *v108; // x19
  __int64 v109; // x10
  char *v110; // x8
  _DWORD *v111; // x9
  __int64 v112; // x8
  __int64 v113; // x9
  _OWORD *v114; // x12
  __int128 *v115; // x13
  __int64 v116; // x14
  __int128 v117; // q0
  __int128 v118; // q1
  int v119; // t1
  int v120; // w21
  int v121; // w28
  int v122; // w27
  __int64 v123; // x0
  unsigned __int64 v124; // x0
  __int64 v125; // x8
  char *v126; // x26
  __int64 v127; // x10
  char *v128; // x8
  _DWORD *v129; // x9
  __int64 v130; // x8
  __int64 v131; // x9
  _OWORD *v132; // x12
  __int128 *v133; // x13
  __int64 v134; // x14
  __int128 v135; // q0
  __int128 v136; // q1
  int v137; // t1
  int v138; // w28
  int v139; // w27
  __int64 v140; // x0
  unsigned __int64 v141; // x0
  __int64 v142; // x8
  char *v143; // x19
  __int64 v144; // x10
  char *v145; // x8
  _DWORD *v146; // x9
  __int64 v147; // x8
  __int64 v148; // x9
  _OWORD *v149; // x12
  __int128 *v150; // x13
  __int64 v151; // x14
  __int128 v152; // q0
  __int128 v153; // q1
  int v154; // t1
  unsigned __int64 v155; // x8
  __int64 v156; // x0
  __int64 v157; // x0
  int v158; // w8
  __int64 v159; // x19
  int v160; // w21
  __int64 v161; // x22
  unsigned __int64 v162; // x19
  __int64 v163; // x0
  _DWORD *v164; // x0
  _DWORD *v165; // x21
  int v166; // w8
  int v167; // w19
  int v168; // w28
  int *v169; // x22
  int v170; // w9
  int i; // w23
  int SpecialSequence; // w0
  _QWORD *v173; // x0
  int v174; // w24
  __int64 v175; // x19
  _QWORD *v176; // x22
  int v177; // w25
  int v178; // w26
  __int64 v179; // x0
  unsigned __int64 v180; // x0
  __int64 *v181; // x8
  __int64 v182; // x9
  unsigned __int64 v183; // x23
  __int64 v184; // x11
  int v185; // w9
  _QWORD *v186; // x10
  __int64 v187; // x9
  __int64 v188; // x10
  _OWORD *v189; // x14
  __int64 *v190; // x13
  __int128 *v191; // x8
  __int64 v192; // x15
  __int128 v193; // q0
  __int128 v194; // q1
  __int64 v195; // t1
  __int64 v196; // x8
  _QWORD *v197; // x22
  int v198; // w23
  int v199; // w24
  __int64 v200; // x0
  unsigned __int64 v201; // x0
  __int64 *v202; // x8
  __int64 v203; // x9
  unsigned __int64 v204; // x19
  __int64 v205; // x11
  int v206; // w9
  _QWORD *v207; // x10
  __int64 v208; // x9
  __int64 v209; // x10
  _OWORD *v210; // x14
  __int64 *v211; // x13
  __int128 *v212; // x8
  __int64 v213; // x15
  __int128 v214; // q0
  __int128 v215; // q1
  __int64 v216; // t1
  __int64 v217; // x8
  int v218; // w11
  int v219; // w23
  int v220; // w26
  __int64 v221; // x24
  __int64 v222; // x27
  __int64 v223; // x25
  int v224; // w19
  int v225; // w22
  int v226; // w9
  unsigned __int64 v227; // x8
  __int64 v228; // x9
  __int64 v229; // x0
  unsigned __int64 v230; // x0
  int *v231; // x8
  __int64 v232; // x9
  __int64 v233; // x11
  int *v234; // x9
  _DWORD *v235; // x10
  __int64 v236; // x9
  __int64 v237; // x10
  _OWORD *v238; // x13
  __int128 *v239; // x14
  __int64 v240; // x15
  __int128 v241; // q0
  __int128 v242; // q1
  int v243; // t1
  unsigned __int64 v244; // x19
  int *v245; // x8
  __int64 v246; // x25
  int v247; // w19
  int v248; // w22
  int v249; // w27
  __int64 v250; // x0
  unsigned __int64 v251; // x0
  int *v252; // x8
  __int64 v253; // x9
  __int64 v254; // x11
  int *v255; // x9
  _DWORD *v256; // x10
  __int64 v257; // x9
  __int64 v258; // x10
  _OWORD *v259; // x13
  __int128 *v260; // x14
  __int64 v261; // x15
  __int128 v262; // q0
  __int128 v263; // q1
  int v264; // t1
  unsigned __int64 v265; // x19
  int *v266; // x8
  int v267; // w21
  int v268; // w8
  int v269; // w9
  int v270; // w21
  __int64 v271; // x24
  char *v272; // x27
  char *v273; // x19
  int v274; // w23
  int v275; // w28
  int v276; // w22
  int v277; // w8
  int v278; // w26
  __int64 v279; // x8
  int TileCode; // w25
  int v281; // w21
  __int64 v282; // x0
  __int64 v283; // x0
  char *v284; // x22
  int v285; // w8
  int *v286; // x9
  _DWORD *v287; // x10
  int v288; // t1
  __int64 v289; // x0
  __int64 v290; // x0
  int v291; // w8
  int *v292; // x9
  _DWORD *v293; // x10
  int v294; // t1
  int v295; // w8
  __int64 v296; // x21
  int v297; // w25
  __int64 v298; // x8
  int v299; // w19
  __int64 v300; // x0
  unsigned __int64 v301; // x0
  __int64 v302; // x8
  __int64 v303; // x10
  __int64 v304; // x8
  char *v305; // x8
  _DWORD *v306; // x9
  int v307; // t1
  unsigned __int64 v308; // x23
  __int64 v309; // x0
  __int64 v310; // x8
  __int64 v311; // x10
  __int64 v312; // x8
  char *v313; // x8
  _DWORD *v314; // x9
  int v315; // t1
  unsigned __int64 v316; // x19
  int v317; // w8
  char *v318; // x25
  __int64 v319; // x21
  __int64 v320; // x24
  int v321; // w19
  __int64 v322; // x8
  int v323; // w26
  __int64 v324; // x0
  unsigned __int64 v325; // x0
  __int64 v326; // x8
  __int64 v327; // x10
  __int64 v328; // x8
  char *v329; // x8
  _DWORD *v330; // x9
  int v331; // t1
  __int64 v332; // x0
  unsigned __int64 v333; // x0
  __int64 v334; // x8
  __int64 v335; // x10
  __int64 v336; // x8
  char *v337; // x8
  _DWORD *v338; // x9
  int v339; // t1
  __int64 v340; // x9
  _OWORD *v341; // x12
  __int128 *v342; // x13
  __int64 v343; // x14
  __int128 v344; // q0
  __int128 v345; // q1
  __int64 v346; // x9
  _OWORD *v347; // x12
  __int128 *v348; // x13
  __int64 v349; // x14
  __int128 v350; // q0
  __int128 v351; // q1
  __int64 v352; // x9
  _OWORD *v353; // x12
  __int128 *v354; // x13
  __int64 v355; // x14
  __int128 v356; // q0
  __int128 v357; // q1
  __int64 v358; // x9
  _OWORD *v359; // x12
  __int128 *v360; // x13
  __int64 v361; // x14
  __int128 v362; // q0
  __int128 v363; // q1
  int v364; // w8
  int v365; // w8
  int v366; // w1
  __int64 v367; // x9
  __int64 v368; // [xsp+0h] [xbp-130h]
  __int64 v369; // [xsp+0h] [xbp-130h]
  __int64 v370; // [xsp+0h] [xbp-130h]
  __int64 v371; // [xsp+0h] [xbp-130h]
  unsigned __int64 StatusReg; // [xsp+8h] [xbp-128h]
  __int64 v373; // [xsp+8h] [xbp-128h]
  __int64 v374; // [xsp+8h] [xbp-128h]
  __int64 v375; // [xsp+8h] [xbp-128h]
  __int64 v376; // [xsp+10h] [xbp-120h]
  __int64 v377; // [xsp+10h] [xbp-120h]
  __int64 v378; // [xsp+10h] [xbp-120h]
  _BOOL4 v379; // [xsp+18h] [xbp-118h]
  unsigned __int64 v380; // [xsp+18h] [xbp-118h]
  __int64 v381; // [xsp+20h] [xbp-110h]
  int v382; // [xsp+20h] [xbp-110h]
  int v383; // [xsp+28h] [xbp-108h]
  int v384; // [xsp+28h] [xbp-108h]
  int v385; // [xsp+28h] [xbp-108h]
  int v386; // [xsp+34h] [xbp-FCh]
  int v387; // [xsp+34h] [xbp-FCh]
  int v388; // [xsp+38h] [xbp-F8h]
  __int64 v389; // [xsp+38h] [xbp-F8h]
  int v390; // [xsp+38h] [xbp-F8h]
  _QWORD v391[2]; // [xsp+40h] [xbp-F0h] BYREF
  _QWORD v392[2]; // [xsp+50h] [xbp-E0h] BYREF
  _QWORD v393[2]; // [xsp+60h] [xbp-D0h] BYREF
  _QWORD v394[2]; // [xsp+70h] [xbp-C0h] BYREF
  _QWORD v395[2]; // [xsp+80h] [xbp-B0h] BYREF
  _QWORD v396[2]; // [xsp+90h] [xbp-A0h] BYREF
  _QWORD v397[2]; // [xsp+A0h] [xbp-90h] BYREF
  _QWORD v398[2]; // [xsp+B0h] [xbp-80h] BYREF
  _QWORD v399[4]; // [xsp+C0h] [xbp-70h] BYREF

  v368 = a7;
  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v399[2] = *(StatusReg + 40);
  v10 = *(a1 + 72);
  if ( v10 )
  {
    LogicMapLoader::destruct(v10);
    v13 = *(a1 + 72);
    if ( v13 )
    {
      v14 = v13[3];
      if ( v14 )
        ___ZdaPv(v14);
      v13[3] = 0;
      v13[4] = 0;
      v15 = v13[1];
      if ( v15 )
        ___ZdaPv(v15);
      ___ZdlPv(v13);
    }
    *(a1 + 72) = 0;
  }
  LogicTileMap::destructSpecialSequence(a1);
  v16 = ___Znwm(0x38u);
  v17 = v16;
  if ( a6 )
    LogicMapLoader::LogicMapLoader(v16, a6, a5);
  else
    LogicMapLoader::LogicMapLoader(v16, a2, a4);
  *(a1 + 72) = v17;
  v383 = a5;
  if ( (LogicMapLoader::hasTileCode(v17, 81) & 1) != 0 )
  {
    NumTileCodes = LogicMapLoader::getNumTileCodes(*(a1 + 72), 0x51u);
    if ( NumTileCodes >= 1 )
    {
      v19 = NumTileCodes;
      v20 = 0;
      v21 = 0;
      while ( 1 )
      {
        v23 = ___Znwm(0x38u);
        operator+(a4, "_train_", v398);
        LogicStringUtil::intToString(v21, 0, v397);
        operator+(v398, v397, v399);
        LogicMapLoader::LogicMapLoader(v23, a2, v399);
        String::~String(v399);
        String::~String(v397);
        String::~String(v398);
        if ( !*(v23 + 48) )
        {
          LogicMapLoader::destruct(v23);
          v34 = *(v23 + 24);
          if ( v34 )
            ___ZdaPv(v34);
          *(v23 + 24) = 0;
          *(v23 + 32) = 0;
          v35 = *(v23 + 8);
          if ( v35 )
            ___ZdaPv(v35);
          ___ZdlPv(v23);
          goto LABEL_17;
        }
        v24 = *(a1 + 92);
        if ( v24 == *(a1 + 88) )
        {
          v25 = 2 * v24 ? 2 * v24 : 5;
          if ( v24 < v25 )
            break;
        }
LABEL_16:
        v22 = *(a1 + 80);
        v20 = 1;
        *(a1 + 92) = v24 + 1;
        *(v22 + 8LL * v24) = v23;
LABEL_17:
        if ( ++v21 == v19 )
          goto LABEL_46;
      }
      if ( v25 >> 61 )
        v26 = -1;
      else
        v26 = 8LL * v25;
      v27 = ___Znam(v26);
      v28 = *(a1 + 80);
      v29 = (v24 - 1);
      v30 = v27;
      if ( v24 < 1 )
      {
LABEL_42:
        if ( v28 )
        {
          ___ZdaPv(v28);
          v24 = *(a1 + 92);
        }
        *(a1 + 80) = v30;
        *(a1 + 88) = v25;
        goto LABEL_16;
      }
      v31 = v29 + 1;
      if ( (v29 + 1) >= 4 )
      {
        v36 = v29;
        if ( v27 >= &v28[v36 + 1] || (v37 = v27 + v36 * 8 + 8 > v28, v32 = v24, v33 = v27, !v37) )
        {
          v38 = v31 & 0x1FFFFFFFCLL;
          v39 = (v27 + 16);
          v32 = v24 - (v31 & 0xFFFFFFFC);
          v40 = &v28[v38];
          v33 = (v27 + v38 * 8);
          v41 = (v28 + 2);
          v42 = v31 & 0x1FFFFFFFCLL;
          do
          {
            v43 = *(v41 - 1);
            v44 = *v41;
            v42 -= 4;
            v41 += 2;
            *(v39 - 1) = v43;
            *v39 = v44;
            v39 += 2;
          }
          while ( v42 );
          v28 = v40;
          if ( v31 == (v31 & 0x1FFFFFFFCLL) )
            goto LABEL_41;
        }
      }
      else
      {
        v32 = v24;
        v33 = v27;
      }
      do
      {
        v45 = *v28++;
        --v32;
        *v33++ = v45;
      }
      while ( v32 > 0 );
LABEL_41:
      v28 = *(a1 + 80);
      goto LABEL_42;
    }
    v20 = 0;
LABEL_46:
    v46 = (v20 & 1) == 0;
  }
  else
  {
    v46 = 1;
  }
  v379 = v46;
  hasTileCode = LogicMapLoader::hasTileCode(*(a1 + 72), 70);
  v48 = *(a1 + 72);
  *(a1 + 181) = hasTileCode & 1;
  v49.n128_u64[0] = *v48;
  v50 = HIDWORD(*v48) * *v48;
  *(a1 + 144) = *v48;
  v49.n128_u64[1] = v49.n128_u64[0];
  *(a1 + 172) = 9 * v50;
  *(a1 + 176) = 0;
  v51 = vmulq_s32(v49, xmmword_B99E00);
  if ( v50 >> 61 )
    v52 = -1;
  else
    v52 = 8LL * v50;
  *(a1 + 168) = v50;
  *(a1 + 152) = v51;
  *a1 = ___Znam(v52);
  if ( v50 >= 1 )
  {
    v53 = 0;
    do
    {
      v54 = ___Znwm(0x60u);
      OpenTileData = LogicDataTables::getOpenTileData();
      LogicTile::LogicTile(v54, OpenTileData, v53 % *(a1 + 144), v53 / *(a1 + 144), a1);
      *(*a1 + 8 * v53++) = v54;
    }
    while ( v53 < *(a1 + 168) );
  }
  v56 = ___Znwm(0x78u);
  LogicPathFinder::LogicPathFinder(v56, a1);
  v57 = *(a1 + 144);
  *(a1 + 64) = v56;
  if ( v57 >= 1 )
  {
    v58 = *(a1 + 148);
    v59 = 0;
    while ( 1 )
    {
      v388 = v59 + 1;
      if ( v58 >= 1 )
        break;
LABEL_56:
      ++v59;
      if ( v388 >= v57 )
        goto LABEL_172;
    }
    v60 = 0;
    while ( 1 )
    {
      LogicTileData = LogicMapLoader::getLogicTileData(*(a1 + 72), v59, v60);
      v64 = *(*a1 + 8LL * (v59 + *(a1 + 144) * v60));
      LogicTile::setOriginalData(v64, LogicTileData);
      v65 = LogicMapLoader::get(*(a1 + 72), v59, v60);
      if ( v65 != 56 && v65 != 53 || (LogicGameModeUtil::preventWallsOnBase(a5) & 1) == 0 )
        goto LABEL_61;
      v66 = *(a1 + 108);
      v67 = v59 + *(a1 + 144) * v60;
      if ( v66 != *(a1 + 104) || (2 * v66 ? (v68 = 2 * v66) : (v68 = 5), v66 >= v68) )
      {
        v62 = *(a1 + 96);
        goto LABEL_90;
      }
      if ( v68 >> 62 )
        v69 = -1;
      else
        v69 = 4LL * v68;
      v70 = ___Znam(v69);
      v71 = *(a1 + 96);
      v72 = (v66 - 1);
      v62 = v70;
      if ( v66 >= 1 )
      {
        v73 = v72 + 1;
        if ( (v72 + 1) >= 8 )
        {
          v76 = 4 * v72;
          if ( v70 >= v71 + v76 + 4 || (v37 = v70 + v76 + 4 > v71, v74 = *(a1 + 96), v75 = v70, !v37) )
          {
            v77 = 4 * (v73 & 0x1FFFFFFF8LL);
            v78 = (v70 + 16);
            v66 -= v73 & 0xFFFFFFF8;
            v74 = (v71 + v77);
            v75 = (v70 + v77);
            v79 = v71 + 1;
            v80 = v73 & 0x1FFFFFFF8LL;
            do
            {
              v81 = *(v79 - 1);
              v82 = *v79;
              v80 -= 8;
              v79 += 2;
              *(v78 - 1) = v81;
              *v78 = v82;
              v78 += 2;
            }
            while ( v80 );
            if ( v73 == (v73 & 0x1FFFFFFF8LL) )
              goto LABEL_87;
          }
        }
        else
        {
          v74 = *(a1 + 96);
          v75 = v70;
        }
        do
        {
          v83 = *v74++;
          --v66;
          *v75++ = v83;
        }
        while ( v66 > 0 );
      }
LABEL_87:
      if ( v71 )
        ___ZdaPv(v71);
      v66 = *(a1 + 108);
      *(a1 + 96) = v62;
      *(a1 + 104) = v68;
LABEL_90:
      *(a1 + 108) = v66 + 1;
      *&v62[4 * v66] = v67;
      v84 = *(a1 + 108);
      v85 = v388 + *(a1 + 144) * v60;
      if ( v84 != *(a1 + 104) || (2 * v84 ? (v86 = 2 * v84) : (v86 = 5), v84 >= v86) )
      {
        v90 = v62;
        goto LABEL_111;
      }
      if ( v86 >> 62 )
        v87 = -1;
      else
        v87 = 4LL * v86;
      v88 = ___Znam(v87);
      v89 = (v84 - 1);
      v90 = v88;
      if ( v84 >= 1 )
      {
        v91 = v89 + 1;
        if ( (v89 + 1) >= 8 )
        {
          v94 = 4 * v89;
          if ( v88 >= &v62[v94 + 4] || (v37 = v88 + v94 + 4 > v62, v92 = v62, v93 = v88, !v37) )
          {
            v95 = 4 * (v91 & 0x1FFFFFFF8LL);
            v96 = (v88 + 16);
            v84 -= v91 & 0xFFFFFFF8;
            v92 = &v62[v95];
            v93 = (v88 + v95);
            v97 = (v62 + 16);
            v98 = v91 & 0x1FFFFFFF8LL;
            do
            {
              v99 = *(v97 - 1);
              v100 = *v97;
              v98 -= 8;
              v97 += 2;
              *(v96 - 1) = v99;
              *v96 = v100;
              v96 += 2;
            }
            while ( v98 );
            if ( v91 == (v91 & 0x1FFFFFFF8LL) )
              goto LABEL_108;
          }
        }
        else
        {
          v92 = v62;
          v93 = v88;
        }
        do
        {
          v101 = *v92;
          v92 += 4;
          --v84;
          *v93++ = v101;
        }
        while ( v84 > 0 );
      }
LABEL_108:
      if ( v62 )
        ___ZdaPv(v62);
      v84 = *(a1 + 108);
      v62 = v90;
      *(a1 + 96) = v90;
      *(a1 + 104) = v86;
LABEL_111:
      *(a1 + 108) = v84 + 1;
      *&v62[4 * v84] = v85;
      v102 = *(a1 + 108);
      v103 = v59 - 1 + *(a1 + 144) * v60;
      if ( v102 != *(a1 + 104) || (2 * v102 ? (v104 = 2 * v102) : (v104 = 5), v102 >= v104) )
      {
        v108 = v62;
        goto LABEL_132;
      }
      if ( v104 >> 62 )
        v105 = -1;
      else
        v105 = 4LL * v104;
      v106 = ___Znam(v105);
      v107 = (v102 - 1);
      v108 = v106;
      if ( v102 >= 1 )
      {
        v109 = v107 + 1;
        if ( (v107 + 1) >= 8 )
        {
          v112 = 4 * v107;
          if ( v106 >= &v62[v112 + 4] || (v37 = v106 + v112 + 4 > v62, v110 = v62, v111 = v106, !v37) )
          {
            v113 = 4 * (v109 & 0x1FFFFFFF8LL);
            v114 = (v106 + 16);
            v102 -= v109 & 0xFFFFFFF8;
            v110 = &v62[v113];
            v111 = (v106 + v113);
            v115 = (v62 + 16);
            v116 = v109 & 0x1FFFFFFF8LL;
            do
            {
              v117 = *(v115 - 1);
              v118 = *v115;
              v116 -= 8;
              v115 += 2;
              *(v114 - 1) = v117;
              *v114 = v118;
              v114 += 2;
            }
            while ( v116 );
            if ( v109 == (v109 & 0x1FFFFFFF8LL) )
              goto LABEL_129;
          }
        }
        else
        {
          v110 = v62;
          v111 = v106;
        }
        do
        {
          v119 = *v110;
          v110 += 4;
          --v102;
          *v111++ = v119;
        }
        while ( v102 > 0 );
      }
LABEL_129:
      if ( v62 )
        ___ZdaPv(v90);
      v102 = *(a1 + 108);
      v62 = v108;
      *(a1 + 96) = v108;
      *(a1 + 104) = v104;
LABEL_132:
      *(a1 + 108) = v102 + 1;
      *&v62[4 * v102] = v103;
      v120 = *(a1 + 108);
      v121 = v59 + *(a1 + 144) * (v60 + 1);
      if ( v120 != *(a1 + 104) || (2 * v120 ? (v122 = 2 * v120) : (v122 = 5), v120 >= v122) )
      {
        v126 = v62;
        goto LABEL_153;
      }
      if ( v122 >> 62 )
        v123 = -1;
      else
        v123 = 4LL * v122;
      v124 = ___Znam(v123);
      v125 = (v120 - 1);
      v126 = v124;
      if ( v120 >= 1 )
      {
        v127 = v125 + 1;
        if ( (v125 + 1) >= 8 )
        {
          v130 = 4 * v125;
          if ( v124 >= &v62[v130 + 4] || (v37 = v124 + v130 + 4 > v62, v128 = v62, v129 = v124, !v37) )
          {
            v131 = 4 * (v127 & 0x1FFFFFFF8LL);
            v132 = (v124 + 16);
            v120 -= v127 & 0xFFFFFFF8;
            v128 = &v62[v131];
            v129 = (v124 + v131);
            v133 = (v62 + 16);
            v134 = v127 & 0x1FFFFFFF8LL;
            do
            {
              v135 = *(v133 - 1);
              v136 = *v133;
              v134 -= 8;
              v133 += 2;
              *(v132 - 1) = v135;
              *v132 = v136;
              v132 += 2;
            }
            while ( v134 );
            if ( v127 == (v127 & 0x1FFFFFFF8LL) )
              goto LABEL_150;
          }
        }
        else
        {
          v128 = v62;
          v129 = v124;
        }
        do
        {
          v137 = *v128;
          v128 += 4;
          --v120;
          *v129++ = v137;
        }
        while ( v120 > 0 );
      }
LABEL_150:
      if ( v62 )
        ___ZdaPv(v108);
      v120 = *(a1 + 108);
      v62 = v126;
      *(a1 + 96) = v126;
      *(a1 + 104) = v122;
LABEL_153:
      *(a1 + 108) = v120 + 1;
      *&v62[4 * v120] = v121;
      v61 = *(a1 + 108);
      v138 = v59 + *(a1 + 144) * (v60 - 1);
      if ( v61 == *(a1 + 104) )
      {
        v139 = 2 * v61 ? 2 * v61 : 5;
        if ( v61 < v139 )
        {
          if ( v139 >> 62 )
            v140 = -1;
          else
            v140 = 4LL * v139;
          v141 = ___Znam(v140);
          v142 = (v61 - 1);
          v143 = v141;
          if ( v61 >= 1 )
          {
            v144 = v142 + 1;
            if ( (v142 + 1) < 8 )
            {
              v145 = v62;
              v146 = v141;
              goto LABEL_169;
            }
            v147 = 4 * v142;
            if ( v141 < &v62[v147 + 4] )
            {
              v37 = v141 + v147 + 4 > v62;
              v145 = v62;
              v146 = v141;
              if ( v37 )
                goto LABEL_443;
            }
            v148 = 4 * (v144 & 0x1FFFFFFF8LL);
            v149 = (v141 + 16);
            v61 -= v144 & 0xFFFFFFF8;
            v145 = &v62[v148];
            v146 = (v141 + v148);
            v150 = (v62 + 16);
            v151 = v144 & 0x1FFFFFFF8LL;
            do
            {
              v152 = *(v150 - 1);
              v153 = *v150;
              v151 -= 8;
              v150 += 2;
              *(v149 - 1) = v152;
              *v149 = v153;
              v149 += 2;
            }
            while ( v151 );
            if ( v144 != (v144 & 0x1FFFFFFF8LL) )
            {
LABEL_443:
              do
              {
LABEL_169:
                v154 = *v145;
                v145 += 4;
                --v61;
                *v146++ = v154;
              }
              while ( v61 > 0 );
            }
          }
          if ( v62 )
            ___ZdaPv(v126);
          v61 = *(a1 + 108);
          v62 = v143;
          *(a1 + 96) = v143;
          *(a1 + 104) = v139;
        }
      }
      *(a1 + 108) = v61 + 1;
      *&v62[4 * v61] = v138;
      a5 = v383;
LABEL_61:
      if ( LogicTileData::getRespawnSeconds(*(v64 + 8)) > 0 || *(v64 + 60) >= 1 )
        ++*(a1 + 176);
      v58 = *(a1 + 148);
      if ( ++v60 >= v58 )
      {
        v57 = *(a1 + 144);
        goto LABEL_56;
      }
    }
  }
LABEL_172:
  LogicTileMap::fillTeleportPositions(a1);
  v155 = *(a1 + 176);
  if ( v155 >> 61 )
    v156 = -1;
  else
    v156 = 8 * v155;
  v157 = ___Znam(v156);
  v158 = *(a1 + 168);
  *(a1 + 24) = v157;
  if ( v158 >= 1 )
  {
    v159 = 0;
    v160 = 0;
    do
    {
      v161 = *(*a1 + 8 * v159);
      if ( LogicTileData::getRespawnSeconds(*(v161 + 8)) > 0 || *(v161 + 60) >= 1 )
        *(*(a1 + 24) + 8LL * v160++) = v161;
      ++v159;
    }
    while ( v159 < *(a1 + 168) );
  }
  LogicTileMap::calculateCollisionForLargerCharacters(a1);
  v381 = *(a1 + 92);
  if ( *(a1 + 92) >= 1 && !v379 && *(a1 + 92) != 0 )
  {
    v389 = 0;
    while ( 1 )
    {
      v162 = *(a1 + 168);
      if ( v162 >> 62 )
        v163 = -1;
      else
        v163 = 4 * v162;
      v164 = ___Znam(v163);
      v165 = v164;
      if ( v162 >= 1 )
        __memset(v164, 0, 4LL * v162);
      v166 = *(a1 + 144);
      if ( v166 < 1 )
      {
        v168 = -1;
      }
      else
      {
        v167 = 0;
        v168 = -1;
        v169 = *(*(a1 + 80) + 8 * v389);
        v170 = *(a1 + 148);
        if ( v170 >= 1 )
        {
LABEL_195:
          for ( i = 0; i < v170; ++i )
          {
            SpecialSequence = LogicMapLoader::getSpecialSequence(v169, v167, i);
            v166 = *(a1 + 144);
            if ( SpecialSequence > v168 )
              v168 = SpecialSequence;
            v165[v167 + v166 * i] = SpecialSequence;
            v170 = *(a1 + 148);
          }
        }
        while ( ++v167 < v166 )
        {
          if ( v170 >= 1 )
            goto LABEL_195;
        }
      }
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v173 = ___Znwm(0x10u);
      v174 = v168 + 1;
      v175 = (v168 + 1) >> 62 ? -1LL : 4LL * v174;
      v176 = v173;
      *v173 = 0;
      v173[1] = 0;
      *(v173 + 2) = v174;
      *v173 = ___Znam(v175);
      v177 = *(a1 + 44);
      if ( v177 == *(a1 + 40) )
      {
        v178 = 2 * v177 ? 2 * v177 : 5;
        if ( v177 < v178 )
          break;
      }
LABEL_226:
      v196 = *(a1 + 32);
      *(a1 + 44) = v177 + 1;
      *(v196 + 8LL * v177) = v176;
      v197 = ___Znwm(0x10u);
      *v197 = 0;
      v197[1] = 0;
      *(v197 + 2) = v174;
      *v197 = ___Znam(v175);
      v198 = *(a1 + 60);
      if ( v198 != *(a1 + 56) )
        goto LABEL_247;
      v199 = 2 * v198 ? 2 * v198 : 5;
      if ( v198 >= v199 )
        goto LABEL_247;
      if ( v199 >> 61 )
        v200 = -1;
      else
        v200 = 8LL * v199;
      v201 = ___Znam(v200);
      v202 = *(a1 + 48);
      v203 = (v198 - 1);
      v204 = v201;
      if ( v198 >= 1 )
      {
        v205 = v203 + 1;
        if ( (v203 + 1) < 4 )
        {
          v206 = v198;
          v207 = v201;
          goto LABEL_242;
        }
        v208 = v203;
        if ( v201 < &v202[v208 + 1] )
        {
          v37 = v201 + v208 * 8 + 8 > v202;
          v206 = v198;
          v207 = v201;
          if ( v37 )
            goto LABEL_444;
        }
        v209 = v205 & 0x1FFFFFFFCLL;
        v210 = (v201 + 16);
        v206 = v198 - (v205 & 0xFFFFFFFC);
        v211 = &v202[v209];
        v207 = (v201 + v209 * 8);
        v212 = (v202 + 2);
        v213 = v205 & 0x1FFFFFFFCLL;
        do
        {
          v214 = *(v212 - 1);
          v215 = *v212;
          v213 -= 4;
          v212 += 2;
          *(v210 - 1) = v214;
          *v210 = v215;
          v210 += 2;
        }
        while ( v213 );
        v202 = v211;
        if ( v205 != (v205 & 0x1FFFFFFFCLL) )
        {
LABEL_444:
          do
          {
LABEL_242:
            v216 = *v202++;
            --v206;
            *v207++ = v216;
          }
          while ( v206 > 0 );
        }
        v202 = *(a1 + 48);
      }
      if ( v202 )
      {
        ___ZdaPv(v202);
        v198 = *(a1 + 60);
      }
      *(a1 + 48) = v204;
      *(a1 + 56) = v199;
LABEL_247:
      v217 = *(a1 + 48);
      *(a1 + 60) = v198 + 1;
      *(v217 + 8LL * v198) = v197;
      v218 = *(a1 + 148) * *(a1 + 144);
      if ( v218 >= 1 )
      {
        v219 = 0;
        v220 = 0;
        v221 = v218;
        v386 = *(a1 + 148) * *(a1 + 144);
        while ( 1 )
        {
          v222 = 0;
          while ( v165[v222] != v220 )
          {
            if ( v221 == ++v222 )
            {
              if ( v220 > v168 )
                goto LABEL_185;
              goto LABEL_295;
            }
          }
          v223 = *(*(a1 + 32) + 8 * v389);
          v224 = *(v223 + 12);
          v225 = v222 % *(a1 + 144);
          if ( v224 == *(v223 + 8) )
          {
            v226 = 2 * v224 ? 2 * v224 : 5;
            if ( v224 < v226 )
              break;
          }
LABEL_274:
          v245 = *v223;
          *(v223 + 12) = v224 + 1;
          v245[v224] = v225;
          v246 = *(*(a1 + 48) + 8 * v389);
          v247 = *(v246 + 12);
          v248 = v222 / *(a1 + 144);
          if ( v247 == *(v246 + 8) )
          {
            v249 = 2 * v247 ? 2 * v247 : 5;
            if ( v247 < v249 )
            {
              if ( v249 >> 62 )
                v250 = -1;
              else
                v250 = 4LL * v249;
              v251 = ___Znam(v250);
              v252 = *v246;
              v253 = (v247 - 1);
              if ( v247 >= 1 )
              {
                v254 = v253 + 1;
                if ( (v253 + 1) < 8 )
                {
                  v255 = *v246;
                  v256 = v251;
                  goto LABEL_290;
                }
                v257 = v253;
                if ( v251 < &v252[v257 + 1] )
                {
                  v37 = v251 + v257 * 4 + 4 > v252;
                  v255 = *v246;
                  v256 = v251;
                  if ( v37 )
                    goto LABEL_445;
                }
                v258 = v254 & 0x1FFFFFFF8LL;
                v259 = (v251 + 16);
                v247 -= v254 & 0xFFFFFFF8;
                v255 = &v252[v258];
                v256 = (v251 + v258 * 4);
                v260 = (v252 + 4);
                v261 = v254 & 0x1FFFFFFF8LL;
                do
                {
                  v262 = *(v260 - 1);
                  v263 = *v260;
                  v261 -= 8;
                  v260 += 2;
                  *(v259 - 1) = v262;
                  *v259 = v263;
                  v259 += 2;
                }
                while ( v261 );
                if ( v254 != (v254 & 0x1FFFFFFF8LL) )
                {
LABEL_445:
                  do
                  {
LABEL_290:
                    v264 = *v255++;
                    --v247;
                    *v256++ = v264;
                  }
                  while ( v247 > 0 );
                }
              }
              if ( v252 )
              {
                v265 = v251;
                ___ZdaPv(v252);
                v251 = v265;
              }
              v247 = *(v246 + 12);
              v218 = v386;
              *v246 = v251;
              *(v246 + 8) = v249;
            }
          }
          v266 = *v246;
          *(v246 + 12) = v247 + 1;
          ++v220;
          v266[v247] = v248;
          if ( v220 > v168 )
            goto LABEL_185;
LABEL_295:
          if ( ++v219 >= v218 )
            goto LABEL_185;
        }
        v227 = v226;
        v384 = v226;
        v228 = 4LL * v226;
        if ( v227 >> 62 )
          v229 = -1;
        else
          v229 = v228;
        v230 = ___Znam(v229);
        v231 = *v223;
        v232 = (v224 - 1);
        if ( v224 >= 1 )
        {
          v233 = v232 + 1;
          if ( (v232 + 1) < 8 )
          {
            v234 = *v223;
            v235 = v230;
            goto LABEL_270;
          }
          v236 = v232;
          if ( v230 < &v231[v236 + 1] )
          {
            v37 = v230 + v236 * 4 + 4 > v231;
            v234 = *v223;
            v235 = v230;
            if ( v37 )
              goto LABEL_446;
          }
          v237 = v233 & 0x1FFFFFFF8LL;
          v238 = (v230 + 16);
          v224 -= v233 & 0xFFFFFFF8;
          v234 = &v231[v237];
          v235 = (v230 + v237 * 4);
          v239 = (v231 + 4);
          v240 = v233 & 0x1FFFFFFF8LL;
          do
          {
            v241 = *(v239 - 1);
            v242 = *v239;
            v240 -= 8;
            v239 += 2;
            *(v238 - 1) = v241;
            *v238 = v242;
            v238 += 2;
          }
          while ( v240 );
          if ( v233 != (v233 & 0x1FFFFFFF8LL) )
          {
LABEL_446:
            do
            {
LABEL_270:
              v243 = *v234++;
              --v224;
              *v235++ = v243;
            }
            while ( v224 > 0 );
          }
        }
        if ( v231 )
        {
          v244 = v230;
          ___ZdaPv(v231);
          v230 = v244;
        }
        v224 = *(v223 + 12);
        v218 = v386;
        *v223 = v230;
        *(v223 + 8) = v384;
        goto LABEL_274;
      }
LABEL_185:
      ___ZdaPv(v165);
      if ( ++v389 == v381 )
        goto LABEL_298;
    }
    if ( v178 >> 61 )
      v179 = -1;
    else
      v179 = 8LL * v178;
    v180 = ___Znam(v179);
    v181 = *(a1 + 32);
    v182 = (v177 - 1);
    v183 = v180;
    if ( v177 < 1 )
    {
LABEL_223:
      if ( v181 )
      {
        ___ZdaPv(v181);
        v177 = *(a1 + 44);
      }
      *(a1 + 32) = v183;
      *(a1 + 40) = v178;
      goto LABEL_226;
    }
    v184 = v182 + 1;
    if ( (v182 + 1) >= 4 )
    {
      v187 = v182;
      if ( v180 >= &v181[v187 + 1] || (v37 = v180 + v187 * 8 + 8 > v181, v185 = v177, v186 = v180, !v37) )
      {
        v188 = v184 & 0x1FFFFFFFCLL;
        v189 = (v180 + 16);
        v185 = v177 - (v184 & 0xFFFFFFFC);
        v190 = &v181[v188];
        v186 = (v180 + v188 * 8);
        v191 = (v181 + 2);
        v192 = v184 & 0x1FFFFFFFCLL;
        do
        {
          v193 = *(v191 - 1);
          v194 = *v191;
          v192 -= 4;
          v191 += 2;
          *(v189 - 1) = v193;
          *v189 = v194;
          v189 += 2;
        }
        while ( v192 );
        v181 = v190;
        if ( v184 == (v184 & 0x1FFFFFFFCLL) )
          goto LABEL_222;
      }
    }
    else
    {
      v185 = v177;
      v186 = v180;
    }
    do
    {
      v195 = *v181++;
      --v185;
      *v186++ = v195;
    }
    while ( v185 > 0 );
LABEL_222:
    v181 = *(a1 + 32);
    goto LABEL_223;
  }
LABEL_298:
  if ( (LogicVersion::isProd() & 1) != 0 )
    return;
  String::String(v396);
  if ( *(a1 + 168) < 1 )
    goto LABEL_431;
  v267 = 0;
  while ( 2 )
  {
    if ( (LogicTileMap::fixNeighbourGaps(a1, v267, 0) & 1) == 0 )
      goto LABEL_301;
    v268 = *(a1 + 144);
    HIDWORD(v376) = v267;
    v269 = v267 / v268;
    v270 = v267 % v268;
    v387 = v270 + 1;
    v382 = v269 + 1;
    String::format(v395, "One tile gap or diagonal gap found at X: %i Y: %i\n", v368, StatusReg);
    String::operator+=(v396, v395);
    String::~String(v395);
    v271 = 0;
    v272 = 0;
    v273 = 0;
    v274 = 0;
    v275 = -1;
    v380 = 0;
    v390 = v270;
    v385 = v270 + 2;
    do
    {
      v277 = *(a1 + 144);
      v278 = v275 + v382;
      if ( v277 <= v390 || v278 < 0 || *(a1 + 148) <= v278 || (v279 = *(*a1 + 8LL * (v390 + v277 * v278))) == 0 )
      {
        String::format(v394, "Surrounding tile missing (%i, %i)\n", v369, v373);
        String::operator+=(v396, v394);
        String::~String(v394);
        if ( v271 != v274 || (v271 ? (v281 = 2 * v271) : (v281 = 5), v271 >= v281) )
        {
          TileCode = -999;
LABEL_340:
          v284 = v273;
          goto LABEL_341;
        }
        if ( v281 >> 62 )
          v289 = -1;
        else
          v289 = 4LL * v281;
        v290 = ___Znam(v289);
        v284 = v290;
        if ( v271 )
        {
          v291 = v271;
          v292 = v272;
          v293 = v290;
          do
          {
            v294 = *v292++;
            --v291;
            *v293++ = v294;
          }
          while ( v291 > 0 );
        }
        if ( v272 )
          ___ZdaPv(v273);
        TileCode = -999;
      }
      else
      {
        TileCode = LogicTileData::getTileCode(*(v279 + 8));
        if ( v271 != v274 )
          goto LABEL_340;
        v281 = v271 ? 2 * v271 : 5;
        if ( v271 >= v281 )
          goto LABEL_340;
        if ( v281 >> 62 )
          v282 = -1;
        else
          v282 = 4LL * v281;
        v283 = ___Znam(v282);
        v284 = v283;
        if ( v271 )
        {
          v285 = v271;
          v286 = v272;
          v287 = v283;
          do
          {
            v288 = *v286++;
            --v285;
            *v287++ = v288;
          }
          while ( v285 > 0 );
        }
        if ( v272 )
          ___ZdaPv(v273);
      }
      v272 = v284;
      v274 = v281;
      v380 = v284;
LABEL_341:
      *&v272[4 * v271] = TileCode;
      v295 = *(a1 + 144);
      v296 = v271 + 1;
      v297 = 2 * v274;
      if ( v295 <= v387 || v278 < 0 || *(a1 + 148) <= v278 || (v298 = *(*a1 + 8LL * (v387 + v295 * v278))) == 0 )
      {
        String::format(v394, "Surrounding tile missing (%i, %i)\n", v369, v373);
        String::operator+=(v396, v394);
        String::~String(v394);
        if ( v274 != v296 )
          goto LABEL_375;
        if ( !v297 )
          v297 = 5;
        if ( v296 >= v297 )
        {
LABEL_375:
          v299 = -999;
LABEL_376:
          v301 = v284;
          goto LABEL_377;
        }
        if ( v297 >> 62 )
          v309 = -1;
        else
          v309 = 4LL * v297;
        v301 = ___Znam(v309);
        v310 = v274 - 1 - ((v274 - 1) & ((v274 - 1) >> 31));
        v311 = v310 + 1;
        if ( (v310 + 1) >= 8 && ((v312 = 4 * v310, v301 >= &v272[v312 + 4]) || v380 >= v301 + v312 + 4) )
        {
          v340 = 4 * (v311 & 0x1FFFFFFF8LL);
          v341 = (v301 + 16);
          v274 -= v311 & 0xFFFFFFF8;
          v313 = &v272[v340];
          v314 = (v301 + v340);
          v342 = (v272 + 16);
          v343 = v311 & 0x1FFFFFFF8LL;
          do
          {
            v344 = *(v342 - 1);
            v345 = *v342;
            v343 -= 8;
            v342 += 2;
            *(v341 - 1) = v344;
            *v341 = v345;
            v341 += 2;
          }
          while ( v343 );
          if ( v311 == (v311 & 0x1FFFFFFF8LL) )
            goto LABEL_371;
        }
        else
        {
          v313 = v272;
          v314 = v301;
        }
        do
        {
          v315 = *v313;
          v313 += 4;
          --v274;
          *v314++ = v315;
        }
        while ( v274 > 0 );
LABEL_371:
        if ( v272 )
        {
          v316 = v301;
          ___ZdaPv(v284);
          v301 = v316;
        }
        v299 = -999;
        goto LABEL_374;
      }
      v299 = LogicTileData::getTileCode(*(v298 + 8));
      if ( v274 != v296 )
        goto LABEL_376;
      if ( !v297 )
        v297 = 5;
      if ( v296 >= v297 )
        goto LABEL_376;
      if ( v297 >> 62 )
        v300 = -1;
      else
        v300 = 4LL * v297;
      v301 = ___Znam(v300);
      v302 = v274 - 1 - ((v274 - 1) & ((v274 - 1) >> 31));
      v303 = v302 + 1;
      if ( (v302 + 1) < 8 || (v304 = 4 * v302, v301 < &v272[v304 + 4]) && v380 < v301 + v304 + 4 )
      {
        v305 = v272;
        v306 = v301;
        do
        {
LABEL_356:
          v307 = *v305;
          v305 += 4;
          --v274;
          *v306++ = v307;
        }
        while ( v274 > 0 );
        goto LABEL_357;
      }
      v352 = 4 * (v303 & 0x1FFFFFFF8LL);
      v353 = (v301 + 16);
      v274 -= v303 & 0xFFFFFFF8;
      v305 = &v272[v352];
      v306 = (v301 + v352);
      v354 = (v272 + 16);
      v355 = v303 & 0x1FFFFFFF8LL;
      do
      {
        v356 = *(v354 - 1);
        v357 = *v354;
        v355 -= 8;
        v354 += 2;
        *(v353 - 1) = v356;
        *v353 = v357;
        v353 += 2;
      }
      while ( v355 );
      if ( v303 != (v303 & 0x1FFFFFFF8LL) )
        goto LABEL_356;
LABEL_357:
      if ( v272 )
      {
        v308 = v301;
        ___ZdaPv(v284);
        v301 = v308;
      }
LABEL_374:
      v272 = v301;
      v274 = v297;
      v380 = v301;
LABEL_377:
      *&v272[4 * v296] = v299;
      v317 = *(a1 + 144);
      v318 = v301;
      v319 = v271 + 3;
      v320 = v271 + 2;
      v321 = 2 * v274;
      if ( v317 <= v385 || v278 < 0 || *(a1 + 148) <= v278 || (v322 = *(*a1 + 8LL * (v385 + v317 * v278))) == 0 )
      {
        String::format(v394, "Surrounding tile missing (%i, %i)\n", v369, v373);
        String::operator+=(v396, v394);
        String::~String(v394);
        if ( v274 != v320 || (v321 ? (v323 = 2 * v274) : (v323 = 5), v320 >= v323) )
        {
          v276 = -999;
LABEL_305:
          v273 = v318;
          goto LABEL_306;
        }
        if ( v323 >> 62 )
          v332 = -1;
        else
          v332 = 4LL * v323;
        v333 = ___Znam(v332);
        v334 = v274 - 1 - ((v274 - 1) & ((v274 - 1) >> 31));
        v335 = v334 + 1;
        v273 = v333;
        if ( (v334 + 1) >= 8 && ((v336 = 4 * v334, v333 >= &v272[v336 + 4]) || v380 >= v333 + v336 + 4) )
        {
          v346 = 4 * (v335 & 0x1FFFFFFF8LL);
          v347 = (v333 + 16);
          v274 -= v335 & 0xFFFFFFF8;
          v337 = &v272[v346];
          v338 = (v333 + v346);
          v348 = (v272 + 16);
          v349 = v335 & 0x1FFFFFFF8LL;
          do
          {
            v350 = *(v348 - 1);
            v351 = *v348;
            v349 -= 8;
            v348 += 2;
            *(v347 - 1) = v350;
            *v347 = v351;
            v347 += 2;
          }
          while ( v349 );
          if ( v335 == (v335 & 0x1FFFFFFF8LL) )
            goto LABEL_409;
        }
        else
        {
          v337 = v272;
          v338 = v333;
        }
        do
        {
          v339 = *v337;
          v337 += 4;
          --v274;
          *v338++ = v339;
        }
        while ( v274 > 0 );
LABEL_409:
        if ( v272 )
          ___ZdaPv(v318);
        v276 = -999;
        goto LABEL_412;
      }
      v276 = LogicTileData::getTileCode(*(v322 + 8));
      if ( v274 != v320 )
        goto LABEL_305;
      v323 = v321 ? 2 * v274 : 5;
      if ( v320 >= v323 )
        goto LABEL_305;
      if ( v323 >> 62 )
        v324 = -1;
      else
        v324 = 4LL * v323;
      v325 = ___Znam(v324);
      v326 = v274 - 1 - ((v274 - 1) & ((v274 - 1) >> 31));
      v327 = v326 + 1;
      v273 = v325;
      if ( (v326 + 1) < 8 || (v328 = 4 * v326, v325 < &v272[v328 + 4]) && v380 < v325 + v328 + 4 )
      {
        v329 = v272;
        v330 = v325;
        do
        {
LABEL_393:
          v331 = *v329;
          v329 += 4;
          --v274;
          *v330++ = v331;
        }
        while ( v274 > 0 );
        goto LABEL_394;
      }
      v358 = 4 * (v327 & 0x1FFFFFFF8LL);
      v359 = (v325 + 16);
      v274 -= v327 & 0xFFFFFFF8;
      v329 = &v272[v358];
      v330 = (v325 + v358);
      v360 = (v272 + 16);
      v361 = v327 & 0x1FFFFFFF8LL;
      do
      {
        v362 = *(v360 - 1);
        v363 = *v360;
        v361 -= 8;
        v360 += 2;
        *(v359 - 1) = v362;
        *v359 = v363;
        v359 += 2;
      }
      while ( v361 );
      if ( v327 != (v327 & 0x1FFFFFFF8LL) )
        goto LABEL_393;
LABEL_394:
      if ( v272 )
        ___ZdaPv(v318);
LABEL_412:
      v272 = v273;
      v274 = v323;
      v380 = v273;
LABEL_306:
      ++v275;
      *&v272[4 * v320] = v276;
      v271 = v319;
    }
    while ( v275 != 2 );
    String::format(v393, "%c\t%c\t%c\n", v369, v373, v376);
    String::operator+=(v396, v393);
    String::~String(v393);
    String::format(v392, "%c\t%c\t%c\n", v370, v374, v377);
    String::operator+=(v396, v392);
    String::~String(v392);
    String::format(v391, "%c\t%c\t%c\n\n", v371, v375, v378);
    String::operator+=(v396, v391);
    String::~String(v391);
    v267 = HIDWORD(v376);
    if ( v272 )
      ___ZdaPv(v273);
LABEL_301:
    if ( ++v267 < *(a1 + 168) )
      continue;
    break;
  }
LABEL_431:
  if ( LODWORD(v396[0]) )
  {
    if ( v368 )
    {
      v364 = *(v368 + 12);
      if ( v364 == *(v368 + 8) )
      {
        v365 = 2 * v364;
        if ( v365 )
          v366 = v365;
        else
          v366 = 5;
        LogicArrayList<String>::ensureCapacity(v368, v366);
        v364 = *(v368 + 12);
      }
      v367 = *v368;
      *(v368 + 12) = v364 + 1;
      String::operator=(v367 + 16LL * v364, v396);
      Debugger::warning();
    }
    else
    {
      Debugger::error(v396);
    }
  }
  String::~String(v396);
}
// 2BADAC: variable 'v368' is possibly undefined
// 2BADAC: variable 'StatusReg' is possibly undefined
// 2BAED0: variable 'v369' is possibly undefined
// 2BAED0: variable 'v373' is possibly undefined
// 2BB444: variable 'v376' is possibly undefined
// 2BB46C: variable 'v370' is possibly undefined
// 2BB46C: variable 'v374' is possibly undefined
// 2BB46C: variable 'v377' is possibly undefined
// 2BB498: variable 'v371' is possibly undefined
// 2BB498: variable 'v375' is possibly undefined
// 2BB498: variable 'v378' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99E00: using guessed type __int128 xmmword_B99E00;
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000002BE908) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusSubtilesYUp(__int64 a1, int a2, char a3)
{
  int *v3; // x8
  int *v4; // x9
  int v5; // w19
  int v6; // w8
  int v7; // w9
  int v8; // w10

  v3 = &LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;
  if ( (a3 & 1) == 0 )
    v3 = LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_UP;
  v4 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
  if ( (a3 & 1) == 0 )
    v4 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
  v5 = *v3;
  v6 = *v4;
  v7 = a2 / 100;
  if ( v5 <= a2 / 100 )
  {
    v8 = *(a1 + 164) - v5;
    if ( v8 <= v7 )
      v5 += LogicMath::max(0, v7 - v6 - v8 + 1);
  }
  else
  {
    v5 -= LogicMath::max(0, v5 - a2 / 100 - v6);
  }
  return v5;
}
// E087EC: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
// E10C18: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
// 1067540: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;

//----- (00000000002BEAB0) ----------------------------------------------------
__int64 __fastcall LogicTileMap::isPassablePathFinder(__int64 a1, char a2, int a3, int a4, char a5, char a6)
{
  int v6; // w9
  int v7; // w8
  int v8; // w10
  _QWORD *v9; // x0

  v6 = *(a1 + 144);
  v7 = a3 / 3;
  if ( v6 <= a3 / 3 )
    return 0;
  v8 = a4 / 3;
  if ( ((a4 / 3) | v7) < 0 )
    return 0;
  if ( *(a1 + 148) <= v8 )
    return 0;
  v9 = *(*a1 + 8LL * (v7 + v6 * v8));
  if ( !v9 )
    return 0;
  else
    return LogicTile::isPassablePathFinder(v9, a2, a3 % 3, a4 % 3, a5 & 1, a6 & 1);
}

//----- (00000000002CEC7C) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusSubtilesY(__int64 a1, int a2, int a3, char a4)
{
  int *v4; // x8
  int *v5; // x9
  int v6; // w20
  int v7; // w8
  int v8; // w9
  int v9; // w10

  v4 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
  v5 = &LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;
  if ( (a3 != 1 || (a4 & 1) != 0) && (a3 != -1 || (a4 & 1) == 0) )
  {
    v5 = LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_UP;
    v4 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
  }
  v6 = *v5;
  v7 = *v4;
  v8 = a2 / 100;
  if ( v6 <= a2 / 100 )
  {
    v9 = *(a1 + 164) - v6;
    if ( v9 <= v8 )
      v6 -= LogicMath::max(0, v8 - v9 - v7 + 1) * a3;
  }
  else
  {
    v6 += LogicMath::max(0, v6 - a2 / 100 - v7) * a3;
  }
  return v6;
}
// E087EC: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
// E10C18: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
// 1067540: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;

//----- (000000000038F870) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getOriginalWallCount(__int64 a1)
{
  __int64 v2; // x22
  unsigned int v3; // w20
  __int64 v4; // x21

  if ( *(a1 + 168) < 1 )
  {
    return 0;
  }
  else
  {
    v2 = 0;
    v3 = 0;
    do
    {
      v4 = *(*(*a1 + 8 * v2) + 8LL);
      if ( (LogicTileData::blocksMovement(v4) & 1) != 0
        && (LogicTileData::blocksProjectiles(v4) & 1) != 0
        && (LogicTileData::isDestructibleWithPiercing(v4) & 1) != 0
        && LogicTileData::getDynamicCode(v4) < 1 )
      {
        ++v3;
      }
      ++v2;
    }
    while ( v2 < *(a1 + 168) );
  }
  return v3;
}
// 3F39F8: using guessed type __int64 __fastcall ZNK13LogicTileData26isDestructibleWithPiercingEv(_QWORD);
// 3F6634: using guessed type __int64 __fastcall ZNK13LogicTileData17blocksProjectilesEv(_QWORD);
// 868CF0: using guessed type __int64 __fastcall ZNK13LogicTileData14blocksMovementEv(_QWORD);

//----- (00000000003962EC) ----------------------------------------------------
void __fastcall LogicTileMap::generateTileMap(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int *a9)
{
  __int64 v13; // x2
  int *v14; // x0
  __int64 v18; // x2
  __int64 Table; // x0
  __int64 v20; // x0
  void *Map; // x0
  int v22[4]; // [xsp+8h] [xbp-78h] BYREF
  int v23[4]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v24[16]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v25; // [xsp+38h] [xbp-48h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a4 )
  {
    if ( a4 == 5 )
    {
      String::String(v24, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9746);
      LogicTileMap::loadMap(a1, a2, v13, v24, a8, a9, 0);
      v14 = v24;
    }
    else
    {
      String::String(v23);
      switch ( a4 )
      {
        case 1:
          LogicLocationData::getMap(a6, v22);
          String::operator=(v23, v22);
          String::~String(v22);
          break;
        case 2:
          Map = LogicBossData::getMap(a7);
          goto LABEL_9;
        case 3:
          Table = LogicDataTables::getTable(21);
          v20 = (*(*Table + 40LL))(Table, a5);
          Map = LogicCampaignData::getMap(v20);
LABEL_9:
          String::operator=(v23, Map);
          break;
        case 4:
          String::operator=(v23, "Tutorial");
          break;
        default:
          break;
      }
      LogicTileMap::loadMap(a1, a2, v18, v23, a8, 0, 0);
      v14 = v23;
    }
    String::~String(v14);
  }
  else
  {
    Debugger::error("random maps no longer supported");
  }
}
// 39635C: variable 'v13' is possibly undefined
// 396434: variable 'v18' is possibly undefined

//----- (00000000003AA948) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusSubtilesYDown(__int64 a1, int a2, char a3)
{
  int *v3; // x8
  int *v4; // x9
  int v5; // w19
  int v6; // w8
  int v7; // w9
  int v8; // w10

  v3 = LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_UP;
  if ( (a3 & 1) == 0 )
    v3 = &LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;
  v4 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
  if ( (a3 & 1) == 0 )
    v4 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
  v5 = *v3;
  v6 = *v4;
  v7 = a2 / 100;
  if ( v5 <= a2 / 100 )
  {
    v8 = *(a1 + 164) - v5;
    if ( v8 <= v7 )
      v5 -= LogicMath::max(0, v7 - v6 - v8 + 1);
  }
  else
  {
    v5 += LogicMath::max(0, v5 - a2 / 100 - v6);
  }
  return v5;
}
// E087EC: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
// E10C18: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
// 1067540: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;

//----- (00000000003FF584) ----------------------------------------------------
_QWORD *__fastcall LogicTileMap::markBlockableForLargeSize(
        _QWORD *result,
        signed int a2,
        int a3,
        int a4,
        char a5,
        char a6)
{
  int v6; // w9
  int v7; // w8
  int v8; // w10

  v6 = *(result + 36);
  v7 = a3 / 3;
  if ( v6 > a3 / 3 )
  {
    v8 = a4 / 3;
    if ( (((a4 / 3) | v7) & 0x80000000) == 0 && *(result + 37) > v8 )
    {
      result = *(*result + 8LL * (v7 + v6 * v8));
      if ( result )
        return LogicTile::markBlockableForLargeSize(result, a2, a3 % 3, a4 % 3, a5 & 1, a6 & 1);
    }
  }
  return result;
}

//----- (0000000000419BA4) ----------------------------------------------------
__int64 __fastcall LogicTileMap::isPassableFromWaterPathFinder(__int64 a1, char a2, int a3, int a4)
{
  int v4; // w9
  int v5; // w8
  int v6; // w10
  __int64 v7; // x0

  v4 = *(a1 + 144);
  v5 = a3 / 3;
  if ( v4 <= a3 / 3 )
    return 0;
  v6 = a4 / 3;
  if ( ((a4 / 3) | v5) < 0 )
    return 0;
  if ( *(a1 + 148) <= v6 )
    return 0;
  v7 = *(*a1 + 8LL * (v5 + v4 * v6));
  if ( !v7 )
    return 0;
  else
    return LogicTile::isPassableFromWaterPathFinder(v7, a2, a3 % 3, a4 % 3);
}

//----- (000000000043C894) ----------------------------------------------------
__int64 __fastcall LogicTileMap::isPlayerLineOfSightClearFromIndestructibleWall(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5)
{
  return LogicTileMap::isPlayerLineOfSightClear(a1, a2, a3, a4, a5, 1, 0, 0, 0) & 1;
}

//----- (00000000004452CC) ----------------------------------------------------
__int64 __fastcall LogicTileMap::fixNeighbourGaps(__int64 a1, int a2, char a3)
{
  char v3; // w23
  unsigned int v7; // w22
  char v8; // w21

  v3 = a3 & 1;
  v7 = 0;
  if ( (LogicTileMap::fixNeighbourGapsInternal(a1, a2, 0, a3 & 1) & 1) != 0 )
  {
    v7 = 1;
    if ( (LogicTileMap::fixNeighbourGapsInternal(a1, a2, 1, v3) & 1) != 0 )
    {
      if ( (LogicTileMap::fixNeighbourGapsInternal(a1, a2, 2, a3 & 1) & 1) != 0
        && (LogicTileMap::fixNeighbourGapsInternal(a1, a2, 3, a3 & 1) & 1) != 0
        && (LogicTileMap::fixNeighbourGapsInternal(a1, a2, 4, a3 & 1) & 1) != 0
        && (LogicTileMap::fixNeighbourGapsInternal(a1, a2, 5, a3 & 1) & 1) != 0
        && (LogicTileMap::fixNeighbourGapsInternal(a1, a2, 6, a3 & 1) & 1) != 0
        && (LogicTileMap::fixNeighbourGapsInternal(a1, a2, 7, a3 & 1) & 1) != 0 )
      {
        v8 = a3 & 1;
        if ( (LogicTileMap::fixNeighbourGapsInternal(a1, a2, 8, v8) & 1) != 0 )
          LogicTileMap::fixNeighbourGapsInternal(a1, a2, 9, v8);
      }
      return 1;
    }
  }
  return v7;
}

//----- (0000000000491794) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusX(__int64 a1, int a2, int a3, signed int a4, int a5)
{
  unsigned int v5; // w19

  v5 = a4;
  if ( a4 <= a2 )
  {
    if ( a5 - a4 <= a2 )
      return a4 - LogicMath::max(0, a2 - (a5 - a4) - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN + 1) * a3;
  }
  else
  {
    return a4 + LogicMath::max(0, a4 - a2 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN) * a3;
  }
  return v5;
}
// DF20EC: using guessed type int LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN;

//----- (0000000000510550) ----------------------------------------------------
bool __fastcall LogicTileMap::canPlayerSeeFromToNoLOS(__int64 a1, int a2, int a3, int a4, int a5, int a6, char a7)
{
  int v7; // w11
  int v8; // w10
  int v9; // w22
  _BOOL8 result; // x0
  __int64 v12; // x8
  int v15; // w23
  int v16; // w21
  int v17; // w0

  v7 = *(a1 + 144);
  v8 = a4 / 300;
  if ( v7 <= a4 / 300 )
    return 1;
  v9 = a5 / 300;
  result = 1;
  if ( ((a5 / 300) | v8) < 0 || *(a1 + 148) <= v9 )
    return result;
  v12 = *(*a1 + 8LL * (v8 + v7 * v9));
  if ( !v12 || !*(v12 + 56) )
    return 1;
  v15 = a3 / 300;
  v16 = LogicMath::abs((v8 - a2 / 300));
  v17 = LogicMath::abs((v9 - v15));
  if ( (a7 & 1) != 0 )
  {
    if ( v16 <= a6 && v17 <= a6 )
      return v16 * v16 + v17 * v17 <= (a6 * a6);
    return 0;
  }
  if ( v16 > a6 || v17 > a6 )
    return 0;
  return v17 + v16 < 2 * a6;
}

//----- (000000000051FFA0) ----------------------------------------------------
void __fastcall LogicTileMap::fillTeleportPositions(__int64 a1)
{
  int v1; // w8
  int v3; // w20
  _DWORD *v4; // x26
  int v5; // w28
  int v6; // w22
  int v7; // w0
  int v8; // w23
  __int64 v9; // x8
  int v10; // w9
  int v11; // w8
  int v12; // w24
  int v13; // w25
  _DWORD *v14; // x26
  int v15; // w27
  int v16; // w21
  __int64 v17; // x0
  unsigned __int64 v18; // x0
  __int64 *v19; // x8
  __int64 v20; // x9
  __int64 v21; // x11
  int v22; // w9
  _QWORD *v23; // x10
  __int64 v24; // x9
  bool v25; // cc
  __int64 v26; // x10
  _OWORD *v27; // x14
  __int64 *v28; // x13
  __int128 *v29; // x8
  __int64 v30; // x15
  __int128 v31; // q0
  __int128 v32; // q1
  __int64 v33; // t1
  unsigned __int64 v34; // x27
  __int64 v35; // x8
  _DWORD *v36; // x26
  int v37; // w27
  int v38; // w21
  __int64 v39; // x0
  unsigned __int64 v40; // x0
  __int64 *v41; // x8
  __int64 v42; // x9
  unsigned __int64 v43; // x25
  __int64 v44; // x11
  int v45; // w9
  _QWORD *v46; // x10
  __int64 v47; // x9
  __int64 v48; // x10
  _OWORD *v49; // x14
  __int64 *v50; // x13
  __int128 *v51; // x8
  __int64 v52; // x15
  __int128 v53; // q0
  __int128 v54; // q1
  __int64 v55; // t1
  int v56; // w21
  __int64 v57; // x0
  unsigned __int64 v58; // x0
  __int64 v59; // x8
  _DWORD *v60; // x25
  __int64 v61; // x10
  __int64 v62; // x8
  int *v63; // x8
  _DWORD *v64; // x9
  int v65; // t1
  __int64 v66; // x9
  _OWORD *v67; // x12
  __int128 *v68; // x13
  __int64 v69; // x14
  __int128 v70; // q0
  __int128 v71; // q1
  unsigned __int64 v72; // [xsp+0h] [xbp-70h]
  void *v73; // [xsp+8h] [xbp-68h]
  _DWORD *v74; // [xsp+10h] [xbp-60h]
  int v75; // [xsp+18h] [xbp-58h]

  if ( *(a1 + 144) < 1 )
    return;
  v72 = 0;
  v73 = 0;
  v1 = *(a1 + 148);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v75 = 0;
  if ( v1 >= 1 )
  {
LABEL_5:
    v6 = 0;
    while ( 1 )
    {
      v7 = LogicMapLoader::get(*(a1 + 72), v3, v6);
      if ( (v7 - 99) > 3 )
        goto LABEL_6;
      v8 = v7;
      v9 = v75;
      while ( v9 > 0 )
      {
        v10 = v4[--v9];
        if ( v10 == v7 )
          goto LABEL_6;
      }
      v11 = *(a1 + 144);
      v12 = v3;
      if ( v3 >= v11 )
        goto LABEL_6;
      while ( *(a1 + 148) < 1 )
      {
LABEL_81:
        if ( ++v12 >= v11 )
          goto LABEL_6;
      }
      v13 = 0;
      while ( LogicMapLoader::get(*(a1 + 72), v12, v13) != v8 || v3 == v12 && v6 == v13 )
      {
        if ( ++v13 >= *(a1 + 148) )
        {
          v11 = *(a1 + 144);
          goto LABEL_81;
        }
      }
      v74 = v4;
      v14 = ___Znwm(8u);
      LogicVector2::LogicVector2(v14, v3, v6);
      v15 = *(a1 + 124);
      if ( v15 == *(a1 + 120) )
      {
        v16 = 2 * v15 ? 2 * v15 : 5;
        if ( v15 < v16 )
          break;
      }
LABEL_41:
      v35 = *(a1 + 112);
      *(a1 + 124) = v15 + 1;
      *(v35 + 8LL * v15) = v14;
      v36 = ___Znwm(8u);
      LogicVector2::LogicVector2(v36, v12, v13);
      v37 = *(a1 + 124);
      if ( v37 != *(a1 + 120) )
        goto LABEL_62;
      v38 = 2 * v37 ? 2 * v37 : 5;
      if ( v37 >= v38 )
        goto LABEL_62;
      if ( v38 >> 61 )
        v39 = -1;
      else
        v39 = 8LL * v38;
      v40 = ___Znam(v39);
      v41 = *(a1 + 112);
      v42 = (v37 - 1);
      v43 = v40;
      if ( v37 >= 1 )
      {
        v44 = v42 + 1;
        if ( (v42 + 1) < 4 )
        {
          v45 = v37;
          v46 = v40;
          goto LABEL_57;
        }
        v47 = v42;
        if ( v40 < &v41[v47 + 1] )
        {
          v25 = v40 + v47 * 8 + 8 > v41;
          v45 = v37;
          v46 = v40;
          if ( v25 )
            goto LABEL_91;
        }
        v48 = v44 & 0x1FFFFFFFCLL;
        v49 = (v40 + 16);
        v45 = v37 - (v44 & 0xFFFFFFFC);
        v50 = &v41[v48];
        v46 = (v40 + v48 * 8);
        v51 = (v41 + 2);
        v52 = v44 & 0x1FFFFFFFCLL;
        do
        {
          v53 = *(v51 - 1);
          v54 = *v51;
          v52 -= 4;
          v51 += 2;
          *(v49 - 1) = v53;
          *v49 = v54;
          v49 += 2;
        }
        while ( v52 );
        v41 = v50;
        if ( v44 != (v44 & 0x1FFFFFFFCLL) )
        {
LABEL_91:
          do
          {
LABEL_57:
            v55 = *v41++;
            --v45;
            *v46++ = v55;
          }
          while ( v45 > 0 );
        }
        v41 = *(a1 + 112);
      }
      if ( v41 )
      {
        ___ZdaPv(v41);
        v37 = *(a1 + 124);
      }
      *(a1 + 112) = v43;
      *(a1 + 120) = v38;
LABEL_62:
      *(a1 + 124) = v37 + 1;
      *(*(a1 + 112) + 8LL * v37) = v36;
      if ( v75 == v5 )
      {
        v56 = 2 * v5 ? 2 * v5 : 5;
        if ( v5 < v56 )
        {
          if ( v56 >> 62 )
            v57 = -1;
          else
            v57 = 4LL * v56;
          v58 = ___Znam(v57);
          v59 = (v5 - 1);
          v60 = v58;
          if ( v5 >= 1 )
          {
            v61 = v59 + 1;
            if ( (v59 + 1) < 8 || (v62 = v59, v58 < &v74[v62 + 1]) && v72 < v58 + v62 * 4 + 4 )
            {
              v63 = v74;
              v64 = v58;
              goto LABEL_75;
            }
            v66 = v61 & 0x1FFFFFFF8LL;
            v67 = (v58 + 16);
            v5 -= v61 & 0xFFFFFFF8;
            v63 = &v74[v66];
            v64 = (v58 + v66 * 4);
            v68 = (v74 + 4);
            v69 = v61 & 0x1FFFFFFF8LL;
            do
            {
              v70 = *(v68 - 1);
              v71 = *v68;
              v69 -= 8;
              v68 += 2;
              *(v67 - 1) = v70;
              *v67 = v71;
              v67 += 2;
            }
            while ( v69 );
            if ( v61 != (v61 & 0x1FFFFFFF8LL) )
            {
              do
              {
LABEL_75:
                v65 = *v63++;
                --v5;
                *v64++ = v65;
              }
              while ( v5 > 0 );
            }
          }
          if ( v74 )
            ___ZdaPv(v73);
          v5 = v56;
          v4 = v60;
          v72 = v60;
          goto LABEL_80;
        }
      }
      v60 = v73;
      v4 = v74;
LABEL_80:
      v73 = v60;
      v4[v75++] = v8;
LABEL_6:
      v1 = *(a1 + 148);
      if ( ++v6 >= v1 )
        goto LABEL_3;
    }
    if ( v16 >> 61 )
      v17 = -1;
    else
      v17 = 8LL * v16;
    v18 = ___Znam(v17);
    v19 = *(a1 + 112);
    v20 = (v15 - 1);
    if ( v15 < 1 )
    {
LABEL_38:
      if ( v19 )
      {
        v34 = v18;
        ___ZdaPv(v19);
        v18 = v34;
        v15 = *(a1 + 124);
      }
      *(a1 + 112) = v18;
      *(a1 + 120) = v16;
      goto LABEL_41;
    }
    v21 = v20 + 1;
    if ( (v20 + 1) >= 4 )
    {
      v24 = v20;
      if ( v18 >= &v19[v24 + 1] || (v25 = v18 + v24 * 8 + 8 > v19, v22 = v15, v23 = v18, !v25) )
      {
        v26 = v21 & 0x1FFFFFFFCLL;
        v27 = (v18 + 16);
        v22 = v15 - (v21 & 0xFFFFFFFC);
        v28 = &v19[v26];
        v23 = (v18 + v26 * 8);
        v29 = (v19 + 2);
        v30 = v21 & 0x1FFFFFFFCLL;
        do
        {
          v31 = *(v29 - 1);
          v32 = *v29;
          v30 -= 4;
          v29 += 2;
          *(v27 - 1) = v31;
          *v27 = v32;
          v27 += 2;
        }
        while ( v30 );
        v19 = v28;
        if ( v21 == (v21 & 0x1FFFFFFFCLL) )
          goto LABEL_37;
      }
    }
    else
    {
      v22 = v15;
      v23 = v18;
    }
    do
    {
      v33 = *v19++;
      --v22;
      *v23++ = v33;
    }
    while ( v22 > 0 );
LABEL_37:
    v19 = *(a1 + 112);
    goto LABEL_38;
  }
LABEL_3:
  while ( ++v3 < *(a1 + 144) )
  {
    if ( v1 >= 1 )
      goto LABEL_5;
  }
  if ( v4 )
    ___ZdaPv(v73);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000540220) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getPathFinderCost(__int64 a1, char a2, int a3, int a4, char a5, char a6)
{
  int v6; // w9

  v6 = *(a1 + 144);
  if ( a3 / 3 >= v6 || a4 < -2 || a3 < -2 || a4 / 3 >= *(a1 + 148) )
    return 0x7FFFFFFF;
  else
    return LogicTile::getPathFinderCost(*(*a1 + 8LL * (a3 / 3 + v6 * (a4 / 3))), a2, a3 % 3, a4 % 3, a5 & 1, a6 & 1);
}

//----- (000000000055180C) ----------------------------------------------------
void __fastcall LogicTileMap::destructSpecialSequence(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  __int64 v4; // x9
  _QWORD *v5; // x20
  void *v6; // x0
  void *v7; // x0
  int v8; // w8
  __int64 j; // x21
  void **v10; // x20
  int v11; // w8
  __int64 k; // x21
  void **v13; // x20

  v1 = *(a1 + 92);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(a1 + 80);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        LogicMapLoader::destruct(*(v4 + 8 * i));
        v6 = v5[3];
        if ( v6 )
          ___ZdaPv(v6);
        v5[3] = 0;
        v5[4] = 0;
        v7 = v5[1];
        if ( v7 )
          ___ZdaPv(v7);
        ___ZdlPv(v5);
        v1 = *(a1 + 92);
      }
    }
  }
  v8 = *(a1 + 44);
  if ( v8 >= 1 )
  {
    for ( j = 0; j < v8; ++j )
    {
      v10 = *(*(a1 + 32) + 8 * j);
      if ( v10 )
      {
        if ( *v10 )
          ___ZdaPv(*v10);
        ___ZdlPv(v10);
        v8 = *(a1 + 44);
      }
    }
  }
  v11 = *(a1 + 60);
  if ( v11 >= 1 )
  {
    for ( k = 0; k < v11; ++k )
    {
      v13 = *(*(a1 + 48) + 8 * k);
      if ( v13 )
      {
        if ( *v13 )
          ___ZdaPv(*v13);
        ___ZdlPv(v13);
        v11 = *(a1 + 60);
      }
    }
  }
  *(a1 + 92) = 0;
  *(a1 + 44) = 0;
  *(a1 + 60) = 0;
}

//----- (000000000056D9EC) ----------------------------------------------------
__int64 __fastcall LogicTileMap::calculateCollisionForLargerCharacters(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 *v5; // x21
  __int64 v6; // x20
  int v7; // w8
  int v8; // w20
  int v9; // w24
  signed int v10; // w23
  signed int v11; // w25
  int v12; // w22
  int v13; // w23
  int v14; // w25
  int v15; // w27
  int v17; // w28
  int v18; // w23
  int v19; // w8
  int v20; // w26
  int v21; // w8
  int v22; // w9
  _QWORD *v23; // x8
  int v24; // w3
  char v25; // w4
  char v26; // w5
  signed int v27; // w1
  int v28; // w8
  unsigned __int64 v29; // x10
  unsigned __int64 v30; // x9
  unsigned __int64 v31; // x10
  int v32; // w11
  int v33; // w9
  int v34; // w8
  unsigned int v35; // w21
  signed int v36; // w23
  unsigned int v37; // w20
  unsigned int v38; // w24
  signed int v39; // w11
  signed int v40; // w8
  unsigned int v41; // w3
  signed int v42; // w1
  signed int v43; // w8
  signed int v44; // w9
  __int64 v45; // [xsp+0h] [xbp-80h]
  int v46; // [xsp+20h] [xbp-60h]
  int v47; // [xsp+24h] [xbp-5Ch]
  int v48; // [xsp+28h] [xbp-58h]

  v1 = result;
  if ( *(result + 168) >= 1 )
  {
    v2 = 0;
    do
    {
      result = LogicTile::resetPassableArea(*(*v1 + 8 * v2));
      v3 = *(v1 + 168);
      ++v2;
    }
    while ( v2 < v3 );
    if ( v3 >= 1 )
    {
      v4 = 0;
      while ( 1 )
      {
        v45 = v4;
        v5 = *(*v1 + 8 * v4);
        result = LogicTileData::blocksMovement(*v5);
        if ( (result & 1) != 0 )
        {
          v6 = *v5;
          if ( (LogicTileData::blocksMovement(*v5) & 1) != 0 && (LogicTileData::blocksProjectiles(v6) & 1) == 0 )
            v48 = LogicTileData::isDestructibleWithPiercing(v6) ^ 1;
          else
            LOBYTE(v48) = 0;
          v7 = *(v1 + 144);
          v8 = v45 / v7;
          v9 = 3 * (v45 % v7);
          v10 = 3 * (v45 / v7) - 2;
          v11 = 3 * (v45 / v7) + 4;
          v12 = LogicMath::clamp(v9 - 2, 0, *(v1 + 160) - 1);
          v47 = LogicMath::clamp(v10, 0, *(v1 + 164) - 1);
          v13 = LogicMath::clamp(v9 + 4, 0, *(v1 + 160) - 1);
          result = LogicMath::clamp(v11, 0, *(v1 + 164) - 1);
          v46 = v13;
          if ( v12 <= v13 )
            break;
        }
LABEL_6:
        v4 = v45 + 1;
        if ( v45 + 1 >= *(v1 + 168) )
          goto LABEL_46;
      }
      v14 = result;
      v15 = -3 * v8;
      while ( v47 > v14 )
      {
LABEL_14:
        if ( v12++ >= v46 )
          goto LABEL_6;
      }
      v17 = v47 - 1;
      v18 = v12 / 3;
      while ( 1 )
      {
        v19 = v15 + v17;
        v20 = v17 + 1;
        if ( v15 + v17 == 3 || v12 == v9 - 2 || v12 == v9 + 4 || v15 + v17 == -3 )
        {
          if ( (LogicTileData::isDestructibleAny(*v5) & 1) != 0 )
          {
            if ( (LogicTileData::isDestructibleAny(*v5) & 1) != 0 && (LogicTileData::blocksProjectiles(*v5) & 1) == 0 )
              result = LogicTileData::blocksMovement(*v5);
            else
              result = 1;
          }
          else
          {
            result = 0;
          }
          v28 = *(v1 + 144);
          if ( v28 <= v18 )
            goto LABEL_19;
          v29 = 1431655766LL * v20;
          v30 = v29 >> 63;
          v31 = HIDWORD(v29);
          v32 = v20 / 3;
          if ( ((v20 / 3) | v18) < 0 )
            goto LABEL_19;
          if ( *(v1 + 148) <= v32 )
            goto LABEL_19;
          v23 = *(*v1 + 8LL * (v18 + v28 * v32));
          if ( !v23 )
            goto LABEL_19;
          v24 = v20 - 3 * (v31 + v30);
          v26 = result & 1;
          v27 = 2;
          v25 = v48 & 1;
        }
        else
        {
          if ( v19 != 2 && v12 != v9 - 1 && v12 != v9 + 3 && v19 != -2 )
            goto LABEL_19;
          if ( (LogicTileData::isDestructibleAny(*v5) & 1) != 0 )
            result = (LogicTileData::isDestructibleAny(*v5) & 1) != 0
                  && (LogicTileData::blocksProjectiles(*v5) & 1) == 0
                   ? LogicTileData::blocksMovement(*v5)
                   : 1LL;
          else
            result = 0;
          v21 = *(v1 + 144);
          if ( v21 <= v18 )
            goto LABEL_19;
          v22 = v20 / 3;
          if ( ((v20 / 3) | v18) < 0 )
            goto LABEL_19;
          if ( *(v1 + 148) <= v22 )
            goto LABEL_19;
          v23 = *(*v1 + 8LL * (v18 + v21 * v22));
          if ( !v23 )
            goto LABEL_19;
          v24 = v17 - 3 * v22 + 1;
          v25 = v48 & 1;
          v26 = result & 1;
          v27 = 1;
        }
        result = LogicTile::markBlockableForLargeSize(v23, v27, v12 % 3, v24, v25, v26);
LABEL_19:
        if ( ++v17 >= v14 )
          goto LABEL_14;
      }
    }
  }
LABEL_46:
  v33 = *(v1 + 160);
  if ( v33 >= 1 )
  {
    v34 = *(v1 + 164);
    v35 = 0;
    if ( v34 >= 1 )
      goto LABEL_50;
LABEL_48:
    while ( 1 )
    {
      v33 = *(v1 + 160);
      if ( ++v35 >= v33 )
        break;
      if ( v34 >= 1 )
      {
LABEL_50:
        v36 = v35 / 3;
        v37 = v35 % 3;
        v38 = 0;
        if ( v35 )
        {
          while ( 1 )
          {
            v39 = v38 / 3;
            if ( v38 == v34 - 1 || !v38 || v35 == v33 - 1 )
            {
              v43 = *(v1 + 144);
              if ( v43 > v36 && *(v1 + 148) > v39 )
              {
                result = *(*v1 + 8LL * (v36 + v43 * v39));
                if ( result )
                {
                  v41 = v38 % 3;
                  v42 = 1;
                  goto LABEL_63;
                }
              }
            }
            else if ( v35 == 1 || v38 == v34 - 2 || v38 == 1 || v35 == v33 - 2 )
            {
              v40 = *(v1 + 144);
              if ( v40 > v36 && *(v1 + 148) > v39 )
              {
                result = *(*v1 + 8LL * (v36 + v40 * v39));
                if ( result )
                {
                  v41 = v38 % 3;
                  v42 = 2;
LABEL_63:
                  result = LogicTile::markBlockableForLargeSize(result, v42, v37, v41, 0, 0);
                }
              }
            }
            v34 = *(v1 + 164);
            if ( ++v38 >= v34 )
              goto LABEL_48;
            v33 = *(v1 + 160);
          }
        }
        do
        {
          v44 = *(v1 + 144);
          if ( v44 > v36 && *(v1 + 148) > (v38 / 3) )
          {
            result = *(*v1 + 8LL * (v36 + v44 * (v38 / 3)));
            if ( result )
            {
              result = LogicTile::markBlockableForLargeSize(result, 1, v37, v38 % 3, 0, 0);
              v34 = *(v1 + 164);
            }
          }
          ++v38;
        }
        while ( v38 < v34 );
      }
    }
  }
  return result;
}

//----- (0000000000570A3C) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusLogicXLeft(__int64 a1, int a2)
{
  int v2; // w19
  int v3; // w9
  int v4; // w10

  v2 = LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
  v3 = a2 / 100;
  if ( LogicTileMap::VISIBILITY_RAD_SUBTILES_X <= a2 / 100 )
  {
    v4 = *(a1 + 160) - LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
    if ( v4 <= v3 )
      v2 += LogicMath::max(0, v3 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN - v4 + 1);
  }
  else
  {
    v2 -= LogicMath::max(
            0,
            LogicTileMap::VISIBILITY_RAD_SUBTILES_X - a2 / 100 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN);
  }
  return (100 * v2);
}
// DF20EC: using guessed type int LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN;
// E0F384: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_X;

//----- (00000000005C5434) ----------------------------------------------------
long double __fastcall LogicTileMap::destruct(__int64 a1)
{
  int v1; // w9
  __int64 *v3; // x0
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 *v6; // x8
  void *v7; // x0
  void *v8; // x0
  __int64 v9; // x0
  void **v10; // x21
  __int64 v11; // x0
  _QWORD *v12; // x20
  void *v13; // x0
  void *v14; // x0
  int v15; // w8
  __int64 i; // x22
  __int64 v17; // x9
  void *v18; // x20
  long double result; // q0

  v1 = *(a1 + 168);
  v3 = *a1;
  if ( v1 >= 1 )
  {
    v4 = 0;
    v5 = *v3;
    if ( *v3 )
      goto LABEL_7;
    while ( ++v4 < v1 )
    {
      v5 = v3[v4];
      if ( v5 )
      {
LABEL_7:
        LogicTile::destruct(v5);
        v6 = *a1;
        v7 = *(*a1 + 8 * v4);
        if ( v7 )
        {
          ___ZdlPv(v7);
          v6 = *a1;
        }
        v6[v4] = 0;
        v1 = *(a1 + 168);
        v3 = *a1;
      }
    }
  }
  if ( v3 )
    ___ZdaPv(v3);
  v8 = *(a1 + 24);
  *a1 = 0;
  if ( v8 )
    ___ZdaPv(v8);
  v10 = (a1 + 64);
  v9 = *(a1 + 64);
  *(a1 + 24) = 0;
  if ( v9 )
  {
    LogicPathFinder::destruct(v9);
    if ( *v10 )
      ___ZdlPv(*v10);
    *v10 = 0;
  }
  v11 = *(a1 + 72);
  if ( v11 )
  {
    LogicMapLoader::destruct(v11);
    v12 = *(a1 + 72);
    if ( v12 )
    {
      v13 = v12[3];
      if ( v13 )
        ___ZdaPv(v13);
      v12[3] = 0;
      v12[4] = 0;
      v14 = v12[1];
      if ( v14 )
        ___ZdaPv(v14);
      ___ZdlPv(v12);
    }
    *(a1 + 72) = 0;
  }
  v15 = *(a1 + 124);
  if ( v15 >= 1 )
  {
    for ( i = 0; i < v15; ++i )
    {
      v17 = *(a1 + 112);
      v18 = *(v17 + 8 * i);
      if ( v18 )
      {
        LogicVector2::destruct(*(v17 + 8 * i));
        ___ZdlPv(v18);
        v15 = *(a1 + 124);
      }
    }
  }
  *(a1 + 124) = 0;
  LogicTileMap::destructSpecialSequence(a1);
  LogicVector2::destruct((a1 + 128));
  LogicVector2::destruct((a1 + 136));
  *a1 = 0;
  *(a1 + 24) = 0;
  *v10 = 0;
  *(a1 + 72) = 0;
  *(a1 + 174) = 0;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000005D50BC) ----------------------------------------------------
__int64 __fastcall LogicTileMap::update(__int64 result, __int64 a2, float a3)
{
  __int64 v4; // x20
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x23
  float v9; // s0

  if ( *(result + 168) >= 1 )
  {
    v4 = result;
    v6 = 0;
    do
    {
      v7 = *(*v4 + 8 * v6);
      result = LogicTileData::isDestructibleAny(*(v7 + 8));
      if ( (result & 1) != 0 )
      {
        result = LogicTileData::blocksProjectiles(*(v7 + 8));
        if ( (result & 1) == 0 )
        {
          result = LogicTileData::blocksMovement(*(v7 + 8));
          if ( (result & 1) == 0 )
          {
            result = LogicTileData::getRespawnSeconds(*(v7 + 8));
            if ( result >= 1 )
            {
              v8 = *v7;
              result = LogicDataTables::getOpenTileData();
              if ( v8 == result )
              {
                v9 = *(v7 + 44) - a3;
                *(v7 + 44) = v9;
                if ( v9 <= 0.0 )
                {
                  LogicTile::setData(v7, *(v7 + 8));
                  result = (*(*a2 + 64LL))(a2, (v6 % *(v4 + 144)));
                }
              }
            }
          }
        }
      }
      ++v6;
    }
    while ( v6 < *(v4 + 168) );
  }
  return result;
}

//----- (00000000005DB03C) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusSubtilesXRight(__int64 a1, int a2)
{
  unsigned int v2; // w19
  int v3; // w9
  int v4; // w10

  v2 = LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
  v3 = a2 / 100;
  if ( LogicTileMap::VISIBILITY_RAD_SUBTILES_X <= a2 / 100 )
  {
    v4 = *(a1 + 160) - LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
    if ( v4 <= v3 )
      v2 -= LogicMath::max(0, v3 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN - v4 + 1);
  }
  else
  {
    v2 += LogicMath::max(
            0,
            LogicTileMap::VISIBILITY_RAD_SUBTILES_X - a2 / 100 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN);
  }
  return v2;
}
// DF20EC: using guessed type int LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN;
// E0F384: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_X;

//----- (00000000005E4088) ----------------------------------------------------
__int64 __fastcall LogicTileMap::tileToLogic(int a1)
{
  return (300 * a1 + 150);
}

//----- (0000000000609910) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusLogicY(__int64 a1, int a2, int a3, char a4)
{
  int *v4; // x8
  int *v5; // x9
  int v6; // w20
  int v7; // w8
  int v8; // w9
  int v9; // w10

  v4 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
  v5 = &LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;
  if ( (a3 != 1 || (a4 & 1) != 0) && (a3 != -1 || (a4 & 1) == 0) )
  {
    v5 = LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_UP;
    v4 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
  }
  v6 = *v5;
  v7 = *v4;
  v8 = a2 / 100;
  if ( v6 <= a2 / 100 )
  {
    v9 = *(a1 + 164) - v6;
    if ( v9 <= v8 )
      v6 -= LogicMath::max(0, v8 - v9 - v7 + 1) * a3;
  }
  else
  {
    v6 += LogicMath::max(0, v6 - a2 / 100 - v7) * a3;
  }
  return (100 * v6);
}
// E087EC: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
// E10C18: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
// 1067540: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;

//----- (000000000060CD2C) ----------------------------------------------------
__int64 __fastcall LogicTileMap::isLineOfSightClear(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        char a6,
        char a7,
        char a8)
{
  return LogicPathFinder::isLineOfSightClear(*(a1 + 64), a2, a3, a4, a5, a6 & 1, a7 & 1, a8 & 1);
}

//----- (0000000000651990) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusSubtilesX(__int64 a1, int a2, int a3)
{
  unsigned int v3; // w20
  int v4; // w9
  int v5; // w10

  v3 = LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
  v4 = a2 / 100;
  if ( LogicTileMap::VISIBILITY_RAD_SUBTILES_X <= a2 / 100 )
  {
    v5 = *(a1 + 160) - LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
    if ( v5 <= v4 )
      v3 -= LogicMath::max(0, v4 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN - v5 + 1) * a3;
  }
  else
  {
    v3 += LogicMath::max(
            0,
            LogicTileMap::VISIBILITY_RAD_SUBTILES_X - a2 / 100 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN)
        * a3;
  }
  return v3;
}
// DF20EC: using guessed type int LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN;
// E0F384: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_X;

//----- (0000000000663F84) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusLogicYUp(__int64 a1, int a2, char a3)
{
  int *v3; // x8
  int *v4; // x9
  int v5; // w19
  int v6; // w8
  int v7; // w9
  int v8; // w10

  v3 = &LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;
  if ( (a3 & 1) == 0 )
    v3 = LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_UP;
  v4 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
  if ( (a3 & 1) == 0 )
    v4 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
  v5 = *v3;
  v6 = *v4;
  v7 = a2 / 100;
  if ( v5 <= a2 / 100 )
  {
    v8 = *(a1 + 164) - v5;
    if ( v8 <= v7 )
      v5 += LogicMath::max(0, v7 - v6 - v8 + 1);
  }
  else
  {
    v5 -= LogicMath::max(0, v5 - a2 / 100 - v6);
  }
  return (100 * v5);
}
// E087EC: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
// E10C18: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
// 1067540: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;

//----- (000000000067359C) ----------------------------------------------------
__int64 __fastcall LogicTileMap::logicToPathFinderTile(int a1)
{
  return (a1 / 100);
}

//----- (00000000006B2E20) ----------------------------------------------------
__int64 __fastcall LogicTileMap::isPlayerLineOfSightClearFromWater(__int64 a1, int a2, int a3, int a4, int a5)
{
  return LogicTileMap::isPlayerLineOfSightClear(a1, a2, a3, a4, a5, 0, 1, 0, 0) & 1;
}

//----- (00000000006C1D10) ----------------------------------------------------
__int64 __fastcall LogicTileMap::findClosestPassableAndFreeTile(
        __int64 a1,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int *a7,
        __int64 a8)
{
  signed int v10; // w21
  int v14; // w20
  signed int v15; // w19
  signed int v16; // w23
  int v17; // w27
  int v18; // w19
  int v19; // w21
  int v20; // w0
  int v21; // w23
  int v22; // w21
  char v23; // w1
  bool v24; // cc
  int v25; // w28
  int v26; // w25
  int v27; // w22
  int v28; // w8
  int v29; // w9
  _QWORD *v30; // x0
  int v31; // w24
  __int64 v32; // x8
  __int64 v33; // x10
  int v34; // w12
  char v35; // w9
  int v36; // w13
  int v37; // w8
  int v38; // w9
  _QWORD *v39; // x0
  int v40; // w24
  __int64 v41; // x8
  __int64 v42; // x10
  int v43; // w12
  char v44; // w9
  int v45; // w13
  __int64 result; // x0
  int v48; // [xsp+14h] [xbp-7Ch]
  int v49; // [xsp+18h] [xbp-78h]
  int v50; // [xsp+1Ch] [xbp-74h]
  __int64 v51; // [xsp+20h] [xbp-70h]
  int v52; // [xsp+28h] [xbp-68h]
  int v53; // [xsp+2Ch] [xbp-64h]
  int v54; // [xsp+30h] [xbp-60h]
  int v55; // [xsp+34h] [xbp-5Ch]
  char v56; // [xsp+38h] [xbp-58h]
  unsigned int v57; // [xsp+3Ch] [xbp-54h]

  v52 = a3;
  v10 = a3 + 20;
  v14 = a4;
  v15 = a4 - 20;
  v16 = a4 + 20;
  v17 = LogicMath::clamp(a3 - 20, 0, *(a1 + 160) - 1);
  v18 = LogicMath::clamp(v15, 0, *(a1 + 164) - 1);
  v19 = LogicMath::clamp(v10, 0, *(a1 + 160) - 1);
  v20 = LogicMath::clamp(v16, 0, *(a1 + 164) - 1);
  if ( v17 > v19 )
    goto LABEL_47;
  v21 = v20;
  v53 = a5;
  v54 = v19;
  v49 = -1;
  v50 = a6;
  v22 = 0x7FFFFFFF;
  v23 = a2;
  v48 = -1;
  v51 = a8;
  v55 = v18;
  v56 = a2;
  if ( v18 <= v20 )
    goto LABEL_6;
  while ( 1 )
  {
    v18 = v55;
    v24 = v17++ < v54;
    if ( !v24 )
      break;
    if ( v55 <= v21 )
    {
LABEL_6:
      v25 = v18;
      v26 = (v17 - v52) * (v17 - v52);
      v27 = v17 / 3;
      v57 = v17 % 3;
      if ( v53 == -1 )
      {
        do
        {
          if ( v26 + (v25 - v14) * (v25 - v14) < v22 )
          {
            v37 = *(a1 + 144);
            if ( v37 > v27 )
            {
              v38 = v25 / 3;
              if ( (((v25 / 3) | v27) & 0x80000000) == 0 && *(a1 + 148) > v38 )
              {
                v39 = *(*a1 + 8LL * (v27 + v37 * v38));
                if ( v39 )
                {
                  v40 = *(a1 + 160);
                  if ( (LogicTile::isPassablePathFinder(v39, v23, v57, v25 % 3, 0, 0) & 1) != 0 )
                  {
                    v23 = v56;
                    if ( !v51 )
                      goto LABEL_44;
                    v41 = *(v51 + 12);
                    if ( v41 <= 0 )
                      goto LABEL_44;
                    v42 = 0;
                    v43 = v17 + v40 * v25;
                    v44 = 1;
                    do
                    {
                      v45 = *(*v51 + 4 * v42++);
                      if ( v43 == v45 )
                        v44 = 0;
                    }
                    while ( v42 < v41 && v43 != v45 );
                    if ( (v44 & 1) != 0 )
                    {
LABEL_44:
                      v22 = v26 + (v25 - v14) * (v25 - v14);
                      v48 = v25;
                      v49 = v17;
                    }
                  }
                  else
                  {
                    v23 = v56;
                  }
                }
              }
            }
          }
          v24 = v25++ < v21;
        }
        while ( v24 );
      }
      else
      {
        do
        {
          if ( v26 + (v25 - v14) * (v25 - v14) < v22 )
          {
            v28 = *(a1 + 144);
            if ( v28 > v27 )
            {
              v29 = v25 / 3;
              if ( (((v25 / 3) | v27) & 0x80000000) == 0 && *(a1 + 148) > v29 )
              {
                v30 = *(*a1 + 8LL * (v27 + v28 * v29));
                if ( v30 )
                {
                  v31 = *(a1 + 160);
                  if ( (LogicTile::isPassablePathFinder(v30, v23, v57, v25 % 3, 0, 0) & 1) != 0
                    && (LogicPathFinder::isLineOfSightClear(*(a1 + 64), v17, v25, v53, v50, 0, 0, 0) & 1) != 0 )
                  {
                    v23 = v56;
                    if ( !v51 )
                      goto LABEL_26;
                    v32 = *(v51 + 12);
                    if ( v32 < 1 )
                      goto LABEL_26;
                    v33 = 0;
                    v34 = v17 + v31 * v25;
                    v35 = 1;
                    do
                    {
                      v36 = *(*v51 + 4 * v33++);
                      if ( v34 == v36 )
                        v35 = 0;
                    }
                    while ( v33 < v32 && v34 != v36 );
                    if ( (v35 & 1) != 0 )
                    {
LABEL_26:
                      v22 = v26 + (v25 - v14) * (v25 - v14);
                      v48 = v25;
                      v49 = v17;
                    }
                  }
                  else
                  {
                    v23 = v56;
                  }
                }
              }
            }
          }
          v24 = v25++ < v21;
        }
        while ( v24 );
      }
    }
  }
  if ( v49 == -1 )
  {
LABEL_47:
    result = 0;
  }
  else
  {
    v14 = v48;
    result = 1;
    v52 = v49;
  }
  *a7 = v52;
  a7[1] = v14;
  return result;
}

//----- (00000000006D0860) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getTile(__int64 a1, int a2, int a3)
{
  int v3; // w9
  __int64 result; // x0

  v3 = *(a1 + 144);
  if ( v3 <= a2 )
    return 0;
  result = 0;
  if ( ((a3 | a2) & 0x80000000) == 0 && *(a1 + 148) > a3 )
    return *(*a1 + 8LL * (a2 + v3 * a3));
  return result;
}

//----- (00000000007EDC44) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusLogicX(__int64 a1, int a2, int a3)
{
  int v3; // w20
  int v4; // w9
  int v5; // w10

  v3 = LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
  v4 = a2 / 100;
  if ( LogicTileMap::VISIBILITY_RAD_SUBTILES_X <= a2 / 100 )
  {
    v5 = *(a1 + 160) - LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
    if ( v5 <= v4 )
      v3 -= LogicMath::max(0, v4 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN - v5 + 1) * a3;
  }
  else
  {
    v3 += LogicMath::max(
            0,
            LogicTileMap::VISIBILITY_RAD_SUBTILES_X - a2 / 100 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN)
        * a3;
  }
  return (100 * v3);
}
// DF20EC: using guessed type int LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN;
// E0F384: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_X;

//----- (00000000007F96F8) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getTile(__int64 a1, int a2)
{
  if ( a2 < 0 || *(a1 + 168) <= a2 )
    return 0;
  else
    return *(*a1 + 8LL * a2);
}

//----- (000000000086EA14) ----------------------------------------------------
__int64 __fastcall LogicTileMap::isPlayerLineOfSightClearIgnoreDynamicWalls(__int64 a1, int a2, int a3, int a4, int a5)
{
  return LogicTileMap::isPlayerLineOfSightClear(a1, a2, a3, a4, a5, 0, 0, 0, 1) & 1;
}

//----- (000000000086F5B0) ----------------------------------------------------
__int64 __fastcall LogicTileMap::isPlayerLineOfSightClear(__int64 a1, int a2, int a3, int a4, int a5)
{
  return LogicTileMap::isPlayerLineOfSightClear(a1, a2, a3, a4, a5, 0, 0, 0, 0) & 1;
}

//----- (00000000008A7528) ----------------------------------------------------
__int64 __fastcall LogicTileMap::logicToTile(int a1)
{
  return (a1 / 300);
}

//----- (00000000008C1B74) ----------------------------------------------------
__int64 __fastcall LogicTileMap::isInsideVisibilityRect(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        char a9)
{
  int v9; // w28
  int v10; // w19
  int v14; // w9
  int v15; // w27
  int v16; // w9
  int *v17; // x9
  __int64 v18; // x8
  int v19; // w22
  unsigned __int64 v20; // x9
  __int64 v21; // x10
  int *v22; // x8
  int v23; // w21
  int v24; // w8
  int v25; // w9
  int v26; // w24
  int v27; // w23
  int v28; // w9
  int *v29; // x8
  int v30; // w19
  int *v31; // x8
  int v32; // w8
  int v33; // w9
  int v36; // [xsp+4h] [xbp-6Ch]
  __int64 v39; // [xsp+10h] [xbp-60h]

  v9 = LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
  v10 = a2 / 100;
  if ( LogicTileMap::VISIBILITY_RAD_SUBTILES_X <= a2 / 100 )
  {
    v14 = *(a1 + 160) - LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
    if ( v14 <= v10 )
      v9 += LogicMath::max(0, (v10 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN - v14 + 1));
  }
  else
  {
    v9 -= LogicMath::max(
            0,
            (LogicTileMap::VISIBILITY_RAD_SUBTILES_X - a2 / 100 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN));
  }
  v15 = LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
  v39 = a1;
  if ( LogicTileMap::VISIBILITY_RAD_SUBTILES_X <= v10 )
  {
    v16 = *(a1 + 160) - LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
    if ( v16 <= v10 )
      v15 -= LogicMath::max(0, (v10 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN - v16 + 1));
  }
  else
  {
    v15 += LogicMath::max(
             0,
             (LogicTileMap::VISIBILITY_RAD_SUBTILES_X - v10 - LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN));
  }
  if ( (a9 & 1) != 0 )
    v17 = &LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;
  else
    v17 = LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_UP;
  v36 = a3;
  v18 = 1374389535LL * a3;
  v19 = *v17;
  v20 = v18 >> 63;
  v21 = v18 >> 37;
  if ( (a9 & 1) != 0 )
    v22 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
  else
    v22 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
  v23 = v21 + v20;
  v24 = *v22;
  v25 = v19 - (v21 + v20);
  v26 = a6;
  v27 = a2 - a6;
  if ( v19 <= v23 )
  {
    v28 = *(v39 + 164) - v19;
    if ( v28 <= v23 )
      v19 += LogicMath::max(0, (v23 - v24 - v28 + 1));
  }
  else
  {
    v19 -= LogicMath::max(0, (v25 - v24));
  }
  if ( (a9 & 1) != 0 )
    v29 = LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_UP;
  else
    v29 = &LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;
  v30 = *v29;
  if ( (a9 & 1) != 0 )
    v31 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
  else
    v31 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
  v32 = *v31;
  if ( v30 <= v23 )
  {
    v33 = *(v39 + 164) - v30;
    if ( v33 <= v23 )
      v30 -= LogicMath::max(0, (v23 - v32 - v33 + 1));
  }
  else
  {
    v30 += LogicMath::max(0, (v30 - v23 - v32));
  }
  if ( v27 - 100 * v9 <= a4 )
    return (v26 + a2 + 100 * v15 >= a4 && v36 - a7 - 100 * v19 <= a5) & (a8 + v36 + 100 * v30 >= a5);
  else
    return 0;
}
// 195D08: using guessed type __int64 __fastcall ZN9LogicMath3maxEii(_QWORD, _QWORD);
// DF20EC: using guessed type int LogicTileMap::VISIBILITY_HORIZONTAL_MARGIN;
// E087EC: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
// E0F384: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
// E10C18: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
// 1067540: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_Y_DOWN;

//----- (00000000008F32C8) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getTeleportPairLocation(__int64 a1, int a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  _DWORD *v6; // x12
  int v7; // w13
  int v8; // w13
  int v9; // w12

  v3 = *(a1 + 124);
  if ( v3 < 1 )
    return 0;
  v4 = *(a1 + 112);
  v5 = 0;
  while ( 1 )
  {
    v6 = *(v4 + 8 * v5);
    if ( *v6 == a2 && v6[1] == a3 )
    {
      v7 = (v5 & 1) != 0 ? -1 : 1;
      v8 = v5 + v7;
      v9 = (v5 & 1) != 0 ? -1 : 1;
      if ( v8 >= 1 && v8 < v3 )
        break;
    }
    if ( v3 == ++v5 )
      return 0;
  }
  return *(v4 + 8LL * (v9 + v5));
}

//----- (00000000008F9348) ----------------------------------------------------
void __fastcall LogicTileMap::destroyEnvironment(__int64 a1, int a2, int a3, int a4, char a5)
{
  int v5; // w8
  signed int v11; // w22
  signed int v12; // w23
  signed int v13; // w24
  int v14; // w21
  int v15; // w22
  int v16; // w0
  int v17; // w24
  __int64 v18; // x19
  int v19; // w10
  unsigned int v20; // w27
  int v21; // w25
  bool v22; // cc
  int v23; // w22
  int v24; // w28
  char *v25; // x27
  int v26; // w23
  __int64 *v27; // x26
  int v28; // w9
  unsigned __int64 v29; // x8
  __int64 v30; // x9
  __int64 v31; // x0
  unsigned __int64 v32; // x0
  __int64 v33; // x12
  int *v34; // x9
  __int64 v35; // x10
  int v36; // w8
  _DWORD *v37; // x11
  __int64 v38; // x11
  _OWORD *v39; // x13
  __int128 *v40; // x14
  __int64 v41; // x15
  __int128 v42; // q0
  __int128 v43; // q1
  int v44; // t1
  int v45; // w28
  char *v46; // x27
  int v47; // w23
  __int64 *v48; // x26
  int v49; // w9
  unsigned __int64 v50; // x8
  __int64 v51; // x9
  __int64 v52; // x0
  unsigned __int64 v53; // x0
  __int64 v54; // x12
  int *v55; // x9
  __int64 v56; // x10
  int v57; // w8
  _DWORD *v58; // x11
  __int64 v59; // x11
  _OWORD *v60; // x13
  __int128 *v61; // x14
  __int64 v62; // x15
  __int128 v63; // q0
  __int128 v64; // q1
  int v65; // t1
  int *v66; // x22
  int v67; // t1
  int v68; // [xsp+8h] [xbp-88h]
  char v69; // [xsp+Ch] [xbp-84h]
  unsigned __int64 v70; // [xsp+10h] [xbp-80h]
  int v71; // [xsp+1Ch] [xbp-74h]
  int v72; // [xsp+20h] [xbp-70h]
  __int64 v73; // [xsp+24h] [xbp-6Ch]
  char *v74; // [xsp+30h] [xbp-60h]
  char *v75; // [xsp+38h] [xbp-58h]

  v5 = a4 / 300 + 1;
  v11 = a3 / 300 - v5;
  v12 = v5 + a2 / 300;
  v13 = v5 + a3 / 300;
  v14 = LogicMath::clamp(a2 / 300 - v5, 0, *(a1 + 144) - 1);
  v72 = LogicMath::clamp(v11, 0, *(a1 + 148) - 1);
  v15 = LogicMath::clamp(v12, 0, *(a1 + 144) - 1);
  v16 = LogicMath::clamp(v13, 0, *(a1 + 148) - 1);
  v71 = v15;
  if ( v14 <= v15 )
  {
    v17 = v16;
    v69 = a5;
    LODWORD(v18) = 0;
    v19 = 150 - a2;
    v20 = a4 * a4;
    v21 = 150 - a3;
    v70 = 0;
    v74 = 0;
    v75 = 0;
    v68 = v19;
    v73 = (a4 * a4);
    do
    {
      if ( v72 <= v17 )
      {
        v23 = (v68 + 300 * v14) * (v68 + 300 * v14);
        if ( (v69 & 1) != 0 )
        {
          v24 = v72;
          do
          {
            v26 = v14 + *(a1 + 144) * v24;
            v27 = *(*a1 + 8LL * v26);
            if ( (LogicTileData::isDestructibleAny(*v27) & 1) != 0
              && ((LogicTileData::isDestructibleAny(*v27) & 1) == 0
               || (LogicTileData::blocksProjectiles(*v27) & 1) != 0
               || (LogicTileData::blocksMovement(*v27) & 1) != 0)
              && v23 + (v21 + 300 * v24) * (v21 + 300 * v24) <= v20 )
            {
              if ( (LogicTileData::blocksMovement(*v27) & 1) != 0 )
              {
                if ( v18 == HIDWORD(v73) )
                {
                  if ( 2 * v18 )
                    v28 = 2 * v18;
                  else
                    v28 = 5;
                  if ( v18 >= v28 )
                  {
                    v25 = v75;
                    HIDWORD(v73) = v18;
                  }
                  else
                  {
                    v29 = v28;
                    HIDWORD(v73) = v28;
                    v30 = 4LL * v28;
                    if ( v29 >> 62 )
                      v31 = -1;
                    else
                      v31 = v30;
                    v32 = ___Znam(v31);
                    v33 = (v18 - 1);
                    v25 = v32;
                    if ( v18 >= 1 )
                    {
                      v34 = v74;
                      v35 = v33 + 1;
                      v36 = v18;
                      v37 = v32;
                      if ( (v33 + 1) < 8 )
                        goto LABEL_77;
                      if ( v32 < &v74[4 * v33 + 4] )
                      {
                        v37 = v32;
                        v34 = v74;
                        v36 = v18;
                        if ( v70 < v32 + 4 * v33 + 4 )
                          goto LABEL_77;
                      }
                      v38 = 4 * (v35 & 0x1FFFFFFF8LL);
                      v39 = (v32 + 16);
                      v36 = v18 - (v35 & 0xFFFFFFF8);
                      v34 = &v74[v38];
                      v37 = (v32 + v38);
                      v40 = (v74 + 16);
                      v41 = v35 & 0x1FFFFFFF8LL;
                      do
                      {
                        v42 = *(v40 - 1);
                        v43 = *v40;
                        v41 -= 8;
                        v40 += 2;
                        *(v39 - 1) = v42;
                        *v39 = v43;
                        v39 += 2;
                      }
                      while ( v41 );
                      if ( v35 != (v35 & 0x1FFFFFFF8LL) )
                      {
LABEL_77:
                        do
                        {
                          v44 = *v34++;
                          --v36;
                          *v37++ = v44;
                        }
                        while ( v36 > 0 );
                      }
                    }
                    if ( v74 )
                      ___ZdaPv(v75);
                    v70 = v25;
                    v74 = v25;
                  }
                }
                else
                {
                  v25 = v75;
                }
                v75 = v25;
                v20 = v73;
                *&v74[4 * v18] = v26;
                LODWORD(v18) = v18 + 1;
                *(a1 + 180) = 1;
              }
              LogicTile::destroyTile(v27);
            }
            v22 = v24++ < v17;
          }
          while ( v22 );
        }
        else
        {
          v45 = v72;
          do
          {
            v47 = v14 + *(a1 + 144) * v45;
            v48 = *(*a1 + 8LL * v47);
            if ( (LogicTileData::isDestructibleWithPiercing(*v48) & 1) != 0
              && v23 + (v21 + 300 * v45) * (v21 + 300 * v45) <= v20 )
            {
              if ( (LogicTileData::blocksMovement(*v48) & 1) != 0 )
              {
                if ( v18 == HIDWORD(v73) )
                {
                  if ( 2 * v18 )
                    v49 = 2 * v18;
                  else
                    v49 = 5;
                  if ( v18 >= v49 )
                  {
                    v46 = v75;
                    HIDWORD(v73) = v18;
                  }
                  else
                  {
                    v50 = v49;
                    HIDWORD(v73) = v49;
                    v51 = 4LL * v49;
                    if ( v50 >> 62 )
                      v52 = -1;
                    else
                      v52 = v51;
                    v53 = ___Znam(v52);
                    v54 = (v18 - 1);
                    v46 = v53;
                    if ( v18 >= 1 )
                    {
                      v55 = v74;
                      v56 = v54 + 1;
                      v57 = v18;
                      v58 = v53;
                      if ( (v54 + 1) < 8 )
                        goto LABEL_78;
                      if ( v53 < &v74[4 * v54 + 4] )
                      {
                        v58 = v53;
                        v55 = v74;
                        v57 = v18;
                        if ( v70 < v53 + 4 * v54 + 4 )
                          goto LABEL_78;
                      }
                      v59 = 4 * (v56 & 0x1FFFFFFF8LL);
                      v60 = (v53 + 16);
                      v57 = v18 - (v56 & 0xFFFFFFF8);
                      v55 = &v74[v59];
                      v58 = (v53 + v59);
                      v61 = (v74 + 16);
                      v62 = v56 & 0x1FFFFFFF8LL;
                      do
                      {
                        v63 = *(v61 - 1);
                        v64 = *v61;
                        v62 -= 8;
                        v61 += 2;
                        *(v60 - 1) = v63;
                        *v60 = v64;
                        v60 += 2;
                      }
                      while ( v62 );
                      if ( v56 != (v56 & 0x1FFFFFFF8LL) )
                      {
LABEL_78:
                        do
                        {
                          v65 = *v55++;
                          --v57;
                          *v58++ = v65;
                        }
                        while ( v57 > 0 );
                      }
                    }
                    if ( v74 )
                      ___ZdaPv(v75);
                    v70 = v46;
                    v74 = v46;
                  }
                }
                else
                {
                  v46 = v75;
                }
                v75 = v46;
                v20 = v73;
                *&v74[4 * v18] = v47;
                LODWORD(v18) = v18 + 1;
                *(a1 + 180) = 1;
              }
              LogicTile::destroyTile(v48);
            }
            v22 = v45++ < v17;
          }
          while ( v22 );
        }
      }
      v22 = v14++ < v71;
    }
    while ( v22 );
    if ( v18 < 1 )
    {
      if ( !v74 )
        return;
    }
    else
    {
      v66 = v74;
      v18 = v18;
      do
      {
        v67 = *v66++;
        LogicTileMap::fixNeighbourGaps(a1, v67, v69 & 1);
        --v18;
      }
      while ( v18 );
    }
    ___ZdaPv(v75);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008FD1F4) ----------------------------------------------------
bool __fastcall LogicTileMap::lineIntersectRectangle(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int v9; // w23
  int v10; // w8
  int v11; // w9
  int v12; // w25
  int v13; // w26
  double v19; // d0
  double v20; // d1
  int v21; // w9
  int v22; // w8

  v9 = a4 - a2;
  if ( a4 >= a2 )
    v10 = a4;
  else
    v10 = a2;
  if ( a4 >= a2 )
    v11 = a2;
  else
    v11 = a4;
  if ( v10 <= a8 )
    v12 = v10;
  else
    v12 = a8;
  if ( v11 >= a6 )
    v13 = v11;
  else
    v13 = a6;
  if ( v13 > v12 )
    return 0;
  if ( LogicMath::abs(v9) >= 1 )
  {
    v19 = (a5 - a3) / v9;
    v20 = a3 - v19 * a2;
    a3 = (v20 + v19 * v13);
    a5 = (v20 + v19 * v12);
  }
  if ( a3 <= a5 )
    v21 = a5;
  else
    v21 = a3;
  if ( a3 <= a5 )
    v22 = a3;
  else
    v22 = a5;
  if ( v21 > a9 )
    v21 = a9;
  if ( v22 < a7 )
    v22 = a7;
  return v22 <= v21;
}

//----- (000000000093D5A8) ----------------------------------------------------
__int64 __fastcall LogicTileMap::getVisibilityRadiusY(__int64 a1, int a2, int a3, int a4, int a5, char a6)
{
  unsigned int v6; // w19
  int *v7; // x8
  int v8; // w8

  v6 = a4;
  v7 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
  if ( (a3 != 1 || (a6 & 1) != 0) && (a3 != -1 || (a6 & 1) == 0) )
    v7 = &LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;
  v8 = *v7;
  if ( a4 <= a2 )
  {
    if ( a5 - a4 <= a2 )
      return a4 - LogicMath::max(0, a2 - (a5 - a4) - v8 + 1) * a3;
  }
  else
  {
    return a4 + LogicMath::max(0, a4 - a2 - v8) * a3;
  }
  return v6;
}
// E087EC: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_1;
// E10C18: using guessed type int LogicTileMap::VISIBILITY_VERTICAL_MARGIN_2;

//----- (00000000009412D4) ----------------------------------------------------
__int64 __fastcall LogicTileMap::isPlayerLineOfSightAlmostClear(__int64 a1, int a2, int a3, int a4, int a5, int a6)
{
  int v12; // w27
  int v13; // w26
  int v14; // w25
  int v15; // w24

  v12 = LogicMath::clamp(a6 + a4, 1u, *(a1 + 152) - 2);
  v13 = LogicMath::clamp(a4 - a6, 1u, *(a1 + 152) - 2);
  v14 = LogicMath::clamp(a6 + a5, 1u, *(a1 + 156) - 2);
  v15 = LogicMath::clamp(a5 - a6, 1u, *(a1 + 156) - 2);
  if ( (LogicTileMap::isPlayerLineOfSightClear(a1, a2, a3, a4, a5, 0, 0, 0, 0) & 1) != 0
    || (LogicTileMap::isPlayerLineOfSightClear(a1, a2, a3, v12, a5, 0, 0, 0, 0) & 1) != 0
    || (LogicTileMap::isPlayerLineOfSightClear(a1, a2, a3, v13, a5, 0, 0, 0, 0) & 1) != 0
    || (LogicTileMap::isPlayerLineOfSightClear(a1, a2, a3, a4, v14, 0, 0, 0, 0) & 1) != 0 )
  {
    return 1;
  }
  else
  {
    return LogicTileMap::isPlayerLineOfSightClear(a1, a2, a3, a4, v15, 0, 0, 0, 0) & 1;
  }
}
