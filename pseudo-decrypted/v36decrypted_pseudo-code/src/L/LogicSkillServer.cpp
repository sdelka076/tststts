//
// Group: LogicSkillServer
// Total functions: 22
//

//----- (00000000002511CC) ----------------------------------------------------
_DWORD *__fastcall LogicSkillServer::getSkillCastPos(
        int a1,
        int a2,
        signed int a3,
        signed int a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        _DWORD *a9,
        int a10,
        char a11,
        int a12,
        __int64 a13)
{
  __int64 v15; // x28
  int CastingRangeTiles; // w22
  int v21; // w24
  int v22; // w19
  int v23; // w25
  int v24; // w0
  int v25; // w22
  int v26; // w20
  int v27; // w8
  int v28; // w25
  int v29; // w21
  int v30; // w24
  int v31; // w19
  int v32; // w8
  int v33; // w20
  int v34; // w0
  int v35; // w8
  int v36; // w24
  int v37; // w19
  _BOOL4 v38; // w8
  int v39; // w21
  int v40; // w0
  int v41; // w24
  int v42; // w0
  int v43; // w19
  int v44; // w0
  int v45; // w23
  int v46; // w0
  int v47; // w9
  int v48; // w24
  int v49; // w23
  unsigned int v50; // w8
  int v51; // w24
  int v52; // w13
  int v53; // w22
  int v54; // w25
  int v55; // w26
  int v56; // w12
  int v57; // w10
  __int64 *Tile; // x0
  __int64 v59; // x19
  __int64 *v60; // x23
  int v61; // w28
  int v62; // w20
  _BOOL4 v63; // w24
  __int64 v64; // x19
  __int64 v65; // x19
  int v66; // w21
  _BOOL4 v67; // w27
  int v68; // w20
  __int64 v69; // x19
  char isDestructibleAny; // w0
  _BOOL4 v71; // w8
  char v72; // w0
  signed int v73; // w23
  int v74; // w19
  int v75; // w20
  int v76; // w0
  int v77; // w19
  int v78; // w0
  int v79; // w8
  signed int v80; // w19
  int v81; // w0
  signed int v82; // w19
  signed int v83; // w22
  int v84; // w25
  signed int v85; // w23
  int v86; // w20
  int v87; // w19
  int v88; // w22
  __int64 v89; // x28
  int v90; // w0
  int v91; // w23
  int v92; // w22
  int v93; // w25
  int v94; // w26
  int v95; // w27
  int v96; // w24
  signed int v97; // w8
  int v98; // w9
  bool v99; // cc
  int v100; // w8
  int v101; // w8
  int v102; // w24
  int v103; // w8
  int v104; // w8
  bool v105; // cc
  int v106; // w8
  int v107; // w8
  int v109; // w19
  int v110; // w0
  __int64 v111; // [xsp+10h] [xbp-F0h]
  int v112; // [xsp+18h] [xbp-E8h]
  int v113; // [xsp+1Ch] [xbp-E4h]
  int v114; // [xsp+20h] [xbp-E0h]
  int v115; // [xsp+20h] [xbp-E0h]
  int v116; // [xsp+24h] [xbp-DCh]
  int v117; // [xsp+30h] [xbp-D0h]
  int v118; // [xsp+34h] [xbp-CCh]
  int v119; // [xsp+38h] [xbp-C8h]
  int v120; // [xsp+3Ch] [xbp-C4h]
  int v121; // [xsp+40h] [xbp-C0h]
  int v122; // [xsp+44h] [xbp-BCh]
  _BOOL4 v123; // [xsp+4Ch] [xbp-B4h]
  int v124; // [xsp+50h] [xbp-B0h]
  int v125; // [xsp+54h] [xbp-ACh]
  _BOOL4 v127; // [xsp+64h] [xbp-9Ch]
  signed int v128; // [xsp+68h] [xbp-98h]
  char v129; // [xsp+6Ch] [xbp-94h]
  int v130; // [xsp+70h] [xbp-90h]
  int v131; // [xsp+74h] [xbp-8Ch]
  int v132; // [xsp+74h] [xbp-8Ch]
  __int64 v133; // [xsp+78h] [xbp-88h]
  bool v134; // [xsp+78h] [xbp-88h]
  int v135; // [xsp+84h] [xbp-7Ch]
  int v136; // [xsp+84h] [xbp-7Ch]
  int v137; // [xsp+88h] [xbp-78h]
  int v138; // [xsp+88h] [xbp-78h]
  int v139; // [xsp+8Ch] [xbp-74h]
  int v140; // [xsp+8Ch] [xbp-74h]
  __int64 v141; // [xsp+90h] [xbp-70h] BYREF
  _QWORD v142[3]; // [xsp+98h] [xbp-68h] BYREF

  v15 = a6;
  v142[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( LogicSkillData::shouldAllowAimOutsideMap(a6) )
  {
    v128 = a4;
  }
  else
  {
    a3 = LogicMath::clamp(a3, 1u, a5[38] - 2);
    v128 = LogicMath::clamp(a4, 1u, a5[39] - 2);
  }
  CastingRangeTiles = LogicSkillData::getCastingRangeTiles(v15);
  v125 = a2;
  if ( CastingRangeTiles >= 1 )
  {
    v21 = a3 - a1;
    v22 = v128 - a2;
    v23 = 100 * (CastingRangeTiles + a10);
    v24 = LogicMath::sqrt(v22 * v22 + v21 * v21);
    if ( v24 > v23 )
    {
      v21 = v23 * v21 / v24;
      v22 = v23 * v22 / v24;
    }
    a2 = v125;
    a3 = v21 + a1;
    v128 = v22 + v125;
  }
  if ( (LogicSkillData::alwaysCastAtMaxRange(v15) & ~a7 & 1) != 0 || (a8 & 1) != 0 )
  {
    v27 = a2;
    v28 = a3 - a1;
    v29 = a1 - a3;
    v30 = v128 - v27;
    v31 = v27 - v128;
    if ( a12 == 2 )
      v32 = 300;
    else
      v32 = 200;
    if ( (a8 & 1) != 0 )
      v33 = 0;
    else
      v33 = v32;
    v34 = LogicMath::sqrt(v30 * v30 + v28 * v28);
    if ( v34 )
    {
      v35 = 100 * (CastingRangeTiles + a10);
      v29 = v33 * v29 / v34;
      v28 = v28 * v35 / v34;
      v30 = v30 * v35 / v34;
      v31 = v33 * v31 / v34;
    }
    v25 = a1;
    v26 = v28 + a1;
    a2 = v125;
    v36 = v30 + v125;
    if ( LogicSkillData::shouldAllowAimOutsideMap(v15) )
    {
      v128 = v36;
    }
    else
    {
      LogicVector2::LogicVector2(v142);
      if ( (LogicGamePlayUtil::lineSegmentIntersectslineSegment(a1, v125, v26, v36, 1, 1, a5[38] - 2, 1, v142) & 1) != 0
        || (LogicGamePlayUtil::lineSegmentIntersectslineSegment(a1, v125, v26, v36, 1, 1, 1, a5[39] - 2, v142) & 1) != 0
        || (LogicGamePlayUtil::lineSegmentIntersectslineSegment(
              a1,
              v125,
              v26,
              v36,
              a5[38] - 2,
              a5[39] - 2,
              1,
              a5[39] - 2,
              v142)
          & 1) != 0
        || (v128 = v36,
            (LogicGamePlayUtil::lineSegmentIntersectslineSegment(
               a1,
               v125,
               v26,
               v36,
               a5[38] - 2,
               a5[39] - 2,
               a5[38] - 2,
               1,
               v142)
           & 1) != 0) )
      {
        v26 = LODWORD(v142[0]) + v29;
        v128 = HIDWORD(v142[0]) + v31;
      }
    }
  }
  else
  {
    v25 = a1;
    v26 = a3;
  }
  if ( !LogicSkillData::shouldAllowAimOutsideMap(v15) )
  {
    v26 = LogicMath::clamp(v26, 1u, a5[38] - 2);
    v128 = LogicMath::clamp(v128, 1u, a5[39] - 2);
  }
  v37 = *(v15 + 192);
  if ( v37 == 8 || v37 == 2 )
  {
    v26 = LogicMath::clamp(v26, 0x65u, a5[38] - 102);
    v128 = LogicMath::clamp(v128, 0x65u, a5[39] - 102);
  }
  if ( v37 != 8 && v37 != 2 )
    goto LABEL_37;
  if ( LogicSkillData::getChargeType(v15) == 1
    || LogicSkillData::getChargeType(v15) == 4
    || LogicSkillData::getChargeType(v15) == 8 )
  {
    goto LABEL_41;
  }
  if ( LogicSkillData::getChargeType(v15) != 10 )
  {
LABEL_37:
    if ( (a11 & 1) != 0 )
      goto LABEL_156;
  }
  if ( v37 )
  {
LABEL_41:
    v38 = 0;
    goto LABEL_42;
  }
  if ( LogicSkillData::getSummonedCharacter(v15) )
    v38 = 1;
  else
    v38 = LogicSkillData::getSpawnedItem(v15) != 0;
LABEL_42:
  v39 = *(v15 + 208);
  if ( v39 > 0 )
    goto LABEL_43;
  if ( (v37 - 4) < 2 )
  {
LABEL_155:
    v39 = 1;
    goto LABEL_44;
  }
  if ( v37 != 2 && v37 != 8 )
  {
    if ( !v38 )
      goto LABEL_156;
    goto LABEL_155;
  }
  v50 = LogicSkillData::getChargeType(v15) - 1;
  if ( v50 > 0xB )
  {
    v39 = 2;
    if ( !a13 )
      goto LABEL_43;
LABEL_150:
    if ( *(a13 + 80) == 2 )
      v39 = 7;
    if ( v39 < 1 )
      goto LABEL_156;
    goto LABEL_44;
  }
  v39 = switch_table__ZN16LogicSkillServer15getSkillCastPosEiiiiPK12LogicTileMapPK14LogicSkillDatabbP12LogicVector2ibiP11LogicPlayer_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11924[v50];
  if ( a13 )
    goto LABEL_150;
LABEL_43:
  if ( v39 < 1 )
    goto LABEL_156;
LABEL_44:
  if ( v39 == 99 )
    goto LABEL_156;
  v130 = 999999999;
  v116 = LogicTileMap::logicToPathFinderTile(v25);
  v113 = LogicTileMap::logicToPathFinderTile(a2);
  v114 = LogicTileMap::logicToPathFinderTile(v26);
  v127 = v39 == 4;
  v123 = v39 == 6;
  v111 = v15;
  v112 = LogicTileMap::logicToPathFinderTile(v128);
  if ( v39 > 7 || ((1 << v39) & 0xD8) == 0 )
  {
LABEL_52:
    if ( v39 != 3 )
      goto LABEL_110;
    goto LABEL_53;
  }
  v124 = v26;
  v131 = v39;
  LogicVector2::LogicVector2(&v141);
  v40 = LogicMath::min((v116 / 3), v114 / 3);
  v41 = LogicMath::clamp(v40 - 1, 0, a5[36] - 1);
  v42 = LogicMath::max((v116 / 3), v114 / 3);
  v43 = LogicMath::clamp(v42 + 1, 0, a5[36] - 1);
  v44 = LogicMath::min((v113 / 3), v112 / 3);
  v45 = LogicMath::clamp(v44 - 1, 0, a5[37] - 1);
  v46 = LogicMath::max((v113 / 3), v112 / 3);
  v133 = a5;
  v122 = v43;
  v135 = LogicMath::clamp(v46 + 1, 0, a5[37] - 1);
  v137 = v41;
  if ( a12 == 2 )
    v47 = 200;
  else
    v47 = 100;
  if ( v41 > v43 )
  {
    v25 = a1;
    goto LABEL_52;
  }
  v119 = 2 * v47 + 300;
  v120 = v47;
  v51 = -1;
  v52 = -1;
  v53 = v45;
  v129 = 0;
  v117 = v47 + 300 * v45 + 300;
  v118 = 300 * v45 - v47;
  v121 = v45;
  do
  {
    if ( v53 <= v135 )
    {
      v54 = v117;
      v55 = v118;
      do
      {
        v139 = v52;
        Tile = LogicTileMap::getTile(v133, v137, v53);
        v59 = *Tile;
        v60 = Tile;
        if ( (LogicTileData::blocksMovement(*Tile) & 1) != 0 && (LogicTileData::blocksProjectiles(v59) & 1) != 0 )
        {
          v61 = v51;
          v62 = LogicTileData::isDestructibleWithPiercing(v59) ^ 1;
        }
        else
        {
          v61 = v51;
          v62 = 0;
        }
        v63 = v39 == 3;
        if ( v39 != 7 )
          goto LABEL_81;
        v64 = *v60;
        if ( (LogicTileData::blocksMovement(*v60) & 1) != 0
          && (LogicTileData::blocksProjectiles(v64) & 1) != 0
          && (LogicTileData::isDestructibleWithPiercing(v64) & 1) == 0 )
        {
          v66 = 1;
          goto LABEL_82;
        }
        v65 = *v60;
        if ( (LogicTileData::blocksMovement(*v60) & 1) != 0 && (LogicTileData::blocksProjectiles(v65) & 1) == 0 )
          v66 = LogicTileData::isDestructibleWithPiercing(v65) ^ 1;
        else
LABEL_81:
          v66 = 0;
LABEL_82:
        if ( (LogicTileData::blocksMovement(*v60) & 1) == 0
          || (v67 = v127, (LogicTileData::isDestructibleAny(*v60) & 1) != 0)
          && ((LogicTileData::isDestructibleAny(*v60) & 1) == 0
           || (LogicTileData::blocksProjectiles(*v60) & 1) != 0
           || (v67 = v127, (LogicTileData::blocksMovement(*v60) & 1) != 0)) )
        {
          v67 = 0;
        }
        v68 = v63 & v62;
        if ( (LogicTileData::blocksMovement(*v60) & 1) != 0 )
        {
          v69 = *v60;
          v51 = v61;
          if ( (LogicTileData::blocksMovement(*v60) & 1) != 0
            && (LogicTileData::blocksProjectiles(v69) & 1) == 0
            && (LogicTileData::isDestructibleWithPiercing(v69) & 1) == 0
            || (isDestructibleAny = LogicTileData::isDestructibleAny(*v60), v71 = v123, (isDestructibleAny & 1) != 0)
            && ((LogicTileData::isDestructibleAny(*v60) & 1) == 0
             || (LogicTileData::blocksProjectiles(*v60) & 1) != 0
             || (v72 = LogicTileData::blocksMovement(*v60), v71 = v123, (v72 & 1) != 0)) )
          {
            v71 = 0;
          }
        }
        else
        {
          v71 = 0;
          v51 = v61;
        }
        if ( ((v66 | v68 | v67 | v71) & 1) != 0 )
        {
          v39 = v131;
          if ( LogicGamePlayUtil::lineSegmentIntersectsRectangle(
                 a1,
                 v125,
                 v124,
                 v128,
                 300 * v137 - v120,
                 v55,
                 v119 + 300 * v137 - v120,
                 v54,
                 &v141) )
          {
            v56 = v130;
            v52 = v139;
            v57 = (v141 - a1) * (v141 - a1) + (HIDWORD(v141) - v125) * (HIDWORD(v141) - v125);
            if ( v57 < v130 )
            {
              v51 = v141;
              v52 = HIDWORD(v141);
              v56 = (v141 - a1) * (v141 - a1) + (HIDWORD(v141) - v125) * (HIDWORD(v141) - v125);
            }
            v129 |= v57 < v130;
            v130 = v56;
            goto LABEL_69;
          }
        }
        else
        {
          v39 = v131;
        }
        v52 = v139;
LABEL_69:
        v55 += 300;
        v54 += 300;
        v99 = v53++ < v135;
      }
      while ( v99 );
    }
    v53 = v121;
    v99 = v137++ < v122;
  }
  while ( v99 );
  v26 = v124;
  if ( (v129 & 1) == 0 )
  {
    v15 = v111;
    a5 = v133;
    a2 = v125;
    v25 = a1;
    if ( v39 != 3 )
      goto LABEL_110;
    goto LABEL_53;
  }
  a2 = v125;
  v25 = a1;
  v73 = v52;
  v74 = v52 - v125;
  v75 = v51 - a1;
  v76 = LogicMath::sqrt(v74 * v74 + v75 * v75);
  v15 = v111;
  a5 = v133;
  if ( !v76 )
  {
    v128 = v73;
    v26 = v51;
    if ( v39 == 3 )
      goto LABEL_53;
LABEL_110:
    v134 = v39 == 1;
    if ( (v39 & 0xFFFFFFFB) - 1 <= 1 )
    {
      v48 = v114;
      v49 = v112;
      goto LABEL_112;
    }
    goto LABEL_156;
  }
  v26 = (v76 - 50) * v75 / v76 + a1;
  v128 = (v76 - 50) * v74 / v76 + v125;
  if ( v39 != 3 )
    goto LABEL_110;
LABEL_53:
  v48 = LogicTileMap::logicToPathFinderTile(v26);
  v49 = LogicTileMap::logicToPathFinderTile(v128);
  v134 = 0;
  v39 = 5;
LABEL_112:
  if ( (LogicSkillServer::blockedForCastType(v48, v49, v39, a5, a12) & 1) == 0 )
  {
LABEL_156:
    v80 = v128;
    goto LABEL_157;
  }
  v77 = LogicTileMap::pathFinderTileToLogic(v48, 1) - v25;
  v78 = LogicTileMap::pathFinderTileToLogic(v49, 1);
  v79 = v77 * v77 + (v78 - a2) * (v78 - a2);
  v80 = v128;
  if ( v79 < v130 )
  {
    v81 = LogicMath::sqrt((v48 - v116) * (v48 - v116) + (v49 - v113) * (v49 - v113));
    v82 = v49 - (v81 + 4);
    v83 = v81 + 4 + v48;
    v84 = v49;
    v85 = v81 + 4 + v49;
    v86 = LogicMath::clamp(v48 - (v81 + 4), 0, a5[40] - 1);
    v87 = LogicMath::clamp(v82, 0, a5[41] - 1);
    v88 = LogicMath::clamp(v83, 0, a5[40] - 1);
    v89 = a5;
    v90 = LogicMath::clamp(v85, 0, a5[41] - 1);
    v132 = v88;
    v140 = -1;
    if ( v86 > v88 )
    {
      v138 = -1;
    }
    else
    {
      v91 = v90;
      v138 = -1;
      if ( v87 <= v90 )
      {
        v92 = 0x7FFFFFFF;
        v115 = v48;
        v136 = -v84;
        v93 = 0x7FFFFFFF;
        v138 = -1;
        v140 = -1;
        do
        {
          v94 = (v86 - v48) * (v86 - v48);
          v95 = (v86 - v116) * (v86 - v116);
          if ( v134 )
          {
            v96 = v87;
            do
            {
              if ( (LogicSkillServer::blockedForCastType(v86, v96, v39, v89, a12) & 1) == 0 )
              {
                v97 = v95 + (v96 - v113) * (v96 - v113);
                if ( v97 >= 9 )
                {
                  v98 = v94 + (v136 + v96) * (v136 + v96);
                  if ( v98 < v92 )
                  {
                    v92 = v94 + (v136 + v96) * (v136 + v96);
                    v93 = v95 + (v96 - v113) * (v96 - v113);
                    v138 = v96;
                    v140 = v86;
                  }
                  else if ( v98 == v92 )
                  {
                    v99 = v97 < v93;
                    if ( v97 < v93 )
                      v93 = v95 + (v96 - v113) * (v96 - v113);
                    v100 = v140;
                    if ( v99 )
                      v100 = v86;
                    v140 = v100;
                    v101 = v138;
                    if ( v99 )
                      v101 = v96;
                    v138 = v101;
                  }
                }
              }
              v99 = v96++ < v91;
            }
            while ( v99 );
          }
          else
          {
            v102 = v87;
            do
            {
              if ( (LogicSkillServer::blockedForCastType(v86, v102, v39, v89, a12) & 1) == 0 )
              {
                v103 = v94 + (v136 + v102) * (v136 + v102);
                if ( v103 < v92 )
                {
                  v93 = v95 + (v102 - v113) * (v102 - v113);
                  v92 = v94 + (v136 + v102) * (v136 + v102);
                  v138 = v102;
                  v140 = v86;
                }
                else if ( v103 == v92 )
                {
                  v104 = v95 + (v102 - v113) * (v102 - v113);
                  v105 = v104 < v93;
                  if ( v104 < v93 )
                    v93 = v95 + (v102 - v113) * (v102 - v113);
                  v106 = v140;
                  if ( v105 )
                    v106 = v86;
                  v140 = v106;
                  v107 = v138;
                  if ( v105 )
                    v107 = v102;
                  v138 = v107;
                }
              }
              v99 = v102++ < v91;
            }
            while ( v99 );
          }
          v48 = v115;
          v99 = v86++ < v132;
        }
        while ( v99 );
      }
    }
    if ( v140 == -1 )
      v109 = v113;
    else
      v109 = v138;
    if ( v140 == -1 )
      v110 = v116;
    else
      v110 = v140;
    v26 = LogicTileMap::pathFinderTileToLogic(v110, 1);
    a5 = v89;
    v15 = v111;
    v80 = LogicTileMap::pathFinderTileToLogic(v109, 1);
  }
LABEL_157:
  if ( !LogicSkillData::shouldAllowAimOutsideMap(v15) )
  {
    v26 = LogicMath::clamp(v26, 1u, a5[38] - 2);
    v80 = LogicMath::clamp(v80, 1u, a5[39] - 2);
  }
  return LogicVector2::set(a9, v26, v80);
}
// 251DC0: conditional instruction was optimized away because w19.4 is in (<2u|3..7|>=9u)
// 251DC8: conditional instruction was optimized away because w19.4 is in (<2u|3..7|>=9u)
// DB2260: using guessed type _DWORD switch_table__ZN16LogicSkillServer15getSkillCastPosEiiiiPK12LogicTileMapPK14LogicSkillDatabbP12LogicVector2ibiP11LogicPlayer_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11924[12];

//----- (00000000002B697C) ----------------------------------------------------
long double __fastcall LogicSkillServer::destruct(__int64 a1)
{
  long double result; // q0

  *(a1 + 36) = 0x100000000LL;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0;
  *&result = 0u;
  return result;
}

//----- (0000000000362D70) ----------------------------------------------------
__int64 __fastcall LogicSkillServer::activate(__int64 result, __int64 a2, signed int a3, signed int a4, _DWORD *a5)
{
  __int64 v5; // x19
  __int64 UltiSkill; // x0
  __int64 v11; // x24
  __int64 v12; // x25
  _BOOL4 v13; // w28
  __int64 Accessory; // x0
  __int64 v15; // x26
  __int64 v16; // x0
  int CustomValue2; // w0
  int CardValueForPassive; // w0
  int v19; // w9
  int v20; // w28
  int ActiveTime; // w26
  int v22; // w26
  char v23; // w24
  __int64 Player; // x25
  __int64 LogicBattleModeServer; // x0
  int v26; // w0
  __int64 v27; // x26
  int v28; // w24
  int SizeSubtilesForPathfinding; // w28
  __int64 v30; // x0
  __int64 v31; // x0
  int RangeAddSubtiles; // [xsp+2Ch] [xbp-64h]
  _QWORD v33[2]; // [xsp+30h] [xbp-60h] BYREF

  v33[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(result + 12) <= 0 )
  {
    v5 = result;
    if ( *(result + 8) <= 0 && *(result + 16) >= 1000 )
    {
      LogicCharacterServer::interruptAllSkills(a2, 1);
      UltiSkill = LogicCharacterServer::getUltiSkill(a2);
      v11 = *v5;
      v12 = UltiSkill;
      v13 = UltiSkill != *v5;
      *(v5 + 8) = LogicSkillData::getActiveTime(*v5);
      Accessory = LogicCharacterServer::getAccessory();
      if ( Accessory )
      {
        if ( v13 )
        {
          v15 = Accessory;
          if ( *(Accessory + 40) )
          {
            if ( *(Accessory + 20) == 23 )
            {
              v16 = *Accessory;
              *(v15 + 64) = 1;
              if ( LogicAccessoryData::getSubType(v16) == 2 )
              {
                CustomValue2 = LogicAccessoryData::getCustomValue2(*v15);
                if ( CustomValue2 >= 1 )
                  *(v5 + 8) = CustomValue2;
              }
            }
          }
        }
      }
      CardValueForPassive = LogicCharacterServer::getCardValueForPassive();
      if ( CardValueForPassive >= 1 && v13 )
        *(v5 + 8) -= *(v5 + 8) * CardValueForPassive / 100;
      if ( LogicSkillData::isMultiShot(*v5) )
      {
        v19 = *(v5 + 16);
        *(v5 + 40) = v19 / 1000;
        if ( v19 >= 2000 )
        {
          v20 = v19 / 1000 - 1;
          ActiveTime = LogicSkillData::getActiveTime(*v5);
          v22 = ActiveTime / LogicSkillData::getMsBetweenAttacks(*v5) * v20;
          *(v5 + 8) += v22 * LogicSkillData::getMsBetweenAttacks(*v5);
        }
      }
      v23 = v12 == v11;
      Player = LogicGameObjectServer::getPlayer(a2);
      LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a2);
      RangeAddSubtiles = LogicGamePlayUtil::getRangeAddSubtiles(a2, 0, Player, *(LogicBattleModeServer + 236), v23);
      LogicVector2::LogicVector2(v33);
      LODWORD(Player) = LogicGameObjectServer::getX(a2);
      v26 = LogicGameObjectServer::getY(a2);
      v27 = *v5;
      v28 = v26;
      SizeSubtilesForPathfinding = LogicCharacterServer::getSizeSubtilesForPathfinding(a2);
      v30 = LogicGameObjectServer::getPlayer(a2);
      LogicSkillServer::getSkillCastPos(
        Player,
        v28,
        a3,
        a4,
        a5,
        v27,
        0,
        0,
        v33,
        RangeAddSubtiles,
        0,
        SizeSubtilesForPathfinding,
        v30);
      *(v5 + 24) = v33[0];
      LogicCharacterServer::blockHealthRegen(a2);
      *(a2 + 432) = LogicSkillData::getCastingTime(*v5);
      v31 = *v5;
      *(v5 + 32) = 257;
      result = LogicSkillData::getExecuteFirstAttackImmediately(v31);
      if ( (result & 1) != 0 )
        return LogicSkillServer::tick(v5, a2, 50);
    }
  }
  return result;
}

//----- (0000000000397024) ----------------------------------------------------
bool __fastcall LogicSkillServer::hasFullCharge(__int64 a1)
{
  int v1; // w21
  int MaxCharge; // w20
  int CardValueForPassive; // w0

  v1 = *(a1 + 16);
  MaxCharge = LogicSkillData::getMaxCharge(*a1);
  CardValueForPassive = LogicCharacterServer::getCardValueForPassive();
  return v1 >= 1000 * ((CardValueForPassive & ~(CardValueForPassive >> 31)) + MaxCharge);
}

//----- (0000000000397F28) ----------------------------------------------------
__int64 __fastcall LogicSkillServer::getData(__int64 a1)
{
  return *a1;
}

//----- (000000000040866C) ----------------------------------------------------
void __fastcall LogicSkillServer::applyCooldown(__int64 a1, __int64 a2, int a3, int a4)
{
  _QWORD *v4; // x8

  v4 = *(a2 + 320);
  *(*v4 + 12LL) = a3;
  *(v4[1] + 12LL) = a4;
}

//----- (0000000000474DA4) ----------------------------------------------------
__int64 __fastcall LogicSkillServer::getMaxCharge(__int64 *a1)
{
  int MaxCharge; // w20
  int CardValueForPassive; // w0

  MaxCharge = LogicSkillData::getMaxCharge(*a1);
  CardValueForPassive = LogicCharacterServer::getCardValueForPassive();
  return (CardValueForPassive & ~(CardValueForPassive >> 31)) + MaxCharge;
}

//----- (000000000047FBD4) ----------------------------------------------------
__int64 __fastcall LogicSkillServer::interrupt(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // x0
  unsigned int v6; // w22
  _QWORD *v7; // x8
  __int64 Player; // x21
  __int64 UltiSkill; // x0
  __int64 result; // x0
  __int64 WeaponSkill; // x0
  int Cooldown; // w21
  __int64 v13; // x0
  int v14; // w0
  _QWORD *v15; // x8

  if ( (a3 & 1) == 0 )
    return 0;
  v4 = *a1;
  v6 = *(v4 + 192);
  if ( *(a1 + 32) && LogicSkillData::getCastingTime(v4) >= 1 )
  {
    *(a1 + 8) = 0;
    v7 = *(a2 + 320);
    *(*v7 + 12LL) = 0;
    *(v7[1] + 12LL) = 0;
    Player = LogicGameObjectServer::getPlayer(a2);
    UltiSkill = LogicCharacterServer::getUltiSkill(a2);
    if ( Player )
    {
      if ( UltiSkill == *a1 )
        *(Player + 72) = 0;
    }
    *(a1 + 32) = 0;
    return 1;
  }
  if ( *(a1 + 8) < 1 )
    return 0;
  result = 0;
  if ( v6 <= 8 && ((1 << v6) & 0x105) != 0 )
  {
    *(a1 + 8) = 0;
    WeaponSkill = LogicCharacterServer::getWeaponSkill(a2);
    Cooldown = LogicSkillData::getCooldown(WeaponSkill);
    v13 = LogicCharacterServer::getUltiSkill(a2);
    v14 = LogicSkillData::getCooldown(v13);
    v15 = *(a2 + 320);
    *(*v15 + 12LL) = Cooldown;
    *(v15[1] + 12LL) = v14;
    *(a1 + 32) = 0;
    if ( !v6 )
      LogicCharacterServer::endRapidFire(a2);
    return 1;
  }
  return result;
}

//----- (000000000051E0B4) ----------------------------------------------------
__int64 __fastcall LogicSkillServer::getSkillRangeAddFromHold(__int64 a1, int a2)
{
  int MaxCastingRangeTiles; // w21
  int v5; // w21

  if ( LogicSkillData::getMaxCastingRangeTiles(a1) < 1 )
    return 0;
  MaxCastingRangeTiles = LogicSkillData::getMaxCastingRangeTiles(a1);
  v5 = MaxCastingRangeTiles - LogicSkillData::getCastingRangeTiles(a1);
  return ((100 * v5 * LogicMath::min(LogicCharacterServer::MAX_HOLD_TICKS, a2)) / LogicCharacterServer::MAX_HOLD_TICKS);
}
// 1081DCC: using guessed type int LogicCharacterServer::MAX_HOLD_TICKS;

//----- (0000000000522744) ----------------------------------------------------
void __fastcall LogicSkillServer::encode(__int64 *a1, BitStream *a2)
{
  int v4; // w8
  unsigned int InstanceID; // w1

  BitStream::writePositiveVIntMax255OftenZero(a2, *(a1 + 2) / 50);
  BitStream::writeBoolean(a2, *(a1 + 32));
  BitStream::writePositiveVIntMax255OftenZero(a2, *(a1 + 3) / 50);
  if ( LogicSkillData::getMaxCharge(*a1) >= 1 )
  {
    if ( *(*a1 + 212) )
      v4 = 20;
    else
      v4 = 1;
    BitStream::writePositiveIntMax4095(a2, *(a1 + 4) / v4);
  }
  if ( (LogicSkillData::skillCanChange(*a1) & 1) != 0 )
  {
    InstanceID = LogicData::getInstanceID(*a1);
    BitStream::writePositiveIntMax255(a2, InstanceID);
  }
}

//----- (00000000005686D8) ----------------------------------------------------
__int64 LogicSkillServer::isOkToReduceCooldown()
{
  return 1;
}

//----- (000000000058E04C) ----------------------------------------------------
__int64 __fastcall LogicSkillServer::setNumUpgrades(__int64 result, int a2)
{
  *(result + 36) = a2;
  return result;
}

//----- (000000000058E190) ----------------------------------------------------
__int64 LogicSkillServer::canCancel()
{
  return 0;
}

//----- (0000000000594CC4) ----------------------------------------------------
__int64 LogicSkillServer::hasButton()
{
  return 1;
}

//----- (000000000063A534) ----------------------------------------------------
void *__fastcall LogicSkillServer::getNameTID(__int64 *a1)
{
  return LogicData::getTID(*a1);
}

//----- (00000000006BEF24) ----------------------------------------------------
// Alternative name is '_ZN16LogicSkillServerC1EPK14LogicSkillData'
__int64 __fastcall LogicSkillServer::LogicSkillServer(__int64 a1, __int64 a2)
{
  int MaxCharge; // w0
  __int64 result; // x0

  *a1 = a2;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 36) = 0x100000000LL;
  *(a1 + 32) = 0;
  MaxCharge = LogicSkillData::getMaxCharge(a2);
  result = LogicMath::max(1000, 1000 * MaxCharge);
  *(a1 + 16) = result;
  return result;
}

//----- (000000000070AE18) ----------------------------------------------------
__int64 __fastcall LogicSkillServer::tick(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // x0
  int v7; // w27
  __int64 result; // x0
  char v9; // w22
  unsigned int v10; // w25
  unsigned int v11; // w26
  __int64 UltiSkill; // x0
  __int64 v13; // x22
  __int64 v14; // x23
  __int64 v15; // x24
  int v16; // w8
  int v17; // w23
  __int64 Player; // x0
  int v19; // w8
  unsigned int v20; // w8
  __int64 WeaponSkill; // x0
  int v22; // w24
  int Cooldown; // w0
  _QWORD *v24; // x8
  int v25; // w10
  int v26; // w24
  int ActiveTime; // w26
  int MsBetweenAttacks; // w27
  int CastingRangeTiles; // w24
  __int64 v30; // x28
  __int64 LogicBattleModeServer; // x0
  int RangeAddSubtiles; // w25
  int v33; // w26
  int CardValueForPassive; // w0
  int v35; // w25
  int v36; // w27
  int v37; // w24
  int v38; // w0
  bool TwoGuns; // w0
  __int64 v40; // x28
  int SkillHoldedTicks; // w26
  int v42; // w23
  int v43; // w24
  int v44; // w25
  int MaxCastingRangeTiles; // w27
  int v46; // w27
  int v47; // w9
  int v48; // w8
  int v49; // w24
  int v50; // w27
  int v51; // w24
  int v52; // w8
  unsigned int v53; // w24
  int v54; // w28
  unsigned int ChargeSpeed; // w27
  int v56; // w0
  char v57; // w22
  __int64 v58; // x23
  __int64 v59; // x0
  __int64 v60; // x24
  unsigned int v61; // w28
  __int64 v62; // x27
  int v63; // w22
  int v64; // w22
  int v65; // w0
  int v66; // w22
  int v67; // w0
  int v68; // w22
  int v69; // w22
  int v70; // w23
  int v71; // w0
  __int64 v72; // x0
  __int64 v73; // x8
  __int64 v74; // x8
  __int64 v75; // x9
  const LogicAreaEffectData *v76; // x23
  int v77; // w22
  const LogicAreaEffectData *AreaEffectObject2; // x3
  LogicCharacterServer *v79; // x0
  int v80; // w1
  int v81; // w4
  __int64 v82; // x22
  __int64 SecondaryProjectile; // x23
  int v84; // w0
  int v85; // w28
  int v86; // w25
  int v87; // w24
  int v88; // w8
  int v89; // w24
  __int64 SpawnedItem; // x25
  int NumSpawns; // w26
  int MaxSpawns; // w27
  int v93; // w0
  int v94; // w27
  __int64 SummonedCharacter; // x0
  int AutoAttackDamage; // w24
  __int64 v97; // x0
  int v98; // w27
  __int64 v99; // x0
  char v100; // w0
  int v101; // w24
  int v102; // w25
  int v103; // w26
  int v104; // w0
  __int64 AreaEffect; // x0
  __int64 v106; // x24
  int v107; // w0
  int v108; // w25
  __int64 v109; // x0
  __int64 v110; // x0
  int Hitpoints; // w0
  int v112; // w28
  int v113; // w24
  int v114; // w26
  int v115; // w0
  int v116; // w25
  int v117; // w28
  __int64 v118; // x0
  __int64 v119; // x24
  int v120; // w26
  int v121; // w0
  __int64 AreaEffectObject; // x24
  __int64 v123; // x0
  __int64 v124; // x8
  __int64 v125; // x8
  __int64 v126; // x9
  const LogicAreaEffectData *v127; // x22
  int v128; // w0
  int v129; // w0
  int v130; // w23
  int v131; // w24
  int v132; // w8
  int v133; // w8
  bool v134; // zf
  __int64 v135; // x8
  int v136; // w22
  int MaxCharge; // w23
  int v138; // w0
  int v139; // w21
  int v140; // w23
  int v141; // w8
  bool v142; // [xsp+30h] [xbp-A0h]
  __int64 v143; // [xsp+40h] [xbp-90h]
  bool v144; // [xsp+48h] [xbp-88h]
  bool ExecuteFirstAttackImmediately; // [xsp+4Ch] [xbp-84h]
  __int64 Projectile; // [xsp+50h] [xbp-80h]
  int NumBulletsInOneAttack; // [xsp+5Ch] [xbp-74h]
  int AttackPattern; // [xsp+60h] [xbp-70h]
  int Damage; // [xsp+64h] [xbp-6Ch]
  int v150; // [xsp+68h] [xbp-68h]
  int ChargeType; // [xsp+68h] [xbp-68h]
  int v152; // [xsp+6Ch] [xbp-64h]
  int v153; // [xsp+6Ch] [xbp-64h]
  int v154; // [xsp+6Ch] [xbp-64h]
  int v155; // [xsp+70h] [xbp-60h]
  int v156; // [xsp+70h] [xbp-60h]
  unsigned int ChargePushBack; // [xsp+70h] [xbp-60h]
  char v158; // [xsp+70h] [xbp-60h]
  int v159; // [xsp+74h] [xbp-5Ch]
  unsigned int v160; // [xsp+74h] [xbp-5Ch]
  int Spread; // [xsp+78h] [xbp-58h]
  unsigned int v162; // [xsp+78h] [xbp-58h]
  int v163; // [xsp+78h] [xbp-58h]
  int v164; // [xsp+7Ch] [xbp-54h]
  int v165; // [xsp+7Ch] [xbp-54h]

  v4 = *a1;
  v7 = *(v4 + 192);
  result = LogicSkillData::isTargeted(v4);
  v9 = result;
  if ( (result & 1) != 0 )
  {
    v10 = *(a1 + 24);
    v11 = *(a1 + 28);
    if ( !*(a1 + 33) )
      goto LABEL_4;
    goto LABEL_3;
  }
  if ( LogicSkillData::getChargeType(*a1) != 9 )
  {
    v10 = LogicGameObjectServer::getX(a2);
    result = LogicGameObjectServer::getY(a2);
    v11 = result;
    if ( !*(a1 + 33) )
      goto LABEL_4;
LABEL_3:
    *(a1 + 33) = 0;
    goto LABEL_4;
  }
  if ( (LogicGamePlayUtil::isMirrored(a2) & 1) != 0 )
    v17 = -50;
  else
    v17 = 50;
  v10 = LogicGameObjectServer::getX(a2);
  result = LogicGameObjectServer::getY(a2);
  v11 = result + v17;
  if ( *(a1 + 33) )
    goto LABEL_3;
LABEL_4:
  if ( !*(a1 + 32) )
    goto LABEL_95;
  if ( (v9 & 1) != 0 )
    result = LogicCharacterServer::updateSpellCastingDirection(a2, *(a1 + 24), *(a1 + 28));
  if ( *(a2 + 432) <= 0 )
  {
    UltiSkill = LogicCharacterServer::getUltiSkill(a2);
    v13 = *a1;
    v14 = UltiSkill;
    if ( UltiSkill == *a1 )
    {
      LogicCharacterServer::ultiUsed(a2);
      if ( *(LogicCharacterServer::getCharacterData(a2) + 476) )
      {
        Player = LogicGameObjectServer::getPlayer(a2);
        if ( Player )
        {
          v19 = *(Player + 292);
          if ( v19 <= 2 )
            *(Player + 292) = v19 + 1;
        }
      }
      v20 = *(*a1 + 192LL);
      if ( v20 > 8 || ((1 << v20) & 0x105) == 0 )
        goto LABEL_26;
      WeaponSkill = LogicCharacterServer::getWeaponSkill(a2);
      v22 = *(a1 + 8) + LogicSkillData::getCooldown(WeaponSkill);
      Cooldown = LogicSkillData::getCooldown(*a1);
      v24 = *(a2 + 320);
      v25 = *(a1 + 8);
      *(*v24 + 12LL) = v22;
      v15 = v24[1];
      v16 = v25 + Cooldown;
    }
    else
    {
      v15 = **(a2 + 320);
      v16 = *(a1 + 8) + LogicSkillData::getCooldown(*a1);
    }
    *(v15 + 12) = v16;
LABEL_26:
    if ( LogicSkillData::getMaxCharge(*a1) >= 1 )
      *(a1 + 16) -= 1000 * *(a1 + 40);
    if ( v14 == v13 )
      v26 = 2;
    else
      v26 = 1;
    switch ( v7 )
    {
      case 0:
        v159 = v26;
        v164 = v7;
        ActiveTime = LogicSkillData::getActiveTime(*a1);
        MsBetweenAttacks = LogicSkillData::getMsBetweenAttacks(*a1);
        v155 = *(a1 + 40);
        CastingRangeTiles = LogicSkillData::getCastingRangeTiles(*a1);
        Spread = LogicSkillData::getSpread(*a1);
        v30 = LogicGameObjectServer::getPlayer(a2);
        LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a2);
        RangeAddSubtiles = LogicGamePlayUtil::getRangeAddSubtiles(
                             a2,
                             0,
                             v30,
                             *(LogicBattleModeServer + 236),
                             v14 == v13);
        v33 = ActiveTime / MsBetweenAttacks;
        if ( v14 == v13 )
        {
          CardValueForPassive = LogicCharacterServer::getCardValueForPassive();
          Spread -= CardValueForPassive & ~(CardValueForPassive >> 31);
        }
        v35 = RangeAddSubtiles + CastingRangeTiles;
        v36 = v155 * v33;
        v37 = LogicSkillData::getMsBetweenAttacks(*a1);
        v38 = LogicCharacterServer::getCardValueForPassive();
        if ( v38 >= 1 )
          v37 -= v38 * v37 / 100;
        v156 = *(a1 + 24);
        v152 = *(a1 + 28);
        v150 = LogicSkillData::getDamage(*a1) / 20 * *(a1 + 36);
        Damage = LogicSkillData::getDamage(*a1);
        AttackPattern = LogicSkillData::getAttackPattern(*a1);
        NumBulletsInOneAttack = LogicSkillData::getNumBulletsInOneAttack(*a1);
        Projectile = LogicSkillData::getProjectile(*a1);
        ExecuteFirstAttackImmediately = LogicSkillData::getExecuteFirstAttackImmediately(*a1);
        TwoGuns = LogicSkillData::getTwoGuns(*a1);
        v40 = *a1;
        v144 = TwoGuns;
        SkillHoldedTicks = LogicCharacterServer::getSkillHoldedTicks(a2);
        if ( LogicSkillData::getMaxCastingRangeTiles(v40) < 1 )
        {
          v48 = 0;
        }
        else
        {
          v143 = v14;
          v42 = v37;
          v43 = v35;
          v44 = v36;
          MaxCastingRangeTiles = LogicSkillData::getMaxCastingRangeTiles(v40);
          v46 = MaxCastingRangeTiles - LogicSkillData::getCastingRangeTiles(v40);
          v47 = v46 * LogicMath::min(LogicCharacterServer::MAX_HOLD_TICKS, SkillHoldedTicks);
          v36 = v44;
          v35 = v43;
          v37 = v42;
          v14 = v143;
          v48 = 100 * v47 / LogicCharacterServer::MAX_HOLD_TICKS;
        }
        v85 = v159;
        LogicCharacterServer::triggerRapidFire(
          a2,
          v156,
          v152,
          v150,
          v35,
          v36,
          Damage,
          v37,
          Spread,
          AttackPattern,
          NumBulletsInOneAttack,
          Projectile,
          ExecuteFirstAttackImmediately,
          v144,
          v48,
          v14 == v13);
        if ( LogicSkillData::getSpawnedItem(*a1) )
        {
          v86 = *(a2 + 340);
          v87 = LogicSkillData::getDamage(*a1);
          v88 = v87 + LogicSkillData::getDamage(*a1) / 20 * *(a1 + 36);
          v89 = v88 * v86 / 100 + v88;
          SpawnedItem = LogicSkillData::getSpawnedItem(*a1);
          NumSpawns = LogicSkillData::getNumSpawns(*a1);
          MaxSpawns = LogicSkillData::getMaxSpawns(*a1);
          v93 = LogicSkillData::getDamage(*a1);
          LogicCharacterServer::setItemSummoningVariables(a2, SpawnedItem, NumSpawns, MaxSpawns, v89, v93);
        }
        else if ( LogicSkillData::getSummonedCharacter(*a1) )
        {
          v94 = *(a2 + 340);
          SummonedCharacter = LogicSkillData::getSummonedCharacter(*a1);
          AutoAttackDamage = LogicCharacterData::getAutoAttackDamage(SummonedCharacter);
          v97 = LogicSkillData::getSummonedCharacter(*a1);
          v154 = AutoAttackDamage;
          if ( AutoAttackDamage < 1 )
          {
            AreaEffect = LogicCharacterData::getAreaEffect(v97);
            if ( AreaEffect )
            {
              v106 = AreaEffect;
              if ( *(AreaEffect + 144) == 10 )
              {
                v98 = 0;
                v163 = 0;
              }
              else
              {
                v107 = LogicAreaEffectData::getDamage(AreaEffect);
                v108 = LogicMath::abs((v107 / 20 * *(a1 + 36)));
                v109 = LogicAreaEffectData::getDamage(v106);
                v98 = ((LogicMath::abs(v109) + v108) * v94) / 100;
                v163 = v108;
              }
              v158 = 1;
            }
            else
            {
              v98 = 0;
              v158 = 0;
              v163 = 0;
            }
          }
          else
          {
            v163 = LogicCharacterData::getAutoAttackDamage(v97) / 20 * *(a1 + 36);
            v158 = 0;
            v98 = (v163 + AutoAttackDamage) * v94 / 100;
          }
          v110 = LogicSkillData::getSummonedCharacter(*a1);
          Hitpoints = LogicCharacterData::getHitpoints(v110);
          v112 = *(a1 + 36);
          v113 = Hitpoints;
          v114 = Hitpoints / 20;
          v115 = LogicCharacterServer::getCardValueForPassive();
          v116 = *(a2 + 980);
          v117 = (v115 & ~(v115 >> 31)) + v114 * v112;
          v118 = LogicGameObjectServer::getLogicBattleModeServer(a2);
          if ( LogicGameModeUtil::isBigGameBoss(*(v118 + 236), a2) )
          {
            if ( (v158 & 1) != 0 )
              v98 = 0;
            else
              v98 = *(LogicDataTables::getGlobals() + 172) * (v163 + v154) / 100;
            v116 = *(LogicDataTables::getGlobals() + 192) * (v117 + v113) / 100;
          }
          v119 = LogicSkillData::getSummonedCharacter(*a1);
          v120 = LogicSkillData::getNumSpawns(*a1);
          v121 = LogicSkillData::getMaxSpawns(*a1);
          LogicCharacterServer::setCharacterSummoningVariables(a2, v119, v120, v121, v98 + v163, v116 + v117);
          v85 = v159;
        }
        else if ( LogicSkillData::getProjectile(*a1) )
        {
          v99 = LogicSkillData::getProjectile(*a1);
          v100 = LogicProjectileData::attractsPet(v99);
          if ( v14 == v13 && (v100 & 1) != 0 )
          {
            v101 = LogicSkillData::getDamage(*a1);
            v102 = LogicSkillData::getMsBetweenAttacks(*a1);
            v103 = LogicSkillData::getDamage(*a1) / 20 * *(a1 + 36);
            v104 = LogicSkillData::getMsBetweenAttacks(*a1);
            LogicCharacterServer::setCharacterBuffingVariables(a2, v101, v102, v103, v104 / 20 * *(a1 + 36));
          }
        }
        if ( LogicSkillData::getExecuteFirstAttackImmediately(*a1) )
          LogicCharacterServer::tickRapidFire(a2);
        AreaEffectObject = LogicSkillData::getAreaEffectObject(*a1);
        v123 = LogicGameObjectServer::getPlayer(a2);
        v7 = v164;
        if ( !v123 )
          goto LABEL_83;
        v124 = *(v123 + 24);
        if ( !v124 )
          goto LABEL_83;
        v125 = *(v124 + 168);
        v126 = 432;
        if ( v14 == v13 )
          v126 = 440;
        v127 = *(v125 + v126);
        if ( !v127 )
LABEL_83:
          v127 = LogicSkillData::getAreaEffectObject(*a1);
        v128 = LogicSkillData::getDamage(*a1);
        if ( v127 && v128 <= 0 && !*(v127 + 36) )
          v129 = LogicAreaEffectData::getDamage(v127);
        else
          v129 = LogicSkillData::getDamage(*a1);
        v130 = v129 / 20 * *(a1 + 36);
        if ( AreaEffectObject && v127 )
          LogicCharacterServer::addAreaEffect(a2, v130, 0, v127, v85, 1);
        if ( LogicSkillData::getAreaEffectObject2(*a1) )
        {
          AreaEffectObject2 = LogicSkillData::getAreaEffectObject2(*a1);
          v79 = a2;
          v80 = v130;
          v81 = v85;
          goto LABEL_93;
        }
        break;
      case 2:
        v49 = *(a2 + 340);
        v165 = v7;
        v50 = LogicCharacterServer::getDamageBuffTemporary() + v49;
        v51 = LogicSkillData::getDamage(*a1);
        v52 = v51 + LogicSkillData::getDamage(*a1) / 20 * *(a1 + 36);
        v53 = v52 * v50 / 100 + v52;
        v54 = LogicSkillData::getCastingRangeTiles(*a1);
        ChargeSpeed = LogicSkillData::getChargeSpeed(*a1);
        v162 = v53;
        if ( (LogicCharacterServer::isChargeUpReady() & 1) != 0 )
        {
          v56 = LogicCharacterServer::getCardValueForPassive();
          if ( (v56 & 0x80000000) == 0 )
            ChargeSpeed = ((100 * v56 / v54 + 100) * ChargeSpeed) / 100;
        }
        v57 = v14 == v13;
        v58 = LogicGameObjectServer::getPlayer(a2);
        v59 = LogicGameObjectServer::getLogicBattleModeServer(a2);
        v153 = LogicGamePlayUtil::getRangeAddSubtiles(a2, 0, v58, *(v59 + 236), v57) + v54;
        v160 = LogicSkillData::getDamage(*a1);
        ChargePushBack = LogicSkillData::getChargePushBack(*a1);
        ChargeType = LogicSkillData::getChargeType(*a1);
        v60 = LogicSkillData::getAreaEffectObject(*a1);
        v61 = ChargeSpeed;
        v62 = LogicSkillData::getSpawnedItem(*a1);
        v63 = LogicSkillData::getNumSpawns(*a1);
        LODWORD(v58) = LogicSkillData::getMaxSpawns(*a1);
        v142 = LogicCharacterServer::getUltiSkill(a2) == *a1;
        LogicCharacterServer::triggerCharge(
          a2,
          v10,
          v11,
          v162,
          v160,
          ChargePushBack,
          v61,
          1,
          ChargeType,
          v60,
          v62,
          v63,
          v58,
          v153,
          v142,
          0);
        v7 = v165;
        if ( LogicSkillData::getPercentDamage(*a1) >= 1 )
          *(a2 + 444) = LogicSkillData::getPercentDamage(*a1);
        break;
      case 6:
        v64 = LogicSkillData::getDamage(*a1);
        v65 = LogicSkillData::getActiveTime(*a1);
        LogicCharacterServer::giveDamageBuff2(a2, v64, v65 / 50);
        v66 = LogicSkillData::getMsBetweenAttacks(*a1);
        v67 = LogicSkillData::getActiveTime(*a1);
        LogicCharacterServer::giveSpeedFasterBuff(a2, v66, v67 / 50, 0);
        break;
      case 8:
        v68 = LogicSkillData::getDamage(*a1);
        v69 = v68 + LogicSkillData::getDamage(*a1) / 20 * *(a1 + 36);
        v70 = LogicSkillData::getDamage(*a1);
        v71 = LogicSkillData::getMsBetweenAttacks(*a1);
        LogicCharacterServer::triggerWhirlwind(a2, v69, v70, v71);
        break;
      case 9:
        v72 = LogicGameObjectServer::getPlayer(a2);
        if ( !v72 )
          goto LABEL_50;
        v73 = *(v72 + 24);
        if ( !v73 )
          goto LABEL_50;
        v74 = *(v73 + 168);
        v75 = 432;
        if ( v14 == v13 )
          v75 = 440;
        v76 = *(v74 + v75);
        if ( !v76 )
LABEL_50:
          v76 = LogicSkillData::getAreaEffectObject(*a1);
        v77 = LogicSkillData::getDamage(*a1) / 20 * *(a1 + 36);
        LogicCharacterServer::addAreaEffect(a2, v77, 0, v76, v26, 1);
        if ( LogicSkillData::getAreaEffectObject2(*a1) )
        {
          LogicSkillData::getDamage(*a1);
          AreaEffectObject2 = LogicSkillData::getAreaEffectObject2(*a1);
          v79 = a2;
          v80 = v77;
          v81 = v26;
LABEL_93:
          LogicCharacterServer::addAreaEffect(v79, v80, 0, AreaEffectObject2, v81, 1);
        }
        break;
      case 10:
        v82 = LogicSkillData::getProjectile(*a1);
        SecondaryProjectile = LogicSkillData::getSecondaryProjectile(*a1);
        v84 = LogicSkillData::getActiveTime(*a1);
        LogicCharacterServer::overrideProjectiles(a2, v82, SecondaryProjectile, v84 / 50);
        break;
      default:
        break;
    }
    *(a1 + 32) = 0;
LABEL_95:
    v131 = *(a1 + 8);
    v132 = *(a1 + 20);
    *(a1 + 8) = (v131 - a3) & ~((v131 - a3) >> 31);
    if ( v132 >= 1 )
      *(a1 + 20) = (v132 - a3) & ~((v132 - a3) >> 31);
    if ( *(a1 + 12) >= 1 )
    {
      LogicGameObjectServer::getLogicGameObjectManager(a2);
      v133 = *(a1 + 12) - a3;
      v134 = *(a1 + 12) == a3;
      *(a1 + 12) = v133;
      if ( v133 < 0 || v134 )
      {
        v135 = *a1;
        *(a1 + 12) = 0;
        if ( *(v135 + 212) )
          *(a1 + 20) = 500;
      }
    }
    result = LogicSkillServer::getRechargeTime(a1, a2);
    if ( result < 1 || *(a1 + 12) > 0 || *(a1 + 20) > 0 )
      goto LABEL_108;
    v136 = result;
    MaxCharge = LogicSkillData::getMaxCharge(*a1);
    v138 = LogicCharacterServer::getCardValueForPassive();
    v139 = 1000 * a3 / v136;
    v140 = LogicMath::max(1000, 1000 * ((v138 & ~(v138 >> 31)) + MaxCharge));
    *(a1 + 16) += v139;
    result = LogicGameObjectServer::getLogicBattleModeServer(a2);
    if ( *(result + 898) )
    {
      v141 = *(a1 + 16) + 15 * v139;
      *(a1 + 16) = v141;
      if ( v141 <= v140 )
      {
LABEL_108:
        if ( v131 >= 1 && !v7 && *(a1 + 8) <= 0 )
          return LogicCharacterServer::endRapidFire(a2);
        return result;
      }
    }
    else if ( *(a1 + 16) <= v140 )
    {
      goto LABEL_108;
    }
    *(a1 + 16) = v140;
    goto LABEL_108;
  }
  return result;
}
// 1CDC00: using guessed type _QWORD LogicCharacterServer::giveSpeedFasterBuff(LogicCharacterServer *__hidden this, int, int, bool);
// 217C9C: using guessed type _QWORD LogicCharacterServer::triggerWhirlwind(LogicCharacterServer *__hidden this, int, int, int);
// 2AA1DC: using guessed type __int64 __fastcall LogicCharacterServer::triggerCharge(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD);
// 6731E8: using guessed type _QWORD LogicCharacterServer::addAreaEffect(LogicCharacterServer *__hidden this, int, int, const LogicAreaEffectData *, int, bool);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);
// 9078F8: using guessed type _QWORD LogicCharacterServer::giveDamageBuff2(LogicCharacterServer *__hidden this, int, int);
// 1081DCC: using guessed type int LogicCharacterServer::MAX_HOLD_TICKS;

//----- (00000000007118F8) ----------------------------------------------------
__int64 __fastcall LogicSkillServer::blockedForCastType(int a1, int a2, int a3, __int64 a4, int a5)
{
  int v5; // w21
  int v7; // w26
  int v10; // w27
  int v11; // w10
  int v12; // w12
  int v13; // w9
  int v14; // w25
  int v15; // w24
  int v16; // w28
  int v17; // w11
  int v18; // w26
  int v19; // w21
  int v20; // w23
  int v21; // w22
  int v22; // w22
  int v23; // w21
  __int64 *v24; // x0
  __int64 *v25; // x27
  __int64 v26; // x28
  __int64 v27; // x27
  __int64 *v28; // x0
  __int64 *v29; // x27
  __int64 v30; // x28
  __int64 v31; // x27
  __int64 *v32; // x0
  __int64 *v33; // x27
  __int64 v34; // x28
  __int64 v35; // x27
  bool v36; // cc
  __int64 *Tile; // x0
  __int64 *v38; // x27
  int v39; // w0
  int v40; // w9
  __int64 v41; // x27
  char v42; // w0
  __int64 v43; // x27
  __int64 *v44; // x0
  __int64 *v45; // x27
  int v46; // w0
  __int64 v47; // x27
  int v48; // w9
  __int64 v49; // x27
  __int64 *v50; // x0
  __int64 *v51; // x27
  int v52; // w0
  __int64 v53; // x27
  int v54; // w9
  __int64 v55; // x27
  char v56; // w8
  char isDestructibleWithPiercing; // w0
  char v58; // w0
  int v60; // [xsp+0h] [xbp-80h]
  int v61; // [xsp+4h] [xbp-7Ch]
  int v62; // [xsp+8h] [xbp-78h]
  int v63; // [xsp+Ch] [xbp-74h]
  int v64; // [xsp+10h] [xbp-70h]
  int v65; // [xsp+14h] [xbp-6Ch]
  int v66; // [xsp+18h] [xbp-68h]
  int v67; // [xsp+1Ch] [xbp-64h]
  int v68; // [xsp+20h] [xbp-60h]
  int v69; // [xsp+24h] [xbp-5Ch]
  int v70; // [xsp+28h] [xbp-58h]
  int v71; // [xsp+2Ch] [xbp-54h]

  if ( a5 == 2 )
    v5 = 200;
  else
    v5 = 100;
  v7 = a1 / 3;
  v10 = a2 / 3;
  v71 = LogicTileMap::pathFinderTileToLogic(a1, 1);
  v65 = v5 + 300 + 300 * v10;
  v66 = LogicTileMap::pathFinderTileToLogic(a2, 1);
  v64 = 300 * v10 - v5;
  v11 = 300 * v10 + 300;
  v69 = v5 + 300 * v7;
  v70 = v10;
  v12 = v5 + 300 * v10;
  v13 = 300 * v7 - v5;
  v61 = v5 + 300 + v11;
  v14 = 0;
  v15 = 0;
  v16 = v10 - 1;
  v17 = 300 * v10 - 300 - v5;
  v60 = v11 - v5;
  v18 = v7 - 1;
  v19 = v13 - 300;
  v62 = v17;
  v63 = v12;
  v68 = v10 + 1;
  do
  {
    v20 = v19 + v14;
    v21 = v69 + v14;
    if ( a3 != 2 )
    {
      Tile = LogicTileMap::getTile(a4, v18, v16);
      v38 = Tile;
      if ( Tile )
      {
        v39 = LogicTileData::blocksMovement(*Tile);
        if ( a3 != 6 )
          goto LABEL_37;
      }
      else
      {
        v39 = 1;
        if ( a3 != 6 )
        {
LABEL_37:
          if ( a3 != 5 )
          {
            if ( a3 != 1 )
              goto LABEL_56;
            v40 = v71;
            if ( v71 < v20 || ((v39 ^ 1) & 1) != 0 )
              goto LABEL_56;
LABEL_55:
            v15 |= v40 <= v21 && v66 >= v62 && v66 <= v63;
            goto LABEL_56;
          }
          if ( !v38
            || (v43 = *v38, (LogicTileData::blocksMovement(v43) & 1) != 0)
            && (LogicTileData::blocksProjectiles(v43) & 1) == 0
            && (LogicTileData::isDestructibleWithPiercing(v43) & 1) == 0 )
          {
LABEL_54:
            v40 = v71;
            if ( v71 < v20 )
              goto LABEL_56;
            goto LABEL_55;
          }
LABEL_56:
          v44 = LogicTileMap::getTile(a4, v18, v70);
          v45 = v44;
          if ( v44 )
          {
            v46 = LogicTileData::blocksMovement(*v44);
            if ( a3 != 1 )
              goto LABEL_58;
          }
          else
          {
            v46 = 1;
            if ( a3 != 1 )
            {
LABEL_58:
              if ( a3 != 6 )
              {
                if ( a3 != 5 )
                  goto LABEL_75;
                if ( v45 )
                {
                  v47 = *v45;
                  if ( (LogicTileData::blocksMovement(v47) & 1) == 0
                    || (LogicTileData::blocksProjectiles(v47) & 1) != 0
                    || (LogicTileData::isDestructibleWithPiercing(v47) & 1) != 0 )
                  {
                    goto LABEL_75;
                  }
                }
                goto LABEL_73;
              }
              if ( (v46 & 1) == 0 )
                goto LABEL_75;
              if ( !v45
                || (v49 = *v45, (LogicTileData::blocksMovement(v49) & 1) == 0)
                || (LogicTileData::blocksProjectiles(v49) & 1) != 0 )
              {
LABEL_73:
                v48 = v71;
                if ( v71 < v20 )
                  goto LABEL_75;
                goto LABEL_74;
              }
              isDestructibleWithPiercing = LogicTileData::isDestructibleWithPiercing(v49);
              v48 = v71;
              if ( v71 < v20 || (isDestructibleWithPiercing & 1) == 0 )
              {
LABEL_75:
                v50 = LogicTileMap::getTile(a4, v18, v68);
                v51 = v50;
                if ( v50 )
                {
                  v52 = LogicTileData::blocksMovement(*v50);
                  if ( a3 != 1 )
                    goto LABEL_77;
                }
                else
                {
                  v52 = 1;
                  if ( a3 != 1 )
                  {
LABEL_77:
                    if ( a3 == 6 )
                    {
                      if ( (v52 & 1) == 0 )
                        goto LABEL_6;
                      if ( v51 )
                      {
                        v55 = *v51;
                        if ( (LogicTileData::blocksMovement(v55) & 1) != 0
                          && (LogicTileData::blocksProjectiles(v55) & 1) == 0 )
                        {
                          v58 = LogicTileData::isDestructibleWithPiercing(v55);
                          v54 = v71;
                          if ( v71 < v20 || (v58 & 1) == 0 )
                            goto LABEL_6;
                          goto LABEL_93;
                        }
                      }
                    }
                    else
                    {
                      if ( a3 != 5 )
                        goto LABEL_6;
                      if ( v51 )
                      {
                        v53 = *v51;
                        if ( (LogicTileData::blocksMovement(v53) & 1) == 0
                          || (LogicTileData::blocksProjectiles(v53) & 1) != 0
                          || (LogicTileData::isDestructibleWithPiercing(v53) & 1) != 0 )
                        {
                          goto LABEL_6;
                        }
                      }
                    }
                    v54 = v71;
                    if ( v71 < v20 )
                      goto LABEL_6;
LABEL_93:
                    v36 = v54 <= v21;
                    goto LABEL_94;
                  }
                }
                v54 = v71;
                if ( v71 < v20 || ((v52 ^ 1) & 1) != 0 )
                  goto LABEL_6;
                goto LABEL_93;
              }
LABEL_74:
              v15 |= v48 <= v21 && v66 >= v64 && v66 <= v65;
              goto LABEL_75;
            }
          }
          v48 = v71;
          if ( v71 < v20 || ((v46 ^ 1) & 1) != 0 )
            goto LABEL_75;
          goto LABEL_74;
        }
      }
      if ( (v39 & 1) == 0 )
        goto LABEL_56;
      if ( !v38 )
        goto LABEL_54;
      v41 = *v38;
      if ( (LogicTileData::blocksMovement(v41) & 1) == 0 || (LogicTileData::blocksProjectiles(v41) & 1) != 0 )
        goto LABEL_54;
      v42 = LogicTileData::isDestructibleWithPiercing(v41);
      v40 = v71;
      if ( v71 >= v20 && (v42 & 1) != 0 )
        goto LABEL_55;
      goto LABEL_56;
    }
    v67 = v69 + v14;
    v22 = v19;
    v23 = v16;
    v24 = LogicTileMap::getTile(a4, v18, v16);
    if ( !v24
      || (v25 = v24, LogicTileData::blocksMovement(*v24), v26 = *v25, (LogicTileData::blocksMovement(*v25) & 1) != 0)
      && (LogicTileData::blocksProjectiles(v26) & 1) == 0
      && (LogicTileData::isDestructibleWithPiercing(v26) & 1) == 0
      || (v27 = *v25, (LogicTileData::blocksMovement(v27) & 1) != 0)
      && (LogicTileData::blocksProjectiles(v27) & 1) != 0
      && (LogicTileData::isDestructibleWithPiercing(v27) & 1) == 0 )
    {
      if ( v71 >= v20 )
        v15 |= v71 <= v67 && v66 >= v62 && v66 <= v63;
    }
    v28 = LogicTileMap::getTile(a4, v18, v70);
    if ( !v28
      || (v29 = v28, LogicTileData::blocksMovement(*v28), v30 = *v29, (LogicTileData::blocksMovement(*v29) & 1) != 0)
      && (LogicTileData::blocksProjectiles(v30) & 1) == 0
      && (LogicTileData::isDestructibleWithPiercing(v30) & 1) == 0
      || (v31 = *v29, (LogicTileData::blocksMovement(v31) & 1) != 0)
      && (LogicTileData::blocksProjectiles(v31) & 1) != 0
      && (LogicTileData::isDestructibleWithPiercing(v31) & 1) == 0 )
    {
      if ( v71 >= v20 )
        v15 |= v71 <= v67 && v66 >= v64 && v66 <= v65;
    }
    v32 = LogicTileMap::getTile(a4, v18, v68);
    if ( v32 )
    {
      v33 = v32;
      LogicTileData::blocksMovement(*v32);
      v34 = *v33;
      if ( (LogicTileData::blocksMovement(*v33) & 1) == 0
        || (LogicTileData::blocksProjectiles(v34) & 1) != 0
        || (LogicTileData::isDestructibleWithPiercing(v34) & 1) != 0 )
      {
        v35 = *v33;
        if ( (LogicTileData::blocksMovement(v35) & 1) == 0
          || (LogicTileData::blocksProjectiles(v35) & 1) == 0
          || (LogicTileData::isDestructibleWithPiercing(v35) & 1) != 0 )
        {
          v16 = v23;
          v19 = v22;
          goto LABEL_6;
        }
      }
    }
    v16 = v23;
    v19 = v22;
    if ( v71 >= v20 )
    {
      v36 = v71 <= v67;
LABEL_94:
      v56 = v36;
      v15 |= v56 & (v66 >= v60) & (v66 <= v61);
    }
LABEL_6:
    v14 += 300;
    ++v18;
  }
  while ( v14 != 900 );
  return v15 & 1;
}

//----- (0000000000864AA0) ----------------------------------------------------
__int64 __fastcall LogicSkillServer::consumeCharge(__int64 result)
{
  *(result + 16) -= 1000 * *(result + 40);
  return result;
}

//----- (000000000089DA78) ----------------------------------------------------
__int64 __fastcall LogicSkillServer::maxCooldown(__int64 *a1)
{
  return LogicSkillData::getCooldown(*a1);
}

//----- (00000000008A7A64) ----------------------------------------------------
__int64 __fastcall LogicSkillServer::addCharge(__int64 a1, __int64 a2, int a3)
{
  int v3; // w8
  int v4; // w9
  __int64 v6; // x0
  int MaxCharge; // w21
  __int64 result; // x0
  int v9; // w8

  v3 = *(a1 + 40);
  v4 = *(a1 + 16);
  v6 = *a1;
  *(a1 + 16) = v4 + 10 * a3 * v3;
  MaxCharge = LogicSkillData::getMaxCharge(v6);
  result = LogicCharacterServer::getCardValueForPassive();
  v9 = 1000 * ((result & ~(result >> 31)) + MaxCharge);
  if ( *(a1 + 16) > v9 )
    *(a1 + 16) = v9;
  return result;
}

//----- (000000000091BFCC) ----------------------------------------------------
__int64 __fastcall LogicSkillServer::getRechargeTime(__int64 *a1, __int64 a2)
{
  int RechargeTime; // w19
  int CardValueForPassive; // w0
  int v5; // w19
  int v6; // w0
  unsigned int v7; // w19
  __int64 LogicBattleModeServer; // x0

  RechargeTime = LogicSkillData::getRechargeTime(*a1);
  CardValueForPassive = LogicCharacterServer::getCardValueForPassive();
  v5 = RechargeTime - (CardValueForPassive & ~(CardValueForPassive >> 31));
  v6 = LogicCharacterServer::getReloadSpeedChangePercent();
  v7 = 100 * v5 / LogicMath::max(1, v6 + 100);
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a2);
  if ( LogicGameModeUtil::isBigGameBoss(*(LogicBattleModeServer + 236), a2) )
    return ((10 * v7) / *(LogicDataTables::getGlobals() + 188));
  return v7;
}
