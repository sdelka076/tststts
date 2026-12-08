//
// Group: LogicItemServer
// Total functions: 21
//

//----- (0000000000195378) ----------------------------------------------------
bool __fastcall LogicItemServer::isSpawnDelayed(__int64 a1, int a2)
{
  return *(a1 + 140) > a2;
}

//----- (000000000019846C) ----------------------------------------------------
__int64 LogicItemServer::getType()
{
  return 3;
}

//----- (00000000001A7C48) ----------------------------------------------------
long double __fastcall LogicItemServer::destruct(__int64 a1)
{
  LogicGameObjectServer::destruct(a1);
  *(a1 + 72) = 0;
  *(a1 + 76) = xmmword_B99540;
  *(a1 + 160) = 250;
  *(a1 + 168) = -1;
  *(a1 + 172) = 0;
  *(a1 + 188) = 0;
  *(a1 + 180) = 0;
  *(a1 + 196) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 224) = 0;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 200) = 1;
  *(a1 + 164) = 1;
  *(a1 + 128) = 0u;
  *(a1 + 144) = xmmword_B99550;
  *(a1 + 248) = 0;
  return *&xmmword_B99550;
}
// B99540: using guessed type __int128 xmmword_B99540;
// B99550: using guessed type __int128 xmmword_B99550;

//----- (00000000001BDD14) ----------------------------------------------------
__int64 __fastcall LogicItemServer::getZAtT(__int64 a1, int a2, int a3, int a4, int a5, int a6)
{
  return (a5 + a4 * a2 * (a4 - a3) + (a6 - a5) * a4 / a3);
}

//----- (000000000022C6A8) ----------------------------------------------------
bool __fastcall LogicItemServer::shouldDestruct(__int64 a1)
{
  return *(a1 + 72) && *(a1 + 84) <= 0 && *(LogicGameObjectServer::getData(a1) + 84) != 29;
}

//----- (000000000025103C) ----------------------------------------------------
__int64 __fastcall LogicItemServer::setTicksToNextState(__int64 result, int a2)
{
  do
  {
    *(result + 176) = a2;
    result = *(result + 224);
  }
  while ( result && *(result + 176) != a2 );
  return result;
}

//----- (0000000000469B14) ----------------------------------------------------
__int64 __fastcall LogicItemServer::setState(__int64 result, int a2)
{
  do
  {
    *(result + 172) = a2;
    result = *(result + 224);
  }
  while ( result && *(result + 172) != a2 );
  return result;
}

//----- (000000000049B688) ----------------------------------------------------
_DWORD *__fastcall LogicItemServer::setFromToPosition(_DWORD *a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  _DWORD *result; // x0

  result = LogicGameObjectServer::setPosition(a1, a2, a3, a4);
  a1[29] = a2;
  a1[30] = a3;
  a1[31] = a4;
  a1[32] = a5;
  a1[33] = a6;
  a1[34] = a7;
  return result;
}

//----- (000000000055B57C) ----------------------------------------------------
void __fastcall LogicItemServer::encode(unsigned int *a1, BitStream *a2, int a3)
{
  unsigned int v5; // w0
  unsigned int v6; // w8

  v5 = LogicMath::min(a1[22], a3);
  LogicGameObjectServer::encode(a1, a2, v5);
  if ( *(LogicGameObjectServer::getData(a1) + 84) == 5
    || (v6 = *(LogicGameObjectServer::getData(a1) + 84), v6 <= 0xD) && ((1 << v6) & 0x2980) != 0
    || *(LogicGameObjectServer::getData(a1) + 84) == 24 )
  {
    BitStream::writePositiveIntMax16383(a2, a1[36]);
    BitStream::writePositiveIntMax16383(a2, a1[37]);
    if ( *(LogicGameObjectServer::getData(a1) + 84) == 24 )
      BitStream::writePositiveIntMax16383(a2, a1[47]);
  }
}

//----- (00000000005637B4) ----------------------------------------------------
// Alternative name is '_ZN15LogicItemServerC1EPK13LogicItemData'
__int64 __fastcall LogicItemServer::LogicItemServer(__int64 a1, __int64 a2)
{
  int v4; // w8
  __int64 result; // x0

  LogicGameObjectServer::LogicGameObjectServer(a1, a2);
  *a1 = off_D358F0;
  *(a1 + 76) = xmmword_B99540;
  *(a1 + 160) = 250;
  *(a1 + 168) = -1;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 72) = 0;
  *(a1 + 172) = 0;
  *(a1 + 188) = 0;
  *(a1 + 180) = 0;
  *(a1 + 196) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 224) = 0;
  *(a1 + 96) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 200) = 1;
  *(a1 + 164) = 1;
  *(a1 + 128) = 0u;
  *(a1 + 144) = xmmword_B99550;
  *(a1 + 248) = 0;
  v4 = *(a2 + 84);
  if ( v4 == 32 )
  {
    *(a1 + 84) = LogicItemData::getItemValue2(a2);
  }
  else if ( v4 == 14 )
  {
    *(a1 + 76) = LogicItemData::getItemValue2(a2);
    *(a1 + 80) = LogicItemData::getItemValue2(a2);
  }
  result = LogicItemData::getLifetime(a2);
  if ( result >= 1 )
  {
    result = LogicItemData::getLifetime(a2);
    *(a1 + 248) = result;
  }
  return result;
}
// B99540: using guessed type __int128 xmmword_B99540;
// B99550: using guessed type __int128 xmmword_B99550;
// D358F0: using guessed type void (__fastcall *off_D358F0[2])(LogicItemServer *__hidden this);

//----- (000000000062F128) ----------------------------------------------------
__int64 __fastcall LogicItemServer::setPickedUpBy(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *(a1 + 96) = a2;
  *(a1 + 72) = 1;
  *(a1 + 160) = 1400;
  *(a1 + 84) = 1400;
  *(a1 + 116) = LogicGameObjectServer::getX(a1);
  result = LogicGameObjectServer::getY(a1);
  *(a1 + 120) = result;
  *(a1 + 136) = 20000;
  return result;
}

//----- (00000000006D1A6C) ----------------------------------------------------
void __fastcall LogicItemServer::tick(__int64 a1)
{
  __int64 v1; // x27
  __int64 LogicBattleModeServer; // x0
  unsigned int v3; // w23
  int v4; // w20
  __int64 v5; // x0
  int TicksGone; // w19
  __int64 Data; // x0
  unsigned int v8; // w8
  int v9; // w9
  LogicBattleModeServer *v10; // x0
  unsigned int v11; // w21
  unsigned int v12; // w22
  unsigned int v13; // w0
  int v14; // w8
  unsigned int v15; // w21
  unsigned int v16; // w22
  unsigned int v17; // w0
  unsigned int v18; // w25
  __int64 v19; // x0
  __int64 TileMap; // x0
  int v21; // w1
  int v22; // w9
  int ItemValue; // w21
  int v24; // w15
  int v25; // w10
  int v26; // w8
  int v27; // w22
  int v28; // w16
  int v29; // w11
  int ItemValue2; // w0
  __int64 GameObjects; // x0
  __int64 v32; // x23
  _QWORD *v33; // x22
  __int64 v34; // x26
  int v35; // w19
  __int64 v36; // x24
  int v37; // w9
  int v38; // w28
  int v39; // w9
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x19
  _QWORD *v43; // x21
  __int64 v44; // x20
  const LogicAreaEffectData *v45; // x23
  int v46; // w24
  int v47; // w22
  __int64 v48; // x0
  LogicCharacterServer *v49; // x2
  int v50; // w25
  unsigned int v51; // w23
  int v52; // w24
  unsigned int v53; // w22
  int v54; // w20
  __int64 v55; // x0
  int TeamScore; // w22
  __int64 v57; // x0
  int v58; // w22
  int v59; // w8
  int v60; // w10
  unsigned int v61; // w10
  int v62; // w11
  bool v63; // cc
  int v64; // w10
  int v65; // w11
  int v66; // w10
  int v67; // w9
  int v68; // w19
  char *v69; // x26
  char *v70; // x28
  __int64 i; // x23
  int v72; // w20
  LogicBattleModeServer *v73; // x0
  _BYTE *v74; // x21
  _BYTE *v75; // x0
  char *v76; // x1
  __int64 Player; // x0
  __int64 v78; // x8
  __int64 ItemByName; // x22
  __int64 v80; // x0
  __int64 v81; // x8
  LogicCharacterServer *v82; // x1
  unsigned int v83; // w21
  __int64 v84; // x0
  __int64 v85; // x0
  int v86; // w24
  _QWORD *v87; // x22
  int v88; // w9
  int v89; // w19
  __int64 v90; // x27
  int v91; // w8
  int v92; // w24
  int v93; // w20
  int v94; // w24
  int v95; // w0
  unsigned int v96; // w8
  __int64 v97; // x21
  LogicBattleModeServer *v98; // x0
  __int64 TeamMemberPositions; // x24
  unsigned int v100; // w20
  unsigned int v101; // w0
  __int64 v102; // x4
  unsigned int v103; // w5
  int v104; // w8
  int v105; // w20
  int v106; // w19
  int v107; // w20
  int v108; // w0
  unsigned int v109; // w8
  __int64 v110; // x21
  LogicBattleModeServer *v111; // x0
  __int64 v112; // x24
  unsigned int v113; // w20
  unsigned int v114; // w0
  __int64 v115; // x4
  unsigned int v116; // w5
  unsigned int v117; // w21
  unsigned int v118; // w0
  unsigned int v119; // w22
  int v120; // w24
  unsigned int v121; // w0
  unsigned int RandomInt; // w21
  unsigned int v123; // w22
  LogicBattleModeServer *v124; // x0
  LogicGamePlayUtil *v125; // x0
  int v126; // w1
  LogicBattleModeServer *v127; // x0
  __int64 v128; // x0
  int RotatedX; // w20
  int RotatedY; // w21
  unsigned int v131; // w20
  unsigned int v132; // w22
  unsigned int v133; // w27
  unsigned int v134; // w0
  int v135; // w8
  __int64 v136; // x9
  char v137; // w8
  unsigned int v138; // w20
  unsigned int v139; // w0
  unsigned int v140; // w23
  unsigned int v141; // w20
  unsigned int v142; // w24
  int v143; // w20
  int v144; // w19
  __int64 v145; // x0
  unsigned __int64 v146; // x0
  __int64 v147; // x12
  char *v148; // x27
  __int64 v149; // x10
  int v150; // w8
  int *v151; // x9
  _DWORD *v152; // x11
  __int64 v153; // x11
  _OWORD *v154; // x13
  __int128 *v155; // x14
  __int64 v156; // x15
  __int128 v157; // q0
  __int128 v158; // q1
  int v159; // t1
  int v160; // w8
  int v161; // w9
  unsigned __int64 v162; // x8
  __int64 v163; // x9
  __int64 v164; // x0
  unsigned __int64 v165; // x0
  __int64 v166; // x12
  char *v167; // x21
  __int64 v168; // x10
  int v169; // w8
  int *v170; // x9
  _DWORD *v171; // x11
  __int64 v172; // x11
  _OWORD *v173; // x13
  __int128 *v174; // x14
  __int64 v175; // x15
  __int128 v176; // q0
  __int128 v177; // q1
  int v178; // t1
  int v179; // w20
  char v180; // w8
  int v181; // w8
  int v182; // w20
  unsigned int v183; // w21
  signed int v184; // w19
  int v185; // w9
  int v186; // w8
  int v187; // w8
  int v188; // w9
  int v189; // w8
  int v190; // w19
  int v191; // w0
  int v192; // w8
  int v193; // w9
  __int64 v194; // x0
  _DWORD *v195; // x8
  unsigned int v196; // w9
  int v197; // w8
  bool v198; // vf
  int v199; // w8
  int v200; // w20
  int v201; // w21
  int v202; // w22
  int v203; // w9
  __int64 v204; // x9
  __int64 v205; // x0
  LogicPlayer *v206; // x20
  int v207; // w8
  __int64 v208; // x0
  int v209; // w10
  int v210; // w8
  int v211; // w11
  int v212; // w12
  int v213; // w14
  int v214; // w15
  int v215; // w0
  int v216; // w1
  int v217; // w17
  __int64 v218; // x14
  __int64 v219; // x10
  __int64 v220; // x15
  unsigned int v221; // w20
  unsigned int v222; // w21
  unsigned __int64 v223; // x0
  __int64 v224; // x9
  __int64 v225; // x8
  unsigned int v226; // w0
  __int64 v227; // x0
  __int64 v228; // x0
  __int64 v229; // x20
  _QWORD *v230; // x25
  __int64 v231; // x27
  __int64 v232; // x28
  int v233; // w26
  int v234; // w19
  __int64 v235; // x22
  int v236; // w24
  int v237; // w23
  __int64 CharacterData; // x0
  unsigned int v239; // w8
  __int64 v240; // x0
  unsigned int v241; // w8
  __int64 v242; // x21
  int TriggerRangeSubtiles; // w20
  int v244; // w19
  unsigned int v245; // w24
  int v246; // w25
  unsigned int v247; // w23
  unsigned int v248; // w8
  unsigned int v249; // w8
  bool v250; // w20
  int CardValueForPassive; // w0
  unsigned int v252; // w8
  int v253; // w0
  int v254; // w8
  unsigned int v255; // [xsp+3Ch] [xbp-164h]
  unsigned __int64 v256; // [xsp+48h] [xbp-158h]
  unsigned __int64 v257; // [xsp+50h] [xbp-150h]
  unsigned int v258; // [xsp+5Ch] [xbp-144h]
  unsigned int v259; // [xsp+5Ch] [xbp-144h]
  unsigned int v260; // [xsp+60h] [xbp-140h]
  unsigned int v261; // [xsp+60h] [xbp-140h]
  unsigned int v262; // [xsp+64h] [xbp-13Ch]
  char isPlayFieldMirroredForPlayer; // [xsp+68h] [xbp-138h]
  int v264; // [xsp+6Ch] [xbp-134h]
  int v265; // [xsp+70h] [xbp-130h]
  int v266; // [xsp+78h] [xbp-128h]
  int v267; // [xsp+84h] [xbp-11Ch]
  int v268; // [xsp+88h] [xbp-118h]
  __int64 v269; // [xsp+88h] [xbp-118h]
  char *v270; // [xsp+90h] [xbp-110h]
  char *v271; // [xsp+98h] [xbp-108h]
  int v272; // [xsp+A4h] [xbp-FCh]
  __int64 GameObjectByData; // [xsp+A8h] [xbp-F8h]
  int v274; // [xsp+B0h] [xbp-F0h]
  int v275; // [xsp+B4h] [xbp-ECh]
  int v276; // [xsp+B8h] [xbp-E8h]
  int v277; // [xsp+C0h] [xbp-E0h]
  int v278; // [xsp+C4h] [xbp-DCh]
  __int64 v279; // [xsp+C8h] [xbp-D8h]
  __int64 v280; // [xsp+D0h] [xbp-D0h]
  _QWORD *v281; // [xsp+D0h] [xbp-D0h]
  __int64 v282; // [xsp+D8h] [xbp-C8h]
  _BYTE v283[16]; // [xsp+E0h] [xbp-C0h] BYREF
  _BYTE v284[16]; // [xsp+F0h] [xbp-B0h] BYREF
  _BYTE v285[16]; // [xsp+100h] [xbp-A0h] BYREF
  _BYTE v286[16]; // [xsp+110h] [xbp-90h] BYREF
  _BYTE v287[16]; // [xsp+120h] [xbp-80h] BYREF
  _BYTE v288[16]; // [xsp+130h] [xbp-70h] BYREF
  __int64 v289; // [xsp+140h] [xbp-60h]

  v1 = a1;
  v289 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 88) = 10;
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  if ( *(v1 + 140) > LogicBattleModeServer::getTicksGone(LogicBattleModeServer) )
  {
    *(v1 + 88) = 0;
    return;
  }
  v3 = *(LogicGameObjectServer::getLogicBattleModeServer(v1) + 236);
  v4 = *(LogicGameObjectServer::getLogicBattleModeServer(v1) + 244);
  v5 = LogicGameObjectServer::getLogicBattleModeServer(v1);
  TicksGone = LogicBattleModeServer::getTicksGone(v5);
  Data = LogicGameObjectServer::getData(v1);
  v8 = *(Data + 84);
  v279 = Data;
  v282 = v1;
  if ( v8 == 5 || v8 <= 0x18 && ((1 << v8) & 0x1002980) != 0 )
  {
    v9 = *(v1 + 144);
    if ( v9 == 1 )
    {
      if ( v8 == 5 )
      {
        v10 = LogicGameObjectServer::getLogicBattleModeServer(v1);
        *(v1 + 144) = LogicBattleModeServer::getRandomInt(v10, 180, 260);
        if ( v3 )
          v9 = 400;
        else
          v9 = 40;
        *(v1 + 144) = v9;
      }
      else if ( v8 == 24 )
      {
        *(v1 + 184) = HIDWORD(PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17516)
                    - TicksGone;
        v11 = PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17613;
        v12 = LogicGameObjectServer::getX(v1);
        v13 = LogicGameObjectServer::getY(v1);
        LogicCharacterServer::causeDamage(0, 0xFFFFFFFFLL, v11, 0, 0, 0, v12, v13, 0, 0, 0, 1, 0, 0);
        v14 = *(v1 + 184);
        v9 = TicksGone + (v14 + 10) * *(v1 + 180) + 240;
        *(v1 + 144) = v9;
        *(v1 + 188) = v9 + v14;
      }
      else
      {
        v9 = TicksGone;
        *(v1 + 144) = TicksGone;
      }
      *(v1 + 148) = TicksGone;
      v8 = *(v279 + 84);
    }
    if ( v8 <= 0xD && ((1 << v8) & 0x2980) != 0 )
    {
      v15 = LogicMath::clamp((50 * (v9 - TicksGone)), 0, 3000);
      v16 = LogicGameObjectServer::getX(v1);
      v17 = LogicGameObjectServer::getY(v1);
      LogicGameObjectServer::setPosition(v1, v16, v17, v15);
      v9 = *(v1 + 144);
    }
    v264 = TicksGone;
    if ( TicksGone != v9 )
      goto LABEL_236;
    v255 = v3;
    v18 = 202500;
    v19 = LogicGameObjectServer::getLogicBattleModeServer(v1);
    TileMap = LogicBattleModeServer::getTileMap(v19);
    v22 = 900;
    ItemValue = 1;
    v24 = -1;
    v25 = *(v279 + 84);
    v26 = 450;
    v280 = TileMap;
    v27 = 2;
    v28 = 300;
    v29 = 600;
    switch ( v25 )
    {
      case 7:
        goto LABEL_74;
      case 8:
      case 11:
      case 13:
        ItemValue = LogicItemData::getItemValue(v279);
        ItemValue2 = LogicItemData::getItemValue2(v279);
        v25 = *(v279 + 84);
        v22 = 100 * ItemValue2;
        v26 = 50 * ItemValue2;
        if ( v25 == 11 )
        {
          v18 = 0;
          v24 = 0;
        }
        else
        {
          if ( v25 == 8 )
            v24 = 20;
          else
            v24 = -1;
          v18 = 360000;
LABEL_27:
          if ( v25 == 5 )
          {
            GameObjects = LogicGameObjectManagerServer::getGameObjects(*(v1 + 24));
            v32 = *(GameObjects + 12);
            if ( v32 < 1 )
            {
              v35 = 0;
            }
            else
            {
              v33 = GameObjects;
              v34 = 0;
              v35 = 0;
              do
              {
                v36 = *(*v33 + 8 * v34);
                if ( (*(*v36 + 64LL))(v36) == 3 && *(LogicGameObjectServer::getData(v36) + 84) == 3 )
                  ++v35;
                ++v34;
              }
              while ( v32 != v34 );
            }
            v54 = v4 + 5;
            v55 = LogicGameObjectServer::getLogicBattleModeServer(v1);
            TeamScore = LogicBattleModeServer::getTeamScore(v55, 0, 0);
            v57 = LogicGameObjectServer::getLogicBattleModeServer(v1);
            v58 = TeamScore + v35 + LogicBattleModeServer::getTeamScore(v57, 1, 0);
            if ( v58 > 28 )
              ItemValue = 0;
            if ( *(LogicGameObjectServer::getLogicBattleModeServer(v1) + 897) )
              v59 = 750;
            else
              v59 = 600;
            if ( v58 >= 0 )
              v60 = v58;
            else
              v60 = v58 + 15;
            v61 = v60 & 0xFFFFFFF0;
            if ( v58 >= 0 )
              v62 = v58;
            else
              v62 = v58 + 7;
            v63 = (v58 - v61) < 8;
            v64 = v58 - (v62 & 0xFFFFFFF8);
            if ( v63 )
              v65 = 0;
            else
              v65 = 150;
            v66 = v64 + (v64 < 0);
            if ( (v58 & 1) != 0 )
              v67 = 225;
            else
              v67 = 45;
            if ( v35 >= v54 )
              goto LABEL_200;
            v26 = v65 + v59;
            v24 = v67 + 30 * (v66 >> 1);
            v22 = v26;
          }
        }
        v29 = v22;
        v28 = v26;
        v27 = ItemValue;
        if ( ItemValue >= 1 )
        {
LABEL_74:
          v68 = 0;
          v69 = 0;
          v70 = 0;
          i = 0xFFFFFFFFLL;
          v72 = v24;
          v275 = v28;
          v272 = 0;
          v265 = 0;
          v266 = 0;
          v256 = 0;
          v257 = 0;
          v270 = 0;
          v271 = 0;
          v276 = 0;
          v278 = v29;
          v262 = v29 * v29;
          v267 = v27;
          while ( 1 )
          {
            v73 = LogicGameObjectServer::getLogicBattleModeServer(v1);
            LogicBattleModeServer::getRandomInt(v73, 0, 20);
            switch ( *(v279 + 84) )
            {
              case 5:
                v74 = v288;
                v75 = v288;
                v76 = str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11914;
                break;
              case 8:
                Player = LogicGameObjectServer::getPlayer(v1);
                if ( Player )
                {
                  v78 = *(Player + 24);
                  if ( v78 )
                  {
                    ItemByName = *(*(v78 + 168) + 256LL);
                    if ( ItemByName )
                      goto LABEL_92;
                  }
                }
                v74 = v287;
                v75 = v287;
                v76 = str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11915;
                break;
              case 0xB:
                v80 = LogicGameObjectServer::getPlayer(v1);
                if ( v80 )
                {
                  v81 = *(v80 + 24);
                  if ( v81 )
                  {
                    ItemByName = *(*(v81 + 168) + 256LL);
                    if ( ItemByName )
                      goto LABEL_92;
                  }
                }
                v74 = v286;
                v75 = v286;
                v76 = str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11916;
                break;
              case 0xD:
                v74 = v285;
                v75 = v285;
                v76 = str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11917;
                break;
              case 0x18:
                goto LABEL_76;
              default:
                if ( v68 )
                {
                  v74 = v283;
                  v75 = v283;
                  v76 = str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11919;
                }
                else
                {
                  v74 = v284;
                  v75 = v284;
                  v76 = str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11918;
                }
                break;
            }
            String::String(v75, v76);
            ItemByName = LogicDataTables::getItemByName(v74, 0);
            String::~String(v74);
            if ( ItemByName )
              break;
            v27 = v267;
LABEL_76:
            if ( ++v68 == v27 )
              goto LABEL_201;
          }
LABEL_92:
          v274 = v68;
          GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(ItemByName);
          v277 = v72;
          if ( *(v279 + 84) == 13 )
          {
            v83 = *(v1 + 64);
            v84 = LogicGameObjectServer::getLogicBattleModeServer(v1);
            isPlayFieldMirroredForPlayer = LogicBattleModeServer::isPlayFieldMirroredForPlayer(v83, *(v84 + 236));
            v85 = LogicGameObjectManagerServer::getGameObjects(*(v1 + 24));
            v86 = *(v85 + 12);
            v87 = v85;
            v268 = v86;
            if ( i + 1 < v86 )
            {
              v88 = ~i;
              i = i + 1;
              v89 = v88 + v86;
              while ( 1 )
              {
                v90 = *(*v87 + 8 * i);
                if ( (*(*v90 + 64LL))(v90) )
                  goto LABEL_108;
                if ( ((*(*v90 + 96LL))(v90) & 1) != 0 )
                {
                  v91 = *(v90 + 64);
                  if ( v91 != *(v282 + 64)
                    && (v91 != -1 || (LogicCharacterServer::isObject(v90) & 1) == 0)
                    && (LogicCharacterServer::isImmuneAndBulletsGoThrough(v90) & 1) == 0
                    && (!*(v90 + 580) || *(v90 + 581) || *(v90 + 856)) )
                  {
                    v92 = LogicGameObjectServer::getX(v90);
                    v93 = v92 - LogicGameObjectServer::getX(v282);
                    v94 = LogicGameObjectServer::getY(v90);
                    v95 = LogicGameObjectServer::getY(v282);
                    v96 = v93 * v93 + (v94 - v95) * (v94 - v95);
                    v86 = v268;
                    v72 = v277;
                    if ( v96 <= v262 )
                    {
                      v97 = *(v282 + 24);
                      v260 = LogicGameObjectServer::getX(v282);
                      v258 = LogicGameObjectServer::getY(v282);
                      v98 = LogicGameObjectServer::getLogicBattleModeServer(v282);
                      TeamMemberPositions = LogicBattleModeServer::getTeamMemberPositions(v98, *(v282 + 64));
                      v100 = LogicGameObjectServer::getX(v90);
                      v101 = LogicGameObjectServer::getY(v90);
                      v102 = TeamMemberPositions;
                      v86 = v268;
                      v103 = v100;
                      v72 = v277;
                      if ( (LogicGameObjectManagerServer::isPositionVisibleToPlayerTeam(
                              v97,
                              v280,
                              v260,
                              v258,
                              v102,
                              v103,
                              v101,
                              isPlayFieldMirroredForPlayer & 1)
                          & 1) != 0 )
                        break;
                    }
                  }
                }
                --v89;
                ++i;
                if ( !v89 )
                  goto LABEL_108;
              }
LABEL_122:
              v117 = LogicGameObjectServer::getX(v90);
              v118 = LogicGameObjectServer::getY(v90);
              v1 = v282;
              v119 = v118;
              goto LABEL_147;
            }
LABEL_108:
            if ( v86 >= 1 )
            {
              for ( i = 0; v86 != i; ++i )
              {
                v90 = *(*v87 + 8 * i);
                if ( (*(*v90 + 64LL))(v90) )
                  break;
                if ( ((*(*v90 + 96LL))(v90) & 1) != 0 )
                {
                  v104 = *(v90 + 64);
                  if ( v104 != *(v282 + 64)
                    && (v104 != -1 || (LogicCharacterServer::isObject(v90) & 1) == 0)
                    && (LogicCharacterServer::isImmuneAndBulletsGoThrough(v90) & 1) == 0
                    && (!*(v90 + 580) || *(v90 + 581) || *(v90 + 856)) )
                  {
                    v105 = LogicGameObjectServer::getX(v90);
                    v106 = v105 - LogicGameObjectServer::getX(v282);
                    v107 = LogicGameObjectServer::getY(v90);
                    v108 = LogicGameObjectServer::getY(v282);
                    v109 = v106 * v106 + (v107 - v108) * (v107 - v108);
                    v72 = v277;
                    if ( v109 <= v262 )
                    {
                      v110 = *(v282 + 24);
                      v261 = LogicGameObjectServer::getX(v282);
                      v259 = LogicGameObjectServer::getY(v282);
                      v111 = LogicGameObjectServer::getLogicBattleModeServer(v282);
                      v112 = LogicBattleModeServer::getTeamMemberPositions(v111, *(v282 + 64));
                      v113 = LogicGameObjectServer::getX(v90);
                      v114 = LogicGameObjectServer::getY(v90);
                      v115 = v112;
                      v86 = v268;
                      v116 = v113;
                      v72 = v277;
                      if ( (LogicGameObjectManagerServer::isPositionVisibleToPlayerTeam(
                              v110,
                              v280,
                              v261,
                              v259,
                              v115,
                              v116,
                              v114,
                              isPlayFieldMirroredForPlayer & 1)
                          & 1) != 0 )
                        goto LABEL_122;
                    }
                  }
                }
              }
            }
            v1 = v282;
            i = 0xFFFFFFFFLL;
          }
          v120 = 0;
          if ( v72 != -1 )
            goto LABEL_129;
          while ( 1 )
          {
            v127 = LogicGameObjectServer::getLogicBattleModeServer(v1);
            RandomInt = LogicBattleModeServer::getRandomInt(v127, v275, v278);
            v128 = LogicGameObjectServer::getLogicBattleModeServer(v1);
            v123 = LogicBattleModeServer::getRandomInt(v128, 360);
            v125 = *(v1 + 104);
            if ( v125 )
              goto LABEL_132;
            while ( 1 )
            {
              RotatedX = LogicMath::getRotatedX(RandomInt, 0, v123);
              RotatedY = LogicMath::getRotatedY(RandomInt, 0, v123);
              v131 = LogicGameObjectServer::getX(v1) + RotatedX;
              v132 = LogicGameObjectServer::getY(v1) + RotatedY;
              v117 = LogicMath::clamp(v131, 1, (*(v280 + 152) - 2));
              v119 = LogicMath::clamp(v132, 1, (*(v280 + 156) - 2));
              v133 = LogicTileMap::logicToPathFinderTile(v117);
              v134 = LogicTileMap::logicToPathFinderTile(v119);
              v135 = *(v279 + 84);
              if ( v135 == 11
                || v135 == 13
                || (LogicTileMap::isPassablePathFinder(v280, 0, v133, v134, 0, 0) & 1) != 0
                && (v138 = LogicGameObjectServer::getX(v282),
                    v139 = LogicGameObjectServer::getY(v282),
                    (LogicTileMap::isPlayerLineOfSightClear(v280, v138, v139, v117, v119) & 1) != 0) )
              {
                if ( v276 < 1 )
                {
                  v1 = v282;
LABEL_147:
                  v269 = i;
                  if ( *(v279 + 84) == 11 )
                    v140 = 1200;
                  else
                    v140 = LogicGameObjectServer::getZ(v1);
                  v141 = LogicGameObjectServer::getX(v1);
                  v142 = LogicGameObjectServer::getY(v1);
                  LogicGameObjectServer::setPosition(GameObjectByData, v141, v142, v140);
                  *(GameObjectByData + 116) = v141;
                  *(GameObjectByData + 120) = v142;
                  *(GameObjectByData + 124) = 1000 * v140;
                  *(GameObjectByData + 128) = v117;
                  *(GameObjectByData + 132) = v119;
                  *(GameObjectByData + 136) = 0;
                  *(GameObjectByData + 60) = *(v1 + 60);
                  *(GameObjectByData + 104) = *(v1 + 104);
                  *(GameObjectByData + 112) = *(v1 + 112);
                  *(GameObjectByData + 152) = *(v1 + 152);
                  if ( v276 == v265 )
                  {
                    v143 = v272;
                    i = v269;
                    if ( 2 * v276 )
                      v144 = 2 * v276;
                    else
                      v144 = 5;
                    if ( v276 >= v144 )
                    {
                      v148 = v270;
                      v265 = v276;
                    }
                    else
                    {
                      if ( v144 >> 62 )
                        v145 = -1;
                      else
                        v145 = 4LL * v144;
                      v146 = ___Znam(v145);
                      v147 = (v276 - 1);
                      v148 = v146;
                      if ( v276 >= 1 )
                      {
                        v149 = v147 + 1;
                        v150 = v276;
                        v151 = v70;
                        v152 = v146;
                        if ( (v147 + 1) < 8 )
                          goto LABEL_324;
                        if ( v146 < &v70[4 * v147 + 4] )
                        {
                          v152 = v146;
                          v150 = v276;
                          v151 = v70;
                          if ( v256 < v146 + 4 * v147 + 4 )
                            goto LABEL_324;
                        }
                        v153 = 4 * (v149 & 0x1FFFFFFF8LL);
                        v154 = (v146 + 16);
                        v150 = v276 - (v149 & 0xFFFFFFF8);
                        v151 = &v70[v153];
                        v152 = (v146 + v153);
                        v155 = (v70 + 16);
                        v156 = v149 & 0x1FFFFFFF8LL;
                        do
                        {
                          v157 = *(v155 - 1);
                          v158 = *v155;
                          v156 -= 8;
                          v155 += 2;
                          *(v154 - 1) = v157;
                          *v154 = v158;
                          v154 += 2;
                        }
                        while ( v156 );
                        if ( v149 != (v149 & 0x1FFFFFFF8LL) )
                        {
LABEL_324:
                          do
                          {
                            v159 = *v151++;
                            --v150;
                            *v152++ = v159;
                          }
                          while ( v150 > 0 );
                        }
                      }
                      if ( v70 )
                        ___ZdaPv(v270);
                      v70 = v148;
                      v265 = v144;
                      v256 = v148;
                    }
                    v160 = v266;
                  }
                  else
                  {
                    i = v269;
                    v148 = v270;
                    v160 = v266;
                    v143 = v272;
                  }
                  *&v70[4 * v276] = v117;
                  if ( v143 == v160 )
                  {
                    if ( 2 * v143 )
                      v161 = 2 * v143;
                    else
                      v161 = 5;
                    if ( v143 >= v161 )
                    {
                      v167 = v271;
                      v266 = v143;
                    }
                    else
                    {
                      v162 = v161;
                      v266 = v161;
                      v163 = 4LL * v161;
                      if ( v162 >> 62 )
                        v164 = -1;
                      else
                        v164 = v163;
                      v165 = ___Znam(v164);
                      v166 = (v143 - 1);
                      v167 = v165;
                      if ( v143 >= 1 )
                      {
                        v168 = v166 + 1;
                        v169 = v143;
                        v170 = v69;
                        v171 = v165;
                        if ( (v166 + 1) < 8 )
                          goto LABEL_325;
                        if ( v165 < &v69[4 * v166 + 4] )
                        {
                          v171 = v165;
                          v169 = v143;
                          v170 = v69;
                          if ( v257 < v165 + 4 * v166 + 4 )
                            goto LABEL_325;
                        }
                        v172 = 4 * (v168 & 0x1FFFFFFF8LL);
                        v173 = (v165 + 16);
                        v169 = v143 - (v168 & 0xFFFFFFF8);
                        v170 = &v69[v172];
                        v171 = (v165 + v172);
                        v174 = (v69 + 16);
                        v175 = v168 & 0x1FFFFFFF8LL;
                        do
                        {
                          v176 = *(v174 - 1);
                          v177 = *v174;
                          v175 -= 8;
                          v174 += 2;
                          *(v173 - 1) = v176;
                          *v173 = v177;
                          v173 += 2;
                        }
                        while ( v175 );
                        if ( v168 != (v168 & 0x1FFFFFFF8LL) )
                        {
LABEL_325:
                          do
                          {
                            v178 = *v170++;
                            --v169;
                            *v171++ = v178;
                          }
                          while ( v169 > 0 );
                        }
                      }
                      if ( v69 )
                        ___ZdaPv(v271);
                      v69 = v167;
                      v257 = v167;
                    }
                  }
                  else
                  {
                    v167 = v271;
                  }
                  *&v69[4 * v143] = v119;
                  v179 = v143 + 1;
                  if ( *(v279 + 84) == 13 )
                    v180 = 2;
                  else
                    v180 = 1;
                  *(GameObjectByData + 140) = (v274 << v180) + v264;
                  LogicGameObjectManagerServer::addLogicGameObject(*(v282 + 24), GameObjectByData);
                  if ( v277 == -1 )
                  {
                    v270 = v148;
                    v271 = v167;
                    v1 = v282;
                    v27 = v267;
                    ++v276;
                    v272 = v179;
                    v72 = -1;
                  }
                  else
                  {
                    v27 = v267;
                    v270 = v148;
                    v271 = v167;
                    v1 = v282;
                    v272 = v179;
                    v72 = (360 / v267 + v277) % 360;
                    ++v276;
                  }
                  v68 = v274;
                  goto LABEL_76;
                }
                v1 = v282;
                v72 = v277;
                v136 = 0;
                v137 = 1;
                do
                {
                  v137 &= (v117 - *&v70[4 * v136]) * (v117 - *&v70[4 * v136])
                        + (v119 - *&v69[4 * v136]) * (v119 - *&v69[4 * v136]) >= v18;
                  if ( (v117 - *&v70[4 * v136]) * (v117 - *&v70[4 * v136])
                     + (v119 - *&v69[4 * v136]) * (v119 - *&v69[4 * v136]) < v18 )
                    break;
                  ++v136;
                }
                while ( v136 < v276 );
                if ( (v137 & 1) != 0 )
                  goto LABEL_147;
                v117 = LogicGameObjectServer::getX(v282);
                v121 = LogicGameObjectServer::getY(v282);
              }
              else
              {
                v1 = v282;
                v117 = LogicGameObjectServer::getX(v282);
                v121 = LogicGameObjectServer::getY(v282);
                v72 = v277;
              }
              v119 = v121;
              if ( ++v120 >= 0xC8 )
                goto LABEL_147;
              if ( v72 == -1 )
                break;
LABEL_129:
              RandomInt = v278;
              v123 = v72;
              if ( v120 )
              {
                v123 = v72 + 10 * v120;
                v124 = LogicGameObjectServer::getLogicBattleModeServer(v1);
                RandomInt = LogicBattleModeServer::getRandomInt(v124, v275, v278);
              }
              v125 = *(v1 + 104);
              if ( v125 )
              {
LABEL_132:
                if ( (LogicGamePlayUtil::isMirrored(v125, v82) & 1) != 0 )
                  v123 = LogicMath::normalizeAngle360((v123 - 180), v126);
              }
            }
          }
        }
LABEL_200:
        v270 = 0;
        v271 = 0;
        v70 = 0;
        v69 = 0;
LABEL_201:
        if ( *(v279 + 84) == 24 )
        {
          v181 = *(v1 + 176);
          v182 = v264;
          v183 = v255;
          if ( v181 <= 2 )
          {
            v184 = v264 + 9;
            *(v1 + 144) = v264 + 9;
            if ( !v181 )
            {
              v185 = *(v1 + 184) + v264;
              if ( v185 >= 0x3FFF )
                v185 = 0x3FFF;
              *(v1 + 188) = v185;
            }
            *(v1 + 176) = v181 + 1;
LABEL_224:
            if ( v184 >= (LogicGameModeUtil::getBattleTicks(v183, v21) - 20)
              || (v194 = LogicGameObjectServer::getLogicBattleModeServer(v1),
                  (LogicBattleModeServer::isGameOverOrRoundResetting(v194) & 1) != 0) )
            {
              *(v1 + 148) = v182;
              v195 = (v1 + 148);
              *(v1 + 144) = 0;
            }
            else
            {
              *(v1 + 148) = v182;
              v195 = (v1 + 148);
              if ( *(v1 + 144) >= 0x4000 )
              {
                *(v1 + 144) = 0;
                if ( v182 < 0x4000 )
                {
LABEL_229:
                  v196 = *(v279 + 84);
                  if ( v196 <= 0xD && ((1 << v196) & 0x2980) != 0 )
                  {
                    *(v1 + 72) = 1;
                    *(v1 + 84) = 0;
                  }
                  if ( v69 )
                    ___ZdaPv(v271);
                  if ( v70 )
                    ___ZdaPv(v270);
                  goto LABEL_236;
                }
LABEL_228:
                *v195 = 0;
                goto LABEL_229;
              }
            }
            if ( v182 < 0x4000 )
              goto LABEL_229;
            goto LABEL_228;
          }
          v186 = *(v1 + 184);
          *(v1 + 176) = 0;
          v184 = v264 + 2 * v186;
        }
        else
        {
          v182 = v264;
          v183 = v255;
          if ( v255 )
          {
            v184 = v264 + 360;
          }
          else if ( *(v1 + 144) == 40 )
          {
            v184 = 260;
          }
          else if ( *(LogicGameObjectServer::getLogicBattleModeServer(v1) + 255) )
          {
            v184 = v264 + 100;
          }
          else
          {
            v184 = v264 + 140;
          }
        }
        *(v1 + 144) = v184;
        goto LABEL_224;
      default:
        goto LABEL_27;
    }
  }
  if ( *(v1 + 72) )
  {
    v37 = *(v1 + 84);
    if ( v37 < 1 )
      goto LABEL_236;
    v38 = TicksGone;
    if ( v8 > 0x21 || ((1LL << v8) & 0x202005040LL) == 0 )
    {
      v208 = *(v1 + 96);
      if ( v208 )
      {
        if ( ((*(*v208 + 96LL))(v208) & 1) == 0 )
        {
          *(v1 + 72) = 0;
          goto LABEL_236;
        }
        v37 = *(v1 + 84);
        v8 = *(v279 + 84);
      }
    }
    v39 = v37 - 50;
    *(v1 + 84) = v39;
    if ( v8 <= 0x21 )
    {
      if ( ((1LL << v8) & 0x202005040LL) != 0 )
      {
        if ( v8 == 25 )
          goto LABEL_42;
        goto LABEL_248;
      }
      if ( v8 == 29 )
        goto LABEL_248;
    }
    v200 = LogicMath::min(1000, (1000 - 1000 * v39 / *(v1 + 160)));
    v201 = LogicGameObjectServer::getX(*(v1 + 96));
    v202 = LogicGameObjectServer::getY(*(v1 + 96));
    if ( *(LogicCharacterServer::getCharacterData(*(v1 + 96)) + 412) == 6 )
      v203 = -6;
    else
      v203 = -1;
    v204 = 274877907LL * (*(v1 + 124) + (v200 - 1000) * v200 * v203 + (*(v1 + 136) - *(v1 + 124)) * v200 / 1000);
    LogicGameObjectServer::setPosition(
      v1,
      ((v201 * v200 + *(v1 + 116) * (1000 - v200)) / 1000),
      ((v202 * v200 + *(v1 + 120) * (1000 - v200)) / 1000),
      (v204 >> 38) + (v204 >> 63));
    if ( *(v279 + 84) == 25 )
    {
LABEL_42:
      v40 = LogicGameObjectServer::getData(v1);
      LogicAreaEffectData::getRadius(*(v40 + 96));
      v41 = LogicGameObjectManagerServer::getGameObjects(*(v1 + 24));
      v42 = *(v41 + 12);
      if ( v42 >= 1 )
      {
        v43 = v41;
        v44 = 0;
        do
        {
          v45 = *(*v43 + 8 * v44);
          if ( (*(*v45 + 64LL))(v45) )
            break;
          v46 = LogicGameObjectServer::getX(v45);
          v47 = LogicGameObjectServer::getY(v45);
          if ( ((*(*v45 + 96LL))(v45) & 1) != 0
            && *(v45 + 16) != *(v1 + 64)
            && (LogicCharacterServer::isImmuneAndBulletsGoThrough(v45) & 1) == 0 )
          {
            v48 = LogicGameObjectServer::getData(v1);
            v50 = LogicAreaEffectServer::getRangeAgainst(*(v48 + 96), v45, v49) - 5;
            v51 = v46 - LogicGameObjectServer::getX(v1);
            v52 = LogicGameObjectServer::getY(v1);
            if ( LogicMath::abs(v51) <= v50 )
            {
              v53 = v47 - v52;
              if ( LogicMath::abs(v53) <= v50 && v51 * v51 + v53 * v53 <= v50 * v50 )
                goto LABEL_249;
            }
          }
        }
        while ( v42 != ++v44 );
      }
    }
LABEL_248:
    if ( *(v1 + 84) <= 0 )
    {
LABEL_249:
      if ( *(v279 + 84) == 3 )
      {
        v205 = LogicGameObjectServer::getLogicBattleModeServer(v1);
        if ( (LogicBattleModeServer::isGameOverOrRoundResetting(v205) & 1) == 0
          && ((*(**(v1 + 96) + 96LL))(*(v1 + 96)) & 1) != 0 )
        {
          v206 = LogicGameObjectServer::getPlayer(*(v1 + 96));
          ++*(v206 + 10);
          LogicPlayer::gemsCollected(v206, 1);
          v207 = *(v1 + 168);
          if ( (v207 & 0x80000000) == 0 )
          {
            if ( *(v206 + 3) == v207 )
              LogicPlayer::objectivesRecovered(v206, 1);
            else
              LogicPlayer::objectivesStolen(v206, 1);
          }
          LogicCharacterServer::addStars(*(v1 + 96), 1);
          LogicCharacterServer::markItemPickedUpTick(*(v1 + 96), v38);
        }
      }
    }
    goto LABEL_236;
  }
  v187 = *(v1 + 76);
  v188 = *(v1 + 128);
  if ( v187 <= 50 )
    v187 = 50;
  v189 = v187 - 50;
  *(v1 + 76) = v189;
  if ( !v188 )
    goto LABEL_264;
  v190 = 1000;
  v191 = LogicMath::min(1000, (1000 - 1000 * v189 / *(v1 + 80)));
  v192 = *(v279 + 84);
  if ( v192 == 25 )
  {
LABEL_221:
    v190 = 700;
    v193 = 300;
    goto LABEL_259;
  }
  if ( v192 != 14 )
  {
    if ( v192 != 12 )
    {
      v190 = 700;
      v193 = 300;
      v209 = -6;
      v210 = v191 - 700;
      if ( v191 > 700 )
        goto LABEL_260;
LABEL_262:
      v224 = 274877907LL * (*(v1 + 120) * (1000 - v191) + *(v1 + 132) * v191);
      v225 = 274877907LL * (*(v1 + 124) + v209 * v191 * v210 + (*(v1 + 136) - *(v1 + 124)) * v191 / v190);
      v222 = (v224 >> 38) + (v224 >> 63);
      v221 = (*(v1 + 116) * (1000 - v191) + *(v1 + 128) * v191) / 1000;
      v223 = (v225 >> 38) + (v225 >> 63);
      goto LABEL_263;
    }
    goto LABEL_221;
  }
  v193 = 0;
LABEL_259:
  v209 = -10;
  v210 = v191 - v190;
  if ( v191 <= v190 )
    goto LABEL_262;
LABEL_260:
  v211 = *(v1 + 116);
  v212 = *(v1 + 120);
  v213 = *(v1 + 128);
  v214 = *(v1 + 132);
  v215 = v213 - v211;
  v216 = v214 - v212;
  v217 = (v213 - v211) * v190;
  v218 = 274877907LL * (v211 * v193 + v213 * v190);
  v219 = 274877907LL * (*(v1 + 136) + v210 * v209 * (v210 - v193));
  v220 = 274877907LL * (v212 * v193 + v214 * v190);
  v221 = (((v218 >> 38) + (v218 >> 63)) * (v193 - v210) + (v217 / 1000 + v211 + v215 * v193 / 2000) * v210) / v193;
  v222 = (((v220 >> 38) + (v220 >> 63)) * (v193 - v210) + (v216 * v190 / 1000 + v212 + v216 * v193 / 2000) * v210)
       / v193;
  v223 = (v219 >> 38) + (v219 >> 63);
LABEL_263:
  v226 = LogicMath::clamp(v223, 0, 3000);
  LogicGameObjectServer::setPosition(v1, v221, v222, v226);
LABEL_264:
  if ( (LogicItemData::canBePickedUp(v279) & 1) == 0 )
    goto LABEL_266;
  if ( *(v1 + 76) > 0 )
    goto LABEL_266;
  if ( !*(v1 + 164) )
    goto LABEL_266;
  v228 = LogicGameObjectManagerServer::getGameObjects(*(v1 + 24));
  v229 = *(v228 + 12);
  if ( v229 < 1 )
    goto LABEL_266;
  v230 = v228;
  v231 = 0;
  v232 = 0;
  v233 = 999999999;
  v281 = v228;
  while ( 1 )
  {
    v235 = *(*v230 + 8 * v231);
    if ( (*(*v235 + 64LL))(v235) )
      break;
    v236 = LogicGameObjectServer::getX(v235);
    v237 = LogicGameObjectServer::getY(v235);
    if ( ((*(*v235 + 96LL))(v235) & 1) != 0 )
    {
      CharacterData = LogicCharacterServer::getCharacterData(v235);
      if ( (LogicCharacterData::isHero(CharacterData) & 1) != 0
        || (v239 = *(v279 + 84), v239 <= 0x21)
        && ((1LL << v239) & 0x202005040LL) != 0
        && ((v240 = LogicCharacterServer::getCharacterData(v235), LogicCharacterData::getSpeed(v240) > 0)
         || *(LogicCharacterServer::getCharacterData(v235) + 412) == 7) )
      {
        if ( (LogicCharacterServer::isImmuneAndBulletsGoThrough(v235) & 1) == 0
          || (v241 = *(v279 + 84), v241 <= 0x19) && ((1 << v241) & 0x2005000) != 0 )
        {
          v242 = v229;
          TriggerRangeSubtiles = LogicItemData::getTriggerRangeSubtiles(v279);
          v244 = (*(*v235 + 80LL))(v235) + 100 * TriggerRangeSubtiles;
          v245 = v236 - LogicGameObjectServer::getX(v282);
          v246 = LogicGameObjectServer::getY(v282);
          if ( LogicMath::abs(v245) > v244 )
          {
            v234 = v233;
            v235 = v232;
LABEL_288:
            v230 = v281;
            v229 = v242;
            goto LABEL_275;
          }
          v247 = v237 - v246;
          v229 = v242;
          if ( LogicMath::abs(v247) > v244 )
          {
            v230 = v281;
          }
          else
          {
            v230 = v281;
            v248 = v244 * v244;
            v234 = v245 * v245 + v247 * v247;
            if ( v234 <= v248 && v234 < v233 )
            {
              v249 = *(v279 + 84);
              switch ( v249 )
              {
                case 0u:
                  if ( *(v235 + 176) >= *(v235 + 180) )
                    goto LABEL_274;
                  break;
                case 4u:
                  if ( *(v235 + 64) == *(v282 + 64) )
                    goto LABEL_274;
                  v250 = *(v235 + 176) < *(v235 + 180) && LogicCharacterServer::getCardValueForPassive(v235, 14, 1) >= 0;
                  CardValueForPassive = LogicCharacterServer::getCardValueForPassive(v235, 25, 1);
                  if ( v250 )
                    goto LABEL_288;
                  v230 = v281;
                  v229 = v242;
                  if ( CardValueForPassive < 0 )
                    goto LABEL_274;
                  break;
                case 6u:
                case 0xCu:
                case 0xEu:
                case 0x19u:
                case 0x21u:
                  if ( *(v235 + 64) == *(v282 + 64) && (v249 > 0x19 || ((1 << v249) & 0x2005000) == 0) )
                    goto LABEL_274;
                  break;
                case 0x1Fu:
                  if ( *(v235 + 64) != *(v282 + 64) || *(v235 + 1297) )
                    goto LABEL_274;
                  break;
                default:
                  goto LABEL_275;
              }
              goto LABEL_275;
            }
          }
        }
      }
    }
LABEL_274:
    v234 = v233;
    v235 = v232;
LABEL_275:
    ++v231;
    v232 = v235;
    v233 = v234;
    if ( v229 == v231 )
      goto LABEL_311;
  }
  v235 = v232;
LABEL_311:
  v1 = v282;
  if ( v235 )
  {
    *(v282 + 72) = 1;
    *(v282 + 96) = v235;
    v252 = *(v279 + 84);
    if ( v252 <= 0x21 && ((1LL << v252) & 0x202005040LL) != 0 )
    {
      v253 = LogicItemData::getItemValue2(v279);
      v252 = *(v279 + 84);
    }
    else
    {
      v253 = *(v282 + 160);
    }
    if ( v252 == 14 )
      v254 = 50;
    else
      v254 = v253;
    *(v282 + 84) = v254;
    *(v282 + 116) = LogicGameObjectServer::getX(v282);
    *(v282 + 120) = LogicGameObjectServer::getY(v282);
    *(v282 + 136) = 20000;
  }
LABEL_266:
  if ( *(v279 + 84) == 4 )
  {
    v227 = LogicGameObjectServer::getLogicBattleModeServer(v1);
    if ( LogicBattleModeServer::getTicksGone(v227) >= *(v1 + 140) + 16000 && !*(v1 + 72) )
    {
      *(v1 + 72) = 1;
      *(v1 + 84) = 0;
    }
  }
LABEL_236:
  v197 = *(v1 + 248);
  v198 = __OFSUB__(v197, 1);
  v199 = v197 - 1;
  if ( v199 < 0 == v198 )
  {
    *(v1 + 248) = v199;
    if ( !v199 )
    {
      *(v1 + 72) = 1;
      *(v1 + 84) = 0;
    }
  }
}
// 6D1ED8: variable 'v49' is possibly undefined
// 6D2540: variable 'v82' is possibly undefined
// 6D254C: variable 'v126' is possibly undefined
// 6D2BB8: variable 'v21' is possibly undefined
// 20: using guessed type __int64 PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17516;
// B0: using guessed type int PROT_INLINED_INFO_titan_lv1_checksum_bitcode_checksum_checksum_imp1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17613;
// 17FEB0: using guessed type __int64 __fastcall _Znam(_QWORD);
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 1BE2EC: using guessed type _QWORD LogicMath::normalizeAngle360(LogicMath *__hidden this, int);
// 251074: using guessed type _QWORD LogicBattleModeServer::getRandomInt(LogicBattleModeServer *__hidden this, int, int);
// 27FB48: using guessed type __int64 __fastcall LogicGameObjectServer::getData(_QWORD);
// 290114: using guessed type __int64 __fastcall LogicMath::getRotatedX(_QWORD, _QWORD, _QWORD);
// 2BEAB0: using guessed type __int64 __fastcall LogicTileMap::isPassablePathFinder(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 2CA8A0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::addLogicGameObject(_QWORD, _QWORD);
// 2DE158: using guessed type _QWORD LogicPlayer::objectivesRecovered(LogicPlayer *__hidden this, int);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 3634C0: using guessed type _QWORD LogicAreaEffectServer::getRangeAgainst(LogicAreaEffectServer *__hidden this, const LogicAreaEffectData *, LogicCharacterServer *);
// 3FCB8C: using guessed type __int64 __fastcall LogicItemData::getTriggerRangeSubtiles(_QWORD);
// 4666F8: using guessed type __int64 __fastcall LogicMath::getRotatedY(_QWORD, _QWORD, _QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 49A3D0: using guessed type __int64 __fastcall LogicCharacterServer::isObject(_QWORD);
// 513160: using guessed type __int64 __fastcall LogicMath::abs(_QWORD);
// 519790: using guessed type __int64 __fastcall LogicBattleModeServer::getTileMap(_QWORD);
// 532158: using guessed type __int64 __fastcall LogicCharacterData::isHero(_QWORD);
// 55793C: using guessed type __int64 __fastcall LogicBattleModeServer::isPlayFieldMirroredForPlayer(_QWORD, _QWORD);
// 55D7A8: using guessed type __int64 __fastcall LogicMath::clamp(_QWORD, _QWORD, _QWORD);
// 5824EC: using guessed type __int64 __fastcall LogicBattleModeServer::getRandomInt(_QWORD, _QWORD);
// 587D3C: using guessed type _QWORD LogicPlayer::gemsCollected(LogicPlayer *__hidden this, int);
// 5EC9BC: using guessed type __int64 __fastcall LogicCharacterServer::getCardValueForPassive(_QWORD, _QWORD, _QWORD);
// 60B350: using guessed type __int64 __fastcall LogicGameObjectServer::setPosition(_QWORD, _QWORD, _QWORD, _QWORD);
// 62594C: using guessed type _QWORD LogicCharacterServer::addStars(LogicCharacterServer *__hidden this, int);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 644184: using guessed type __int64 __fastcall LogicBattleModeServer::getTeamScore(_QWORD, _QWORD, _QWORD);
// 648D80: using guessed type __int64 __fastcall LogicItemData::getItemValue(_QWORD);
// 698F9C: using guessed type __int64 __fastcall LogicBattleModeServer::getTicksGone(_QWORD);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 6AA7B8: using guessed type _QWORD LogicBattleModeServer::getTeamMemberPositions(LogicBattleModeServer *__hidden this, int);
// 6B8584: using guessed type _QWORD LogicGameModeUtil::getBattleTicks(LogicGameModeUtil *__hidden this, int);
// 6DB084: using guessed type __int64 __fastcall LogicGameObjectServer::getPlayer(_QWORD);
// 6E3DC0: using guessed type _QWORD LogicCharacterServer::markItemPickedUpTick(LogicCharacterServer *__hidden this, int);
// 72E950: using guessed type __int64 __fastcall LogicAreaEffectData::getRadius(_QWORD);
// 73F5C8: using guessed type __int64 __fastcall LogicItemData::canBePickedUp(_QWORD);
// 74DC78: using guessed type __int64 __fastcall LogicGameObjectFactoryServer::createGameObjectByData(_QWORD);
// 75D4A0: using guessed type __int64 __fastcall LogicCharacterData::getSpeed(_QWORD);
// 7DC528: using guessed type _QWORD LogicGamePlayUtil::isMirrored(LogicGamePlayUtil *__hidden this, LogicCharacterServer *);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);
// 85FD80: using guessed type __int64 __fastcall LogicGameObjectServer::getZ(_QWORD);
// 86F5B0: using guessed type __int64 __fastcall LogicTileMap::isPlayerLineOfSightClear(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 873820: using guessed type _QWORD LogicPlayer::objectivesStolen(LogicPlayer *__hidden this, int);
// 88A4E4: using guessed type __int64 __fastcall LogicBattleModeServer::isGameOverOrRoundResetting(_QWORD);
// 8DF8CC: using guessed type __int64 __fastcall LogicCharacterServer::causeDamage(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD);
// 8E1DB0: using guessed type __int64 __fastcall LogicItemData::getItemValue2(_QWORD);
// 8EC730: using guessed type __int64 __fastcall LogicDataTables::getItemByName(_QWORD, _QWORD);
// 940D98: using guessed type __int64 __fastcall LogicMath::min(_QWORD, _QWORD);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);
// 959434: using guessed type __int64 __fastcall LogicCharacterServer::isImmuneAndBulletsGoThrough(_QWORD);

//----- (00000000007C3378) ----------------------------------------------------
__int64 __fastcall LogicItemServer::setStuckCharacter(__int64 a1, __int64 a2)
{
  int v4; // w21
  int v5; // w21
  int v6; // w22
  int v7; // w0
  int Angle; // w21
  int MoveAngle; // w0
  __int64 result; // x0

  *(a1 + 232) = a2;
  v4 = LogicGameObjectServer::getX(a1);
  v5 = v4 - LogicGameObjectServer::getX(a2);
  v6 = LogicGameObjectServer::getY(a1);
  v7 = LogicGameObjectServer::getY(a2);
  Angle = LogicMath::getAngle(v5, v6 - v7);
  MoveAngle = LogicCharacterServer::getMoveAngle(a2);
  result = LogicMath::normalizeAngle360(Angle - MoveAngle);
  *(a1 + 240) = result;
  return result;
}

//----- (00000000007D80D0) ----------------------------------------------------
bool __fastcall LogicItemServer::isPickedUpByBase(__int64 a1, int a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 96);
  return v3 && *(LogicCharacterServer::getCharacterData(v3) + 412) == 6 && *(*(a1 + 96) + 64LL) == a2 && *(a1 + 84) > 0;
}
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);

//----- (0000000000888680) ----------------------------------------------------
__int64 __fastcall LogicItemServer::hiddenDelayedPickup(__int64 result, int a2)
{
  *(result + 72) = 1;
  *(result + 84) = 50 * a2;
  *(result + 165) = 1;
  return result;
}

//----- (00000000008BB5A0) ----------------------------------------------------
__int64 __fastcall LogicItemServer::removeGameObjectReferences(__int64 a1, const LogicGameObjectServer *a2, int a3)
{
  __int64 result; // x0
  unsigned int v6; // w8

  result = LogicGameObjectServer::removeGameObjectReferences(a1, a2, a3);
  if ( *(a1 + 96) == a2 )
  {
    *(a1 + 96) = 0;
    result = LogicGameObjectServer::getData(a1);
    v6 = *(result + 84);
    if ( v6 > 0x21 || ((1LL << v6) & 0x202005040LL) == 0 )
      *(a1 + 72) = 0;
  }
  if ( *(a1 + 104) == a2 )
    *(a1 + 104) = 0;
  if ( *(a1 + 232) == a2 )
    *(a1 + 232) = 0;
  return result;
}
// 6DA55C: using guessed type _QWORD LogicGameObjectServer::removeGameObjectReferences(LogicGameObjectServer *__hidden this, const LogicGameObjectServer *, int);

//----- (000000000090DD78) ----------------------------------------------------
void __fastcall LogicItemServer::addTarget(__int64 a1, int a2)
{
  int v4; // w23
  __int64 v5; // x8
  __int64 v6; // x9
  int v8; // w24
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int128 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x21
  __int64 v14; // x11
  int *v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x13
  __int128 *v21; // x14
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  int v25; // t1
  __int64 v26; // x9

  do
  {
    v4 = *(a1 + 220);
    v5 = v4;
    v6 = v4;
    while ( v6 >= 1 )
    {
      if ( *(*(a1 + 208) + 4 * v6-- - 4) == a2 )
        return;
    }
    if ( v4 == *(a1 + 216) )
    {
      v8 = 2 * v4 ? 2 * v4 : 5;
      if ( v4 < v8 )
      {
        if ( v8 >> 62 )
          v9 = -1;
        else
          v9 = 4LL * v8;
        v10 = ___Znam(v9);
        v11 = *(a1 + 208);
        v12 = (v4 - 1);
        v13 = v10;
        if ( v4 < 1 )
          goto LABEL_23;
        v14 = v12 + 1;
        if ( (v12 + 1) >= 8 )
        {
          v17 = 4 * v12;
          if ( v10 >= v11 + v17 + 4 || (v18 = v10 + v17 + 4 > v11, v15 = *(a1 + 208), v16 = v10, !v18) )
          {
            v19 = 4 * (v14 & 0x1FFFFFFF8LL);
            v20 = (v10 + 16);
            v4 -= v14 & 0xFFFFFFF8;
            v15 = (v11 + v19);
            v16 = (v10 + v19);
            v21 = v11 + 1;
            v22 = v14 & 0x1FFFFFFF8LL;
            do
            {
              v23 = *(v21 - 1);
              v24 = *v21;
              v22 -= 8;
              v21 += 2;
              *(v20 - 1) = v23;
              *v20 = v24;
              v20 += 2;
            }
            while ( v22 );
            if ( v14 == (v14 & 0x1FFFFFFF8LL) )
              goto LABEL_23;
          }
        }
        else
        {
          v15 = *(a1 + 208);
          v16 = v10;
        }
        do
        {
          v25 = *v15++;
          --v4;
          *v16++ = v25;
        }
        while ( v4 > 0 );
LABEL_23:
        if ( v11 )
          ___ZdaPv(v11);
        v4 = *(a1 + 220);
        *(a1 + 208) = v13;
        *(a1 + 216) = v8;
        v5 = v4;
      }
    }
    v26 = *(a1 + 208);
    *(a1 + 220) = v4 + 1;
    *(v26 + 4 * v5) = a2;
    a1 = *(a1 + 224);
  }
  while ( a1 );
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000945BE4) ----------------------------------------------------
__int64 __fastcall LogicItemServer::destroy(__int64 result)
{
  *(result + 72) = 1;
  *(result + 84) = 0;
  return result;
}

//----- (000000000094683C) ----------------------------------------------------
__int64 LogicItemServer::createTrain()
{
  return 0;
}

//----- (0000000000A14994) ----------------------------------------------------
void __fastcall LogicItemServer::~LogicItemServer(_QWORD *a1)
{
  void *v1; // x0
  _QWORD *v2; // x19

  *a1 = off_D358F0;
  v2 = a1 + 26;
  v1 = a1[26];
  if ( v1 )
    ___ZdaPv(v1);
  *v2 = 0;
  v2[1] = 0;
}
// D358F0: using guessed type void (__fastcall *off_D358F0[2])(LogicItemServer *__hidden this);

//----- (0000000000A1D2C8) ----------------------------------------------------
void __fastcall LogicItemServer::~LogicItemServer(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[26];
  *a1 = off_D358F0;
  if ( v2 )
    ___ZdaPv(v2);
  ___ZdlPv(a1);
}
// D358F0: using guessed type void (__fastcall *off_D358F0[2])(LogicItemServer *__hidden this);
