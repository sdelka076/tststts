//
// Group: LogicCharacterClientOwn
// Total functions: 30
//

//----- (00000000001C83E4) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::canCastSkill(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // x8
  __int64 v8; // x22
  int *v9; // x21

  if ( *(a1 + 316) )
    return 0;
  if ( *(a1 + 342) )
    return 0;
  if ( a4 )
  {
    v7 = *(a4 + 264);
    if ( v7 )
    {
      if ( *(v7 + 40) && LogicAccessoryData::getInterruptsAction(*v7) )
        return 0;
    }
  }
  if ( *(a1 + 116) >= 1 )
  {
    v8 = 0;
    while ( 1 )
    {
      v9 = *(*(a1 + 104) + 8 * v8);
      if ( LogicSkillClient::getData(v9) == a2 && (v9[3] > 0 || v9[2] > 0 || v9[4] < 1000) )
        break;
      if ( ++v8 >= *(a1 + 116) )
        return 1;
    }
    return 0;
  }
  return 1;
}

//----- (0000000000249610) ----------------------------------------------------
bool __fastcall LogicCharacterClientOwn::updateWithClientPrediction(
        int32x2_t *a1,
        int a2,
        int a3,
        __int64 a4,
        float a5)
{
  float v10; // s0
  float v11; // s1
  int v12; // w0
  int v13; // s0
  __int64 ActiveSkill; // x0
  __int64 v15; // x22
  char v16; // w24
  int v17; // w8
  __int64 CurrentActiveOrCastingSkill; // x0
  __int64 v19; // x0
  bool canMoveAndUseThisSkillSimultaneously; // w24
  __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x8
  int v24; // w24
  int v25; // w25
  int v26; // w0
  unsigned __int32 v27; // w8
  float v28; // s0
  int v29; // w25
  int v30; // w27
  unsigned __int32 v31; // w28
  unsigned __int32 v32; // w24
  int v33; // w23
  int Length; // w0
  int v35; // w9
  int v36; // w10
  unsigned int v37; // w8
  int v38; // w1
  int v39; // w0
  int32x2_t v40; // d1
  int32x2_t v41; // d3
  char hasSlipperyDebuffClient; // w0
  float32x2_t v43; // d1
  float32x2_t v44; // d0
  float32x2_t v50; // d1
  unsigned __int64 v52; // d0
  int v53; // w23
  int v54; // w24
  int v55; // w0
  __int64 v56; // x0
  _BOOL8 result; // x0
  int v58; // [xsp+4h] [xbp-8Ch]
  __int64 v59; // [xsp+8h] [xbp-88h] BYREF
  __int64 v60; // [xsp+10h] [xbp-80h] BYREF
  __int64 v61; // [xsp+18h] [xbp-78h] BYREF
  int v62[2]; // [xsp+20h] [xbp-70h] BYREF
  __int64 v63; // [xsp+28h] [xbp-68h]

  v63 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v10 = a1[64].n64_f32[0] - a5;
  a1[64].n64_f32[0] = v10;
  if ( v10 < 0.0 )
  {
    a1[62].n64_u8[1] = 0;
    a1[63].n64_u64[0] = 0;
  }
  v11 = a1[59].n64_f32[0];
  a1[57].n64_f32[1] = a1[57].n64_f32[1] - a5;
  if ( v11 < 0.0 )
  {
    a1[60].n64_u32[0] = LogicGameObjectClient::getX(a1);
    v12 = LogicGameObjectClient::getY(a1);
    v13 = a1[60].n64_i32[0];
    a1[60].n64_u32[1] = v12;
    a1[59].n64_f32[1] = v12;
    a1[59].n64_f32[0] = v13;
  }
  ActiveSkill = LogicCharacterClient::getActiveSkill(a1);
  v15 = ActiveSkill;
  if ( ActiveSkill && !*(ActiveSkill + 192) )
  {
    v17 = a1[5].n64_i32[1];
    a1[62].n64_u8[1] = 0;
    a1[63].n64_u64[0] = 0;
    a1[9].n64_u32[0] = 2;
    if ( v17 >= a2 && LogicSkillData::canMoveAtSameTime(ActiveSkill) )
      a1[9].n64_u32[0] = 3;
    v16 = 1;
  }
  else
  {
    v16 = 0;
  }
  if ( a1[57].n64_f32[1] > 0.0 )
  {
    if ( a1[9].n64_u32[0] == 1 )
      a1[9].n64_u32[0] = 0;
    if ( a1[55].n64_u8[6] )
    {
      a1[10].n64_u32[0] = LogicMath::getAngle(a1[58].n64_i32[0], a1[58].n64_i32[1]);
      CurrentActiveOrCastingSkill = LogicCharacterClient::getCurrentActiveOrCastingSkill(a1);
      if ( !LogicCharacterClient::canMoveAndUseThisSkillSimultaneously(a1, CurrentActiveOrCastingSkill) )
        a1[9].n64_u32[1] = a1[10].n64_u32[0];
    }
  }
  if ( (v16 & 1) != 0 || a1[10].n64_i32[1] >= 1 )
  {
    a1[57].n64_u32[1] = -1082130432;
    v19 = LogicCharacterClient::getCurrentActiveOrCastingSkill(a1);
    canMoveAndUseThisSkillSimultaneously = LogicCharacterClient::canMoveAndUseThisSkillSimultaneously(a1, v19);
    if ( a1[5].n64_u32[1] < a2 || a1[55].n64_u8[5] )
    {
      v21 = *(a4 + 232);
      if ( (v21 & 0x80000000) != 0 )
        goto LABEL_30;
    }
    else
    {
      a1[56].n64_u32[0] = a2;
      a1[56].n64_u32[1] = LogicGameObjectClient::getX(a1);
      a1[57].n64_u32[0] = LogicGameObjectClient::getY(a1);
      a1[55].n64_u8[5] = 1;
      v21 = *(a4 + 232);
      if ( (v21 & 0x80000000) != 0 )
        goto LABEL_30;
    }
  }
  else
  {
    canMoveAndUseThisSkillSimultaneously = 1;
    v21 = *(a4 + 232);
    if ( (v21 & 0x80000000) != 0 )
      goto LABEL_30;
  }
  v22 = *(*a4 + 8 * v21);
  if ( !v22 || (v23 = *(v22 + 264)) == 0 || !*(v23 + 40) || !LogicAccessoryData::getStopMovement(*v23) )
  {
LABEL_30:
    if ( !canMoveAndUseThisSkillSimultaneously )
      goto LABEL_68;
LABEL_31:
    if ( a1[55].n64_u8[5] )
    {
      v24 = a1[56].n64_i32[1];
      v25 = a1[57].n64_i32[0];
      a1[5].n64_u64[0] = vadd_s32(a1[5], vdup_n_s32(a2 - a1[56].n64_u32[0])).n64_u64[0];
      v26 = LogicGameObjectClient::getZ(a1);
      LogicCharacterClientOwn::setFinalPosition(a1, v24, v25, v26, a4);
      a1[55].n64_u8[5] = 0;
    }
    if ( a1[5].n64_u32[1] >= a2 )
    {
      a1[64].n64_u32[1] = 0;
      LogicVector2::LogicVector2(&v61);
      LogicVector2::LogicVector2(&v60);
      LogicVector2::LogicVector2(&v59);
      v29 = a1[60].n64_i32[1];
      v58 = a1[60].n64_i32[0];
      LogicCharacterClient::getMovementSpeed(a1, a4);
      LogicBattleModeServer::getMovementSpeedFactor(*(*(a4 + 40) + 156LL), v61, SHIDWORD(v61), v60, SHIDWORD(v60));
      LogicCharacterClientOwn::getPosAtTick(a1, a2 + 1, &v60, &v59, 1);
      LogicCharacterClientOwn::getPosAtTick(a1, a2, &v61, &v59, 1);
      v30 = v61;
      if ( v61 != v60 )
        v30 = v60 * a3 / 1000 + v61 * (1000 - a3) / 1000;
      v31 = a1[61].n64_u32[0];
      v32 = a1[61].n64_u32[1];
      if ( HIDWORD(v61) == HIDWORD(v60) )
        v33 = HIDWORD(v61);
      else
        v33 = HIDWORD(v60) * a3 / 1000 + HIDWORD(v61) * (1000 - a3) / 1000;
      LogicVector2::LogicVector2(v62, v30 - v31, v33 - v32);
      Length = LogicVector2::getLength(v62);
      v35 = v30;
      v36 = v33;
      if ( Length >= 301 )
      {
        LogicVector2::normalize(v62, 300);
        v35 = v62[0] + v31;
        v36 = v62[1] + v32;
      }
      v37 = a1[9].n64_u32[0];
      a1[60].n64_u32[0] = v35;
      a1[60].n64_u32[1] = v36;
      if ( v33 == v29 && v30 == v58 )
      {
        if ( v37 == 1 )
          a1[9].n64_u32[0] = 0;
      }
      else if ( v37 <= 3 && v37 != 2 )
      {
        if ( a1[65].n64_u8[0] && !a1[41].n64_u8[0] )
        {
          LogicCharacterClientOwn::updateMoveDirection(a1, &v60, &v59, v58, v29);
          v37 = a1[9].n64_u32[0];
        }
        if ( v37 <= 1 )
        {
          if ( !a1[62].n64_u8[1] )
            a1[10].n64_u32[0] = a1[9].n64_u32[1];
          if ( !v37 && (LogicCharacterClient::hasSlipperyDebuffClient(a1) & 1) == 0 )
            a1[9].n64_u32[0] = 1;
        }
      }
    }
    else
    {
      v27 = a1[9].n64_u32[0];
      v28 = a1[64].n64_f32[1] + a5;
      a1[64].n64_f32[1] = v28;
      if ( v27 == 1 )
        a1[9].n64_u32[0] = 0;
      if ( v28 > 0.6 )
      {
        a1[60].n64_u64[0] = a1[61].n64_u64[0];
LABEL_67:
        hasSlipperyDebuffClient = LogicCharacterClient::hasSlipperyDebuffClient(a1);
        v43.n64_u64[0] = vcvt_f32_s32(a1[60]).n64_u64[0];
        v44.n64_u64[0] = vmla_f32(vmul_f32(a1[59], vdup_n_s32(0x3F68F5C3u)), vdup_n_s32(0x3DB851E8u), v43).n64_u64[0];
        __asm { FMOV            V2.2S, #1.0 }
        v50.n64_u64[0] = vminnm_f32(vsub_f32(v43, v44), _D2).n64_u64[0];
        __asm { FMOV            V2.2S, #-1.0 }
        v52 = vadd_f32(vmaxnm_f32(v50, _D2), v44).n64_u64[0];
        a1[59].n64_u64[0] = v52;
        v53 = *&v52;
        a1[65].n64_u8[2] = hasSlipperyDebuffClient & 1;
        v54 = *(&v52 + 1);
        v55 = LogicGameObjectClient::getZ(a1);
        LogicCharacterClientOwn::setFinalPosition(a1, v53, v54, v55, a4);
        goto LABEL_68;
      }
    }
    if ( (LogicCharacterClient::hasSlipperyDebuffClient(a1) & 1) != 0 )
    {
      if ( a1[65].n64_u8[2] )
      {
        v38 = a1[65].n64_u32[1] - 1;
      }
      else
      {
        v38 = 59;
        a1[65].n64_u32[1] = 60;
      }
      v39 = LogicMath::max(0, v38);
      v41.n64_u64[0] = a1[60].n64_u64[0];
      v40.n64_u64[0] = a1[61].n64_u64[0];
      a1[65].n64_u32[1] = v39;
      a1[60].n64_u64[0] = vcvt_s32_f32(
                            vmla_n_f32(
                              vmul_n_f32(vcvt_f32_s32(v41), v39 * 0.016667),
                              vcvt_f32_s32(v40),
                              1.0 - (v39 * 0.016667))).n64_u64[0];
    }
    goto LABEL_67;
  }
  if ( canMoveAndUseThisSkillSimultaneously && a1[30].n64_u8[2] != 0 )
    goto LABEL_31;
LABEL_68:
  v56 = LogicCharacterClient::getCurrentActiveOrCastingSkill(a1);
  result = LogicCharacterClient::canMoveAndUseThisSkillSimultaneously(a1, v56);
  if ( !result )
    a1[9].n64_u32[1] = a1[10].n64_u32[0];
  if ( a1[62].n64_u8[1] )
  {
    a1[9].n64_u32[0] = 2;
    if ( v15 )
    {
      if ( a1[5].n64_u32[1] >= a2 )
      {
        result = LogicSkillData::canMoveAtSameTime(v15);
        if ( result )
          a1[9].n64_u32[0] = 3;
      }
    }
  }
  return result;
}

//----- (00000000002A9454) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::clientPredictionUpdateAttackDirection(__int64 a1, int a2, int a3)
{
  __int64 result; // x0

  result = LogicMath::getAngle(a2, a3);
  *(a1 + 80) = result;
  return result;
}

//----- (00000000002DA954) ----------------------------------------------------
bool __fastcall LogicCharacterClientOwn::isUsingUltiCurrently(__int64 a1)
{
  __int64 v2; // x19

  if ( *(a1 + 241) )
    return 1;
  v2 = *(a1 + 504);
  return v2 && v2 == *(LogicCharacterClient::getCharacterData(a1) + 440);
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (0000000000393C34) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::getWeaponSkillClient(__int64 a1)
{
  return **(a1 + 104);
}

//----- (00000000003B3684) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::getUltiSkillClient(__int64 a1, __int64 a2)
{
  if ( LogicPlayer::hasUlti(a2) )
    return *(*(a1 + 104) + 8LL);
  else
    return 0;
}

//----- (00000000003EE094) ----------------------------------------------------
float __fastcall LogicCharacterClientOwn::getJumpZAtT(float a1, float a2, float a3, float a4, float a5)
{
  return (((a3 * (0.0033333 * (a5 - a4))) / a2) + a4) + ((a3 * a1) * (a3 - a2));
}

//----- (000000000044AB6C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::pathfindTo(
        __int64 a1,
        int a2,
        int a3,
        int *a4,
        LogicPathFinder *a5,
        char a6)
{
  int v6; // w11
  __int64 v11; // x8
  int v12; // w13
  int v13; // w12
  int v14; // w10
  unsigned __int64 v15; // x12
  __int64 v16; // x11
  _OWORD *v17; // x14
  __int64 v18; // x15
  __int128 v19; // q1
  _DWORD *v20; // x11
  int v21; // w21
  unsigned int SizeSubtilesForPathfinding; // w0
  int v23; // w0
  int PathLength; // w21
  int v25; // w22
  int v26; // w23
  __int64 v27; // x0
  unsigned __int64 v28; // x0
  __int128 *v29; // x8
  __int64 v30; // x9
  unsigned __int64 v31; // x21
  __int64 v32; // x11
  int *v33; // x9
  _DWORD *v34; // x10
  __int64 v35; // x0
  unsigned __int64 v36; // x0
  int v37; // w9
  __int128 *v38; // x8
  unsigned __int64 v39; // x23
  __int64 v40; // x10
  __int64 v41; // x12
  int *v42; // x10
  _DWORD *v43; // x11
  __int64 v44; // x10
  bool v45; // cc
  __int64 v46; // x11
  _OWORD *v47; // x14
  __int128 *v48; // x15
  __int64 v49; // x16
  __int128 v50; // q0
  __int128 v51; // q1
  int v52; // t1
  __int64 v53; // x0
  unsigned __int64 v54; // x0
  int v55; // w9
  __int128 *v56; // x8
  unsigned __int64 v57; // x23
  __int64 v58; // x10
  __int64 v59; // x12
  int *v60; // x10
  _DWORD *v61; // x11
  __int64 v62; // x10
  __int64 v63; // x11
  _OWORD *v64; // x14
  __int128 *v65; // x15
  __int64 v66; // x16
  __int128 v67; // q0
  __int128 v68; // q1
  int v69; // t1
  unsigned int v70; // w23
  int v71; // w27
  __int64 v72; // x8
  unsigned int PathPointX; // w24
  unsigned int PathPointY; // w25
  int v75; // w24
  int v76; // w25
  __int64 v77; // x0
  unsigned __int64 v78; // x0
  __int128 *v79; // x8
  __int64 v80; // x9
  unsigned __int64 v81; // x23
  __int64 v82; // x11
  int *v83; // x9
  _DWORD *v84; // x10
  int v85; // w0
  bool v86; // w5
  int v87; // w0
  int v88; // w25
  int v89; // w23
  int v90; // w26
  __int64 v91; // x0
  unsigned __int64 v92; // x0
  __int128 *v93; // x8
  __int64 v94; // x9
  unsigned __int64 v95; // x24
  __int64 v96; // x11
  int *v97; // x9
  _DWORD *v98; // x10
  int v99; // w0
  bool v100; // w5
  int v101; // w24
  int v102; // w0
  int v103; // w28
  int v104; // w27
  int v105; // w25
  int v106; // w26
  __int64 v107; // x0
  unsigned __int64 v108; // x0
  __int128 *v109; // x8
  __int64 v110; // x9
  unsigned __int64 v111; // x24
  __int64 v112; // x11
  int *v113; // x9
  _DWORD *v114; // x10
  __int64 v115; // x9
  __int64 v116; // x10
  _OWORD *v117; // x13
  __int128 *v118; // x14
  __int64 v119; // x15
  __int128 v120; // q0
  __int128 v121; // q1
  int v122; // t1
  __int64 v123; // x8
  int v124; // w26
  __int64 v125; // x0
  unsigned __int64 v126; // x0
  __int128 *v127; // x8
  __int64 v128; // x9
  unsigned __int64 v129; // x24
  __int64 v130; // x11
  int *v131; // x9
  _DWORD *v132; // x10
  __int64 v133; // x9
  __int64 v134; // x10
  _OWORD *v135; // x13
  __int128 *v136; // x14
  __int64 v137; // x15
  __int128 v138; // q0
  __int128 v139; // q1
  int v140; // t1
  __int64 v141; // x9
  __int64 v142; // x10
  _OWORD *v143; // x13
  __int128 *v144; // x14
  __int64 v145; // x15
  __int128 v146; // q0
  __int128 v147; // q1
  int v148; // t1
  __int64 v149; // x8
  int v150; // w24
  int v151; // w25
  __int64 v152; // x0
  unsigned __int64 v153; // x0
  __int128 *v154; // x8
  __int64 v155; // x9
  unsigned __int64 v156; // x23
  __int64 v157; // x11
  int *v158; // x9
  _DWORD *v159; // x10
  __int64 v160; // x9
  __int64 v161; // x10
  _OWORD *v162; // x13
  __int128 *v163; // x14
  __int64 v164; // x15
  __int128 v165; // q0
  __int128 v166; // q1
  int v167; // t1
  __int64 v168; // x8
  __int64 v169; // x9
  __int64 v170; // x10
  _OWORD *v171; // x13
  __int128 *v172; // x14
  __int64 v173; // x15
  __int128 v174; // q0
  __int128 v175; // q1
  int v176; // t1
  __int64 v177; // x8
  int v178; // w25
  int v179; // w26
  __int64 v180; // x0
  unsigned __int64 v181; // x0
  __int128 *v182; // x8
  __int64 v183; // x9
  unsigned __int64 v184; // x24
  __int64 v185; // x11
  int *v186; // x9
  _DWORD *v187; // x10
  __int64 v188; // x9
  __int64 v189; // x10
  _OWORD *v190; // x13
  __int128 *v191; // x14
  __int64 v192; // x15
  __int128 v193; // q0
  __int128 v194; // q1
  int v195; // t1
  __int64 v196; // x8
  int v197; // w22
  int v198; // w23
  __int64 v199; // x0
  unsigned __int64 v200; // x0
  __int128 *v201; // x8
  __int64 v202; // x9
  unsigned __int64 v203; // x21
  __int64 v204; // x11
  int *v205; // x9
  _DWORD *v206; // x10
  __int64 v207; // x9
  __int64 v208; // x10
  _OWORD *v209; // x13
  __int128 *v210; // x14
  __int64 v211; // x15
  __int128 v212; // q0
  __int128 v213; // q1
  int v214; // t1
  __int64 v215; // x8
  int v216; // w22
  int v217; // w23
  __int64 v218; // x0
  unsigned __int64 v219; // x0
  __int128 *v220; // x8
  __int64 v221; // x9
  unsigned __int64 v222; // x21
  __int64 v223; // x11
  int *v224; // x9
  _DWORD *v225; // x10
  __int64 v226; // x9
  __int64 v227; // x10
  _OWORD *v228; // x13
  __int128 *v229; // x14
  __int64 v230; // x15
  __int128 v231; // q0
  __int128 v232; // q1
  int v233; // t1
  __int64 v234; // x8
  __int64 v236; // x9
  __int64 v237; // x10
  _OWORD *v238; // x13
  __int128 *v239; // x14
  __int64 v240; // x15
  __int128 v241; // q0
  __int128 v242; // q1
  int v243; // t1
  __int64 v244; // x8
  int v245; // w22
  int v246; // w23
  __int64 v247; // x0
  unsigned __int64 v248; // x0
  __int128 *v249; // x8
  __int64 v250; // x9
  unsigned __int64 v251; // x21
  __int64 v252; // x11
  int *v253; // x9
  _DWORD *v254; // x10
  __int64 v255; // x9
  __int64 v256; // x10
  _OWORD *v257; // x13
  __int128 *v258; // x14
  __int64 v259; // x15
  __int128 v260; // q0
  __int128 v261; // q1
  int v262; // t1
  __int64 v263; // x8
  int v264; // w22
  int v265; // w23
  __int64 v266; // x0
  unsigned __int64 v267; // x0
  __int128 *v268; // x8
  __int64 v269; // x9
  unsigned __int64 v270; // x21
  __int64 v271; // x11
  int *v272; // x9
  _DWORD *v273; // x10
  __int64 v274; // x9
  __int64 v275; // x10
  _OWORD *v276; // x13
  __int128 *v277; // x14
  __int64 v278; // x15
  __int128 v279; // q0
  __int128 v280; // q1
  int v281; // t1
  __int64 v282; // x8
  int v283; // w22
  int v284; // w23
  __int64 v285; // x0
  unsigned __int64 v286; // x0
  __int128 *v287; // x8
  __int64 v288; // x9
  unsigned __int64 v289; // x21
  __int64 v290; // x11
  int *v291; // x9
  _DWORD *v292; // x10
  __int64 v293; // x9
  __int64 v294; // x10
  _OWORD *v295; // x13
  __int128 *v296; // x14
  __int64 v297; // x15
  __int128 v298; // q0
  __int128 v299; // q1
  int v300; // t1
  __int64 v301; // x8
  int v302; // [xsp+1Ch] [xbp-84h]
  int *v303; // [xsp+20h] [xbp-80h]
  char v304; // [xsp+28h] [xbp-78h]
  int v305; // [xsp+2Ch] [xbp-74h]
  int v306; // [xsp+30h] [xbp-70h]
  _DWORD *v308; // [xsp+38h] [xbp-68h]
  _DWORD *v309; // [xsp+40h] [xbp-60h]

  v6 = *(a1 + 420);
  if ( v6 >= 1 )
  {
    v11 = *(a1 + 424);
    do
    {
      v13 = *(a1 + 436);
      v12 = v6 - 1;
      *(a1 + 420) = v6 - 1;
      *(a1 + 436) = v13 - 1;
      if ( v13 > v6 )
      {
        v14 = v13 - v6;
        if ( v13 - v6 >= 1 )
        {
          v15 = (v13 + ~v6) + 1LL;
          v16 = v11 + 4LL * v12;
          if ( v15 < 8 )
            goto LABEL_11;
          v14 -= v15 & 0xFFFFFFF8;
          v16 += 4 * (v15 & 0x1FFFFFFF8LL);
          v17 = (v11 + 16 + 4LL * v12);
          v18 = v15 & 0x1FFFFFFF8LL;
          do
          {
            v19 = *(v17 + 4);
            v18 -= 8;
            *(v17 - 1) = *(v17 - 12);
            *v17 = v19;
            v17 += 2;
          }
          while ( v18 );
          if ( v15 != (v15 & 0x1FFFFFFF8LL) )
          {
LABEL_11:
            v20 = (v16 + 4);
            do
            {
              --v14;
              *(v20 - 1) = *v20;
              ++v20;
            }
            while ( v14 > 0 );
          }
          v12 = *(a1 + 420);
        }
      }
      v6 = v12;
    }
    while ( v12 > 0 );
  }
  v21 = *(a1 + 484);
  v305 = *(a1 + 480);
  *(a1 + 384) = LogicTileMap::logicToPathFinderTile(v305);
  v306 = v21;
  *(a1 + 388) = LogicTileMap::logicToPathFinderTile(v21);
  *(a1 + 392) = LogicTileMap::logicToPathFinderTile(a2);
  *(a1 + 396) = LogicTileMap::logicToPathFinderTile(a3);
  SizeSubtilesForPathfinding = LogicCharacterClient::getSizeSubtilesForPathfinding(a1);
  v308 = (a1 + 392);
  v309 = (a1 + 384);
  LogicPathFinder::findPath(a5, SizeSubtilesForPathfinding, a1 + 384, a1 + 392, 1, a1 + 368, 0, a6 & 1, 0, 0);
  *a4 = LogicTileMap::pathFinderTileToLogic(*(a1 + 368), 0);
  v23 = LogicTileMap::pathFinderTileToLogic(*(a1 + 372), 0);
  *a4 += 50;
  a4[1] = v23 + 50;
  PathLength = LogicPathFinder::getPathLength(a5);
  if ( !PathLength && *v309 == *v308 && *(a1 + 388) == *(a1 + 396) )
  {
    v25 = *(a1 + 420);
    if ( v25 != *(a1 + 416) )
      goto LABEL_244;
    v26 = 2 * v25 ? 2 * v25 : 5;
    if ( v25 >= v26 )
      goto LABEL_244;
    if ( v26 >> 62 )
      v27 = -1;
    else
      v27 = 4LL * v26;
    v28 = ___Znam(v27);
    v29 = *(a1 + 408);
    v30 = (v25 - 1);
    v31 = v28;
    if ( v25 >= 1 )
    {
      v32 = v30 + 1;
      if ( (v30 + 1) >= 8 )
      {
        v236 = 4 * v30 + 4;
        if ( v28 >= v29 + v236 || (v45 = v28 + v236 > v29, v33 = *(a1 + 408), v34 = v28, !v45) )
        {
          v237 = 4 * (v32 & 0x1FFFFFFF8LL);
          v238 = (v28 + 16);
          v25 -= v32 & 0xFFFFFFF8;
          v33 = (v29 + v237);
          v34 = (v28 + v237);
          v239 = v29 + 1;
          v240 = v32 & 0x1FFFFFFF8LL;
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
          if ( v32 == (v32 & 0x1FFFFFFF8LL) )
            goto LABEL_241;
        }
      }
      else
      {
        v33 = *(a1 + 408);
        v34 = v28;
      }
      do
      {
        v243 = *v33++;
        --v25;
        *v34++ = v243;
      }
      while ( v25 > 0 );
    }
LABEL_241:
    if ( v29 )
      ___ZdaPv(v29);
    v25 = *(a1 + 420);
    *(a1 + 408) = v31;
    *(a1 + 416) = v26;
LABEL_244:
    v244 = *(a1 + 408);
    *(a1 + 420) = v25 + 1;
    *(v244 + 4LL * v25) = a2;
    v245 = *(a1 + 436);
    if ( v245 != *(a1 + 432) )
      goto LABEL_264;
    v246 = 2 * v245 ? 2 * v245 : 5;
    if ( v245 >= v246 )
      goto LABEL_264;
    if ( v246 >> 62 )
      v247 = -1;
    else
      v247 = 4LL * v246;
    v248 = ___Znam(v247);
    v249 = *(a1 + 424);
    v250 = (v245 - 1);
    v251 = v248;
    if ( v245 >= 1 )
    {
      v252 = v250 + 1;
      if ( (v250 + 1) >= 8 )
      {
        v255 = 4 * v250 + 4;
        if ( v248 >= v249 + v255 || (v45 = v248 + v255 > v249, v253 = *(a1 + 424), v254 = v248, !v45) )
        {
          v256 = 4 * (v252 & 0x1FFFFFFF8LL);
          v257 = (v248 + 16);
          v245 -= v252 & 0xFFFFFFF8;
          v253 = (v249 + v256);
          v254 = (v248 + v256);
          v258 = v249 + 1;
          v259 = v252 & 0x1FFFFFFF8LL;
          do
          {
            v260 = *(v258 - 1);
            v261 = *v258;
            v259 -= 8;
            v258 += 2;
            *(v257 - 1) = v260;
            *v257 = v261;
            v257 += 2;
          }
          while ( v259 );
          if ( v252 == (v252 & 0x1FFFFFFF8LL) )
            goto LABEL_261;
        }
      }
      else
      {
        v253 = *(a1 + 424);
        v254 = v248;
      }
      do
      {
        v262 = *v253++;
        --v245;
        *v254++ = v262;
      }
      while ( v245 > 0 );
    }
LABEL_261:
    if ( v249 )
      ___ZdaPv(v249);
    v245 = *(a1 + 436);
    *(a1 + 424) = v251;
    *(a1 + 432) = v246;
LABEL_264:
    v263 = *(a1 + 424);
    *(a1 + 436) = v245 + 1;
    *(v263 + 4LL * v245) = a3;
    v264 = *(a1 + 420);
    if ( v264 != *(a1 + 416) )
      goto LABEL_284;
    v265 = 2 * v264 ? 2 * v264 : 5;
    if ( v264 >= v265 )
      goto LABEL_284;
    if ( v265 >> 62 )
      v266 = -1;
    else
      v266 = 4LL * v265;
    v267 = ___Znam(v266);
    v268 = *(a1 + 408);
    v269 = (v264 - 1);
    v270 = v267;
    if ( v264 >= 1 )
    {
      v271 = v269 + 1;
      if ( (v269 + 1) >= 8 )
      {
        v274 = 4 * v269 + 4;
        if ( v267 >= v268 + v274 || (v45 = v267 + v274 > v268, v272 = *(a1 + 408), v273 = v267, !v45) )
        {
          v275 = 4 * (v271 & 0x1FFFFFFF8LL);
          v276 = (v267 + 16);
          v264 -= v271 & 0xFFFFFFF8;
          v272 = (v268 + v275);
          v273 = (v267 + v275);
          v277 = v268 + 1;
          v278 = v271 & 0x1FFFFFFF8LL;
          do
          {
            v279 = *(v277 - 1);
            v280 = *v277;
            v278 -= 8;
            v277 += 2;
            *(v276 - 1) = v279;
            *v276 = v280;
            v276 += 2;
          }
          while ( v278 );
          if ( v271 == (v271 & 0x1FFFFFFF8LL) )
            goto LABEL_281;
        }
      }
      else
      {
        v272 = *(a1 + 408);
        v273 = v267;
      }
      do
      {
        v281 = *v272++;
        --v264;
        *v273++ = v281;
      }
      while ( v264 > 0 );
    }
LABEL_281:
    if ( v268 )
      ___ZdaPv(v268);
    v264 = *(a1 + 420);
    *(a1 + 408) = v270;
    *(a1 + 416) = v265;
LABEL_284:
    v282 = *(a1 + 408);
    *(a1 + 420) = v264 + 1;
    *(v282 + 4LL * v264) = v305;
    v283 = *(a1 + 436);
    if ( v283 != *(a1 + 432) || (2 * v283 ? (v284 = 2 * v283) : (v284 = 5), v283 >= v284) )
    {
LABEL_304:
      v301 = *(a1 + 424);
      *(a1 + 436) = v283 + 1;
      *(v301 + 4LL * v283) = v306;
      *a4 = a2;
      a4[1] = a3;
      return LogicCharacterClientOwn::ensurePathOk(a1, a5);
    }
    if ( v284 >> 62 )
      v285 = -1;
    else
      v285 = 4LL * v284;
    v286 = ___Znam(v285);
    v287 = *(a1 + 424);
    v288 = (v283 - 1);
    v289 = v286;
    if ( v283 >= 1 )
    {
      v290 = v288 + 1;
      if ( (v288 + 1) < 8 )
      {
        v291 = *(a1 + 424);
        v292 = v286;
        do
        {
LABEL_300:
          v300 = *v291++;
          --v283;
          *v292++ = v300;
        }
        while ( v283 > 0 );
        goto LABEL_301;
      }
      v293 = 4 * v288 + 4;
      if ( v286 < v287 + v293 )
      {
        v45 = v286 + v293 > v287;
        v291 = *(a1 + 424);
        v292 = v286;
        if ( v45 )
          goto LABEL_300;
      }
      v294 = 4 * (v290 & 0x1FFFFFFF8LL);
      v295 = (v286 + 16);
      v283 -= v290 & 0xFFFFFFF8;
      v291 = (v287 + v294);
      v292 = (v286 + v294);
      v296 = v287 + 1;
      v297 = v290 & 0x1FFFFFFF8LL;
      do
      {
        v298 = *(v296 - 1);
        v299 = *v296;
        v297 -= 8;
        v296 += 2;
        *(v295 - 1) = v298;
        *v295 = v299;
        v295 += 2;
      }
      while ( v297 );
      if ( v290 != (v290 & 0x1FFFFFFF8LL) )
        goto LABEL_300;
    }
LABEL_301:
    if ( v287 )
      ___ZdaPv(v287);
    v283 = *(a1 + 436);
    *(a1 + 424) = v289;
    *(a1 + 432) = v284;
    goto LABEL_304;
  }
  if ( *(a1 + 416) < PathLength )
  {
    if ( PathLength >> 62 )
      v35 = -1;
    else
      v35 = 4LL * PathLength;
    v36 = ___Znam(v35);
    v37 = *(a1 + 420);
    v38 = *(a1 + 408);
    v39 = v36;
    v40 = (v37 - 1);
    if ( v37 < 1 )
      goto LABEL_41;
    v41 = v40 + 1;
    if ( (v40 + 1) >= 8 )
    {
      v44 = 4 * v40 + 4;
      if ( v36 >= v38 + v44 || (v45 = v36 + v44 > v38, v42 = *(a1 + 408), v43 = v36, !v45) )
      {
        v46 = 4 * (v41 & 0x1FFFFFFF8LL);
        v47 = (v36 + 16);
        v37 -= v41 & 0xFFFFFFF8;
        v42 = (v38 + v46);
        v43 = (v36 + v46);
        v48 = v38 + 1;
        v49 = v41 & 0x1FFFFFFF8LL;
        do
        {
          v50 = *(v48 - 1);
          v51 = *v48;
          v49 -= 8;
          v48 += 2;
          *(v47 - 1) = v50;
          *v47 = v51;
          v47 += 2;
        }
        while ( v49 );
        if ( v41 == (v41 & 0x1FFFFFFF8LL) )
          goto LABEL_41;
      }
    }
    else
    {
      v42 = *(a1 + 408);
      v43 = v36;
    }
    do
    {
      v52 = *v42++;
      --v37;
      *v43++ = v52;
    }
    while ( v37 > 0 );
LABEL_41:
    if ( v38 )
      ___ZdaPv(v38);
    *(a1 + 408) = v39;
    *(a1 + 416) = PathLength;
  }
  if ( *(a1 + 432) >= PathLength )
    goto LABEL_60;
  if ( PathLength >> 62 )
    v53 = -1;
  else
    v53 = 4LL * PathLength;
  v54 = ___Znam(v53);
  v55 = *(a1 + 436);
  v56 = *(a1 + 424);
  v57 = v54;
  v58 = (v55 - 1);
  if ( v55 >= 1 )
  {
    v59 = v58 + 1;
    if ( (v58 + 1) >= 8 )
    {
      v62 = 4 * v58 + 4;
      if ( v54 >= v56 + v62 || (v45 = v54 + v62 > v56, v60 = *(a1 + 424), v61 = v54, !v45) )
      {
        v63 = 4 * (v59 & 0x1FFFFFFF8LL);
        v64 = (v54 + 16);
        v55 -= v59 & 0xFFFFFFF8;
        v60 = (v56 + v63);
        v61 = (v54 + v63);
        v65 = v56 + 1;
        v66 = v59 & 0x1FFFFFFF8LL;
        do
        {
          v67 = *(v65 - 1);
          v68 = *v65;
          v66 -= 8;
          v65 += 2;
          *(v64 - 1) = v67;
          *v64 = v68;
          v64 += 2;
        }
        while ( v66 );
        if ( v59 == (v59 & 0x1FFFFFFF8LL) )
          goto LABEL_57;
      }
    }
    else
    {
      v60 = *(a1 + 424);
      v61 = v54;
    }
    do
    {
      v69 = *v60++;
      --v55;
      *v61++ = v69;
    }
    while ( v55 > 0 );
  }
LABEL_57:
  if ( v56 )
    ___ZdaPv(v56);
  *(a1 + 424) = v57;
  *(a1 + 432) = PathLength;
LABEL_60:
  if ( PathLength < 1 )
  {
LABEL_193:
    v197 = *(a1 + 420);
    if ( v197 != *(a1 + 416) )
      goto LABEL_213;
    v198 = 2 * v197 ? 2 * v197 : 5;
    if ( v197 >= v198 )
      goto LABEL_213;
    if ( v198 >> 62 )
      v199 = -1;
    else
      v199 = 4LL * v198;
    v200 = ___Znam(v199);
    v201 = *(a1 + 408);
    v202 = (v197 - 1);
    v203 = v200;
    if ( v197 >= 1 )
    {
      v204 = v202 + 1;
      if ( (v202 + 1) >= 8 )
      {
        v207 = 4 * v202 + 4;
        if ( v200 >= v201 + v207 || (v45 = v200 + v207 > v201, v205 = *(a1 + 408), v206 = v200, !v45) )
        {
          v208 = 4 * (v204 & 0x1FFFFFFF8LL);
          v209 = (v200 + 16);
          v197 -= v204 & 0xFFFFFFF8;
          v205 = (v201 + v208);
          v206 = (v200 + v208);
          v210 = v201 + 1;
          v211 = v204 & 0x1FFFFFFF8LL;
          do
          {
            v212 = *(v210 - 1);
            v213 = *v210;
            v211 -= 8;
            v210 += 2;
            *(v209 - 1) = v212;
            *v209 = v213;
            v209 += 2;
          }
          while ( v211 );
          if ( v204 == (v204 & 0x1FFFFFFF8LL) )
            goto LABEL_210;
        }
      }
      else
      {
        v205 = *(a1 + 408);
        v206 = v200;
      }
      do
      {
        v214 = *v205++;
        --v197;
        *v206++ = v214;
      }
      while ( v197 > 0 );
    }
LABEL_210:
    if ( v201 )
      ___ZdaPv(v201);
    v197 = *(a1 + 420);
    *(a1 + 408) = v203;
    *(a1 + 416) = v198;
LABEL_213:
    v215 = *(a1 + 408);
    *(a1 + 420) = v197 + 1;
    *(v215 + 4LL * v197) = v305;
    v216 = *(a1 + 436);
    if ( v216 != *(a1 + 432) || (2 * v216 ? (v217 = 2 * v216) : (v217 = 5), v216 >= v217) )
    {
LABEL_233:
      v234 = *(a1 + 424);
      *(a1 + 436) = v216 + 1;
      *(v234 + 4LL * v216) = v306;
      return LogicCharacterClientOwn::ensurePathOk(a1, a5);
    }
    if ( v217 >> 62 )
      v218 = -1;
    else
      v218 = 4LL * v217;
    v219 = ___Znam(v218);
    v220 = *(a1 + 424);
    v221 = (v216 - 1);
    v222 = v219;
    if ( v216 >= 1 )
    {
      v223 = v221 + 1;
      if ( (v221 + 1) >= 8 )
      {
        v226 = 4 * v221 + 4;
        if ( v219 >= v220 + v226 || (v45 = v219 + v226 > v220, v224 = *(a1 + 424), v225 = v219, !v45) )
        {
          v227 = 4 * (v223 & 0x1FFFFFFF8LL);
          v228 = (v219 + 16);
          v216 -= v223 & 0xFFFFFFF8;
          v224 = (v220 + v227);
          v225 = (v219 + v227);
          v229 = v220 + 1;
          v230 = v223 & 0x1FFFFFFF8LL;
          do
          {
            v231 = *(v229 - 1);
            v232 = *v229;
            v230 -= 8;
            v229 += 2;
            *(v228 - 1) = v231;
            *v228 = v232;
            v228 += 2;
          }
          while ( v230 );
          if ( v223 == (v223 & 0x1FFFFFFF8LL) )
            goto LABEL_230;
        }
      }
      else
      {
        v224 = *(a1 + 424);
        v225 = v219;
      }
      do
      {
        v233 = *v224++;
        --v216;
        *v225++ = v233;
      }
      while ( v216 > 0 );
    }
LABEL_230:
    if ( v220 )
      ___ZdaPv(v220);
    v216 = *(a1 + 436);
    *(a1 + 424) = v222;
    *(a1 + 432) = v217;
    goto LABEL_233;
  }
  v70 = 0;
  v302 = a3;
  v303 = a4;
  v304 = 0;
  do
  {
    PathPointX = LogicPathFinder::getPathPointX(a5, v70);
    PathPointY = LogicPathFinder::getPathPointY(a5, v70);
    if ( v70 == PathLength - 1 && *v309 == PathPointX && *(a1 + 388) == PathPointY )
    {
      v75 = *(a1 + 420);
      if ( v75 != *(a1 + 416) )
        goto LABEL_141;
      v76 = 2 * v75 ? 2 * v75 : 5;
      if ( v75 >= v76 )
        goto LABEL_141;
      if ( v76 >> 62 )
        v77 = -1;
      else
        v77 = 4LL * v76;
      v78 = ___Znam(v77);
      v79 = *(a1 + 408);
      v80 = (v75 - 1);
      v81 = v78;
      if ( v75 >= 1 )
      {
        v82 = v80 + 1;
        if ( (v80 + 1) >= 8 )
        {
          v141 = 4 * v80;
          if ( v78 >= v79 + v141 + 4 || (v45 = v78 + v141 + 4 > v79, v83 = *(a1 + 408), v84 = v78, !v45) )
          {
            v142 = 4 * (v82 & 0x1FFFFFFF8LL);
            v143 = (v78 + 16);
            v75 -= v82 & 0xFFFFFFF8;
            v83 = (v79 + v142);
            v84 = (v78 + v142);
            v144 = v79 + 1;
            v145 = v82 & 0x1FFFFFFF8LL;
            do
            {
              v146 = *(v144 - 1);
              v147 = *v144;
              v145 -= 8;
              v144 += 2;
              *(v143 - 1) = v146;
              *v143 = v147;
              v143 += 2;
            }
            while ( v145 );
            if ( v82 == (v82 & 0x1FFFFFFF8LL) )
              goto LABEL_138;
          }
        }
        else
        {
          v83 = *(a1 + 408);
          v84 = v78;
        }
        do
        {
          v148 = *v83++;
          --v75;
          *v84++ = v148;
        }
        while ( v75 > 0 );
      }
LABEL_138:
      if ( v79 )
        ___ZdaPv(v79);
      v75 = *(a1 + 420);
      *(a1 + 408) = v81;
      *(a1 + 416) = v76;
LABEL_141:
      v149 = *(a1 + 408);
      *(a1 + 420) = v75 + 1;
      *(v149 + 4LL * v75) = v305;
      v150 = *(a1 + 436);
      if ( v150 != *(a1 + 432) || (2 * v150 ? (v151 = 2 * v150) : (v151 = 5), v150 >= v151) )
      {
LABEL_161:
        v168 = *(a1 + 424);
        *(a1 + 436) = v150 + 1;
        v89 = PathLength - 1;
        *(v168 + 4LL * v150) = v306;
        v304 = 1;
        goto LABEL_64;
      }
      if ( v151 >> 62 )
        v152 = -1;
      else
        v152 = 4LL * v151;
      v153 = ___Znam(v152);
      v154 = *(a1 + 424);
      v155 = (v150 - 1);
      v156 = v153;
      if ( v150 >= 1 )
      {
        v157 = v155 + 1;
        if ( (v155 + 1) >= 8 )
        {
          v160 = 4 * v155;
          if ( v153 >= v154 + v160 + 4 || (v45 = v153 + v160 + 4 > v154, v158 = *(a1 + 424), v159 = v153, !v45) )
          {
            v161 = 4 * (v157 & 0x1FFFFFFF8LL);
            v162 = (v153 + 16);
            v150 -= v157 & 0xFFFFFFF8;
            v158 = (v154 + v161);
            v159 = (v153 + v161);
            v163 = v154 + 1;
            v164 = v157 & 0x1FFFFFFF8LL;
            do
            {
              v165 = *(v163 - 1);
              v166 = *v163;
              v164 -= 8;
              v163 += 2;
              *(v162 - 1) = v165;
              *v162 = v166;
              v162 += 2;
            }
            while ( v164 );
            if ( v157 == (v157 & 0x1FFFFFFF8LL) )
              goto LABEL_158;
          }
        }
        else
        {
          v158 = *(a1 + 424);
          v159 = v153;
        }
        do
        {
          v167 = *v158++;
          --v150;
          *v159++ = v167;
        }
        while ( v150 > 0 );
      }
LABEL_158:
      if ( v154 )
        ___ZdaPv(v154);
      v150 = *(a1 + 436);
      *(a1 + 424) = v156;
      *(a1 + 432) = v151;
      goto LABEL_161;
    }
    if ( v70 || *v308 != PathPointX || *(a1 + 396) != PathPointY )
    {
      v99 = LogicCharacterClient::getSizeSubtilesForPathfinding(a1);
      v89 = LogicCharacterServer::skipPathPoints(v70, v99, PathLength, a5, (a6 & 1), v100);
      v101 = LogicTileMap::pathFinderTileToLogic(PathPointX, 0);
      v102 = LogicTileMap::pathFinderTileToLogic(PathPointY, 0);
      v103 = *(a1 + 420);
      v104 = v101 + 50;
      v105 = v102 + 50;
      if ( v103 == *(a1 + 416) )
      {
        v106 = 2 * v103 ? 2 * v103 : 5;
        if ( v103 < v106 )
        {
          if ( v106 >> 62 )
            v107 = -1;
          else
            v107 = 4LL * v106;
          v108 = ___Znam(v107);
          v109 = *(a1 + 408);
          v110 = (v103 - 1);
          v111 = v108;
          if ( v103 >= 1 )
          {
            v112 = v110 + 1;
            if ( (v110 + 1) < 8 )
            {
              v113 = *(a1 + 408);
              v114 = v108;
              goto LABEL_109;
            }
            v115 = 4 * v110;
            if ( v108 < v109 + v115 + 4 )
            {
              v45 = v108 + v115 + 4 > v109;
              v113 = *(a1 + 408);
              v114 = v108;
              if ( v45 )
                goto LABEL_307;
            }
            v116 = 4 * (v112 & 0x1FFFFFFF8LL);
            v117 = (v108 + 16);
            v103 -= v112 & 0xFFFFFFF8;
            v113 = (v109 + v116);
            v114 = (v108 + v116);
            v118 = v109 + 1;
            v119 = v112 & 0x1FFFFFFF8LL;
            do
            {
              v120 = *(v118 - 1);
              v121 = *v118;
              v119 -= 8;
              v118 += 2;
              *(v117 - 1) = v120;
              *v117 = v121;
              v117 += 2;
            }
            while ( v119 );
            if ( v112 != (v112 & 0x1FFFFFFF8LL) )
            {
LABEL_307:
              do
              {
LABEL_109:
                v122 = *v113++;
                --v103;
                *v114++ = v122;
              }
              while ( v103 > 0 );
            }
          }
          if ( v109 )
            ___ZdaPv(v109);
          v103 = *(a1 + 420);
          *(a1 + 408) = v111;
          *(a1 + 416) = v106;
        }
      }
      v123 = *(a1 + 408);
      *(a1 + 420) = v103 + 1;
      *(v123 + 4LL * v103) = v104;
      v71 = *(a1 + 436);
      if ( v71 == *(a1 + 432) )
      {
        v124 = 2 * v71 ? 2 * v71 : 5;
        if ( v71 < v124 )
        {
          if ( v124 >> 62 )
            v125 = -1;
          else
            v125 = 4LL * v124;
          v126 = ___Znam(v125);
          v127 = *(a1 + 424);
          v128 = (v71 - 1);
          v129 = v126;
          if ( v71 >= 1 )
          {
            v130 = v128 + 1;
            if ( (v128 + 1) < 8 )
            {
              v131 = *(a1 + 424);
              v132 = v126;
              goto LABEL_129;
            }
            v133 = 4 * v128;
            if ( v126 < v127 + v133 + 4 )
            {
              v45 = v126 + v133 + 4 > v127;
              v131 = *(a1 + 424);
              v132 = v126;
              if ( v45 )
                goto LABEL_308;
            }
            v134 = 4 * (v130 & 0x1FFFFFFF8LL);
            v135 = (v126 + 16);
            v71 -= v130 & 0xFFFFFFF8;
            v131 = (v127 + v134);
            v132 = (v126 + v134);
            v136 = v127 + 1;
            v137 = v130 & 0x1FFFFFFF8LL;
            do
            {
              v138 = *(v136 - 1);
              v139 = *v136;
              v137 -= 8;
              v136 += 2;
              *(v135 - 1) = v138;
              *v135 = v139;
              v135 += 2;
            }
            while ( v137 );
            if ( v130 != (v130 & 0x1FFFFFFF8LL) )
            {
LABEL_308:
              do
              {
LABEL_129:
                v140 = *v131++;
                --v71;
                *v132++ = v140;
              }
              while ( v71 > 0 );
            }
          }
          if ( v127 )
            ___ZdaPv(v127);
          v71 = *(a1 + 436);
          *(a1 + 424) = v129;
          *(a1 + 432) = v124;
        }
      }
      v72 = *(a1 + 424);
      *(a1 + 436) = v71 + 1;
      *(v72 + 4LL * v71) = v105;
      goto LABEL_64;
    }
    v85 = LogicCharacterClient::getSizeSubtilesForPathfinding(a1);
    v87 = LogicCharacterServer::skipPathPoints(0, v85, PathLength, a5, (a6 & 1), v86);
    v88 = *(a1 + 420);
    v89 = v87;
    if ( v88 == *(a1 + 416) )
    {
      v90 = 2 * v88 ? 2 * v88 : 5;
      if ( v88 < v90 )
      {
        if ( v90 >> 62 )
          v91 = -1;
        else
          v91 = 4LL * v90;
        v92 = ___Znam(v91);
        v93 = *(a1 + 408);
        v94 = (v88 - 1);
        v95 = v92;
        if ( v88 < 1 )
          goto LABEL_168;
        v96 = v94 + 1;
        if ( (v94 + 1) >= 8 )
        {
          v169 = 4 * v94;
          if ( v92 >= v93 + v169 + 4 || (v45 = v92 + v169 + 4 > v93, v97 = *(a1 + 408), v98 = v92, !v45) )
          {
            v170 = 4 * (v96 & 0x1FFFFFFF8LL);
            v171 = (v92 + 16);
            v88 -= v96 & 0xFFFFFFF8;
            v97 = (v93 + v170);
            v98 = (v92 + v170);
            v172 = v93 + 1;
            v173 = v96 & 0x1FFFFFFF8LL;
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
            if ( v96 == (v96 & 0x1FFFFFFF8LL) )
              goto LABEL_168;
          }
        }
        else
        {
          v97 = *(a1 + 408);
          v98 = v92;
        }
        do
        {
          v176 = *v97++;
          --v88;
          *v98++ = v176;
        }
        while ( v88 > 0 );
LABEL_168:
        if ( v93 )
          ___ZdaPv(v93);
        v88 = *(a1 + 420);
        *(a1 + 408) = v95;
        *(a1 + 416) = v90;
      }
    }
    v177 = *(a1 + 408);
    *(a1 + 420) = v88 + 1;
    *(v177 + 4LL * v88) = a2;
    v178 = *(a1 + 436);
    if ( v178 == *(a1 + 432) )
    {
      v179 = 2 * v178 ? 2 * v178 : 5;
      if ( v178 < v179 )
      {
        if ( v179 >> 62 )
          v180 = -1;
        else
          v180 = 4LL * v179;
        v181 = ___Znam(v180);
        v182 = *(a1 + 424);
        v183 = (v178 - 1);
        v184 = v181;
        if ( v178 < 1 )
          goto LABEL_188;
        v185 = v183 + 1;
        if ( (v183 + 1) >= 8 )
        {
          v188 = 4 * v183;
          if ( v181 >= v182 + v188 + 4 || (v45 = v181 + v188 + 4 > v182, v186 = *(a1 + 424), v187 = v181, !v45) )
          {
            v189 = 4 * (v185 & 0x1FFFFFFF8LL);
            v190 = (v181 + 16);
            v178 -= v185 & 0xFFFFFFF8;
            v186 = (v182 + v189);
            v187 = (v181 + v189);
            v191 = v182 + 1;
            v192 = v185 & 0x1FFFFFFF8LL;
            do
            {
              v193 = *(v191 - 1);
              v194 = *v191;
              v192 -= 8;
              v191 += 2;
              *(v190 - 1) = v193;
              *v190 = v194;
              v190 += 2;
            }
            while ( v192 );
            if ( v185 == (v185 & 0x1FFFFFFF8LL) )
              goto LABEL_188;
          }
        }
        else
        {
          v186 = *(a1 + 424);
          v187 = v181;
        }
        do
        {
          v195 = *v186++;
          --v178;
          *v187++ = v195;
        }
        while ( v178 > 0 );
LABEL_188:
        if ( v182 )
          ___ZdaPv(v182);
        v178 = *(a1 + 436);
        *(a1 + 424) = v184;
        *(a1 + 432) = v179;
      }
    }
    v196 = *(a1 + 424);
    *(a1 + 436) = v178 + 1;
    *(v196 + 4LL * v178) = v302;
    *v303 = a2;
    v303[1] = v302;
LABEL_64:
    v70 = v89 + 1;
  }
  while ( v70 < PathLength );
  if ( (v304 & 1) == 0 )
    goto LABEL_193;
  return LogicCharacterClientOwn::ensurePathOk(a1, a5);
}
// 44B090: variable 'v86' is possibly undefined
// 44B11C: variable 'v100' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall _Znam(_QWORD);
// 19D8B4: using guessed type __int64 __fastcall LogicTileMap::pathFinderTileToLogic(_QWORD, _QWORD);
// 2B3D44: using guessed type __int64 __fastcall LogicPathFinder::getPathLength(_QWORD);
// 3F6AB4: using guessed type _QWORD LogicCharacterServer::skipPathPoints(LogicCharacterServer *__hidden this, int, int, int, LogicPathFinder *, bool);
// 3FC1AC: using guessed type __int64 __fastcall LogicPathFinder::getPathPointY(_QWORD, _QWORD);
// 496BCC: using guessed type __int64 __fastcall LogicPathFinder::findPath(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD);
// 69C1B8: using guessed type _QWORD LogicCharacterClientOwn::ensurePathOk(LogicCharacterClientOwn *__hidden this, LogicPathFinder *);
// 8DC7BC: using guessed type __int64 __fastcall LogicPathFinder::getPathPointX(_QWORD, _QWORD);
// 8F1EE0: using guessed type __int64 __fastcall LogicCharacterClient::getSizeSubtilesForPathfinding(_QWORD);

//----- (0000000000478C08) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::clientPredictionPauseMovementForSkillCasting(
        __int64 result,
        char a2,
        int a3,
        int a4,
        __int64 a5)
{
  __int64 v6; // x20
  __int64 CurrentActiveOrCastingSkill; // x0

  *(result + 460) = 1050253722;
  *(result + 446) = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    v6 = result;
    *(result + 464) = a3;
    *(result + 468) = a4;
    *(result + 80) = LogicMath::getAngle(a3, a4);
    CurrentActiveOrCastingSkill = LogicCharacterClient::getCurrentActiveOrCastingSkill(v6);
    result = LogicCharacterClient::canMoveAndUseThisSkillSimultaneously(v6, CurrentActiveOrCastingSkill);
    if ( (result & 1) == 0 )
      *(v6 + 76) = *(v6 + 80);
  }
  *(a5 + 180) = 0;
  return result;
}

//----- (000000000051187C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::popTarget(__int64 result)
{
  __int64 v1; // x9
  __int64 v2; // x12
  int v3; // w10
  int v4; // w8
  unsigned __int64 v5; // x10
  __int64 v6; // x12
  __int64 v7; // x9
  _OWORD *v8; // x12
  __int64 v9; // x13
  __int128 v10; // q1
  _DWORD *v11; // x9

  v1 = *(result + 420);
  v2 = *(result + 424);
  *(result + 420) = v1 - 1;
  v3 = *(result + 436);
  *(result + 436) = v3 - 1;
  if ( v3 > v1 )
  {
    v4 = v3 - v1;
    if ( v3 - v1 >= 1 )
    {
      v5 = (v3 + ~v1) + 1LL;
      v6 = v2 + 4 * (v1 - 1);
      if ( v5 < 8 )
      {
        v7 = v6;
LABEL_8:
        v11 = (v7 + 4);
        do
        {
          --v4;
          *(v11 - 1) = *v11;
          ++v11;
        }
        while ( v4 > 0 );
        return result;
      }
      v4 -= v5 & 0xFFFFFFF8;
      v7 = v6 + 4 * (v5 & 0x1FFFFFFF8LL);
      v8 = (v6 + 16);
      v9 = v5 & 0x1FFFFFFF8LL;
      do
      {
        v10 = *(v8 + 4);
        v9 -= 8;
        *(v8 - 1) = *(v8 - 12);
        *v8 = v10;
        v8 += 2;
      }
      while ( v9 );
      if ( v5 != (v5 & 0x1FFFFFFF8LL) )
        goto LABEL_8;
    }
  }
  return result;
}

//----- (0000000000513188) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::setTargetPositionWithClientPrediction(_DWORD *a1, int a2, int a3)
{
  int v3; // w20
  int v4; // w21
  int v6; // w23
  int v7; // w24
  __int64 result; // x0
  int v9[2]; // [xsp+0h] [xbp-40h] BYREF
  __int64 v10; // [xsp+8h] [xbp-38h]

  v3 = a3;
  v4 = a2;
  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = a1[122];
  v7 = a1[123];
  LogicVector2::LogicVector2(v9, a2 - v6, a3 - v7);
  result = LogicVector2::getLength(v9);
  if ( result >= 301 )
  {
    result = LogicVector2::normalize(v9, 300);
    v4 = v9[0] + v6;
    v3 = v9[1] + v7;
  }
  a1[120] = v4;
  a1[121] = v3;
  return result;
}

//----- (0000000000566AB4) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::updateMoveDirection(__int64 a1, int *a2, _DWORD *a3, int a4, int a5)
{
  int DistanceSquared; // w24
  int DistanceSquaredTo; // w25
  int v12; // w8
  int v13; // w8
  __int64 result; // x0
  int v15; // w8
  _QWORD v16[2]; // [xsp+0h] [xbp-50h] BYREF

  v16[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DistanceSquared = LogicVector2::getDistanceSquared(a2, a3);
  DistanceSquaredTo = LogicVector2::getDistanceSquaredTo(a2, a4, a5);
  LogicVector2::LogicVector2(v16);
  v12 = *a2;
  if ( DistanceSquared >= DistanceSquaredTo )
  {
    a5 = a3[1];
    v13 = v12 - *a3;
  }
  else
  {
    v13 = v12 - a4;
  }
  LODWORD(v16[0]) = v13;
  HIDWORD(v16[0]) = a2[1] - a5;
  LogicVector2::normalize(v16, 256);
  result = LogicMath::getAngle(v16[0], SHIDWORD(v16[0]));
  v15 = *(a1 + 121);
  *(a1 + 76) = result;
  if ( v15 )
  {
    *(a1 + 76) = result + 180;
    if ( result + 180 >= 360 )
      *(a1 + 76) = result - 180;
  }
  return result;
}

//----- (000000000058C028) ----------------------------------------------------
__n128 __fastcall LogicCharacterClientOwn::destruct(__int64 a1)
{
  __n128 result; // q0

  LogicCharacterClient::destruct(a1);
  LogicVector2::destruct((a1 + 368));
  LogicVector2::destruct((a1 + 376));
  LogicVector2::destruct((a1 + 384));
  LogicVector2::destruct((a1 + 392));
  LogicVector2::destruct((a1 + 488));
  __asm { FMOV            V1.2S, #-1.0 }
  *(a1 + 448) = 0;
  *(a1 + 464) = 0;
  *(a1 + 472) = _D1;
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 456) = 0xBF80000000000000LL;
  *(a1 + 440) = 0;
  *(a1 + 444) = 0;
  *(a1 + 446) = 0;
  *(a1 + 496) = 0;
  *(a1 + 504) = 0;
  *(a1 + 512) = 0;
  *(a1 + 522) = 0;
  *(a1 + 480) = -1;
  *(a1 + 520) = 1;
  *(a1 + 524) = 0;
  return result;
}

//----- (0000000000592AAC) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::getNextSkillClient(__int64 a1, __int64 a2)
{
  __int64 v3; // x8

  if ( LogicPlayer::hasUlti(a2) && *(a1 + 496) )
    v3 = *(a1 + 104) + 8LL;
  else
    v3 = *(a1 + 104);
  return *v3;
}

//----- (0000000000594C04) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::getUltiModeOnClient(__int64 a1)
{
  __int64 v1; // x8

  v1 = 496;
  if ( LogicBattleModeClient::USE_BOT_DEBUG )
    v1 = 240;
  return *(a1 + v1);
}
// 11F7430: using guessed type char LogicBattleModeClient::USE_BOT_DEBUG;

//----- (0000000000597C18) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::stopMovementWithClientPrediction(
        __int64 a1,
        int a2,
        char a3,
        int a4,
        int a5,
        __int64 a6)
{
  __int64 result; // x0
  int v12; // s0
  __int64 CurrentActiveOrCastingSkill; // x0

  *(a1 + 40) = a2 - 1;
  *(a1 + 44) = a2 - 1;
  *(a1 + 480) = LogicGameObjectClient::getX(a1);
  result = LogicGameObjectClient::getY(a1);
  v12 = *(a1 + 480);
  *(a1 + 484) = result;
  *(a1 + 476) = result;
  *(a1 + 472) = v12;
  if ( (a3 & 1) != 0 )
  {
    *(a1 + 80) = LogicMath::getAngle(a4, a5);
    CurrentActiveOrCastingSkill = LogicCharacterClient::getCurrentActiveOrCastingSkill(a1);
    result = LogicCharacterClient::canMoveAndUseThisSkillSimultaneously(a1, CurrentActiveOrCastingSkill);
    if ( (result & 1) == 0 )
      *(a1 + 76) = *(a1 + 80);
  }
  *(a6 + 180) = 0;
  *(a1 + 521) = 1;
  return result;
}

//----- (00000000005E3714) ----------------------------------------------------
unsigned __int8 *__fastcall LogicCharacterClientOwn::moveToWithClientPrediction(
        unsigned __int8 *result,
        int a2,
        int a3,
        char a4,
        __int64 a5)
{
  int v5; // w9
  __int64 v8; // x19
  LogicPathFinder *v10; // x24
  __int64 CharacterData; // x0
  bool canWalkOverWater; // w0
  int v13; // w8
  int v14; // w23
  __int64 v15; // x24
  int v16; // w25
  __int64 v17; // x11
  int v18; // w9
  int v19; // w26
  int MovementSpeed; // w24
  int v21; // w23
  int v22; // w25
  int v23; // w0
  float MovementSpeedFactor; // s0
  __int64 v25; // x8
  __int64 v26; // x0
  int v27; // w20
  int SpeedBuff; // w0

  if ( !result[316] )
  {
    v5 = result[120];
    v8 = result;
    result[521] = 0;
    if ( v5 )
      result[444] = 0;
    result[520] = a4 & 1;
    v10 = *(LogicBattleModeClient::getTileMap(a5) + 64);
    CharacterData = LogicCharacterClient::getCharacterData(v8);
    canWalkOverWater = LogicCharacterData::canWalkOverWater(CharacterData);
    result = LogicCharacterClientOwn::pathfindTo(v8, a2, a3, (v8 + 368), v10, canWalkOverWater);
    v13 = *(v8 + 420);
    if ( v13 - 1 <= 0 )
    {
      *(v8 + 440) = 0;
    }
    else
    {
      v14 = 0;
      v15 = v13 - 1;
      v16 = v13 - 2;
      do
      {
        v17 = 4LL * v16;
        v18 = *(*(v8 + 424) + v17) - *(*(v8 + 424) + 4 * v15);
        result = LogicMath::sqrt(
                   (*(*(v8 + 408) + v17) - *(*(v8 + 408) + 4 * v15)) * (*(*(v8 + 408) + v17) - *(*(v8 + 408) + 4 * v15))
                 + v18 * v18);
        --v15;
        v14 += result;
        --v16;
      }
      while ( v15 > 0 );
      *(v8 + 440) = v14;
      if ( v14 >= 1 )
      {
        v19 = LogicBattleModeClient::getPredictedTick(a5) + 1;
        *(v8 + 448) = v19;
        *(v8 + 40) = v19;
        MovementSpeed = LogicCharacterClient::getMovementSpeed(v8, a5);
        v21 = *(*(a5 + 40) + 156LL);
        v22 = LogicGameObjectClient::getX(v8);
        v23 = LogicGameObjectClient::getY(v8);
        MovementSpeedFactor = LogicBattleModeServer::getMovementSpeedFactor(v21, v22, v23, a2, a3);
        v25 = *(a5 + 232);
        if ( (v25 & 0x80000000) != 0 )
          v26 = 0;
        else
          v26 = *(*a5 + 8 * v25);
        v27 = LogicPlayer::getSpeedIncrease(v26) + (MovementSpeedFactor * MovementSpeed);
        SpeedBuff = LogicCharacterClient::getSpeedBuff(v8);
        result = LogicMath::max(1, 20 * *(v8 + 440) / (v27 + SpeedBuff));
        *(v8 + 44) = result + v19;
      }
    }
  }
  return result;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (00000000005F3BE0) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::setAttackStartedClient(__int64 result, __int64 a2)
{
  *(result + 497) = 1;
  *(result + 512) = 1050253722;
  *(result + 504) = a2;
  return result;
}

//----- (0000000000607D64) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::getPosAtTick(__int64 a1, int a2, _DWORD *a3, _DWORD *a4, char a5)
{
  int v5; // w8
  int v6; // w9
  _DWORD *v8; // x19
  int v11; // w23
  int v12; // w0
  __int64 v13; // x10
  __int64 v14; // x9
  int v15; // w25
  int v16; // w8
  __int64 v17; // x26
  __int64 v18; // x28
  int v20; // w19
  int v21; // w24
  int v22; // w23
  int v23; // w22
  int v24; // w27
  __int64 result; // x0
  int v26; // w8
  int v27; // w9

  v5 = *(a1 + 40);
  v6 = *(a1 + 44);
  v8 = a4;
  v11 = v6 - v5;
  if ( v6 == v5 )
  {
    *a3 = LogicGameObjectClient::getX(a1);
    a3[1] = LogicGameObjectClient::getY(a1);
    *v8 = LogicGameObjectClient::getX(a1);
    result = LogicGameObjectClient::getY(a1);
    v8[1] = result;
    if ( (a5 & 1) != 0 )
    {
LABEL_9:
      v26 = *(a1 + 480);
      *a3 = v26;
      v27 = *(a1 + 484);
      a3[1] = v27;
      *v8 = v26;
      v8[1] = v27;
    }
  }
  else
  {
    v12 = LogicMath::min((a2 - v5 + 1), v11);
    v13 = *(a1 + 420);
    v14 = 274877907LL * *(a1 + 440) * (1000 * v12 / v11);
    v15 = (v14 >> 38) + (v14 >> 63);
    v16 = 0;
    v17 = v13 - 1;
    v18 = 4 * v13 - 4;
    while ( v17-- >= 1 )
    {
      v20 = v16;
      v21 = *(*(a1 + 408) + v18);
      v22 = *(*(a1 + 424) + v18);
      v23 = *(*(a1 + 408) + v18 - 4) - v21;
      v24 = *(*(a1 + 424) + v18 - 4) - v22;
      result = LogicMath::sqrt(v23 * v23 + v24 * v24);
      v16 = result + v20;
      v18 -= 4;
      if ( result + v20 >= v15 )
      {
        if ( result >= 1 )
        {
          v23 = v23 * (v15 - v20) / result;
          v24 = v24 * (v15 - v20) / result;
        }
        *a3 = v23 + v21;
        a3[1] = v24 + v22;
        *a4 = v21;
        a4[1] = v22;
        return result;
      }
    }
    *a3 = LogicGameObjectClient::getX(a1);
    a3[1] = LogicGameObjectClient::getY(a1);
    v8 = a4;
    *a4 = LogicGameObjectClient::getX(a1);
    result = LogicGameObjectClient::getY(a1);
    a4[1] = result;
    if ( (a5 & 1) != 0 )
      goto LABEL_9;
  }
  return result;
}

//----- (00000000006287E8) ----------------------------------------------------
void __fastcall LogicCharacterClientOwn::decode(__int64 a1, __int64 a2, char a3, int a4, char a5, _QWORD *a6)
{
  LogicCharacterClient::decode(a1, a2, a3 & 1, a4, a5 & 1, a6);
}

//----- (000000000069C1B8) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::ensurePathOk(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  int v4; // w21
  int v5; // w20
  int v6; // w22
  int v7; // w23
  __int64 CharacterData; // x0
  bool canWalkOverWater; // w0
  __int64 v10; // x27
  bool v11; // w25
  char SizeSubtilesForPathfinding; // w0
  char v13; // w25
  __int64 v14; // x27
  char v15; // w0
  __int64 v16; // x28
  char v17; // w0
  int v18; // w25
  __int64 v19; // x26
  char v20; // w0
  int v21; // w28
  __int64 v22; // x26
  char v23; // w0
  __int64 v24; // x26
  char v25; // w0
  __int64 v26; // x26
  char v27; // w0
  __int64 v28; // x24
  char v29; // w0
  int v30; // [xsp+4h] [xbp-5Ch]
  int v31; // [xsp+8h] [xbp-58h]
  bool v32; // [xsp+Ch] [xbp-54h]

  if ( *(result + 420) )
  {
    v2 = result;
    if ( !*(result + 120) )
    {
      v4 = **(result + 408);
      v5 = **(result + 424);
      v6 = LogicTileMap::logicToPathFinderTile(v4);
      v7 = LogicTileMap::logicToPathFinderTile(v5);
      CharacterData = LogicCharacterClient::getCharacterData(v2);
      canWalkOverWater = LogicCharacterData::canWalkOverWater(CharacterData);
      v10 = *(a2 + 24);
      v11 = canWalkOverWater;
      SizeSubtilesForPathfinding = LogicCharacterClient::getSizeSubtilesForPathfinding();
      v32 = v11;
      v13 = v11;
      v30 = v6 - 1;
      if ( (LogicTileMap::isPassablePathFinder(v10, SizeSubtilesForPathfinding, v6 - 1, v7, v13, 0) & 1) == 0
        && v4 < 100 * v6 + 50 )
      {
        v4 = 100 * v6 + 50;
      }
      v14 = *(a2 + 24);
      v15 = LogicCharacterClient::getSizeSubtilesForPathfinding();
      v31 = v6 + 1;
      if ( (LogicTileMap::isPassablePathFinder(v14, v15, v6 + 1, v7, v13, 0) & 1) == 0 && v4 > 100 * v6 + 50 )
        v4 = 100 * v6 + 50;
      v16 = *(a2 + 24);
      v17 = LogicCharacterClient::getSizeSubtilesForPathfinding();
      v18 = v7 - 1;
      if ( (LogicTileMap::isPassablePathFinder(v16, v17, v6, v7 - 1, v32, 0) & 1) == 0 && v5 < 100 * v7 + 50 )
        v5 = 100 * v7 + 50;
      v19 = *(a2 + 24);
      v20 = LogicCharacterClient::getSizeSubtilesForPathfinding();
      v21 = v7 + 1;
      if ( (LogicTileMap::isPassablePathFinder(v19, v20, v6, v7 + 1, v32, 0) & 1) == 0 && v5 > 100 * v7 + 50 )
        v5 = 100 * v7 + 50;
      v22 = *(a2 + 24);
      v23 = LogicCharacterClient::getSizeSubtilesForPathfinding();
      if ( (LogicTileMap::isPassablePathFinder(v22, v23, v30, v18, v32, 0) & 1) == 0 )
      {
        if ( v4 < 100 * v6 + 50 )
          v4 = 100 * v6 + 50;
        if ( v5 < 100 * v7 + 50 )
          v5 = 100 * v7 + 50;
      }
      v24 = *(a2 + 24);
      v25 = LogicCharacterClient::getSizeSubtilesForPathfinding();
      if ( (LogicTileMap::isPassablePathFinder(v24, v25, v31, v18, v32, 0) & 1) == 0 )
      {
        if ( v4 > 100 * v6 + 50 )
          v4 = 100 * v6 + 50;
        if ( v5 < 100 * v7 + 50 )
          v5 = 100 * v7 + 50;
      }
      v26 = *(a2 + 24);
      v27 = LogicCharacterClient::getSizeSubtilesForPathfinding();
      if ( (LogicTileMap::isPassablePathFinder(v26, v27, v30, v21, v32, 0) & 1) == 0 )
      {
        if ( v4 < 100 * v6 + 50 )
          v4 = 100 * v6 + 50;
        if ( v5 > 100 * v7 + 50 )
          v5 = 100 * v7 + 50;
      }
      v28 = *(a2 + 24);
      v29 = LogicCharacterClient::getSizeSubtilesForPathfinding();
      result = LogicTileMap::isPassablePathFinder(v28, v29, v31, v21, v32, 0);
      if ( (result & 1) == 0 )
      {
        if ( v4 > 100 * v6 + 50 )
          v4 = 100 * v6 + 50;
        if ( v5 > 100 * v7 + 50 )
          v5 = 100 * v7 + 50;
      }
      **(v2 + 408) = v4;
      **(v2 + 424) = v5;
    }
  }
  return result;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (00000000006C65E8) ----------------------------------------------------
float32x2_t *__fastcall LogicCharacterClientOwn::stopMovementWithClientPredictionGameOver(
        float32x2_t *result,
        __int64 a2)
{
  unsigned __int64 v2; // d0
  __int64 v3; // x19
  int v4; // w21
  int v6; // w22
  int v7; // w0

  v2 = vmla_f32(vmul_f32(result[59], vdup_n_s32(0x3F68F5C3u)), vdup_n_s32(0x3DB851E8u), vcvt_f32_s32(result[60])).n64_u64[0];
  v3 = result;
  v4 = *&v2;
  result[59].n64_u64[0] = v2;
  if ( (*&v2 & 0x80000000) == 0 )
  {
    v6 = *(&v2 + 1);
    v7 = LogicGameObjectClient::getZ(result);
    result = LogicCharacterClientOwn::setFinalPosition(v3, v4, v6, v7, a2);
  }
  *(v3 + 72) = 0;
  return result;
}

//----- (00000000006F992C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::setUltiMode(__int64 result, char a2)
{
  *(result + 496) = a2 & 1;
  return result;
}

//----- (0000000000759E44) ----------------------------------------------------
// Alternative name is '_ZN23LogicCharacterClientOwnC1EPK9LogicData'
__n128 __fastcall LogicCharacterClientOwn::LogicCharacterClientOwn(__int64 a1, __int64 a2)
{
  __n128 result; // q0

  LogicCharacterClient::LogicCharacterClient(a1, a2);
  *a1 = off_D43700;
  LogicVector2::LogicVector2((a1 + 368));
  LogicVector2::LogicVector2((a1 + 376));
  LogicVector2::LogicVector2((a1 + 384));
  LogicVector2::LogicVector2((a1 + 392));
  LogicVector2::LogicVector2((a1 + 400));
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  LogicVector2::LogicVector2((a1 + 488));
  __asm { FMOV            V1.2S, #-1.0 }
  *(a1 + 448) = 0;
  *(a1 + 464) = 0;
  *(a1 + 472) = _D1;
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 456) = 0xBF80000000000000LL;
  *(a1 + 440) = 0;
  *(a1 + 444) = 0;
  *(a1 + 446) = 0;
  *(a1 + 496) = 0;
  *(a1 + 504) = 0;
  *(a1 + 512) = 0;
  *(a1 + 522) = 0;
  *(a1 + 480) = -1;
  *(a1 + 520) = 1;
  *(a1 + 524) = 0;
  return result;
}
// D43700: using guessed type void (__fastcall *off_D43700[2])(LogicCharacterClientOwn *__hidden this);

//----- (00000000008998EC) ----------------------------------------------------
_DWORD *__fastcall LogicCharacterClientOwn::setFinalPosition(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  _DWORD *result; // x0
  __int64 LinkedCarryable; // x0
  int v11; // w22
  _DWORD *v12; // x20
  __int64 CharacterData; // x0
  int CollisionRadius; // w23
  __int64 v15; // x0
  int v16; // w23
  int RotatedX; // w24
  int RotatedY; // w23
  signed int v19; // w22
  __int64 TileMap; // x0
  int v21; // w22
  signed int v22; // w23
  __int64 v23; // x0
  int v24; // w23
  int v25; // w24
  int v26; // w25
  __int64 v27; // x0
  int v28; // w21
  int v29; // w0
  int v30; // w25
  int v31; // w24
  int v32; // w21
  int v33; // w25
  int v34; // w23
  int v35; // w0

  LogicGameObjectClient::setPosition(a1, a2, a3, a4);
  result = LogicVector2::set((a1 + 400), a2, a3);
  if ( *(a1 + 232) )
  {
    LinkedCarryable = LogicCharacterClient::getLinkedCarryable(a1, a5);
    v11 = *(a1 + 76);
    v12 = LinkedCarryable;
    CharacterData = LogicCharacterClient::getCharacterData(a1);
    CollisionRadius = LogicCharacterData::getCollisionRadius(CharacterData);
    v15 = LogicCharacterClient::getCharacterData(v12);
    v16 = LogicCharacterData::getCollisionRadius(v15) + CollisionRadius;
    RotatedX = LogicMath::getRotatedX(v16, 0, v11);
    RotatedY = LogicMath::getRotatedY(v16, 0, v11);
    v19 = LogicGameObjectClient::getX(a1) + RotatedX;
    TileMap = LogicBattleModeClient::getTileMap(a5);
    v21 = LogicMath::clamp(v19, 1u, *(TileMap + 152) - 2);
    v22 = LogicGameObjectClient::getY(a1) + RotatedY;
    v23 = LogicBattleModeClient::getTileMap(a5);
    v24 = LogicMath::clamp(v22, 1u, *(v23 + 156) - 2);
    v25 = LogicGameObjectClient::getX(a1);
    v26 = LogicGameObjectClient::getY(a1);
    v27 = LogicBattleModeClient::getTileMap(a5);
    result = LogicGamePlayUtil::getClosestAnyCollision(v25, v26, v21, v24, v27, (a1 + 368), 0, 1, 0, 1);
    if ( result )
    {
      v28 = *(a1 + 368);
      v29 = LogicGameObjectClient::getX(a1);
      v30 = *(a1 + 372);
      v31 = v28 - v29;
      v32 = v30 - LogicGameObjectClient::getY(a1);
      result = LogicMath::sqrtApproximate(v31, v32);
      if ( result )
      {
        v33 = result;
        v34 = result - 20;
        v21 = (result - 20) * v31 / result + LogicGameObjectClient::getX(a1);
        result = LogicGameObjectClient::getY(a1);
        v24 = v34 * v32 / v33 + result;
      }
    }
    if ( v12 )
    {
      v35 = LogicGameObjectClient::getZ(a1);
      return LogicGameObjectClient::setPosition(v12, v21, v24, v35);
    }
  }
  return result;
}
// 2C26B0: using guessed type __int64 __fastcall LogicCharacterClient::getCharacterData(_QWORD);

//----- (00000000008DA110) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::getPathLength(__int64 a1)
{
  int v1; // w8
  unsigned int v3; // w20
  __int64 v4; // x21
  int v5; // w22
  __int64 v6; // x11
  int v7; // w9
  int v8; // w0

  v1 = *(a1 + 420);
  if ( v1 - 1 < 1 )
  {
    return 0;
  }
  else
  {
    v3 = 0;
    v4 = v1 - 1;
    v5 = v1 - 2;
    do
    {
      v6 = 4LL * v5;
      v7 = *(*(a1 + 424) + v6) - *(*(a1 + 424) + 4 * v4);
      v8 = LogicMath::sqrt((*(*(a1 + 408) + v6) - *(*(a1 + 408) + 4 * v4))
                         * (*(*(a1 + 408) + v6) - *(*(a1 + 408) + 4 * v4)) + v7 * v7);
      --v4;
      v3 += v8;
      --v5;
    }
    while ( v4 > 0 );
  }
  return v3;
}

//----- (000000000090832C) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::clearPath(__int64 result)
{
  int v1; // w11
  __int64 v2; // x8
  int v3; // w13
  int v4; // w12
  int v5; // w10
  unsigned __int64 v6; // x12
  __int64 v7; // x11
  _OWORD *v8; // x14
  __int64 v9; // x15
  __int128 v10; // q1
  _DWORD *v11; // x11

  v1 = *(result + 420);
  if ( v1 >= 1 )
  {
    v2 = *(result + 424);
    do
    {
      v4 = *(result + 436);
      v3 = v1 - 1;
      *(result + 420) = v1 - 1;
      *(result + 436) = v4 - 1;
      if ( v4 > v1 )
      {
        v5 = v4 - v1;
        if ( v4 - v1 >= 1 )
        {
          v6 = (v4 + ~v1) + 1LL;
          v7 = v2 + 4LL * v3;
          if ( v6 < 8 )
            goto LABEL_11;
          v5 -= v6 & 0xFFFFFFF8;
          v7 += 4 * (v6 & 0x1FFFFFFF8LL);
          v8 = (v2 + 16 + 4LL * v3);
          v9 = v6 & 0x1FFFFFFF8LL;
          do
          {
            v10 = *(v8 + 4);
            v9 -= 8;
            *(v8 - 1) = *(v8 - 12);
            *v8 = v10;
            v8 += 2;
          }
          while ( v9 );
          if ( v6 != (v6 & 0x1FFFFFFF8LL) )
          {
LABEL_11:
            v11 = (v7 + 4);
            do
            {
              --v5;
              *(v11 - 1) = *v11;
              ++v11;
            }
            while ( v5 > 0 );
          }
          v3 = *(result + 420);
        }
      }
      v1 = v3;
    }
    while ( v3 > 0 );
  }
  return result;
}

//----- (000000000097B9C4) ----------------------------------------------------
__int64 __fastcall LogicCharacterClientOwn::setPositionFromServer(__int64 result, int a2, int a3)
{
  *(result + 488) = a2;
  *(result + 492) = a3;
  return result;
}

//----- (0000000000A57034) ----------------------------------------------------
void __fastcall LogicCharacterClientOwn::~LogicCharacterClientOwn(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0

  v2 = a1[53];
  *a1 = off_D43700;
  if ( v2 )
    ___ZdaPv(v2);
  a1[53] = 0;
  a1[54] = 0;
  v3 = a1[51];
  if ( v3 )
    ___ZdaPv(v3);
  a1[51] = 0;
  a1[52] = 0;
  *a1 = off_D726C8;
  v4 = a1[26];
  if ( v4 )
    ___ZdaPv(v4);
  a1[26] = 0;
  a1[27] = 0;
  v5 = a1[24];
  if ( v5 )
    ___ZdaPv(v5);
  a1[24] = 0;
  a1[25] = 0;
  v6 = a1[19];
  if ( v6 )
    ___ZdaPv(v6);
  a1[19] = 0;
  a1[20] = 0;
  v7 = a1[13];
  if ( v7 )
    ___ZdaPv(v7);
  ___ZdlPv(a1);
}
// D43700: using guessed type void (__fastcall *off_D43700[2])(LogicCharacterClientOwn *__hidden this);
// D726C8: using guessed type void (__fastcall *off_D726C8[2])(LogicCharacterClient *__hidden this);

//----- (0000000000A67374) ----------------------------------------------------
void __fastcall LogicCharacterClientOwn::~LogicCharacterClientOwn(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  _QWORD *v8; // x19
  void *v9; // t1

  v2 = a1[53];
  *a1 = off_D43700;
  if ( v2 )
    ___ZdaPv(v2);
  a1[53] = 0;
  a1[54] = 0;
  v3 = a1[51];
  if ( v3 )
    ___ZdaPv(v3);
  a1[51] = 0;
  a1[52] = 0;
  *a1 = off_D726C8;
  v4 = a1[26];
  if ( v4 )
    ___ZdaPv(v4);
  a1[26] = 0;
  a1[27] = 0;
  v5 = a1[24];
  if ( v5 )
    ___ZdaPv(v5);
  a1[24] = 0;
  a1[25] = 0;
  v6 = a1[19];
  if ( v6 )
    ___ZdaPv(v6);
  a1[19] = 0;
  a1[20] = 0;
  v9 = a1[13];
  v8 = a1 + 13;
  v7 = v9;
  if ( v9 )
    ___ZdaPv(v7);
  *v8 = 0;
  v8[1] = 0;
}
// D43700: using guessed type void (__fastcall *off_D43700[2])(LogicCharacterClientOwn *__hidden this);
// D726C8: using guessed type void (__fastcall *off_D726C8[2])(LogicCharacterClient *__hidden this);
