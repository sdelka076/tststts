//
// Group: LogicCharacterServer
// Total functions: 224
//

//----- (000000000018F440) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::setForcedAngle(_DWORD *a1, int a2)
{
  __int64 LogicBattleModeServer; // x0
  __int64 result; // x0

  a1[18] = a2;
  a1[19] = a2;
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  result = LogicBattleModeServer::getTick(LogicBattleModeServer);
  a1[301] = result;
  return result;
}

//----- (0000000000190974) ----------------------------------------------------
void __fastcall LogicCharacterServer::aiUseOffensiveSkills(__int64 a1, __int64 a2, char a3, char a4, char a5, int a6)
{
  _BOOL4 v12; // w21
  __int64 Player; // x0
  int v14; // w8
  int v15; // w23
  __int64 LogicBattleModeServer; // x0
  __int64 Data; // x0
  int v18; // w23
  int v19; // w24
  __int64 v20; // x0
  signed int v21; // w23
  __int64 v22; // x0
  signed int v23; // w24
  __int64 v24; // x0
  __int64 TileMap; // x0
  int isBoss; // w27
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  int v31; // w23
  __int64 v32; // x8
  __int64 v33; // x0
  char v34; // w24
  _QWORD *SkillByName; // x0
  char v36; // w25
  __int64 GameObjects; // x0
  __int64 v38; // x21
  _QWORD *v39; // x25
  __int64 v40; // x24
  int v41; // w27
  __int64 v42; // x26
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  signed int v46; // w25
  signed int v47; // w0
  __int64 v48; // x25
  __int64 Projectile; // x0
  __int64 v50; // x21
  __int64 v51; // x20
  _DWORD *ClosestFriendlyHealTargetForAI; // x0
  __int64 v53; // x20
  __int64 v54; // x0
  __int64 v55; // x21
  int v56; // w22
  int v57; // w23
  int v58; // w24
  int v59; // w0
  signed int v60; // w21
  signed int v61; // w0
  __int64 v62; // x0
  int Tick; // w21
  __int64 v64; // x0
  signed int v65; // [xsp+2Ch] [xbp-74h]
  signed int v66; // [xsp+30h] [xbp-70h]
  char v67; // [xsp+34h] [xbp-6Ch]
  _BYTE v68[16]; // [xsp+38h] [xbp-68h] BYREF
  __int64 v69; // [xsp+48h] [xbp-58h]

  v69 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a2 )
    return;
  v12 = *(a2 + 180) > 1;
  Player = LogicGameObjectServer::getPlayer(a1);
  if ( !Player || (v14 = *(Player + 288), v14 == -1) )
    v14 = *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 256);
  if ( !v14 )
  {
    v15 = 70;
    goto LABEL_9;
  }
  if ( v14 == 1 )
  {
    v15 = 50;
LABEL_9:
    LogicGameObjectServer::getLogicBattleModeServer(a1);
    goto LABEL_11;
  }
  v15 = 0;
LABEL_11:
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  if ( LogicBattleModeServer::getRandomInt(LogicBattleModeServer, 100) < v15 && !*(a2 + 337) )
  {
    Data = LogicGameObjectServer::getData(a2);
    if ( LogicCharacterData::isHero(Data) )
      return;
  }
  v67 = a4;
  v18 = LogicGameObjectServer::getX(a2);
  v19 = LogicGameObjectServer::getY(a2);
  v20 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  v21 = LogicBattleModeServer::getRandomInt(v20, -150, 150) + v18;
  v22 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  v23 = LogicBattleModeServer::getRandomInt(v22, -150, 150) + v19;
  v24 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(v24);
  isBoss = 1;
  v66 = LogicMath::clamp(v21, 1u, *(TileMap + 152) - 2);
  v27 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  v28 = LogicBattleModeServer::getTileMap(v27);
  v65 = LogicMath::clamp(v23, 1u, *(v28 + 156) - 2);
  v29 = LogicGameObjectServer::getData(a2);
  if ( !LogicCharacterData::isHero(v29) )
  {
    v30 = LogicGameObjectServer::getData(a2);
    isBoss = LogicCharacterData::isBoss(v30);
  }
  v31 = v12 & a6;
  v32 = *(LogicGameObjectServer::getData(a1) + 432);
  if ( v32 )
  {
    v33 = LogicGameObjectServer::getData(a1);
    LODWORD(v32) = LogicSkillData::getChargeType(*(v33 + 432)) != 0;
  }
  v34 = v67;
  if ( ((isBoss | v32) & 1) != 0 )
  {
    String::String(v68, "SniperUlti");
    SkillByName = LogicDataTables::getSkillByName(v68, 0);
    v36 = LogicCharacterServer::AIactivateAllSkillsOfType(
            a1,
            2,
            0,
            SkillByName,
            0,
            v66,
            v65,
            a3 & 1,
            v67 & 1,
            a5 & 1,
            v31,
            0);
    String::~String(v68);
    if ( (v36 & 1) != 0 )
      return;
  }
  if ( (isBoss & 1) != 0 )
  {
    LogicCharacterServer::AIactivateAllSkillsOfType(a1, 3, 0, 0, 0, 0, 0, a3 & 1, v67 & 1, a5 & 1, v31, 0);
    LogicCharacterServer::AIactivateAllSkillsOfType(a1, 6, 0, 0, 0, 0, 0, a3 & 1, v67 & 1, a5 & 1, v31, 0);
    LogicCharacterServer::AIactivateAllSkillsOfType(a1, 7, 0, 0, 0, 0, 0, a3 & 1, v67 & 1, a5 & 1, v31, 0);
    LogicCharacterServer::AIactivateAllSkillsOfType(a1, 8, 0, 0, 0, 0, 0, a3 & 1, v67 & 1, a5 & 1, v31, 0);
    LogicCharacterServer::AIactivateAllSkillsOfType(a1, 9, 0, 0, 0, 0, 0, a3 & 1, v67 & 1, a5 & 1, v31, 0);
    LogicCharacterServer::AIactivateAllSkillsOfType(a1, 10, 0, 0, 0, 0, 0, a3 & 1, v67 & 1, a5 & 1, v31, 0);
  }
  if ( (a3 & 1) != 0 )
  {
    GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
    v38 = *(GameObjects + 12);
    if ( v38 >= 1 )
    {
      v39 = GameObjects;
      v40 = 0;
      v41 = 0;
      do
      {
        v42 = *(*v39 + 8 * v40);
        if ( !(*(*v42 + 64LL))(v42) && v42 != a1 && *(v42 + 60) == *(a1 + 60) )
          v41 += *(v42 + 640) ^ 1;
        ++v40;
      }
      while ( v38 != v40 );
      v34 = v67;
      if ( v41 )
      {
        v43 = LogicGameObjectServer::getData(a1);
        if ( LogicCharacterData::isHero(v43) )
        {
          v44 = LogicGameObjectServer::getPlayer(a1);
          if ( !v44 || !LogicPlayer::hasUlti(v44) )
            goto LABEL_37;
        }
        else
        {
          v45 = LogicGameObjectServer::getData(a1);
          if ( (LogicCharacterData::isBoss(v45) & 1) == 0 )
            goto LABEL_37;
        }
      }
    }
    v46 = LogicGameObjectServer::getX(a1);
    v47 = LogicGameObjectServer::getY(a1);
    if ( (LogicCharacterServer::AIactivateAllSkillsOfType(a1, 5, 0, 0, 0, v46, v47, 1, v34 & 1, a5 & 1, v31, 0) & 1) != 0 )
      return;
  }
LABEL_37:
  v48 = *(LogicGameObjectServer::getData(a1) + 440);
  if ( LogicSkillData::getProjectile(v48) )
  {
    Projectile = LogicSkillData::getProjectile(v48);
    if ( LogicProjectileData::getHealOwnPercent(Projectile) <= 0 )
      v48 = 0;
  }
  else
  {
    v48 = 0;
  }
  if ( (LogicCharacterServer::AIactivateAllSkillsOfType(a1, 0, 0, v48, 0, v66, v65, a3 & 1, v34 & 1, a5 & 1, v31, 0) & 1) != 0 )
  {
    if ( *(a1 + 332) >= 1 )
    {
      v50 = 0;
      while ( 1 )
      {
        v51 = *(*(a1 + 320) + 8 * v50);
        if ( !*(LogicSkillServer::getData(v51) + 192) )
          break;
        if ( ++v50 >= *(a1 + 332) )
          return;
      }
      if ( v51 )
      {
        if ( *(LogicSkillServer::getData(v51) + 212) )
        {
          v62 = LogicGameObjectServer::getLogicBattleModeServer(a1);
          Tick = LogicBattleModeServer::getTick(v62);
          v64 = LogicSkillServer::getData(v51);
          *(a1 + 276) = LogicSkillData::getMsBetweenAttacks(v64) / 50 + Tick;
        }
      }
    }
  }
  else if ( !((v31 ^ 1) & 1 | (v48 == 0)) )
  {
    ClosestFriendlyHealTargetForAI = LogicCharacterServer::getClosestFriendlyHealTargetForAI(a1);
    if ( ClosestFriendlyHealTargetForAI )
    {
      v53 = ClosestFriendlyHealTargetForAI;
      v54 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v55 = LogicBattleModeServer::getTileMap(v54);
      v56 = LogicGameObjectServer::getX(a1);
      v57 = LogicGameObjectServer::getY(a1);
      v58 = LogicGameObjectServer::getX(v53);
      v59 = LogicGameObjectServer::getY(v53);
      if ( (LogicTileMap::isPlayerLineOfSightClear(v55, v56, v57, v58, v59) & 1) != 0 )
      {
        v60 = LogicGameObjectServer::getX(v53);
        v61 = LogicGameObjectServer::getY(v53);
        LogicCharacterServer::AIactivateAllSkillsOfType(a1, 0, v48, 0, 0, v60, v61, 1, 1u, 1u, 1, 0);
      }
    }
  }
}
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (00000000001924F8) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::setParentGID(__int64 result, int a2)
{
  *(result + 264) = a2;
  return result;
}

//----- (0000000000194CBC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getNextSkill(__int64 a1)
{
  __int64 Data; // x0
  __int64 Player; // x0
  __int64 v4; // x8
  __int64 v5; // x0

  Data = LogicGameObjectServer::getData(a1);
  if ( LogicCharacterData::isHero(Data) )
  {
    Player = LogicGameObjectServer::getPlayer(a1);
    if ( !Player || !LogicPlayer::hasUlti(Player) )
      goto LABEL_4;
LABEL_6:
    v4 = *(a1 + 320) + 8LL;
    return *v4;
  }
  v5 = LogicGameObjectServer::getData(a1);
  if ( (LogicCharacterData::isBoss(v5) & 1) != 0 )
    goto LABEL_6;
LABEL_4:
  v4 = *(a1 + 320);
  return *v4;
}

//----- (0000000000195388) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::tick(__int64 a1)
{
  __int64 Data; // x0
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  int v6; // w8
  int v7; // w10
  __int64 v8; // x20
  int v9; // w8

  Data = LogicGameObjectServer::getData(a1);
  LogicCharacterData::isTrain(Data);
  result = (*(*a1 + 96LL))(a1);
  if ( (result & 1) != 0 )
  {
    v4 = LogicGameObjectServer::getData(a1);
    LogicCharacterData::getAreaEffect(v4);
    v5 = LogicGameObjectServer::getData(a1);
    LogicCharacterData::isHero(v5);
    LogicCharacterServer::tickTimers(a1);
    v6 = *(a1 + 432);
    v7 = *(a1 + 332);
    if ( v6 <= 50 )
      v6 = 50;
    *(a1 + 432) = v6 - 50;
    if ( v7 >= 1 )
    {
      v8 = 0;
      do
        LogicSkillServer::tick(*(*(a1 + 320) + 8 * v8++), a1, 50);
      while ( v8 < *(a1 + 332) );
    }
    LogicCharacterServer::tickTile(a1);
    LogicCharacterServer::tickHeals(a1);
    LogicCharacterServer::handleMoveAndAttack(a1);
    LogicCharacterServer::handleDelayedDeath(a1);
    return LogicCharacterServer::tickSelfDestruct(a1);
  }
  else
  {
    v9 = *(a1 + 632);
    *(a1 + 576) = 0;
    *(a1 + 580) = 0;
    *(a1 + 632) = v9 - 1;
  }
  return result;
}

//----- (00000000001960AC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::summonMinion(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _QWORD *a9,
        int a10,
        int a11,
        unsigned int a12,
        char a13,
        char a14,
        int a15,
        char a16)
{
  __int64 v19; // x0
  __int64 v20; // x27
  __int64 v21; // x28
  __int64 v22; // x24
  int v23; // w23
  __int64 v24; // x19
  __int64 v25; // x21
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 v28; // x24
  __int64 v29; // x19
  __int64 v30; // x21
  __int64 v31; // x22
  __int64 v32; // x0
  unsigned int v33; // w21
  unsigned int v34; // w22
  unsigned int v35; // w0
  __int64 v36; // x6
  int v37; // w9
  __int64 v38; // x21
  int v39; // w23
  unsigned __int64 v40; // d8
  __int64 v41; // x28
  unsigned int v42; // w19
  int v43; // w0
  int v44; // w0
  int v45; // w23
  __int64 v46; // x23
  int v47; // w24
  int v48; // w9
  unsigned int v49; // w19
  int v50; // w20
  unsigned int v51; // w21
  __int64 v52; // x0
  int v53; // w20
  __int64 v54; // x0
  unsigned int v55; // w21
  unsigned int v56; // w19
  unsigned int v57; // w28
  __int64 v58; // x0
  __int64 v59; // x22
  char v60; // w28
  __int64 v61; // x19
  int v62; // w25
  int v63; // w0
  unsigned int v64; // w8
  int v65; // w24
  unsigned int v66; // w19
  int v67; // w20
  unsigned int v68; // w21
  __int64 v69; // x0
  __int64 v70; // x0
  unsigned int v71; // w19
  unsigned int v72; // w28
  __int64 v73; // x0
  int v74; // w24
  __int64 v75; // x0
  __int64 v76; // x22
  _DWORD *v77; // x19
  __int64 v78; // x0
  unsigned int v79; // w19
  __int64 v80; // x20
  unsigned int v81; // w0
  int v82; // w0
  int v83; // w10
  int v84; // w9
  int v85; // w9
  __int64 v86; // x0
  int v87; // w8
  int v89; // [xsp+8h] [xbp-F8h]
  int v90; // [xsp+10h] [xbp-F0h]
  int v91; // [xsp+18h] [xbp-E8h]
  int v92; // [xsp+20h] [xbp-E0h]
  int v93; // [xsp+28h] [xbp-D8h]
  bool v94; // [xsp+40h] [xbp-C0h]
  int v99; // [xsp+64h] [xbp-9Ch]
  __int64 v100; // [xsp+68h] [xbp-98h]
  unsigned int v101; // [xsp+74h] [xbp-8Ch]
  unsigned int v102; // [xsp+78h] [xbp-88h]
  unsigned int v104[2]; // [xsp+88h] [xbp-78h] BYREF
  __int64 v105; // [xsp+90h] [xbp-70h]

  v105 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v19 = LogicGameObjectManagerServer::getGameObjects(*a9);
  v20 = v19;
  v101 = a3;
  if ( a6 >= 1 )
  {
    v21 = *(v19 + 12);
    if ( v21 < 1 )
    {
      v23 = 0;
    }
    else
    {
      v22 = 0;
      v23 = 0;
      do
      {
        v24 = *(*v20 + 8 * v22);
        v25 = LogicGameObjectServer::getData(v24);
        v26 = LogicCharacterData::getSpawnedPet(a1);
        if ( !(*(*v24 + 64LL))(v24)
          && *(v24 + 60) == a10
          && ((v27 = LogicGameObjectServer::getData(v24), v25 == v26) || v27 == a1) )
        {
          a3 = v101;
          if ( !*(v24 + 640) )
            v23 += *(v24 + 1298) ^ 1;
        }
        else
        {
          a3 = v101;
        }
        ++v22;
      }
      while ( v21 != v22 );
    }
    if ( (a13 & 1) != 0 )
    {
      if ( v21 >= 1 && v23 >= a6 )
      {
        v28 = 0;
        do
        {
          v29 = *(*v20 + 8 * v28);
          v30 = LogicGameObjectServer::getData(v29);
          v31 = LogicCharacterData::getSpawnedPet(a1);
          if ( !(*(*v29 + 64LL))(v29)
            && *(v29 + 60) == a10
            && ((v32 = LogicGameObjectServer::getData(v29), v30 == v31) || v32 == a1) )
          {
            a3 = v101;
            if ( !*(v29 + 640) && !*(v29 + 1298) )
            {
              v33 = *(v29 + 176);
              v34 = LogicGameObjectServer::getX(v29);
              v35 = LogicGameObjectServer::getY(v29);
              v36 = v34;
              a3 = v101;
              LOBYTE(v93) = 0;
              LOBYTE(v92) = 1;
              LOBYTE(v91) = 1;
              LOBYTE(v90) = 0;
              LOBYTE(v89) = 0;
              LogicCharacterServer::causeDamage(v29, 0xFFFFFFFFLL, v33, 0, 0, 0, v36, v35, 0, v89, v90, v91, v92, v93);
              --v23;
            }
          }
          else
          {
            a3 = v101;
          }
          ++v28;
        }
        while ( v28 < v21 && v23 >= a6 );
      }
    }
    else
    {
      v37 = a5;
      if ( a6 - v23 < a5 )
        v37 = a6 - v23;
      a5 = v37;
    }
  }
  if ( a5 < 1 )
    return 0;
  v38 = 0;
  v39 = 0;
  v40 = vdup_n_s32(0x10Eu).n64_u64[0];
  v94 = a6 < 1;
  v102 = a4;
  do
  {
    v99 = v39;
    v46 = *(v20 + 12);
    v100 = v38;
    if ( v46 <= 0 )
    {
      v65 = 20;
      while ( 1 )
      {
        v66 = LogicBattleModeServer::getRandomInt(a9, 360);
        v67 = LogicMath::getRotatedX(v102, 0, v66);
        v68 = LogicMath::getRotatedY(v102, 0, v66) + a3;
        v69 = LogicBattleModeServer::getTileMap(a9);
        v53 = LogicMath::clamp(v67 + a2, 101, (*(v69 + 152) - 101));
        v70 = LogicBattleModeServer::getTileMap(a9);
        v55 = LogicMath::clamp(v68, 101, (*(v70 + 156) - 101));
        v71 = LogicTileMap::logicToPathFinderTile(v53);
        v72 = LogicTileMap::logicToPathFinderTile(v55);
        v73 = LogicBattleModeServer::getTileMap(a9);
        if ( (LogicTileMap::isPassablePathFinder(v73, 1, v71, v72, 0, 0) & 1) != 0 )
          break;
        if ( !--v65 )
        {
LABEL_55:
          v55 = -1;
          v53 = -1;
          break;
        }
      }
    }
    else
    {
      v47 = 0;
      while ( 1 )
      {
        v49 = LogicBattleModeServer::getRandomInt(a9, 360);
        v50 = LogicMath::getRotatedX(v102, 0, v49);
        v51 = LogicMath::getRotatedY(v102, 0, v49) + a3;
        v52 = LogicBattleModeServer::getTileMap(a9);
        v53 = LogicMath::clamp(v50 + a2, 101, (*(v52 + 152) - 101));
        v54 = LogicBattleModeServer::getTileMap(a9);
        v55 = LogicMath::clamp(v51, 101, (*(v54 + 156) - 101));
        v56 = LogicTileMap::logicToPathFinderTile(v53);
        v57 = LogicTileMap::logicToPathFinderTile(v55);
        v58 = LogicBattleModeServer::getTileMap(a9);
        if ( (LogicTileMap::isPassablePathFinder(v58, 1, v56, v57, 0, 0) & 1) != 0 )
        {
          v59 = 0;
          v60 = 1;
          while ( 1 )
          {
            v61 = *(*v20 + 8 * v59);
            if ( !(*(*v61 + 64LL))(v61) && LogicGameObjectServer::getData(v61) == a1 && ((*(*v61 + 96LL))(v61) & 1) != 0 )
            {
              v62 = v53 - LogicGameObjectServer::getX(v61);
              v63 = LogicGameObjectServer::getY(v61);
              v64 = v62 * v62 + (v55 - v63) * (v55 - v63);
              v60 &= v64 > 0x57E3;
              if ( v64 < 0x57E4 )
                break;
            }
            if ( v46 == ++v59 )
              goto LABEL_42;
          }
          v48 = v102;
          if ( !v102 )
            v48 = 151;
          v102 = v48;
LABEL_42:
          a3 = v101;
          if ( (v60 & 1) != 0 )
            break;
        }
        if ( ++v47 == 20 )
          goto LABEL_55;
      }
    }
    if ( a4 )
    {
      v74 = a10;
    }
    else
    {
      v74 = a10;
      if ( v53 == -1 )
      {
        LogicVector2::LogicVector2(v104, 0xFFFFFFFFLL, 0xFFFFFFFFLL);
        v75 = LogicBattleModeServer::getTileMap(a9);
        LogicGamePlayUtil::getClosestPassableSpot(1u, a2, a3, v75, v104, 0);
        v53 = v104[0];
        if ( (v104[0] & 0x80000000) != 0 )
        {
          if ( v46 < 1 )
          {
            v53 = -1;
          }
          else
          {
            v76 = 0;
            v53 = -1;
            do
            {
              v77 = *(*v20 + 8 * v76);
              if ( !(*(*v77 + 64LL))(v77) && v77[15] == a10 )
              {
                v78 = LogicGameObjectServer::getData(v77);
                if ( (LogicCharacterData::isHero(v78) & 1) != 0 )
                {
                  v53 = LogicGameObjectServer::getX(v77);
                  v55 = LogicGameObjectServer::getY(v77);
                }
              }
              ++v76;
            }
            while ( v46 != v76 );
          }
        }
        else
        {
          v55 = v104[1];
        }
        a3 = v101;
      }
    }
    if ( v53 == -1 )
    {
      v55 = a3;
      v79 = a2;
    }
    else
    {
      v79 = v53;
    }
    v80 = LogicGameObjectFactoryServer::createGameObjectByData(a1);
    v81 = LogicCharacterData::getFlyingHeight(a1);
    LogicGameObjectServer::setPosition(v80, v79, v55, v81);
    *(v80 + 60) = v74;
    *(v80 + 64) = a11;
    *(v80 + 1298) = v94;
    v82 = LogicCharacterData::getAutoAttackDamage(a1);
    v83 = a7;
    v84 = *(v80 + 180);
    if ( v82 <= 0 )
      v83 = 0;
    *(v80 + 636) += v83;
    v85 = v84 + a8;
    *(v80 + 176) = v85;
    *(v80 + 180) = v85;
    *(v80 + 184) = v85;
    v86 = LogicGameObjectManagerServer::getGameObjectByID(*a9, a12);
    if ( v86 )
    {
      v41 = v86;
      v42 = v79 - LogicGameObjectServer::getX(v86);
      v43 = LogicGameObjectServer::getY(v41);
      v44 = LogicMath::getAngle(v42, v55 - v43);
      *(v80 + 72) = v44;
      *(v80 + 76) = v44;
      v38 = v100;
      v45 = v99;
    }
    else
    {
      v87 = *(v80 + 64);
      v38 = v100;
      v45 = v99;
      *(v80 + 72) = v40;
      if ( v87 == 1 )
        *(v80 + 72) = 0x5A0000005ALL;
    }
    *(v80 + 424) = LogicBattleModeServer::getTicksGone(a9);
    *(v80 + 264) = a12;
    LogicGameObjectManagerServer::addLogicGameObject(*a9, v80);
    *(v80 + 589) = 1;
    v39 = v45 + 1;
    if ( !v38 )
      v38 = v80;
    *(v80 + 1040) = a14 & 1;
    *(v80 + 1060) = a15;
    *(v80 + 1041) = a16 & 1;
  }
  while ( v39 != a5 );
  return v38;
}
// 1963F4: conditional instruction was optimized away because w8.4<57E4u
// 1962CC: variable 'v89' is possibly undefined
// 1962CC: variable 'v90' is possibly undefined
// 1962CC: variable 'v91' is possibly undefined
// 1962CC: variable 'v92' is possibly undefined
// 1962CC: variable 'v93' is possibly undefined
// 27FB48: using guessed type __int64 __fastcall ZNK21LogicGameObjectServer7getDataEv(_QWORD);
// 290114: using guessed type __int64 __fastcall ZN9LogicMath11getRotatedXEiii(_QWORD, _QWORD, _QWORD);
// 2BEAB0: using guessed type __int64 __fastcall ZNK12LogicTileMap20isPassablePathFinderEiiibb(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 2CA8A0: using guessed type __int64 __fastcall ZN28LogicGameObjectManagerServer18addLogicGameObjectEP21LogicGameObjectServer(_QWORD, _QWORD);
// 323ECC: using guessed type __int64 __fastcall ZNK18LogicCharacterData13getSpawnedPetEv(_QWORD);
// 4666F8: using guessed type __int64 __fastcall ZN9LogicMath11getRotatedYEiii(_QWORD, _QWORD, _QWORD);
// 471BA0: using guessed type __int64 __fastcall ZNK28LogicGameObjectManagerServer14getGameObjectsEv(_QWORD);
// 48DE60: using guessed type __int64 __fastcall ZN12LogicVector2C2Eii(_QWORD, _QWORD, _QWORD);
// 519790: using guessed type __int64 __fastcall ZN21LogicBattleModeServer10getTileMapEv(_QWORD);
// 532158: using guessed type __int64 __fastcall ZNK18LogicCharacterData6isHeroEv(_QWORD);
// 55D7A8: using guessed type __int64 __fastcall ZN9LogicMath5clampEiii(_QWORD, _QWORD, _QWORD);
// 5824EC: using guessed type __int64 __fastcall ZN21LogicBattleModeServer12getRandomIntEi(_QWORD, _QWORD);
// 60B350: using guessed type __int64 __fastcall ZN21LogicGameObjectServer11setPositionEiii(_QWORD, _QWORD, _QWORD, _QWORD);
// 628B30: using guessed type __int64 __fastcall ZNK21LogicGameObjectServer4getXEv(_QWORD);
// 62F11C: using guessed type __int64 __fastcall ZNK18LogicCharacterData19getAutoAttackDamageEv(_QWORD);
// 66CED4: using guessed type __int64 __fastcall ZNK18LogicCharacterData15getFlyingHeightEv(_QWORD);
// 698F9C: using guessed type __int64 __fastcall ZNK21LogicBattleModeServer12getTicksGoneEv(_QWORD);
// 74DC78: using guessed type __int64 __fastcall ZN28LogicGameObjectFactoryServer22createGameObjectByDataEPK9LogicData(_QWORD);
// 7D78D4: using guessed type __int64 __fastcall ZN9LogicMath8getAngleEii(_QWORD, _QWORD);
// 8DF8CC: using guessed type __int64 __fastcall ZN20LogicCharacterServer11causeDamageEiiiPS_biiPK9LogicDatabbbbb(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD);
// 956A24: using guessed type __int64 __fastcall ZNK21LogicGameObjectServer4getYEv(_QWORD);
// 9644F4: using guessed type __int64 __fastcall ZNK28LogicGameObjectManagerServer17getGameObjectByIDEi(_QWORD, _QWORD);

//----- (00000000001C23C4) ----------------------------------------------------
void __fastcall LogicCharacterServer::AIthrowCaptureFlag(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  __int64 v3; // x8
  int v4; // w20
  __int64 v5; // x0
  __int64 v6; // x8
  int v7; // w21
  int v8; // w22
  int v9; // w0
  int v10; // w20
  __int64 Data; // x0
  __int64 CarryableData; // x0
  void *ThrowSkillUlti; // x0
  _QWORD *SkillByName; // x0
  _BYTE v15[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v16; // [xsp+18h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 856) )
  {
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v3 = 276;
    if ( *(a1 + 64) )
      v3 = 284;
    v4 = *(LogicBattleModeServer + v3);
    v5 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v6 = 280;
    if ( *(a1 + 64) )
      v6 = 288;
    v7 = *(v5 + v6);
    v8 = LogicGameObjectServer::getX(a1);
    v9 = LogicGameObjectServer::getY(a1);
    LogicGamePlayUtil::getDistanceBetween(v8, v9, v4, v7);
    v10 = *(a1 + 913);
    Data = LogicGameObjectServer::getData(*(a1 + 856));
    CarryableData = LogicCharacterData::getCarryableData(Data);
    if ( v10 )
      ThrowSkillUlti = LogicCarryableData::getThrowSkillUlti(CarryableData);
    else
      ThrowSkillUlti = LogicCarryableData::getThrowSkill(CarryableData);
    String::String(v15, ThrowSkillUlti);
    SkillByName = LogicDataTables::getSkillByName(v15, 0);
    LogicSkillData::getCastingRangeTiles(SkillByName);
    String::~String(v15);
  }
}

//----- (00000000001C3FD8) ----------------------------------------------------
float __fastcall LogicCharacterServer::getJumpZAtT(float a1, float a2, float a3, float a4, float a5)
{
  return (((a3 * (0.0033333 * (a5 - a4))) / a2) + a4) + ((a3 * a1) * (a3 - a2));
}

//----- (00000000001CD3EC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::transformPushBackLengthToStrength(int a1)
{
  return (a1 / 6);
}

//----- (00000000001CD760) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getPrevY(__int64 a1)
{
  if ( *(a1 + 1268) < 1 )
    return 0xFFFFFFFFLL;
  else
    return *(**(a1 + 1256) + 4LL);
}

//----- (0000000000220D4C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::removeCooldowns(__int64 result)
{
  signed __int64 v1; // x8
  __int64 v2; // x9
  signed __int64 i; // x10
  __int64 *v4; // x11
  unsigned __int64 v5; // x12
  __int64 v6; // x13
  __int64 v7; // x14
  __int64 v8; // x11

  v1 = *(result + 332);
  if ( v1 >= 1 )
  {
    v2 = *(result + 320);
    if ( v1 == 1 )
    {
      for ( i = 0; i < v1; ++i )
      {
LABEL_7:
        v8 = *(v2 + 8 * i);
        *(v8 + 12) = 0;
      }
      return result;
    }
    i = v1 & 0xFFFFFFFFFFFFFFFELL;
    v4 = (v2 + 8);
    v5 = v1 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      v6 = *(v4 - 1);
      v7 = *v4;
      v5 -= 2LL;
      v4 += 2;
      *(v6 + 12) = 0;
      *(v7 + 12) = 0;
    }
    while ( v5 );
    if ( i != v1 )
      goto LABEL_7;
  }
  return result;
}

//----- (0000000000228B9C) ----------------------------------------------------
__int64 LogicCharacterServer::triggerRaiseDead()
{
  return 0;
}

//----- (0000000000233994) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::setRadioactiveGlowSeconds(__int64 a1, int a2)
{
  __int64 LogicBattleModeServer; // x0
  __int64 result; // x0

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  result = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  *(a1 + 300) = result + 20 * a2;
  return result;
}

//----- (000000000023F8B8) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::triggerGiantGrowth(__int64 result, int a2)
{
  *(result + 296) = a2;
  return result;
}

//----- (0000000000241240) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::setCharacterBuffingVariables(__int64 result, int a2, int a3, int a4, int a5)
{
  *(result + 1008) = a2;
  *(result + 1012) = a3;
  *(result + 1016) = a4;
  *(result + 642) = 1;
  *(result + 1024) = a5;
  return result;
}

//----- (0000000000241280) ----------------------------------------------------
_DWORD *__fastcall LogicCharacterServer::setCarryableAim(_DWORD *result, int a2, int a3)
{
  result[268] = a2;
  result[269] = a3;
  result[270] = 5;
  return result;
}

//----- (000000000024218C) ----------------------------------------------------
__int64 LogicCharacterServer::getBuffValue()
{
  return 0;
}

//----- (00000000002487AC) ----------------------------------------------------
int32x2_t __fastcall LogicCharacterServer::pauseMovement(int32x2_t *a1)
{
  int v1; // w20
  __int64 LogicBattleModeServer; // x0
  int32x2_t result; // d0

  v1 = a1[4].n64_i32[1];
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  if ( v1 >= LogicBattleModeServer::getTicksGone(LogicBattleModeServer) )
  {
    result.n64_u64[0] = vadd_s32(a1[4], 0x100000001LL).n64_u64[0];
    a1[4].n64_u64[0] = result.n64_u64[0];
  }
  return result;
}

//----- (00000000002488F4) ----------------------------------------------------
__int64 LogicCharacterServer::isGiantGrowthed()
{
  return 0;
}

//----- (0000000000249C14) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::pathfindTo(
        __int64 a1,
        int a2,
        int a3,
        int *a4,
        __int64 a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  int v9; // w11
  __int64 v13; // x28
  __int64 v14; // x8
  int v15; // w13
  int v16; // w12
  int v17; // w10
  unsigned __int64 v18; // x12
  __int64 v19; // x11
  _OWORD *v20; // x14
  __int64 v21; // x15
  __int128 v22; // q1
  _DWORD *v23; // x11
  int v24; // w23
  int v25; // w20
  __int64 Data; // x0
  __int64 v27; // x0
  char v28; // w1
  int ClosestValidTargetTileIndex; // w0
  int v30; // w8
  __int64 LogicBattleModeServer; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  bool isCarryable; // w20
  __int64 v35; // x0
  char v36; // w1
  int v37; // w0
  int PathLength; // w26
  int v39; // w20
  int v40; // w22
  __int64 v41; // x0
  unsigned __int64 v42; // x0
  __int128 *v43; // x8
  __int64 v44; // x9
  unsigned __int64 v45; // x21
  __int64 v46; // x11
  int *v47; // x9
  _DWORD *v48; // x10
  __int64 v49; // x0
  unsigned __int64 v50; // x0
  int v51; // w9
  __int128 *v52; // x8
  unsigned __int64 v53; // x23
  __int64 v54; // x10
  __int64 v55; // x12
  int *v56; // x10
  _DWORD *v57; // x11
  __int64 v58; // x10
  bool v59; // cc
  __int64 v60; // x11
  _OWORD *v61; // x14
  __int128 *v62; // x15
  __int64 v63; // x16
  __int128 v64; // q0
  __int128 v65; // q1
  int v66; // t1
  __int64 v67; // x0
  unsigned __int64 v68; // x0
  int v69; // w9
  __int128 *v70; // x8
  unsigned __int64 v71; // x23
  __int64 v72; // x10
  __int64 v73; // x12
  int *v74; // x10
  _DWORD *v75; // x11
  __int64 v76; // x10
  __int64 v77; // x11
  _OWORD *v78; // x14
  __int128 *v79; // x15
  __int64 v80; // x16
  __int128 v81; // q0
  __int128 v82; // q1
  int v83; // t1
  int v84; // w25
  __int64 v85; // x8
  int PathPointX; // w23
  int PathPointY; // w21
  int v88; // w20
  int v89; // w22
  __int64 v90; // x0
  unsigned __int64 v91; // x0
  __int128 *v92; // x8
  __int64 v93; // x9
  unsigned __int64 v94; // x23
  __int64 v95; // x11
  int *v96; // x9
  _DWORD *v97; // x10
  __int64 v98; // x0
  bool v99; // w20
  __int64 v100; // x0
  char v101; // w22
  __int64 v102; // x0
  bool v103; // w20
  __int64 v104; // x0
  char v105; // w22
  int v106; // w28
  int v107; // w27
  int v108; // w21
  int v109; // w24
  int v110; // w20
  int v111; // w26
  int v112; // w0
  int v113; // w4
  char isClearPath; // w0
  int v115; // w8
  int v116; // w20
  int v117; // w0
  int v118; // w24
  int v119; // w20
  int v120; // w22
  int v121; // w27
  __int64 v122; // x0
  unsigned __int64 v123; // x0
  __int128 *v124; // x8
  __int64 v125; // x9
  unsigned __int64 v126; // x23
  __int64 v127; // x11
  int *v128; // x9
  _DWORD *v129; // x10
  __int64 v130; // x9
  __int64 v131; // x10
  _OWORD *v132; // x13
  __int128 *v133; // x14
  __int64 v134; // x15
  __int128 v135; // q0
  __int128 v136; // q1
  int v137; // t1
  __int64 v138; // x8
  int v139; // w24
  int v140; // w20
  int v141; // w25
  __int64 v142; // x0
  unsigned __int64 v143; // x0
  __int128 *v144; // x8
  __int64 v145; // x9
  unsigned __int64 v146; // x23
  __int64 v147; // x11
  int *v148; // x9
  _DWORD *v149; // x10
  __int64 v150; // x9
  __int64 v151; // x10
  _OWORD *v152; // x13
  __int128 *v153; // x14
  __int64 v154; // x15
  __int128 v155; // q0
  __int128 v156; // q1
  int v157; // t1
  int v158; // w23
  int v159; // w25
  int v160; // w24
  int v161; // w20
  int v162; // w0
  int v163; // w20
  int v164; // w22
  int v165; // w24
  __int64 v166; // x0
  unsigned __int64 v167; // x0
  __int128 *v168; // x8
  __int64 v169; // x9
  unsigned __int64 v170; // x23
  __int64 v171; // x11
  int *v172; // x9
  _DWORD *v173; // x10
  __int64 v174; // x9
  __int64 v175; // x10
  _OWORD *v176; // x13
  __int128 *v177; // x14
  __int64 v178; // x15
  __int128 v179; // q0
  __int128 v180; // q1
  int v181; // t1
  __int64 v182; // x8
  int v183; // w20
  int v184; // w22
  __int64 v185; // x0
  unsigned __int64 v186; // x0
  __int128 *v187; // x8
  __int64 v188; // x9
  unsigned __int64 v189; // x23
  __int64 v190; // x11
  int *v191; // x9
  _DWORD *v192; // x10
  __int64 v193; // x9
  __int64 v194; // x10
  _OWORD *v195; // x13
  __int128 *v196; // x14
  __int64 v197; // x15
  __int128 v198; // q0
  __int128 v199; // q1
  int v200; // t1
  __int64 v201; // x8
  __int64 v202; // x9
  __int64 v203; // x10
  _OWORD *v204; // x13
  __int128 *v205; // x14
  __int64 v206; // x15
  __int128 v207; // q0
  __int128 v208; // q1
  int v209; // t1
  __int64 v210; // x8
  int v211; // w22
  int v212; // w24
  __int64 v213; // x0
  unsigned __int64 v214; // x0
  __int128 *v215; // x8
  __int64 v216; // x9
  unsigned __int64 v217; // x23
  __int64 v218; // x11
  int *v219; // x9
  _DWORD *v220; // x10
  __int64 v221; // x9
  __int64 v222; // x10
  _OWORD *v223; // x13
  __int128 *v224; // x14
  __int64 v225; // x15
  __int128 v226; // q0
  __int128 v227; // q1
  int v228; // t1
  __int64 v229; // x8
  int v230; // w20
  int v231; // w22
  __int64 v232; // x0
  unsigned __int64 v233; // x0
  __int128 *v234; // x8
  __int64 v235; // x9
  unsigned __int64 v236; // x21
  __int64 v237; // x11
  int *v238; // x9
  _DWORD *v239; // x10
  __int64 v240; // x9
  __int64 v241; // x10
  _OWORD *v242; // x13
  __int128 *v243; // x14
  __int64 v244; // x15
  __int128 v245; // q0
  __int128 v246; // q1
  int v247; // t1
  __int64 v248; // x8
  int v249; // w20
  int v250; // w22
  __int64 v251; // x0
  unsigned __int64 v252; // x0
  __int128 *v253; // x8
  __int64 v254; // x9
  unsigned __int64 v255; // x21
  __int64 v256; // x11
  int *v257; // x9
  _DWORD *v258; // x10
  __int64 v259; // x9
  __int64 v260; // x10
  _OWORD *v261; // x13
  __int128 *v262; // x14
  __int64 v263; // x15
  __int128 v264; // q0
  __int128 v265; // q1
  int v266; // t1
  __int64 v267; // x8
  __int64 v269; // x9
  __int64 v270; // x10
  _OWORD *v271; // x13
  __int128 *v272; // x14
  __int64 v273; // x15
  __int128 v274; // q0
  __int128 v275; // q1
  int v276; // t1
  __int64 v277; // x8
  int v278; // w20
  int v279; // w22
  __int64 v280; // x0
  unsigned __int64 v281; // x0
  __int128 *v282; // x8
  __int64 v283; // x9
  unsigned __int64 v284; // x21
  __int64 v285; // x11
  int *v286; // x9
  _DWORD *v287; // x10
  __int64 v288; // x9
  __int64 v289; // x10
  _OWORD *v290; // x13
  __int128 *v291; // x14
  __int64 v292; // x15
  __int128 v293; // q0
  __int128 v294; // q1
  int v295; // t1
  __int64 v296; // x8
  int v297; // w20
  int v298; // w22
  __int64 v299; // x0
  unsigned __int64 v300; // x0
  __int128 *v301; // x8
  __int64 v302; // x9
  unsigned __int64 v303; // x21
  __int64 v304; // x11
  int *v305; // x9
  _DWORD *v306; // x10
  __int64 v307; // x9
  __int64 v308; // x10
  _OWORD *v309; // x13
  __int128 *v310; // x14
  __int64 v311; // x15
  __int128 v312; // q0
  __int128 v313; // q1
  int v314; // t1
  __int64 v315; // x8
  int v316; // w20
  int v317; // w22
  __int64 v318; // x0
  unsigned __int64 v319; // x0
  __int128 *v320; // x8
  __int64 v321; // x9
  unsigned __int64 v322; // x21
  __int64 v323; // x11
  int *v324; // x9
  _DWORD *v325; // x10
  __int64 v326; // x9
  __int64 v327; // x10
  _OWORD *v328; // x13
  __int128 *v329; // x14
  __int64 v330; // x15
  __int128 v331; // q0
  __int128 v332; // q1
  int v333; // t1
  __int64 v334; // x8
  char v335; // [xsp+14h] [xbp-9Ch]
  int v338; // [xsp+24h] [xbp-8Ch]
  int v339; // [xsp+28h] [xbp-88h]
  int32x2_t *v341; // [xsp+30h] [xbp-80h]
  int32x2_t *v342; // [xsp+38h] [xbp-78h]
  __int64 v343; // [xsp+40h] [xbp-70h]
  int v344; // [xsp+48h] [xbp-68h]
  int v345; // [xsp+4Ch] [xbp-64h]
  int v346; // [xsp+50h] [xbp-60h]

  v9 = *(a1 + 156);
  v13 = a1;
  if ( v9 >= 1 )
  {
    v14 = *(a1 + 160);
    do
    {
      v16 = *(a1 + 172);
      v15 = v9 - 1;
      *(a1 + 156) = v9 - 1;
      *(a1 + 172) = v16 - 1;
      if ( v16 > v9 )
      {
        v17 = v16 - v9;
        if ( v16 - v9 >= 1 )
        {
          v18 = (v16 + ~v9) + 1LL;
          v19 = v14 + 4LL * v15;
          if ( v18 < 8 )
            goto LABEL_11;
          v17 -= v18 & 0xFFFFFFF8;
          v19 += 4 * (v18 & 0x1FFFFFFF8LL);
          v20 = (v14 + 16 + 4LL * v15);
          v21 = v18 & 0x1FFFFFFF8LL;
          do
          {
            v22 = *(v20 + 4);
            v21 -= 8;
            *(v20 - 1) = *(v20 - 12);
            *v20 = v22;
            v20 += 2;
          }
          while ( v21 );
          if ( v18 != (v18 & 0x1FFFFFFF8LL) )
          {
LABEL_11:
            v23 = (v19 + 4);
            do
            {
              --v17;
              *(v23 - 1) = *v23;
              ++v23;
            }
            while ( v17 > 0 );
          }
          v15 = *(a1 + 156);
        }
      }
      v9 = v15;
    }
    while ( v15 > 0 );
  }
  v24 = LogicGameObjectServer::getX(a1);
  v25 = LogicGameObjectServer::getY(v13);
  v338 = v24;
  *(v13 + 104) = LogicTileMap::logicToPathFinderTile(v24);
  v342 = (v13 + 104);
  v339 = v25;
  *(v13 + 108) = LogicTileMap::logicToPathFinderTile(v25);
  *(v13 + 112) = LogicTileMap::logicToPathFinderTile(a2);
  v341 = (v13 + 112);
  *(v13 + 116) = LogicTileMap::logicToPathFinderTile(a3);
  Data = LogicGameObjectServer::getData(v13);
  LOBYTE(v25) = LogicCharacterData::isCarryable(Data);
  v27 = LogicGameObjectServer::getData(v13);
  if ( (v25 & 1) != 0 )
  {
    v28 = 2 * (LogicCharacterData::getCollisionRadius(v27) > 199);
  }
  else if ( (LogicCharacterData::isBoss(v27) & 1) != 0 )
  {
    v28 = 2;
  }
  else
  {
    v28 = 1;
  }
  LogicPathFinder::findPath(a5, v28, v342, v341, 1, (v13 + 80), 0, a6 & 1, a7 & 1, a9 & 1);
  if ( (a8 & 1) != 0
    && !LogicPathFinder::getPathLength(a5)
    && (v342->n64_u32[0] != v341->n64_u32[0] || *(v13 + 108) != *(v13 + 116)) )
  {
    ClosestValidTargetTileIndex = LogicPathFinder::getClosestValidTargetTileIndex(a5);
    if ( (ClosestValidTargetTileIndex & 0x80000000) == 0 )
    {
      v30 = *(*(a5 + 24) + 160LL);
      *(v13 + 112) = ClosestValidTargetTileIndex % v30;
      *(v13 + 116) = ClosestValidTargetTileIndex / v30;
      LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(v13);
      LogicBattleModeServer::getTileMap(LogicBattleModeServer);
      a2 = LogicTileMap::pathFinderTileToLogic(*(v13 + 112), 1);
      v32 = LogicGameObjectServer::getLogicBattleModeServer(v13);
      LogicBattleModeServer::getTileMap(v32);
      a3 = LogicTileMap::pathFinderTileToLogic(*(v13 + 116), 1);
      v33 = LogicGameObjectServer::getData(v13);
      isCarryable = LogicCharacterData::isCarryable(v33);
      v35 = LogicGameObjectServer::getData(v13);
      if ( isCarryable )
      {
        v36 = 2 * (LogicCharacterData::getCollisionRadius(v35) > 199);
      }
      else if ( (LogicCharacterData::isBoss(v35) & 1) != 0 )
      {
        v36 = 2;
      }
      else
      {
        v36 = 1;
      }
      LogicPathFinder::findPath(a5, v36, v342, v341, 1, (v13 + 80), 0, a6 & 1, a7 & 1, a9 & 1);
    }
  }
  *a4 = LogicTileMap::pathFinderTileToLogic(*(v13 + 80), 0);
  v37 = LogicTileMap::pathFinderTileToLogic(*(v13 + 84), 0);
  *a4 += 50;
  a4[1] = v37 + 50;
  PathLength = LogicPathFinder::getPathLength(a5);
  if ( !PathLength && v342->n64_u32[0] == v341->n64_u32[0] && *(v13 + 108) == *(v13 + 116) )
  {
    v39 = *(v13 + 156);
    if ( v39 != *(v13 + 152) )
      goto LABEL_283;
    v40 = 2 * v39 ? 2 * v39 : 5;
    if ( v39 >= v40 )
      goto LABEL_283;
    if ( v40 >> 62 )
      v41 = -1;
    else
      v41 = 4LL * v40;
    v42 = ___Znam(v41);
    v43 = *(v13 + 144);
    v44 = (v39 - 1);
    v45 = v42;
    if ( v39 >= 1 )
    {
      v46 = v44 + 1;
      if ( (v44 + 1) >= 8 )
      {
        v269 = 4 * v44 + 4;
        if ( v42 >= v43 + v269 || (v59 = v42 + v269 > v43, v47 = *(v13 + 144), v48 = v42, !v59) )
        {
          v270 = 4 * (v46 & 0x1FFFFFFF8LL);
          v271 = (v42 + 16);
          v39 -= v46 & 0xFFFFFFF8;
          v47 = (v43 + v270);
          v48 = (v42 + v270);
          v272 = v43 + 1;
          v273 = v46 & 0x1FFFFFFF8LL;
          do
          {
            v274 = *(v272 - 1);
            v275 = *v272;
            v273 -= 8;
            v272 += 2;
            *(v271 - 1) = v274;
            *v271 = v275;
            v271 += 2;
          }
          while ( v273 );
          if ( v46 == (v46 & 0x1FFFFFFF8LL) )
            goto LABEL_280;
        }
      }
      else
      {
        v47 = *(v13 + 144);
        v48 = v42;
      }
      do
      {
        v276 = *v47++;
        --v39;
        *v48++ = v276;
      }
      while ( v39 > 0 );
    }
LABEL_280:
    if ( v43 )
      ___ZdaPv(v43);
    v39 = *(v13 + 156);
    *(v13 + 144) = v45;
    *(v13 + 152) = v40;
LABEL_283:
    v277 = *(v13 + 144);
    *(v13 + 156) = v39 + 1;
    *(v277 + 4LL * v39) = a2;
    v278 = *(v13 + 172);
    if ( v278 != *(v13 + 168) )
      goto LABEL_303;
    v279 = 2 * v278 ? 2 * v278 : 5;
    if ( v278 >= v279 )
      goto LABEL_303;
    if ( v279 >> 62 )
      v280 = -1;
    else
      v280 = 4LL * v279;
    v281 = ___Znam(v280);
    v282 = *(v13 + 160);
    v283 = (v278 - 1);
    v284 = v281;
    if ( v278 >= 1 )
    {
      v285 = v283 + 1;
      if ( (v283 + 1) >= 8 )
      {
        v288 = 4 * v283 + 4;
        if ( v281 >= v282 + v288 || (v59 = v281 + v288 > v282, v286 = *(v13 + 160), v287 = v281, !v59) )
        {
          v289 = 4 * (v285 & 0x1FFFFFFF8LL);
          v290 = (v281 + 16);
          v278 -= v285 & 0xFFFFFFF8;
          v286 = (v282 + v289);
          v287 = (v281 + v289);
          v291 = v282 + 1;
          v292 = v285 & 0x1FFFFFFF8LL;
          do
          {
            v293 = *(v291 - 1);
            v294 = *v291;
            v292 -= 8;
            v291 += 2;
            *(v290 - 1) = v293;
            *v290 = v294;
            v290 += 2;
          }
          while ( v292 );
          if ( v285 == (v285 & 0x1FFFFFFF8LL) )
            goto LABEL_300;
        }
      }
      else
      {
        v286 = *(v13 + 160);
        v287 = v281;
      }
      do
      {
        v295 = *v286++;
        --v278;
        *v287++ = v295;
      }
      while ( v278 > 0 );
    }
LABEL_300:
    if ( v282 )
      ___ZdaPv(v282);
    v278 = *(v13 + 172);
    *(v13 + 160) = v284;
    *(v13 + 168) = v279;
LABEL_303:
    v296 = *(v13 + 160);
    *(v13 + 172) = v278 + 1;
    *(v296 + 4LL * v278) = a3;
    v297 = *(v13 + 156);
    if ( v297 != *(v13 + 152) )
      goto LABEL_323;
    v298 = 2 * v297 ? 2 * v297 : 5;
    if ( v297 >= v298 )
      goto LABEL_323;
    if ( v298 >> 62 )
      v299 = -1;
    else
      v299 = 4LL * v298;
    v300 = ___Znam(v299);
    v301 = *(v13 + 144);
    v302 = (v297 - 1);
    v303 = v300;
    if ( v297 >= 1 )
    {
      v304 = v302 + 1;
      if ( (v302 + 1) >= 8 )
      {
        v307 = 4 * v302 + 4;
        if ( v300 >= v301 + v307 || (v59 = v300 + v307 > v301, v305 = *(v13 + 144), v306 = v300, !v59) )
        {
          v308 = 4 * (v304 & 0x1FFFFFFF8LL);
          v309 = (v300 + 16);
          v297 -= v304 & 0xFFFFFFF8;
          v305 = (v301 + v308);
          v306 = (v300 + v308);
          v310 = v301 + 1;
          v311 = v304 & 0x1FFFFFFF8LL;
          do
          {
            v312 = *(v310 - 1);
            v313 = *v310;
            v311 -= 8;
            v310 += 2;
            *(v309 - 1) = v312;
            *v309 = v313;
            v309 += 2;
          }
          while ( v311 );
          if ( v304 == (v304 & 0x1FFFFFFF8LL) )
            goto LABEL_320;
        }
      }
      else
      {
        v305 = *(v13 + 144);
        v306 = v300;
      }
      do
      {
        v314 = *v305++;
        --v297;
        *v306++ = v314;
      }
      while ( v297 > 0 );
    }
LABEL_320:
    if ( v301 )
      ___ZdaPv(v301);
    v297 = *(v13 + 156);
    *(v13 + 144) = v303;
    *(v13 + 152) = v298;
LABEL_323:
    v315 = *(v13 + 144);
    *(v13 + 156) = v297 + 1;
    *(v315 + 4LL * v297) = v24;
    v316 = *(v13 + 172);
    if ( v316 != *(v13 + 168) || (2 * v316 ? (v317 = 2 * v316) : (v317 = 5), v316 >= v317) )
    {
LABEL_343:
      v334 = *(v13 + 160);
      *(v13 + 172) = v316 + 1;
      *(v334 + 4LL * v316) = v339;
      *a4 = a2;
      a4[1] = a3;
      return LogicCharacterServer::ensurePathOk(v13, a5);
    }
    if ( v317 >> 62 )
      v318 = -1;
    else
      v318 = 4LL * v317;
    v319 = ___Znam(v318);
    v320 = *(v13 + 160);
    v321 = (v316 - 1);
    v322 = v319;
    if ( v316 >= 1 )
    {
      v323 = v321 + 1;
      if ( (v321 + 1) < 8 )
      {
        v324 = *(v13 + 160);
        v325 = v319;
        do
        {
LABEL_339:
          v333 = *v324++;
          --v316;
          *v325++ = v333;
        }
        while ( v316 > 0 );
        goto LABEL_340;
      }
      v326 = 4 * v321 + 4;
      if ( v319 < v320 + v326 )
      {
        v59 = v319 + v326 > v320;
        v324 = *(v13 + 160);
        v325 = v319;
        if ( v59 )
          goto LABEL_339;
      }
      v327 = 4 * (v323 & 0x1FFFFFFF8LL);
      v328 = (v319 + 16);
      v316 -= v323 & 0xFFFFFFF8;
      v324 = (v320 + v327);
      v325 = (v319 + v327);
      v329 = v320 + 1;
      v330 = v323 & 0x1FFFFFFF8LL;
      do
      {
        v331 = *(v329 - 1);
        v332 = *v329;
        v330 -= 8;
        v329 += 2;
        *(v328 - 1) = v331;
        *v328 = v332;
        v328 += 2;
      }
      while ( v330 );
      if ( v323 != (v323 & 0x1FFFFFFF8LL) )
        goto LABEL_339;
    }
LABEL_340:
    if ( v320 )
      ___ZdaPv(v320);
    v316 = *(v13 + 172);
    *(v13 + 160) = v322;
    *(v13 + 168) = v317;
    goto LABEL_343;
  }
  if ( *(v13 + 152) < PathLength )
  {
    if ( PathLength >> 62 )
      v49 = -1;
    else
      v49 = 4LL * PathLength;
    v50 = ___Znam(v49);
    v51 = *(v13 + 156);
    v52 = *(v13 + 144);
    v53 = v50;
    v54 = (v51 - 1);
    if ( v51 < 1 )
      goto LABEL_57;
    v55 = v54 + 1;
    if ( (v54 + 1) >= 8 )
    {
      v58 = 4 * v54 + 4;
      if ( v50 >= v52 + v58 || (v59 = v50 + v58 > v52, v56 = *(v13 + 144), v57 = v50, !v59) )
      {
        v60 = 4 * (v55 & 0x1FFFFFFF8LL);
        v61 = (v50 + 16);
        v51 -= v55 & 0xFFFFFFF8;
        v56 = (v52 + v60);
        v57 = (v50 + v60);
        v62 = v52 + 1;
        v63 = v55 & 0x1FFFFFFF8LL;
        do
        {
          v64 = *(v62 - 1);
          v65 = *v62;
          v63 -= 8;
          v62 += 2;
          *(v61 - 1) = v64;
          *v61 = v65;
          v61 += 2;
        }
        while ( v63 );
        if ( v55 == (v55 & 0x1FFFFFFF8LL) )
          goto LABEL_57;
      }
    }
    else
    {
      v56 = *(v13 + 144);
      v57 = v50;
    }
    do
    {
      v66 = *v56++;
      --v51;
      *v57++ = v66;
    }
    while ( v51 > 0 );
LABEL_57:
    if ( v52 )
      ___ZdaPv(v52);
    *(v13 + 144) = v53;
    *(v13 + 152) = PathLength;
  }
  if ( *(v13 + 168) >= PathLength )
    goto LABEL_76;
  if ( PathLength >> 62 )
    v67 = -1;
  else
    v67 = 4LL * PathLength;
  v68 = ___Znam(v67);
  v69 = *(v13 + 172);
  v70 = *(v13 + 160);
  v71 = v68;
  v72 = (v69 - 1);
  if ( v69 >= 1 )
  {
    v73 = v72 + 1;
    if ( (v72 + 1) >= 8 )
    {
      v76 = 4 * v72 + 4;
      if ( v68 >= v70 + v76 || (v59 = v68 + v76 > v70, v74 = *(v13 + 160), v75 = v68, !v59) )
      {
        v77 = 4 * (v73 & 0x1FFFFFFF8LL);
        v78 = (v68 + 16);
        v69 -= v73 & 0xFFFFFFF8;
        v74 = (v70 + v77);
        v75 = (v68 + v77);
        v79 = v70 + 1;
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
          goto LABEL_73;
      }
    }
    else
    {
      v74 = *(v13 + 160);
      v75 = v68;
    }
    do
    {
      v83 = *v74++;
      --v69;
      *v75++ = v83;
    }
    while ( v69 > 0 );
  }
LABEL_73:
  if ( v70 )
    ___ZdaPv(v70);
  *(v13 + 160) = v71;
  *(v13 + 168) = PathLength;
LABEL_76:
  v344 = PathLength - 1;
  if ( PathLength < 1 )
  {
LABEL_232:
    v230 = *(v13 + 156);
    if ( v230 != *(v13 + 152) )
      goto LABEL_252;
    v231 = 2 * v230 ? 2 * v230 : 5;
    if ( v230 >= v231 )
      goto LABEL_252;
    if ( v231 >> 62 )
      v232 = -1;
    else
      v232 = 4LL * v231;
    v233 = ___Znam(v232);
    v234 = *(v13 + 144);
    v235 = (v230 - 1);
    v236 = v233;
    if ( v230 >= 1 )
    {
      v237 = v235 + 1;
      if ( (v235 + 1) >= 8 )
      {
        v240 = 4 * v235 + 4;
        if ( v233 >= v234 + v240 || (v59 = v233 + v240 > v234, v238 = *(v13 + 144), v239 = v233, !v59) )
        {
          v241 = 4 * (v237 & 0x1FFFFFFF8LL);
          v242 = (v233 + 16);
          v230 -= v237 & 0xFFFFFFF8;
          v238 = (v234 + v241);
          v239 = (v233 + v241);
          v243 = v234 + 1;
          v244 = v237 & 0x1FFFFFFF8LL;
          do
          {
            v245 = *(v243 - 1);
            v246 = *v243;
            v244 -= 8;
            v243 += 2;
            *(v242 - 1) = v245;
            *v242 = v246;
            v242 += 2;
          }
          while ( v244 );
          if ( v237 == (v237 & 0x1FFFFFFF8LL) )
            goto LABEL_249;
        }
      }
      else
      {
        v238 = *(v13 + 144);
        v239 = v233;
      }
      do
      {
        v247 = *v238++;
        --v230;
        *v239++ = v247;
      }
      while ( v230 > 0 );
    }
LABEL_249:
    if ( v234 )
      ___ZdaPv(v234);
    v230 = *(v13 + 156);
    *(v13 + 144) = v236;
    *(v13 + 152) = v231;
LABEL_252:
    v248 = *(v13 + 144);
    *(v13 + 156) = v230 + 1;
    *(v248 + 4LL * v230) = v338;
    v249 = *(v13 + 172);
    if ( v249 != *(v13 + 168) || (2 * v249 ? (v250 = 2 * v249) : (v250 = 5), v249 >= v250) )
    {
LABEL_272:
      v267 = *(v13 + 160);
      *(v13 + 172) = v249 + 1;
      *(v267 + 4LL * v249) = v339;
      return LogicCharacterServer::ensurePathOk(v13, a5);
    }
    if ( v250 >> 62 )
      v251 = -1;
    else
      v251 = 4LL * v250;
    v252 = ___Znam(v251);
    v253 = *(v13 + 160);
    v254 = (v249 - 1);
    v255 = v252;
    if ( v249 >= 1 )
    {
      v256 = v254 + 1;
      if ( (v254 + 1) >= 8 )
      {
        v259 = 4 * v254 + 4;
        if ( v252 >= v253 + v259 || (v59 = v252 + v259 > v253, v257 = *(v13 + 160), v258 = v252, !v59) )
        {
          v260 = 4 * (v256 & 0x1FFFFFFF8LL);
          v261 = (v252 + 16);
          v249 -= v256 & 0xFFFFFFF8;
          v257 = (v253 + v260);
          v258 = (v252 + v260);
          v262 = v253 + 1;
          v263 = v256 & 0x1FFFFFFF8LL;
          do
          {
            v264 = *(v262 - 1);
            v265 = *v262;
            v263 -= 8;
            v262 += 2;
            *(v261 - 1) = v264;
            *v261 = v265;
            v261 += 2;
          }
          while ( v263 );
          if ( v256 == (v256 & 0x1FFFFFFF8LL) )
            goto LABEL_269;
        }
      }
      else
      {
        v257 = *(v13 + 160);
        v258 = v252;
      }
      do
      {
        v266 = *v257++;
        --v249;
        *v258++ = v266;
      }
      while ( v249 > 0 );
    }
LABEL_269:
    if ( v253 )
      ___ZdaPv(v253);
    v249 = *(v13 + 172);
    *(v13 + 160) = v255;
    *(v13 + 168) = v250;
    goto LABEL_272;
  }
  v84 = 0;
  v335 = 0;
  v343 = v13;
  v346 = PathLength;
  do
  {
    PathPointX = LogicPathFinder::getPathPointX(a5, v84);
    PathPointY = LogicPathFinder::getPathPointY(a5, v84);
    if ( v84 == v344 && v342->n64_u32[0] == PathPointX && *(v13 + 108) == PathPointY )
    {
      v88 = *(v13 + 156);
      if ( v88 != *(v13 + 152) )
        goto LABEL_180;
      v89 = 2 * v88 ? 2 * v88 : 5;
      if ( v88 >= v89 )
        goto LABEL_180;
      if ( v89 >> 62 )
        v90 = -1;
      else
        v90 = 4LL * v89;
      v91 = ___Znam(v90);
      v92 = *(v13 + 144);
      v93 = (v88 - 1);
      v94 = v91;
      if ( v88 >= 1 )
      {
        v95 = v93 + 1;
        if ( (v93 + 1) >= 8 )
        {
          v174 = 4 * v93;
          if ( v91 >= v92 + v174 + 4 || (v59 = v91 + v174 + 4 > v92, v96 = *(v13 + 144), v97 = v91, !v59) )
          {
            v175 = 4 * (v95 & 0x1FFFFFFF8LL);
            v176 = (v91 + 16);
            v88 -= v95 & 0xFFFFFFF8;
            v96 = (v92 + v175);
            v97 = (v91 + v175);
            v177 = v92 + 1;
            v178 = v95 & 0x1FFFFFFF8LL;
            do
            {
              v179 = *(v177 - 1);
              v180 = *v177;
              v178 -= 8;
              v177 += 2;
              *(v176 - 1) = v179;
              *v176 = v180;
              v176 += 2;
            }
            while ( v178 );
            if ( v95 == (v95 & 0x1FFFFFFF8LL) )
              goto LABEL_177;
          }
        }
        else
        {
          v96 = *(v13 + 144);
          v97 = v91;
        }
        do
        {
          v181 = *v96++;
          --v88;
          *v97++ = v181;
        }
        while ( v88 > 0 );
      }
LABEL_177:
      if ( v92 )
        ___ZdaPv(v92);
      v88 = *(v13 + 156);
      *(v13 + 144) = v94;
      *(v13 + 152) = v89;
LABEL_180:
      v182 = *(v13 + 144);
      *(v13 + 156) = v88 + 1;
      *(v182 + 4LL * v88) = v338;
      v183 = *(v13 + 172);
      if ( v183 != *(v13 + 168) || (2 * v183 ? (v184 = 2 * v183) : (v184 = 5), v183 >= v184) )
      {
LABEL_200:
        v201 = *(v13 + 160);
        *(v13 + 172) = v183 + 1;
        *(v201 + 4LL * v183) = v339;
        v140 = v344;
        v335 = 1;
        goto LABEL_80;
      }
      if ( v184 >> 62 )
        v185 = -1;
      else
        v185 = 4LL * v184;
      v186 = ___Znam(v185);
      v187 = *(v13 + 160);
      v188 = (v183 - 1);
      v189 = v186;
      if ( v183 >= 1 )
      {
        v190 = v188 + 1;
        if ( (v188 + 1) >= 8 )
        {
          v193 = 4 * v188;
          if ( v186 >= v187 + v193 + 4 || (v59 = v186 + v193 + 4 > v187, v191 = *(v13 + 160), v192 = v186, !v59) )
          {
            v194 = 4 * (v190 & 0x1FFFFFFF8LL);
            v195 = (v186 + 16);
            v183 -= v190 & 0xFFFFFFF8;
            v191 = (v187 + v194);
            v192 = (v186 + v194);
            v196 = v187 + 1;
            v197 = v190 & 0x1FFFFFFF8LL;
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
            if ( v190 == (v190 & 0x1FFFFFFF8LL) )
              goto LABEL_197;
          }
        }
        else
        {
          v191 = *(v13 + 160);
          v192 = v186;
        }
        do
        {
          v200 = *v191++;
          --v183;
          *v192++ = v200;
        }
        while ( v183 > 0 );
      }
LABEL_197:
      if ( v187 )
        ___ZdaPv(v187);
      v183 = *(v13 + 172);
      *(v13 + 160) = v189;
      *(v13 + 168) = v184;
      goto LABEL_200;
    }
    if ( v84 || v341->n64_u32[0] != PathPointX || *(v13 + 116) != PathPointY )
    {
      v102 = LogicGameObjectServer::getData(v13);
      v103 = LogicCharacterData::isCarryable(v102);
      v104 = LogicGameObjectServer::getData(v13);
      v345 = PathPointY;
      if ( v103 )
      {
        v105 = 2 * (LogicCharacterData::getCollisionRadius(v104) > 199);
      }
      else if ( (LogicCharacterData::isBoss(v104) & 1) != 0 )
      {
        v105 = 2;
      }
      else
      {
        v105 = 1;
      }
      v106 = LogicPathFinder::getPathPointX(a5, v84);
      v107 = LogicPathFinder::getPathPointY(a5, v84);
      v108 = 0;
      v109 = v84 + 1;
      while ( 1 )
      {
        v110 = v109 + v108;
        if ( v109 + v108 >= PathLength )
          break;
        v111 = LogicPathFinder::getPathPointX(a5, v110);
        v112 = LogicPathFinder::getPathPointY(a5, v110);
        v113 = v111;
        PathLength = v346;
        isClearPath = LogicPathFinder::isClearPath(a5, v105, v106, v107, v113, v112, 0, 1u, a6 & 1, 0);
        if ( (isClearPath & 1) != 0 )
          v115 = 1;
        else
          v115 = -1;
        ++v108;
        if ( (isClearPath & 1) == 0 )
        {
          v108 = v115 + v108 - 1;
          break;
        }
      }
      v13 = v343;
      v116 = LogicTileMap::pathFinderTileToLogic(PathPointX, 0);
      v117 = LogicTileMap::pathFinderTileToLogic(v345, 0);
      v118 = *(v343 + 156);
      v119 = v116 + 50;
      v120 = v117 + 50;
      if ( v118 == *(v343 + 152) )
      {
        v121 = 2 * v118 ? 2 * v118 : 5;
        if ( v118 < v121 )
        {
          if ( v121 >> 62 )
            v122 = -1;
          else
            v122 = 4LL * v121;
          v123 = ___Znam(v122);
          v124 = *(v343 + 144);
          v125 = (v118 - 1);
          v126 = v123;
          if ( v118 >= 1 )
          {
            v127 = v125 + 1;
            if ( (v125 + 1) < 8 )
            {
              v128 = *(v343 + 144);
              v129 = v123;
              goto LABEL_128;
            }
            v130 = 4 * v125;
            if ( v123 < v124 + v130 + 4 )
            {
              v59 = v123 + v130 + 4 > v124;
              v128 = *(v343 + 144);
              v129 = v123;
              if ( v59 )
                goto LABEL_346;
            }
            v131 = 4 * (v127 & 0x1FFFFFFF8LL);
            v132 = (v123 + 16);
            v118 -= v127 & 0xFFFFFFF8;
            v128 = (v124 + v131);
            v129 = (v123 + v131);
            v133 = v124 + 1;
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
            if ( v127 != (v127 & 0x1FFFFFFF8LL) )
            {
LABEL_346:
              do
              {
LABEL_128:
                v137 = *v128++;
                --v118;
                *v129++ = v137;
              }
              while ( v118 > 0 );
            }
          }
          if ( v124 )
            ___ZdaPv(v124);
          v118 = *(v343 + 156);
          *(v343 + 144) = v126;
          *(v343 + 152) = v121;
        }
      }
      v138 = *(v343 + 144);
      *(v343 + 156) = v118 + 1;
      *(v138 + 4LL * v118) = v119;
      v139 = *(v343 + 172);
      v140 = (v108 & ~(v108 >> 31)) + v84;
      if ( v139 == *(v343 + 168) && (2 * v139 ? (v141 = 2 * v139) : (v141 = 5), v139 < v141) )
      {
        if ( v141 >> 62 )
          v142 = -1;
        else
          v142 = 4LL * v141;
        v143 = ___Znam(v142);
        v144 = *(v343 + 160);
        PathLength = v346;
        v145 = (v139 - 1);
        v146 = v143;
        if ( v139 >= 1 )
        {
          v147 = v145 + 1;
          if ( (v145 + 1) < 8 )
          {
            v148 = *(v343 + 160);
            v149 = v143;
            goto LABEL_148;
          }
          v150 = 4 * v145;
          if ( v143 < v144 + v150 + 4 )
          {
            v59 = v143 + v150 + 4 > v144;
            v148 = *(v343 + 160);
            v149 = v143;
            if ( v59 )
              goto LABEL_347;
          }
          v151 = 4 * (v147 & 0x1FFFFFFF8LL);
          v152 = (v143 + 16);
          v139 -= v147 & 0xFFFFFFF8;
          v148 = (v144 + v151);
          v149 = (v143 + v151);
          v153 = v144 + 1;
          v154 = v147 & 0x1FFFFFFF8LL;
          do
          {
            v155 = *(v153 - 1);
            v156 = *v153;
            v154 -= 8;
            v153 += 2;
            *(v152 - 1) = v155;
            *v152 = v156;
            v152 += 2;
          }
          while ( v154 );
          if ( v147 != (v147 & 0x1FFFFFFF8LL) )
          {
LABEL_347:
            do
            {
LABEL_148:
              v157 = *v148++;
              --v139;
              *v149++ = v157;
            }
            while ( v139 > 0 );
          }
        }
        if ( v144 )
          ___ZdaPv(v144);
        v139 = *(v343 + 172);
        *(v343 + 160) = v146;
        *(v343 + 168) = v141;
      }
      else
      {
        PathLength = v346;
      }
      v85 = *(v343 + 160);
      *(v343 + 172) = v139 + 1;
      *(v85 + 4LL * v139) = v120;
      goto LABEL_80;
    }
    v98 = LogicGameObjectServer::getData(v13);
    v99 = LogicCharacterData::isCarryable(v98);
    v100 = LogicGameObjectServer::getData(v13);
    if ( v99 )
    {
      v101 = 2 * (LogicCharacterData::getCollisionRadius(v100) > 199);
    }
    else if ( (LogicCharacterData::isBoss(v100) & 1) != 0 )
    {
      v101 = 2;
    }
    else
    {
      v101 = 1;
    }
    v158 = LogicPathFinder::getPathPointX(a5, 0);
    v159 = LogicPathFinder::getPathPointY(a5, 0);
    v160 = 1;
    while ( PathLength != v160 )
    {
      v161 = LogicPathFinder::getPathPointX(a5, v160);
      v162 = LogicPathFinder::getPathPointY(a5, v160++);
      if ( (LogicPathFinder::isClearPath(a5, v101, v158, v159, v161, v162, 0, 1u, a6 & 1, 0) & 1) == 0 )
      {
        v163 = v160 - 3;
        goto LABEL_160;
      }
    }
    v163 = v344;
LABEL_160:
    v164 = *(v13 + 156);
    if ( v164 == *(v13 + 152) )
    {
      v165 = 2 * v164 ? 2 * v164 : 5;
      if ( v164 < v165 )
      {
        if ( v165 >> 62 )
          v166 = -1;
        else
          v166 = 4LL * v165;
        v167 = ___Znam(v166);
        v168 = *(v13 + 144);
        v169 = (v164 - 1);
        v170 = v167;
        if ( v164 < 1 )
          goto LABEL_207;
        v171 = v169 + 1;
        if ( (v169 + 1) >= 8 )
        {
          v202 = 4 * v169;
          if ( v167 >= v168 + v202 + 4 || (v59 = v167 + v202 + 4 > v168, v172 = *(v13 + 144), v173 = v167, !v59) )
          {
            v203 = 4 * (v171 & 0x1FFFFFFF8LL);
            v204 = (v167 + 16);
            v164 -= v171 & 0xFFFFFFF8;
            v172 = (v168 + v203);
            v173 = (v167 + v203);
            v205 = v168 + 1;
            v206 = v171 & 0x1FFFFFFF8LL;
            do
            {
              v207 = *(v205 - 1);
              v208 = *v205;
              v206 -= 8;
              v205 += 2;
              *(v204 - 1) = v207;
              *v204 = v208;
              v204 += 2;
            }
            while ( v206 );
            if ( v171 == (v171 & 0x1FFFFFFF8LL) )
              goto LABEL_207;
          }
        }
        else
        {
          v172 = *(v13 + 144);
          v173 = v167;
        }
        do
        {
          v209 = *v172++;
          --v164;
          *v173++ = v209;
        }
        while ( v164 > 0 );
LABEL_207:
        if ( v168 )
          ___ZdaPv(v168);
        v164 = *(v13 + 156);
        *(v13 + 144) = v170;
        *(v13 + 152) = v165;
      }
    }
    v210 = *(v13 + 144);
    *(v13 + 156) = v164 + 1;
    v140 = v163 & ~(v163 >> 31);
    *(v210 + 4LL * v164) = a2;
    v211 = *(v13 + 172);
    if ( v211 == *(v13 + 168) )
    {
      v212 = 2 * v211 ? 2 * v211 : 5;
      if ( v211 < v212 )
      {
        if ( v212 >> 62 )
          v213 = -1;
        else
          v213 = 4LL * v212;
        v214 = ___Znam(v213);
        v215 = *(v13 + 160);
        v216 = (v211 - 1);
        v217 = v214;
        if ( v211 < 1 )
          goto LABEL_227;
        v218 = v216 + 1;
        if ( (v216 + 1) >= 8 )
        {
          v221 = 4 * v216;
          if ( v214 >= v215 + v221 + 4 || (v59 = v214 + v221 + 4 > v215, v219 = *(v13 + 160), v220 = v214, !v59) )
          {
            v222 = 4 * (v218 & 0x1FFFFFFF8LL);
            v223 = (v214 + 16);
            v211 -= v218 & 0xFFFFFFF8;
            v219 = (v215 + v222);
            v220 = (v214 + v222);
            v224 = v215 + 1;
            v225 = v218 & 0x1FFFFFFF8LL;
            do
            {
              v226 = *(v224 - 1);
              v227 = *v224;
              v225 -= 8;
              v224 += 2;
              *(v223 - 1) = v226;
              *v223 = v227;
              v223 += 2;
            }
            while ( v225 );
            if ( v218 == (v218 & 0x1FFFFFFF8LL) )
              goto LABEL_227;
          }
        }
        else
        {
          v219 = *(v13 + 160);
          v220 = v214;
        }
        do
        {
          v228 = *v219++;
          --v211;
          *v220++ = v228;
        }
        while ( v211 > 0 );
LABEL_227:
        if ( v215 )
          ___ZdaPv(v215);
        v211 = *(v13 + 172);
        *(v13 + 160) = v217;
        *(v13 + 168) = v212;
      }
    }
    v229 = *(v13 + 160);
    *(v13 + 172) = v211 + 1;
    *(v229 + 4LL * v211) = a3;
    *a4 = a2;
    a4[1] = a3;
LABEL_80:
    v84 = v140 + 1;
  }
  while ( v140 + 1 < PathLength );
  if ( (v335 & 1) == 0 )
    goto LABEL_232;
  return LogicCharacterServer::ensurePathOk(v13, a5);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000253468) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getMoveAngle(__int64 a1)
{
  return *(a1 + 72);
}

//----- (000000000025ED10) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::setStartRotation(__int64 result, int a2)
{
  *(result + 72) = a2;
  *(result + 76) = a2;
  return result;
}

//----- (000000000025FDB0) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::activateSkill(__int64 a1, __int64 a2, signed int a3, signed int a4)
{
  _QWORD *SkillByName; // x0

  SkillByName = LogicDataTables::getSkillByName(a2, 0);
  return LogicCharacterServer::activateSkill(a1, SkillByName, a3, a4);
}

//----- (0000000000260054) ----------------------------------------------------
int32x2_t __fastcall LogicCharacterServer::setDefaultStartRotation(int32x2_t *a1)
{
  unsigned __int32 v1; // w8
  int32x2_t result; // d0

  v1 = a1[8].n64_u32[0];
  result.n64_u64[0] = vdup_n_s32(0x10Eu).n64_u64[0];
  a1[9].n64_u64[0] = result.n64_u64[0];
  if ( v1 == 1 )
  {
    a1[9].n64_u64[0] = 0x5A0000005ALL;
    return 0x5A0000005ALL;
  }
  return result;
}

//----- (0000000000269734) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::setInvisible(__int64 result, int a2)
{
  if ( *(result + 576) <= 0 )
    *(result + 584) = 1;
  *(result + 576) = a2;
  return result;
}

//----- (0000000000270248) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getMovementSpeed(__int64 a1)
{
  __int64 Data; // x0

  Data = LogicGameObjectServer::getData(a1);
  return LogicCharacterData::getSpeed(Data);
}

//----- (0000000000270B18) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::removeSelfAsChargeTarget(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x22
  _QWORD *v5; // x21

  result = LogicGameObjectManagerServer::getCharacters(*(a1 + 24));
  if ( *(result + 12) >= 1 )
  {
    v3 = result;
    v4 = 0;
    do
    {
      v5 = *(*v3 + 8 * v4);
      result = (*(*v5 + 96LL))(v5);
      if ( (result & 1) != 0 && v5[164] == a1 )
        v5[164] = 0;
      ++v4;
    }
    while ( v4 < *(v3 + 12) );
  }
  return result;
}

//----- (0000000000270CEC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getRadius(__int64 a1)
{
  __int64 Data; // x0

  Data = LogicGameObjectServer::getData(a1);
  return LogicCharacterData::getCollisionRadius(Data);
}

//----- (000000000027378C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getVisionRange(__int64 a1)
{
  __int64 Player; // x0
  __int64 v3; // x19
  __int64 Data; // x0
  __int64 result; // x0
  __int64 v6; // x8

  Player = LogicGameObjectServer::getPlayer(a1);
  if ( Player )
  {
    v3 = Player;
    Data = LogicGameObjectServer::getData(a1);
    if ( LogicCharacterData::isHero(Data) )
    {
      if ( *(a1 + 344) )
      {
        result = LogicPlayer::getCardValueForPassive(v3, 10, 1);
        if ( result != -1 )
          return result;
      }
      else
      {
        v6 = *(v3 + 264);
        if ( v6 && *(v6 + 20) == 12 && *(v6 + 40) )
          return 100;
      }
    }
  }
  return 2;
}

//----- (000000000028BD04) ----------------------------------------------------
__int64 LogicCharacterServer::applyBuff()
{
  return 0;
}

//----- (000000000028C280) ----------------------------------------------------
void __fastcall LogicCharacterServer::tickBot(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  int TicksGone; // w26
  __int64 v4; // x20
  __int64 v5; // x21
  char v6; // w23
  __int64 Player; // x0
  int v8; // w8
  bool v9; // cc
  int v10; // w8
  int v11; // w21
  int v12; // w20
  unsigned int v13; // w8
  int v14; // w21
  __int64 v15; // x0
  unsigned int v16; // w28
  int v17; // w20
  int v18; // w1
  int v19; // w10
  int v20; // w11
  __int64 v21; // x0
  int v22; // w20
  __int64 v23; // x22
  int v24; // w21
  __int64 v25; // x0
  unsigned __int64 v26; // x0
  void *v27; // x8
  __int64 v28; // x13
  char *v29; // x23
  __int64 v30; // x12
  int v31; // w9
  char *v32; // x10
  _QWORD *v33; // x11
  __int64 v34; // x9
  __int64 v35; // x11
  _OWORD *v36; // x14
  __int128 *v37; // x15
  __int64 v38; // x16
  __int128 v39; // q0
  __int128 v40; // q1
  __int64 v41; // t1
  char *v42; // x8
  _BYTE *v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 ItemByName; // x0
  int v48; // w21
  __int64 v49; // x0
  unsigned __int64 v50; // x0
  void *v51; // x8
  __int64 v52; // x13
  char *v53; // x23
  __int64 v54; // x12
  int v55; // w9
  char *v56; // x10
  _QWORD *v57; // x11
  __int64 v58; // x9
  __int64 v59; // x11
  _OWORD *v60; // x14
  __int128 *v61; // x15
  __int64 v62; // x16
  __int128 v63; // q0
  __int128 v64; // q1
  __int64 v65; // t1
  int v66; // w1
  __int64 CharacterByName; // x0
  int v68; // w21
  __int64 v69; // x0
  unsigned __int64 v70; // x0
  void *v71; // x8
  __int64 v72; // x13
  char *v73; // x23
  __int64 v74; // x12
  int v75; // w9
  char *v76; // x10
  _QWORD *v77; // x11
  __int64 v78; // x9
  __int64 v79; // x11
  _OWORD *v80; // x14
  __int128 *v81; // x15
  __int64 v82; // x16
  __int128 v83; // q0
  __int128 v84; // q1
  __int64 v85; // t1
  int v86; // w1
  __int64 v87; // x0
  int v88; // w21
  __int64 v89; // x0
  unsigned __int64 v90; // x0
  void *v91; // x8
  __int64 v92; // x13
  char *v93; // x23
  __int64 v94; // x12
  int v95; // w9
  char *v96; // x10
  _QWORD *v97; // x11
  __int64 v98; // x9
  __int64 v99; // x11
  _OWORD *v100; // x14
  __int128 *v101; // x15
  __int64 v102; // x16
  __int128 v103; // q0
  __int128 v104; // q1
  __int64 v105; // t1
  int v106; // w22
  __int64 ModeCarryable; // x0
  int v108; // w20
  __int64 v109; // x23
  int v110; // w21
  __int64 v111; // x0
  unsigned __int64 v112; // x0
  void *v113; // x8
  __int64 v114; // x13
  char *v115; // x24
  __int64 v116; // x12
  int v117; // w9
  char *v118; // x10
  _QWORD *v119; // x11
  __int64 v120; // x9
  __int64 v121; // x11
  _OWORD *v122; // x14
  __int128 *v123; // x15
  __int64 v124; // x16
  __int128 v125; // q0
  __int128 v126; // q1
  __int64 v127; // t1
  LogicBattleModeServer *v128; // x0
  __int64 v129; // x0
  int v130; // w20
  __int64 v131; // x23
  int v132; // w21
  __int64 v133; // x0
  unsigned __int64 v134; // x0
  void *v135; // x8
  __int64 v136; // x13
  char *v137; // x24
  __int64 v138; // x12
  int v139; // w9
  char *v140; // x10
  _QWORD *v141; // x11
  __int64 v142; // x9
  __int64 v143; // x11
  _OWORD *v144; // x14
  __int128 *v145; // x15
  __int64 v146; // x16
  __int128 v147; // q0
  __int128 v148; // q1
  __int64 v149; // t1
  __int64 v150; // x0
  int v151; // w20
  __int64 v152; // x23
  int v153; // w21
  __int64 v154; // x0
  unsigned __int64 v155; // x0
  void *v156; // x8
  __int64 v157; // x13
  char *v158; // x24
  __int64 v159; // x12
  int v160; // w9
  char *v161; // x10
  _QWORD *v162; // x11
  __int64 v163; // x9
  __int64 v164; // x11
  _OWORD *v165; // x14
  __int128 *v166; // x15
  __int64 v167; // x16
  __int128 v168; // q0
  __int128 v169; // q1
  __int64 v170; // t1
  __int64 ClosestItemForAI; // x0
  __int64 v172; // x25
  int v173; // w23
  int v174; // w24
  __int64 v175; // x0
  unsigned int v176; // w26
  int v177; // w20
  int v178; // w0
  int v179; // w1
  int v180; // w22
  int v181; // w26
  __int64 v182; // x0
  int v183; // w0
  int v184; // w8
  int v185; // w26
  __int64 v186; // x0
  int v187; // w20
  __int64 v188; // x0
  __int64 v189; // x21
  _QWORD *v190; // x26
  int v191; // w8
  __int64 v192; // x22
  _DWORD *v193; // x27
  unsigned int v194; // w28
  int v195; // w1
  LogicGamePlayUtil *v196; // x0
  int v197; // w4
  int v198; // w0
  int v199; // w9
  _DWORD *v201; // x27
  unsigned int v202; // w28
  int v203; // w1
  LogicGamePlayUtil *v204; // x0
  int v205; // w4
  int v206; // w0
  int v208; // w22
  __int64 v209; // x0
  __int64 v210; // x0
  __int64 TileMap; // x20
  LogicCharacterServer *v212; // x1
  const LogicGameObjectServer *v213; // x2
  __int64 EnemyForAI; // x21
  unsigned int v215; // w24
  unsigned int v216; // w25
  unsigned int v217; // w26
  unsigned int v218; // w0
  __int64 v219; // x0
  unsigned int v220; // w24
  unsigned int v221; // w25
  unsigned int v222; // w26
  unsigned int v223; // w0
  __int64 GameObjects; // x0
  __int64 v225; // x20
  _QWORD *v226; // x25
  __int64 v227; // x21
  _DWORD *v228; // x26
  int v229; // w24
  int v230; // w28
  int v231; // w24
  int v232; // w22
  int v233; // w24
  int v234; // w23
  int v235; // w24
  int v236; // w27
  int v237; // w1
  int v238; // w24
  int v239; // w1
  int v240; // w0
  LogicCharacterServer *v241; // x23
  int v242; // w20
  bool v243; // w27
  LogicCharacterServer *v244; // x25
  int v245; // w0
  int v246; // w1
  __int64 v247; // x22
  _QWORD *v248; // x9
  __int64 v249; // x28
  int v250; // w20
  LogicCharacterServer *v251; // x26
  int v252; // w24
  int v253; // w23
  int v254; // w24
  int v255; // w27
  int v256; // w24
  int v257; // w21
  int v258; // w24
  int v259; // w25
  int v260; // w1
  int v261; // w24
  int v262; // w1
  int v263; // w0
  char hasMoreThanTwoTeams; // w0
  int v265; // w12
  int v266; // w20
  __int64 Data; // x0
  int EffectiveWeaponRange; // w24
  int v269; // w26
  int v270; // w22
  int v271; // w26
  int v272; // w0
  int v273; // w1
  int v274; // w1
  bool v275; // w27
  int v276; // w22
  __int64 v277; // x0
  int PlayerCount; // w0
  int v279; // w24
  int v280; // w25
  int v281; // w28
  int i; // w26
  LogicBattleModeServer *v283; // x0
  __int64 v284; // x0
  int v285; // w8
  unsigned int v286; // w24
  unsigned int v287; // w25
  unsigned int v288; // w26
  unsigned int v289; // w0
  unsigned int v290; // w24
  unsigned int v291; // w25
  unsigned int v292; // w26
  unsigned int v293; // w0
  __int64 v294; // x22
  __int64 v295; // x0
  int v296; // w0
  int v297; // w1
  int v298; // w24
  int v299; // w22
  int v300; // w25
  int j; // w26
  LogicBattleModeServer *v302; // x0
  __int64 v303; // x0
  int v304; // w8
  __int64 v305; // x0
  int TeamScore; // w24
  __int64 v307; // x0
  int v308; // w26
  int v309; // w1
  __int64 v310; // x0
  bool v311; // cc
  _BOOL4 v312; // w8
  int v313; // w9
  int v314; // w8
  bool v315; // cc
  signed int v316; // w8
  __int64 v317; // x0
  int v318; // w20
  __int64 v319; // x22
  int v320; // w21
  __int64 v321; // x0
  unsigned __int64 v322; // x0
  void *v323; // x8
  __int64 v324; // x13
  char *v325; // x23
  __int64 v326; // x12
  int v327; // w9
  char *v328; // x10
  _QWORD *v329; // x11
  __int64 v330; // x9
  __int64 v331; // x11
  _OWORD *v332; // x14
  __int128 *v333; // x15
  __int64 v334; // x16
  __int128 v335; // q0
  __int128 v336; // q1
  __int64 v337; // t1
  LogicBattleModeServer *v338; // x0
  const LogicGameObjectServer *v339; // x2
  LogicBattleModeServer *v340; // x0
  bool v341; // w8
  unsigned int v342; // w24
  int v343; // w0
  int v344; // w21
  LogicBattleModeServer *v345; // x0
  int RandomInt; // w0
  int v347; // w0
  unsigned int v348; // w24
  int v349; // w0
  unsigned int v350; // w27
  __int64 v351; // x0
  __int64 v352; // x0
  unsigned int v353; // w26
  __int64 v354; // x0
  __int64 v355; // x0
  unsigned int v356; // w24
  unsigned int v357; // w27
  unsigned int v358; // w0
  _QWORD *Tile; // x0
  int v360; // w24
  unsigned int v361; // w24
  int v362; // w25
  int v363; // w0
  int v364; // w21
  LogicBattleModeServer *v365; // x0
  int v366; // w0
  int v367; // w0
  unsigned int v368; // w24
  int v369; // w0
  unsigned int v370; // w26
  __int64 v371; // x0
  __int64 v372; // x0
  unsigned int v373; // w25
  __int64 v374; // x0
  __int64 v375; // x0
  unsigned int v376; // w26
  unsigned int v377; // w24
  unsigned int v378; // w0
  _QWORD *v379; // x0
  unsigned int v380; // w24
  unsigned int v381; // w0
  __int64 v382; // x0
  __int64 v383; // x0
  int v384; // w24
  __int64 v385; // x0
  __int64 v386; // x0
  int v387; // w25
  int v388; // w22
  int v389; // w23
  __int64 v390; // x0
  int v391; // w8
  int v392; // w0
  int v393; // w21
  LogicBattleModeServer *v394; // x0
  unsigned int v395; // w24
  int v396; // w0
  int v397; // w21
  LogicBattleModeServer *v398; // x0
  unsigned int v399; // w25
  __int64 v400; // x0
  __int64 v401; // x0
  __int64 v402; // x0
  __int64 v403; // x0
  int v404; // w21
  __int64 v405; // x0
  int v406; // w0
  int v407; // w8
  int v408; // w8
  int v409; // w9
  int v410; // w8
  int v411; // w11
  int v412; // w9
  __int64 v413; // x9
  int v414; // w20
  __int64 v415; // x0
  LogicCharacterServer *v416; // x1
  int v417; // kr00_4
  __int64 v418; // x0
  int v419; // w22
  int v420; // w8
  unsigned int v421; // w21
  __int64 v422; // x0
  int RandomTileIndexForObject; // w21
  __int64 v424; // x0
  int v425; // w22
  __int64 v426; // x0
  int v427; // w21
  LogicCharacterServer *v428; // x1
  char v429; // w0
  __int64 v430; // x0
  __int64 v431; // x10
  __int64 *v432; // x8
  __int64 v433; // x10
  __int64 v434; // x21
  __int64 v435; // t1
  char canUseFastTravel; // w0
  __int64 v437; // x0
  __int64 v438; // x0
  char v439; // w8
  __int64 v440; // x0
  __int64 v441; // x0
  __int64 v442; // x21
  LogicGameObjectManagerServer **v443; // x0
  __int64 Characters; // x0
  int v445; // w1
  __int64 v446; // x8
  _QWORD *v447; // x25
  int v448; // w24
  int v449; // w20
  __int64 v450; // x26
  _DWORD *v451; // x22
  __int64 v452; // x0
  int v453; // w23
  int v454; // w28
  int v455; // w23
  int v456; // w23
  int v457; // w1
  int v458; // w0
  int v459; // w22
  int v460; // w0
  __int64 v461; // x8
  int v462; // w21
  int v463; // w22
  char v464; // w0
  int v465; // w22
  int v466; // w0
  int v467; // w22
  int v468; // w21
  unsigned int v469; // w23
  int v470; // w0
  int v471; // w4
  int DistanceSquaredBetween; // w0
  __int64 v473; // x0
  int v474; // w0
  int v475; // w22
  int v476; // w0
  int v477; // w23
  int v478; // w0
  int v479; // w22
  __int64 v480; // x0
  LogicRandom *LogicRandom; // x24
  int v482; // w0
  int v483; // w23
  int v484; // w0
  int v485; // w0
  __int64 ClosestProjectileFlyingAgainstYou; // x0
  int v487; // w20
  int v488; // w22
  unsigned int v489; // w21
  int v490; // w0
  int v491; // w0
  unsigned int v492; // w21
  int v493; // w0
  unsigned int v494; // w22
  __int64 v495; // x0
  __int64 v496; // x0
  int v497; // w21
  __int64 v498; // x0
  int v499; // w8
  int v500; // w2
  __int64 v501; // x0
  int v502; // w21
  LogicCharacterServer *v503; // x1
  int v504; // w22
  char v505; // w0
  __int64 v506; // x0
  __int64 v507; // x0
  char v508; // w5
  __int64 AreaEffectByName; // x0
  int v510; // w20
  __int64 v511; // x22
  int v512; // w21
  __int64 v513; // x0
  unsigned __int64 v514; // x0
  void *v515; // x8
  __int64 v516; // x13
  char *v517; // x23
  __int64 v518; // x12
  int v519; // w9
  char *v520; // x10
  _QWORD *v521; // x11
  __int64 v522; // x9
  __int64 v523; // x11
  _OWORD *v524; // x14
  __int128 *v525; // x15
  __int64 v526; // x16
  __int128 v527; // q0
  __int128 v528; // q1
  __int64 v529; // t1
  __int64 v530; // x0
  __int64 v531; // x0
  __int64 v532; // x0
  _QWORD *v533; // x8
  __int64 v534; // x0
  __int64 v535; // x20
  _QWORD *v536; // x23
  __int64 v537; // x21
  int v538; // w24
  int v539; // w25
  __int64 v540; // x0
  char v541; // w8
  __int64 v542; // x0
  __int64 v543; // x26
  __int64 v544; // x0
  int v545; // w27
  int v546; // w22
  int v547; // w27
  int v548; // w0
  int v549; // w1
  int v550; // w0
  int v551; // w27
  int v552; // w22
  int v553; // w28
  __int64 v554; // x0
  int v555; // w28
  __int64 v556; // x0
  int v557; // w28
  __int64 v558; // x0
  int v559; // w28
  __int64 v560; // x0
  signed int v561; // w26
  __int64 v562; // x0
  LogicRandom *v563; // x0
  int v564; // w25
  __int64 v565; // x0
  LogicRandom *v566; // x0
  int v567; // w24
  __int64 v568; // x0
  int v569; // w8
  int v570; // w21
  __int64 v571; // x0
  LogicRandom *v572; // x0
  __int64 v573; // x0
  int v574; // w8
  int v575; // w21
  __int64 v576; // x0
  LogicRandom *v577; // x0
  __int64 v578; // x22
  char v579; // w26
  _DWORD *v580; // x21
  int v581; // w20
  __int64 v582; // x0
  int v583; // w20
  __int64 v584; // x0
  LogicRandom *v585; // x0
  __int64 v586; // x0
  int v587; // w8
  int v588; // w20
  __int64 v589; // x0
  LogicRandom *v590; // x0
  int v591; // w20
  __int64 v592; // x0
  LogicRandom *v593; // x0
  int v594; // w21
  LogicBattleModeServer *v595; // x0
  int v596; // w20
  LogicBattleModeServer *v597; // x0
  unsigned int v598; // w22
  __int64 v599; // x0
  __int64 v600; // x0
  int v601; // w21
  __int64 v602; // x0
  int v603; // w8
  int v604; // w2
  bool v605; // w5
  LogicCharacterServer *v606; // x0
  int v607; // w1
  bool v608; // w6
  LogicRandom *v609; // x0
  int v610; // w8
  __int64 v611; // x0
  LogicRandom *v612; // x0
  __int64 v613; // x0
  int v614; // w20
  __int64 v615; // x0
  LogicRandom *v616; // x0
  LogicBattleModeServer *v617; // x0
  unsigned int v618; // w21
  LogicBattleModeServer *v619; // x0
  unsigned int v620; // w23
  __int64 v621; // x0
  __int64 v622; // x0
  int v623; // w21
  __int64 v624; // x0
  __int64 v625; // x0
  int v626; // w2
  int v627; // w9
  unsigned int v628; // w21
  _QWORD *v629; // x20
  int v630; // w28
  int v631; // w8
  __int64 v632; // x0
  int v633; // w23
  int v634; // w25
  int v635; // w26
  unsigned int v636; // w27
  int v637; // w0
  int v638; // w3
  int v639; // w4
  int v640; // w0
  _QWORD *v641; // x0
  _QWORD *v642; // x24
  unsigned int v643; // w21
  unsigned int v644; // w23
  unsigned int v645; // w24
  unsigned int v646; // w0
  char isPlayerLineOfSightClear; // w0
  int v648; // [xsp+0h] [xbp-1A0h]
  char isPlayerLineOfSightClearFromWater; // [xsp+24h] [xbp-17Ch]
  char isPlayerLineOfSightClearFromIndestructibleWall; // [xsp+28h] [xbp-178h]
  int v651; // [xsp+2Ch] [xbp-174h]
  int v652; // [xsp+3Ch] [xbp-164h]
  char v653; // [xsp+40h] [xbp-160h]
  unsigned int v654; // [xsp+44h] [xbp-15Ch]
  bool v655; // [xsp+50h] [xbp-150h]
  int v656; // [xsp+54h] [xbp-14Ch]
  signed int v657; // [xsp+58h] [xbp-148h]
  int v658; // [xsp+5Ch] [xbp-144h]
  __int64 v659; // [xsp+60h] [xbp-140h]
  int v660; // [xsp+6Ch] [xbp-134h]
  int v661; // [xsp+70h] [xbp-130h]
  int v662; // [xsp+74h] [xbp-12Ch]
  int v663; // [xsp+78h] [xbp-128h]
  bool v664; // [xsp+78h] [xbp-128h]
  int v665; // [xsp+80h] [xbp-120h]
  LogicCharacterServer *v666; // [xsp+80h] [xbp-120h]
  int v667; // [xsp+80h] [xbp-120h]
  _DWORD v668[2]; // [xsp+88h] [xbp-118h] BYREF
  __int64 v669; // [xsp+90h] [xbp-110h] BYREF
  __int64 v670; // [xsp+98h] [xbp-108h] BYREF
  __int64 v671; // [xsp+A0h] [xbp-100h] BYREF
  __int64 v672; // [xsp+A8h] [xbp-F8h] BYREF
  _BYTE v673[16]; // [xsp+B0h] [xbp-F0h] BYREF
  _BYTE v674[16]; // [xsp+C0h] [xbp-E0h] BYREF
  _BYTE v675[16]; // [xsp+D0h] [xbp-D0h] BYREF
  _BYTE v676[16]; // [xsp+E0h] [xbp-C0h] BYREF
  _BYTE v677[16]; // [xsp+F0h] [xbp-B0h] BYREF
  _BYTE v678[16]; // [xsp+100h] [xbp-A0h] BYREF
  _BYTE v679[16]; // [xsp+110h] [xbp-90h] BYREF
  _BYTE v680[16]; // [xsp+120h] [xbp-80h] BYREF
  char *v681; // [xsp+130h] [xbp-70h] BYREF
  __int64 v682; // [xsp+138h] [xbp-68h]
  __int64 v683; // [xsp+140h] [xbp-60h]

  v683 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TicksGone = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  if ( *(a1 + 332) < 1 )
  {
LABEL_7:
    v6 = 0;
  }
  else
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *(*(a1 + 320) + 8 * v4);
      if ( !*(LogicSkillServer::getData(v5) + 192) && *(v5 + 8) > 0 )
        break;
      if ( ++v4 >= *(a1 + 332) )
        goto LABEL_7;
    }
    v6 = 1;
  }
  Player = LogicGameObjectServer::getPlayer(a1);
  if ( !Player || (v8 = *(Player + 288), v8 == -1) )
    v8 = *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 256);
  v9 = v8 < 3;
  if ( v8 == 3 )
    v10 = 10;
  else
    v10 = 6;
  if ( v9 )
    v11 = 20;
  else
    v11 = v10;
  if ( *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 262) )
    v12 = 6;
  else
    v12 = v11;
  v13 = *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 172);
  if ( v13 > 7 || ((1 << v13) & 0xC2) == 0 )
    LogicCharacterServer::tickBotEmotes(a1);
  v14 = *(a1 + 276);
  if ( *(a1 + 1236) )
  {
    *(a1 + 1236) = 0;
    goto LABEL_25;
  }
  if ( TicksGone == v14 || TicksGone > *(a1 + 272) + v12 )
  {
LABEL_25:
    v15 = LogicGameObjectServer::getPlayer(a1);
    if ( v15 )
      *(v15 + 160) = 0;
    v16 = *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 236);
    v17 = *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 244);
    LogicCharacterServer::aiUpdateSeenEnemies(a1);
    if ( *(a1 + 914) )
    {
LABEL_28:
      if ( (LogicCharacterServer::isPlayerControlRemoved(a1) & 1) != 0 )
      {
        *(a1 + 272) = TicksGone;
        return;
      }
      v651 = v17;
      v652 = v14;
      v653 = v6;
      *(a1 + 668) = 0u;
      v19 = *(a1 + 176);
      v20 = *(a1 + 180);
      *(a1 + 338) = LogicCharacterServer::sm_attackWhileMoving;
      v656 = 100 * v19 / v20;
      v657 = TicksGone;
      v681 = 0;
      v682 = 0;
      v654 = v16;
      if ( TicksGone < 300 )
      {
LABEL_229:
        v210 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        TileMap = LogicBattleModeServer::getTileMap(v210);
        EnemyForAI = LogicCharacterServer::getEnemyForAI(a1, 0, 0, 1);
        v659 = TileMap;
        if ( !EnemyForAI )
        {
          isPlayerLineOfSightClearFromWater = 0;
          isPlayerLineOfSightClearFromIndestructibleWall = 0;
          v655 = 0;
          v241 = 0;
          v242 = 0;
          v243 = 0;
          goto LABEL_367;
        }
        v215 = LogicGameObjectServer::getX(a1);
        v216 = LogicGameObjectServer::getY(a1);
        v217 = LogicGameObjectServer::getX(EnemyForAI);
        v666 = EnemyForAI;
        v218 = LogicGameObjectServer::getY(EnemyForAI);
        if ( (LogicTileMap::isPlayerLineOfSightClear(TileMap, v215, v216, v217, v218) & 1) == 0 )
        {
          v219 = LogicCharacterServer::getEnemyForAI(a1, 0, 0, 0);
          if ( v219 )
          {
            v666 = v219;
          }
          else
          {
            EnemyForAI = LogicCharacterServer::getEnemyForAI(a1, 0, 0, 1);
            if ( !EnemyForAI )
            {
              isPlayerLineOfSightClearFromWater = 0;
              isPlayerLineOfSightClearFromIndestructibleWall = 0;
              v655 = 0;
              v241 = 0;
              v242 = 0;
              v243 = 0;
LABEL_364:
              TicksGone = v657;
              goto LABEL_367;
            }
            v286 = LogicGameObjectServer::getX(a1);
            v287 = LogicGameObjectServer::getY(a1);
            v288 = LogicGameObjectServer::getX(EnemyForAI);
            v289 = LogicGameObjectServer::getY(EnemyForAI);
            v666 = EnemyForAI;
            if ( (LogicTileMap::isPlayerLineOfSightClear(TileMap, v286, v287, v288, v289) & 1) == 0 )
            {
              v290 = LogicGameObjectServer::getX(a1);
              v291 = LogicGameObjectServer::getY(a1);
              v292 = LogicGameObjectServer::getX(EnemyForAI);
              v293 = LogicGameObjectServer::getY(EnemyForAI);
              isPlayerLineOfSightClearFromIndestructibleWall = LogicTileMap::isPlayerLineOfSightClearFromIndestructibleWall(
                                                                 TileMap,
                                                                 v290,
                                                                 v291,
                                                                 v292,
                                                                 v293);
              v655 = 0;
LABEL_234:
              v220 = LogicGameObjectServer::getX(a1);
              v221 = LogicGameObjectServer::getY(a1);
              v222 = LogicGameObjectServer::getX(v666);
              v223 = LogicGameObjectServer::getY(v666);
              isPlayerLineOfSightClearFromWater = LogicTileMap::isPlayerLineOfSightClearFromWater(
                                                    TileMap,
                                                    v220,
                                                    v221,
                                                    v222,
                                                    v223);
              GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
              v225 = *(GameObjects + 12);
              if ( v225 < 1 )
              {
                v658 = 0;
              }
              else
              {
                v226 = GameObjects;
                v227 = 0;
                v658 = 0;
                do
                {
                  v228 = *(*v226 + 8 * v227);
                  if ( (*(*v228 + 64LL))(v228) )
                    break;
                  if ( ((*(*v228 + 96LL))(v228) & 1) != 0 && v228 != a1 && v228[16] == *(a1 + 64) )
                  {
                    v229 = LogicGameObjectServer::getX(v228);
                    v230 = v229 - LogicGameObjectServer::getX(a1);
                    v231 = LogicGameObjectServer::getY(v228);
                    v232 = v231 - LogicGameObjectServer::getY(a1);
                    v233 = LogicGameObjectServer::getX(v228);
                    v234 = v233 - LogicGameObjectServer::getX(v666);
                    v235 = LogicGameObjectServer::getY(v228);
                    v236 = v235 - LogicGameObjectServer::getY(v666);
                    v238 = LogicMath::sqrt((v230 * v230 + v232 * v232), v237);
                    v240 = LogicMath::sqrt((v234 * v234 + v236 * v236), v239);
                    if ( v238 < 1200 || v240 <= 1199 )
                      v658 += 100 * v228[44] / v228[45];
                  }
                  ++v227;
                }
                while ( v225 != v227 );
              }
              v244 = v666;
              v662 = LogicGameObjectServer::getX(v666);
              v245 = LogicGameObjectServer::getY(v666);
              v247 = *(a1 + 732);
              v661 = v245;
              if ( v247 < 1 )
              {
                v250 = 0;
                v660 = 1;
              }
              else
              {
                v248 = (a1 + 720);
                v249 = 0;
                v250 = 0;
                v660 = 1;
                do
                {
                  v251 = *(*v248 + 8 * v249);
                  if ( v251 != v244 )
                  {
                    v252 = LogicGameObjectServer::getX(*(*v248 + 8 * v249));
                    v253 = v252 - LogicGameObjectServer::getX(a1);
                    v254 = LogicGameObjectServer::getY(v251);
                    v255 = v254 - LogicGameObjectServer::getY(a1);
                    v256 = LogicGameObjectServer::getX(v251);
                    v257 = v256 - LogicGameObjectServer::getX(v244);
                    v258 = LogicGameObjectServer::getY(v251);
                    v259 = v258 - LogicGameObjectServer::getY(v244);
                    v261 = LogicMath::sqrt((v253 * v253 + v255 * v255), v260);
                    v263 = LogicMath::sqrt((v257 * v257 + v259 * v259), v262);
                    if ( v261 < 1200 || v263 <= 1199 )
                    {
                      v662 += LogicGameObjectServer::getX(v251);
                      v661 += LogicGameObjectServer::getY(v251);
                      ++v660;
                      v250 += 100 * *(v251 + 44) / *(v251 + 45);
                    }
                    v248 = (a1 + 720);
                    v244 = v666;
                  }
                  ++v249;
                }
                while ( v247 != v249 );
              }
              v16 = v654;
              hasMoreThanTwoTeams = LogicGameModeUtil::hasMoreThanTwoTeams(v654, v246);
              v265 = 30 * v250 / -100;
              if ( (hasMoreThanTwoTeams & 1) != 0 )
                v265 = 0;
              if ( *(v244 + 280) )
                v266 = 30 * v658 / 100 + v656 + v265 - 10 * *(a1 + 628) + 5 * *(v244 + 157) - 100;
              else
                v266 = 30 * v658 / 100 + v656 + v265 - 10 * *(a1 + 628) + 5 * *(v244 + 157);
              Data = LogicGameObjectServer::getData(a1);
              EffectiveWeaponRange = LogicGamePlayUtil::getEffectiveWeaponRange(*(Data + 432), 0);
              if ( *(**(a1 + 320) + 16LL) <= 999 )
                v266 -= 60;
              v269 = LogicGameObjectServer::getX(a1);
              v270 = v269 - LogicGameObjectServer::getX(v244);
              v271 = LogicGameObjectServer::getY(a1);
              v272 = LogicGameObjectServer::getY(v244);
              v275 = LogicMath::sqrt((v270 * v270 + (v271 - v272) * (v271 - v272)), v273) < EffectiveWeaponRange - 200;
              switch ( v654 )
              {
                case 0u:
                  v276 = *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 224);
                  v277 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                  PlayerCount = LogicBattleModeServer::getPlayerCount(v277);
                  if ( PlayerCount < 1 )
                    goto LABEL_292;
                  v279 = PlayerCount;
                  v280 = 0;
                  v281 = 0;
                  for ( i = 0; i != v279; ++i )
                  {
                    v283 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                    v284 = LogicBattleModeServer::getPlayer(v283, i);
                    if ( v284 )
                    {
                      v285 = *(v284 + 40);
                      if ( *(v284 + 12) == *(a1 + 64) )
                        v280 += v285;
                      else
                        v281 += v285;
                    }
                  }
                  v311 = v280 <= v281;
                  v312 = v281 >= v651 - 1 || v280 >= v651 - 1;
                  if ( v280 < v281 )
                  {
                    v16 = v654;
                    if ( v276 )
                      v313 = 300;
                    else
                      v313 = 40;
                    if ( v312 )
                      v314 = v313;
                    else
                      v314 = 0;
                    v266 += v314;
                    goto LABEL_308;
                  }
                  v16 = v654;
                  v294 = v659;
                  v244 = v666;
                  if ( !v311 && v312 )
                    v266 -= 40;
                  break;
                case 3u:
                  v295 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                  v296 = LogicBattleModeServer::getPlayerCount(v295);
                  if ( v296 < 1 )
                  {
                    v300 = 0;
                    v299 = 0;
                  }
                  else
                  {
                    v298 = v296;
                    v299 = 0;
                    v300 = 0;
                    for ( j = 0; j != v298; ++j )
                    {
                      v302 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      v303 = LogicBattleModeServer::getPlayer(v302, j);
                      if ( v303 )
                      {
                        v304 = *(v303 + 40);
                        if ( *(v303 + 12) == *(a1 + 64) )
                          v299 += v304;
                        else
                          v300 += v304;
                      }
                    }
                  }
                  v315 = v299 <= v300;
                  v316 = LogicGameModeUtil::getBattleTicks(
                           (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 3),
                           v297)
                       - 400;
                  if ( v299 >= v300 )
                  {
                    v294 = v659;
                    v244 = v666;
                    if ( !v315 && v657 >= v316 )
                      v266 -= 30;
                  }
                  else
                  {
                    if ( v657 >= v316 )
                      v266 += 300;
LABEL_308:
                    v294 = v659;
                    v244 = v666;
                  }
                  break;
                case 7u:
                  v294 = v659;
                  if ( v657 >= (LogicGameModeUtil::getBattleTicks(&byte_7, v274) - 400) && !*(a1 + 64) )
                    v266 += 100;
                  break;
                case 0x11u:
                  v305 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                  TeamScore = LogicBattleModeServer::getTeamScore(v305, *(a1 + 64), 1);
                  v307 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                  v308 = LogicBattleModeServer::getTeamScore(v307, *(a1 + 64) ^ 1u, 1);
                  if ( v657 >= (LogicGameModeUtil::getBattleTicks(
                                  (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648 + 1),
                                  v309)
                              - 400) )
                  {
                    v294 = v659;
                    if ( v308 <= TeamScore )
                      v266 += 100;
                    else
                      v266 += 300;
                  }
                  else
                  {
                    v294 = v659;
                    if ( v308 > TeamScore )
                      v266 += 10 * (v308 - TeamScore);
                  }
                  v266 += 20;
                  break;
                default:
                  if ( (LogicGameModeUtil::playersCollectPowerCubes(v654, v274) & 1) != 0 )
                  {
                    v310 = LogicGameObjectServer::getData(v244);
                    v294 = v659;
                    if ( (LogicCharacterData::isHero(v310) & 1) != 0 )
                      v266 = *(a1 + 340) + v266 - *(v244 + 85);
                  }
                  else
                  {
LABEL_292:
                    v294 = v659;
                  }
                  break;
              }
              v243 = v655 && v275;
              v338 = LogicGameObjectServer::getLogicBattleModeServer(a1);
              v242 = LogicBattleModeServer::getRandomInt(v338, -10, 10) + v266;
              if ( (LogicGameModeUtil::isBigGameBoss(v16, a1, v339) & 1) != 0 )
              {
                v340 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                if ( LogicBattleModeServer::getRandomInt(v340, 0, 10) < 4 )
                  v242 += 300;
              }
              if ( LogicGameObjectServer::getX(a1) >= 600 && LogicGameObjectServer::getX(a1) <= *(v294 + 152) - 600 )
              {
                v341 = 0;
                if ( v242 <= 40 )
                  goto LABEL_348;
              }
              else if ( LogicGameObjectServer::getY(a1) >= 600 )
              {
                v341 = LogicGameObjectServer::getY(a1) > *(v294 + 156) - 600;
                if ( v242 <= 40 )
                {
LABEL_348:
                  if ( !v341 )
                  {
                    v664 = v243;
                    v342 = v662 / v660 - LogicGameObjectServer::getX(a1);
                    v343 = LogicGameObjectServer::getY(a1);
                    LogicVector2::LogicVector2(&v672, v342, (v661 / v660 - v343));
                    LogicVector2::normalize(&v672, 1200);
                    LogicVector2::LogicVector2(&v671);
                    v344 = 10;
                    while ( 1 )
                    {
                      v671 = v672;
                      v345 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      RandomInt = LogicBattleModeServer::getRandomInt(v345, -45, 45);
                      LogicVector2::rotate(&v671, RandomInt);
                      v347 = LogicGameObjectServer::getX(a1);
                      v348 = v347 - v671;
                      v349 = LogicGameObjectServer::getY(a1);
                      v350 = v349 - HIDWORD(v671);
                      v351 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      v352 = LogicBattleModeServer::getTileMap(v351);
                      v353 = LogicMath::clamp(v348, 1, (*(v352 + 152) - 2));
                      v354 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      v355 = LogicBattleModeServer::getTileMap(v354);
                      v356 = LogicMath::clamp(v350, 1, (*(v355 + 156) - 2));
                      v357 = LogicTileMap::logicToTile(v353);
                      v358 = LogicTileMap::logicToTile(v356);
                      Tile = LogicTileMap::getTile(v294, v357, v358);
                      if ( Tile )
                      {
                        if ( (LogicTileData::blocksMovement(*Tile) & 1) == 0
                          && (LogicTileMap::isPlayerLineOfSightClear(v294, v353, v356, (v662 / v660), (v661 / v660)) & 1) == 0 )
                        {
                          break;
                        }
                      }
                      if ( !--v344 )
                      {
                        v392 = LogicGameObjectServer::getX(a1);
                        v393 = v392 - v672;
                        v394 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v395 = v393 + LogicBattleModeServer::getRandomInt(v394, -150, 150);
                        v396 = LogicGameObjectServer::getY(a1);
                        v397 = v396 - HIDWORD(v672);
                        v398 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v399 = v397 + LogicBattleModeServer::getRandomInt(v398, -150, 150);
                        v400 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v401 = LogicBattleModeServer::getTileMap(v400);
                        v353 = LogicMath::clamp(v395, 1, (*(v401 + 152) - 2));
                        v402 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v403 = LogicBattleModeServer::getTileMap(v402);
                        v356 = LogicMath::clamp(v399, 1, (*(v403 + 156) - 2));
                        break;
                      }
                    }
                    v404 = 15 * *(a1 + 628) - v656;
                    v405 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                    v406 = LogicBattleModeServer::getRandomInt(v405, 20);
                    *(a1 + 688) = v353;
                    TicksGone = v657;
                    v16 = v654;
                    v241 = v666;
                    v243 = v664;
                    *(a1 + 704) = v356;
                    *(a1 + 672) = v404 + v406 + 100;
                    LODWORD(EnemyForAI) = 1;
LABEL_367:
                    v407 = *(a1 + 668);
                    if ( TicksGone == v652 )
                    {
                      if ( v407 >= 1 )
                        v408 = 0;
                      else
                        v408 = -1;
                    }
                    else
                    {
                      v409 = v407 & ~(v407 >> 31);
                      v9 = v407 < 1;
                      v410 = *(a1 + 676);
                      if ( v9 )
                        v411 = -1;
                      else
                        v411 = 0;
                      if ( *(a1 + 672) > v409 )
                      {
                        v409 = *(a1 + 672);
                        v411 = 1;
                      }
                      if ( v410 > v409 )
                      {
                        v412 = 2;
                      }
                      else
                      {
                        v410 = v409;
                        v412 = v411;
                      }
                      if ( *(a1 + 680) <= v410 )
                        v408 = v412;
                      else
                        v408 = 3;
                    }
                    v413 = *(a1 + 856);
                    if ( v16 == 5 && v413 )
                    {
                      v414 = *(a1 + 64);
                      *(a1 + 338) = 1;
                      v415 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      v417 = *(LogicBattleModeServer::getTileMap(v415) + 152);
                      if ( v414 )
                      {
                        v418 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v419 = *(LogicBattleModeServer::getTileMap(v418) + 156) - 1200;
                      }
                      else
                      {
                        v419 = 1200;
                      }
                      canUseFastTravel = LogicGamePlayUtil::canUseFastTravel(a1, v416);
                      LogicCharacterServer::moveTo(a1, v417 / 2, v419, 0, 0, 0, canUseFastTravel & 1);
                      LogicCharacterServer::AIthrowLaserBall(a1, v241, v655);
LABEL_401:
                      *(a1 + 272) = TicksGone;
                      goto LABEL_402;
                    }
                    if ( v16 == 16 && v413 )
                    {
                      v420 = *(a1 + 64);
                      *(a1 + 338) = 1;
                      if ( v420 )
                        v421 = 2;
                      else
                        v421 = 1;
                      v422 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      RandomTileIndexForObject = LogicBattleModeServer::getRandomTileIndexForObject(
                                                   v422,
                                                   56,
                                                   0xFFFFFFFFLL,
                                                   0,
                                                   0,
                                                   0,
                                                   v421);
                      v424 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      v425 = 300 * (RandomTileIndexForObject % *(LogicBattleModeServer::getTileMap(v424) + 144));
                      v426 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      v427 = 300 * (RandomTileIndexForObject / *(LogicBattleModeServer::getTileMap(v426) + 144));
                      v429 = LogicGamePlayUtil::canUseFastTravel(a1, v428);
                      LogicCharacterServer::moveTo(a1, v425, v427, 0, 0, 0, v429 & 1);
                      LogicCharacterServer::AIthrowCaptureFlag(a1);
                      goto LABEL_401;
                    }
                    if ( v16 == 22 && v413 )
                    {
                      *(a1 + 338) = 1;
                      v430 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      v431 = *(v430 + 844);
                      if ( v431 )
                      {
                        v432 = *(v430 + 832);
                        v433 = 8 * v431;
                        while ( 1 )
                        {
                          v435 = *v432++;
                          v434 = v435;
                          if ( *(v435 + 64) != *(a1 + 64) )
                            break;
                          v433 -= 8;
                          if ( !v433 )
                            goto LABEL_398;
                        }
                        v465 = LogicGameObjectServer::getX(v434);
                        v466 = LogicGameObjectServer::getY(v434);
                        LogicCharacterServer::moveTo(a1, v465, v466, 0, 0, 0, 0);
                      }
                      else
                      {
LABEL_398:
                        v434 = 0;
                      }
                      v467 = LogicGameObjectServer::getX(v434);
                      v468 = LogicGameObjectServer::getY(v434);
                      v469 = LogicGameObjectServer::getX(a1);
                      v470 = LogicGameObjectServer::getY(a1);
                      DistanceSquaredBetween = LogicGamePlayUtil::getDistanceSquaredBetween(
                                                 v469,
                                                 v470,
                                                 v467,
                                                 v468,
                                                 v471);
                      if ( DistanceSquaredBetween >= 1440000 && (DistanceSquaredBetween > 4409999 || !*(a1 + 913)) )
                      {
                        v473 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        LogicBattleModeServer::getRandomInt(v473, 100);
                      }
                      goto LABEL_401;
                    }
                    if ( v16 == 21 && v413 )
                    {
                      *(a1 + 338) = 1;
                      v441 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      v442 = LogicBattleModeServer::getTileMap(v441);
                      v443 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      Characters = LogicGameObjectManagerServer::getCharacters(*v443);
                      v446 = *(Characters + 12);
                      if ( v446 )
                      {
                        v447 = *Characters;
                        v448 = 0;
                        v449 = 0;
                        v450 = 8 * v446;
                        do
                        {
                          v451 = *v447;
                          v452 = LogicGameObjectServer::getData(*v447);
                          if ( (LogicCharacterData::isHero(v452) & 1) != 0
                            && v451[16] != *(a1 + 64)
                            && ((*(*v451 + 96LL))(v451) & 1) != 0 )
                          {
                            v453 = LogicGameObjectServer::getX(a1);
                            v454 = v453 - LogicGameObjectServer::getX(v451);
                            v455 = LogicGameObjectServer::getY(a1);
                            v456 = v455 - LogicGameObjectServer::getY(v451);
                            v458 = LogicMath::sqrt((v454 * v454 + v456 * v456), v457);
                            if ( v458 >= 1 )
                            {
                              v459 = v458;
                              v460 = LogicMath::clamp(10 - v458 / 0x12Cu, 1, 10);
                              v448 += 1000 * v460 * v454 / v459;
                              v449 += 1000 * v460 * v456 / v459;
                            }
                          }
                          v450 -= 8;
                          ++v447;
                        }
                        while ( v450 );
                      }
                      else
                      {
                        v449 = 0;
                        v448 = 0;
                      }
                      v474 = LogicMath::sqrt((v449 * v449 + v448 * v448), v445);
                      if ( v474 > 0 )
                      {
                        v475 = v474;
                        v476 = LogicGameObjectServer::getX(a1);
                        v477 = LogicMath::clamp((3000 * v448 / v475 + v476), 1, (*(v442 + 152) - 2));
                        v478 = LogicGameObjectServer::getY(a1);
                        v479 = LogicMath::clamp((3000 * v449 / v475 + v478), 1, (*(v442 + 156) - 2));
                        v480 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        LogicRandom = LogicBattleModeServer::getLogicRandom(v480);
                        v482 = LogicRandom::rand(LogicRandom, 3000);
                        v483 = LogicMath::clamp((v477 + v482 - 1500), 1, (*(v442 + 152) - 2));
                        v484 = LogicRandom::rand(LogicRandom, 3000);
                        v485 = LogicMath::clamp((v479 + v484 - 1500), 1, (*(v442 + 156) - 2));
                        LogicCharacterServer::moveTo(a1, v483, v485, 0, 0, 0, 0);
                      }
                      *(a1 + 272) = v657;
                      goto LABEL_402;
                    }
                    if ( v408 < 0 )
                    {
                      if ( (v653 & 1) == 0 )
                      {
                        ClosestProjectileFlyingAgainstYou = LogicCharacterServer::getClosestProjectileFlyingAgainstYou(
                                                              a1,
                                                              600);
                        if ( !ClosestProjectileFlyingAgainstYou
                          || (v487 = *(ClosestProjectileFlyingAgainstYou + 96), v487 == -1) )
                        {
                          v534 = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
                          v535 = *(v534 + 12);
                          v536 = v534;
                          if ( v535 < 1 )
                            goto LABEL_508;
                          v537 = 0;
                          v538 = 9999999;
                          v539 = -1;
                          v667 = -1;
                          do
                          {
                            v543 = *(*v536 + 8 * v537);
                            if ( (*(*v543 + 64LL))(v543) )
                              break;
                            if ( ((*(*v543 + 96LL))(v543) & 1) != 0 && v543 != a1 && *(v543 + 64) == *(a1 + 64) )
                            {
                              v544 = LogicGameObjectServer::getData(v543);
                              if ( (LogicCharacterData::isHero(v544) & 1) != 0 && !*(v543 + 337) )
                              {
                                v545 = LogicGameObjectServer::getX(v543);
                                v546 = v545 - LogicGameObjectServer::getX(a1);
                                v547 = LogicGameObjectServer::getY(v543);
                                v548 = LogicGameObjectServer::getY(a1);
                                v550 = LogicMath::sqrt((v546 * v546 + (v547 - v548) * (v547 - v548)), v549);
                                if ( v550 < v538 )
                                {
                                  v551 = v550;
                                  v552 = 2100;
                                  if ( v16 <= 0xB && ((1 << v16) & 0x884) != 0 )
                                    v552 = 12000;
                                  v553 = LogicGameObjectServer::getX(v543);
                                  v554 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                                  if ( v553 >= *(LogicBattleModeServer::getTileMap(v554) + 152) / 2 - v552
                                    && (v555 = LogicGameObjectServer::getX(v543),
                                        v556 = LogicGameObjectServer::getLogicBattleModeServer(a1),
                                        v555 <= v552 + *(LogicBattleModeServer::getTileMap(v556) + 152) / 2)
                                    && (v557 = LogicGameObjectServer::getY(v543),
                                        v558 = LogicGameObjectServer::getLogicBattleModeServer(a1),
                                        v557 >= *(LogicBattleModeServer::getTileMap(v558) + 156) / 2 - v552) )
                                  {
                                    v559 = LogicGameObjectServer::getY(v543);
                                    v560 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                                    v9 = v559 <= v552 + *(LogicBattleModeServer::getTileMap(v560) + 156) / 2;
                                    v16 = v654;
                                    if ( v9 )
                                    {
                                      v539 = LogicGameObjectServer::getX(v543);
                                      v538 = v551;
                                      v667 = LogicGameObjectServer::getY(v543);
                                    }
                                  }
                                  else
                                  {
                                    v16 = v654;
                                  }
                                }
                              }
                            }
                            ++v537;
                          }
                          while ( v535 != v537 );
                          v561 = v657;
                          if ( v539 == -1 )
                          {
LABEL_508:
                            v568 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                            v569 = *(LogicBattleModeServer::getTileMap(v568) + 152);
                            if ( v569 >= 0 )
                              v570 = v569;
                            else
                              v570 = v569 + 1;
                            v571 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                            v572 = LogicBattleModeServer::getLogicRandom(v571);
                            v564 = LogicRandom::rand(v572, 1201) + (v570 >> 1) - 600;
                            v573 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                            v574 = *(LogicBattleModeServer::getTileMap(v573) + 156);
                            if ( v574 >= 0 )
                              v575 = v574;
                            else
                              v575 = v574 + 1;
                            v576 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                            v577 = LogicBattleModeServer::getLogicRandom(v576);
                            v567 = LogicRandom::rand(v577, 1201) + (v575 >> 1) - 600;
                            if ( (LogicGameModeUtil::hasTwoBases(v16) & 1) != 0 )
                            {
                              if ( v535 < 1 )
                                goto LABEL_524;
                              v578 = 0;
                              v579 = 0;
                              do
                              {
                                v580 = *(*v536 + 8 * v578);
                                if ( (*(*v580 + 64LL))(v580) )
                                  break;
                                if ( ((*(*v580 + 96LL))(v580) & 1) != 0
                                  && v580[16] != *(a1 + 64)
                                  && *(LogicGameObjectServer::getData(v580) + 412) == 6 )
                                {
                                  v564 = LogicGameObjectServer::getX(v580);
                                  v567 = LogicGameObjectServer::getY(v580);
                                  v579 = 1;
                                }
                                ++v578;
                              }
                              while ( v535 != v578 );
                              if ( (v579 & 1) == 0 )
                              {
LABEL_524:
                                v581 = *(a1 + 64);
                                v582 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                                if ( v581 )
                                {
                                  v583 = *(LogicBattleModeServer::getTileMap(v582) + 148);
                                  v584 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                                  v585 = LogicBattleModeServer::getLogicRandom(v584);
                                  v567 = 300 * v583 - LogicRandom::rand(v585, 601) - 2700;
                                }
                                else
                                {
                                  v609 = LogicBattleModeServer::getLogicRandom(v582);
                                  v567 = LogicRandom::rand(v609, 601) + 2700;
                                }
                              }
                            }
                            v610 = LogicGameObjectServer::getGlobalID(a1) % 3;
                            if ( v610 == 2 )
                            {
                              v613 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                              v614 = *(LogicBattleModeServer::getTileMap(v613) + 152);
                              v615 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                              v616 = LogicBattleModeServer::getLogicRandom(v615);
                              v561 = v657;
                              v564 = v614 + LogicRandom::rand(v616, 601) - 900;
                            }
                            else
                            {
                              v561 = v657;
                              if ( v610 == 1 )
                              {
                                v611 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                                v612 = LogicBattleModeServer::getLogicRandom(v611);
                                v564 = LogicRandom::rand(v612, 601) + 300;
                              }
                            }
                          }
                          else
                          {
                            v562 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                            v563 = LogicBattleModeServer::getLogicRandom(v562);
                            v564 = v539 + LogicRandom::rand(v563, 301) - 150;
                            v565 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                            v566 = LogicBattleModeServer::getLogicRandom(v565);
                            v567 = v667 + LogicRandom::rand(v566, 301) - 150;
                          }
                          v617 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                          v618 = LogicBattleModeServer::getRandomInt(v617, -300, 300) + v564;
                          v619 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                          v620 = LogicBattleModeServer::getRandomInt(v619, -300, 300) + v567;
                          v621 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                          v622 = LogicBattleModeServer::getTileMap(v621);
                          v623 = LogicMath::clamp(v618, 1, (*(v622 + 152) - 2));
                          v624 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                          v625 = LogicBattleModeServer::getTileMap(v624);
                          v626 = LogicMath::clamp(v620, 1, (*(v625 + 156) - 2));
                          LogicCharacterServer::aiMoveToPreferForest(a1, v623, v626, 0, v656 < 60, 1, 0, 0, 1);
                          v627 = *(v659 + 144);
                          if ( v627 >= 2 )
                          {
                            v628 = 0;
                            v629 = 0;
                            v630 = 0x7FFFFFFF;
                            v631 = *(v659 + 148);
                            if ( v631 < 2 )
                              goto LABEL_545;
LABEL_547:
                            v632 = v659;
                            v633 = 0;
                            do
                            {
                              v641 = LogicTileMap::getTile(v632, v628, v633);
                              if ( v641 )
                              {
                                v642 = v641;
                                if ( (LogicTileData::blocksMovement(*v641) & 1) != 0
                                  && (LogicTileData::isDestructibleAny(*v642) & 1) != 0
                                  && ((LogicTileData::isDestructibleAny(*v642) & 1) == 0
                                   || (LogicTileData::blocksProjectiles(*v642) & 1) != 0
                                   || (LogicTileData::blocksMovement(*v642) & 1) != 0) )
                                {
                                  v634 = LogicTileMap::tileToLogic(*(v642 + 12));
                                  v635 = LogicTileMap::tileToLogic(*(v642 + 13));
                                  v636 = LogicGameObjectServer::getX(a1);
                                  v637 = LogicGameObjectServer::getY(a1);
                                  v638 = v635;
                                  v561 = v657;
                                  v640 = LogicGamePlayUtil::getDistanceSquaredBetween(v636, v637, v634, v638, v639);
                                  if ( v640 < v630 )
                                  {
                                    v629 = v642;
                                    v630 = v640;
                                  }
                                }
                              }
                              v632 = v659;
                              ++v633;
                              v631 = *(v659 + 148);
                            }
                            while ( v633 < v631 - 1 );
                            v627 = *(v659 + 144);
LABEL_545:
                            while ( ++v628 < v627 - 1 )
                            {
                              if ( v631 >= 2 )
                                goto LABEL_547;
                            }
                            if ( v629 && v630 < 2250000 )
                            {
                              v643 = LogicTileMap::tileToLogic(*(v629 + 12));
                              v644 = LogicTileMap::tileToLogic(*(v629 + 13));
                              v645 = LogicGameObjectServer::getX(a1);
                              v646 = LogicGameObjectServer::getY(a1);
                              LOBYTE(v648) = 0;
                              isPlayerLineOfSightClear = LogicTileMap::isPlayerLineOfSightClear(
                                                           v659,
                                                           v645,
                                                           v646,
                                                           v643,
                                                           v644,
                                                           0,
                                                           0,
                                                           1,
                                                           v648);
                              LogicCharacterServer::AIactivateAllSkillsOfType(
                                a1,
                                0,
                                0,
                                0,
                                0,
                                v643,
                                v644,
                                isPlayerLineOfSightClear & 1,
                                isPlayerLineOfSightClear & 1,
                                isPlayerLineOfSightClear & 1,
                                0,
                                0);
                            }
                          }
                          *(a1 + 272) = v561;
                          LogicCharacterServer::aiUseExploreSkills(a1);
LABEL_402:
                          v437 = LogicGameObjectServer::getData(a1);
                          if ( (LogicCharacterData::isHero(v437) & 1) != 0 )
                          {
                            v438 = LogicGameObjectServer::getPlayer(a1);
                            if ( !v438 || (LogicPlayer::hasUlti(v438) & 1) == 0 )
                              goto LABEL_405;
                          }
                          else
                          {
                            v440 = LogicGameObjectServer::getData(a1);
                            if ( (LogicCharacterData::isBoss(v440) & 1) == 0 )
                            {
LABEL_405:
                              v439 = 0;
                              goto LABEL_408;
                            }
                          }
                          v439 = 1;
LABEL_408:
                          *(a1 + 914) = v439;
                          *(a1 + 417) = 1;
                          if ( v681 )
                            ___ZdaPv(v681);
                          return;
                        }
                        v488 = *(ClosestProjectileFlyingAgainstYou + 100);
                        v489 = v487 - LogicGameObjectServer::getX(a1);
                        v490 = LogicGameObjectServer::getY(a1);
                        LogicVector2::LogicVector2(v668, v489, (v488 - v490));
                        LogicVector2::normalize(v668, 600);
                        v491 = LogicGameObjectServer::getX(a1);
                        v492 = v491 - v668[0];
                        v493 = LogicGameObjectServer::getY(a1);
                        v494 = v493 - v668[1];
                        v495 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v496 = LogicBattleModeServer::getTileMap(v495);
                        v497 = LogicMath::clamp(v492, 1, (*(v496 + 152) - 2));
                        v498 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v499 = *(LogicBattleModeServer::getTileMap(v498) + 156);
                        v500 = LogicMath::clamp(v494, 1, (v499 - 2));
                        *(a1 + 338) = 1;
                        LogicCharacterServer::aiMoveToPreferForest(a1, v497, v500, 0, v656 < 60, 1, 0, 0, 0);
                      }
LABEL_441:
                      *(a1 + 272) = TicksGone;
                      goto LABEL_402;
                    }
                    if ( v653 & 1 | (v408 != 1) )
                    {
                      if ( v653 & 1 | (v408 != 0) )
                      {
                        if ( (v653 & 1) == 0 )
                        {
                          v461 = a1 + 4LL * v408;
                          *(a1 + 338) = 1;
                          v462 = *(v461 + 684);
                          v463 = *(v461 + 700);
                          v464 = LogicGamePlayUtil::canUseFastTravel(a1, v212);
                          LogicCharacterServer::moveTo(a1, v462, v463, 0, 0, 0, v464 & 1);
                          if ( v656 > 69 || (v242 & 0x80000000) == 0 )
                            LogicCharacterServer::aiUseOffensiveSkills(
                              a1,
                              v241,
                              v655,
                              isPlayerLineOfSightClearFromIndestructibleWall & 1,
                              isPlayerLineOfSightClearFromWater & 1,
                              1);
                          goto LABEL_401;
                        }
                        goto LABEL_441;
                      }
                      if ( TicksGone == v652 )
                        goto LABEL_534;
                      if ( (LogicGameModeUtil::isBigGameBoss(v16, a1, v213) & 1) != 0 )
                      {
                        if ( *(a1 + 912) )
                        {
                          LogicCharacterServer::aiMoveToPreferForest(a1, *(a1 + 684), *(a1 + 700), 0, 0, 0, 1, v243, 0);
                          goto LABEL_534;
                        }
                        v586 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v587 = *(LogicBattleModeServer::getTileMap(v586) + 152);
                        if ( v587 >= 0 )
                          v588 = v587;
                        else
                          v588 = v587 + 1;
                        v589 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v590 = LogicBattleModeServer::getLogicRandom(v589);
                        v591 = LogicRandom::rand(v590, 1201) + (v588 >> 1);
                        v592 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v593 = LogicBattleModeServer::getLogicRandom(v592);
                        v594 = LogicRandom::rand(v593, 601);
                        v595 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v596 = v591 + LogicBattleModeServer::getRandomInt(v595, -300, 300);
                        v597 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v598 = v594 + LogicBattleModeServer::getRandomInt(v597, -300, 300) + 2700;
                        v599 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v600 = LogicBattleModeServer::getTileMap(v599);
                        v601 = LogicMath::clamp((v596 - 600), 1, (*(v600 + 152) - 2));
                        v602 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                        v603 = *(LogicBattleModeServer::getTileMap(v602) + 156);
                        v604 = LogicMath::clamp(v598, 1, (v603 - 2));
                        v605 = 1;
                        v606 = a1;
                        v607 = v601;
                        v608 = 0;
LABEL_533:
                        LogicCharacterServer::aiMoveToPreferForest(v606, v607, v604, 0, 0, v605, v608, 0, 0);
                        goto LABEL_534;
                      }
                      if ( !*(a1 + 912) )
                        goto LABEL_534;
                      v542 = LogicGameObjectServer::getData(a1);
                      if ( (LogicCharacterData::isMelee(v542) & 1) == 0 && (v16 != 7 || *(a1 + 64)) )
                      {
                        v607 = *(a1 + 684);
                        v604 = *(a1 + 700);
                        v608 = 1;
                        v606 = a1;
                        v605 = 0;
                        goto LABEL_533;
                      }
                      v502 = *(a1 + 684);
                      v504 = *(a1 + 700);
LABEL_445:
                      v505 = LogicGamePlayUtil::canUseFastTravel(a1, v503);
                      LogicCharacterServer::moveTo(a1, v502, v504, 0, 0, 0, v505 & 1);
LABEL_534:
                      v541 = isPlayerLineOfSightClearFromIndestructibleWall;
                      v508 = 1;
                      goto LABEL_535;
                    }
                    *(a1 + 338) = 1;
                    if ( (LogicCharacterServer::aiMoveToPreferForest(
                            a1,
                            *(a1 + 688),
                            *(a1 + 704),
                            0,
                            v656 < 60,
                            1,
                            0,
                            0,
                            0)
                        & 1) == 0 )
                    {
                      v501 = LogicGameObjectServer::getData(a1);
                      if ( (EnemyForAI & LogicCharacterData::isMelee(v501)) == 1 )
                      {
                        v502 = LogicGameObjectServer::getX(v241);
                        v504 = LogicGameObjectServer::getY(v241);
                        goto LABEL_445;
                      }
                    }
                    v506 = LogicGameObjectServer::getData(a1);
                    if ( (LogicCharacterData::isHero(v506) & 1) != 0 )
                    {
                      v507 = LogicGameObjectServer::getPlayer(a1);
                      if ( !v507 || (LogicPlayer::hasUlti(v507) & 1) == 0 )
                        goto LABEL_449;
                    }
                    else
                    {
                      v530 = LogicGameObjectServer::getData(a1);
                      if ( (LogicCharacterData::isBoss(v530) & 1) == 0 )
                      {
LABEL_449:
                        v508 = 1;
LABEL_484:
                        v541 = isPlayerLineOfSightClearFromIndestructibleWall;
LABEL_535:
                        LogicCharacterServer::aiUseOffensiveSkills(
                          a1,
                          v241,
                          v655,
                          v541 & 1,
                          isPlayerLineOfSightClearFromWater & 1,
                          v508);
                        *(a1 + 272) = TicksGone;
                        goto LABEL_402;
                      }
                    }
                    v531 = LogicGameObjectServer::getData(a1);
                    if ( (LogicCharacterData::isHero(v531) & 1) != 0 )
                    {
                      v532 = LogicGameObjectServer::getPlayer(a1);
                      if ( !v532 || (LogicPlayer::hasUlti(v532) & 1) == 0 )
                        goto LABEL_478;
                    }
                    else
                    {
                      v540 = LogicGameObjectServer::getData(a1);
                      if ( (LogicCharacterData::isBoss(v540) & 1) == 0 )
                      {
LABEL_478:
                        v533 = *(a1 + 320);
LABEL_483:
                        v508 = *(LogicSkillServer::getData(*v533) + 192) != 2;
                        goto LABEL_484;
                      }
                    }
                    v533 = (*(a1 + 320) + 8LL);
                    goto LABEL_483;
                  }
                }
              }
              v360 = LogicGameObjectServer::getX(v244);
              v361 = v360 - LogicGameObjectServer::getX(a1);
              v362 = LogicGameObjectServer::getY(v244);
              v363 = LogicGameObjectServer::getY(a1);
              LogicVector2::LogicVector2(&v670, v361, (v362 - v363));
              LogicVector2::normalize(&v670, 1200);
              LogicVector2::LogicVector2(&v669);
              v364 = 10;
              while ( 1 )
              {
                v669 = v670;
                v365 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                v366 = LogicBattleModeServer::getRandomInt(v365, -60, 60);
                LogicVector2::rotate(&v669, v366);
                v367 = LogicGameObjectServer::getX(a1);
                v368 = v669 + v367;
                v369 = LogicGameObjectServer::getY(a1);
                v370 = HIDWORD(v669) + v369;
                v371 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                v372 = LogicBattleModeServer::getTileMap(v371);
                v373 = LogicMath::clamp(v368, 1, (*(v372 + 152) - 2));
                v374 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                v375 = LogicBattleModeServer::getTileMap(v374);
                v376 = LogicMath::clamp(v370, 1, (*(v375 + 156) - 2));
                v377 = LogicTileMap::logicToTile(v373);
                v378 = LogicTileMap::logicToTile(v376);
                v379 = LogicTileMap::getTile(v294, v377, v378);
                if ( v379 )
                {
                  if ( (LogicTileData::blocksMovement(*v379) & 1) == 0 )
                  {
                    v380 = LogicGameObjectServer::getX(v666);
                    v381 = LogicGameObjectServer::getY(v666);
                    if ( (LogicTileMap::isPlayerLineOfSightClear(v294, v373, v376, v380, v381) & 1) != 0 )
                      break;
                  }
                }
                if ( !--v364 )
                {
                  v373 = LogicGameObjectServer::getX(v666);
                  v376 = LogicGameObjectServer::getY(v666);
                  break;
                }
              }
              v382 = LogicGameObjectServer::getLogicBattleModeServer(a1);
              v383 = LogicBattleModeServer::getTileMap(v382);
              LODWORD(EnemyForAI) = 1;
              v384 = LogicMath::clamp(v373, 1, (*(v383 + 152) - 2));
              v385 = LogicGameObjectServer::getLogicBattleModeServer(a1);
              v386 = LogicBattleModeServer::getTileMap(v385);
              v387 = LogicMath::clamp(v376, 1, (*(v386 + 156) - 2));
              v388 = 100 * *(v666 + 44) / *(v666 + 45);
              v389 = 5 * *(v666 + 157);
              v390 = LogicGameObjectServer::getLogicBattleModeServer(a1);
              v391 = v389 - v388 + LogicBattleModeServer::getRandomInt(v390, 20) + 105;
              v241 = v666;
              *(a1 + 684) = v384;
              *(a1 + 668) = v391;
              *(a1 + 700) = v387;
              goto LABEL_364;
            }
          }
        }
        isPlayerLineOfSightClearFromIndestructibleWall = 1;
        v655 = 1;
        goto LABEL_234;
      }
      if ( v16 == 11 )
      {
        String::String(v679, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11899);
        ItemByName = LogicDataTables::getItemByName(v679, 0);
        v22 = HIDWORD(v682);
        v23 = ItemByName;
        if ( HIDWORD(v682) == v682 )
        {
          v48 = 2 * HIDWORD(v682) ? 2 * HIDWORD(v682) : 5;
          if ( SHIDWORD(v682) < v48 )
          {
            if ( v48 >> 61 )
              v49 = -1;
            else
              v49 = 8LL * v48;
            v50 = ___Znam(v49);
            v51 = v681;
            v52 = (v22 - 1);
            v53 = v50;
            if ( v22 >= 1 )
            {
              v54 = v52 + 1;
              v55 = v22;
              v56 = v681;
              v57 = v50;
              if ( (v52 + 1) < 4 )
                goto LABEL_564;
              v58 = 8 * v52 + 8;
              if ( v50 < &v681[v58] )
              {
                v9 = v50 + v58 > v681;
                v55 = v22;
                v56 = v681;
                v57 = v50;
                if ( v9 )
                  goto LABEL_564;
              }
              v59 = 8 * (v54 & 0x1FFFFFFFCLL);
              v60 = (v50 + 16);
              v55 = v22 - (v54 & 0xFFFFFFFC);
              v56 = &v681[v59];
              v57 = (v50 + v59);
              v61 = (v681 + 16);
              v62 = v54 & 0x1FFFFFFFCLL;
              do
              {
                v63 = *(v61 - 1);
                v64 = *v61;
                v62 -= 4;
                v61 += 2;
                *(v60 - 1) = v63;
                *v60 = v64;
                v60 += 2;
              }
              while ( v62 );
              if ( v54 != (v54 & 0x1FFFFFFFCLL) )
              {
LABEL_564:
                do
                {
                  v65 = *v56;
                  v56 += 8;
                  --v55;
                  *v57++ = v65;
                }
                while ( v55 > 0 );
              }
            }
            if ( v51 )
            {
              ___ZdaPv(v51);
              v22 = HIDWORD(v682);
            }
            v681 = v53;
            LODWORD(v682) = v48;
          }
        }
        v42 = v681;
        HIDWORD(v682) = v22 + 1;
        v43 = v679;
      }
      else if ( v16 )
      {
        if ( (LogicGameModeUtil::playersCollectBountyStars(v16, v18) & 1) != 0 )
        {
          String::String(v678, str_12_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11900);
          CharacterByName = LogicDataTables::getCharacterByName(v678, 0);
          v22 = HIDWORD(v682);
          v23 = CharacterByName;
          if ( HIDWORD(v682) == v682 )
          {
            v68 = 2 * HIDWORD(v682) ? 2 * HIDWORD(v682) : 5;
            if ( SHIDWORD(v682) < v68 )
            {
              if ( v68 >> 61 )
                v69 = -1;
              else
                v69 = 8LL * v68;
              v70 = ___Znam(v69);
              v71 = v681;
              v72 = (v22 - 1);
              v73 = v70;
              if ( v22 >= 1 )
              {
                v74 = v72 + 1;
                v75 = v22;
                v76 = v681;
                v77 = v70;
                if ( (v72 + 1) < 4 )
                  goto LABEL_565;
                v78 = 8 * v72 + 8;
                if ( v70 < &v681[v78] )
                {
                  v9 = v70 + v78 > v681;
                  v75 = v22;
                  v76 = v681;
                  v77 = v70;
                  if ( v9 )
                    goto LABEL_565;
                }
                v79 = 8 * (v74 & 0x1FFFFFFFCLL);
                v80 = (v70 + 16);
                v75 = v22 - (v74 & 0xFFFFFFFC);
                v76 = &v681[v79];
                v77 = (v70 + v79);
                v81 = (v681 + 16);
                v82 = v74 & 0x1FFFFFFFCLL;
                do
                {
                  v83 = *(v81 - 1);
                  v84 = *v81;
                  v82 -= 4;
                  v81 += 2;
                  *(v80 - 1) = v83;
                  *v80 = v84;
                  v80 += 2;
                }
                while ( v82 );
                if ( v74 != (v74 & 0x1FFFFFFFCLL) )
                {
LABEL_565:
                  do
                  {
                    v85 = *v76;
                    v76 += 8;
                    --v75;
                    *v77++ = v85;
                  }
                  while ( v75 > 0 );
                }
              }
              if ( v71 )
              {
                ___ZdaPv(v71);
                v22 = HIDWORD(v682);
              }
              v681 = v73;
              LODWORD(v682) = v68;
            }
          }
          v42 = v681;
          HIDWORD(v682) = v22 + 1;
          v43 = v678;
        }
        else
        {
          if ( (LogicGameModeUtil::playersCollectPowerCubes(v16, v66) & 1) == 0 )
          {
            if ( v16 == 23 )
            {
              String::String(v675, str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11903);
              AreaEffectByName = LogicDataTables::getAreaEffectByName(v675, 0);
              v510 = HIDWORD(v682);
              v511 = AreaEffectByName;
              if ( HIDWORD(v682) == v682 )
              {
                v512 = 2 * HIDWORD(v682) ? 2 * HIDWORD(v682) : 5;
                if ( SHIDWORD(v682) < v512 )
                {
                  if ( v512 >> 61 )
                    v513 = -1;
                  else
                    v513 = 8LL * v512;
                  v514 = ___Znam(v513);
                  v515 = v681;
                  v516 = (v510 - 1);
                  v517 = v514;
                  if ( v510 >= 1 )
                  {
                    v518 = v516 + 1;
                    v519 = v510;
                    v520 = v681;
                    v521 = v514;
                    if ( (v516 + 1) < 4 )
                      goto LABEL_566;
                    v522 = 8 * v516 + 8;
                    if ( v514 < &v681[v522] )
                    {
                      v9 = v514 + v522 > v681;
                      v519 = v510;
                      v520 = v681;
                      v521 = v514;
                      if ( v9 )
                        goto LABEL_566;
                    }
                    v523 = 8 * (v518 & 0x1FFFFFFFCLL);
                    v524 = (v514 + 16);
                    v519 = v510 - (v518 & 0xFFFFFFFC);
                    v520 = &v681[v523];
                    v521 = (v514 + v523);
                    v525 = (v681 + 16);
                    v526 = v518 & 0x1FFFFFFFCLL;
                    do
                    {
                      v527 = *(v525 - 1);
                      v528 = *v525;
                      v526 -= 4;
                      v525 += 2;
                      *(v524 - 1) = v527;
                      *v524 = v528;
                      v524 += 2;
                    }
                    while ( v526 );
                    if ( v518 != (v518 & 0x1FFFFFFFCLL) )
                    {
LABEL_566:
                      do
                      {
                        v529 = *v520;
                        v520 += 8;
                        --v519;
                        *v521++ = v529;
                      }
                      while ( v519 > 0 );
                    }
                  }
                  if ( v515 )
                  {
                    ___ZdaPv(v515);
                    v510 = HIDWORD(v682);
                  }
                  v681 = v517;
                  LODWORD(v682) = v512;
                }
              }
              HIDWORD(v682) = v510 + 1;
              *&v681[8 * v510] = v511;
              String::~String(v675);
              v106 = 300;
              goto LABEL_126;
            }
            if ( v16 == 17 )
            {
              String::String(v676, str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11902);
              v317 = LogicDataTables::getAreaEffectByName(v676, 0);
              v318 = HIDWORD(v682);
              v319 = v317;
              if ( HIDWORD(v682) == v682 )
              {
                v320 = 2 * HIDWORD(v682) ? 2 * HIDWORD(v682) : 5;
                if ( SHIDWORD(v682) < v320 )
                {
                  if ( v320 >> 61 )
                    v321 = -1;
                  else
                    v321 = 8LL * v320;
                  v322 = ___Znam(v321);
                  v323 = v681;
                  v324 = (v318 - 1);
                  v325 = v322;
                  if ( v318 >= 1 )
                  {
                    v326 = v324 + 1;
                    v327 = v318;
                    v328 = v681;
                    v329 = v322;
                    if ( (v324 + 1) < 4 )
                      goto LABEL_567;
                    v330 = 8 * v324 + 8;
                    if ( v322 < &v681[v330] )
                    {
                      v9 = v322 + v330 > v681;
                      v327 = v318;
                      v328 = v681;
                      v329 = v322;
                      if ( v9 )
                        goto LABEL_567;
                    }
                    v331 = 8 * (v326 & 0x1FFFFFFFCLL);
                    v332 = (v322 + 16);
                    v327 = v318 - (v326 & 0xFFFFFFFC);
                    v328 = &v681[v331];
                    v329 = (v322 + v331);
                    v333 = (v681 + 16);
                    v334 = v326 & 0x1FFFFFFFCLL;
                    do
                    {
                      v335 = *(v333 - 1);
                      v336 = *v333;
                      v334 -= 4;
                      v333 += 2;
                      *(v332 - 1) = v335;
                      *v332 = v336;
                      v332 += 2;
                    }
                    while ( v334 );
                    if ( v326 != (v326 & 0x1FFFFFFFCLL) )
                    {
LABEL_567:
                      do
                      {
                        v337 = *v328;
                        v328 += 8;
                        --v327;
                        *v329++ = v337;
                      }
                      while ( v327 > 0 );
                    }
                  }
                  if ( v323 )
                  {
                    ___ZdaPv(v323);
                    v318 = HIDWORD(v682);
                  }
                  v681 = v325;
                  LODWORD(v682) = v320;
                }
              }
              HIDWORD(v682) = v318 + 1;
              *&v681[8 * v318] = v319;
              String::~String(v676);
              v106 = LogicBattleModeServer::KING_OF_HILL_BASE_RADIUS - 300;
              goto LABEL_126;
            }
LABEL_125:
            v106 = 0;
LABEL_126:
            ModeCarryable = LogicGameModeUtil::getModeCarryable(v16, v86);
            if ( ModeCarryable )
            {
              v108 = HIDWORD(v682);
              v109 = ModeCarryable;
              if ( HIDWORD(v682) == v682 )
              {
                v110 = 2 * HIDWORD(v682) ? 2 * HIDWORD(v682) : 5;
                if ( SHIDWORD(v682) < v110 )
                {
                  if ( v110 >> 61 )
                    v111 = -1;
                  else
                    v111 = 8LL * v110;
                  v112 = ___Znam(v111);
                  v113 = v681;
                  v114 = (v108 - 1);
                  v115 = v112;
                  if ( v108 >= 1 )
                  {
                    v116 = v114 + 1;
                    v117 = v108;
                    v118 = v681;
                    v119 = v112;
                    if ( (v114 + 1) < 4 )
                      goto LABEL_568;
                    v120 = 8 * v114 + 8;
                    if ( v112 < &v681[v120] )
                    {
                      v9 = v112 + v120 > v681;
                      v117 = v108;
                      v118 = v681;
                      v119 = v112;
                      if ( v9 )
                        goto LABEL_568;
                    }
                    v121 = 8 * (v116 & 0x1FFFFFFFCLL);
                    v122 = (v112 + 16);
                    v117 = v108 - (v116 & 0xFFFFFFFC);
                    v118 = &v681[v121];
                    v119 = (v112 + v121);
                    v123 = (v681 + 16);
                    v124 = v116 & 0x1FFFFFFFCLL;
                    do
                    {
                      v125 = *(v123 - 1);
                      v126 = *v123;
                      v124 -= 4;
                      v123 += 2;
                      *(v122 - 1) = v125;
                      *v122 = v126;
                      v122 += 2;
                    }
                    while ( v124 );
                    if ( v116 != (v116 & 0x1FFFFFFFCLL) )
                    {
LABEL_568:
                      do
                      {
                        v127 = *v118;
                        v118 += 8;
                        --v117;
                        *v119++ = v127;
                      }
                      while ( v117 > 0 );
                    }
                  }
                  if ( v113 )
                  {
                    ___ZdaPv(v113);
                    v108 = HIDWORD(v682);
                  }
                  v681 = v115;
                  LODWORD(v682) = v110;
                }
              }
              HIDWORD(v682) = v108 + 1;
              *&v681[8 * v108] = v109;
            }
            v128 = LogicGameObjectServer::getLogicBattleModeServer(a1);
            if ( (LogicBattleModeServer::hasEventModifier(v128, 1) & 1) != 0 )
            {
              String::String(v674, str_16_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11904);
              v129 = LogicDataTables::getItemByName(v674, 0);
              v130 = HIDWORD(v682);
              v131 = v129;
              if ( HIDWORD(v682) == v682 )
              {
                v132 = 2 * HIDWORD(v682) ? 2 * HIDWORD(v682) : 5;
                if ( SHIDWORD(v682) < v132 )
                {
                  if ( v132 >> 61 )
                    v133 = -1;
                  else
                    v133 = 8LL * v132;
                  v134 = ___Znam(v133);
                  v135 = v681;
                  v136 = (v130 - 1);
                  v137 = v134;
                  if ( v130 >= 1 )
                  {
                    v138 = v136 + 1;
                    v139 = v130;
                    v140 = v681;
                    v141 = v134;
                    if ( (v136 + 1) < 4 )
                      goto LABEL_569;
                    v142 = 8 * v136 + 8;
                    if ( v134 < &v681[v142] )
                    {
                      v9 = v134 + v142 > v681;
                      v139 = v130;
                      v140 = v681;
                      v141 = v134;
                      if ( v9 )
                        goto LABEL_569;
                    }
                    v143 = 8 * (v138 & 0x1FFFFFFFCLL);
                    v144 = (v134 + 16);
                    v139 = v130 - (v138 & 0xFFFFFFFC);
                    v140 = &v681[v143];
                    v141 = (v134 + v143);
                    v145 = (v681 + 16);
                    v146 = v138 & 0x1FFFFFFFCLL;
                    do
                    {
                      v147 = *(v145 - 1);
                      v148 = *v145;
                      v146 -= 4;
                      v145 += 2;
                      *(v144 - 1) = v147;
                      *v144 = v148;
                      v144 += 2;
                    }
                    while ( v146 );
                    if ( v138 != (v138 & 0x1FFFFFFFCLL) )
                    {
LABEL_569:
                      do
                      {
                        v149 = *v140;
                        v140 += 8;
                        --v139;
                        *v141++ = v149;
                      }
                      while ( v139 > 0 );
                    }
                  }
                  if ( v135 )
                  {
                    ___ZdaPv(v135);
                    v130 = HIDWORD(v682);
                  }
                  v681 = v137;
                  LODWORD(v682) = v132;
                }
              }
              HIDWORD(v682) = v130 + 1;
              *&v681[8 * v130] = v131;
              String::~String(v674);
            }
            String::String(v673, str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11905);
            v150 = LogicDataTables::getItemByName(v673, 0);
            v151 = HIDWORD(v682);
            v152 = v150;
            if ( HIDWORD(v682) == v682 )
            {
              v153 = 2 * HIDWORD(v682) ? 2 * HIDWORD(v682) : 5;
              if ( SHIDWORD(v682) < v153 )
              {
                if ( v153 >> 61 )
                  v154 = -1;
                else
                  v154 = 8LL * v153;
                v155 = ___Znam(v154);
                v156 = v681;
                v157 = (v151 - 1);
                v158 = v155;
                if ( v151 >= 1 )
                {
                  v159 = v157 + 1;
                  v160 = v151;
                  v161 = v681;
                  v162 = v155;
                  if ( (v157 + 1) < 4 )
                    goto LABEL_570;
                  v163 = 8 * v157 + 8;
                  if ( v155 < &v681[v163] )
                  {
                    v9 = v155 + v163 > v681;
                    v160 = v151;
                    v161 = v681;
                    v162 = v155;
                    if ( v9 )
                      goto LABEL_570;
                  }
                  v164 = 8 * (v159 & 0x1FFFFFFFCLL);
                  v165 = (v155 + 16);
                  v160 = v151 - (v159 & 0xFFFFFFFC);
                  v161 = &v681[v164];
                  v162 = (v155 + v164);
                  v166 = (v681 + 16);
                  v167 = v159 & 0x1FFFFFFFCLL;
                  do
                  {
                    v168 = *(v166 - 1);
                    v169 = *v166;
                    v167 -= 4;
                    v166 += 2;
                    *(v165 - 1) = v168;
                    *v165 = v169;
                    v165 += 2;
                  }
                  while ( v167 );
                  if ( v159 != (v159 & 0x1FFFFFFFCLL) )
                  {
LABEL_570:
                    do
                    {
                      v170 = *v161;
                      v161 += 8;
                      --v160;
                      *v162++ = v170;
                    }
                    while ( v160 > 0 );
                  }
                }
                if ( v156 )
                {
                  ___ZdaPv(v156);
                  v151 = HIDWORD(v682);
                }
                v681 = v158;
                LODWORD(v682) = v153;
              }
            }
            HIDWORD(v682) = v151 + 1;
            *&v681[8 * v151] = v152;
            String::~String(v673);
            if ( HIDWORD(v682) )
            {
              ClosestItemForAI = LogicCharacterServer::getClosestItemForAI(a1, &v681, *(a1 + 64));
              if ( ClosestItemForAI )
              {
                v172 = ClosestItemForAI;
                v173 = LogicGameObjectServer::getX(ClosestItemForAI);
                v174 = LogicGameObjectServer::getY(v172);
                if ( v106 >= 1 )
                {
                  v175 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                  v176 = LogicBattleModeServer::getRandomInt(v175, 360);
                  v173 += LogicMath::getRotatedX(v106, 0, v176);
                  v174 += LogicMath::getRotatedY(v106, 0, v176);
                }
                v177 = LogicGameObjectServer::getX(a1) - v173;
                v178 = LogicGameObjectServer::getY(a1);
                v180 = LogicMath::sqrt((v177 * v177 + (v178 - v174) * (v178 - v174)), v179);
                v181 = LogicMath::max(1, (v656 + v180 / -20 + 10));
                v182 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                v183 = LogicBattleModeServer::getRandomInt(v182, 20);
                v663 = v180;
                if ( v16 == 23 || v16 == 17 )
                {
                  if ( v16 == 17 )
                    v184 = 5;
                  else
                    v184 = 100;
                  v185 = LogicMath::max(1, (v656 / 5 + v184));
                  v186 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                  v187 = LogicBattleModeServer::getRandomInt(v186, 20) + v185;
                  v188 = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
                  v189 = *(v188 + 12);
                  if ( v189 >= 1 )
                  {
                    v190 = v188;
                    v191 = v180 * v180;
                    v192 = 0;
                    v665 = v191;
                    if ( v16 == 17 )
                    {
                      do
                      {
                        v193 = *(*v190 + 8 * v192);
                        if ( !(*(*v193 + 64LL))(v193)
                          && ((*(*v193 + 96LL))(v193) & 1) != 0
                          && v193 != a1
                          && v193[16] == *(a1 + 64) )
                        {
                          v194 = LogicGameObjectServer::getX(v193);
                          v195 = LogicGameObjectServer::getY(v193);
                          v196 = v194;
                          v16 = v654;
                          v198 = LogicGamePlayUtil::getDistanceSquaredBetween(v196, v195, v173, v174, v197);
                          v199 = v187 + 3;
                          if ( v187 >= 0 )
                            v199 = v187;
                          if ( v198 < LogicBattleModeServer::KING_OF_HILL_BASE_RADIUS
                                    * LogicBattleModeServer::KING_OF_HILL_BASE_RADIUS
                            && v198 < v665 )
                          {
                            v187 = v199 >> 2;
                          }
                        }
                        ++v192;
                      }
                      while ( v189 != v192 );
                    }
                    else
                    {
                      do
                      {
                        v201 = *(*v190 + 8 * v192);
                        if ( !(*(*v201 + 64LL))(v201)
                          && ((*(*v201 + 96LL))(v201) & 1) != 0
                          && v201 != a1
                          && v201[16] == *(a1 + 64) )
                        {
                          v202 = LogicGameObjectServer::getX(v201);
                          v203 = LogicGameObjectServer::getY(v201);
                          v204 = v202;
                          v16 = v654;
                          v206 = LogicGamePlayUtil::getDistanceSquaredBetween(v204, v203, v173, v174, v205);
                          if ( v206 < 90000 && v206 < v665 )
                            v187 /= 4;
                        }
                        ++v192;
                      }
                      while ( v189 != v192 );
                    }
                  }
                }
                else
                {
                  v187 = v183 + v181;
                }
                if ( (*(*v172 + 64LL))(v172) == 3 )
                {
                  TicksGone = v657;
                  if ( !*(LogicItemServer::getItemData(v172) + 84) )
                  {
                    v208 = LogicMath::max(1, (110 - v663 / 60));
                    v209 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                    v187 = LogicBattleModeServer::getRandomInt(v209, 20) + v208;
                  }
                }
                else
                {
                  TicksGone = v657;
                }
                *(a1 + 680) = v187;
                *(a1 + 696) = v173;
                *(a1 + 712) = v174;
              }
            }
            goto LABEL_229;
          }
          String::String(v677, str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11901);
          v87 = LogicDataTables::getItemByName(v677, 0);
          v22 = HIDWORD(v682);
          v23 = v87;
          if ( HIDWORD(v682) == v682 )
          {
            v88 = 2 * HIDWORD(v682) ? 2 * HIDWORD(v682) : 5;
            if ( SHIDWORD(v682) < v88 )
            {
              if ( v88 >> 61 )
                v89 = -1;
              else
                v89 = 8LL * v88;
              v90 = ___Znam(v89);
              v91 = v681;
              v92 = (v22 - 1);
              v93 = v90;
              if ( v22 >= 1 )
              {
                v94 = v92 + 1;
                v95 = v22;
                v96 = v681;
                v97 = v90;
                if ( (v92 + 1) < 4 )
                  goto LABEL_571;
                v98 = 8 * v92 + 8;
                if ( v90 < &v681[v98] )
                {
                  v9 = v90 + v98 > v681;
                  v95 = v22;
                  v96 = v681;
                  v97 = v90;
                  if ( v9 )
                    goto LABEL_571;
                }
                v99 = 8 * (v94 & 0x1FFFFFFFCLL);
                v100 = (v90 + 16);
                v95 = v22 - (v94 & 0xFFFFFFFC);
                v96 = &v681[v99];
                v97 = (v90 + v99);
                v101 = (v681 + 16);
                v102 = v94 & 0x1FFFFFFFCLL;
                do
                {
                  v103 = *(v101 - 1);
                  v104 = *v101;
                  v102 -= 4;
                  v101 += 2;
                  *(v100 - 1) = v103;
                  *v100 = v104;
                  v100 += 2;
                }
                while ( v102 );
                if ( v94 != (v94 & 0x1FFFFFFFCLL) )
                {
LABEL_571:
                  do
                  {
                    v105 = *v96;
                    v96 += 8;
                    --v95;
                    *v97++ = v105;
                  }
                  while ( v95 > 0 );
                }
              }
              if ( v91 )
              {
                ___ZdaPv(v91);
                v22 = HIDWORD(v682);
              }
              v681 = v93;
              LODWORD(v682) = v88;
            }
          }
          v42 = v681;
          HIDWORD(v682) = v22 + 1;
          v43 = v677;
        }
      }
      else
      {
        String::String(v680, str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11898);
        v21 = LogicDataTables::getItemByName(v680, 0);
        v22 = HIDWORD(v682);
        v23 = v21;
        if ( HIDWORD(v682) == v682 )
        {
          v24 = 2 * HIDWORD(v682) ? 2 * HIDWORD(v682) : 5;
          if ( SHIDWORD(v682) < v24 )
          {
            if ( v24 >> 61 )
              v25 = -1;
            else
              v25 = 8LL * v24;
            v26 = ___Znam(v25);
            v27 = v681;
            v28 = (v22 - 1);
            v29 = v26;
            if ( v22 >= 1 )
            {
              v30 = v28 + 1;
              v31 = v22;
              v32 = v681;
              v33 = v26;
              if ( (v28 + 1) < 4 )
                goto LABEL_572;
              v34 = 8 * v28 + 8;
              if ( v26 < &v681[v34] )
              {
                v9 = v26 + v34 > v681;
                v31 = v22;
                v32 = v681;
                v33 = v26;
                if ( v9 )
                  goto LABEL_572;
              }
              v35 = 8 * (v30 & 0x1FFFFFFFCLL);
              v36 = (v26 + 16);
              v31 = v22 - (v30 & 0xFFFFFFFC);
              v32 = &v681[v35];
              v33 = (v26 + v35);
              v37 = (v681 + 16);
              v38 = v30 & 0x1FFFFFFFCLL;
              do
              {
                v39 = *(v37 - 1);
                v40 = *v37;
                v38 -= 4;
                v37 += 2;
                *(v36 - 1) = v39;
                *v36 = v40;
                v36 += 2;
              }
              while ( v38 );
              if ( v30 != (v30 & 0x1FFFFFFFCLL) )
              {
LABEL_572:
                do
                {
                  v41 = *v32;
                  v32 += 8;
                  --v31;
                  *v33++ = v41;
                }
                while ( v31 > 0 );
              }
            }
            if ( v27 )
            {
              ___ZdaPv(v27);
              v22 = HIDWORD(v682);
            }
            v681 = v29;
            LODWORD(v682) = v24;
          }
        }
        v42 = v681;
        v43 = v680;
        HIDWORD(v682) = v22 + 1;
      }
      *&v42[8 * v22] = v23;
      String::~String(v43);
      goto LABEL_125;
    }
    v44 = LogicGameObjectServer::getData(a1);
    if ( (LogicCharacterData::isHero(v44) & 1) != 0 )
    {
      v45 = LogicGameObjectServer::getPlayer(a1);
      if ( !v45 || (LogicPlayer::hasUlti(v45) & 1) == 0 )
        goto LABEL_28;
    }
    else
    {
      v46 = LogicGameObjectServer::getData(a1);
      if ( (LogicCharacterData::isBoss(v46) & 1) == 0 )
        goto LABEL_28;
    }
    *(a1 + 913) = 257;
    *(a1 + 272) = TicksGone;
  }
}
// 28C70C: variable 'v18' is possibly undefined
// 28C844: variable 'v66' is possibly undefined
// 28C984: variable 'v86' is possibly undefined
// 28CDA4: variable 'v179' is possibly undefined
// 28CEFC: variable 'v197' is possibly undefined
// 28CFAC: variable 'v205' is possibly undefined
// 28D270: variable 'v237' is possibly undefined
// 28D280: variable 'v239' is possibly undefined
// 28D3C4: variable 'v260' is possibly undefined
// 28D3D4: variable 'v262' is possibly undefined
// 28D400: variable 'v246' is possibly undefined
// 28D4E8: variable 'v273' is possibly undefined
// 28D650: variable 'v274' is possibly undefined
// 28D71C: variable 'v309' is possibly undefined
// 28D804: variable 'v297' is possibly undefined
// 28D9F0: variable 'v339' is possibly undefined
// 28DFF4: variable 'v428' is possibly undefined
// 28E080: variable 'v416' is possibly undefined
// 28E218: variable 'v457' is possibly undefined
// 28E2AC: variable 'v212' is possibly undefined
// 28E378: variable 'v471' is possibly undefined
// 28E3C8: variable 'v445' is possibly undefined
// 28E620: variable 'v503' is possibly undefined
// 28E7C0: variable 'v213' is possibly undefined
// 28E964: variable 'v549' is possibly undefined
// 28EF5C: variable 'v639' is possibly undefined
// 28F040: variable 'v648' is possibly undefined
// 0: using guessed type int PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646;
// 7: using guessed type char;
// 10: using guessed type __int16 PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
// 17FEB0: using guessed type __int64 __fastcall _Znam(_QWORD);
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 190974: using guessed type _QWORD LogicCharacterServer::aiUseOffensiveSkills(LogicCharacterServer *__hidden this, LogicCharacterServer *, bool, bool, bool, bool);
// 19582C: using guessed type __int64 __fastcall LogicGameObjectServer::getGlobalID(_QWORD);
// 195D08: using guessed type __int64 __fastcall LogicMath::max(_QWORD, _QWORD);
// 1A3068: using guessed type _QWORD LogicGameObjectManagerServer::getCharacters(LogicGameObjectManagerServer *__hidden this);
// 1BCAF4: using guessed type __int64 __fastcall LogicCharacterData::isMelee(_QWORD);
// 1C23C4: using guessed type _QWORD LogicCharacterServer::AIthrowCaptureFlag(LogicCharacterServer *__hidden this);
// 1C888C: using guessed type __int64 __fastcall LogicTileMap::isPlayerLineOfSightClear(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD);
// 251074: using guessed type _QWORD LogicBattleModeServer::getRandomInt(LogicBattleModeServer *__hidden this, int, int);
// 257FA0: using guessed type _QWORD LogicVector2::rotate(LogicVector2 *__hidden this, int);
// 25CC4C: using guessed type __int64 __fastcall LogicDataTables::getCharacterByName(_QWORD, _QWORD);
// 262B5C: using guessed type _QWORD LogicGameModeUtil::hasMoreThanTwoTeams(LogicGameModeUtil *__hidden this, int);
// 27FB48: using guessed type __int64 __fastcall LogicGameObjectServer::getData(_QWORD);
// 290114: using guessed type __int64 __fastcall LogicMath::getRotatedX(_QWORD, _QWORD, _QWORD);
// 2A6244: using guessed type __int64 __fastcall LogicBattleModeServer::getPlayerCount(_QWORD);
// 2D625C: using guessed type _QWORD LogicGamePlayUtil::getDistanceSquaredBetween(LogicGamePlayUtil *__hidden this, int, int, int, int);
// 2E374C: using guessed type __int64 __fastcall LogicCharacterServer::getClosestProjectileFlyingAgainstYou(_QWORD, _QWORD);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 354CB0: using guessed type __int64 __fastcall LogicCharacterData::isBoss(_QWORD);
// 362A74: using guessed type _QWORD LogicCharacterServer::tickBotEmotes(LogicCharacterServer *__hidden this);
// 397F28: using guessed type __int64 __fastcall LogicSkillServer::getData(_QWORD);
// 3A1390: using guessed type _QWORD LogicBattleModeServer::hasEventModifier(LogicBattleModeServer *__hidden this, int);
// 3A68D0: using guessed type __int64 __fastcall LogicItemServer::getItemData(_QWORD);
// 3EEA08: using guessed type __int64 __fastcall LogicTileData::isDestructibleAny(_QWORD);
// 3F6634: using guessed type __int64 __fastcall LogicTileData::blocksProjectiles(_QWORD);
// 420E84: using guessed type __int64 __fastcall LogicPlayer::hasUlti(_QWORD);
// 43C894: using guessed type __int64 __fastcall LogicTileMap::isPlayerLineOfSightClearFromIndestructibleWall(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 4666F8: using guessed type __int64 __fastcall LogicMath::getRotatedY(_QWORD, _QWORD, _QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 48DE60: using guessed type __int64 __fastcall LogicVector2::LogicVector2(_QWORD, _QWORD, _QWORD);
// 519790: using guessed type __int64 __fastcall LogicBattleModeServer::getTileMap(_QWORD);
// 52F9A0: using guessed type _QWORD LogicCharacterServer::aiUpdateSeenEnemies(LogicCharacterServer *__hidden this);
// 532158: using guessed type __int64 __fastcall LogicCharacterData::isHero(_QWORD);
// 53EAC0: using guessed type __int64 __fastcall LogicBattleModeServer::getLogicRandom(_QWORD);
// 54E024: using guessed type _QWORD LogicGamePlayUtil::canUseFastTravel(LogicGamePlayUtil *__hidden this, LogicCharacterServer *);
// 55D7A8: using guessed type __int64 __fastcall LogicMath::clamp(_QWORD, _QWORD, _QWORD);
// 5824EC: using guessed type __int64 __fastcall LogicBattleModeServer::getRandomInt(_QWORD, _QWORD);
// 58266C: using guessed type _QWORD LogicGameModeUtil::playersCollectBountyStars(LogicGameModeUtil *__hidden this, int);
// 594CCC: using guessed type __int64 __fastcall LogicBattleModeServer::getRandomTileIndexForObject(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 5C3D38: using guessed type _QWORD LogicGameModeUtil::isBigGameBoss(LogicGameModeUtil *__hidden this, int, const LogicGameObjectServer *);
// 5D6158: using guessed type _QWORD LogicCharacterServer::aiUseExploreSkills(LogicCharacterServer *__hidden this);
// 5F3C74: using guessed type __int64 __fastcall LogicCharacterServer::isPlayerControlRemoved(_QWORD);
// 60E50C: using guessed type _QWORD LogicCharacterServer::moveTo(LogicCharacterServer *__hidden this, int, int, bool, int, bool, bool);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 62959C: using guessed type _QWORD LogicCharacterServer::aiMoveToPreferForest(LogicCharacterServer *__hidden this, int, int, bool, bool, bool, bool, bool, bool);
// 644184: using guessed type __int64 __fastcall LogicBattleModeServer::getTeamScore(_QWORD, _QWORD, _QWORD);
// 67E5A0: using guessed type LogicVector2 *LogicVector2::LogicVector2(LogicVector2 *__hidden this);
// 67EECC: using guessed type __int64 __fastcall LogicCharacterServer::getClosestItemForAI(_QWORD, _QWORD, _QWORD);
// 698F9C: using guessed type __int64 __fastcall LogicBattleModeServer::getTicksGone(_QWORD);
// 69ADD4: using guessed type __int64 __fastcall LogicCharacterServer::getEnemyForAI(_QWORD, _QWORD, _QWORD, _QWORD);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 6AA874: using guessed type _QWORD LogicGameModeUtil::getModeCarryable(LogicGameModeUtil *__hidden this, int);
// 6B2E20: using guessed type __int64 __fastcall LogicTileMap::isPlayerLineOfSightClearFromWater(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 6B8584: using guessed type _QWORD LogicGameModeUtil::getBattleTicks(LogicGameModeUtil *__hidden this, int);
// 6D0860: using guessed type __int64 __fastcall LogicTileMap::getTile(_QWORD, _QWORD, _QWORD);
// 6DB084: using guessed type __int64 __fastcall LogicGameObjectServer::getPlayer(_QWORD);
// 702C4C: using guessed type _QWORD LogicRandom::rand(LogicRandom *__hidden this, int);
// 705018: using guessed type _QWORD LogicBattleModeServer::getPlayer(LogicBattleModeServer *__hidden this, int);
// 70C05C: using guessed type _QWORD LogicCharacterServer::AIactivateAllSkillsOfType(LogicCharacterServer *__hidden this, int, const LogicSkillData *, const LogicSkillData *, const LogicSkillData *, int, int, bool, bool, bool, bool, bool);
// 761A80: using guessed type _QWORD LogicVector2::normalize(LogicVector2 *__hidden this, int);
// 7DE0E4: using guessed type _QWORD LogicMath::sqrt(LogicMath *__hidden this, int);
// 7F7F7C: using guessed type __int64 __fastcall LogicGameModeUtil::hasTwoBases(_QWORD);
// 868CF0: using guessed type __int64 __fastcall LogicTileData::blocksMovement(_QWORD);
// 86F5B0: using guessed type __int64 __fastcall LogicTileMap::isPlayerLineOfSightClear(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 8A7528: using guessed type __int64 __fastcall LogicTileMap::logicToTile(_QWORD);
// 8EC730: using guessed type __int64 __fastcall LogicDataTables::getItemByName(_QWORD, _QWORD);
// 90EC98: using guessed type _QWORD LogicCharacterServer::AIthrowLaserBall(LogicCharacterServer *__hidden this, LogicCharacterServer *, bool);
// 9410A8: using guessed type __int64 __fastcall LogicDataTables::getAreaEffectByName(_QWORD, _QWORD);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);
// 978358: using guessed type _QWORD LogicGameModeUtil::playersCollectPowerCubes(LogicGameModeUtil *__hidden this, int);
// DC1850: using guessed type int LogicBattleModeServer::KING_OF_HILL_BASE_RADIUS;
// 11FBE00: using guessed type char LogicCharacterServer::sm_attackWhileMoving;

//----- (00000000002984AC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::isMinionSummoned(__int64 a1)
{
  _QWORD *LogicBattleModeServer; // x0
  __int64 GameObjects; // x0
  __int64 v4; // x22
  _QWORD *v5; // x20
  __int64 v6; // x23
  _DWORD *v7; // x21

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  GameObjects = LogicGameObjectManagerServer::getGameObjects(*LogicBattleModeServer);
  v4 = *(GameObjects + 12);
  if ( v4 < 1 )
    return 0;
  v5 = GameObjects;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(*v5 + 8 * v6);
    if ( !(*(*v7 + 64LL))(v7) && v7 != a1 && v7[15] == *(a1 + 60) )
      break;
    if ( (*(*v7 + 64LL))(v7) == 1 && v7[15] == *(a1 + 60) && LogicProjectileServer::isSummoningMinion(v7) )
      break;
    if ( v4 == ++v6 )
      return 0;
  }
  return 1;
}
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (00000000002B25CC) ----------------------------------------------------
bool __fastcall LogicCharacterServer::isInAirFromPushback(__int64 a1)
{
  return *(a1 + 345) && *(a1 + 480) != 0;
}

//----- (00000000002B8AB8) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getCurrentActiveOrCastingSkill(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20
  __int64 Data; // x0

  if ( *(a1 + 332) < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 320) + 8 * v2);
    if ( *(v3 + 32) )
    {
      Data = LogicSkillServer::getData(*(*(a1 + 320) + 8 * v2));
      if ( LogicSkillData::getCastingTime(Data) > 0 )
        break;
    }
    if ( *(v3 + 8) >= 1 )
      break;
    if ( ++v2 >= *(a1 + 332) )
      return 0;
  }
  return LogicSkillServer::getData(v3);
}

//----- (00000000002B958C) ----------------------------------------------------
__int64 LogicCharacterServer::getControlledProjectile()
{
  return 0;
}

//----- (00000000002D7018) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getSkill(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 332) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 320) + 8 * v4);
    if ( LogicSkillServer::getData(v5) == a2 )
      break;
    if ( ++v4 >= *(a1 + 332) )
      return 0;
  }
  return v5;
}

//----- (00000000002DA28C) ----------------------------------------------------
float __fastcall LogicCharacterServer::turnAngleTowards(float a1, float a2, __int64 a3, int a4)
{
  float v4; // s2
  float result; // s0
  float v6; // w8

  v4 = a4;
  if ( a4 > a1 )
  {
    if ( (a4 - 180) > a1 )
    {
      result = a1 - a2;
      goto LABEL_10;
    }
    result = a2 + a1;
    if ( result < v4 )
      goto LABEL_10;
LABEL_9:
    result = a4;
    goto LABEL_10;
  }
  if ( (a4 + 180) < a1 )
  {
    result = a2 + a1;
    goto LABEL_10;
  }
  result = a1 - a2;
  if ( result <= v4 )
    goto LABEL_9;
LABEL_10:
  v6 = 360.0;
  if ( result >= 0.0 )
  {
    if ( result <= 360.0 )
      return result;
    v6 = -360.0;
  }
  return result + v6;
}

//----- (00000000002DE2BC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getRapidFireProjectile(__int64 a1)
{
  return *(a1 + 216);
}

//----- (00000000002E0094) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::ultiDisabled(__int64 result)
{
  *(result + 913) = 0;
  return result;
}

//----- (00000000002E374C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getClosestProjectileFlyingAgainstYou(__int64 a1, int a2)
{
  __int64 GameObjects; // x0
  __int64 v5; // x27
  _QWORD *v6; // x21
  __int64 v7; // x28
  int v8; // w22
  _DWORD *v9; // x23
  int v10; // w24
  unsigned int v11; // w24
  int v12; // w25
  int v13; // w26
  unsigned int v14; // w25
  int v15; // w8
  _BOOL4 v16; // w9
  _BOOL4 v17; // w10
  _DWORD *v18; // x8
  _BYTE v20[12]; // [xsp+4h] [xbp-5Ch]

  GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
  v5 = *(GameObjects + 12);
  if ( v5 < 1 )
  {
    *&v20[4] = 0;
  }
  else
  {
    v6 = GameObjects;
    v7 = 0;
    v8 = 999999999;
    *&v20[8] = 0;
    *v20 = (a2 * a2);
    do
    {
      v9 = *(*v6 + 8 * v7);
      if ( (*(*v9 + 64LL))(v9) == 1 && v9[16] != *(a1 + 64) )
      {
        v10 = LogicGameObjectServer::getX(v9);
        v11 = v10 - LogicGameObjectServer::getX(a1);
        v12 = LogicGameObjectServer::getY(v9);
        v13 = LogicGameObjectServer::getY(a1);
        if ( LogicMath::abs(v11) <= a2 )
        {
          v14 = v12 - v13;
          if ( LogicMath::abs(v14) <= a2 )
          {
            v15 = v11 * v11 + v14 * v14;
            v16 = v15 <= *v20;
            v17 = v15 < v8;
            if ( v16 && v17 )
              v8 = v11 * v11 + v14 * v14;
            v18 = *&v20[4];
            if ( v16 && v17 )
              v18 = v9;
            *&v20[4] = v18;
          }
        }
      }
      ++v7;
    }
    while ( v5 != v7 );
  }
  return *&v20[4];
}
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (0000000000323FB0) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::hasChanneledSkillActive(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20

  if ( *(a1 + 332) < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 320) + 8 * v2);
    if ( !*(LogicSkillServer::getData(v3) + 192) && *(v3 + 8) > 0 )
      break;
    if ( ++v2 >= *(a1 + 332) )
      return 0;
  }
  return 1;
}

//----- (000000000032A994) ----------------------------------------------------
void __fastcall LogicCharacterServer::triggerPushback(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        __int64 a14,
        int a15)
{
  __int64 Data; // x27
  _BOOL4 isBarrel; // w0
  char v23; // w9
  _BOOL4 v24; // w22
  int Hitpoints; // w0
  _BOOL4 isTrainingDummy; // w28
  char v27; // w8
  unsigned int v28; // w9
  unsigned __int8 v29; // w8
  int v30; // w9
  int v31; // w9
  int v32; // w23
  __int64 LogicBattleModeServer; // x0
  int RandomInt; // w22
  __int64 v35; // x0
  int v36; // w26
  __int64 v37; // x0
  int v38; // w20
  __int64 v39; // x0
  int v40; // w21
  __int64 v41; // x0
  __int64 TileMap; // x0
  signed int v43; // w22
  __int64 v44; // x0
  __int64 v45; // x0
  int v46; // w22
  int v47; // w0
  int v48; // w22
  int Length; // w0
  int v50; // w0
  int v51; // w24
  int v52; // w0
  int v53; // w25
  int v54; // w0
  int v55; // w22
  int *v56; // x23
  int v57; // w22
  int *v58; // x28
  __int64 v59; // x0
  __int64 v60; // x20
  __int64 v61; // x0
  __int64 CarryableData; // x0
  __int64 v63; // x20
  __int64 v64; // x0
  __int64 Characters; // x0
  __int64 v66; // x22
  __int64 v67; // x20
  _QWORD *v68; // x26
  __int64 v69; // x21
  int v70; // w23
  int v71; // w26
  __int64 v72; // x0
  bool v73; // w22
  __int64 v74; // x0
  int *v75; // x20
  char v76; // w22
  int v77; // w22
  int v78; // w0
  int v79; // w0
  int v80; // w8
  int *v81; // x27
  __int64 v82; // x28
  bool canWalkOverWater; // w0
  int v84; // w21
  int v85; // w20
  int v86; // w0
  int v87; // w22
  int v88; // w0
  int v89; // w24
  __int64 v90; // x0
  bool v91; // w22
  __int64 v92; // x0
  char v93; // w25
  int v94; // w21
  int v95; // w8
  signed int v96; // w0
  signed int v97; // w22
  signed int v98; // w24
  signed int v99; // w27
  int v100; // w26
  int v101; // w21
  int v102; // w22
  int v103; // w0
  int v104; // w24
  int v105; // w22
  int v106; // w21
  int v107; // w28
  int v108; // w27
  int v109; // w20
  int v110; // w23
  int v111; // w8
  int v112; // w8
  bool v113; // cc
  int v114; // w8
  __int64 v115; // x0
  __int64 v116; // x0
  int v117; // w22
  __int64 v118; // x0
  __int64 v119; // x0
  int v120; // w0
  __int64 v121; // x0
  int TicksGone; // w24
  int v123; // w22
  int v124; // w25
  __int64 v125; // x0
  __int64 PathFinder; // x0
  int v127; // w0
  int v128; // w8
  int v129; // w1
  int v130; // w8
  int v131; // w8
  int v132; // w8
  int v133; // w20
  __int64 v134; // x21
  int v135; // w22
  __int64 v136; // x11
  int v137; // w9
  int v138; // w0
  int v139; // w9
  __int64 v140; // x0
  char v141; // w9
  __int64 v142; // x0
  __int64 v143; // x0
  int *v144; // [xsp+8h] [xbp-E8h]
  _DWORD *v145; // [xsp+10h] [xbp-E0h]
  int *v146; // [xsp+18h] [xbp-D8h]
  int v147; // [xsp+24h] [xbp-CCh]
  int *v148; // [xsp+28h] [xbp-C8h]
  int *v149; // [xsp+28h] [xbp-C8h]
  int v150; // [xsp+44h] [xbp-ACh]
  char v151; // [xsp+48h] [xbp-A8h]
  int v152; // [xsp+4Ch] [xbp-A4h]
  int v153; // [xsp+50h] [xbp-A0h]
  int v154; // [xsp+54h] [xbp-9Ch]
  int v155; // [xsp+58h] [xbp-98h]
  _BOOL4 isCarryable; // [xsp+5Ch] [xbp-94h]
  int v159; // [xsp+6Ch] [xbp-84h]
  int v160; // [xsp+6Ch] [xbp-84h]
  int v161; // [xsp+70h] [xbp-80h]
  __int64 v162; // [xsp+78h] [xbp-78h]
  __int64 v163; // [xsp+80h] [xbp-70h] BYREF
  __int64 v164; // [xsp+88h] [xbp-68h] BYREF
  int v165; // [xsp+90h] [xbp-60h] BYREF
  int v166; // [xsp+94h] [xbp-5Ch]
  __int64 v167; // [xsp+98h] [xbp-58h]

  v167 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (!*(a1 + 645) || (a12 & 1) != 0)
    && (!*(a1 + 280) || (a7 & 1) != 0)
    && (!*(a1 + 345) || !*(a1 + 644) || (a9 & 1) != 0 || (a13 & 1) != 0) )
  {
    Data = LogicGameObjectServer::getData(a1);
    isBarrel = LogicCharacterData::isBarrel(Data);
    v23 = a12;
    v24 = isBarrel;
    if ( !isBarrel || (Hitpoints = LogicCharacterData::getHitpoints(Data), v23 = a12, Hitpoints <= 2) )
    {
      if ( !*(a1 + 1216) )
      {
        *(a1 + 645) = v23 & 1;
        isCarryable = LogicCharacterData::isCarryable(Data);
        if ( v24 || isCarryable )
        {
          if ( a4 )
            a4 <<= a6 & 1;
          else
            a4 = 10;
        }
        isTrainingDummy = 1;
        if ( !(isCarryable | v24 | (LogicCharacterData::getSpeed(Data) > 0)) && (a8 & 1) == 0 && (a12 & 1) == 0 )
          isTrainingDummy = LogicCharacterData::isTrainingDummy(Data);
        if ( !LogicCharacterData::isBase(Data) && !LogicCharacterData::isLootBox(Data) )
        {
          v27 = *(a1 + 344);
          if ( v27 )
          {
            v28 = *(a1 + 452);
            v27 = 0;
            if ( v28 <= 0xA && ((1 << v28) & 0x482) != 0 )
              v27 = a9 ^ 1;
          }
          if ( a4 && isTrainingDummy && (v27 & 1) == 0 )
          {
            v29 = (a4 < 1) | (LogicCharacterData::getCollisionRadius(Data) < 150) | a8 | a9 | a12;
            if ( a4 >= 0 )
              v30 = a4;
            else
              v30 = a4 + 1;
            v31 = v30 >> 1;
            if ( ((isCarryable | v29) & 1) != 0 )
              v32 = a4;
            else
              v32 = v31;
            v150 = v32;
            v151 = a5;
            if ( LogicGameObjectServer::getX(a1) == a2 && LogicGameObjectServer::getY(a1) == a3 )
            {
              LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
              RandomInt = LogicBattleModeServer::getRandomInt(LogicBattleModeServer, 10, 100);
              v35 = LogicGameObjectServer::getLogicBattleModeServer(a1);
              v36 = LogicBattleModeServer::getRandomInt(v35, 10, 100);
              v37 = LogicGameObjectServer::getLogicBattleModeServer(a1);
              if ( LogicBattleModeServer::getRandomInt(v37, 0, 2) == 1 )
                v38 = -RandomInt;
              else
                v38 = RandomInt;
              v39 = LogicGameObjectServer::getLogicBattleModeServer(a1);
              if ( LogicBattleModeServer::getRandomInt(v39, 0, 2) == 1 )
                v40 = -v36;
              else
                v40 = v36;
              v41 = LogicGameObjectServer::getLogicBattleModeServer(a1);
              TileMap = LogicBattleModeServer::getTileMap(v41);
              v43 = v40 + a3;
              a5 = v151;
              a2 = LogicMath::clamp(v38 + a2, 1u, *(TileMap + 152) - 2);
              v44 = LogicGameObjectServer::getLogicBattleModeServer(a1);
              v45 = LogicBattleModeServer::getTileMap(v44);
              a3 = LogicMath::clamp(v43, 1u, *(v45 + 156) - 2);
            }
            v46 = LogicGameObjectServer::getX(a1) - a2;
            v47 = LogicGameObjectServer::getY(a1);
            LogicVector2::LogicVector2(&v165, v46, v47 - a3);
            v48 = 6 * LogicMath::abs(v32);
            if ( v32 < 0 )
            {
              Length = LogicVector2::getLength(&v165);
              if ( v48 > Length )
                v48 = Length;
            }
            LogicVector2::normalize(&v165, v48);
            v50 = LogicGameObjectServer::getX(a1);
            if ( v32 < 1 )
            {
              v51 = v50 - v165;
              v54 = LogicGameObjectServer::getY(a1);
              v53 = v54 - v166;
            }
            else
            {
              v51 = v165 + v50;
              v52 = LogicGameObjectServer::getY(a1);
              v53 = v166 + v52;
            }
            *(a1 + 644) = 0;
            *(a1 + 345) = 1;
            v55 = LogicGameObjectServer::getX(a1);
            v56 = ___Znam(20);
            *v56 = v55;
            v57 = LogicGameObjectServer::getY(a1);
            v58 = ___Znam(20);
            *v58 = v57;
            v59 = LogicGameObjectServer::getLogicBattleModeServer(a1);
            v60 = LogicBattleModeServer::getTileMap(v59);
            if ( isCarryable
              && (v61 = LogicGameObjectServer::getData(a1),
                  CarryableData = LogicCharacterData::getCarryableData(v61),
                  LogicCarryableData::getBouncing(CarryableData))
              && (a12 & 1) == 0 )
            {
              v63 = 0;
              *(a1 + 643) = a7 & 1;
            }
            else if ( (a7 & 1) != 0 )
            {
              v64 = *(a1 + 24);
              v162 = v60;
              *(a1 + 643) = 1;
              Characters = LogicGameObjectManagerServer::getCharacters(v64);
              if ( *(Characters + 12) >= 1 )
              {
                v66 = Characters;
                v67 = 0;
                do
                {
                  v68 = *(*v66 + 8 * v67);
                  if ( ((*(*v68 + 96LL))(v68) & 1) != 0 && v68[164] == a1 )
                    v68[164] = 0;
                  ++v67;
                }
                while ( v67 < *(v66 + 12) );
              }
              LogicVector2::LogicVector2(&v164);
              v77 = LogicGameObjectServer::getX(a1);
              v78 = LogicGameObjectServer::getY(a1);
              LogicGamePlayUtil::getClosestLevelBorderCollision(v77, v78, v51, v53, v162, 1, &v164);
              if ( v79 )
              {
                v51 = v164;
                v80 = HIDWORD(v164);
                v56[1] = v164;
                v81 = v56 + 1;
                v58[1] = v80;
              }
              else
              {
                v56[1] = v51;
                v81 = v56 + 1;
                v58[1] = v53;
              }
              v89 = LogicTileMap::logicToPathFinderTile(v51);
              v159 = LogicTileMap::logicToPathFinderTile(v58[1]);
              v90 = LogicGameObjectServer::getData(a1);
              v91 = LogicCharacterData::isCarryable(v90);
              v92 = LogicGameObjectServer::getData(a1);
              if ( v91 )
              {
                v93 = 2 * (LogicCharacterData::getCollisionRadius(v92) > 199);
              }
              else if ( (LogicCharacterData::isBoss(v92) & 1) != 0 )
              {
                v93 = 2;
              }
              else
              {
                v93 = 1;
              }
              if ( (LogicTileMap::isPassablePathFinder(v162, v93, v89, v159, 0, 0) & 1) == 0 )
              {
                v144 = v81;
                v145 = v58 + 1;
                v149 = v56;
                v94 = LogicTileMap::logicToPathFinderTile(*v56);
                v146 = v58;
                v147 = LogicTileMap::logicToPathFinderTile(*v58);
                v155 = v94;
                v95 = LogicMath::sqrt((v89 - v94) * (v89 - v94) + (v159 - v147) * (v159 - v147)) + 2;
                v96 = v89 - v95;
                v97 = v159 - v95;
                v154 = v89;
                v98 = v95 + v89;
                v99 = v95 + v159;
                v100 = LogicMath::clamp(v96, 0, *(v162 + 160) - 1);
                v101 = LogicMath::clamp(v97, 0, *(v162 + 164) - 1);
                v102 = LogicMath::clamp(v98, 0, *(v162 + 160) - 1);
                v103 = LogicMath::clamp(v99, 0, *(v162 + 164) - 1);
                v153 = v102;
                v161 = -1;
                if ( v100 > v102 )
                {
                  v105 = -1;
                }
                else
                {
                  v104 = v103;
                  v105 = -1;
                  v152 = v101;
                  if ( v101 <= v103 )
                  {
                    v106 = 0x7FFFFFFF;
                    v105 = -1;
                    v107 = 0x7FFFFFFF;
                    v160 = -v159;
                    v161 = -1;
                    do
                    {
                      v108 = v152;
                      v110 = (v100 - v155) * (v100 - v155);
                      do
                      {
                        if ( (LogicTileMap::isPassablePathFinder(v162, v93, v100, v108, 0, 0) & 1) != 0 )
                        {
                          v109 = (v100 - v154) * (v100 - v154);
                          v111 = v109 + (v160 + v108) * (v160 + v108);
                          if ( v111 < v107 )
                          {
                            v107 = v109 + (v160 + v108) * (v160 + v108);
                            v161 = v100;
                            v105 = v108;
                            v106 = v110 + (v108 - v147) * (v108 - v147);
                          }
                          else if ( v111 == v107 )
                          {
                            v112 = v110 + (v108 - v147) * (v108 - v147);
                            v113 = v112 < v106;
                            if ( v112 < v106 )
                              v106 = v110 + (v108 - v147) * (v108 - v147);
                            v114 = v161;
                            if ( v113 )
                            {
                              v105 = v108;
                              v114 = v100;
                            }
                            v161 = v114;
                          }
                        }
                        v113 = v108++ < v104;
                      }
                      while ( v113 );
                      v113 = v100++ < v153;
                    }
                    while ( v113 );
                  }
                }
                if ( v161 == -1 )
                {
                  v105 = v147;
                  v120 = v155;
                }
                else
                {
                  v120 = v161;
                }
                *v144 = LogicTileMap::pathFinderTileToLogic(v120, 1);
                v58 = v146;
                a5 = v151;
                v56 = v149;
                *v145 = LogicTileMap::pathFinderTileToLogic(v105, 1);
              }
              v63 = 1;
            }
            else
            {
              v148 = v56;
              v69 = v60;
              v70 = LogicGameObjectServer::getX(a1);
              v71 = LogicGameObjectServer::getY(a1);
              LogicVector2::LogicVector2(&v163);
              v163 = -1;
              v72 = LogicGameObjectServer::getData(a1);
              v73 = LogicCharacterData::isCarryable(v72);
              v74 = LogicGameObjectServer::getData(a1);
              v75 = v58;
              if ( v73 )
              {
                v76 = 2 * (LogicCharacterData::getCollisionRadius(v74) > 199);
              }
              else if ( (LogicCharacterData::isBoss(v74) & 1) != 0 )
              {
                v76 = 2;
              }
              else
              {
                v76 = 1;
              }
              v82 = *(v69 + 64);
              canWalkOverWater = LogicCharacterData::canWalkOverWater(Data);
              LogicGamePlayUtil::getClosestPathfinderCollision(v76, v70, v71, v51, v53, v82, &v163, canWalkOverWater, 0);
              v58 = v75;
              if ( v163 != -1 )
              {
                v84 = v163 - v70;
                v85 = HIDWORD(v163) - v71;
                v86 = LogicMath::sqrt(v84 * v84 + v85 * v85);
                if ( v86 )
                {
                  v87 = v86;
                  if ( v86 > 20 )
                    v88 = 20;
                  else
                    v88 = LogicMath::max(1, v86 - 5);
                  v84 = (v87 - v88) * v84 / v87;
                  v85 = (v87 - v88) * v85 / v87;
                }
                v51 = v84 + v70;
                v53 = v85 + v71;
              }
              v115 = LogicGameObjectServer::getLogicBattleModeServer(a1);
              v116 = LogicBattleModeServer::getTileMap(v115);
              v117 = LogicMath::clamp(v51, 0x65u, *(v116 + 152) - 102);
              v118 = LogicGameObjectServer::getLogicBattleModeServer(a1);
              v119 = LogicBattleModeServer::getTileMap(v118);
              v56 = v148;
              a5 = v151;
              v63 = 1;
              v58[1] = LogicMath::clamp(v53, 0x65u, *(v119 + 156) - 102);
              v148[1] = v117;
            }
            v121 = LogicGameObjectServer::getLogicBattleModeServer(a1);
            TicksGone = LogicBattleModeServer::getTicksGone(v121);
            LogicCharacterServer::interruptAllSkills(a1, 0);
            v123 = v56[v63];
            v124 = v58[v63];
            v125 = LogicGameObjectServer::getLogicBattleModeServer(a1);
            PathFinder = LogicBattleModeServer::getPathFinder(v125);
            LogicCharacterServer::pathfindTo(a1, v123, v124, (a1 + 80), PathFinder, 0, 0, 0, 0);
            if ( v150 < 0 )
              v127 = -8 * v150;
            else
              v127 = 12 * v150;
            *(a1 + 480) = v127;
            if ( (a12 & 1) != 0 )
            {
              v127 *= 2;
LABEL_125:
              *(a1 + 480) = v127;
              goto LABEL_126;
            }
            if ( (a11 & 1) != 0 )
              goto LABEL_112;
            if ( isCarryable )
            {
              v130 = 6 * v127;
            }
            else
            {
              if ( (a8 & 1) == 0 )
              {
                if ( (a7 & 1) == 0 )
                {
LABEL_126:
                  if ( a15 )
                    *(a1 + 480) = v127 * (a15 + 100) / 100;
                  v132 = *(a1 + 156);
                  if ( v132 - 1 <= 0 )
                  {
                    *(a1 + 256) = 0;
                  }
                  else
                  {
                    v133 = 0;
                    v134 = v132 - 1;
                    v135 = v132 - 2;
                    do
                    {
                      v136 = 4LL * v135;
                      v137 = *(*(a1 + 160) + v136) - *(*(a1 + 160) + 4 * v134);
                      v138 = LogicMath::sqrt(
                               (*(*(a1 + 144) + v136) - *(*(a1 + 144) + 4 * v134))
                             * (*(*(a1 + 144) + v136) - *(*(a1 + 144) + 4 * v134))
                             + v137 * v137);
                      --v134;
                      v133 += v138;
                      --v135;
                    }
                    while ( v134 > 0 );
                    a5 = v151;
                    *(a1 + 256) = v133;
                    if ( v133 >= 1 )
                    {
                      v139 = *(a1 + 480);
                      *(a1 + 32) = TicksGone;
                      if ( isCarryable )
                        v140 = 20;
                      else
                        v140 = 1;
                      *(a1 + 36) = LogicMath::max(v140, 20 * v133 / v139) + TicksGone;
                    }
                  }
                  if ( isCarryable )
                  {
                    *(a1 + 480) = 9 * *(a1 + 480) / 4;
                  }
                  else
                  {
                    v141 = a8;
                    if ( !*(a1 + 856) )
                    {
LABEL_142:
                      if ( (v141 & 1) != 0 )
                        *(a1 + 480) = LogicMath::max(1, 13 * *(a1 + 480) / 14);
                      if ( (a5 & 1) == 0 )
                        *(a1 + 480) = 0;
                      *(a1 + 1276) = 1;
                      *(a1 + 346) = a10 & 1;
                      ___ZdaPv(v58);
                      ___ZdaPv(v56);
                      return;
                    }
                    LogicGameObjectServer::getX(a1);
                    v142 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                    LogicBattleModeServer::getRandomInt(v142, -100, 100);
                    LogicGameObjectServer::getY(a1);
                    v143 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                    LogicBattleModeServer::getRandomInt(v143, -100, 100);
                  }
                  v141 = a8;
                  goto LABEL_142;
                }
LABEL_112:
                if ( v127 >= 0 )
                  v128 = v127;
                else
                  v128 = v127 + 1;
                v129 = v128 >> 1;
                goto LABEL_124;
              }
              if ( v150 <= 500 )
                v131 = 6;
              else
                v131 = 4;
              v130 = v131 * v127;
            }
            v129 = v130 / 14;
LABEL_124:
            v127 = LogicMath::max(1, v129);
            goto LABEL_125;
          }
        }
      }
    }
  }
}
// 32AE9C: variable 'v79' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000354CA8) ----------------------------------------------------
__int64 LogicCharacterServer::triggerResurrect()
{
  return 0;
}

//----- (0000000000356418) ----------------------------------------------------
bool __fastcall LogicCharacterServer::attackedThisTick(__int64 a1, int a2)
{
  return *(a1 + 124) == a2;
}

//----- (000000000035B598) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::updateMoveDirection(__int64 a1, int *a2, _DWORD *a3, int a4, int a5)
{
  int DistanceSquared; // w24
  int DistanceSquaredTo; // w0
  _DWORD *v12; // x8
  int v13; // w9
  __int64 result; // x0
  int v15; // w8
  __int64 Data; // x0
  int v17; // w8

  DistanceSquared = LogicVector2::getDistanceSquared(a2, a3);
  DistanceSquaredTo = LogicVector2::getDistanceSquaredTo(a2, a4, a5);
  *(a1 + 96) = 0;
  v12 = (a1 + 96);
  *(a1 + 100) = 0;
  v13 = *a2;
  if ( DistanceSquared >= DistanceSquaredTo )
  {
    *v12 = v13 - *a3;
    a5 = a3[1];
  }
  else
  {
    *v12 = v13 - a4;
  }
  *(a1 + 100) = a2[1] - a5;
  LogicVector2::normalize((a1 + 96), 256);
  result = LogicMath::getAngle(*(a1 + 96), *(a1 + 100));
  v15 = *(a1 + 345);
  *(a1 + 72) = result;
  if ( v15 )
  {
    if ( !*(a1 + 643) )
    {
      Data = LogicGameObjectServer::getData(a1);
      result = LogicCharacterData::isCarryable(Data);
      if ( (result & 1) == 0 && !*(a1 + 644) )
      {
        v17 = *(a1 + 72);
        *(a1 + 72) = v17 + 180;
        if ( v17 + 180 >= 360 )
          *(a1 + 72) = v17 - 180;
      }
    }
  }
  return result;
}

//----- (00000000003620A4) ----------------------------------------------------
void __fastcall LogicCharacterServer::ultiUsed(__int64 a1)
{
  __int64 Player; // x0

  Player = LogicGameObjectServer::getPlayer(a1);
  if ( Player )
  {
    LogicPlayer::ultiUsed(Player);
    *(a1 + 913) = 0;
  }
  *(a1 + 915) = 1;
}

//----- (0000000000362A74) ----------------------------------------------------
_DWORD *__fastcall LogicCharacterServer::tickBotEmotes(__int64 a1)
{
  _DWORD *result; // x0
  _DWORD *v3; // x19
  __int64 LogicBattleModeServer; // x23
  unsigned int *LogicRandom; // x20
  int IteratedRandomSeed; // w21
  int InitialRandomSeed; // w0
  int v8; // w8
  __int64 Globals; // x0
  int v10; // w9
  int v11; // w24
  int Tick; // w0
  int v13; // w23
  int v14; // w0
  int v15; // w8

  result = LogicGameObjectServer::getPlayer(a1);
  if ( result )
  {
    v3 = result;
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    LogicRandom = LogicBattleModeServer::getLogicRandom(LogicBattleModeServer);
    IteratedRandomSeed = LogicRandom::getIteratedRandomSeed(LogicRandom);
    InitialRandomSeed = LogicBattleModeServer::getInitialRandomSeed(LogicBattleModeServer);
    LogicRandom::setIteratedRandomSeed(LogicRandom, v3[2] + InitialRandomSeed);
    v8 = v3[56];
    if ( v8 < 1 )
    {
      v10 = 0;
    }
    else
    {
      Globals = LogicDataTables::getGlobals();
      v8 = v3[56];
      v10 = *(Globals + 236) + 20;
    }
    v11 = v8 + v10 + 20 * LogicRandom::rand(LogicRandom, 60);
    Tick = LogicBattleModeServer::getTick(LogicBattleModeServer);
    if ( Tick >= v11 )
    {
      v13 = Tick;
      if ( Tick >= *(a1 + 824) + 60 )
      {
        v14 = LogicRandom::rand(LogicRandom, 100);
        if ( v14 >= 35 )
        {
          if ( v14 >= 70 )
          {
            if ( v14 >= 90 )
              v15 = 1;
            else
              v15 = 2;
          }
          else
          {
            v15 = 3;
          }
        }
        else
        {
          v15 = 4;
        }
        v3[55] = v15;
        v3[56] = v13;
      }
    }
    return LogicRandom::setIteratedRandomSeed(LogicRandom, IteratedRandomSeed);
  }
  return result;
}

//----- (000000000039048C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::popTarget(__int64 result)
{
  __int64 v1; // x9
  int v2; // w10
  __int64 v3; // x11
  int v4; // w8
  unsigned __int64 v5; // x10
  __int64 v6; // x12
  __int64 v7; // x9
  _OWORD *v8; // x12
  __int64 v9; // x13
  __int128 v10; // q1
  _DWORD *v11; // x9

  v1 = *(result + 156);
  v2 = *(result + 172);
  v3 = *(result + 160);
  *(result + 156) = v1 - 1;
  *(result + 172) = v2 - 1;
  if ( v2 > v1 )
  {
    v4 = v2 - v1;
    if ( v2 - v1 >= 1 )
    {
      v5 = (v2 + ~v1) + 1LL;
      v6 = v3 + 4 * (v1 - 1);
      if ( v5 < 8 )
      {
        v7 = v3 + 4 * (v1 - 1);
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

//----- (00000000003955A8) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::spawnItem(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        unsigned __int64 **a11,
        int a12)
{
  __int64 GameObjects; // x0
  __int64 v15; // x22
  __int64 v16; // x27
  __int64 v17; // x23
  int v18; // w19
  _DWORD *v19; // x21
  __int64 v20; // x23
  _DWORD *v21; // x21
  int v22; // w9
  int v23; // w21
  int v24; // w19
  __int64 GameObjectByData; // x20
  __int64 v26; // x24
  int v27; // w23
  int v28; // w9
  int RandomInt; // w21
  int RotatedX; // w22
  int RotatedY; // w0
  signed int v32; // w21
  signed int v33; // w22
  __int64 TileMap; // x0
  __int64 v35; // x0
  int v36; // w19
  int v37; // w22
  int v38; // w19
  __int64 v39; // x0
  __int64 v40; // x20
  char v41; // w19
  _DWORD *v42; // x22
  int v43; // w28
  int v44; // w21
  int v45; // w0
  unsigned int v46; // w8
  int v47; // w22
  int v48; // w19
  int v49; // w20
  int v50; // w0
  signed int v51; // w19
  signed int v52; // w20
  __int64 v53; // x0
  __int64 v54; // x0
  int v55; // w24
  int v56; // w19
  int v57; // w20
  __int64 v58; // x0
  int v64; // [xsp+20h] [xbp-70h]
  int v65; // [xsp+24h] [xbp-6Ch]
  int v68; // [xsp+3Ch] [xbp-54h]

  GameObjects = LogicGameObjectManagerServer::getGameObjects(*a11);
  v15 = *(GameObjects + 12);
  v16 = GameObjects;
  if ( v15 >= 1 )
  {
    v17 = 0;
    v18 = 0;
    do
    {
      v19 = *(*v16 + 8 * v17);
      if ( (*(*v19 + 64LL))(v19) == 3 && v19[15] == a8 )
        ++v18;
      ++v17;
    }
    while ( v15 != v17 );
    if ( v18 >= a5 )
    {
      v20 = 0;
      do
      {
        v21 = *(*v16 + 8 * v20);
        if ( (*(*v21 + 64LL))(v21) == 3 && v21[15] == a8 )
        {
          LogicItemServer::destroy(v21);
          --v18;
        }
        ++v20;
      }
      while ( v20 < v15 && v18 >= a5 );
    }
  }
  if ( a4 < 1 )
    return 0;
  v22 = 0;
  do
  {
    v26 = *(v16 + 12);
    v64 = v22;
    if ( v26 > 0 )
    {
      v27 = 0;
      v65 = 0;
LABEL_31:
      RandomInt = LogicBattleModeServer::getRandomInt(a11, 360);
      RotatedX = LogicMath::getRotatedX(v65, 0, RandomInt);
      RotatedY = LogicMath::getRotatedY(v65, 0, RandomInt);
      v32 = RotatedX + a2;
      v33 = RotatedY + a3;
      TileMap = LogicBattleModeServer::getTileMap(a11);
      v23 = LogicMath::clamp(v32, 1u, *(TileMap + 152) - 2);
      v35 = LogicBattleModeServer::getTileMap(a11);
      v36 = LogicMath::clamp(v33, 1u, *(v35 + 156) - 2);
      v37 = LogicTileMap::logicToPathFinderTile(v23);
      v68 = v36;
      v38 = LogicTileMap::logicToPathFinderTile(v36);
      v39 = LogicBattleModeServer::getTileMap(a11);
      if ( (LogicTileMap::isPassablePathFinder(v39, 0, v37, v38, 0, 0) & 1) == 0 )
        goto LABEL_30;
      v40 = 0;
      v41 = 1;
      while ( 1 )
      {
        v42 = *(*v16 + 8 * v40);
        if ( (*(*v42 + 64LL))(v42) == 3 && LogicGameObjectServer::getData(v42) == a1 && v42[16] == a9 )
        {
          v43 = v23;
          v44 = v23 - LogicGameObjectServer::getX(v42);
          v45 = LogicGameObjectServer::getY(v42);
          v46 = (v44 * v44 + (v68 - v45) * (v68 - v45)) >> 4;
          v41 &= v46 > 0x270;
          if ( v46 < 0x271 )
          {
            v28 = v65;
            v23 = v43;
            if ( !v65 )
              v28 = 200;
            v65 = v28;
LABEL_29:
            if ( (v41 & 1) == 0 )
            {
LABEL_30:
              if ( ++v27 == 50 )
                goto LABEL_17;
              goto LABEL_31;
            }
            goto LABEL_18;
          }
          v23 = v43;
        }
        if ( v26 == ++v40 )
          goto LABEL_29;
      }
    }
    v47 = 50;
    while ( 1 )
    {
      v48 = LogicBattleModeServer::getRandomInt(a11, 360);
      v49 = LogicMath::getRotatedX(0, 0, v48);
      v50 = LogicMath::getRotatedY(0, 0, v48);
      v51 = v49 + a2;
      v52 = v50 + a3;
      v53 = LogicBattleModeServer::getTileMap(a11);
      v23 = LogicMath::clamp(v51, 1u, *(v53 + 152) - 2);
      v54 = LogicBattleModeServer::getTileMap(a11);
      v55 = LogicMath::clamp(v52, 1u, *(v54 + 156) - 2);
      v56 = LogicTileMap::logicToPathFinderTile(v23);
      v57 = LogicTileMap::logicToPathFinderTile(v55);
      v58 = LogicBattleModeServer::getTileMap(a11);
      if ( (LogicTileMap::isPassablePathFinder(v58, 0, v56, v57, 0, 0) & 1) != 0 )
        break;
      if ( !--v47 )
      {
LABEL_17:
        v23 = -1;
        v68 = -1;
        goto LABEL_18;
      }
    }
    v68 = v55;
LABEL_18:
    if ( v23 == -1 )
      v24 = a3;
    else
      v24 = v68;
    if ( v23 == -1 )
      v23 = a2;
    GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(a1);
    LogicGameObjectServer::setPosition(GameObjectByData, v23, v24, 0);
    *(GameObjectByData + 60) = a8;
    *(GameObjectByData + 64) = a9;
    *(GameObjectByData + 104) = a10;
    *(GameObjectByData + 112) = a12;
    *(GameObjectByData + 152) = a6;
    *(GameObjectByData + 156) = a7;
    LogicGameObjectManagerServer::addLogicGameObject(*a11, GameObjectByData);
    v22 = v64 + 1;
  }
  while ( v64 + 1 != a4 );
  return GameObjectByData;
}
// 395650: conditional instruction was optimized away because w22.4>=1
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (0000000000397080) ----------------------------------------------------
void __fastcall LogicCharacterServer::showDamageNumber(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v7; // x0
  _BOOL4 v8; // w23
  __int64 v9; // x8
  __int64 v10; // x10
  int v11; // w24
  int v12; // w25
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int128 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x22
  __int64 v18; // x11
  int *v19; // x9
  _DWORD *v20; // x10
  int v21; // w8
  int *v22; // x9
  __int64 v23; // x9
  bool v24; // cc
  __int64 v25; // x10
  _OWORD *v26; // x13
  __int128 *v27; // x14
  __int64 v28; // x15
  __int128 v29; // q0
  __int128 v30; // q1
  int v31; // t1
  __int64 v32; // x8
  int v33; // w22
  int v34; // w24
  __int64 v35; // x0
  unsigned __int64 v36; // x0
  __int128 *v37; // x8
  __int64 v38; // x9
  unsigned __int64 v39; // x21
  __int64 v40; // x11
  int *v41; // x9
  _DWORD *v42; // x10
  __int64 v43; // x9
  __int64 v44; // x10
  _OWORD *v45; // x13
  __int128 *v46; // x14
  __int64 v47; // x15
  __int128 v48; // q0
  __int128 v49; // q1
  int v50; // t1
  __int64 v51; // x8
  int v52; // w21
  int v53; // w8
  int v54; // w22
  __int64 v55; // x0
  unsigned __int64 v56; // x0
  __int128 *v57; // x8
  __int64 v58; // x9
  unsigned __int64 v59; // x20
  __int64 v60; // x11
  int *v61; // x9
  _DWORD *v62; // x10
  int v63; // w22
  __int64 v64; // x0
  unsigned __int64 v65; // x0
  __int128 *v66; // x8
  __int64 v67; // x9
  unsigned __int64 v68; // x20
  __int64 v69; // x11
  int *v70; // x9
  _DWORD *v71; // x10
  __int64 v72; // x9
  __int64 v73; // x10
  _OWORD *v74; // x13
  __int128 *v75; // x14
  __int64 v76; // x15
  __int128 v77; // q0
  __int128 v78; // q1
  int v79; // t1
  __int64 v80; // x9
  __int64 v81; // x9
  __int64 v82; // x10
  _OWORD *v83; // x13
  __int128 *v84; // x14
  __int64 v85; // x15
  __int128 v86; // q0
  __int128 v87; // q1
  int v88; // t1

  v8 = a4 && (v7 = *(LogicGameObjectServer::getData(a4) + 432)) != 0 && LogicSkillData::getNumBulletsInOneAttack(v7) > 1;
  v9 = *(a1 + 780);
  if ( v9 < 1 )
  {
LABEL_9:
    v11 = *(a1 + 764);
    if ( v11 != *(a1 + 760) )
      goto LABEL_33;
    v12 = 2 * v11 ? 2 * v11 : 5;
    if ( v11 >= v12 )
      goto LABEL_33;
    if ( v12 >> 62 )
      v13 = -1;
    else
      v13 = 4LL * v12;
    v14 = ___Znam(v13);
    v15 = *(a1 + 752);
    v16 = (v11 - 1);
    v17 = v14;
    if ( v11 >= 1 )
    {
      v18 = v16 + 1;
      if ( (v16 + 1) >= 8 )
      {
        v23 = 4 * v16 + 4;
        if ( v14 >= v15 + v23 || (v24 = v14 + v23 > v15, v19 = *(a1 + 752), v20 = v14, !v24) )
        {
          v25 = 4 * (v18 & 0x1FFFFFFF8LL);
          v26 = (v14 + 16);
          v11 -= v18 & 0xFFFFFFF8;
          v19 = (v15 + v25);
          v20 = (v14 + v25);
          v27 = v15 + 1;
          v28 = v18 & 0x1FFFFFFF8LL;
          do
          {
            v29 = *(v27 - 1);
            v30 = *v27;
            v28 -= 8;
            v27 += 2;
            *(v26 - 1) = v29;
            *v26 = v30;
            v26 += 2;
          }
          while ( v28 );
          if ( v18 == (v18 & 0x1FFFFFFF8LL) )
            goto LABEL_30;
        }
      }
      else
      {
        v19 = *(a1 + 752);
        v20 = v14;
      }
      do
      {
        v31 = *v19++;
        --v11;
        *v20++ = v31;
      }
      while ( v11 > 0 );
    }
LABEL_30:
    if ( v15 )
      ___ZdaPv(v15);
    v11 = *(a1 + 764);
    *(a1 + 752) = v17;
    *(a1 + 760) = v12;
LABEL_33:
    v32 = *(a1 + 752);
    *(a1 + 764) = v11 + 1;
    *(v32 + 4LL * v11) = a3;
    v33 = *(a1 + 780);
    if ( v33 != *(a1 + 776) )
      goto LABEL_53;
    v34 = 2 * v33 ? 2 * v33 : 5;
    if ( v33 >= v34 )
      goto LABEL_53;
    if ( v34 >> 62 )
      v35 = -1;
    else
      v35 = 4LL * v34;
    v36 = ___Znam(v35);
    v37 = *(a1 + 768);
    v38 = (v33 - 1);
    v39 = v36;
    if ( v33 >= 1 )
    {
      v40 = v38 + 1;
      if ( (v38 + 1) >= 8 )
      {
        v43 = 4 * v38 + 4;
        if ( v36 >= v37 + v43 || (v24 = v36 + v43 > v37, v41 = *(a1 + 768), v42 = v36, !v24) )
        {
          v44 = 4 * (v40 & 0x1FFFFFFF8LL);
          v45 = (v36 + 16);
          v33 -= v40 & 0xFFFFFFF8;
          v41 = (v37 + v44);
          v42 = (v36 + v44);
          v46 = v37 + 1;
          v47 = v40 & 0x1FFFFFFF8LL;
          do
          {
            v48 = *(v46 - 1);
            v49 = *v46;
            v47 -= 8;
            v46 += 2;
            *(v45 - 1) = v48;
            *v45 = v49;
            v45 += 2;
          }
          while ( v47 );
          if ( v40 == (v40 & 0x1FFFFFFF8LL) )
            goto LABEL_50;
        }
      }
      else
      {
        v41 = *(a1 + 768);
        v42 = v36;
      }
      do
      {
        v50 = *v41++;
        --v33;
        *v42++ = v50;
      }
      while ( v33 > 0 );
    }
LABEL_50:
    if ( v37 )
      ___ZdaPv(v37);
    v33 = *(a1 + 780);
    *(a1 + 768) = v39;
    *(a1 + 776) = v34;
LABEL_53:
    v51 = *(a1 + 768);
    *(a1 + 780) = v33 + 1;
    *(v51 + 4LL * v33) = a2;
    v52 = *(a1 + 796);
    v53 = *(a1 + 792);
    if ( v8 )
    {
      if ( v52 != v53 || (2 * v52 ? (v54 = 2 * v52) : (v54 = 5), v52 >= v54) )
      {
LABEL_85:
        v80 = *(a1 + 784);
        v21 = LogicCharacterServer::DAMAGE_NUMBERS_DELAY_TICKS;
LABEL_96:
        v22 = (v80 + 4LL * v52);
        *(a1 + 796) = v52 + 1;
        goto LABEL_97;
      }
      if ( v54 >> 62 )
        v55 = -1;
      else
        v55 = 4LL * v54;
      v56 = ___Znam(v55);
      v57 = *(a1 + 784);
      v58 = (v52 - 1);
      v59 = v56;
      if ( v52 >= 1 )
      {
        v60 = v58 + 1;
        if ( (v58 + 1) < 8 )
        {
          v61 = *(a1 + 784);
          v62 = v56;
          do
          {
LABEL_81:
            v79 = *v61++;
            --v52;
            *v62++ = v79;
          }
          while ( v52 > 0 );
          goto LABEL_82;
        }
        v72 = 4 * v58 + 4;
        if ( v56 < v57 + v72 )
        {
          v24 = v56 + v72 > v57;
          v61 = *(a1 + 784);
          v62 = v56;
          if ( v24 )
            goto LABEL_81;
        }
        v73 = 4 * (v60 & 0x1FFFFFFF8LL);
        v74 = (v56 + 16);
        v52 -= v60 & 0xFFFFFFF8;
        v61 = (v57 + v73);
        v62 = (v56 + v73);
        v75 = v57 + 1;
        v76 = v60 & 0x1FFFFFFF8LL;
        do
        {
          v77 = *(v75 - 1);
          v78 = *v75;
          v76 -= 8;
          v75 += 2;
          *(v74 - 1) = v77;
          *v74 = v78;
          v74 += 2;
        }
        while ( v76 );
        if ( v60 != (v60 & 0x1FFFFFFF8LL) )
          goto LABEL_81;
      }
LABEL_82:
      if ( v57 )
        ___ZdaPv(v57);
      v52 = *(a1 + 796);
      *(a1 + 784) = v59;
      *(a1 + 792) = v54;
      goto LABEL_85;
    }
    if ( v52 != v53 || (2 * v52 ? (v63 = 2 * v52) : (v63 = 5), v52 >= v63) )
    {
LABEL_95:
      v80 = *(a1 + 784);
      v21 = 0;
      goto LABEL_96;
    }
    if ( v63 >> 62 )
      v64 = -1;
    else
      v64 = 4LL * v63;
    v65 = ___Znam(v64);
    v66 = *(a1 + 784);
    v67 = (v52 - 1);
    v68 = v65;
    if ( v52 >= 1 )
    {
      v69 = v67 + 1;
      if ( (v67 + 1) >= 8 )
      {
        v81 = 4 * v67 + 4;
        if ( v65 >= v66 + v81 || (v24 = v65 + v81 > v66, v70 = *(a1 + 784), v71 = v65, !v24) )
        {
          v82 = 4 * (v69 & 0x1FFFFFFF8LL);
          v83 = (v65 + 16);
          v52 -= v69 & 0xFFFFFFF8;
          v70 = (v66 + v82);
          v71 = (v65 + v82);
          v84 = v66 + 1;
          v85 = v69 & 0x1FFFFFFF8LL;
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
          if ( v69 == (v69 & 0x1FFFFFFF8LL) )
            goto LABEL_92;
        }
      }
      else
      {
        v70 = *(a1 + 784);
        v71 = v65;
      }
      do
      {
        v88 = *v70++;
        --v52;
        *v71++ = v88;
      }
      while ( v52 > 0 );
    }
LABEL_92:
    if ( v66 )
      ___ZdaPv(v66);
    v52 = *(a1 + 796);
    *(a1 + 784) = v68;
    *(a1 + 792) = v63;
    goto LABEL_95;
  }
  v10 = 0;
  while ( *(*(a1 + 768) + 4 * v10) != a2 )
  {
    if ( v9 == ++v10 )
      goto LABEL_9;
  }
  *(*(a1 + 752) + 4LL * v10) += a3;
  if ( v8 )
    v21 = LogicCharacterServer::DAMAGE_NUMBERS_DELAY_TICKS;
  else
    v21 = 0;
  v22 = (*(a1 + 784) + 4LL * v10);
LABEL_97:
  *v22 = v21;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D91F20: using guessed type int LogicCharacterServer::DAMAGE_NUMBERS_DELAY_TICKS;

//----- (0000000000397F30) ----------------------------------------------------
void __fastcall LogicCharacterServer::revealForBots(__int64 a1)
{
  int v2; // w20
  __int64 GameObjects; // x0
  __int64 v4; // x23
  _QWORD *v5; // x21
  __int64 i; // x24
  __int64 v7; // x22
  __int64 Data; // x0
  __int64 v9; // x0

  v2 = *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 236);
  GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
  v4 = *(GameObjects + 12);
  if ( v4 >= 1 )
  {
    v5 = GameObjects;
    for ( i = 0; i != v4; ++i )
    {
      v7 = *(*v5 + 8 * i);
      if ( (*(*v7 + 64LL))(v7) )
        break;
      if ( ((*(*v7 + 96LL))(v7) & 1) != 0 )
      {
        if ( *(v7 + 337)
          || (v9 = LogicGameObjectServer::getData(v7), LogicCharacterData::isHero(v9))
          && (LogicGameModeUtil::hasAntiTeamingFeatures(v2) & 1) != 0 )
        {
          if ( *(v7 + 64) != *(a1 + 64) )
          {
            Data = LogicGameObjectServer::getData(v7);
            if ( LogicCharacterData::isHero(Data) && (!*(a1 + 580) || *(a1 + 581) || *(a1 + 856)) )
              LogicCharacterServer::aiAddSeenEnemy(v7, a1);
          }
        }
      }
    }
  }
}
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (00000000003AB398) ----------------------------------------------------
void __fastcall LogicCharacterServer::aiAddSeenEnemy(__int64 a1, __int64 a2)
{
  int v2; // w22
  __int64 v5; // x8
  __int64 v6; // x9
  int v7; // w23
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x21
  __int64 v13; // x11
  int v14; // w9
  _QWORD *v15; // x10
  _DWORD *v16; // x8
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  __int64 v27; // x8
  int v28; // w21
  int v29; // w22
  __int64 v30; // x0
  unsigned __int64 v31; // x0
  __int128 *v32; // x8
  __int64 v33; // x9
  unsigned __int64 v34; // x20
  __int64 v35; // x11
  int *v36; // x9
  _DWORD *v37; // x10
  __int64 v38; // x9
  __int64 v39; // x10
  _OWORD *v40; // x13
  __int128 *v41; // x14
  __int64 v42; // x15
  __int128 v43; // q0
  __int128 v44; // q1
  int v45; // t1
  __int64 v46; // x8

  if ( a2 )
  {
    v2 = *(a1 + 732);
    if ( v2 >= 1 )
    {
      v5 = 0;
      v6 = 0;
      while ( *(*(a1 + 720) + 8 * v6) != a2 )
      {
        ++v6;
        v5 += 4;
        if ( v6 >= v2 )
          goto LABEL_6;
      }
      v16 = (*(a1 + 736) + v5);
      goto LABEL_49;
    }
LABEL_6:
    if ( v2 != *(a1 + 728) || (2 * v2 ? (v7 = 2 * v2) : (v7 = 5), v2 >= v7) )
    {
LABEL_28:
      v27 = *(a1 + 720);
      *(a1 + 732) = v2 + 1;
      *(v27 + 8LL * v2) = a2;
      v28 = *(a1 + 748);
      if ( v28 != *(a1 + 744) )
        goto LABEL_48;
      v29 = 2 * v28 ? 2 * v28 : 5;
      if ( v28 >= v29 )
        goto LABEL_48;
      if ( v29 >> 62 )
        v30 = -1;
      else
        v30 = 4LL * v29;
      v31 = ___Znam(v30);
      v32 = *(a1 + 736);
      v33 = (v28 - 1);
      v34 = v31;
      if ( v28 >= 1 )
      {
        v35 = v33 + 1;
        if ( (v33 + 1) >= 8 )
        {
          v38 = 4 * v33 + 4;
          if ( v31 >= v32 + v38 || (v18 = v31 + v38 > v32, v36 = *(a1 + 736), v37 = v31, !v18) )
          {
            v39 = 4 * (v35 & 0x1FFFFFFF8LL);
            v40 = (v31 + 16);
            v28 -= v35 & 0xFFFFFFF8;
            v36 = (v32 + v39);
            v37 = (v31 + v39);
            v41 = v32 + 1;
            v42 = v35 & 0x1FFFFFFF8LL;
            do
            {
              v43 = *(v41 - 1);
              v44 = *v41;
              v42 -= 8;
              v41 += 2;
              *(v40 - 1) = v43;
              *v40 = v44;
              v40 += 2;
            }
            while ( v42 );
            if ( v35 == (v35 & 0x1FFFFFFF8LL) )
              goto LABEL_45;
          }
        }
        else
        {
          v36 = *(a1 + 736);
          v37 = v31;
        }
        do
        {
          v45 = *v36++;
          --v28;
          *v37++ = v45;
        }
        while ( v28 > 0 );
      }
LABEL_45:
      if ( v32 )
        ___ZdaPv(v32);
      v28 = *(a1 + 748);
      *(a1 + 736) = v34;
      *(a1 + 744) = v29;
LABEL_48:
      v46 = *(a1 + 736);
      *(a1 + 748) = v28 + 1;
      v16 = (v46 + 4LL * v28);
LABEL_49:
      *v16 = 4;
      return;
    }
    if ( v7 >> 61 )
      v8 = -1;
    else
      v8 = 8LL * v7;
    v9 = ___Znam(v8);
    v10 = *(a1 + 720);
    v11 = (v2 - 1);
    v12 = v9;
    if ( v2 < 1 )
    {
LABEL_25:
      if ( v10 )
      {
        ___ZdaPv(v10);
        v2 = *(a1 + 732);
      }
      *(a1 + 720) = v12;
      *(a1 + 728) = v7;
      goto LABEL_28;
    }
    v13 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v17 = 8 * v11 + 8;
      if ( v9 >= v10 + v17 || (v18 = v9 + v17 > v10, v14 = v2, v15 = v9, !v18) )
      {
        v19 = v13 & 0x1FFFFFFFCLL;
        v20 = (v9 + 16);
        v14 = v2 - (v13 & 0xFFFFFFFC);
        v21 = &v10[v19];
        v15 = (v9 + v19 * 8);
        v22 = (v10 + 2);
        v23 = v13 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v20 - 1) = v24;
          *v20 = v25;
          v20 += 2;
        }
        while ( v23 );
        v10 = v21;
        if ( v13 == (v13 & 0x1FFFFFFFCLL) )
          goto LABEL_24;
      }
    }
    else
    {
      v14 = v2;
      v15 = v9;
    }
    do
    {
      v26 = *v10++;
      --v14;
      *v15++ = v26;
    }
    while ( v14 > 0 );
LABEL_24:
    v10 = *(a1 + 720);
    goto LABEL_25;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003E6CB4) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getRapidFireRange(__int64 a1)
{
  return *(a1 + 232);
}

//----- (00000000003EEA00) ----------------------------------------------------
__int64 LogicCharacterServer::AICanResurrect()
{
  return 0;
}

//----- (00000000003F1C4C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::ultiEnabled(__int64 result)
{
  *(result + 913) = 1;
  return result;
}

//----- (00000000003F32FC) ----------------------------------------------------
bool __fastcall LogicCharacterServer::isGrappled(__int64 a1)
{
  return *(a1 + 345) && *(a1 + 644) != 0;
}

//----- (00000000003F6AB4) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::skipPathPoints(int a1, char a2, int a3, __int64 a4, char a5)
{
  int PathPointX; // w23
  int PathPointY; // w24
  int v12; // w27
  int v13; // w28
  char v14; // w19
  int v15; // w25
  int v16; // w26
  int v17; // w0
  char isClearPath; // w0
  int v19; // w8
  int v21; // [xsp+1Ch] [xbp-54h]

  PathPointX = LogicPathFinder::getPathPointX(a4, a1);
  PathPointY = LogicPathFinder::getPathPointY(a4, a1);
  v12 = 0;
  v21 = a1;
  v13 = a1 + 1;
  v14 = a5 & 1;
  while ( 1 )
  {
    v15 = v13 + v12;
    if ( v13 + v12 >= a3 )
      break;
    v16 = LogicPathFinder::getPathPointX(a4, v15);
    v17 = LogicPathFinder::getPathPointY(a4, v15);
    isClearPath = LogicPathFinder::isClearPath(a4, a2, PathPointX, PathPointY, v16, v17, 0, 1u, v14, 0);
    if ( (isClearPath & 1) != 0 )
      v19 = 1;
    else
      v19 = -1;
    ++v12;
    if ( (isClearPath & 1) == 0 )
    {
      v12 = v19 + v12 - 1;
      return (v12 & ~(v12 >> 31)) + v21;
    }
  }
  return (v12 & ~(v12 >> 31)) + v21;
}

//----- (00000000003F8554) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getSkill(__int64 a1, int a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 332) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 320) + 8 * v4);
    if ( *(LogicSkillServer::getData(v5) + 192) == a2 )
      break;
    if ( ++v4 >= *(a1 + 332) )
      return 0;
  }
  return v5;
}

//----- (00000000003F8B18) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getActiveSkillShield(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20
  __int64 Data; // x0

  if ( *(a1 + 332) < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 320) + 8 * v2);
    if ( *(LogicSkillServer::getData(v3) + 192) == 7 && *(v3 + 8) > 0 )
      break;
    if ( ++v2 >= *(a1 + 332) )
      return 0;
  }
  Data = LogicSkillServer::getData(v3);
  return LogicSkillData::getMsBetweenAttacks(Data);
}

//----- (000000000040440C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getPrevX(__int64 a1)
{
  if ( *(a1 + 1268) < 1 )
    return 0xFFFFFFFFLL;
  else
    return ***(a1 + 1256);
}

//----- (0000000000415434) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::closeToWater(__int64 a1)
{
  int v2; // w0
  int v3; // w20
  int v4; // w0
  int v5; // w0
  signed int v6; // w22
  signed int v7; // w24
  signed int v8; // w21
  signed int v9; // w23
  __int64 LogicBattleModeServer; // x0
  __int64 TileMap; // x20
  int v12; // w21
  int v13; // w22
  int v14; // w23
  int v15; // w24
  __int64 result; // x0
  bool v17; // cc
  int v18; // w23
  int v19; // w25
  int v20; // w26
  int v21; // w0
  __int64 v22; // x26
  int v23; // [xsp+Ch] [xbp-54h]

  v2 = LogicGameObjectServer::getX(a1);
  v3 = LogicTileMap::logicToTile(v2);
  v4 = LogicGameObjectServer::getY(a1);
  v5 = LogicTileMap::logicToTile(v4);
  v6 = v5 - 1;
  v7 = v5 + 1;
  v8 = v3 - 1;
  v9 = v3 + 1;
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v12 = LogicMath::clamp(v8, 0, *(TileMap + 144) - 1);
  v13 = LogicMath::clamp(v6, 0, *(TileMap + 148) - 1);
  v14 = LogicMath::clamp(v9, 0, *(TileMap + 144) - 1);
  v15 = LogicMath::clamp(v7, 0, *(TileMap + 148) - 1);
  result = 0;
  v23 = v14;
  if ( v12 <= v14 && v13 <= v15 )
  {
    while ( 2 )
    {
      v18 = 300 * v13 + 150;
      v19 = v13;
      do
      {
        v20 = 300 * v12 + 150 - LogicGameObjectServer::getX(a1);
        v21 = LogicGameObjectServer::getY(a1);
        if ( (v20 * v20 + (v18 - v21) * (v18 - v21)) <= 0x27100 )
        {
          v22 = *LogicTileMap::getTile(TileMap, v12, v19);
          if ( (LogicTileData::blocksMovement(v22) & 1) != 0
            && (LogicTileData::blocksProjectiles(v22) & 1) == 0
            && (LogicTileData::isDestructibleWithPiercing(v22) & 1) == 0 )
          {
            return 1;
          }
        }
        v17 = v19++ < v15;
        v18 += 300;
      }
      while ( v17 );
      v17 = v12++ < v23;
      if ( v17 )
        continue;
      break;
    }
    return 0;
  }
  return result;
}

//----- (000000000041883C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getSizeSubtilesForPathfinding(__int64 a1)
{
  __int64 Data; // x0
  bool isCarryable; // w20
  __int64 v4; // x0

  Data = LogicGameObjectServer::getData(a1);
  isCarryable = LogicCharacterData::isCarryable(Data);
  v4 = LogicGameObjectServer::getData(a1);
  if ( isCarryable )
    return 2 * (LogicCharacterData::getCollisionRadius(v4) > 199);
  if ( (LogicCharacterData::isBoss(v4) & 1) != 0 )
    return 2;
  return 1;
}

//----- (000000000041AD18) ----------------------------------------------------
__int64 LogicCharacterServer::getActivePet()
{
  return 0;
}

//----- (000000000041B600) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getShootPositionModifiers(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _DWORD *a8,
        int *a9)
{
  int v9; // w24
  int v10; // w26
  int v16; // w0
  int v17; // w28
  int v18; // w20
  int RotatedX; // w23
  int RotatedY; // w24
  __int64 result; // x0
  int v22; // w8
  int v23; // w9
  int v24; // w8
  int v25; // w9

  v9 = a3 - a1;
  v10 = a4 - a2;
  v16 = LogicMath::sqrt(v9 * v9 + v10 * v10);
  v17 = v9;
  v18 = v10;
  if ( v16 )
  {
    v17 = v9 * a6 / v16;
    v18 = v10 * a6 / v16;
  }
  RotatedX = LogicMath::getRotatedX(v9, v10, 90);
  RotatedY = LogicMath::getRotatedY(v9, v10, 90);
  result = LogicMath::sqrt(RotatedX * RotatedX + RotatedY * RotatedY);
  if ( result )
  {
    RotatedX = RotatedX * a7 / result;
    RotatedY = RotatedY * a7 / result;
  }
  v22 = v17 + a1;
  v23 = v18 + a2;
  if ( a5 )
  {
    v24 = v22 - RotatedX;
    v25 = v23 - RotatedY;
    RotatedX = -RotatedX;
    RotatedY = -RotatedY;
  }
  else
  {
    v24 = RotatedX + v22;
    v25 = RotatedY + v23;
  }
  *a8 = v24;
  a8[1] = v25;
  *a9 = RotatedX;
  a9[1] = RotatedY;
  return result;
}

//----- (00000000004292D4) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::triggerRapidFire(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        __int64 UltiProjectile,
        char a13,
        char a14,
        int a15,
        char a16)
{
  __int64 Player; // x0
  __int64 v22; // x8
  __int64 v23; // x28
  __int64 Data; // x0
  __int64 v25; // x0
  int ChargePushBack; // w0
  int v27; // w8
  int v28; // w20
  int v29; // w26
  int v30; // w27
  int v31; // w0
  int v32; // w8
  __int64 result; // x0
  __int64 LogicBattleModeServer; // x0
  int v35; // w8
  __int64 v36; // x21
  __int64 v37; // x20

  *(a1 + 252) = 0;
  if ( (a16 & 1) != 0 )
  {
    Player = LogicGameObjectServer::getPlayer(a1);
    if ( Player )
    {
      v22 = *(Player + 24);
      v23 = Player;
      if ( v22 )
      {
        if ( LogicSkinConfData::getUltiProjectile(*(v22 + 168)) )
          UltiProjectile = LogicSkinConfData::getUltiProjectile(*(*(v23 + 24) + 168LL));
      }
    }
  }
  else
  {
    Data = LogicGameObjectServer::getData(a1);
    if ( *(a1 + 1152) == 1 )
    {
      if ( *(a1 + 1144) < *(a1 + 1156)
        || (v25 = *(Data + 432),
            *(a1 + 252) = 1,
            ChargePushBack = LogicSkillData::getChargePushBack(v25),
            v27 = *(a1 + 1152),
            *(a1 + 448) = ChargePushBack,
            v27 == 1) )
      {
        *(a1 + 1144) = 0;
      }
    }
  }
  *(a1 + 589) = a16 & 1;
  *(a1 + 400) = 0;
  *(a1 + 416) = 1;
  *(a1 + 642) = 0;
  *(a1 + 992) = 0u;
  if ( UltiProjectile && (*(UltiProjectile + 136) || LogicProjectileData::getTravelType(UltiProjectile) == 6) )
  {
    *(a1 + 408) = a2;
    *(a1 + 412) = a3;
    *(a1 + 240) = a2 - LogicGameObjectServer::getX(a1);
    v28 = a3 - LogicGameObjectServer::getY(a1);
    v29 = a15;
  }
  else
  {
    v30 = a2 - LogicGameObjectServer::getX(a1);
    v28 = a3 - LogicGameObjectServer::getY(a1);
    v31 = LogicMath::sqrt(v30 * v30 + v28 * v28);
    v29 = a15;
    if ( v31 )
    {
      v32 = a15 + 100 * a5;
      v30 = v30 * v32 / v31;
      v28 = v28 * v32 / v31;
    }
    *(a1 + 408) = LogicGameObjectServer::getX(a1) + v30;
    *(a1 + 412) = LogicGameObjectServer::getY(a1) + v28;
    *(a1 + 240) = v30;
  }
  *(a1 + 596) = 0;
  *(a1 + 212) = a11;
  *(a1 + 216) = UltiProjectile;
  *(a1 + 188) = a4;
  *(a1 + 232) = a5;
  *(a1 + 336) = a14 & 1;
  *(a1 + 200) = 0;
  *(a1 + 192) = a6;
  *(a1 + 196) = 0;
  *(a1 + 224) = a9;
  *(a1 + 228) = a8;
  *(a1 + 244) = v28;
  *(a1 + 248) = v29;
  *(a1 + 204) = a7;
  *(a1 + 208) = a10;
  *(a1 + 916) = -1;
  if ( (a13 & 1) != 0 )
  {
    result = 4294967196LL;
  }
  else
  {
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    result = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  }
  v35 = *(a1 + 580);
  *(a1 + 124) = result;
  if ( v35 && *(a1 + 1084) && *(a1 + 332) >= 1 )
  {
    v36 = 0;
    do
    {
      v37 = *(*(a1 + 320) + 8 * v36);
      result = LogicSkillServer::getData(v37);
      if ( *(result + 192) == 3 && *(v37 + 8) >= 1 )
        *(v37 + 8) = 0;
      ++v36;
    }
    while ( v36 < *(a1 + 332) );
  }
  return result;
}

//----- (000000000042B590) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getActiveSkill(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x0

  v1 = *(a1 + 332);
  if ( v1 < 1 )
    return 0;
  v2 = *(a1 + 320);
  v3 = 0;
  while ( 1 )
  {
    v4 = *(v2 + 8 * v3);
    if ( *(v4 + 8) >= 1 )
      break;
    if ( ++v3 >= v1 )
      return 0;
  }
  return LogicSkillServer::getData(v4);
}

//----- (000000000042BC34) ----------------------------------------------------
__int64 LogicCharacterServer::getSpeedBuff()
{
  return 0;
}

//----- (00000000004355C4) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::isImmuneToPushbackFromCharge(__int64 a1)
{
  unsigned int v1; // w8

  if ( *(a1 + 344) && (v1 = *(a1 + 452) - 1, v1 <= 9) )
    return (0x241u >> v1) & 1;
  else
    return 0;
}

//----- (000000000043C1C8) ----------------------------------------------------
__int64 LogicCharacterServer::getPowerLevel()
{
  return 0;
}

//----- (0000000000441E64) ----------------------------------------------------
__int64 LogicCharacterServer::hasCcImmunity()
{
  return 0;
}

//----- (00000000004443BC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::tickHeals(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  __int64 v3; // x0
  int TicksGone; // w20
  __int64 result; // x0
  int v6; // w21
  int v7; // w22
  __int64 Data; // x0
  int v9; // w20
  int v10; // w21
  int v11; // w0

  if ( *(a1 + 280) )
  {
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    *(a1 + 824) = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  }
  v3 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TicksGone = LogicBattleModeServer::getTicksGone(v3);
  result = LogicCharacterServer::getRegeneratePerSecond(a1);
  if ( TicksGone >= *(a1 + 268) + 20 )
  {
    v6 = result;
    if ( ((result & 0x80000000) != 0 || TicksGone >= *(a1 + 824) + 60)
      && result
      && TicksGone >= LogicCharacterServer::DEPLOY_TICKS_FIRST_SPAWN )
    {
      if ( result < 1 )
      {
        v9 = -result;
        v10 = LogicGameObjectServer::getX(a1);
        v11 = LogicGameObjectServer::getY(a1);
        return LogicCharacterServer::causeDamage(a1, -1, v9, 0, 0, 0, v10, v11, 0, 1, 0, 0, 0, 0);
      }
      else
      {
        v7 = *(a1 + 60);
        Data = LogicGameObjectServer::getData(a1);
        result = LogicCharacterServer::heal(a1, v7, v6, 0, Data);
        *(a1 + 268) = TicksGone;
      }
    }
  }
  return result;
}
// 11F7A70: using guessed type int LogicCharacterServer::DEPLOY_TICKS_FIRST_SPAWN;

//----- (00000000004477B8) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::calculateDamageBuffsAndNerfs(__int64 a1, unsigned int a2)
{
  return a2;
}

//----- (0000000000449278) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::handleDelayedDeath(__int64 result)
{
  __int64 v1; // x19
  __int64 LogicBattleModeServer; // x0
  __int64 Data; // x21
  __int64 DeathAreaEffect; // x0
  __int64 GameObjectByData; // x20
  int v6; // w22
  int v7; // w23
  int v8; // w0
  int v9; // w8
  __int64 v10; // x9
  int Damage; // w22
  int AutoAttackDamage; // w0
  __int64 v13; // x0

  if ( *(result + 836) >= 1 )
  {
    v1 = result;
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(result);
    result = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
    if ( result >= *(v1 + 836) )
    {
      *(v1 + 176) = 0;
      *(v1 + 836) = 0;
      Data = LogicGameObjectServer::getData(v1);
      result = LogicCharacterData::getDeathAreaEffect(Data);
      if ( result )
      {
        DeathAreaEffect = LogicCharacterData::getDeathAreaEffect(Data);
        GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(DeathAreaEffect);
        v6 = LogicGameObjectServer::getX(v1);
        v7 = LogicGameObjectServer::getY(v1);
        v8 = LogicGameObjectServer::getZ(v1);
        LogicGameObjectServer::setPosition(GameObjectByData, v6, v7, v8);
        *(GameObjectByData + 60) = *(v1 + 60);
        if ( LogicCharacterData::hasSelfDestruct(Data) )
        {
          v9 = *(v1 + 636) + LogicCharacterData::getAutoAttackDamage(Data);
          v10 = 1374389535LL * *(v1 + 340) * v9;
          Damage = (v10 >> 37) + (v10 >> 63) + v9;
          if ( *(v1 + 1040) )
          {
            AutoAttackDamage = LogicCharacterData::getAutoAttackDamage(Data);
LABEL_10:
            *(GameObjectByData + 92) = Damage;
            *(GameObjectByData + 96) = AutoAttackDamage;
            LogicGameObjectManagerServer::addLogicGameObject(*(v1 + 24), GameObjectByData);
            return LogicAreaEffectServer::trigger(GameObjectByData);
          }
        }
        else
        {
          v13 = LogicCharacterData::getDeathAreaEffect(Data);
          Damage = LogicAreaEffectData::getDamage(v13);
        }
        AutoAttackDamage = 0;
        goto LABEL_10;
      }
    }
  }
  return result;
}

//----- (000000000044F230) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getRapidFireSpread(__int64 a1)
{
  return *(a1 + 224);
}

//----- (0000000000453550) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::interruptAllSkills(__int64 a1, char a2)
{
  __int64 LogicBattleModeServer; // x0
  __int64 v5; // x22
  __int64 result; // x0

  *(a1 + 432) = 0;
  *(a1 + 596) = 0;
  *(a1 + 344) = 0;
  *(a1 + 916) = -1;
  *(a1 + 460) = 0;
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  if ( *(a1 + 332) >= 1 )
  {
    v5 = 0;
    do
      LogicSkillServer::interrupt(*(*(a1 + 320) + 8 * v5++), a1, 1);
    while ( v5 < *(a1 + 332) );
  }
  result = LogicGameObjectServer::getPlayer(a1);
  if ( result )
  {
    result = *(result + 264);
    if ( result )
      return LogicAccessory::interrupt(result, a2 & 1, a1);
  }
  return result;
}
// 7EF8AC: using guessed type __int64 __fastcall LogicAccessory::interrupt(_QWORD, _QWORD, _QWORD);

//----- (0000000000458568) ----------------------------------------------------
void __fastcall LogicCharacterServer::addPoint(__int64 a1, int a2, int a3)
{
  int v3; // w23
  int v7; // w24
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int128 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x22
  __int64 v13; // x11
  int *v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x13
  __int128 *v20; // x14
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  int v24; // t1
  __int64 v25; // x8
  int v26; // w22
  int v27; // w23
  __int64 v28; // x0
  unsigned __int64 v29; // x0
  __int128 *v30; // x8
  __int64 v31; // x9
  unsigned __int64 v32; // x21
  __int64 v33; // x11
  int *v34; // x9
  _DWORD *v35; // x10
  __int64 v36; // x9
  __int64 v37; // x10
  _OWORD *v38; // x13
  __int128 *v39; // x14
  __int64 v40; // x15
  __int128 v41; // q0
  __int128 v42; // q1
  int v43; // t1
  __int64 v44; // x8

  v3 = *(a1 + 156);
  if ( v3 != *(a1 + 152) )
    goto LABEL_21;
  v7 = 2 * v3 ? 2 * v3 : 5;
  if ( v3 >= v7 )
    goto LABEL_21;
  if ( v7 >> 62 )
    v8 = -1;
  else
    v8 = 4LL * v7;
  v9 = ___Znam(v8);
  v10 = *(a1 + 144);
  v11 = (v3 - 1);
  v12 = v9;
  if ( v3 >= 1 )
  {
    v13 = v11 + 1;
    if ( (v11 + 1) >= 8 )
    {
      v16 = 4 * v11 + 4;
      if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = *(a1 + 144), v15 = v9, !v17) )
      {
        v18 = 4 * (v13 & 0x1FFFFFFF8LL);
        v19 = (v9 + 16);
        v3 -= v13 & 0xFFFFFFF8;
        v14 = (v10 + v18);
        v15 = (v9 + v18);
        v20 = v10 + 1;
        v21 = v13 & 0x1FFFFFFF8LL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 8;
          v20 += 2;
          *(v19 - 1) = v22;
          *v19 = v23;
          v19 += 2;
        }
        while ( v21 );
        if ( v13 == (v13 & 0x1FFFFFFF8LL) )
          goto LABEL_18;
      }
    }
    else
    {
      v14 = *(a1 + 144);
      v15 = v9;
    }
    do
    {
      v24 = *v14++;
      --v3;
      *v15++ = v24;
    }
    while ( v3 > 0 );
  }
LABEL_18:
  if ( v10 )
    ___ZdaPv(v10);
  v3 = *(a1 + 156);
  *(a1 + 144) = v12;
  *(a1 + 152) = v7;
LABEL_21:
  v25 = *(a1 + 144);
  *(a1 + 156) = v3 + 1;
  *(v25 + 4LL * v3) = a2;
  v26 = *(a1 + 172);
  if ( v26 != *(a1 + 168) )
    goto LABEL_41;
  v27 = 2 * v26 ? 2 * v26 : 5;
  if ( v26 >= v27 )
    goto LABEL_41;
  if ( v27 >> 62 )
    v28 = -1;
  else
    v28 = 4LL * v27;
  v29 = ___Znam(v28);
  v30 = *(a1 + 160);
  v31 = (v26 - 1);
  v32 = v29;
  if ( v26 >= 1 )
  {
    v33 = v31 + 1;
    if ( (v31 + 1) < 8 )
    {
      v34 = *(a1 + 160);
      v35 = v29;
      do
      {
LABEL_37:
        v43 = *v34++;
        --v26;
        *v35++ = v43;
      }
      while ( v26 > 0 );
      goto LABEL_38;
    }
    v36 = 4 * v31 + 4;
    if ( v29 < v30 + v36 )
    {
      v17 = v29 + v36 > v30;
      v34 = *(a1 + 160);
      v35 = v29;
      if ( v17 )
        goto LABEL_37;
    }
    v37 = 4 * (v33 & 0x1FFFFFFF8LL);
    v38 = (v29 + 16);
    v26 -= v33 & 0xFFFFFFF8;
    v34 = (v30 + v37);
    v35 = (v29 + v37);
    v39 = v30 + 1;
    v40 = v33 & 0x1FFFFFFF8LL;
    do
    {
      v41 = *(v39 - 1);
      v42 = *v39;
      v40 -= 8;
      v39 += 2;
      *(v38 - 1) = v41;
      *v38 = v42;
      v38 += 2;
    }
    while ( v40 );
    if ( v33 != (v33 & 0x1FFFFFFF8LL) )
      goto LABEL_37;
  }
LABEL_38:
  if ( v30 )
    ___ZdaPv(v30);
  v26 = *(a1 + 172);
  *(a1 + 160) = v32;
  *(a1 + 168) = v27;
LABEL_41:
  v44 = *(a1 + 160);
  *(a1 + 172) = v26 + 1;
  *(v44 + 4LL * v26) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000464154) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getUltiSkill(__int64 a1)
{
  return *(LogicGameObjectServer::getData(a1) + 440);
}

//----- (0000000000465D64) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::triggerShake(__int64 result)
{
  *(result + 356) = 6;
  return result;
}

//----- (0000000000479F80) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::setToxicFumesDamageIncrease(__int64 a1, int a2)
{
  __int64 LogicBattleModeServer; // x0
  __int64 result; // x0

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  result = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  *(a1 + 304) = result + 40;
  *(a1 + 308) = a2;
  return result;
}

//----- (0000000000481F3C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::isShieldActive(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20

  if ( *(a1 + 332) < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 320) + 8 * v2);
    if ( *(LogicSkillServer::getData(v3) + 192) == 7 && *(v3 + 8) > 0 )
      break;
    if ( ++v2 >= *(a1 + 332) )
      return 0;
  }
  return 1;
}

//----- (0000000000483A50) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getDamageEffect(__int64 a1)
{
  __int64 Data; // x0

  Data = LogicGameObjectServer::getData(a1);
  return LogicCharacterData::getDamageEffect(Data);
}

//----- (000000000048DE1C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::hasSeen(__int64 a1, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(a1 + 732);
  while ( v2 >= 1 )
  {
    if ( *(*(a1 + 720) + 8 * v2-- - 8) == a2 )
      return 1;
  }
  return 0;
}

//----- (000000000048E304) ----------------------------------------------------
bool __fastcall LogicCharacterServer::isInRange(__int64 a1, int a2, __int64 a3, char a4, char a5, char a6, int a7)
{
  unsigned int v7; // w26
  __int64 LogicBattleModeServer; // x0
  __int64 Data; // x0
  unsigned int v17; // w25
  int v18; // w24
  int v19; // w26
  int v20; // w24
  int v21; // w0
  _BOOL8 result; // x0

  v7 = *(a1 + 64);
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  LogicBattleModeServer::isPlayFieldMirroredForPlayer(v7, *(LogicBattleModeServer + 236));
  result = 0;
  if ( ((*(*a3 + 96LL))(a3) & 1) != 0 && (((*(a3 + 64) != *(a1 + 64)) ^ a7) & 1) != 0 )
  {
    if ( (a4 & 1) == 0 || (Data = LogicGameObjectServer::getData(a3), (LogicCharacterData::isHero(Data) & 1) != 0) )
    {
      v17 = 100 * a2 * 100 * a2;
      v18 = LogicGameObjectServer::getX(a3);
      v19 = v18 - LogicGameObjectServer::getX(a1);
      v20 = LogicGameObjectServer::getY(a3);
      v21 = LogicGameObjectServer::getY(a1);
      if ( v19 * v19 + (v20 - v21) * (v20 - v21) <= v17
        && ((a5 & 1) != 0
         || (!*(a3 + 580) || *(a3 + 581) || *(a3 + 856) || (a7 & 1) != 0)
         && (LogicCharacterServer::isTargetVisibleToAttack(a1, a3, a6 & 1) & 1) != 0) )
      {
        return 1;
      }
    }
  }
  return result;
}
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 27FB48: using guessed type __int64 __fastcall LogicGameObjectServer::getData(_QWORD);
// 532158: using guessed type __int64 __fastcall LogicCharacterData::isHero(_QWORD);
// 55793C: using guessed type __int64 __fastcall LogicBattleModeServer::isPlayFieldMirroredForPlayer(_QWORD, _QWORD);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);

//----- (00000000004924B8) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::setState(__int64 result, int a2, int a3)
{
  if ( a3 > 0 || (*(result + 1292) & 0x80000000) != 0 )
  {
    *(result + 120) = a2;
    *(result + 1292) = a3;
  }
  return result;
}

//----- (000000000049A3D0) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::isObject(__int64 a1)
{
  return *(a1 + 1092);
}

//----- (00000000005059B0) ----------------------------------------------------
void __fastcall LogicCharacterServer::chargeTo(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  int v6; // w11
  __int64 v12; // x8
  int v13; // w26
  int v14; // w12
  int v15; // w10
  unsigned __int64 v16; // x12
  __int64 v17; // x11
  _OWORD *v18; // x14
  __int64 v19; // x15
  __int128 v20; // q1
  _DWORD *v21; // x11
  __int64 v22; // x23
  int *v23; // x25
  int v24; // w27
  __int64 v25; // x0
  unsigned __int64 v26; // x0
  __int128 *v27; // x8
  __int64 v28; // x9
  unsigned __int64 v29; // x22
  __int64 v30; // x11
  __int64 v31; // x9
  int *v32; // x9
  _DWORD *v33; // x10
  int v34; // t1
  int v35; // w8
  __int64 v36; // x9
  int v37; // w26
  int v38; // w27
  __int64 v39; // x0
  unsigned __int64 v40; // x0
  __int128 *v41; // x8
  __int64 v42; // x9
  unsigned __int64 v43; // x22
  __int64 v44; // x11
  int *v45; // x9
  _DWORD *v46; // x10
  __int64 v47; // x9
  bool v48; // cc
  __int64 v49; // x10
  _OWORD *v50; // x13
  __int128 *v51; // x14
  __int64 v52; // x15
  __int128 v53; // q0
  __int128 v54; // q1
  int v55; // t1
  int v56; // w8
  __int64 v57; // x9
  __int64 v58; // x10
  _OWORD *v59; // x13
  __int128 *v60; // x14
  __int64 v61; // x15
  __int128 v62; // q0
  __int128 v63; // q1
  int v64; // w0
  int v65; // w23
  int v66; // w21
  int v67; // w24
  __int64 v68; // x0
  unsigned __int64 v69; // x0
  __int128 *v70; // x8
  __int64 v71; // x9
  unsigned __int64 v72; // x22
  __int64 v73; // x11
  int *v74; // x9
  _DWORD *v75; // x10
  int v76; // w24
  __int64 v77; // x0
  __int64 v78; // x21
  __int64 v79; // x8
  int v80; // w23
  int v81; // w24
  __int64 v82; // x0
  unsigned __int64 v83; // x0
  __int128 *v84; // x8
  __int64 v85; // x9
  unsigned __int64 v86; // x21
  __int64 v87; // x11
  int *v88; // x9
  _DWORD *v89; // x10
  __int64 v90; // x9
  __int64 v91; // x10
  _OWORD *v92; // x13
  __int128 *v93; // x14
  __int64 v94; // x15
  __int128 v95; // q0
  __int128 v96; // q1
  int v97; // t1
  __int64 v98; // x8
  int v99; // w0
  int v100; // w23
  int v101; // w21
  int v102; // w24
  __int64 v103; // x0
  unsigned __int64 v104; // x0
  __int128 *v105; // x8
  __int64 v106; // x9
  unsigned __int64 v107; // x22
  __int64 v108; // x11
  int *v109; // x9
  _DWORD *v110; // x10
  __int64 v111; // x9
  __int64 v112; // x10
  _OWORD *v113; // x13
  __int128 *v114; // x14
  __int64 v115; // x15
  __int128 v116; // q0
  __int128 v117; // q1
  int v118; // t1
  __int64 v119; // x9
  __int64 v120; // x10
  _OWORD *v121; // x13
  __int128 *v122; // x14
  __int64 v123; // x15
  __int128 v124; // q0
  __int128 v125; // q1
  int v126; // t1
  __int64 v127; // x8
  int v128; // w0
  int v129; // w23
  int v130; // w21
  int v131; // w24
  __int64 v132; // x0
  unsigned __int64 v133; // x0
  __int128 *v134; // x8
  __int64 v135; // x9
  unsigned __int64 v136; // x22
  __int64 v137; // x11
  int *v138; // x9
  _DWORD *v139; // x10
  __int64 v140; // x9
  __int64 v141; // x10
  _OWORD *v142; // x13
  __int128 *v143; // x14
  __int64 v144; // x15
  __int128 v145; // q0
  __int128 v146; // q1
  int v147; // t1
  __int64 v148; // x8
  int v149; // w0
  __int64 v150; // x0
  unsigned __int64 v151; // x0
  __int64 v152; // x9
  __int64 v153; // x11
  int *v154; // x9
  _DWORD *v155; // x10
  __int64 v156; // x9
  __int64 v157; // x10
  _OWORD *v158; // x13
  __int128 *v159; // x14
  __int64 v160; // x15
  __int128 v161; // q0
  __int128 v162; // q1
  int v163; // t1
  __int64 v164; // x8
  int v165; // w9
  int v166; // w21
  __int64 v167; // x22
  int i; // w23
  __int64 v169; // x11
  int v170; // w8
  int v171; // w0
  __int64 LogicBattleModeServer; // x0
  int TicksGone; // w0
  int v174; // w8

  v6 = *(a1 + 156);
  if ( v6 < 1 )
  {
    v13 = *(a1 + 156);
  }
  else
  {
    v12 = *(a1 + 160);
    do
    {
      v14 = *(a1 + 172);
      v13 = v6 - 1;
      *(a1 + 156) = v6 - 1;
      *(a1 + 172) = v14 - 1;
      if ( v14 > v6 )
      {
        v15 = v14 - v6;
        if ( v14 - v6 >= 1 )
        {
          v16 = (v14 + ~v6) + 1LL;
          v17 = v12 + 4LL * v13;
          if ( v16 < 8 )
            goto LABEL_11;
          v15 -= v16 & 0xFFFFFFF8;
          v17 += 4 * (v16 & 0x1FFFFFFF8LL);
          v18 = (v12 + 16 + 4LL * v13);
          v19 = v16 & 0x1FFFFFFF8LL;
          do
          {
            v20 = *(v18 + 4);
            v19 -= 8;
            *(v18 - 1) = *(v18 - 12);
            *v18 = v20;
            v18 += 2;
          }
          while ( v19 );
          if ( v16 != (v16 & 0x1FFFFFFF8LL) )
          {
LABEL_11:
            v21 = (v17 + 4);
            do
            {
              --v15;
              *(v21 - 1) = *v21;
              ++v21;
            }
            while ( v15 > 0 );
          }
          v13 = *(a1 + 156);
        }
      }
      v6 = v13;
    }
    while ( v13 > 0 );
  }
  if ( !a6 )
  {
    if ( v13 == *(a1 + 152) )
    {
      v76 = 2 * v13 ? 2 * v13 : 5;
      if ( v13 < v76 )
      {
        if ( v76 >> 62 )
          v77 = -1;
        else
          v77 = 4LL * v76;
        v78 = ___Znam(v77);
        if ( *(a1 + 144) )
          ___ZdaPv(*(a1 + 144));
        v13 = *(a1 + 156);
        *(a1 + 144) = v78;
        *(a1 + 152) = v76;
      }
    }
    v79 = *(a1 + 144);
    *(a1 + 156) = v13 + 1;
    *(v79 + 4LL * v13) = a2;
    v80 = *(a1 + 172);
    if ( v80 != *(a1 + 168) || (2 * v80 ? (v81 = 2 * v80) : (v81 = 5), v80 >= v81) )
    {
LABEL_129:
      v127 = *(a1 + 160);
      *(a1 + 172) = v80 + 1;
      *(v127 + 4LL * v80) = a3;
      v128 = LogicGameObjectServer::getX(a1);
      v129 = *(a1 + 156);
      v130 = v128;
      if ( v129 != *(a1 + 152) )
        goto LABEL_149;
      v131 = 2 * v129 ? 2 * v129 : 5;
      if ( v129 >= v131 )
        goto LABEL_149;
      if ( v131 >> 62 )
        v132 = -1;
      else
        v132 = 4LL * v131;
      v133 = ___Znam(v132);
      v134 = *(a1 + 144);
      v135 = (v129 - 1);
      v136 = v133;
      if ( v129 >= 1 )
      {
        v137 = v135 + 1;
        if ( (v135 + 1) >= 8 )
        {
          v140 = 4 * v135 + 4;
          if ( v133 >= v134 + v140 || (v48 = v133 + v140 > v134, v138 = *(a1 + 144), v139 = v133, !v48) )
          {
            v141 = 4 * (v137 & 0x1FFFFFFF8LL);
            v142 = (v133 + 16);
            v129 -= v137 & 0xFFFFFFF8;
            v138 = (v134 + v141);
            v139 = (v133 + v141);
            v143 = v134 + 1;
            v144 = v137 & 0x1FFFFFFF8LL;
            do
            {
              v145 = *(v143 - 1);
              v146 = *v143;
              v144 -= 8;
              v143 += 2;
              *(v142 - 1) = v145;
              *v142 = v146;
              v142 += 2;
            }
            while ( v144 );
            if ( v137 == (v137 & 0x1FFFFFFF8LL) )
              goto LABEL_146;
          }
        }
        else
        {
          v138 = *(a1 + 144);
          v139 = v133;
        }
        do
        {
          v147 = *v138++;
          --v129;
          *v139++ = v147;
        }
        while ( v129 > 0 );
      }
LABEL_146:
      if ( v134 )
        ___ZdaPv(v134);
      v129 = *(a1 + 156);
      *(a1 + 144) = v136;
      *(a1 + 152) = v131;
LABEL_149:
      v148 = *(a1 + 144);
      *(a1 + 156) = v129 + 1;
      *(v148 + 4LL * v129) = v130;
      v149 = LogicGameObjectServer::getY(a1);
      v100 = *(a1 + 172);
      v101 = v149;
      if ( v100 != *(a1 + 168) )
        goto LABEL_169;
      v102 = 2 * v100 ? 2 * v100 : 5;
      if ( v100 >= v102 )
        goto LABEL_169;
      if ( v102 >> 62 )
        v150 = -1;
      else
        v150 = 4LL * v102;
      v151 = ___Znam(v150);
      v105 = *(a1 + 160);
      v152 = (v100 - 1);
      v107 = v151;
      if ( v100 >= 1 )
      {
        v153 = v152 + 1;
        if ( (v152 + 1) >= 8 )
        {
          v156 = 4 * v152 + 4;
          if ( v151 >= v105 + v156 || (v48 = v151 + v156 > v105, v154 = *(a1 + 160), v155 = v151, !v48) )
          {
            v157 = 4 * (v153 & 0x1FFFFFFF8LL);
            v158 = (v151 + 16);
            v100 -= v153 & 0xFFFFFFF8;
            v154 = (v105 + v157);
            v155 = (v151 + v157);
            v159 = v105 + 1;
            v160 = v153 & 0x1FFFFFFF8LL;
            do
            {
              v161 = *(v159 - 1);
              v162 = *v159;
              v160 -= 8;
              v159 += 2;
              *(v158 - 1) = v161;
              *v158 = v162;
              v158 += 2;
            }
            while ( v160 );
            if ( v153 == (v153 & 0x1FFFFFFF8LL) )
              goto LABEL_166;
          }
        }
        else
        {
          v154 = *(a1 + 160);
          v155 = v151;
        }
        do
        {
          v163 = *v154++;
          --v100;
          *v155++ = v163;
        }
        while ( v100 > 0 );
      }
      goto LABEL_166;
    }
    if ( v81 >> 62 )
      v82 = -1;
    else
      v82 = 4LL * v81;
    v83 = ___Znam(v82);
    v84 = *(a1 + 160);
    v85 = (v80 - 1);
    v86 = v83;
    if ( v80 >= 1 )
    {
      v87 = v85 + 1;
      if ( (v85 + 1) >= 8 )
      {
        v119 = 4 * v85 + 4;
        if ( v83 >= v84 + v119 || (v48 = v83 + v119 > v84, v88 = *(a1 + 160), v89 = v83, !v48) )
        {
          v120 = 4 * (v87 & 0x1FFFFFFF8LL);
          v121 = (v83 + 16);
          v80 -= v87 & 0xFFFFFFF8;
          v88 = (v84 + v120);
          v89 = (v83 + v120);
          v122 = v84 + 1;
          v123 = v87 & 0x1FFFFFFF8LL;
          do
          {
            v124 = *(v122 - 1);
            v125 = *v122;
            v123 -= 8;
            v122 += 2;
            *(v121 - 1) = v124;
            *v121 = v125;
            v121 += 2;
          }
          while ( v123 );
          if ( v87 == (v87 & 0x1FFFFFFF8LL) )
            goto LABEL_126;
        }
      }
      else
      {
        v88 = *(a1 + 160);
        v89 = v83;
      }
      do
      {
        v126 = *v88++;
        --v80;
        *v89++ = v126;
      }
      while ( v80 > 0 );
    }
LABEL_126:
    if ( v84 )
      ___ZdaPv(v84);
    v80 = *(a1 + 172);
    *(a1 + 160) = v86;
    *(a1 + 168) = v81;
    goto LABEL_129;
  }
  v22 = *(a6 + 12);
  if ( v22 >= 1 )
  {
    while ( 1 )
    {
      --v22;
      v23 = *(*a6 + 8 * v22);
      if ( v13 != *(a1 + 152) )
        goto LABEL_34;
      v24 = 2 * v13 ? 2 * v13 : 5;
      if ( v13 >= v24 )
        goto LABEL_34;
      if ( v24 >> 62 )
        v25 = -1;
      else
        v25 = 4LL * v24;
      v26 = ___Znam(v25);
      v27 = *(a1 + 144);
      v28 = (v13 - 1);
      v29 = v26;
      if ( v13 >= 1 )
      {
        v30 = v28 + 1;
        if ( (v28 + 1) >= 8 && ((v31 = 4 * v28, v26 >= v27 + v31 + 4) || v26 + v31 + 4 <= v27) )
        {
          v58 = 4 * (v30 & 0x1FFFFFFF8LL);
          v59 = (v26 + 16);
          v13 -= v30 & 0xFFFFFFF8;
          v32 = (v27 + v58);
          v33 = (v26 + v58);
          v60 = v27 + 1;
          v61 = v30 & 0x1FFFFFFF8LL;
          do
          {
            v62 = *(v60 - 1);
            v63 = *v60;
            v61 -= 8;
            v60 += 2;
            *(v59 - 1) = v62;
            *v59 = v63;
            v59 += 2;
          }
          while ( v61 );
          if ( v30 == (v30 & 0x1FFFFFFF8LL) )
            goto LABEL_31;
        }
        else
        {
          v32 = *(a1 + 144);
          v33 = v26;
        }
        do
        {
          v34 = *v32++;
          --v13;
          *v33++ = v34;
        }
        while ( v13 > 0 );
      }
LABEL_31:
      if ( v27 )
        ___ZdaPv(v27);
      v13 = *(a1 + 156);
      *(a1 + 144) = v29;
      *(a1 + 152) = v24;
LABEL_34:
      v35 = *v23;
      v36 = *(a1 + 144);
      *(a1 + 156) = v13 + 1;
      *(v36 + 4LL * v13) = v35;
      v37 = *(a1 + 172);
      if ( v37 != *(a1 + 168) )
        goto LABEL_54;
      v38 = 2 * v37 ? 2 * v37 : 5;
      if ( v37 >= v38 )
        goto LABEL_54;
      if ( v38 >> 62 )
        v39 = -1;
      else
        v39 = 4LL * v38;
      v40 = ___Znam(v39);
      v41 = *(a1 + 160);
      v42 = (v37 - 1);
      v43 = v40;
      if ( v37 >= 1 )
      {
        v44 = v42 + 1;
        if ( (v42 + 1) >= 8 )
        {
          v47 = 4 * v42;
          if ( v40 >= v41 + v47 + 4 || (v48 = v40 + v47 + 4 > v41, v45 = *(a1 + 160), v46 = v40, !v48) )
          {
            v49 = 4 * (v44 & 0x1FFFFFFF8LL);
            v50 = (v40 + 16);
            v37 -= v44 & 0xFFFFFFF8;
            v45 = (v41 + v49);
            v46 = (v40 + v49);
            v51 = v41 + 1;
            v52 = v44 & 0x1FFFFFFF8LL;
            do
            {
              v53 = *(v51 - 1);
              v54 = *v51;
              v52 -= 8;
              v51 += 2;
              *(v50 - 1) = v53;
              *v50 = v54;
              v50 += 2;
            }
            while ( v52 );
            if ( v44 == (v44 & 0x1FFFFFFF8LL) )
              goto LABEL_51;
          }
        }
        else
        {
          v45 = *(a1 + 160);
          v46 = v40;
        }
        do
        {
          v55 = *v45++;
          --v37;
          *v46++ = v55;
        }
        while ( v37 > 0 );
      }
LABEL_51:
      if ( v41 )
        ___ZdaPv(v41);
      v37 = *(a1 + 172);
      *(a1 + 160) = v43;
      *(a1 + 168) = v38;
LABEL_54:
      v56 = v23[1];
      v57 = *(a1 + 160);
      *(a1 + 172) = v37 + 1;
      *(v57 + 4LL * v37) = v56;
      if ( v22 < 1 )
        break;
      v13 = *(a1 + 156);
    }
  }
  v64 = LogicGameObjectServer::getX(a1);
  v65 = *(a1 + 156);
  v66 = v64;
  if ( v65 != *(a1 + 152) )
    goto LABEL_102;
  v67 = 2 * v65 ? 2 * v65 : 5;
  if ( v65 >= v67 )
    goto LABEL_102;
  if ( v67 >> 62 )
    v68 = -1;
  else
    v68 = 4LL * v67;
  v69 = ___Znam(v68);
  v70 = *(a1 + 144);
  v71 = (v65 - 1);
  v72 = v69;
  if ( v65 >= 1 )
  {
    v73 = v71 + 1;
    if ( (v71 + 1) >= 8 )
    {
      v90 = 4 * v71 + 4;
      if ( v69 >= v70 + v90 || (v48 = v69 + v90 > v70, v74 = *(a1 + 144), v75 = v69, !v48) )
      {
        v91 = 4 * (v73 & 0x1FFFFFFF8LL);
        v92 = (v69 + 16);
        v65 -= v73 & 0xFFFFFFF8;
        v74 = (v70 + v91);
        v75 = (v69 + v91);
        v93 = v70 + 1;
        v94 = v73 & 0x1FFFFFFF8LL;
        do
        {
          v95 = *(v93 - 1);
          v96 = *v93;
          v94 -= 8;
          v93 += 2;
          *(v92 - 1) = v95;
          *v92 = v96;
          v92 += 2;
        }
        while ( v94 );
        if ( v73 == (v73 & 0x1FFFFFFF8LL) )
          goto LABEL_99;
      }
    }
    else
    {
      v74 = *(a1 + 144);
      v75 = v69;
    }
    do
    {
      v97 = *v74++;
      --v65;
      *v75++ = v97;
    }
    while ( v65 > 0 );
  }
LABEL_99:
  if ( v70 )
    ___ZdaPv(v70);
  v65 = *(a1 + 156);
  *(a1 + 144) = v72;
  *(a1 + 152) = v67;
LABEL_102:
  v98 = *(a1 + 144);
  *(a1 + 156) = v65 + 1;
  *(v98 + 4LL * v65) = v66;
  v99 = LogicGameObjectServer::getY(a1);
  v100 = *(a1 + 172);
  v101 = v99;
  if ( v100 != *(a1 + 168) )
    goto LABEL_169;
  v102 = 2 * v100 ? 2 * v100 : 5;
  if ( v100 >= v102 )
    goto LABEL_169;
  if ( v102 >> 62 )
    v103 = -1;
  else
    v103 = 4LL * v102;
  v104 = ___Znam(v103);
  v105 = *(a1 + 160);
  v106 = (v100 - 1);
  v107 = v104;
  if ( v100 < 1 )
    goto LABEL_166;
  v108 = v106 + 1;
  if ( (v106 + 1) >= 8 )
  {
    v111 = 4 * v106 + 4;
    if ( v104 >= v105 + v111 || (v48 = v104 + v111 > v105, v109 = *(a1 + 160), v110 = v104, !v48) )
    {
      v112 = 4 * (v108 & 0x1FFFFFFF8LL);
      v113 = (v104 + 16);
      v100 -= v108 & 0xFFFFFFF8;
      v109 = (v105 + v112);
      v110 = (v104 + v112);
      v114 = v105 + 1;
      v115 = v108 & 0x1FFFFFFF8LL;
      do
      {
        v116 = *(v114 - 1);
        v117 = *v114;
        v115 -= 8;
        v114 += 2;
        *(v113 - 1) = v116;
        *v113 = v117;
        v113 += 2;
      }
      while ( v115 );
      if ( v108 == (v108 & 0x1FFFFFFF8LL) )
        goto LABEL_166;
    }
  }
  else
  {
    v109 = *(a1 + 160);
    v110 = v104;
  }
  do
  {
    v118 = *v109++;
    --v100;
    *v110++ = v118;
  }
  while ( v100 > 0 );
LABEL_166:
  if ( v105 )
    ___ZdaPv(v105);
  v100 = *(a1 + 172);
  *(a1 + 160) = v107;
  *(a1 + 168) = v102;
LABEL_169:
  v164 = *(a1 + 160);
  *(a1 + 172) = v100 + 1;
  *(v164 + 4LL * v100) = v101;
  v165 = *(a1 + 156);
  if ( v165 - 1 <= 0 )
  {
    *(a1 + 256) = 0;
  }
  else
  {
    v166 = 0;
    v167 = v165 - 1;
    for ( i = v165 - 2; ; --i )
    {
      v169 = 4LL * i;
      v170 = *(v164 + v169) - *(v164 + 4 * v167);
      v171 = LogicMath::sqrt(
               (*(*(a1 + 144) + v169) - *(*(a1 + 144) + 4 * v167)) * (*(*(a1 + 144) + v169) - *(*(a1 + 144) + 4 * v167))
             + v170 * v170);
      --v167;
      v166 += v171;
      if ( v167 < 1 )
        break;
      v164 = *(a1 + 160);
    }
    *(a1 + 256) = v166;
    if ( v166 >= 1 )
    {
      LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
      TicksGone = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
      v174 = *(a1 + 256);
      *(a1 + 32) = TicksGone;
      *(a1 + 36) = LogicMath::max(1, 20 * v174 / a4) + TicksGone;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000509744) ----------------------------------------------------
__int64 LogicCharacterServer::hasActiveAccessory()
{
  return 0;
}

//----- (00000000005116E8) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::tickTile(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  __int64 TileMap; // x20
  __int64 v4; // x0
  unsigned int v5; // w21
  __int64 v6; // x0
  unsigned int v7; // w0
  __int64 result; // x0
  int v9; // w10
  unsigned int v10; // w20
  unsigned int v11; // w21
  unsigned int v12; // w0
  char v13; // [xsp+8h] [xbp-48h]
  char v14; // [xsp+10h] [xbp-40h]
  char v15; // [xsp+18h] [xbp-38h]
  char v16; // [xsp+20h] [xbp-30h]
  char v17; // [xsp+28h] [xbp-28h]

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v4 = LogicGameObjectServer::getX(a1);
  v5 = LogicTileMap::logicToTile(v4);
  v6 = LogicGameObjectServer::getY(a1);
  v7 = LogicTileMap::logicToTile(v6);
  result = LogicTileMap::getTile(TileMap, v5, v7);
  if ( result && *(result + 84) >= 1 )
  {
    v9 = *(a1 + 1372) + 1;
    *(a1 + 1372) = v9;
    if ( !(v9 % 20) )
    {
      v10 = 300 * LogicMath::max(0, (v9 / 20 - 5)) + 1000;
      v11 = LogicGameObjectServer::getX(a1);
      v12 = LogicGameObjectServer::getY(a1);
      v17 = 0;
      v15 = 0;
      v14 = 0;
      v13 = 0;
      v16 = 1;
      return LogicCharacterServer::causeDamage(a1, 0xFFFFFFFFLL, v10, 0, 0, 1, v11, v12, 0, v13, v14, v15, v16, v17);
    }
  }
  else
  {
    *(a1 + 1372) = 0;
  }
  return result;
}
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 195D08: using guessed type __int64 __fastcall LogicMath::max(_QWORD, _QWORD);
// 519790: using guessed type __int64 __fastcall LogicBattleModeServer::getTileMap(_QWORD);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 6D0860: using guessed type __int64 __fastcall LogicTileMap::getTile(_QWORD, _QWORD, _QWORD);
// 8A7528: using guessed type __int64 __fastcall LogicTileMap::logicToTile(_QWORD);
// 8DF8CC: using guessed type __int64 __fastcall LogicCharacterServer::causeDamage(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);

//----- (0000000000519CB4) ----------------------------------------------------
bool __fastcall LogicCharacterServer::isBullChargeActive(__int64 a1)
{
  return *(a1 + 344) && *(a1 + 452) == 1;
}

//----- (000000000052F9A0) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::aiUpdateSeenEnemies(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  __int64 TileMap; // x21
  int v4; // w0
  int v5; // w0
  unsigned int v6; // w28
  unsigned int v7; // w22
  __int64 v8; // x0
  __int64 result; // x0
  __int64 v10; // x20
  _QWORD *v11; // x23
  __int64 v12; // x22
  LogicCharacterServer *v13; // x24
  int v14; // w1
  int v15; // w8
  int v16; // w25
  int v17; // w26
  int v18; // w27
  int v19; // w0
  unsigned int v20; // w27
  LogicBattleModeServer *v21; // x0
  unsigned int v22; // w26
  __int64 TeamMemberPositions; // x28
  unsigned int v24; // w25
  unsigned int v25; // w0
  __int64 v26; // x4
  int v27; // w20
  __int64 v28; // x8
  int v29; // w21
  int v30; // w22
  __int64 v31; // x23
  int v32; // w10
  __int64 v33; // x9
  int v34; // w8
  unsigned __int64 v35; // x10
  __int64 v36; // x12
  __int64 v37; // x9
  _OWORD *v38; // x12
  __int64 v39; // x13
  __int128 v40; // q1
  _QWORD *v41; // x9
  int v42; // w10
  int v43; // w9
  unsigned __int64 v44; // x10
  __int64 v45; // x13
  __int64 v46; // x11
  __int128 *v47; // x13
  __int64 v48; // x14
  __int128 v49; // q1
  _DWORD *v50; // x10
  unsigned int v51; // [xsp+Ch] [xbp-64h]
  __int64 v52; // [xsp+10h] [xbp-60h]
  char isPlayFieldMirroredForPlayer; // [xsp+1Ch] [xbp-54h]

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v4 = LogicGameObjectServer::getX(a1);
  LogicTileMap::logicToPathFinderTile(v4);
  v5 = LogicGameObjectServer::getY(a1);
  LogicTileMap::logicToPathFinderTile(v5);
  v6 = *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 236);
  v7 = *(a1 + 64);
  v8 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  isPlayFieldMirroredForPlayer = LogicBattleModeServer::isPlayFieldMirroredForPlayer(v7, *(v8 + 236));
  result = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
  v10 = *(result + 12);
  if ( v10 >= 1 )
  {
    v11 = result;
    v12 = 0;
    while ( 1 )
    {
      v13 = *(*v11 + 8 * v12);
      result = (*(*v13 + 64LL))(v13);
      if ( result )
        goto LABEL_16;
      result = (*(*v13 + 96LL))(v13);
      if ( (result & 1) != 0 )
      {
        v15 = *(v13 + 16);
        if ( v15 != -1 )
          goto LABEL_9;
        result = LogicGameModeUtil::hasAntiTeamingFeatures(v6, v14);
        if ( (result & 1) != 0 )
          break;
      }
LABEL_3:
      if ( v10 == ++v12 )
        goto LABEL_16;
    }
    v15 = *(v13 + 16);
LABEL_9:
    if ( v15 != *(a1 + 64) )
    {
      v16 = LogicGameObjectServer::getX(a1);
      v17 = LogicGameObjectServer::getY(a1);
      v18 = LogicGameObjectServer::getX(v13);
      v19 = LogicGameObjectServer::getY(v13);
      result = LogicTileMap::isInsideVisibilityRect(
                 TileMap,
                 v16,
                 v17,
                 v18,
                 v19,
                 0,
                 0,
                 0,
                 isPlayFieldMirroredForPlayer & 1);
      if ( (result & 1) != 0 && (!*(v13 + 580) || *(v13 + 581) || *(v13 + 107)) )
      {
        v52 = *(a1 + 24);
        v51 = LogicGameObjectServer::getX(a1);
        v20 = LogicGameObjectServer::getY(a1);
        v21 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        v22 = v6;
        TeamMemberPositions = LogicBattleModeServer::getTeamMemberPositions(v21, *(a1 + 64));
        v24 = LogicGameObjectServer::getX(v13);
        v25 = LogicGameObjectServer::getY(v13);
        v26 = TeamMemberPositions;
        v6 = v22;
        result = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeam(
                   v52,
                   TileMap,
                   v51,
                   v20,
                   v26,
                   v24,
                   v25,
                   isPlayFieldMirroredForPlayer & 1);
        if ( (result & 1) != 0 )
          result = LogicCharacterServer::aiAddSeenEnemy(a1, v13);
      }
    }
    goto LABEL_3;
  }
LABEL_16:
  v27 = *(a1 + 748);
  if ( v27 >= 1 )
  {
    v28 = *(a1 + 736);
    v29 = 0;
    v30 = 0;
    do
    {
      v31 = v30;
      result = LogicMath::max(0, (*(v28 + 4LL * v30) - 1));
      if ( result )
      {
        v28 = *(a1 + 736);
        ++v30;
        *(v28 + 4 * v31) = result;
        goto LABEL_19;
      }
      v32 = *(a1 + 732);
      v33 = *(a1 + 720);
      v34 = v32 - 1 - v30;
      *(a1 + 732) = v32 - 1;
      if ( v32 - 1 > v30 && v34 >= 1 )
      {
        v35 = (v32 - v30 - 2) + 1LL;
        v36 = v33 + 8LL * v30;
        if ( v35 >= 4 )
        {
          v34 -= v35 & 0xFFFFFFFC;
          v37 = v36 + 8 * (v35 & 0x1FFFFFFFCLL);
          v38 = (v36 + 16);
          v39 = v35 & 0x1FFFFFFFCLL;
          do
          {
            v40 = *(v38 + 8);
            v39 -= 4;
            *(v38 - 1) = *(v38 - 8);
            *v38 = v40;
            v38 += 2;
          }
          while ( v39 );
          if ( v35 == (v35 & 0x1FFFFFFFCLL) )
            goto LABEL_30;
        }
        else
        {
          v37 = v33 + 8LL * v30;
        }
        v41 = (v37 + 8);
        do
        {
          --v34;
          *(v41 - 1) = *v41;
          ++v41;
        }
        while ( v34 > 0 );
      }
LABEL_30:
      v42 = *(a1 + 748);
      v28 = *(a1 + 736);
      v43 = v42 - 1 - v30;
      *(a1 + 748) = v42 - 1;
      if ( v42 - 1 <= v30 || v43 < 1 )
        goto LABEL_19;
      v44 = (v42 - v30 - 2) + 1LL;
      v45 = v28 + 4LL * v30;
      if ( v44 >= 8 )
      {
        v43 -= v44 & 0xFFFFFFF8;
        v46 = v45 + 4 * (v44 & 0x1FFFFFFF8LL);
        v47 = (v45 + 20);
        v48 = v44 & 0x1FFFFFFF8LL;
        do
        {
          v49 = *v47;
          v48 -= 8;
          *(v47 - 20) = *(v47 - 1);
          *(v47 - 4) = v49;
          v47 += 2;
        }
        while ( v48 );
        if ( v44 == (v44 & 0x1FFFFFFF8LL) )
          goto LABEL_19;
      }
      else
      {
        v46 = v28 + 4LL * v30;
      }
      v50 = (v46 + 4);
      do
      {
        --v43;
        *(v50 - 1) = *v50;
        ++v50;
      }
      while ( v43 > 0 );
LABEL_19:
      ++v29;
    }
    while ( v29 != v27 );
  }
  return result;
}
// 52FA80: variable 'v14' is possibly undefined
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 195D08: using guessed type __int64 __fastcall LogicMath::max(_QWORD, _QWORD);
// 3AB398: using guessed type _QWORD LogicCharacterServer::aiAddSeenEnemy(LogicCharacterServer *__hidden this, LogicCharacterServer *);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 519790: using guessed type __int64 __fastcall LogicBattleModeServer::getTileMap(_QWORD);
// 55793C: using guessed type __int64 __fastcall LogicBattleModeServer::isPlayFieldMirroredForPlayer(_QWORD, _QWORD);
// 59D100: using guessed type _QWORD LogicGameModeUtil::hasAntiTeamingFeatures(LogicGameModeUtil *__hidden this, int);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 6AA7B8: using guessed type _QWORD LogicBattleModeServer::getTeamMemberPositions(LogicBattleModeServer *__hidden this, int);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);

//----- (00000000005346BC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::triggerAreaEffect(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6)
{
  __int64 GameObjectByData; // x20
  bool v12; // zf
  int Damage; // w22

  GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(a2);
  LogicGameObjectServer::setPosition(GameObjectByData, a3, a4, 0);
  *(GameObjectByData + 60) = *(a1 + 60);
  LogicAreaEffectServer::setSource(GameObjectByData, a1, a6);
  v12 = a6 == 1;
  Damage = 0;
  if ( v12 )
    Damage = LogicAreaEffectServer::getDamage(GameObjectByData, 0);
  *(GameObjectByData + 92) = LogicAreaEffectServer::getDamage(GameObjectByData, 0) + a5;
  *(GameObjectByData + 96) = Damage;
  LogicGameObjectManagerServer::addLogicGameObject(*(a1 + 24), GameObjectByData);
  LogicAreaEffectServer::trigger(GameObjectByData);
  *(a1 + 596) = 0;
  return GameObjectByData;
}

//----- (000000000054BD94) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::attack(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 MainAttackProjectile,
        signed int a8,
        char a9,
        int a10,
        int a11)
{
  __int64 Player; // x0
  __int64 v16; // x8
  __int64 v17; // x23
  __int64 v18; // x0
  int v19; // w0
  __int64 Data; // x0
  __int64 v21; // x8
  unsigned __int64 v22; // x20
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x0
  signed int ChargedShotCount; // w2
  __int64 v29; // x0
  __int64 v30; // x23
  __int64 LogicBattleModeServer; // x0
  int TicksGone; // w22
  __int64 v33; // x0
  _DWORD *CustomObject; // x0
  int v35; // w20
  __int64 v36; // x2
  __int64 v37; // x3
  int v38; // w8
  int v39; // w21
  __int64 v40; // x22
  int v41; // w21
  __int64 v42; // x0
  __int64 v43; // x0
  int HealOwnPercent; // w0
  __int64 v45; // x0
  __int64 v46; // x8
  int v47; // w8
  int v48; // w23
  int v49; // w0
  int v50; // w26
  int v51; // w25
  int v52; // w21
  int ProjectileStartRadius; // w28
  __int64 v54; // x0
  int TwoWeaponAttackEffectOffset; // w0
  int v56; // w1
  int v57; // w5
  int v58; // w10
  unsigned int v59; // w23
  int v60; // w20
  int v61; // w21
  int v62; // w27
  int v63; // w24
  int v64; // w23
  int v65; // w28
  int v66; // w22
  int v67; // w21
  int v68; // w26
  int v69; // w25
  int v70; // w8
  int v71; // w8
  int v72; // w9
  int v73; // w26
  int v74; // w8
  int v75; // w8
  int v76; // w28
  int v77; // w27
  int v78; // w21
  int v79; // w22
  int v80; // w20
  int v81; // w22
  int v82; // w21
  int v83; // w0
  int v84; // w24
  float Speed; // s9
  int v86; // w8
  int v87; // w9
  __int64 v88; // x20
  __int64 v89; // x23
  int TravelType; // w0
  int v91; // w8
  int v92; // w14
  int v93; // w21
  int v94; // w27
  int v95; // w22
  int v96; // w24
  int v97; // w23
  int v98; // w0
  int v99; // w25
  int RotatedX; // w28
  int RotatedY; // w24
  int Radius; // w0
  int v103; // w9
  int v104; // w8
  int v105; // w23
  int v106; // w20
  __int64 v107; // x8
  int v108; // w20
  int v109; // w8
  int v110; // w9
  int v111; // w8
  int v112; // w8
  __int64 v113; // x25
  int v114; // w22
  signed int v115; // w0
  signed int v116; // w20
  int v117; // w13
  int v118; // w21
  signed int v119; // w23
  int v120; // w24
  int v121; // w25
  int v122; // w22
  unsigned __int64 **v123; // x0
  int v124; // w28
  int v125; // w6
  int v126; // w20
  int v127; // w21
  __int64 v128; // x0
  unsigned __int64 v129; // x0
  __int64 *v130; // x8
  __int64 v131; // x9
  unsigned __int64 v132; // x25
  __int64 v133; // x11
  int v134; // w9
  _QWORD *v135; // x10
  __int64 v136; // x9
  bool v137; // cc
  __int64 v138; // x10
  _OWORD *v139; // x14
  __int64 *v140; // x13
  __int128 *v141; // x8
  __int64 v142; // x15
  __int128 v143; // q0
  __int128 v144; // q1
  __int64 v145; // t1
  __int64 v146; // x8
  __int64 v147; // x20
  int v148; // w9
  __int64 v149; // x0
  __int64 v150; // x8
  __int64 GameObjectByID; // x0
  __int64 v152; // x23
  __int64 v153; // x8
  int v154; // w20
  int v155; // w21
  int v156; // w23
  __int64 v157; // x23
  __int64 v158; // x21
  __int64 i; // x24
  __int64 v160; // x20
  signed int v161; // w23
  signed int v162; // w24
  int v163; // w25
  int v164; // w28
  unsigned __int64 **v165; // x0
  __int64 v166; // x0
  __int64 v167; // x20
  int v168; // w20
  int v169; // w0
  int DistanceBetween; // w0
  int SpreadMax; // w0
  int v172; // w0
  int v173; // w8
  _QWORD *ProjectileByName; // x22
  int v175; // w23
  int v176; // w21
  int v177; // w24
  unsigned __int64 **v178; // x0
  int v179; // w6
  int v180; // w23
  signed int v181; // w8
  int CustomValue1; // w23
  int CustomValue2; // w0
  __int64 v184; // x26
  signed int v185; // w20
  signed int v186; // w23
  int v187; // w24
  int v188; // w25
  int v189; // w21
  unsigned __int64 **v190; // x0
  int v191; // w23
  int v192; // w20
  int v193; // w21
  signed int v194; // w8
  __int64 v195; // x20
  int v196; // w25
  int v197; // w22
  unsigned __int64 **v198; // x0
  __int64 v199; // x0
  int v200; // w20
  int v201; // w0
  int Angle; // w0
  int v203; // w8
  __int64 v204; // x21
  __int64 v205; // x20
  __int64 v206; // x0
  __int64 v207; // x0
  _BOOL4 canMoveAtSameTime; // w0
  bool v209; // w8
  __int64 v210; // x0
  __int64 v211; // x0
  __int64 v213; // x0
  __int64 v214; // x23
  _QWORD *AreaEffectByName; // x20
  __int64 v216; // x1
  int v217; // w22
  int v218; // w21
  int v219; // w20
  char isMirrored; // w0
  int v221; // w9
  int v222; // w10
  __int64 v223; // x0
  __int64 TileMap; // x0
  __int64 v225; // x0
  __int64 v226; // x0
  signed int v227; // w20
  signed int v228; // w24
  int v229; // w25
  int v230; // w21
  unsigned __int64 **v231; // x0
  __int64 v232; // x0
  __int64 v233; // x1
  __int64 v234; // x1
  int v235; // w20
  __int64 v236; // x0
  __int64 v237; // x8
  __int64 v238; // x23
  int v239; // w20
  int v240; // w0
  int v241; // w21
  __int64 v242; // x0
  __int64 ProjectileData; // x0
  char isHomingMissile; // w0
  __int64 v245; // x0
  int CardValueForPassiveFromPlayer; // w0
  int v247; // [xsp+3Ch] [xbp-204h]
  int v248; // [xsp+48h] [xbp-1F8h]
  int v249; // [xsp+4Ch] [xbp-1F4h]
  int v250; // [xsp+50h] [xbp-1F0h]
  unsigned int v251; // [xsp+68h] [xbp-1D8h]
  int v252; // [xsp+6Ch] [xbp-1D4h]
  int v253; // [xsp+70h] [xbp-1D0h]
  int v254; // [xsp+74h] [xbp-1CCh]
  int v255; // [xsp+74h] [xbp-1CCh]
  int v256; // [xsp+78h] [xbp-1C8h]
  int v257; // [xsp+78h] [xbp-1C8h]
  int v258; // [xsp+78h] [xbp-1C8h]
  unsigned int v259; // [xsp+7Ch] [xbp-1C4h]
  __int64 v260; // [xsp+80h] [xbp-1C0h]
  int v263; // [xsp+90h] [xbp-1B0h]
  int v264; // [xsp+98h] [xbp-1A8h]
  int v265; // [xsp+98h] [xbp-1A8h]
  int v266; // [xsp+9Ch] [xbp-1A4h]
  int v268; // [xsp+A4h] [xbp-19Ch]
  __int64 v269; // [xsp+A8h] [xbp-198h]
  _BYTE v271[16]; // [xsp+B8h] [xbp-188h] BYREF
  _DWORD v272[20]; // [xsp+C8h] [xbp-178h] BYREF
  _BYTE v273[16]; // [xsp+118h] [xbp-128h] BYREF
  _BYTE v274[40]; // [xsp+128h] [xbp-118h] BYREF
  int Tick; // [xsp+150h] [xbp-F0h]
  int v276; // [xsp+16Ch] [xbp-D4h]
  int v277; // [xsp+178h] [xbp-C8h] BYREF
  _DWORD v278[20]; // [xsp+180h] [xbp-C0h] BYREF
  __int64 v279; // [xsp+1D0h] [xbp-70h]

  v279 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Player = LogicGameObjectServer::getPlayer(a1);
  if ( Player )
  {
    if ( !*(a1 + 589) )
    {
      v16 = *(Player + 24);
      v17 = Player;
      if ( v16 )
      {
        if ( LogicSkinConfData::getMainAttackProjectile(*(v16 + 168)) )
          MainAttackProjectile = LogicSkinConfData::getMainAttackProjectile(*(*(v17 + 24) + 168LL));
      }
    }
  }
  v18 = *(LogicGameObjectServer::getData(a1) + 432);
  if ( v18
    && (v19 = LogicSkillData::getChargedShotCount(v18), v19 >= 1)
    && *(a1 + 1100) >= v19
    && *(LogicGameObjectServer::getData(a1) + 432) )
  {
    if ( !*(a1 + 589) )
    {
      Data = LogicGameObjectServer::getData(a1);
      v21 = 1374389535LL * (LogicSkillData::getDamageModifier(*(Data + 432)) * a5);
      v22 = v21 >> 63;
      v23 = v21 >> 37;
      v24 = LogicGameObjectServer::getPlayer(a1);
      if ( !v24
        || (v25 = *(v24 + 24)) == 0
        || (MainAttackProjectile = LogicSkinConfData::getSecondaryProjectile(*(v25 + 168))) == 0 )
      {
        v26 = LogicGameObjectServer::getData(a1);
        MainAttackProjectile = LogicSkillData::getSecondaryProjectile(*(v26 + 432));
      }
      a5 = v23 + v22;
      v27 = *(LogicGameObjectServer::getData(a1) + 432);
      if ( v27 )
        ChargedShotCount = LogicSkillData::getChargedShotCount(v27);
      else
        ChargedShotCount = -1;
      v172 = LogicMath::clamp(0, 0, ChargedShotCount);
      v173 = *(a1 + 1104);
      *(a1 + 1100) = v172;
      *(a1 + 1104) = v173 + 1;
    }
  }
  else if ( !*(a1 + 589) )
  {
    *(a1 + 1104) = 0;
  }
  v29 = LogicGameObjectServer::getPlayer(a1);
  v269 = v29;
  if ( v29 )
  {
    v30 = *(v29 + 264);
    if ( v30 )
    {
      if ( !*(a1 + 589) && *(v30 + 40) && *(v30 + 20) == 23 && *(v30 + 64) && LogicAccessoryData::getSubType(*v30) == 2 )
      {
        CustomObject = LogicAccessoryData::getCustomObject(*v30);
        if ( *CustomObject )
          MainAttackProjectile = LogicDataTables::getProjectileByName(CustomObject, 0);
        a5 += (LogicAccessoryData::getCustomValue1(*v30) * a5) / 100;
        LogicAccessory::endAccessoryActivation(v30);
      }
    }
  }
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TicksGone = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  if ( TicksGone < *(a1 + 1184) && *(a1 + 1168) )
  {
    if ( *(LogicGameObjectServer::getData(a1) + 432)
      && (v33 = LogicGameObjectServer::getData(a1), MainAttackProjectile == LogicSkillData::getProjectile(*(v33 + 432))) )
    {
      MainAttackProjectile = *(a1 + 1168);
    }
    else
    {
      MainAttackProjectile = *(a1 + 1176);
    }
  }
  v35 = *(a1 + 124) + LogicCharacterServer::getCurrentAttackSpeedTicks(a1);
  v264 = 0;
  *(a1 + 312) = LogicMath::clamp(v35 - TicksGone, 0, 63);
  if ( MainAttackProjectile )
  {
    v38 = *(a1 + 232);
    if ( v38 >= 1 )
    {
      v39 = 150 * *(a1 + 248) / (100 * v38);
      v264 = (LogicProjectileData::getSpeed(MainAttackProjectile) * v39) / 100;
    }
  }
  if ( v35 > TicksGone )
  {
    v40 = 0;
    goto LABEL_257;
  }
  if ( *(a1 + 589) )
    v41 = 2;
  else
    v41 = 1;
  v250 = *(a1 + 589);
  if ( !*(a1 + 589) )
  {
    v42 = LogicGameObjectServer::getData(a1);
    if ( LogicCharacterData::isHero(v42) )
    {
      v43 = LogicGameObjectServer::getPlayer(a1);
      if ( v43 )
      {
        LogicPlayer::hasUlti(v43);
        if ( (a9 & 1) == 0 )
          goto LABEL_59;
        goto LABEL_47;
      }
    }
    else
    {
      v45 = LogicGameObjectServer::getData(a1);
      LogicCharacterData::isBoss(v45);
    }
  }
  if ( (a9 & 1) == 0 )
    goto LABEL_59;
LABEL_47:
  if ( MainAttackProjectile )
  {
    HealOwnPercent = LogicProjectileData::getHealOwnPercent(MainAttackProjectile);
    if ( !a5 || HealOwnPercent )
      goto LABEL_59;
  }
  else if ( !a5 )
  {
    a5 = 0;
    goto LABEL_59;
  }
  v46 = 1374389535LL * *(a1 + 652) * a5;
  v47 = a5 - ((v46 >> 37) + (v46 >> 63));
  if ( v47 <= 1 )
    v47 = 1;
  a5 = v47;
LABEL_59:
  *(a1 + 124) = TicksGone;
  *(a1 + 128) = TicksGone + 2;
  v266 = a4;
  if ( !MainAttackProjectile )
  {
    if ( a11 == 3 )
      LogicCharacterServer::rapidFireMeleeAttack(a1, a3, a4, a5, a6, *(a1 + 224));
    else
      LogicCharacterServer::meleeAttack(a1, a2, v36, v37, a5, a6);
    v40 = 0;
    goto LABEL_254;
  }
  *(a1 + 80) = xmmword_B998B0;
  v253 = v41;
  v260 = MainAttackProjectile;
  if ( *(a1 + 336) )
  {
    v48 = LogicGameObjectServer::getX(a1);
    v49 = LogicGameObjectServer::getY(a1);
    v50 = *(a1 + 200);
    v51 = v49;
    LogicGameObjectServer::getData(a1);
    v52 = a4;
    ProjectileStartRadius = LogicCharacterData::getProjectileStartRadius();
    v54 = LogicGameObjectServer::getData(a1);
    TwoWeaponAttackEffectOffset = LogicCharacterData::getTwoWeaponAttackEffectOffset(v54);
    v56 = v51;
    MainAttackProjectile = v260;
    v57 = ProjectileStartRadius;
    a4 = v52;
    LogicCharacterServer::getShootPositionModifiers(
      v48,
      v56,
      a3,
      v52,
      v50,
      v57,
      TwoWeaponAttackEffectOffset,
      (a1 + 80),
      (a1 + 88));
    *(a1 + 200) = *(a1 + 200) == 0;
  }
  v59 = *(a1 + 208);
  v58 = *(a1 + 212);
  v268 = a3;
  v248 = TicksGone;
  v60 = 2 * a8;
  v259 = v59;
  if ( v59 <= 6 && ((1 << v59) & 0x4E) != 0 )
  {
    v61 = *(a1 + 196) % 3;
    v62 = a3 - LogicGameObjectServer::getX(a1);
    v63 = a4 - LogicGameObjectServer::getY(a1);
    v64 = LogicMath::sqrt(v62 * v62 + v63 * v63);
    v65 = v64 * a8 / 450;
    if ( v61 == 2 )
    {
      v66 = a6;
      v65 = v64 * a8 / -450;
      v67 = -a8;
      if ( *(MainAttackProjectile + 136) )
        goto LABEL_76;
    }
    else if ( v61 == 1 )
    {
      v66 = a6;
      v67 = a8;
      v65 = v64 * a8 / -450;
      if ( *(MainAttackProjectile + 136) )
        goto LABEL_76;
    }
    else
    {
      v66 = a6;
      v67 = 0;
      if ( *(MainAttackProjectile + 136) )
        goto LABEL_76;
    }
    v68 = v266;
    v69 = v268;
    if ( LogicProjectileData::getTravelType(v260) != 6 )
    {
LABEL_79:
      v70 = *(a1 + 192);
      if ( v70 >= 5 )
        v67 = (LogicMath::sin(1080 * *(a1 + 196) / (v70 - 1)) * a8) >> 10;
      switch ( v259 )
      {
        case 6u:
          v71 = *(a1 + 196);
          if ( v71 )
          {
            if ( (v71 & 1) != 0 )
              v72 = -1;
            else
              v72 = 1;
            v67 = ((v71 - ((v71 & 1) == 0)) / 2 + 1) * v72 * (a8 / (*(a1 + 192) / 2));
          }
          else
          {
            v67 = 0;
          }
          break;
        case 3u:
          v67 = (LogicMath::sin(720 * *(a1 + 196) / (*(a1 + 192) - 1)) * a8) >> 10;
          break;
        case 2u:
          v67 = *(a1 + 196) * (v60 / (*(a1 + 192) - 1)) - a8;
          break;
      }
      v161 = *(a1 + 80);
      v162 = *(a1 + 84);
      v163 = *(a1 + 88) + v69;
      v164 = *(a1 + 92) + v68;
      v165 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v166 = LogicProjectileServer::shootProjectile(
               v161,
               v162,
               a1,
               a1,
               v260,
               v163,
               v164,
               a5,
               v66,
               v67,
               1,
               -v264,
               v165,
               *(a1 + 196),
               v253);
      a3 = v268;
      v40 = v166;
      if ( v269 )
      {
        v167 = *(v269 + 264);
        if ( v167 )
        {
          if ( *(v167 + 40) && *(v167 + 20) == 23 && *(v167 + 64) && !v250 )
          {
            if ( LogicAccessoryData::getSubType(*v167) == 9 )
            {
              *(v40 + 504) = LogicAccessoryData::getCustomValue1(*v167);
            }
            else if ( LogicAccessoryData::getSubType(*v167) == 10 )
            {
              CustomValue1 = LogicAccessoryData::getCustomValue1(*v167);
              CustomValue2 = LogicAccessoryData::getCustomValue2(*v167);
              *(v40 + 508) = CustomValue1;
              *(v40 + 512) = CustomValue2;
            }
            else if ( LogicAccessoryData::getSubType(*v167) == 12 )
            {
              *(v40 + 524) = LogicAccessoryData::getCustomValue1(*v167);
            }
          }
        }
      }
      LogicProjectileServer::runEarlyTicks(v40);
      MainAttackProjectile = v260;
      v124 = v253;
      goto LABEL_244;
    }
LABEL_76:
    if ( v64 )
    {
      v62 = (v65 + v64) * v62 / v64;
      v63 = (v65 + v64) * v63 / v64;
    }
    v69 = LogicGameObjectServer::getX(a1) + v62;
    v68 = LogicGameObjectServer::getY(a1) + v63;
    goto LABEL_79;
  }
  if ( v58 < 2 )
  {
    v124 = v253;
    if ( !*(MainAttackProjectile + 136) )
    {
      if ( (LogicProjectileData::isFriendlyHomingMissile(MainAttackProjectile) & 1) != 0 )
      {
        if ( !a2 )
        {
          v40 = 0;
          goto LABEL_244;
        }
        String::String(v273, "ShamanStarPowerProjectile");
        ProjectileByName = LogicDataTables::getProjectileByName(v273, 0);
        v175 = LogicGameObjectServer::getX(a2);
        v176 = a3;
        v177 = LogicGameObjectServer::getY(a2);
        v178 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        v179 = v177;
        a3 = v176;
        v40 = LogicProjectileServer::shootProjectile(
                -1,
                -1,
                a1,
                a1,
                ProjectileByName,
                v175,
                v179,
                a5,
                0,
                0,
                0,
                0,
                v178,
                0,
                3);
        String::~String(v273);
        *(v40 + 144) = a2;
        *(v40 + 64) = *(a2 + 64);
      }
      else
      {
        v184 = MainAttackProjectile;
        v185 = *(a1 + 80);
        v186 = *(a1 + 84);
        v187 = *(a1 + 88) + a3;
        v188 = *(a1 + 92) + v266;
        if ( a11 == 2 )
          v189 = 0;
        else
          v189 = a8;
        v190 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        v40 = LogicProjectileServer::shootProjectile(
                v185,
                v186,
                a1,
                a1,
                v184,
                v187,
                v188,
                a5,
                a6,
                v189,
                0,
                -v264,
                v190,
                0,
                v253);
        LogicAttackSpecialParams::LogicAttackSpecialParams(v272);
        if ( v250 )
        {
          a3 = v268;
          MainAttackProjectile = v260;
          if ( v269 && *(v269 + 80) == 1 )
          {
            v272[0] = -1;
            *(v269 + 80) = 0;
          }
        }
        else
        {
          v213 = LogicGameObjectServer::getData(a1);
          v214 = *(v213 + 432);
          if ( v214 )
          {
            if ( LogicSkillData::getPercentDamage(*(v213 + 432)) >= 1 )
            {
              v272[1] = LogicSkillData::getPercentDamage(v214);
              v272[5] = *(a1 + 340);
              v272[6] = 500;
              if ( v248 < *(a1 + 656) )
                v272[4] = *(a1 + 652);
            }
          }
          MainAttackProjectile = v260;
          a3 = v268;
          if ( LogicProjectileData::getUniqueProperty(v260) == 1 )
          {
            String::String(v271, "PetrolFire");
            AreaEffectByName = LogicDataTables::getAreaEffectByName(v271, 0);
            String::~String(v271);
            v272[12] = LogicAreaEffectData::getDamage(AreaEffectByName);
          }
        }
        LogicAttackSpecialParams::assignValues(v40 + 416, v272);
        LogicAttackSpecialParams::destruct(v272);
        v216 = *(a1 + 992);
        if ( v216 )
          LogicProjectileServer::setItemSummonProjectileData(
            v40,
            v216,
            *(a1 + 1008),
            *(a1 + 1012),
            *(a1 + 1016),
            *(a1 + 1020));
      }
LABEL_308:
      LogicProjectileServer::runEarlyTicks(v40);
      goto LABEL_244;
    }
    v148 = *(a1 + 92) + v266;
    *(a1 + 88) += a3;
    *(a1 + 92) = v148;
    if ( v269
      && (v149 = LogicGameObjectServer::getData(a1), !LogicCharacterData::isHero(v149))
      && (v150 = *(v269 + 264)) != 0
      && *(v150 + 40)
      && *(v150 + 20) == 19 )
    {
      GameObjectByID = LogicGameObjectManagerServer::getGameObjectByID(*(a1 + 24), *(a1 + 264));
      if ( GameObjectByID )
      {
        v152 = GameObjectByID;
        *(a1 + 88) = LogicGameObjectServer::getX(GameObjectByID);
        *(a1 + 92) = LogicGameObjectServer::getY(v152);
      }
      v153 = *(v269 + 264);
      v154 = *(v153 + 36);
      a6 = 0;
      v155 = v154 / LogicAccessoryData::getCustomValue1(*v153);
      v156 = 1;
    }
    else
    {
      if ( v59 != 9 )
      {
        v180 = *(a1 + 92);
        v181 = a8;
        goto LABEL_290;
      }
      v156 = 0;
      v155 = *(a1 + 196) % 5;
    }
    v168 = LogicGameObjectServer::getX(a1);
    v169 = LogicGameObjectServer::getY(a1);
    DistanceBetween = LogicGamePlayUtil::getDistanceBetween(v168, v169, *(a1 + 88), *(a1 + 92));
    if ( v156 )
      SpreadMax = LogicAccessoryData::getCustomValue2(**(v269 + 264));
    else
      SpreadMax = LogicProjectileServer::getSpreadMax(MainAttackProjectile, a8, DistanceBetween);
    v191 = SpreadMax;
    switch ( v155 )
    {
      case 1:
        v192 = -SpreadMax;
        v193 = -SpreadMax;
        break;
      case 2:
        v192 = -SpreadMax;
        goto LABEL_285;
      case 3:
        v193 = -SpreadMax;
        v192 = SpreadMax;
        break;
      case 4:
        v192 = SpreadMax;
LABEL_285:
        v193 = SpreadMax;
        break;
      default:
        v192 = 0;
        v193 = 0;
        break;
    }
    LogicRandom::LogicRandom(&v277, *(a1 + 196) + 12345);
    v217 = v191 / 4;
    v218 = v193 - v217 + (LogicRandom::rand(&v277, 1000) * v217) / 500;
    v219 = v192 - v217 + (LogicRandom::rand(&v277, 1000) * v217) / 500;
    isMirrored = LogicGamePlayUtil::isMirrored(a1);
    v221 = *(a1 + 92);
    if ( (isMirrored & 1) != 0 )
      v222 = -1;
    else
      v222 = 1;
    *(a1 + 88) += v218 * v222;
    *(a1 + 92) = v221 + v219 * v222;
    v223 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    TileMap = LogicBattleModeServer::getTileMap(v223);
    *(a1 + 88) = LogicMath::clamp(*(a1 + 88), 1u, *(TileMap + 152) - 2);
    v225 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v226 = LogicBattleModeServer::getTileMap(v225);
    v180 = LogicMath::clamp(*(a1 + 92), 1u, *(v226 + 156) - 2);
    v181 = 0;
    *(a1 + 92) = v180;
LABEL_290:
    v227 = *(a1 + 80);
    v228 = *(a1 + 84);
    a8 = v181;
    v229 = *(a1 + 88);
    if ( a11 == 2 )
      v230 = 0;
    else
      v230 = v181;
    v231 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v232 = LogicProjectileServer::shootProjectile(
             v227,
             v228,
             a1,
             a1,
             v260,
             v229,
             v180,
             a5,
             a6,
             v230,
             0,
             -v264,
             v231,
             *(a1 + 196),
             v253);
    v233 = *(a1 + 992);
    v40 = v232;
    if ( v233 )
    {
      LogicProjectileServer::setItemSummonProjectileData(
        v232,
        v233,
        *(a1 + 1008),
        *(a1 + 1012),
        *(a1 + 1016),
        *(a1 + 1020));
    }
    else
    {
      v234 = *(a1 + 1000);
      if ( !v234 )
      {
        a3 = v268;
        MainAttackProjectile = v260;
        if ( *(a1 + 642) )
          LogicProjectileServer::setCharacterBuffingProjectileData(
            v232,
            *(a1 + 1008),
            *(a1 + 1012),
            *(a1 + 1016),
            *(a1 + 1024));
        goto LABEL_298;
      }
      LogicProjectileServer::setCharacterSummonProjectileData(
        v232,
        v234,
        *(a1 + 1008),
        *(a1 + 1012),
        *(a1 + 1016),
        *(a1 + 1024),
        *(a1 + 1041));
    }
    a3 = v268;
    MainAttackProjectile = v260;
LABEL_298:
    LogicAttackSpecialParams::LogicAttackSpecialParams(v274);
    v235 = *(a1 + 589);
    v236 = LogicGameObjectServer::getData(a1);
    v237 = 440;
    if ( !v235 )
      v237 = 432;
    v238 = *(v236 + v237);
    if ( v238 )
    {
      v239 = LogicGameObjectServer::getX(a1);
      v240 = LogicGameObjectServer::getY(a1);
      v241 = 100 * LogicGamePlayUtil::getDistanceBetween(v239, v240, *(a1 + 88), *(a1 + 92));
      v276 = v241 / (100 * LogicSkillData::getCastingRangeTiles(v238));
    }
    v242 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    Tick = LogicBattleModeServer::getTick(v242);
    LogicAttackSpecialParams::assignValues(v40 + 416, v274);
    LogicAttackSpecialParams::destruct(v274);
    ProjectileData = LogicProjectileServer::getProjectileData(v40);
    isHomingMissile = LogicProjectileData::isHomingMissile(ProjectileData);
    if ( a2 && (isHomingMissile & 1) != 0 )
      *(v40 + 144) = a2;
    v245 = LogicGameObjectServer::getData(a1);
    if ( !LogicCharacterData::isHero(v245) )
    {
      CardValueForPassiveFromPlayer = LogicGameObjectServer::getCardValueForPassiveFromPlayer(a1, 42, 1);
      if ( (CardValueForPassiveFromPlayer & 0x80000000) == 0 )
        *(v40 + 176) = CardValueForPassiveFromPlayer;
    }
    goto LABEL_308;
  }
  v252 = *(a1 + 212);
  v256 = -a8;
  v247 = v58 - 1;
  v254 = v60 / (v58 - 1);
  v263 = LogicProjectileData::getSpeed(MainAttackProjectile) / 7;
  if ( (LogicProjectileData::getDamageOnlyWithOneProj(MainAttackProjectile) & 1) != 0 )
    *(a1 + 1348) = 0;
  v251 = v59 - 7;
  v73 = 0;
  if ( v252 == 5 )
    v74 = 2;
  else
    v74 = 3;
  v249 = v74;
  if ( v252 >= 4 )
    goto LABEL_101;
LABEL_104:
  v76 = 0;
  while ( 1 )
  {
    v77 = v254;
    switch ( v59 )
    {
      case 0xAu:
        v78 = 0;
        v79 = 0;
        v76 = 0;
        break;
      case 5u:
        if ( (v73 & 1) == 0 )
          goto LABEL_110;
        v80 = a3 - LogicGameObjectServer::getX(a1);
        v81 = a3;
        v82 = v266 - LogicGameObjectServer::getY(a1);
        v83 = LogicMath::sqrt(v80 * v80 + v82 * v82);
        if ( v83 < 1 )
        {
          v78 = 0;
          goto LABEL_111;
        }
        v84 = v83;
        v76 = (LogicProjectileData::getSpeed(MainAttackProjectile) * (v73 & 1)) / 4;
        Speed = LogicProjectileData::getSpeed(MainAttackProjectile);
        v86 = (((LogicProjectileData::getSpeed(MainAttackProjectile) - v76) * v84) / Speed) - v84;
        v87 = v86 * v80 / v84;
        v78 = v86 * v82 / v84;
        a3 = v81;
        v79 = v87;
        break;
      case 4u:
        v78 = 0;
        v79 = 0;
        v76 = v263 * v73;
        break;
      default:
LABEL_110:
        v78 = 0;
LABEL_111:
        v79 = 0;
        break;
    }
    if ( *(a1 + 332) >= 1 )
    {
      v88 = 0;
      do
      {
        v89 = *(*(a1 + 320) + 8 * v88);
        if ( *(LogicSkillServer::getData(v89) + 192) == 7 && *(v89 + 8) > 0 )
          break;
        ++v88;
      }
      while ( v88 < *(a1 + 332) );
    }
    TravelType = LogicProjectileData::getTravelType(MainAttackProjectile);
    v91 = v263;
    v92 = v256;
    if ( TravelType == 3 )
    {
      v77 = 0;
      v91 = 0;
    }
    v263 = v91;
    if ( TravelType == 3 )
      v92 = 0;
    if ( v251 > 1 )
    {
      v105 = 0;
      v106 = 0;
      v107 = v269;
      if ( !v269 )
        goto LABEL_148;
LABEL_141:
      v113 = *(v107 + 264);
      if ( v113 != 0 && v250 == 0 && *(v113 + 40) && *(v113 + 20) == 23 && *(v113 + 64) )
      {
        v258 = v79;
        v114 = v92;
        if ( LogicAccessoryData::getSubType(*v113) == 1 )
        {
          v115 = LogicAccessoryData::getCustomValue1(*v113);
          v114 = -v115;
          a8 = v115;
          v77 = 2 * v115 / v247;
          v264 += LogicAccessoryData::getCustomValue3(*v113);
          LogicAccessory::endAccessoryActivation(v113);
        }
        v92 = v114;
        v79 = v258;
      }
      goto LABEL_148;
    }
    v255 = v78;
    v257 = v79;
    v93 = v77;
    v94 = v92;
    v95 = a3;
    v96 = a3 - LogicGameObjectServer::getX(a1);
    v97 = v266 - LogicGameObjectServer::getY(a1);
    v98 = LogicMath::sqrt(v96 * v96 + v97 * v97);
    if ( v98 < 1 )
    {
      a3 = v95;
      v107 = v269;
      v92 = v94;
      v77 = v93;
      v78 = v255;
      v79 = v257;
      v105 = 0;
      v106 = 0;
      if ( !v269 )
        goto LABEL_148;
      goto LABEL_141;
    }
    v99 = v98;
    RotatedX = LogicMath::getRotatedX(v96, v97, 90);
    RotatedY = LogicMath::getRotatedY(v96, v97, 90);
    if ( v259 == 7 )
    {
      Radius = LogicProjectileData::getRadius(v260);
      v103 = v247;
      v104 = 2 * Radius;
    }
    else
    {
      v108 = LogicMath::sin(a8 / 2);
      v109 = (v99 << 10) / LogicMath::cos(a8 / 2);
      v103 = v247;
      v95 = v268;
      v104 = 2 * ((v109 * v108) >> 10) / v247;
    }
    v110 = v104 * v103;
    v78 = v255;
    v111 = v104 * v73;
    v110 /= 2;
    v106 = v111 * RotatedX / v99 - v110 * RotatedX / v99;
    v105 = v111 * RotatedY / v99 - v110 * RotatedY / v99;
    if ( (*(a1 + 80) & 0x80000000) != 0 )
    {
      *(a1 + 80) = LogicGameObjectServer::getX(a1);
      *(a1 + 84) = LogicGameObjectServer::getY(a1);
    }
    v76 = 0;
    v77 = 0;
    v92 = 0;
    v112 = v257;
    if ( v259 == 7 )
      v78 = v105;
    a3 = v95;
    if ( v259 == 7 )
      v112 = v106;
    v79 = v112;
    v107 = v269;
    if ( v269 )
      goto LABEL_141;
LABEL_148:
    v116 = *(a1 + 80) + v106;
    v117 = v78 + v266;
    v254 = v77;
    v256 = v92;
    v118 = v92 + v77 * v73;
    v119 = *(a1 + 84) + v105;
    v120 = v79 + a3 + *(a1 + 88);
    v121 = v117 + *(a1 + 92);
    v122 = v76 - v264;
    v123 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v124 = v253;
    v125 = v121;
    MainAttackProjectile = v260;
    v40 = LogicProjectileServer::shootProjectile(
            v116,
            v119,
            a1,
            a1,
            v260,
            v120,
            v125,
            a5,
            a6,
            v118,
            1,
            v122,
            v123,
            v73,
            v253);
    v59 = v259;
    if ( (LogicProjectileData::getDamageOnlyWithOneProj(v260) & 1) != 0 )
    {
      v126 = *(a1 + 1348);
      if ( v126 != *(a1 + 1344) || (2 * v126 ? (v127 = 2 * v126) : (v127 = 5), v126 >= v127) )
      {
LABEL_171:
        v146 = *(a1 + 1336);
        *(a1 + 1348) = v126 + 1;
        *(v146 + 8LL * v126) = v40;
        goto LABEL_172;
      }
      if ( v127 >> 61 )
        v128 = -1;
      else
        v128 = 8LL * v127;
      v129 = ___Znam(v128);
      v130 = *(a1 + 1336);
      v131 = (v126 - 1);
      v132 = v129;
      if ( v126 < 1 )
      {
LABEL_168:
        if ( v130 )
        {
          ___ZdaPv(v130);
          v126 = *(a1 + 1348);
        }
        *(a1 + 1336) = v132;
        MainAttackProjectile = v260;
        *(a1 + 1344) = v127;
        goto LABEL_171;
      }
      v133 = v131 + 1;
      if ( (v131 + 1) >= 4 )
      {
        v136 = v131;
        if ( v129 >= &v130[v136 + 1] || (v137 = v129 + v136 * 8 + 8 > v130, v134 = v126, v135 = v129, !v137) )
        {
          v138 = v133 & 0x1FFFFFFFCLL;
          v139 = (v129 + 16);
          v134 = v126 - (v133 & 0xFFFFFFFC);
          v140 = &v130[v138];
          v135 = (v129 + v138 * 8);
          v141 = (v130 + 2);
          v142 = v133 & 0x1FFFFFFFCLL;
          do
          {
            v143 = *(v141 - 1);
            v144 = *v141;
            v142 -= 4;
            v141 += 2;
            *(v139 - 1) = v143;
            *v139 = v144;
            v139 += 2;
          }
          while ( v142 );
          v130 = v140;
          if ( v133 == (v133 & 0x1FFFFFFFCLL) )
            goto LABEL_167;
        }
      }
      else
      {
        v134 = v126;
        v135 = v129;
      }
      do
      {
        v145 = *v130++;
        --v134;
        *v135++ = v145;
      }
      while ( v134 > 0 );
LABEL_167:
      v130 = *(a1 + 1336);
      goto LABEL_168;
    }
LABEL_172:
    a3 = v268;
    if ( v269 )
    {
      v147 = *(v269 + 264);
      if ( v147 )
      {
        if ( *(v147 + 40) && *(v147 + 20) == 23 && *(v147 + 64) != 0 && v250 == 0 )
        {
          LogicAttackSpecialParams::LogicAttackSpecialParams(v278);
          if ( LogicAccessoryData::getSubType(*v147) == 3 )
          {
            v278[0] = LogicAccessoryData::getCustomValue1(*v147);
          }
          else if ( LogicAccessoryData::getSubType(*v147) == 7 )
          {
            v278[15] = -LogicAccessoryData::getCustomValue1(*v147);
          }
          else if ( LogicAccessoryData::getSubType(*v147) == 11 )
          {
            *(v40 + 516) = LogicAccessoryData::getCustomValue1(*v147);
            *(v40 + 520) = 1;
          }
          LogicAttackSpecialParams::assignValues(v40 + 416, v278);
          LogicAttackSpecialParams::destruct(v278);
        }
      }
    }
    LogicProjectileData::getHealOwnPercent(MainAttackProjectile);
    if ( (LogicProjectileData::getDamageOnlyWithOneProj(MainAttackProjectile) & 1) == 0 )
      LogicProjectileServer::runEarlyTicks(v40);
    if ( ++v73 == v252 )
      break;
    if ( v252 < 4 )
      goto LABEL_104;
LABEL_101:
    v75 = (*(a1 + 196) + v73) % v249;
    if ( v75 == 2 )
    {
      v76 = v263;
    }
    else
    {
      if ( v75 != 1 )
        goto LABEL_104;
      v76 = v263 / 2;
    }
  }
  if ( v269 )
  {
    v157 = *(v269 + 264);
    if ( v157 )
    {
      if ( *(v157 + 40)
        && *(v157 + 20) == 23
        && *(v157 + 64)
        && !v250
        && (LogicAccessoryData::getSubType(*v157) == 3
         || LogicAccessoryData::getSubType(*v157) == 7
         || LogicAccessoryData::getSubType(*v157) == 11) )
      {
        LogicAccessory::endAccessoryActivation(v157);
      }
    }
  }
  if ( (LogicProjectileData::getDamageOnlyWithOneProj(MainAttackProjectile) & 1) != 0 )
  {
    v158 = *(a1 + 1348);
    if ( v158 >= 1 )
    {
      for ( i = 0; i != v158; ++i )
      {
        v160 = *(*(a1 + 1336) + 8 * i);
        LogicProjectileServer::setLinkedProjectiles(v160, a1 + 1336);
        LogicProjectileServer::runEarlyTicks(v160);
      }
      a3 = v268;
    }
  }
LABEL_244:
  ++*(a1 + 196);
  if ( a11 == 1 )
  {
    *(a1 + 600) = a3;
    *(a1 + 596) = a10 - 1;
    *(a1 + 592) = v248 + 3;
    *(a1 + 604) = v266;
  }
  else if ( a11 == 2 && a10 >= 2 )
  {
    v194 = a8;
    a3 = v268;
    v195 = MainAttackProjectile;
    v196 = 1;
    v265 = -v264;
    do
    {
      if ( (v196 & 1) != 0 )
        v197 = -a8;
      else
        v197 = v194;
      v198 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v40 = LogicProjectileServer::shootProjectile(
              -1,
              -1,
              a1,
              a1,
              v195,
              v268,
              v266,
              a5,
              a6,
              v197,
              1,
              v265,
              v198,
              0,
              v124);
      LogicProjectileServer::runEarlyTicks(v40);
      v194 = a8;
      ++v196;
    }
    while ( a10 != v196 );
    MainAttackProjectile = v195;
  }
LABEL_254:
  v199 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  *(a1 + 824) = LogicBattleModeServer::getTicksGone(v199);
  *(a1 + 416) = 0;
  if ( MainAttackProjectile )
    *(a1 + 648) = LogicProjectileData::getKickBack(MainAttackProjectile);
  LogicCharacterServer::revealForBots(a1);
  a4 = v266;
LABEL_257:
  v200 = a3 - LogicGameObjectServer::getX(a1);
  v201 = LogicGameObjectServer::getY(a1);
  Angle = LogicMath::getAngle(v200, a4 - v201);
  v203 = *(a1 + 332);
  *(a1 + 76) = Angle;
  if ( v203 >= 1 )
  {
    v204 = 0;
    while ( 1 )
    {
      v205 = *(*(a1 + 320) + 8 * v204);
      if ( *(v205 + 32) )
      {
        v206 = LogicSkillServer::getData(*(*(a1 + 320) + 8 * v204));
        if ( LogicSkillData::getCastingTime(v206) > 0 )
          break;
      }
      if ( *(v205 + 8) >= 1 )
        break;
      if ( ++v204 >= *(a1 + 332) )
        goto LABEL_268;
    }
    v207 = LogicSkillServer::getData(v205);
    if ( v207 )
    {
      canMoveAtSameTime = LogicSkillData::canMoveAtSameTime(v207);
      v209 = 0;
      if ( canMoveAtSameTime )
        goto LABEL_266;
      goto LABEL_269;
    }
  }
LABEL_268:
  v210 = LogicGameObjectServer::getData(a1);
  v209 = !LogicCharacterData::isHero(v210);
LABEL_266:
  if ( v209 )
  {
LABEL_269:
    v211 = LogicGameObjectServer::getData(a1);
    if ( LogicCharacterData::getSpeed(v211) )
      *(a1 + 72) = *(a1 + 76);
  }
  return v40;
}
// 54C2E8: variable 'v36' is possibly undefined
// 54C2E8: variable 'v37' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1A4708: using guessed type __int64 __fastcall LogicProjectileServer::getProjectileData(_QWORD);
// 5F952C: using guessed type _QWORD LogicAccessory::endAccessoryActivation(LogicAccessory *__hidden this);
// B998B0: using guessed type __int128 xmmword_B998B0;

//----- (000000000054E15C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::isJumpingChargeActive(__int64 a1)
{
  if ( *(a1 + 344) )
    return LogicGamePlayUtil::isJumpCharge(*(a1 + 452));
  else
    return 0;
}

//----- (0000000000551098) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::updateSpellCastingDirection(__int64 a1, int a2, int a3)
{
  int v5; // w21
  int v6; // w0
  __int64 result; // x0
  int v8; // w8
  __int64 v9; // x21
  __int64 v10; // x20
  __int64 Data; // x0

  v5 = a2 - LogicGameObjectServer::getX(a1);
  v6 = LogicGameObjectServer::getY(a1);
  result = LogicMath::getAngle(v5, a3 - v6);
  v8 = *(a1 + 332);
  *(a1 + 76) = result;
  if ( v8 >= 1 )
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = *(*(a1 + 320) + 8 * v9);
      if ( *(v10 + 32) )
      {
        Data = LogicSkillServer::getData(*(*(a1 + 320) + 8 * v9));
        result = LogicSkillData::getCastingTime(Data);
        if ( result > 0 )
          break;
      }
      if ( *(v10 + 8) >= 1 )
        break;
      if ( ++v9 >= *(a1 + 332) )
        return result;
    }
    result = LogicSkillServer::getData(v10);
    if ( result )
    {
      result = LogicSkillData::canMoveAtSameTime(result);
      if ( (result & 1) == 0 )
        *(a1 + 72) = *(a1 + 76);
    }
  }
  return result;
}

//----- (000000000055CF10) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::chargeUlti(__int64 a1, int a2, char a3, char a4, __int64 a5)
{
  int v10; // w24
  _DWORD *v11; // x8
  __int64 LogicBattleModeServer; // x0
  int v13; // w24
  __int64 v14; // x0
  int v15; // w22

  if ( *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 236) == 7 && *(a5 + 12) == 1 )
  {
    v10 = *(LogicDataTables::getGlobals() + 196);
    v11 = (LogicDataTables::getGlobals() + 200);
  }
  else
  {
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v13 = a2;
    if ( (LogicGameModeUtil::isCoop(*(LogicBattleModeServer + 236)) & 1) == 0 )
      goto LABEL_7;
    v10 = *(LogicDataTables::getGlobals() + 204);
    v11 = (LogicDataTables::getGlobals() + 208);
  }
  v13 = v10 * a2 / *v11;
LABEL_7:
  v14 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  if ( (LogicBattleModeServer::hasEventModifier(v14, 13) & 1) != 0 )
  {
    v15 = *(LogicDataTables::getGlobals() + 212) * a2;
    v13 = v15 / *(LogicDataTables::getGlobals() + 216);
  }
  return LogicPlayer::chargeUlti(a5, v13, a3 & 1, a4 & 1, 0);
}

//----- (00000000005623C8) ----------------------------------------------------
long double __fastcall LogicCharacterServer::destruct(__int64 a1)
{
  int v2; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20
  int v6; // w8
  __int64 j; // x21
  __int64 v8; // x9
  void *v9; // x20
  __int64 v10; // x21
  __int64 k; // x22
  __int64 v12; // x8
  void *v13; // x20
  __int64 v14; // x21
  __int64 m; // x22
  __int64 v16; // x8
  void *v17; // x20
  __int64 v18; // x21
  __int64 n; // x22
  __int64 v20; // x8
  void *v21; // x20
  __int64 v22; // x21
  __int64 ii; // x22
  __int64 v24; // x8
  void *v25; // x20

  LogicGameObjectServer::destruct(a1);
  LogicVector2::destruct((a1 + 80));
  LogicVector2::destruct((a1 + 88));
  LogicVector2::destruct((a1 + 96));
  LogicVector2::destruct((a1 + 104));
  LogicVector2::destruct((a1 + 112));
  LogicVector2::destruct((a1 + 608));
  LogicAttackSpecialParams::destruct(a1 + 496);
  LogicVector2::destruct((a1 + 896));
  LogicVector2::destruct((a1 + 904));
  v2 = *(a1 + 332);
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v4 = *(a1 + 320);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        LogicSkillServer::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v2 = *(a1 + 332);
      }
    }
  }
  v6 = *(a1 + 812);
  if ( v6 >= 1 )
  {
    for ( j = 0; j < v6; ++j )
    {
      v8 = *(a1 + 800);
      v9 = *(v8 + 8 * j);
      if ( v9 )
      {
        LogicDataSlot::destruct(*(v8 + 8 * j));
        ___ZdlPv(v9);
        v6 = *(a1 + 812);
      }
    }
  }
  v10 = *(a1 + 940);
  if ( v10 >= 1 )
  {
    for ( k = 0; k != v10; ++k )
    {
      v12 = *(a1 + 928);
      v13 = *(v12 + 8 * k);
      if ( v13 )
      {
        LogicPoisonServer::destruct(*(v12 + 8 * k));
        ___ZdlPv(v13);
      }
    }
  }
  v14 = *(a1 + 972);
  if ( v14 >= 1 )
  {
    for ( m = 0; m != v14; ++m )
    {
      v16 = *(a1 + 960);
      v17 = *(v16 + 8 * m);
      if ( v17 )
      {
        LogicBuffServer::destruct(*(v16 + 8 * m));
        ___ZdlPv(v17);
      }
    }
  }
  v18 = *(a1 + 956);
  if ( v18 >= 1 )
  {
    for ( n = 0; n != v18; ++n )
    {
      v20 = *(a1 + 944);
      v21 = *(v20 + 8 * n);
      if ( v21 )
      {
        LogicImmunityServer::destruct(*(v20 + 8 * n));
        ___ZdlPv(v21);
      }
    }
  }
  v22 = *(a1 + 1268);
  if ( v22 >= 1 )
  {
    for ( ii = 0; ii != v22; ++ii )
    {
      v24 = *(a1 + 1256);
      v25 = *(v24 + 8 * ii);
      if ( v25 )
      {
        LogicVector2::destruct(*(v24 + 8 * ii));
        ___ZdlPv(v25);
      }
    }
  }
  return LogicCharacterServer::initializeMembers(a1);
}

//----- (00000000005719A4) ----------------------------------------------------
bool __fastcall LogicCharacterServer::isMoving(__int64 a1)
{
  int v1; // w19
  __int64 LogicBattleModeServer; // x0

  v1 = *(a1 + 36);
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  return v1 >= LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
}

//----- (0000000000586B40) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::scaleStatToLevel(__int64 a1, unsigned int a2)
{
  return a2;
}

//----- (0000000000597660) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getRapidFireDamage(__int64 a1)
{
  return (*(a1 + 188) + *(a1 + 204));
}

//----- (00000000005986DC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::hasUlti(__int64 a1)
{
  __int64 Data; // x0
  __int64 Player; // x0
  __int64 v5; // x0

  Data = LogicGameObjectServer::getData(a1);
  if ( LogicCharacterData::isHero(Data) )
  {
    Player = LogicGameObjectServer::getPlayer(a1);
    if ( !Player || !LogicPlayer::hasUlti(Player) )
      return 0;
  }
  else
  {
    v5 = LogicGameObjectServer::getData(a1);
    if ( (LogicCharacterData::isBoss(v5) & 1) == 0 )
      return 0;
  }
  return 1;
}

//----- (000000000059D390) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::heal(__int64 a1, int a2, int a3, char a4, __int64 a5)
{
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 LogicBattleModeServer; // x0
  int v14; // w21
  __int64 v15; // x0
  char hasEventModifier; // w0
  int v17; // w21
  int v18; // w23
  int v19; // w0
  __int64 v20; // x0
  __int64 Data; // x0
  __int64 v22; // x0
  __int64 Player; // x0
  __int64 v24; // x8
  __int64 v25; // x10
  int v26; // w23
  int v27; // w22
  int v28; // w24
  __int64 v29; // x0
  unsigned __int64 v30; // x0
  __int128 *v31; // x8
  __int64 v32; // x9
  unsigned __int64 v33; // x21
  __int64 v34; // x11
  int *v35; // x9
  _DWORD *v36; // x10
  __int64 v37; // x9
  __int64 v38; // x9
  bool v39; // cc
  __int64 v40; // x10
  _OWORD *v41; // x13
  __int128 *v42; // x14
  __int64 v43; // x15
  __int128 v44; // q0
  __int128 v45; // q1
  int v46; // t1
  __int64 v47; // x8
  int v48; // w22
  int v49; // w23
  __int64 v50; // x0
  unsigned __int64 v51; // x0
  __int128 *v52; // x8
  __int64 v53; // x9
  unsigned __int64 v54; // x21
  __int64 v55; // x11
  int *v56; // x9
  _DWORD *v57; // x10
  __int64 v58; // x9
  __int64 v59; // x10
  _OWORD *v60; // x13
  __int128 *v61; // x14
  __int64 v62; // x15
  __int128 v63; // q0
  __int128 v64; // q1
  int v65; // t1
  __int64 v66; // x8
  int v67; // w21
  int v68; // w22
  __int64 v69; // x0
  unsigned __int64 v70; // x0
  __int128 *v71; // x8
  __int64 v72; // x9
  unsigned __int64 v73; // x20
  __int64 v74; // x11
  int *v75; // x9
  _DWORD *v76; // x10
  __int64 v77; // x9
  __int64 v78; // x10
  _OWORD *v79; // x13
  __int128 *v80; // x14
  __int64 v81; // x15
  __int128 v82; // q0
  __int128 v83; // q1
  int v84; // t1
  __int64 v85; // x8

  if ( *(a1 + 176) < 1 || *(LogicGameObjectServer::getData(a1) + 412) == 6 )
    return 0;
  v11 = *(a1 + 956);
  if ( v11 >= 1 )
  {
    v12 = *(a1 + 944);
    while ( **v12 != a2 || *(*v12 + 8LL) != a5 )
    {
      --v11;
      v12 += 8;
      if ( !v11 )
        goto LABEL_10;
    }
    return 0;
  }
LABEL_10:
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  if ( LogicGameModeUtil::isBigGameBoss(*(LogicBattleModeServer + 236), a1)
    || (LogicGameModeUtil::isProtectedKing(a1) & 1) != 0 )
  {
    v14 = *(LogicDataTables::getGlobals() + 220) * a3;
    a3 = v14 / *(LogicDataTables::getGlobals() + 224);
  }
  v15 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  hasEventModifier = LogicBattleModeServer::hasEventModifier(v15, 4);
  if ( a5 && (hasEventModifier & 1) != 0 )
  {
    v17 = *(LogicDataTables::getGlobals() + 228) * a3;
    a3 = v17 / *(LogicDataTables::getGlobals() + 232);
  }
  v18 = *(a1 + 176);
  v19 = LogicMath::min(*(a1 + 180), v18 + a3);
  *(a1 + 176) = v19;
  if ( (a2 & 0x80000000) == 0 && v19 > v18 )
  {
    v20 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    if ( (LogicBattleModeServer::isGameOverOrRoundResetting(v20) & 1) == 0 )
    {
      Data = LogicGameObjectServer::getData(a1);
      if ( LogicCharacterData::isHero(Data) )
      {
        v22 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        Player = LogicBattleModeServer::getPlayer(v22, a2);
        LogicPlayer::playerHealed(Player, *(a1 + 176) - v18, *(a1 + 60) == a2);
      }
    }
  }
  if ( (a4 & 1) != 0 && *(a1 + 176) > v18 )
  {
    v24 = *(a1 + 780);
    if ( v24 >= 1 )
    {
      v25 = 0;
      while ( *(*(a1 + 768) + 4 * v25) != a2 )
      {
        if ( v24 == ++v25 )
          goto LABEL_27;
      }
      v37 = 4LL * v25;
      *(*(a1 + 752) + v37) -= a3;
      *(*(a1 + 784) + v37) = 0;
      return 1;
    }
LABEL_27:
    v26 = *(a1 + 764);
    v27 = -a3;
    if ( v26 != *(a1 + 760) || (2 * v26 ? (v28 = 2 * v26) : (v28 = 5), v26 >= v28) )
    {
LABEL_48:
      v47 = *(a1 + 752);
      *(a1 + 764) = v26 + 1;
      *(v47 + 4LL * v26) = v27;
      v48 = *(a1 + 780);
      if ( v48 != *(a1 + 776) )
        goto LABEL_68;
      v49 = 2 * v48 ? 2 * v48 : 5;
      if ( v48 >= v49 )
        goto LABEL_68;
      if ( v49 >> 62 )
        v50 = -1;
      else
        v50 = 4LL * v49;
      v51 = ___Znam(v50);
      v52 = *(a1 + 768);
      v53 = (v48 - 1);
      v54 = v51;
      if ( v48 >= 1 )
      {
        v55 = v53 + 1;
        if ( (v53 + 1) >= 8 )
        {
          v58 = 4 * v53 + 4;
          if ( v51 >= v52 + v58 || (v39 = v51 + v58 > v52, v56 = *(a1 + 768), v57 = v51, !v39) )
          {
            v59 = 4 * (v55 & 0x1FFFFFFF8LL);
            v60 = (v51 + 16);
            v48 -= v55 & 0xFFFFFFF8;
            v56 = (v52 + v59);
            v57 = (v51 + v59);
            v61 = v52 + 1;
            v62 = v55 & 0x1FFFFFFF8LL;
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
            if ( v55 == (v55 & 0x1FFFFFFF8LL) )
              goto LABEL_65;
          }
        }
        else
        {
          v56 = *(a1 + 768);
          v57 = v51;
        }
        do
        {
          v65 = *v56++;
          --v48;
          *v57++ = v65;
        }
        while ( v48 > 0 );
      }
LABEL_65:
      if ( v52 )
        ___ZdaPv(v52);
      v48 = *(a1 + 780);
      *(a1 + 768) = v54;
      *(a1 + 776) = v49;
LABEL_68:
      v66 = *(a1 + 768);
      *(a1 + 780) = v48 + 1;
      *(v66 + 4LL * v48) = a2;
      v67 = *(a1 + 796);
      if ( v67 != *(a1 + 792) )
        goto LABEL_88;
      v68 = 2 * v67 ? 2 * v67 : 5;
      if ( v67 >= v68 )
        goto LABEL_88;
      if ( v68 >> 62 )
        v69 = -1;
      else
        v69 = 4LL * v68;
      v70 = ___Znam(v69);
      v71 = *(a1 + 784);
      v72 = (v67 - 1);
      v73 = v70;
      if ( v67 >= 1 )
      {
        v74 = v72 + 1;
        if ( (v72 + 1) >= 8 )
        {
          v77 = 4 * v72 + 4;
          if ( v70 >= v71 + v77 || (v39 = v70 + v77 > v71, v75 = *(a1 + 784), v76 = v70, !v39) )
          {
            v78 = 4 * (v74 & 0x1FFFFFFF8LL);
            v79 = (v70 + 16);
            v67 -= v74 & 0xFFFFFFF8;
            v75 = (v71 + v78);
            v76 = (v70 + v78);
            v80 = v71 + 1;
            v81 = v74 & 0x1FFFFFFF8LL;
            do
            {
              v82 = *(v80 - 1);
              v83 = *v80;
              v81 -= 8;
              v80 += 2;
              *(v79 - 1) = v82;
              *v79 = v83;
              v79 += 2;
            }
            while ( v81 );
            if ( v74 == (v74 & 0x1FFFFFFF8LL) )
              goto LABEL_85;
          }
        }
        else
        {
          v75 = *(a1 + 784);
          v76 = v70;
        }
        do
        {
          v84 = *v75++;
          --v67;
          *v76++ = v84;
        }
        while ( v67 > 0 );
      }
LABEL_85:
      if ( v71 )
        ___ZdaPv(v71);
      v67 = *(a1 + 796);
      *(a1 + 784) = v73;
      *(a1 + 792) = v68;
LABEL_88:
      v85 = *(a1 + 784);
      *(a1 + 796) = v67 + 1;
      *(v85 + 4LL * v67) = 0;
      return 1;
    }
    if ( v28 >> 62 )
      v29 = -1;
    else
      v29 = 4LL * v28;
    v30 = ___Znam(v29);
    v31 = *(a1 + 752);
    v32 = (v26 - 1);
    v33 = v30;
    if ( v26 >= 1 )
    {
      v34 = v32 + 1;
      if ( (v32 + 1) >= 8 )
      {
        v38 = 4 * v32 + 4;
        if ( v30 >= v31 + v38 || (v39 = v30 + v38 > v31, v35 = *(a1 + 752), v36 = v30, !v39) )
        {
          v40 = 4 * (v34 & 0x1FFFFFFF8LL);
          v41 = (v30 + 16);
          v26 -= v34 & 0xFFFFFFF8;
          v35 = (v31 + v40);
          v36 = (v30 + v40);
          v42 = v31 + 1;
          v43 = v34 & 0x1FFFFFFF8LL;
          do
          {
            v44 = *(v42 - 1);
            v45 = *v42;
            v43 -= 8;
            v42 += 2;
            *(v41 - 1) = v44;
            *v41 = v45;
            v41 += 2;
          }
          while ( v43 );
          if ( v34 == (v34 & 0x1FFFFFFF8LL) )
            goto LABEL_45;
        }
      }
      else
      {
        v35 = *(a1 + 752);
        v36 = v30;
      }
      do
      {
        v46 = *v35++;
        --v26;
        *v36++ = v46;
      }
      while ( v26 > 0 );
    }
LABEL_45:
    if ( v31 )
      ___ZdaPv(v31);
    v26 = *(a1 + 764);
    *(a1 + 752) = v33;
    *(a1 + 760) = v28;
    goto LABEL_48;
  }
  return 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005CCE34) ----------------------------------------------------
__int64 LogicCharacterServer::bossUseFirstGroupSkills()
{
  return 0;
}

//----- (00000000005D0850) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::blockHealthRegen(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  __int64 result; // x0

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  result = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  *(a1 + 824) = result;
  return result;
}

//----- (00000000005D5E6C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::aiUseMovementSkills(__int64 a1, signed int a2, signed int a3)
{
  int v3; // w22
  __int64 LogicBattleModeServer; // x0
  __int64 v8; // x0
  __int64 TileMap; // x23
  int v10; // w24
  int v11; // w0
  unsigned int v12; // w24
  int v13; // w25
  int v14; // w0
  signed int v15; // w25
  int v16; // w26
  int v17; // w0
  unsigned int v18; // w26
  int v19; // w27
  int v20; // w0
  signed int v21; // w22
  signed int v22; // w21
  signed int v23; // w20
  __int64 result; // x0

  v3 = *(a1 + 64);
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  LOBYTE(v3) = LogicBattleModeServer::isPlayFieldMirroredForPlayer(v3, *(LogicBattleModeServer + 236));
  v8 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(v8);
  v10 = LogicGameObjectServer::getX(a1);
  v11 = LogicGameObjectServer::getX(a1);
  v12 = v10 - LogicTileMap::getVisibilityRadiusLogicXLeft(TileMap, v11);
  v13 = LogicGameObjectServer::getX(a1);
  v14 = LogicGameObjectServer::getX(a1);
  v15 = LogicTileMap::getVisibilityRadiusLogicXRight(TileMap, v14) + v13;
  v16 = LogicGameObjectServer::getY(a1);
  v17 = LogicGameObjectServer::getY(a1);
  LOBYTE(v3) = v3 & 1;
  v18 = v16 - LogicTileMap::getVisibilityRadiusLogicYUp(TileMap, v17, v3);
  v19 = LogicGameObjectServer::getY(a1);
  v20 = LogicGameObjectServer::getY(a1);
  v21 = LogicTileMap::getVisibilityRadiusLogicYDown(TileMap, v20, v3) + v19;
  v22 = LogicMath::clamp(a2, v12, v15);
  v23 = LogicMath::clamp(a3, v18, v21);
  result = LogicCharacterServer::AIactivateAllSkillsOfType(a1, 2, 0, 0, 0, v22, v23, 0, 1u, 1u, 1, 0);
  if ( (result & 1) == 0 )
  {
    result = LogicCharacterServer::AIactivateAllSkillsOfType(a1, 1, 0, 0, 0, v22, v23, 0, 1u, 1u, 1, 0);
    if ( (result & 1) == 0 )
      return LogicCharacterServer::AIactivateAllSkillsOfType(a1, 3, 0, 0, 0, v22, v23, 0, 1u, 1u, 1, 0);
  }
  return result;
}

//----- (00000000005D6114) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::increaseSize(__int64 result, int a2)
{
  *(result + 844) = (*(result + 844) + a2) & ~((*(result + 844) + a2) >> 31);
  return result;
}

//----- (00000000005D6158) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::aiUseExploreSkills(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  __int64 result; // x0
  int v4; // w20
  int v5; // w0
  int v6; // w22
  int v7; // w21
  __int64 v8; // x0
  signed int v9; // w20
  __int64 v10; // x0
  int RandomInt; // w0
  int v12; // w8
  signed int v13; // w21
  __int64 v14; // x0
  __int64 TileMap; // x0
  __int64 v16; // x0
  signed int v17; // w2

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  result = LogicBattleModeServer::getRandomInt(LogicBattleModeServer, 100);
  if ( result <= 29 )
  {
    v4 = LogicGameObjectServer::getX(a1);
    v5 = LogicGameObjectServer::getY(a1);
    v6 = *(a1 + 64);
    v7 = v5;
    v8 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v9 = LogicBattleModeServer::getRandomInt(v8, -600, 600) + v4;
    v10 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    if ( v6 )
    {
      RandomInt = LogicBattleModeServer::getRandomInt(v10, 0, 1200);
      v12 = 600;
    }
    else
    {
      RandomInt = LogicBattleModeServer::getRandomInt(v10, -1200, 0);
      v12 = -600;
    }
    v13 = RandomInt + v12 + v7;
    v14 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    TileMap = LogicBattleModeServer::getTileMap(v14);
    LogicMath::clamp(v9, 1u, *(TileMap + 152) - 2);
    v16 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v17 = *(LogicBattleModeServer::getTileMap(v16) + 156) - 2;
    return LogicMath::clamp(v13, 1u, v17);
  }
  return result;
}

//----- (00000000005D7394) ----------------------------------------------------
__int64 LogicCharacterServer::getClosestBossTarget()
{
  return 0;
}

//----- (00000000005D74D0) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getStarsForAI(__int64 a1)
{
  return *(a1 + 628);
}

//----- (00000000005DE674) ----------------------------------------------------
__int64 LogicCharacterServer::bossUseSecondGroupSkills()
{
  return 0;
}

//----- (00000000005E5F0C) ----------------------------------------------------
int32x2_t *__fastcall LogicCharacterServer::giveMaxHealthBuff(
        int32x2_t *result,
        unsigned int a2,
        char a3,
        char a4,
        int a5)
{
  if ( a5 >= 1 )
  {
    if ( result[162].n64_i32[1] > 0 )
      return result;
    result[162].n64_u32[1] = a5;
  }
  result[22].n64_u64[0] = vadd_s32(result[22], vdup_n_s32(a2)).n64_u64[0];
  if ( (a4 & 1) != 0 )
    result[122].n64_u32[1] += a2;
  if ( (a3 & 1) != 0 )
    ++result[115].n64_u32[0];
  return result;
}

//----- (00000000005EC9BC) ----------------------------------------------------
__int64 LogicCharacterServer::getCardValueForPassive()
{
  return 0xFFFFFFFFLL;
}

//----- (00000000005F3C74) ----------------------------------------------------
bool __fastcall LogicCharacterServer::isPlayerControlRemoved(__int64 a1)
{
  __int64 Player; // x0
  __int64 v3; // x20
  __int64 Data; // x0
  __int64 v5; // x0

  Player = LogicGameObjectServer::getPlayer(a1);
  if ( Player )
  {
    v3 = *(Player + 264);
    if ( v3 )
    {
      if ( *(v3 + 40) )
      {
        Data = LogicGameObjectServer::getData(a1);
        if ( LogicCharacterData::isHero(Data) && *(v3 + 40) && LogicAccessoryData::getStopMovement(*v3) )
          return 1;
        v5 = LogicGameObjectServer::getData(a1);
        if ( !LogicCharacterData::isHero(v5) && LogicAccessoryData::getStopPetForDelay(*v3) )
          return 1;
      }
    }
  }
  return *(a1 + 344) || *(a1 + 345) || *(a1 + 347) || *(a1 + 1216) != 0;
}

//----- (00000000005F8174) ----------------------------------------------------
void __fastcall LogicCharacterServer::encode(__int64 a1, BitStream *a2, char a3, unsigned int a4, int a5, char a6)
{
  __int64 Data; // x23
  unsigned int v12; // w24
  int v13; // w1
  char isPlayerControlRemoved; // w0
  int v15; // w26
  __int64 LogicBattleModeServer; // x0
  char v17; // w1
  int v18; // w26
  __int64 v19; // x0
  char v20; // w26
  __int64 v21; // x0
  __int64 v22; // x9
  int v24; // w26
  int v25; // w8
  signed __int64 v26; // x8
  __int64 v27; // x9
  signed __int64 v28; // x10
  __int64 v29; // x1
  int v30; // w11
  int v31; // w12
  int **v32; // x13
  unsigned __int64 v33; // x14
  _DWORD *v34; // x15
  int *v35; // x16
  int v36; // w16
  _DWORD *v37; // x11
  __int64 v38; // x0
  const LogicGameObjectServer *v39; // x2
  char isBigGameBoss; // w0
  __int64 v41; // x1
  int v42; // w1
  __int64 v43; // x8
  __int64 v44; // x26
  int v45; // w1
  __int64 v46; // x1
  int v47; // w1
  unsigned int v48; // w0
  __int64 v49; // x1
  __int64 v50; // x1
  __int64 v51; // x8
  __int64 v52; // x1
  int GlobalID; // w0
  unsigned int InstanceID; // w0
  char v55; // w1
  __int64 v56; // x0
  _QWORD *v57; // x0
  __int64 GameObjects; // x0
  __int64 v59; // x27
  _QWORD *v60; // x25
  __int64 v61; // x28
  _DWORD *v62; // x26
  char v63; // w1
  __int64 v64; // x1
  __int64 v65; // x0
  __int64 v66; // x0
  int v67; // w25
  unsigned int v68; // w26
  __int64 Projectiles; // x0
  __int64 v70; // x25
  __int64 v71; // x27
  _QWORD *v72; // x26
  __int64 v73; // x1
  int v74; // w1
  __int64 v75; // x8
  __int64 v76; // x8
  BitStream *v77; // x0
  const LogicCharacterData *v78; // x2
  int v79; // w0
  unsigned int v80; // w0
  __int64 v81; // x16
  __int64 v82; // x17
  __int64 v83; // x23
  _DWORD *v84; // x8
  __int64 v85; // x9
  unsigned int v86; // w1
  __int64 v87; // x12
  int v88; // w10
  int v89; // w11
  int *v90; // x14
  int v91; // w13
  int v92; // w15
  __int64 i; // x24
  int v94; // w0
  __int64 v95; // x22
  __int64 j; // x23

  LogicGameObjectServer::encode(a1, a2, a4);
  Data = LogicGameObjectServer::getData(a1);
  v12 = *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 236);
  if ( !*(a1 + 1092) )
  {
    if ( (a3 & 1) == 0 )
      goto LABEL_9;
    isPlayerControlRemoved = LogicCharacterServer::isPlayerControlRemoved(a1);
    BitStream::writeBoolean(a2, isPlayerControlRemoved & 1);
    v15 = *(a1 + 1204) + 1;
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v17 = v15 >= LogicBattleModeServer::getTick(LogicBattleModeServer);
    BitStream::writeBoolean(a2, v17);
    if ( (LogicCharacterServer::isPlayerControlRemoved(a1) & 1) != 0
      || (v18 = *(a1 + 1204) + 1,
          v19 = LogicGameObjectServer::getLogicBattleModeServer(a1),
          v18 >= LogicBattleModeServer::getTick(v19)) )
    {
LABEL_9:
      BitStream::writePositiveIntMax511(a2, *(a1 + 76));
      BitStream::writePositiveIntMax511(a2, *(a1 + 72));
    }
    BitStream::writePositiveIntMax7(a2, *(a1 + 120));
    if ( *(LogicGameObjectServer::getData(a1) + 467) )
    {
      v20 = *(a1 + 844) > 0;
      if ( v12 != 19 )
        goto LABEL_19;
    }
    else
    {
      v20 = 0;
      if ( v12 != 19 )
      {
LABEL_19:
        BitStream::writeBoolean(a2, v20);
        BitStream::writeIntMax63(a2, *(a1 + 312));
        BitStream::writeBoolean(a2, *(a1 + 345));
        BitStream::writeBoolean(a2, *(a1 + 347));
        if ( *(a1 + 347) )
          BitStream::writeBoolean(a2, *(a1 + 348));
        BitStream::writeBoolean(a2, *(a1 + 356) > 0);
        BitStream::writeBoolean(a2, *(a1 + 1041));
        goto LABEL_22;
      }
    }
    v21 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v22 = *(v21 + 668);
    while ( v22 >= 1 )
    {
      if ( *(*(v21 + 656) + 4 * v22-- - 4) == *(a1 + 60) )
      {
        v20 = 1;
        goto LABEL_19;
      }
    }
    goto LABEL_19;
  }
  BitStream::writePositiveIntMax7(a2, *(a1 + 120));
  if ( *(Data + 412) == 13 || *(Data + 477) )
  {
    BitStream::writePositiveIntMax511(a2, *(a1 + 76));
    v13 = *(a1 + 72);
  }
  else
  {
    if ( !LogicCharacterData::getAreaEffect(Data) )
      goto LABEL_22;
    v13 = *(a1 + 76);
  }
  BitStream::writePositiveIntMax511(a2, v13);
LABEL_22:
  BitStream::writePositiveVIntMax65535OftenZero(a2, *(a1 + 1028));
  BitStream::writePositiveVIntMax65535OftenZero(a2, *(a1 + 1032));
  BitStream::writeBoolean(a2, 0);
  BitStream::writeBoolean(a2, 0);
  BitStream::writeBoolean(a2, 0);
  BitStream::writeBoolean(a2, 0);
  BitStream::writeBoolean(a2, 0);
  BitStream::writeBoolean(a2, 0);
  BitStream::writeBoolean(a2, 0);
  BitStream::writeBoolean(a2, 0);
  BitStream::writePositiveVIntMax255OftenZero(a2, (*(a1 + 1280) / 10));
  BitStream::writePositiveVIntMax255OftenZero(a2, *(a1 + 940));
  if ( *(a1 + 940) >= 1 )
  {
    v24 = 0;
    do
    {
      BitStream::writePositiveIntMax7(a2, *(**(a1 + 928) + 28LL));
      v25 = *(a1 + 940);
      ++v24;
    }
    while ( v24 < v25 );
    if ( v25 > 0 )
      BitStream::writeBoolean(a2, *(a1 + 660));
  }
  v26 = *(a1 + 972);
  if ( v26 < 1 )
  {
    v29 = 0;
    goto LABEL_42;
  }
  v27 = *(a1 + 960);
  if ( v26 == 1 )
  {
    v28 = 0;
    LODWORD(v29) = 0;
    do
    {
LABEL_38:
      v37 = *(v27 + 8 * v28++);
      if ( *v37 == 10 )
        v29 = (v29 + 1);
      else
        v29 = v29;
    }
    while ( v28 < v26 );
    goto LABEL_42;
  }
  v28 = v26 & 0xFFFFFFFFFFFFFFFELL;
  v30 = 0;
  v31 = 0;
  v32 = (v27 + 8);
  v33 = v26 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v34 = *(v32 - 1);
    v35 = *v32;
    v32 += 2;
    v36 = *v35;
    if ( *v34 == 10 )
      ++v30;
    if ( v36 == 10 )
      ++v31;
    v33 -= 2LL;
  }
  while ( v33 );
  v29 = (v31 + v30);
  if ( v28 != v26 )
    goto LABEL_38;
LABEL_42:
  BitStream::writePositiveVIntMax255OftenZero(a2, v29);
  if ( (LogicCharacterData::isBoss(Data) & 1) != 0 )
  {
    BitStream::writePositiveIntMax2097151(a2, *(a1 + 176));
    BitStream::writePositiveIntMax2097151(a2, *(a1 + 180));
  }
  else
  {
    v38 = LogicGameObjectServer::getData(a1);
    if ( (LogicCharacterData::hasVeryMuchHitpoints(v38) & 1) != 0 )
    {
      BitStream::writePositiveIntMax524287(a2, *(a1 + 176));
      BitStream::writePositiveIntMax524287(a2, *(a1 + 180));
    }
    else
    {
      isBigGameBoss = LogicGameModeUtil::isBigGameBoss(v12, a1, v39);
      v41 = *(a1 + 176);
      if ( v12 == 19 || (isBigGameBoss & 1) != 0 )
      {
        BitStream::writePositiveIntMax262143(a2, v41);
        BitStream::writePositiveIntMax262143(a2, *(a1 + 180));
      }
      else
      {
        BitStream::writePositiveVIntMax65535(a2, v41);
        BitStream::writePositiveVIntMax65535(a2, *(a1 + 180));
      }
    }
  }
  if ( (LogicCharacterData::isDecoy(Data) & 1) != 0 )
    BitStream::writeBoolean(a2, *(a1 + 1296));
  if ( (LogicCharacterData::isHero(Data) & 1) != 0 || (LogicCharacterData::isDecoy(Data) & 1) != 0 )
  {
    if ( (LogicCharacterData::isHero(Data) & 1) != 0 )
      v43 = a1;
    else
      v43 = 0;
    if ( v43 )
      v44 = v43;
    else
      v44 = a1;
    if ( (LogicGameModeUtil::playersCollectBountyStars(v12, v42) & 1) != 0 )
    {
      v46 = LogicMath::max(0, (*(v44 + 628) - 2));
    }
    else if ( (LogicGameModeUtil::playersCollectPowerCubes(v12, v45) & 1) != 0 )
    {
      v46 = *(v44 + 920);
    }
    else
    {
      v46 = *(v44 + 628);
    }
    BitStream::writePositiveVIntMax255OftenZero(a2, v46);
    if ( *(a1 + 1320) < 1 )
    {
      BitStream::writeBoolean(a2, 0);
    }
    else
    {
      BitStream::writeBoolean(a2, 1);
      BitStream::writePositiveIntMax2047(a2, *(a1 + 1320));
      BitStream::writePositiveIntMax2047(a2, *(a1 + 1324));
    }
    BitStream::writeBoolean(a2, *(v44 + 1297));
  }
  if ( (LogicCharacterData::isHero(Data) & 1) != 0 )
  {
    if ( (LogicGameModeUtil::modeHasCarryables(v12, v47) & 1) != 0 )
    {
      BitStream::writeBoolean(a2, *(a1 + 856) != 0);
      if ( *(a1 + 856) )
      {
        if ( (a6 & 1) != 0 )
        {
          v48 = LogicMath::clamp(*(a1 + 1072), 0, 0x1FFF);
          BitStream::writePositiveVIntMax65535OftenZero(a2, v48);
          v49 = LogicMath::clamp(*(a1 + 1076), 0, 0x3FFF);
        }
        else
        {
          BitStream::writePositiveVIntMax65535OftenZero(a2, 0);
          v49 = 0;
        }
        BitStream::writePositiveVIntMax65535OftenZero(a2, v49);
        GlobalID = LogicGameObjectServer::getGlobalID(*(a1 + 856));
        InstanceID = GlobalID::getInstanceID(GlobalID);
        BitStream::writePositiveVIntMax65535(a2, InstanceID);
      }
    }
    BitStream::writePositiveVIntMax255OftenZero(a2, (*(a1 + 432) / 50));
    BitStream::writeBoolean(a2, *(a1 + 844) > 0);
    BitStream::writeBoolean(a2, 0);
    if ( *(a1 + 344) || *(a1 + 280) || *(a1 + 281) || *(a1 + 913) || *(a1 + 915) || *(a1 + 1116) >= 1 )
    {
      BitStream::writeBoolean(a2, 1);
      BitStream::writeBoolean(a2, *(a1 + 344));
      BitStream::writeBoolean(a2, *(a1 + 280));
      BitStream::writeBoolean(a2, *(a1 + 281));
      BitStream::writeBoolean(a2, *(a1 + 913));
      BitStream::writeBoolean(a2, *(a1 + 915));
      v55 = *(a1 + 1116) > 0;
    }
    else
    {
      v55 = 0;
    }
    BitStream::writeBoolean(a2, v55);
    if ( (a3 & 1) != 0 )
    {
      BitStream::writeBoolean(a2, *(a1 + 1196) > 0);
      if ( *(a1 + 1196) >= 1 )
      {
        BitStream::writeIntMax65535(a2, *(a1 + 1188));
        BitStream::writeIntMax65535(a2, *(a1 + 1192));
      }
    }
    if ( *(Data + 432) && LogicSkillData::getChargedShotCount() >= 1 )
      BitStream::writeIntMax3(a2, *(a1 + 1100));
    v56 = LogicGameObjectServer::getData(a1);
    if ( (LogicCharacterData::shouldEncodePetStatus(v56) & 1) != 0 )
    {
      v57 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      GameObjects = LogicGameObjectManagerServer::getGameObjects(*v57);
      v59 = *(GameObjects + 12);
      if ( v59 < 1 )
      {
LABEL_110:
        v63 = 0;
      }
      else
      {
        v60 = GameObjects;
        v61 = 0;
        while ( 1 )
        {
          v62 = *(*v60 + 8 * v61);
          if ( !(*(*v62 + 64LL))(v62) && v62 != a1 && v62[15] == *(a1 + 60) )
            break;
          if ( (*(*v62 + 64LL))(v62) == 1
            && v62[15] == *(a1 + 60)
            && (LogicProjectileServer::isSummoningMinion(v62) & 1) != 0 )
          {
            break;
          }
          if ( v59 == ++v61 )
            goto LABEL_110;
        }
        v63 = 1;
      }
      BitStream::writeBoolean(a2, v63);
    }
    if ( *(LogicGameObjectServer::getData(a1) + 476) )
      BitStream::writePositiveIntMax3(a2, 0);
    BitStream::writeBoolean(a2, *(a1 + 1064) > 0);
    v64 = *(a1 + 1064);
    if ( v64 >= 1 )
    {
      BitStream::writePositiveIntMax15(a2, v64);
      BitStream::writePositiveIntMax7(a2, *(a1 + 1068));
    }
    if ( *(a1 + 344) )
    {
      BitStream::writePositiveIntMax255(a2, *(a1 + 460));
      BitStream::writePositiveIntMax15(a2, *(a1 + 452));
    }
    if ( !*(LogicGameObjectServer::getData(a1) + 440) )
      goto LABEL_134;
    v65 = LogicGameObjectServer::getData(a1);
    if ( !LogicSkillData::getProjectile(*(v65 + 440)) )
      goto LABEL_134;
    v66 = LogicGameObjectServer::getData(a1);
    if ( *(LogicSkillData::getProjectile(*(v66 + 440)) + 396) != 5 )
      goto LABEL_134;
    if ( *(a1 + 344) && *(a1 + 452) == 13 )
    {
      v67 = **(a1 + 144);
      v68 = **(a1 + 160);
    }
    else
    {
      Projectiles = LogicGameObjectManagerServer::getProjectiles(*(a1 + 24));
      if ( *(Projectiles + 12) < 1 )
      {
LABEL_133:
        BitStream::writeBoolean(a2, 0);
LABEL_134:
        switch ( *(a1 + 1152) )
        {
          case 0:
            goto LABEL_160;
          case 1:
          case 7:
            if ( *(a1 + 252) )
              v73 = 255;
            else
              v73 = (*(a1 + 1144) / 50);
            BitStream::writePositiveVIntMax255OftenZero(a2, v73);
            break;
          case 5:
            BitStream::writePositiveIntMax2047(a2, (*(a1 + 1108) >> 2));
            break;
          case 8:
            v50 = *(a1 + 1144);
            goto LABEL_142;
          default:
            if ( (a3 & 1) != 0 )
            {
              if ( *(a1 + 252) )
                v74 = 1023;
              else
                v74 = *(a1 + 1144) / 50;
              BitStream::writePositiveIntMax1023(a2, v74);
            }
            break;
        }
        goto LABEL_160;
      }
      v70 = Projectiles;
      v71 = 0;
      while ( 1 )
      {
        v72 = *(*v70 + 8 * v71);
        if ( ((*(*v72 + 96LL))(v72) & 1) != 0
          && v72[17] == a1
          && *(LogicProjectileServer::getProjectileData(v72) + 396) == 5 )
        {
          break;
        }
        if ( ++v71 >= *(v70 + 12) )
          goto LABEL_133;
      }
      v67 = LogicGameObjectServer::getX(v72);
      v68 = LogicGameObjectServer::getY(v72);
    }
    BitStream::writeBoolean(a2, v67 > 0);
    if ( v67 >= 1 )
    {
      BitStream::writePositiveVIntMax65535(a2, v67);
      BitStream::writePositiveVIntMax65535(a2, v68);
    }
    goto LABEL_134;
  }
  if ( *(Data + 412) == 8 )
  {
    BitStream::writePositiveIntMax31(a2, *(a1 + 844));
  }
  else if ( *(Data + 467) )
  {
    v50 = *(a1 + 844);
LABEL_142:
    BitStream::writePositiveIntMax7(a2, v50);
  }
  else if ( (LogicCharacterData::isCarryable(Data) & 1) != 0 )
  {
    BitStream::writePositiveIntMax7(a2, *(a1 + 892));
    v51 = *(a1 + 856);
    if ( v51 )
    {
      if ( *(v51 + 64) )
        v52 = 2;
      else
        v52 = 1;
      v77 = a2;
    }
    else
    {
      v77 = a2;
      v52 = 0;
    }
    BitStream::writePositiveIntMax3(v77, v52);
  }
  else
  {
    v75 = *(Data + 432);
    if ( v75 && *(v75 + 192) == 2 || (v76 = *(Data + 440)) != 0 && *(v76 + 192) == 2 )
    {
      BitStream::writeBoolean(a2, *(a1 + 344));
      if ( *(a1 + 344) )
        BitStream::writePositiveIntMax15(a2, *(a1 + 452));
    }
    else if ( v12 == 11 && *(Data + 412) == 6 )
    {
      BitStream::writePositiveIntMax127(a2, *(a1 + 628));
    }
  }
LABEL_160:
  if ( *(LogicGameObjectServer::getData(a1) + 472) >= 1 )
  {
    v79 = LogicMath::clamp(*(a1 + 832), 0, 1023);
    BitStream::writePositiveIntMax1023(a2, v79);
  }
  if ( v12 == 14 && (LogicCharacterData::isBoss(Data) & 1) != 0 )
    BitStream::writeBoolean(a2, *(a1 + 280));
  if ( (LogicGameModeUtil::isBossWithDifferentStages(v12, Data, v78) & 1) != 0 )
    BitStream::writePositiveIntMax7(a2, *(a1 + 844));
  BitStream::writeBoolean(a2, *(a1 + 360) > 0);
  BitStream::writePositiveIntMax3(a2, *(a1 + 584));
  BitStream::writeBoolean(a2, *(a1 + 580));
  v80 = BitStream::writePositiveIntMax511(a2, *(a1 + 840));
  if ( (a3 & 1) != 0 )
  {
    BitStream::writeBoolean(a2, 0);
    BitStream::writeBoolean(a2, *(a1 + 581));
  }
  v83 = *(a1 + 764);
  if ( v83 <= 0 )
  {
    BitStream::writePositiveIntMax31(a2, 0);
    goto LABEL_199;
  }
  v84 = *(a1 + 784);
  if ( v83 != 1 )
  {
    v87 = 0;
    v88 = 0;
    v89 = 0;
    v85 = v83 & 0xFFFFFFFE;
    while ( 1 )
    {
      v90 = &v84[v87];
      v91 = *v90;
      v92 = v90[1];
      if ( *v90 )
      {
        if ( v92 )
          goto LABEL_181;
      }
      else
      {
        v81 = *(a1 + 768);
        if ( v92 )
        {
LABEL_181:
          if ( v91 )
            goto LABEL_182;
          goto LABEL_188;
        }
      }
      v82 = *(a1 + 768);
      if ( v91 )
      {
LABEL_182:
        if ( v92 )
          goto LABEL_183;
        goto LABEL_189;
      }
LABEL_188:
      LODWORD(v90) = *(v81 + 4 * v87);
      if ( v92 )
      {
LABEL_183:
        if ( !v91 )
          goto LABEL_177;
        goto LABEL_184;
      }
LABEL_189:
      LODWORD(v81) = *(v82 + 4 * v87 + 4);
      if ( !v91 )
      {
LABEL_177:
        LODWORD(v82) = *(a1 + 60);
        if ( !v92 )
          goto LABEL_185;
        goto LABEL_178;
      }
LABEL_184:
      if ( !v92 )
LABEL_185:
        v80 = *(a1 + 60);
LABEL_178:
      v82 = v82 == a5;
      v80 = v80 == a5;
      v81 = (v81 == a5) | v80;
      v87 += 2;
      v88 += (v91 == 0) & ((v90 == a5) | v82);
      v89 += (v92 == 0) & v81;
      if ( v85 == v87 )
      {
        v86 = v89 + v88;
        if ( v85 != v83 )
          goto LABEL_173;
        goto LABEL_192;
      }
    }
  }
  v85 = 0;
  v86 = 0;
  if ( !*v84 )
    goto LABEL_174;
  while ( v83 != ++v85 )
  {
LABEL_173:
    if ( !v84[v85] )
LABEL_174:
      v86 += *(*(a1 + 768) + 4 * v85) == a5 || *(a1 + 60) == a5;
  }
LABEL_192:
  BitStream::writePositiveIntMax31(a2, v86);
  for ( i = 0; i != v83; ++i )
  {
    if ( !*(*(a1 + 784) + 4 * i) && (*(*(a1 + 768) + 4 * i) == a5 || *(a1 + 60) == a5) )
    {
      v94 = LogicMath::clamp(*(*(a1 + 752) + 4 * i), 0xFFFF8001, 0x7FFF);
      BitStream::writeIntMax32767(a2, v94);
    }
  }
LABEL_199:
  v95 = *(a1 + 332);
  if ( v95 >= 1 )
  {
    for ( j = 0; j != v95; ++j )
      LogicSkillServer::encode(*(*(a1 + 320) + 8 * j), a2, a3 & 1, a1);
  }
}
// 5F8E40: conditional instruction was optimized away because w23.4>=1
// 5F8540: variable 'v39' is possibly undefined
// 5F85CC: variable 'v42' is possibly undefined
// 5F85F0: variable 'v45' is possibly undefined
// 5F8668: variable 'v47' is possibly undefined
// 5F8C8C: variable 'v78' is possibly undefined
// 5F8D98: variable 'v82' is possibly undefined
// 5F8DA0: variable 'v80' is possibly undefined
// 5F8DB0: variable 'v81' is possibly undefined
// 19582C: using guessed type __int64 __fastcall LogicGameObjectServer::getGlobalID(_QWORD);
// 195D08: using guessed type __int64 __fastcall LogicMath::max(_QWORD, _QWORD);
// 1A4708: using guessed type __int64 __fastcall LogicProjectileServer::getProjectileData(_QWORD);
// 251060: using guessed type __int64 __fastcall BitStream::writePositiveIntMax127(_QWORD, _QWORD);
// 27FB48: using guessed type __int64 __fastcall LogicGameObjectServer::getData(_QWORD);
// 329734: using guessed type _QWORD LogicGameObjectManagerServer::getProjectiles(LogicGameObjectManagerServer *__hidden this);
// 354CB0: using guessed type __int64 __fastcall LogicCharacterData::isBoss(_QWORD);
// 355BD4: using guessed type __int64 __fastcall LogicCharacterData::shouldEncodePetStatus(_QWORD);
// 38EE94: using guessed type _QWORD BitStream::writeIntMax63(BitStream *__hidden this, int);
// 390584: using guessed type __int64 __fastcall LogicSkillData::getProjectile(_QWORD);
// 438F30: using guessed type _QWORD LogicGameModeUtil::modeHasCarryables(LogicGameModeUtil *__hidden this, int);
// 469CDC: using guessed type __int64 __fastcall BitStream::writePositiveIntMax2047(_QWORD, _QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 49D56C: using guessed type __int64 __fastcall LogicProjectileServer::isSummoningMinion(_QWORD);
// 503ED4: using guessed type _QWORD LogicGameModeUtil::isBossWithDifferentStages(LogicGameModeUtil *__hidden this, int, const LogicCharacterData *);
// 511924: using guessed type __int64 __fastcall BitStream::writePositiveVIntMax255OftenZero(_QWORD, _QWORD);
// 522744: using guessed type __int64 __fastcall LogicSkillServer::encode(_QWORD, _QWORD, _QWORD, _QWORD);
// 532158: using guessed type __int64 __fastcall LogicCharacterData::isHero(_QWORD);
// 565A38: using guessed type _QWORD BitStream::writeIntMax65535(BitStream *__hidden this, int);
// 5767A0: using guessed type __int64 __fastcall LogicCharacterData::getAreaEffect(_QWORD);
// 58266C: using guessed type _QWORD LogicGameModeUtil::playersCollectBountyStars(LogicGameModeUtil *__hidden this, int);
// 59C3C0: using guessed type __int64 LogicSkillData::getChargedShotCount(void);
// 5C3D38: using guessed type _QWORD LogicGameModeUtil::isBigGameBoss(LogicGameModeUtil *__hidden this, int, const LogicGameObjectServer *);
// 5C6F30: using guessed type __int64 __fastcall LogicCharacterData::hasVeryMuchHitpoints(_QWORD);
// 5F3C74: using guessed type __int64 __fastcall LogicCharacterServer::isPlayerControlRemoved(_QWORD);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 63F0E0: using guessed type __int64 __fastcall LogicBattleModeServer::getTick(_QWORD);
// 6AF9FC: using guessed type _QWORD BitStream::writePositiveIntMax262143(BitStream *__hidden this, int);
// 6D9278: using guessed type __int64 __fastcall BitStream::writePositiveIntMax524287(_QWORD, _QWORD);
// 724FE0: using guessed type _QWORD BitStream::writePositiveIntMax1023(BitStream *__hidden this, int);
// 725C6C: using guessed type __int64 __fastcall BitStream::writePositiveVIntMax65535(_QWORD, _QWORD);
// 75D9F4: using guessed type __int64 __fastcall BitStream::writePositiveIntMax7(_QWORD, _QWORD);
// 7C16E4: using guessed type _QWORD BitStream::writeIntMax3(BitStream *__hidden this, int);
// 877AFC: using guessed type _QWORD BitStream::writePositiveIntMax511(BitStream *__hidden this, int);
// 898250: using guessed type _QWORD BitStream::writeIntMax32767(BitStream *__hidden this, int);
// 8A61D8: using guessed type __int64 __fastcall LogicCharacterData::isDecoy(_QWORD);
// 8C0B70: using guessed type __int64 __fastcall LogicCharacterData::isCarryable(_QWORD);
// 945598: using guessed type __int64 __fastcall BitStream::writePositiveVIntMax65535OftenZero(_QWORD, _QWORD);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);
// 957458: using guessed type __int64 __fastcall BitStream::writePositiveIntMax255(_QWORD, _QWORD);
// 95B928: using guessed type __int64 __fastcall BitStream::writePositiveIntMax2097151(_QWORD, _QWORD);
// 978358: using guessed type _QWORD LogicGameModeUtil::playersCollectPowerCubes(LogicGameModeUtil *__hidden this, int);
// 97A6FC: using guessed type __int64 __fastcall BitStream::writePositiveIntMax3(_QWORD, _QWORD);

//----- (00000000005F9680) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::setItemSummoningVariables(
        __int64 result,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  *(result + 992) = a2;
  *(result + 1008) = a3;
  *(result + 1012) = a4;
  *(result + 1016) = a5;
  *(result + 1020) = a6;
  return result;
}

//----- (0000000000600DC0) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::tickSkills(__int64 result)
{
  int v1; // w8
  int v2; // w10
  __int64 v3; // x19
  __int64 v4; // x20

  v1 = *(result + 432);
  v2 = *(result + 332);
  if ( v1 <= 50 )
    v1 = 50;
  *(result + 432) = v1 - 50;
  if ( v2 >= 1 )
  {
    v3 = result;
    v4 = 0;
    do
      result = LogicSkillServer::tick(*(*(v3 + 320) + 8 * v4++), v3, 50);
    while ( v4 < *(v3 + 332) );
  }
  return result;
}

//----- (000000000060E50C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::moveTo(
        __int64 a1,
        signed int a2,
        signed int a3,
        char a4,
        int a5,
        char a6,
        char a7)
{
  __int64 result; // x0
  __int64 v15; // x21
  __int64 v16; // x20
  __int64 Data; // x0
  __int64 v18; // x0
  __int64 v19; // x24
  __int64 TileMap; // x25
  int v21; // w26
  int v22; // w27
  int v23; // w21
  __int64 GameObjects; // x0
  __int64 v25; // x24
  _QWORD *v26; // x22
  __int64 v27; // x20
  __int64 v28; // x21
  __int64 v29; // x28
  _DWORD *v30; // x23
  int v31; // w22
  int v32; // w23
  __int64 v33; // x0
  int TileRange; // w0
  int v35; // w20
  int v36; // w21
  int v37; // w0
  int v38; // w8
  int v39; // w28
  int v40; // w24
  int v41; // w0
  int v42; // w1
  int v43; // w26
  int v44; // w25
  __int64 v45; // x0
  int Speed; // w21
  __int64 PathFinder; // x23
  __int64 v48; // x0
  bool canWalkOverWater; // w0
  int v50; // w8
  int v51; // w20
  __int64 v52; // x22
  int v53; // w23
  __int64 v54; // x11
  int v55; // w9
  int TicksGone; // w0
  int v57; // w8
  int v58; // w9
  __int64 v59; // x0
  __int64 v60; // x21
  int v61; // w22
  int v62; // w0
  char v63; // w23
  __int64 v64; // x21
  int v65; // w0
  int v66; // w22
  int v67; // w0
  int v68; // w0
  char v69; // w8
  int v70; // w20
  int *LogicRandom; // x0
  signed int v72; // w22
  __int64 v73; // x0
  int *v74; // x0
  signed int v75; // w21
  __int64 v76; // x0
  __int64 v77; // x22
  int v78; // w21
  __int64 v79; // x20
  __int64 LogicBattleModeServer; // x0
  __int64 v81; // [xsp+18h] [xbp-78h]
  char v82; // [xsp+20h] [xbp-70h]
  int v83; // [xsp+24h] [xbp-6Ch]
  char v84; // [xsp+28h] [xbp-68h]
  char v85; // [xsp+2Ch] [xbp-64h]
  _QWORD v86[2]; // [xsp+30h] [xbp-60h] BYREF

  v86[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = LogicCharacterServer::isPlayerControlRemoved(a1);
  if ( (result & 1) == 0 )
  {
    v85 = a6;
    v83 = a5;
    if ( *(a1 + 332) >= 1 )
    {
      v15 = 0;
      while ( 1 )
      {
        v16 = *(*(a1 + 320) + 8 * v15);
        if ( *(v16 + 32) )
        {
          Data = LogicSkillServer::getData(*(*(a1 + 320) + 8 * v15));
          if ( LogicSkillData::getCastingTime(Data) > 0 )
            break;
        }
        if ( *(v16 + 8) >= 1 )
          break;
        if ( ++v15 >= *(a1 + 332) )
          goto LABEL_12;
      }
      v18 = LogicSkillServer::getData(v16);
      if ( v18 )
      {
        if ( !LogicSkillData::canMoveAtSameTime(v18) && !*(a1 + 344) && *(a1 + 332) >= 1 )
        {
          v77 = 0;
          v78 = 0;
          do
          {
            v79 = *(*(a1 + 320) + 8 * v77);
            LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
            LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
            ++v77;
            v78 |= LogicSkillServer::interrupt(v79, a1, 0);
          }
          while ( v77 < *(a1 + 332) );
          if ( (v78 & 1) != 0 )
          {
            *(a1 + 432) = 0;
            *(a1 + 596) = 0;
          }
        }
      }
    }
LABEL_12:
    v84 = a7;
    v19 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    TileMap = LogicBattleModeServer::getTileMap(v19);
    v21 = LogicMath::clamp(a2, 1u, *(TileMap + 152) - 2);
    v22 = LogicMath::clamp(a3, 1u, *(TileMap + 156) - 2);
    v82 = a4;
    if ( *(a1 + 337) && *(v19 + 236) == 11 )
    {
      v81 = v19;
      v23 = 999999999;
      GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
      v25 = *(GameObjects + 12);
      if ( v25 < 1 )
      {
        v19 = v81;
        v31 = 0;
        v32 = 0;
        v35 = 0;
      }
      else
      {
        v26 = GameObjects;
        v27 = 0;
        v28 = 0;
        v29 = 0;
        do
        {
          v30 = *(*v26 + 8 * v27);
          if ( (*(*v30 + 64LL))(v30) )
            break;
          if ( ((*(*v30 + 96LL))(v30) & 1) != 0
            && v30[16] != *(a1 + 64)
            && *(LogicGameObjectServer::getData(v30) + 412) == 6 )
          {
            v28 = v30;
          }
          else if ( ((*(*v30 + 96LL))(v30) & 1) != 0
                 && v30[16] == *(a1 + 64)
                 && *(LogicGameObjectServer::getData(v30) + 412) == 12 )
          {
            v29 = v30;
          }
          ++v27;
        }
        while ( v25 != v27 );
        if ( v28 )
        {
          v31 = LogicGameObjectServer::getX(v28);
          v32 = LogicGameObjectServer::getY(v28);
          v33 = LogicGameObjectServer::getData(v28);
          TileRange = LogicCharacterData::getTileRange(v33);
          v35 = (100 * TileRange + 300) * (100 * TileRange + 300);
        }
        else
        {
          v35 = 0;
          v32 = 0;
          v31 = 0;
        }
        v19 = v81;
        v23 = 999999999;
        if ( v29 )
        {
          v36 = LogicGameObjectServer::getX(v29) - v31;
          v37 = LogicGameObjectServer::getY(v29);
          v23 = v36 * v36 + (v37 - v32) * (v37 - v32);
        }
      }
      v38 = (v22 - v32) * (v22 - v32) + (v21 - v31) * (v21 - v31);
      if ( v38 < v35 && v38 < v23 )
      {
        if ( v23 >= v35 )
          v23 = v35;
        LogicVector2::LogicVector2(v86);
        v39 = LogicGameObjectServer::getX(a1);
        v40 = LogicGameObjectServer::getY(a1);
        v41 = LogicMath::sqrt(v23);
        v42 = v40;
        v19 = v81;
        if ( (LogicGamePlayUtil::lineSegmentIntersectsCircle(v39, v42, v21, v22, v31, v32, v41, v86) & 1) != 0 )
        {
          v22 = HIDWORD(v86[0]);
          v21 = v86[0];
        }
      }
    }
    *(a1 + 916) = -1;
    v43 = LogicMath::clamp(v21, 1u, *(TileMap + 152) - 2);
    v44 = LogicMath::clamp(v22, 1u, *(TileMap + 156) - 2);
    v45 = LogicGameObjectServer::getData(a1);
    Speed = LogicCharacterData::getSpeed(v45);
    PathFinder = LogicBattleModeServer::getPathFinder(v19);
    v48 = LogicGameObjectServer::getData(a1);
    canWalkOverWater = LogicCharacterData::canWalkOverWater(v48);
    result = LogicCharacterServer::pathfindTo(
               a1,
               v43,
               v44,
               (a1 + 80),
               PathFinder,
               canWalkOverWater,
               v85 & 1,
               1,
               v84 & 1);
    v50 = *(a1 + 156);
    if ( v50 - 1 <= 0 )
    {
      *(a1 + 256) = 0;
    }
    else
    {
      v51 = 0;
      v52 = v50 - 1;
      v53 = v50 - 2;
      do
      {
        v54 = 4LL * v53;
        v55 = *(*(a1 + 160) + v54) - *(*(a1 + 160) + 4 * v52);
        result = LogicMath::sqrt(
                   (*(*(a1 + 144) + v54) - *(*(a1 + 144) + 4 * v52)) * (*(*(a1 + 144) + v54) - *(*(a1 + 144) + 4 * v52))
                 + v55 * v55);
        --v52;
        v51 += result;
        --v53;
      }
      while ( v52 > 0 );
      *(a1 + 256) = v51;
      if ( v51 >= 1 )
      {
        TicksGone = LogicBattleModeServer::getTicksGone(v19);
        v57 = *(a1 + 256);
        v58 = (v82 & 1) != 0 ? v83 : Speed;
        *(a1 + 32) = TicksGone;
        *(a1 + 36) = LogicMath::max(1, 20 * v57 / v58) + TicksGone;
        v59 = LogicGameObjectServer::getData(a1);
        result = LogicCharacterData::isHero(v59);
        if ( (result & 1) != 0 && (*(a1 + 1044) & 0x80000000) != 0 )
        {
          *(a1 + 1044) = 10;
          v60 = LogicBattleModeServer::getTileMap(v19);
          v61 = LogicTileMap::logicToPathFinderTile(v43) / 3;
          v62 = LogicTileMap::logicToPathFinderTile(v44);
          v63 = *(LogicTileMap::getTile(v60, v61, v62 / 3) + 56);
          v64 = LogicBattleModeServer::getTileMap(v19);
          v65 = LogicGameObjectServer::getX(a1);
          v66 = LogicTileMap::logicToPathFinderTile(v65) / 3;
          v67 = LogicGameObjectServer::getY(a1);
          v68 = LogicTileMap::logicToPathFinderTile(v67);
          v69 = *(LogicTileMap::getTile(v64, v66, v68 / 3) + 56) | v63;
          *(a1 + 1056) = v69;
          if ( v69 )
            v70 = 150;
          else
            v70 = 450;
          LogicRandom = LogicBattleModeServer::getLogicRandom(v19);
          v72 = v43 - v70 + LogicRandom::rand(LogicRandom, (2 * v70) | 1u);
          *(a1 + 1048) = v72;
          v73 = LogicBattleModeServer::getTileMap(v19);
          *(a1 + 1048) = LogicMath::clamp(v72, 1u, *(v73 + 152) - 2);
          v74 = LogicBattleModeServer::getLogicRandom(v19);
          v75 = LogicRandom::rand(v74, (2 * v70) | 1u) + v44 - v70;
          *(a1 + 1052) = v75;
          v76 = LogicBattleModeServer::getTileMap(v19);
          result = LogicMath::clamp(v75, 1u, *(v76 + 156) - 2);
          *(a1 + 1052) = result;
        }
      }
    }
  }
  return result;
}
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (000000000062594C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::addStars(__int64 result, int a2)
{
  *(result + 628) += a2;
  return result;
}

//----- (00000000006277C0) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getSkill(__int64 a1, __int64 a2)
{
  _QWORD *SkillByName; // x0
  _QWORD *v4; // x20
  __int64 v5; // x22
  __int64 v6; // x21

  SkillByName = LogicDataTables::getSkillByName(a2, 0);
  if ( *(a1 + 332) < 1 )
    return 0;
  v4 = SkillByName;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*(a1 + 320) + 8 * v5);
    if ( LogicSkillServer::getData(v6) == v4 )
      break;
    if ( ++v5 >= *(a1 + 332) )
      return 0;
  }
  return v6;
}

//----- (000000000062959C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::aiMoveToPreferForest(
        __int64 a1,
        signed int a2,
        signed int a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  __int64 LogicBattleModeServer; // x25
  _DWORD *TileMap; // x23
  int TicksGone; // w20
  int v18; // w22
  int v19; // w9
  int v20; // w25
  int v21; // w20
  int v22; // w0
  int v23; // w21
  int v24; // w0
  int v25; // w0
  int v26; // w19
  int v27; // w0
  int v28; // kr04_4
  int v29; // w28
  int v30; // w26
  int v31; // w27
  int v32; // w19
  int v33; // w20
  int v34; // w0
  __int64 v35; // x20
  signed int v36; // w21
  int v37; // w11
  int v38; // w21
  int v39; // w9
  int v40; // w8
  bool v41; // cc
  int v42; // w28
  int v43; // w8
  int v44; // w26
  int v45; // w20
  int v46; // w0
  char isPlayerLineOfSightClear; // w0
  int v48; // w19
  int v49; // w0
  char canUseFastTravel; // w0
  __int64 v53; // [xsp+8h] [xbp-88h]
  int v54; // [xsp+14h] [xbp-7Ch]
  int v55; // [xsp+1Ch] [xbp-74h]
  int v56; // [xsp+20h] [xbp-70h]
  int v57; // [xsp+24h] [xbp-6Ch]
  int v59; // [xsp+2Ch] [xbp-64h]
  int v60; // [xsp+34h] [xbp-5Ch]
  int v61; // [xsp+34h] [xbp-5Ch]
  int v62; // [xsp+38h] [xbp-58h]
  int v63; // [xsp+38h] [xbp-58h]
  char v64; // [xsp+3Ch] [xbp-54h]
  int v65; // [xsp+3Ch] [xbp-54h]

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  TicksGone = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  v64 = a6;
  if ( (LogicGameModeUtil::modeHasFillingPoison(*(LogicBattleModeServer + 236)) & 1) != 0 )
    v18 = LogicGameModeUtil::getTilesPoisonedFromEdge(*(LogicBattleModeServer + 236), TicksGone) + 2;
  else
    v18 = 0;
  if ( LogicGameModeUtil::mapFillPoisonOnlyVertical(*(LogicBattleModeServer + 236)) )
    v19 = 0;
  else
    v19 = v18;
  v57 = v19;
  v20 = LogicMath::clamp(a2, (300 * v19) | 1u, TileMap[38] - 300 * v19 - 2);
  v21 = LogicMath::clamp(a3, (300 * v18) | 1u, TileMap[39] - 300 * v18 - 2);
  v22 = LogicGameObjectServer::getX(a1);
  v23 = LogicTileMap::logicToPathFinderTile(v22);
  v24 = LogicGameObjectServer::getY(a1);
  v53 = a1;
  v55 = v21;
  v60 = LogicTileMap::logicToPathFinderTile(v24);
  v62 = v23;
  if ( (a8 & 1) != 0 )
  {
    v25 = LogicGameObjectServer::getX(a1);
    v26 = LogicTileMap::logicToPathFinderTile(v25);
    v27 = LogicGameObjectServer::getY(a1);
  }
  else
  {
    v26 = LogicTileMap::logicToPathFinderTile(v20);
    v27 = v21;
  }
  v28 = v26;
  v29 = v26 / 3;
  v30 = LogicTileMap::logicToPathFinderTile(v27) / 3;
  v31 = LogicMath::clamp(v26 / 3 - 3, 0, TileMap[36] - 1);
  v32 = LogicMath::clamp(v30 - 3, 0, TileMap[37] - 1);
  v33 = LogicMath::clamp(v28 / 3 + 3, 0, TileMap[36] - 1);
  v34 = LogicMath::clamp(v30 + 3, 0, TileMap[37] - 1);
  if ( v31 > v33 )
  {
    v35 = v53;
    v36 = v55;
    goto LABEL_36;
  }
  v37 = v33;
  v38 = v34;
  v39 = v62 / 3;
  v40 = v60 / 3;
  if ( (v64 & 1) != 0 )
    v40 = v30;
  v61 = -v40;
  if ( (v64 & 1) != 0 )
    v39 = v29;
  v56 = -1;
  v54 = v39;
  v65 = 99999999;
  do
  {
    v42 = v32;
    if ( v32 <= v38 && v31 >= v57 )
    {
      if ( v32 >= v18 )
        goto LABEL_27;
      while ( 1 )
      {
        do
        {
          v41 = v42++ < v38;
          if ( !v41 )
            goto LABEL_17;
        }
        while ( v42 < v18 );
LABEL_27:
        v43 = TileMap[36];
        if ( v31 <= v43 + ~v57 && v42 <= TileMap[37] + ~v18 )
        {
          v44 = v31 + v43 * v42;
          v45 = v37;
          if ( *(LogicTileMap::getTile(TileMap, v44) + 56)
            && (v63 = (v31 - v54) * (v31 - v54), v63 + (v61 + v42) * (v61 + v42) < v65) )
          {
            v59 = LogicTileMap::pathFinderTileToLogic(3 * (v44 % TileMap[36]) + 1, 0);
            v46 = LogicTileMap::pathFinderTileToLogic(3 * (v44 / TileMap[36]) + 1, 0);
            v37 = v45;
            if ( (a7 & 1) == 0
              || (isPlayerLineOfSightClear = LogicTileMap::isPlayerLineOfSightClear(TileMap, v59, v46, v20, v55),
                  v37 = v45,
                  (isPlayerLineOfSightClear & 1) != 0) )
            {
              v56 = v44;
              v65 = v63 + (v61 + v42) * (v61 + v42);
            }
          }
          else
          {
            v37 = v45;
          }
        }
      }
    }
LABEL_17:
    v41 = v31++ < v37;
  }
  while ( v41 );
  v36 = v55;
  v35 = v53;
  if ( v56 != -1 )
  {
    v20 = LogicTileMap::pathFinderTileToLogic(3 * (v56 % TileMap[36]) + 1, 0);
    v36 = LogicTileMap::pathFinderTileToLogic(3 * (v56 / TileMap[36]) + 1, 0);
  }
LABEL_36:
  v48 = v20 - LogicGameObjectServer::getX(v35);
  v49 = LogicGameObjectServer::getY(v35);
  if ( LogicMath::sqrt(v48 * v48 + (v36 - v49) * (v36 - v49)) < 200 )
    return 0;
  canUseFastTravel = LogicGamePlayUtil::canUseFastTravel(v35);
  LogicCharacterServer::moveTo(v35, v20, v36, a4 & 1, 0, a9 & 1, canUseFastTravel & 1);
  if ( (a5 & 1) != 0 )
    LogicCharacterServer::aiUseMovementSkills(v35, v20, v36);
  return 1;
}

//----- (000000000063CBC8) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getState(__int64 a1)
{
  return *(a1 + 120);
}

//----- (000000000064251C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::ensurePathOk(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  int v4; // w21
  int v5; // w20
  int v6; // w22
  int v7; // w23
  __int64 Data; // x0
  bool canWalkOverWater; // w0
  __int64 v10; // x26
  bool v11; // w24
  __int64 v12; // x0
  bool isCarryable; // w27
  __int64 v14; // x0
  char v15; // w1
  __int64 v16; // x26
  __int64 v17; // x0
  bool v18; // w27
  __int64 v19; // x0
  char v20; // w1
  __int64 v21; // x28
  __int64 v22; // x0
  bool v23; // w26
  __int64 v24; // x0
  char v25; // w1
  int v26; // w26
  __int64 v27; // x27
  __int64 v28; // x0
  bool v29; // w28
  __int64 v30; // x0
  char v31; // w1
  __int64 v32; // x27
  __int64 v33; // x0
  bool v34; // w28
  __int64 v35; // x0
  char v36; // w1
  __int64 v37; // x27
  __int64 v38; // x0
  bool v39; // w28
  __int64 v40; // x0
  char v41; // w1
  __int64 v42; // x26
  __int64 v43; // x0
  bool v44; // w27
  __int64 v45; // x0
  char v46; // w1
  __int64 v47; // x25
  __int64 v48; // x0
  bool v49; // w26
  __int64 v50; // x0
  char v51; // w1
  int v52; // [xsp+8h] [xbp-58h]
  int v53; // [xsp+Ch] [xbp-54h]

  if ( *(result + 156) )
  {
    v2 = result;
    if ( !*(result + 344) )
    {
      v4 = **(result + 144);
      v5 = **(result + 160);
      v6 = LogicTileMap::logicToPathFinderTile(v4);
      v7 = LogicTileMap::logicToPathFinderTile(v5);
      Data = LogicGameObjectServer::getData(v2);
      canWalkOverWater = LogicCharacterData::canWalkOverWater(Data);
      v10 = *(a2 + 24);
      v11 = canWalkOverWater;
      v12 = LogicGameObjectServer::getData(v2);
      isCarryable = LogicCharacterData::isCarryable(v12);
      v14 = LogicGameObjectServer::getData(v2);
      if ( isCarryable )
      {
        v15 = 2 * (LogicCharacterData::getCollisionRadius(v14) > 199);
      }
      else if ( (LogicCharacterData::isBoss(v14) & 1) != 0 )
      {
        v15 = 2;
      }
      else
      {
        v15 = 1;
      }
      v53 = v6 - 1;
      if ( (LogicTileMap::isPassablePathFinder(v10, v15, v6 - 1, v7, v11, 0) & 1) == 0 && v4 < 100 * v6 + 50 )
        v4 = 100 * v6 + 50;
      v16 = *(a2 + 24);
      v17 = LogicGameObjectServer::getData(v2);
      v18 = LogicCharacterData::isCarryable(v17);
      v19 = LogicGameObjectServer::getData(v2);
      if ( v18 )
      {
        v20 = 2 * (LogicCharacterData::getCollisionRadius(v19) > 199);
      }
      else if ( (LogicCharacterData::isBoss(v19) & 1) != 0 )
      {
        v20 = 2;
      }
      else
      {
        v20 = 1;
      }
      if ( (LogicTileMap::isPassablePathFinder(v16, v20, v6 + 1, v7, v11, 0) & 1) == 0 && v4 > 100 * v6 + 50 )
        v4 = 100 * v6 + 50;
      v21 = *(a2 + 24);
      v22 = LogicGameObjectServer::getData(v2);
      v23 = LogicCharacterData::isCarryable(v22);
      v24 = LogicGameObjectServer::getData(v2);
      if ( v23 )
      {
        v25 = 2 * (LogicCharacterData::getCollisionRadius(v24) > 199);
      }
      else if ( (LogicCharacterData::isBoss(v24) & 1) != 0 )
      {
        v25 = 2;
      }
      else
      {
        v25 = 1;
      }
      v26 = v7 - 1;
      if ( (LogicTileMap::isPassablePathFinder(v21, v25, v6, v7 - 1, v11, 0) & 1) == 0 && v5 < 100 * v7 + 50 )
        v5 = 100 * v7 + 50;
      v27 = *(a2 + 24);
      v28 = LogicGameObjectServer::getData(v2);
      v29 = LogicCharacterData::isCarryable(v28);
      v30 = LogicGameObjectServer::getData(v2);
      if ( v29 )
      {
        v31 = 2 * (LogicCharacterData::getCollisionRadius(v30) > 199);
      }
      else if ( (LogicCharacterData::isBoss(v30) & 1) != 0 )
      {
        v31 = 2;
      }
      else
      {
        v31 = 1;
      }
      v52 = v7 + 1;
      if ( (LogicTileMap::isPassablePathFinder(v27, v31, v6, v7 + 1, v11, 0) & 1) == 0 && v5 > 100 * v7 + 50 )
        v5 = 100 * v7 + 50;
      v32 = *(a2 + 24);
      v33 = LogicGameObjectServer::getData(v2);
      v34 = LogicCharacterData::isCarryable(v33);
      v35 = LogicGameObjectServer::getData(v2);
      if ( v34 )
      {
        v36 = 2 * (LogicCharacterData::getCollisionRadius(v35) > 199);
      }
      else if ( (LogicCharacterData::isBoss(v35) & 1) != 0 )
      {
        v36 = 2;
      }
      else
      {
        v36 = 1;
      }
      if ( (LogicTileMap::isPassablePathFinder(v32, v36, v53, v26, v11, 0) & 1) == 0 )
      {
        if ( v4 < 100 * v6 + 50 )
          v4 = 100 * v6 + 50;
        if ( v5 < 100 * v7 + 50 )
          v5 = 100 * v7 + 50;
      }
      v37 = *(a2 + 24);
      v38 = LogicGameObjectServer::getData(v2);
      v39 = LogicCharacterData::isCarryable(v38);
      v40 = LogicGameObjectServer::getData(v2);
      if ( v39 )
      {
        v41 = 2 * (LogicCharacterData::getCollisionRadius(v40) > 199);
      }
      else if ( (LogicCharacterData::isBoss(v40) & 1) != 0 )
      {
        v41 = 2;
      }
      else
      {
        v41 = 1;
      }
      if ( (LogicTileMap::isPassablePathFinder(v37, v41, v6 + 1, v26, v11, 0) & 1) == 0 )
      {
        if ( v4 > 100 * v6 + 50 )
          v4 = 100 * v6 + 50;
        if ( v5 < 100 * v7 + 50 )
          v5 = 100 * v7 + 50;
      }
      v42 = *(a2 + 24);
      v43 = LogicGameObjectServer::getData(v2);
      v44 = LogicCharacterData::isCarryable(v43);
      v45 = LogicGameObjectServer::getData(v2);
      if ( v44 )
      {
        v46 = 2 * (LogicCharacterData::getCollisionRadius(v45) > 199);
      }
      else if ( (LogicCharacterData::isBoss(v45) & 1) != 0 )
      {
        v46 = 2;
      }
      else
      {
        v46 = 1;
      }
      if ( (LogicTileMap::isPassablePathFinder(v42, v46, v53, v52, v11, 0) & 1) == 0 )
      {
        if ( v4 < 100 * v6 + 50 )
          v4 = 100 * v6 + 50;
        if ( v5 > 100 * v7 + 50 )
          v5 = 100 * v7 + 50;
      }
      v47 = *(a2 + 24);
      v48 = LogicGameObjectServer::getData(v2);
      v49 = LogicCharacterData::isCarryable(v48);
      v50 = LogicGameObjectServer::getData(v2);
      if ( v49 )
      {
        v51 = 2 * (LogicCharacterData::getCollisionRadius(v50) > 199);
      }
      else if ( (LogicCharacterData::isBoss(v50) & 1) != 0 )
      {
        v51 = 2;
      }
      else
      {
        v51 = 1;
      }
      result = LogicTileMap::isPassablePathFinder(v47, v51, v6 + 1, v52, v11, 0);
      if ( (result & 1) == 0 )
      {
        if ( v4 > 100 * v6 + 50 )
          v4 = 100 * v6 + 50;
        if ( v5 > 100 * v7 + 50 )
          v5 = 100 * v7 + 50;
      }
      **(v2 + 144) = v4;
      **(v2 + 160) = v5;
    }
  }
  return result;
}

//----- (0000000000643198) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::removeGameObjectReferences(__int64 result, __int64 a2)
{
  int v2; // w17
  __int64 v3; // x8
  __int64 v4; // x10
  __int64 v5; // x11
  int v6; // w12
  int v7; // w13
  __int64 v8; // x2
  _QWORD *v9; // x16
  int v10; // w14
  int v11; // w15
  unsigned __int64 v12; // x3
  __int64 v13; // x17
  _OWORD *v14; // x2
  __int128 v15; // q1
  _QWORD *v16; // x16
  __int64 v17; // x2
  __int64 v18; // x16
  int v19; // w15
  unsigned __int64 v20; // x14
  __int64 v21; // x13
  __int64 v22; // x2
  _OWORD *v23; // x16
  __int128 v24; // q1
  _DWORD *v25; // x13
  __int64 v26; // x8
  __int64 v27; // x9

  if ( *(result + 400) == a2 )
  {
    *(result + 400) = 0;
    *(result + 416) = 0;
  }
  if ( *(result + 856) == a2 )
    *(result + 856) = 0;
  v2 = *(result + 732);
  if ( v2 >= 1 )
  {
    v3 = 0;
    v4 = 2;
    v5 = 4;
    v6 = -2;
    do
    {
      v8 = *(result + 720);
      v9 = (v8 + 8 * v3);
      if ( *v9 == a2 )
      {
        v7 = v2 - 1;
        v10 = -2 - v3;
        *(result + 732) = v2 - 1;
        if ( v3 < v2 - 1 )
        {
          v11 = v7 - v3;
          if ( v7 - v3 >= 1 )
          {
            v12 = (v2 + v10) + 1LL;
            if ( v12 < 4 )
              goto LABEL_16;
            v11 -= v12 & 0xFFFFFFFC;
            v9 += v12 & 0x1FFFFFFFCLL;
            v13 = ((v2 + v6) + 1LL) & 0x1FFFFFFFCLL;
            v14 = (v8 + 8 * v4);
            do
            {
              v15 = *(v14 + 8);
              v13 -= 4;
              *(v14 - 1) = *(v14 - 8);
              *v14 = v15;
              v14 += 2;
            }
            while ( v13 );
            if ( v12 != (v12 & 0x1FFFFFFFCLL) )
            {
LABEL_16:
              v16 = v9 + 1;
              do
              {
                --v11;
                *(v16 - 1) = *v16;
                ++v16;
              }
              while ( v11 > 0 );
            }
          }
        }
        v17 = *(result + 748);
        v18 = *(result + 736);
        *(result + 748) = v17 - 1;
        if ( v3 < v17 - 1 )
        {
          v19 = v17 - 1 - v3;
          if ( v19 >= 1 )
          {
            v20 = (v17 + v10) + 1LL;
            v21 = v18 + 4 * v3;
            if ( v20 < 8 )
              goto LABEL_24;
            v19 -= v20 & 0xFFFFFFF8;
            v21 += 4 * (v20 & 0x1FFFFFFF8LL);
            v22 = ((v17 + v6) + 1LL) & 0x1FFFFFFF8LL;
            v23 = (v18 + 4 * v5);
            do
            {
              v24 = *(v23 + 4);
              v22 -= 8;
              *(v23 - 1) = *(v23 - 12);
              *v23 = v24;
              v23 += 2;
            }
            while ( v22 );
            if ( v20 != (v20 & 0x1FFFFFFF8LL) )
            {
LABEL_24:
              v25 = (v21 + 4);
              do
              {
                --v19;
                *(v25 - 1) = *v25;
                ++v25;
              }
              while ( v19 > 0 );
            }
            v7 = *(result + 732);
          }
        }
      }
      else
      {
        v7 = v2;
      }
      ++v3;
      --v6;
      ++v4;
      ++v5;
      v2 = v7;
    }
    while ( v3 < v7 );
  }
  v26 = *(result + 940);
  if ( v26 >= 1 )
  {
    v27 = *(result + 928);
    do
    {
      if ( *(*v27 + 16LL) == a2 )
        *(*v27 + 16LL) = 0;
      --v26;
      v27 += 8;
    }
    while ( v26 );
  }
  if ( *(result + 816) == a2 )
    *(result + 816) = 0;
  if ( *(result + 1312) == a2 )
    *(result + 1312) = 0;
  return result;
}

//----- (0000000000664EE4) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::tickTimers(__int64 a1)
{
  int v1; // w8
  bool v3; // vf
  int v4; // w8
  int v5; // w8
  int v6; // w8
  int v7; // w8
  __int64 LogicBattleModeServer; // x21
  __int64 result; // x0
  int v10; // w20
  int v11; // w9
  int v12; // w8
  int v13; // w8
  int v14; // w8
  int v15; // w8
  int v16; // w8
  int v17; // w8
  int v18; // w8
  int v19; // w10
  int v20; // w8
  int v21; // w8
  int v22; // w8
  int v23; // w8
  int v24; // w8

  v1 = *(a1 + 1080);
  v3 = __OFSUB__(v1--, 1);
  *(a1 + 1080) = v1;
  if ( (v1 < 0) ^ v3 | (v1 == 0) )
    *(a1 + 1072) = 0;
  v4 = *(a1 + 1120);
  v3 = __OFSUB__(v4, 1);
  v5 = v4 - 1;
  if ( v5 < 0 == v3 )
  {
    *(a1 + 1120) = v5;
    if ( !v5 )
      LogicCharacterServer::causeDamage(a1, -1, 99999, 0, 0, 0, 0, 0, 0, 1, 0, 1, 0, 1);
  }
  v6 = *(a1 + 1196);
  v3 = __OFSUB__(v6, 1);
  v7 = v6 - 1;
  if ( v7 < 0 == v3 )
  {
    *(a1 + 1196) = v7;
    if ( !v7 )
      *(a1 + 1188) = -1;
  }
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  result = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  v10 = result;
  if ( !*(a1 + 272) )
  {
    result = LogicBattleModeServer::getRandomInt(LogicBattleModeServer, -10, 10);
    *(a1 + 272) = result + 110;
  }
  if ( *(a1 + 1096) != v10 )
    *(a1 + 312) = 63;
  v11 = *(a1 + 1064);
  *(a1 + 660) = v10 < *(a1 + 656);
  if ( v11 >= 1 )
    *(a1 + 1064) = v11 - 1;
  v12 = *(a1 + 360);
  v3 = __OFSUB__(v12, 1);
  v13 = v12 - 1;
  if ( v13 < 0 == v3 )
    *(a1 + 360) = v13;
  v14 = *(a1 + 1116);
  v3 = __OFSUB__(v14, 1);
  v15 = v14 - 1;
  if ( v15 < 0 == v3 )
    *(a1 + 1116) = v15;
  v16 = *(a1 + 1300);
  v3 = __OFSUB__(v16, 1);
  v17 = v16 - 1;
  if ( v17 < 0 == v3 )
    *(a1 + 1300) = v17;
  v18 = *(a1 + 1152);
  v19 = *(a1 + 356) - 1;
  *(a1 + 280) = v10 <= *(a1 + 428) + 60;
  *(a1 + 356) = v19;
  if ( v18 != 6 && v18 != 2 )
  {
    if ( v18 != 1 )
    {
LABEL_28:
      if ( v18 == 7 && *(a1 + 120) != 4 )
        *(a1 + 1144) = 0;
      goto LABEL_34;
    }
    result = LogicSkillServer::hasFullCharge(**(a1 + 320));
    if ( (result & 1) == 0 )
      goto LABEL_27;
  }
  if ( *(a1 + 120) == 4 )
  {
LABEL_27:
    v18 = *(a1 + 1152);
    goto LABEL_28;
  }
  v20 = *(a1 + 1144) + 50;
  if ( v20 > *(a1 + 1156) )
    v20 = *(a1 + 1156);
  *(a1 + 1144) = v20;
LABEL_34:
  v21 = *(a1 + 1368);
  v3 = __OFSUB__(v21, 1);
  v22 = v21 - 1;
  if ( v22 < 0 == v3 )
    *(a1 + 1368) = v22;
  v23 = *(a1 + 1376);
  v3 = __OFSUB__(v23, 1);
  v24 = v23 - 1;
  if ( v24 < 0 == v3 )
    *(a1 + 1376) = v24;
  --*(a1 + 1292);
  return result;
}

//----- (000000000066CE30) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getCarryableLastOwnerPlayerIndex(__int64 a1)
{
  return *(a1 + 884);
}

//----- (000000000067EECC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getClosestItemForAI(__int64 a1, __int64 a2, int a3)
{
  int v5; // w0
  int v6; // w0
  __int64 LogicBattleModeServer; // x0
  int v8; // w25
  char isPlayFieldMirroredForPlayer; // w19
  __int64 GameObjects; // x0
  __int64 v11; // x26
  int v12; // w8
  int v13; // w9
  bool v14; // cc
  __int64 v15; // x8
  __int64 v16; // x28
  bool v17; // w19
  int v18; // w0
  _BOOL4 v19; // w22
  bool v20; // zf
  __int64 Data; // x0
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x8
  _BOOL4 v25; // w23
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x24
  int v31; // w27
  _BOOL4 v32; // w27
  __int64 v33; // x0
  int TeamObjectiveScore; // w24
  int v35; // w0
  int v36; // w19
  int v37; // w0
  int v38; // w24
  int v39; // w22
  int v40; // w23
  int v41; // w27
  int v42; // w0
  char v45; // [xsp+Ch] [xbp-84h]
  __int64 TileMap; // [xsp+10h] [xbp-80h]
  int v47; // [xsp+1Ch] [xbp-74h]
  int v48; // [xsp+20h] [xbp-70h]
  int v49; // [xsp+24h] [xbp-6Ch]
  __int64 v50; // [xsp+28h] [xbp-68h]
  __int64 v51; // [xsp+30h] [xbp-60h]
  _QWORD *v52; // [xsp+38h] [xbp-58h]

  v5 = LogicGameObjectServer::getX(a1);
  v48 = LogicTileMap::logicToPathFinderTile(v5);
  v6 = LogicGameObjectServer::getY(a1);
  v47 = LogicTileMap::logicToPathFinderTile(v6);
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v8 = *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 236);
  isPlayFieldMirroredForPlayer = LogicBattleModeServer::isPlayFieldMirroredForPlayer(*(a1 + 64), v8);
  GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
  v51 = *(GameObjects + 12);
  v52 = GameObjects;
  if ( *(GameObjects + 12) >= 1 )
  {
    v11 = 0;
    v49 = 999999999;
    v50 = 0;
    v45 = isPlayFieldMirroredForPlayer & 1;
    while ( 1 )
    {
      v16 = *(*v52 + 8 * v11);
      v17 = v8 == 16 && *(a1 + 64) == *(v16 + 64);
      v18 = (*(*v16 + 64LL))(*(*v52 + 8 * v11));
      v19 = v18 == 3;
      v20 = v18 != 3 || a2 == 0;
      if ( !v20 )
      {
        Data = LogicGameObjectServer::getData(v16);
        v22 = *(a2 + 12);
        while ( v22 >= 1 )
        {
          v20 = *(*a2 + 8 * v22-- - 8) == Data;
          if ( v20 )
          {
            v19 = 1;
            goto LABEL_22;
          }
        }
        v19 = 0;
      }
LABEL_22:
      if ( !(v17 | ((*(*v16 + 64LL))(v16) != 0)) )
      {
        v23 = LogicGameObjectServer::getData(v16);
        v24 = *(a2 + 12);
        while ( v24 >= 1 )
        {
          v20 = *(*a2 + 8 * v24-- - 8) == v23;
          if ( v20 )
          {
            v25 = *(v16 + 856) == 0;
            goto LABEL_29;
          }
        }
      }
      v25 = 0;
LABEL_29:
      if ( (*(*v16 + 64LL))(v16) == 2 )
      {
        v26 = LogicGameObjectServer::getData(v16);
        v27 = *(a2 + 12);
        while ( v27 >= 1 )
        {
          v20 = *(*a2 + 8 * v27-- - 8) == v26;
          if ( v20 )
          {
            if ( v8 == 23 )
            {
              v32 = *(v16 + 64) == *(a1 + 64);
              if ( v19 )
                goto LABEL_43;
            }
            else if ( v8 == 17 && (v28 = LogicGameObjectServer::getLogicBattleModeServer(a1), *(v28 + 668) >= 1) )
            {
              v29 = v28;
              v30 = 0;
              while ( 1 )
              {
                v31 = *(*(v29 + 656) + 4 * v30);
                if ( v31 == LogicGameObjectServer::getGlobalID(v16) )
                  break;
                ++v30;
                v32 = 1;
                if ( v30 >= *(v29 + 668) )
                {
                  if ( v19 )
                    goto LABEL_43;
                  goto LABEL_53;
                }
              }
              v33 = LogicGameObjectServer::getLogicBattleModeServer(a1);
              TeamObjectiveScore = LogicBattleModeServer::getTeamObjectiveScore(v33, a3, v30);
              v32 = TeamObjectiveScore < LogicGameModeUtil::getMaxScore(17, *(v29 + 668)) / *(v29 + 668);
              if ( v19 )
                goto LABEL_43;
            }
            else
            {
              v32 = 1;
              if ( v19 )
                goto LABEL_43;
            }
            goto LABEL_53;
          }
        }
      }
      v32 = 0;
      if ( !v19 )
        break;
LABEL_43:
      if ( *(LogicItemServer::getItemData(v16) + 84) != 31 )
        goto LABEL_54;
      if ( *(v16 + 64) != *(a1 + 64) )
        break;
      if ( v25 || v32 || !*(a1 + 1297) )
      {
LABEL_54:
        v35 = LogicGameObjectServer::getX(v16);
        v36 = LogicTileMap::logicToPathFinderTile(v35);
        v37 = LogicGameObjectServer::getY(v16);
        v38 = LogicTileMap::logicToPathFinderTile(v37);
        if ( v32
          || (v39 = LogicGameObjectServer::getX(a1),
              v40 = LogicGameObjectServer::getY(a1),
              v41 = LogicGameObjectServer::getX(v16),
              v42 = LogicGameObjectServer::getY(v16),
              (LogicTileMap::isInsideVisibilityRect(TileMap, v39, v40, v41, v42, 0, 0, 0, v45) & 1) != 0) )
        {
          v12 = (v36 - v48) * (v36 - v48) + (v38 - v47) * (v38 - v47);
          v13 = v49;
          v14 = v12 < v49;
          if ( v12 < v49 )
            v13 = (v36 - v48) * (v36 - v48) + (v38 - v47) * (v38 - v47);
          v15 = v50;
          v49 = v13;
          if ( v14 )
            v15 = v16;
          v50 = v15;
        }
      }
LABEL_8:
      if ( ++v11 == v51 )
        return v50;
    }
LABEL_53:
    if ( v25 || v32 )
      goto LABEL_54;
    goto LABEL_8;
  }
  return 0;
}
// 3A68D0: using guessed type __int64 __fastcall LogicItemServer::getItemData(_QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (0000000000687DC0) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::switchRapidFireWeaponCounter(__int64 result)
{
  *(result + 200) = *(result + 200) == 0;
  return result;
}

//----- (000000000069ADD4) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getEnemyForAI(__int64 a1, char a2, char a3, char a4, __int64 a5)
{
  __int64 LogicBattleModeServer; // x0
  int v7; // w0
  int v8; // w0
  __int64 Data; // x0
  int CastingRangeTiles; // w0
  unsigned int v11; // w20
  __int64 v12; // x0
  __int64 GameObjects; // x0
  __int64 v14; // x19
  _QWORD *v15; // x21
  __int64 v16; // x22
  __int64 v17; // x25
  int v18; // w1
  _BOOL4 v19; // w20
  _BOOL4 v20; // w24
  __int64 v21; // x0
  _BOOL4 v22; // w26
  _BOOL4 v23; // w27
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  char isBase; // w0
  __int64 v28; // x0
  int v29; // w0
  int v30; // w26
  int v31; // w0
  int v32; // w27
  int v33; // w28
  int v34; // w24
  int v35; // w20
  int v36; // w0
  int v37; // w1
  __int64 v38; // x0
  int v39; // w26
  int v40; // w20
  __int64 v41; // x0
  int v42; // w8
  int v43; // w20
  __int64 v44; // x8
  __int64 v46; // x0
  unsigned int v47; // w24
  unsigned int v48; // w26
  LogicBattleModeServer *v49; // x0
  __int64 TeamMemberPositions; // x27
  unsigned int v51; // w28
  unsigned int v52; // w0
  __int64 v54; // [xsp+8h] [xbp-98h]
  __int64 v57; // [xsp+18h] [xbp-88h]
  int v58; // [xsp+20h] [xbp-80h]
  int v59; // [xsp+24h] [xbp-7Ch]
  int v60; // [xsp+28h] [xbp-78h]
  unsigned int v61; // [xsp+2Ch] [xbp-74h]
  int v62; // [xsp+30h] [xbp-70h]
  char isPlayFieldMirroredForPlayer; // [xsp+34h] [xbp-6Ch]
  __int64 TileMap; // [xsp+38h] [xbp-68h]

  *(a1 + 912) = 0;
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v61 = *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 236);
  v7 = LogicGameObjectServer::getX(a1);
  v60 = LogicTileMap::logicToPathFinderTile(v7);
  v8 = LogicGameObjectServer::getY(a1);
  v59 = LogicTileMap::logicToPathFinderTile(v8);
  Data = LogicGameObjectServer::getData(a1);
  CastingRangeTiles = LogicSkillData::getCastingRangeTiles(*(Data + 432));
  v11 = *(a1 + 64);
  v58 = CastingRangeTiles;
  v12 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  isPlayFieldMirroredForPlayer = LogicBattleModeServer::isPlayFieldMirroredForPlayer(v11, *(v12 + 236));
  GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
  v14 = *(GameObjects + 12);
  if ( v14 >= 1 )
  {
    v15 = GameObjects;
    v16 = 0;
    v57 = 0;
    v62 = 999999999;
    while ( 1 )
    {
      v17 = *(*v15 + 8 * v16);
      if ( (*(*v17 + 64LL))(v17) )
        return v57;
      if ( ((*(*v17 + 96LL))(v17) & 1) != 0 )
      {
        v19 = *(v17 + 64) != *(a1 + 64);
        if ( !*(v17 + 580) )
          goto LABEL_15;
      }
      else
      {
        v19 = 0;
        if ( !*(v17 + 580) )
          goto LABEL_15;
      }
      if ( !*(v17 + 581) )
      {
        v20 = *(v17 + 856) != 0;
        if ( *(v17 + 280) )
          goto LABEL_16;
        goto LABEL_10;
      }
LABEL_15:
      v20 = 1;
      if ( *(v17 + 280) )
        goto LABEL_16;
LABEL_10:
      if ( *(v17 + 344) && (LogicGamePlayUtil::isJumpCharge(*(v17 + 452), v18) & 1) != 0
        || (v21 = LogicGameObjectServer::getData(v17), (LogicCharacterData::isCarryable(v21) & 1) != 0) )
      {
LABEL_16:
        v22 = 1;
        goto LABEL_17;
      }
      v22 = *(v17 + 643) != 0;
LABEL_17:
      if ( *(v17 + 64) == -1 && (LogicGameModeUtil::hasBoxesWithPowerCubes(v61, v18) & 1) == 0 )
      {
        v28 = LogicGameObjectServer::getData(v17);
        v23 = LogicCharacterData::getAutoAttackDamage(v28) > 0;
        if ( (a2 & 1) == 0 )
          goto LABEL_24;
      }
      else
      {
        v23 = 1;
        if ( (a2 & 1) == 0 )
          goto LABEL_24;
      }
      v24 = LogicGameObjectServer::getData(v17);
      if ( (LogicCharacterData::isHero(v24) & 1) == 0 )
      {
        v25 = LogicGameObjectServer::getData(v17);
        if ( (LogicCharacterData::isBoss(v25) & 1) == 0 )
        {
          v26 = LogicGameObjectServer::getData(v17);
          isBase = LogicCharacterData::isBase(v26);
          goto LABEL_25;
        }
      }
LABEL_24:
      isBase = 1;
LABEL_25:
      if ( !v22 && v19 && v20 && v23 && (isBase & 1) != 0 )
      {
        v29 = LogicGameObjectServer::getX(v17);
        v30 = LogicTileMap::logicToPathFinderTile(v29);
        v31 = LogicGameObjectServer::getY(v17);
        v32 = LogicTileMap::logicToPathFinderTile(v31);
        v33 = LogicGameObjectServer::getX(a1);
        v34 = LogicGameObjectServer::getY(a1);
        v35 = LogicGameObjectServer::getX(v17);
        v36 = LogicGameObjectServer::getY(v17);
        if ( (LogicTileMap::isInsideVisibilityRect(
                TileMap,
                v33,
                v34,
                v35,
                v36,
                0,
                0,
                0,
                isPlayFieldMirroredForPlayer & 1)
            & 1) != 0
          || (v38 = LogicGameObjectServer::getData(v17), (LogicCharacterData::isBarrel(v38) & 1) != 0) )
        {
          v39 = LogicMath::sqrt(((v30 - v60) * (v30 - v60) + (v32 - v59) * (v32 - v59)), v37);
          v40 = v39 - *(v17 + 628);
          if ( *(LogicGameObjectServer::getData(v17) + 412) == 6 )
          {
            v40 += *(v17 + 176) / 1200;
          }
          else
          {
            if ( *(LogicGameObjectServer::getData(v17) + 412) != 12 )
              v40 += *(v17 + 176) / 160;
            v41 = LogicGameObjectServer::getData(v17);
            if ( (LogicCharacterData::isHero(v41) & 1) == 0 )
              v40 += 20;
          }
          if ( *(LogicGameObjectServer::getData(v17) + 478) )
            v42 = v40 + 20;
          else
            v42 = v40;
          if ( *(v17 + 856) )
            v42 -= 20;
          v43 = v39 <= v58 ? v42 - 30 : v42;
          if ( v43 < v62 )
          {
            if ( (a3 & 1) != 0 )
              goto LABEL_3;
            if ( (a4 & 1) != 0 )
            {
              v44 = *(a5 + 12);
              while ( v44 >= 1 )
              {
                if ( *(*a5 + 8 * v44-- - 8) == v17 )
                  goto LABEL_3;
              }
              v46 = LogicGameObjectServer::getData(v17);
              if ( (LogicCharacterData::isBarrel(v46) & 1) != 0 )
                goto LABEL_3;
            }
            v54 = *(a1 + 24);
            v47 = LogicGameObjectServer::getX(a1);
            v48 = LogicGameObjectServer::getY(a1);
            v49 = LogicGameObjectServer::getLogicBattleModeServer(a1);
            TeamMemberPositions = LogicBattleModeServer::getTeamMemberPositions(v49, *(a1 + 64));
            v51 = LogicGameObjectServer::getX(v17);
            v52 = LogicGameObjectServer::getY(v17);
            if ( (LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(
                    v54,
                    TileMap,
                    v47,
                    v48,
                    TeamMemberPositions,
                    v51,
                    v52,
                    isPlayFieldMirroredForPlayer & 1)
                & 1) != 0 )
            {
LABEL_3:
              *(a1 + 912) = 1;
              v62 = v43;
              v57 = v17;
            }
          }
        }
      }
      if ( ++v16 == v14 )
        return v57;
    }
  }
  return 0;
}
// 69AF34: variable 'v18' is possibly undefined
// 69B0AC: variable 'v37' is possibly undefined
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 27FB48: using guessed type __int64 __fastcall LogicGameObjectServer::getData(_QWORD);
// 282618: using guessed type __int64 __fastcall LogicCharacterData::isBase(_QWORD);
// 354CB0: using guessed type __int64 __fastcall LogicCharacterData::isBoss(_QWORD);
// 403FEC: using guessed type _QWORD LogicGamePlayUtil::isJumpCharge(LogicGamePlayUtil *__hidden this, int);
// 428988: using guessed type __int64 __fastcall LogicSkillData::getCastingRangeTiles(_QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 519790: using guessed type __int64 __fastcall LogicBattleModeServer::getTileMap(_QWORD);
// 532158: using guessed type __int64 __fastcall LogicCharacterData::isHero(_QWORD);
// 55793C: using guessed type __int64 __fastcall LogicBattleModeServer::isPlayFieldMirroredForPlayer(_QWORD, _QWORD);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 62F11C: using guessed type __int64 __fastcall LogicCharacterData::getAutoAttackDamage(_QWORD);
// 6AA7B8: using guessed type _QWORD LogicBattleModeServer::getTeamMemberPositions(LogicBattleModeServer *__hidden this, int);
// 7DE0E4: using guessed type _QWORD LogicMath::sqrt(LogicMath *__hidden this, int);
// 893ADC: using guessed type _QWORD LogicGameModeUtil::hasBoxesWithPowerCubes(LogicGameModeUtil *__hidden this, int);
// 8C0B70: using guessed type __int64 __fastcall LogicCharacterData::isCarryable(_QWORD);
// 93013C: using guessed type __int64 __fastcall LogicCharacterData::isBarrel(_QWORD);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);

//----- (00000000006A2A1C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::endRapidFire(__int64 result)
{
  *(result + 416) = 0;
  *(result + 916) = -1;
  return result;
}

//----- (00000000006A7E6C) ----------------------------------------------------
__int64 LogicCharacterServer::getCripplePercent()
{
  return 0;
}

//----- (00000000006B87C8) ----------------------------------------------------
_DWORD *__fastcall LogicCharacterServer::setMinionDamageAndHealthBonuses(_DWORD *result, int a2, int a3)
{
  int v3; // w9

  v3 = result[45] + a3;
  result[159] += a2;
  result[44] = v3;
  result[45] = v3;
  result[46] = v3;
  return result;
}

//----- (00000000006B9470) ----------------------------------------------------
__int64 LogicCharacterServer::getBuffVisualStyle()
{
  return 0;
}

//----- (00000000006DB078) ----------------------------------------------------
_DWORD *__fastcall LogicCharacterServer::setMaxHealth(_DWORD *result, int a2)
{
  result[44] = a2;
  result[45] = a2;
  result[46] = a2;
  return result;
}

//----- (00000000006DC14C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::activateSkill(__int64 a1, __int64 a2, signed int a3, signed int a4)
{
  __int64 v8; // x24
  __int64 v9; // x22
  __int64 Player; // x0
  __int64 v11; // x8
  _BOOL4 v12; // w24
  __int64 LogicBattleModeServer; // x0
  _DWORD *TileMap; // x23
  __int64 v16; // x0

  if ( *(a1 + 332) < 1 )
    return 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = *(*(a1 + 320) + 8 * v8);
    if ( LogicSkillServer::getData(v9) == a2 )
      break;
    if ( ++v8 >= *(a1 + 332) )
      return 0;
  }
  if ( !v9 )
    return 0;
  Player = LogicGameObjectServer::getPlayer(a1);
  v12 = Player && (v11 = *(Player + 264)) != 0 && *(v11 + 40) && LogicAccessoryData::getInterruptsAction(*v11);
  if ( *(v9 + 8) >= 1 && (*(a2 + 192) | 2) == 2
    || *(v9 + 12) > 0
    || *(a1 + 432) > 0
    || ((v12 | LogicCharacterServer::isPlayerControlRemoved(a1)) & 1) != 0 )
  {
    return 0;
  }
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v16 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  LogicBattleModeServer::getTicksGone(v16);
  LogicSkillServer::activate(v9, a1, a3, a4, TileMap);
  return 1;
}

//----- (00000000006E3DC0) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::markItemPickedUpTick(__int64 result, int a2)
{
  *(result + 476) = a2;
  return result;
}

//----- (00000000006E8980) ----------------------------------------------------
bool __fastcall LogicCharacterServer::wasVisibleByActionWithin(__int64 a1, int a2)
{
  __int64 LogicBattleModeServer; // x0
  int v5; // w8

  if ( *(a1 + 345) && (!*(a1 + 580) || *(a1 + 581)) )
    return 1;
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  v5 = LogicBattleModeServer::getTick(LogicBattleModeServer) - a2;
  return *(a1 + 472) >= v5 || *(a1 + 124) >= v5 || *(a1 + 476) >= v5;
}

//----- (00000000006E9420) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::resetEventsOnTick(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x10
  int v3; // w12
  __int64 v4; // x9
  __int64 v5; // x11
  _OWORD *v6; // x13
  int v7; // w14
  __int64 v8; // x15
  int *v9; // x17
  int v10; // w3
  int v11; // w16
  int v12; // w1
  unsigned __int64 v13; // x2
  __int64 v14; // x3
  _OWORD *v15; // x5
  __int128 v16; // q1
  _DWORD *v17; // x17
  int v18; // w5
  __int64 v19; // x4
  int v20; // w17
  unsigned __int64 v21; // x2
  __int64 v22; // x1
  __int64 v23; // x5
  _OWORD *v24; // x4
  __int128 v25; // q1
  _DWORD *v26; // x1
  int v27; // w4
  __int64 v28; // x3
  int v29; // w17
  unsigned __int64 v30; // x1
  __int64 v31; // x16
  __int64 v32; // x4
  _OWORD *v33; // x15
  __int128 v34; // q1
  _DWORD *v35; // x15

  *(result + 281) = 0;
  *(result + 1028) = 0;
  v1 = *(result + 796);
  if ( v1 >= 1 )
  {
    v2 = *(result + 784);
    v3 = ~v1;
    v4 = 0;
    v5 = *(result + 796);
    v6 = (v2 + 4 * v1);
    v7 = ~v1;
    do
    {
      v8 = v1--;
      v9 = (v2 + 4 * v1);
      if ( *v9 > 0 )
      {
        --*v9;
      }
      else
      {
        v10 = *(result + 796);
        v11 = v4 + v3;
        *(result + 796) = v10 - 1;
        if ( v10 > v8 )
        {
          v12 = v10 - 1 - v1;
          if ( v12 >= 1 )
          {
            v13 = (v10 + v11) + 1LL;
            if ( v13 < 8 )
              goto LABEL_12;
            v12 -= v13 & 0xFFFFFFF8;
            v9 += v13 & 0x1FFFFFFF8LL;
            v14 = ((v10 + v7) + 1LL) & 0x1FFFFFFF8LL;
            v15 = v6;
            do
            {
              v16 = v15[1];
              v14 -= 8;
              *(v15 - 4) = *v15;
              *(v15 + 12) = v16;
              v15 += 2;
            }
            while ( v14 );
            if ( v13 != (v13 & 0x1FFFFFFF8LL) )
            {
LABEL_12:
              v17 = v9 + 1;
              do
              {
                --v12;
                *(v17 - 1) = *v17;
                ++v17;
              }
              while ( v12 > 0 );
            }
          }
        }
        v18 = *(result + 764);
        v19 = *(result + 752);
        *(result + 764) = v18 - 1;
        if ( v18 > v8 )
        {
          v20 = v18 - 1 - v1;
          if ( v20 >= 1 )
          {
            v21 = (v18 + v11) + 1LL;
            v22 = v19 + 4 * v1;
            if ( v21 < 8 )
              goto LABEL_20;
            v20 -= v21 & 0xFFFFFFF8;
            v22 += 4 * (v21 & 0x1FFFFFFF8LL);
            v23 = ((v18 + v7) + 1LL) & 0x1FFFFFFF8LL;
            v24 = (v19 + 4 * v8);
            do
            {
              v25 = v24[1];
              v23 -= 8;
              *(v24 - 4) = *v24;
              *(v24 + 12) = v25;
              v24 += 2;
            }
            while ( v23 );
            if ( v21 != (v21 & 0x1FFFFFFF8LL) )
            {
LABEL_20:
              v26 = (v22 + 4);
              do
              {
                --v20;
                *(v26 - 1) = *v26;
                ++v26;
              }
              while ( v20 > 0 );
            }
          }
        }
        v27 = *(result + 780);
        v28 = *(result + 768);
        *(result + 780) = v27 - 1;
        if ( v27 > v8 )
        {
          v29 = v27 - 1 - v1;
          if ( v29 >= 1 )
          {
            v30 = (v27 + v11) + 1LL;
            v31 = v28 + 4 * v1;
            if ( v30 < 8 )
              goto LABEL_28;
            v29 -= v30 & 0xFFFFFFF8;
            v31 += 4 * (v30 & 0x1FFFFFFF8LL);
            v32 = ((v27 + v7) + 1LL) & 0x1FFFFFFF8LL;
            v33 = (v28 + 4 * v8);
            do
            {
              v34 = v33[1];
              v32 -= 8;
              *(v33 - 4) = *v33;
              *(v33 + 12) = v34;
              v33 += 2;
            }
            while ( v32 );
            if ( v30 != (v30 & 0x1FFFFFFF8LL) )
            {
LABEL_28:
              v35 = (v31 + 4);
              do
              {
                --v29;
                *(v35 - 1) = *v35;
                ++v35;
              }
              while ( v29 > 0 );
            }
          }
        }
      }
      ++v4;
      ++v7;
      v6 = (v6 - 4);
    }
    while ( v4 != v5 );
  }
  return result;
}

//----- (00000000006ED118) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::isPet(__int64 a1)
{
  __int64 Data; // x0
  char v2; // w8

  if ( (*(a1 + 60) & 0x80000000) != 0 )
  {
    v2 = 0;
  }
  else
  {
    Data = LogicGameObjectServer::getData(a1);
    v2 = LogicCharacterData::isHero(Data) ^ 1;
  }
  return v2 & 1;
}
// 27FB48: using guessed type __int64 __fastcall LogicGameObjectServer::getData(_QWORD);
// 532158: using guessed type __int64 __fastcall LogicCharacterData::isHero(_QWORD);

//----- (0000000000705010) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::setSelfDestructDamage(__int64 result, int a2)
{
  *(result + 1060) = a2;
  return result;
}

//----- (0000000000706528) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::isWhirlwinding(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20

  if ( *(a1 + 332) < 1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 320) + 8 * v2);
    if ( *(LogicSkillServer::getData(v3) + 192) == 8 && *(v3 + 8) > 0 )
      break;
    if ( ++v2 >= *(a1 + 332) )
      return 0;
  }
  return 1;
}

//----- (000000000070C05C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::AIactivateAllSkillsOfType(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        signed int a6,
        signed int a7,
        char a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        char a11,
        char a12)
{
  __int64 v12; // x19
  int *v17; // x22
  __int64 Data; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 Projectile; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x25
  __int64 v29; // x28
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 Player; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  int v36; // w25
  int v37; // w0
  signed int v38; // w28
  __int64 v39; // x0
  __int64 v41; // x19
  __int64 v42; // x19
  __int64 v43; // x23
  __int64 v44; // x23
  __int64 LogicBattleModeServer; // x0
  _DWORD *TileMap; // x23
  __int64 v47; // x0
  __int64 v48; // x0

  v12 = *(a1 + 332);
  if ( v12 < 1 )
    return 0;
  while ( 1 )
  {
    --v12;
    v17 = *(*(a1 + 320) + 8 * v12);
    if ( *(LogicSkillServer::getData(v17) + 192) != a2 )
      goto LABEL_4;
    Data = LogicSkillServer::getData(v17);
    if ( LogicSkillData::getProjectile(Data) )
    {
      v19 = LogicSkillServer::getData(v17);
      if ( !*(LogicSkillData::getProjectile(v19) + 136) )
      {
        v21 = LogicSkillServer::getData(v17);
        Projectile = LogicSkillData::getProjectile(v21);
        if ( (LogicProjectileData::piercesEnvironment(Projectile) & 1) == 0 )
        {
          v30 = LogicSkillServer::getData(v17);
          v31 = LogicSkillData::getProjectile(v30);
          if ( (LogicProjectileData::passesEnvironment(v31) & 1) == 0 && (a8 & 1) == 0 )
            goto LABEL_4;
        }
        v23 = LogicSkillServer::getData(v17);
        v24 = LogicSkillData::getProjectile(v23);
        if ( (LogicProjectileData::piercesEnvironment(v24) & 1) != 0
          || (v25 = LogicSkillServer::getData(v17),
              v26 = LogicSkillData::getProjectile(v25),
              (LogicProjectileData::passesEnvironment(v26) & 1) != 0) )
        {
          if ( (a9 & 1) == 0 )
            goto LABEL_4;
        }
      }
    }
    if ( *(LogicSkillServer::getData(v17) + 192) == 2 )
    {
      v20 = LogicSkillServer::getData(v17);
      if ( LogicSkillData::getChargeType(v20) == 1 )
      {
        if ( (a9 & a10 & 1) == 0 )
          goto LABEL_4;
      }
      else
      {
        v27 = LogicSkillServer::getData(v17);
        if ( !(a9 & a10 & 1 | (LogicSkillData::getChargeType(v27) != 7)) )
          goto LABEL_4;
      }
    }
    if ( (!a3 || LogicSkillServer::getData(v17) == a3)
      && v17[3] <= 0
      && v17[2] <= 0
      && v17[4] >= 1000
      && *(a1 + 432) <= 0 )
    {
      if ( *(a1 + 332) >= 1 )
      {
        v28 = 0;
        do
        {
          v29 = *(*(a1 + 320) + 8 * v28);
          if ( !*(LogicSkillServer::getData(v29) + 192) && *(v29 + 8) > 0 )
            goto LABEL_4;
        }
        while ( ++v28 < *(a1 + 332) );
      }
      if ( LogicSkillServer::getData(v17) != a4 && LogicSkillServer::getData(v17) != a5 )
        break;
    }
LABEL_4:
    if ( v12 <= 0 )
      return 0;
  }
  if ( !v12 )
    goto LABEL_42;
  v32 = LogicGameObjectServer::getData(a1);
  if ( !LogicCharacterData::isHero(v32) )
  {
    v34 = LogicGameObjectServer::getData(a1);
    if ( (LogicCharacterData::isBoss(v34) & 1) != 0 )
      goto LABEL_41;
    goto LABEL_4;
  }
  Player = LogicGameObjectServer::getPlayer(a1);
  if ( !Player || !LogicPlayer::hasUlti(Player) )
    goto LABEL_4;
LABEL_41:
  if ( (a11 & 1) == 0 )
    goto LABEL_4;
LABEL_42:
  v35 = LogicSkillServer::getData(v17);
  if ( LogicSkillData::getCastingRangeTiles(v35) >= 1 )
  {
    v36 = a6 - LogicGameObjectServer::getX(a1);
    v37 = LogicGameObjectServer::getY(a1);
    v38 = LogicMath::sqrt(v36 * v36 + (a7 - v37) * (a7 - v37));
    v39 = LogicSkillServer::getData(v17);
    if ( v38 > (100 * LogicSkillData::getCastingRangeTiles(v39) + 300) )
      goto LABEL_4;
  }
  if ( *(a1 + 856) )
    goto LABEL_45;
  if ( (a12 & 1) != 0 )
  {
    if ( v17[2] <= 0 && v17[3] <= 0 && *(a1 + 432) <= 0 && !LogicCharacterServer::isPlayerControlRemoved(a1) )
    {
      if ( *(a1 + 332) < 1 )
      {
LABEL_75:
        LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
        TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
        v47 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        LogicBattleModeServer::getTicksGone(v47);
        LogicSkillServer::activate(v17, a1, a6, a7, TileMap);
      }
      else
      {
        v41 = 0;
        while ( 1 )
        {
          v43 = *(*(a1 + 320) + 8 * v41);
          if ( !*(LogicSkillServer::getData(v43) + 192) && *(v43 + 8) > 0 )
            break;
          if ( ++v41 >= *(a1 + 332) )
            goto LABEL_75;
        }
      }
    }
    return 1;
  }
  if ( v12 == 1 && !*(a1 + 913) )
  {
    *(a1 + 913) = 1;
    return 1;
  }
  else
  {
    if ( !v12 && *(a1 + 913) )
    {
LABEL_45:
      *(a1 + 913) = 0;
    }
    else if ( v17[2] <= 0 && v17[3] <= 0 && *(a1 + 432) <= 0 && !LogicCharacterServer::isPlayerControlRemoved(a1) )
    {
      if ( *(a1 + 332) < 1 )
      {
LABEL_76:
        v48 = LogicSkillServer::getData(v17);
        LogicCharacterServer::activateSkill(a1, v48, a6, a7);
      }
      else
      {
        v42 = 0;
        while ( 1 )
        {
          v44 = *(*(a1 + 320) + 8 * v42);
          if ( !*(LogicSkillServer::getData(v44) + 192) && *(v44 + 8) > 0 )
            break;
          if ( ++v42 >= *(a1 + 332) )
            goto LABEL_76;
        }
      }
    }
    return 1;
  }
}

//----- (000000000070F510) ----------------------------------------------------
bool __fastcall LogicCharacterServer::pickedUpItemThisTick(__int64 a1, int a2)
{
  return *(a1 + 476) == a2;
}

//----- (00000000007128E4) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::clearPath(__int64 result)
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

  v1 = *(result + 156);
  if ( v1 >= 1 )
  {
    v2 = *(result + 160);
    do
    {
      v4 = *(result + 172);
      v3 = v1 - 1;
      *(result + 156) = v1 - 1;
      *(result + 172) = v4 - 1;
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
          v3 = *(result + 156);
        }
      }
      v1 = v3;
    }
    while ( v3 > 0 );
  }
  return result;
}

//----- (00000000007236E8) ----------------------------------------------------
__int64 LogicCharacterServer::hasBuff()
{
  return 0;
}

//----- (0000000000726268) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::handleMoveAndAttack(__int64 a1)
{
  __int64 Data; // x22
  int TicksGone; // w0
  int v4; // w28
  int v5; // w21
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x23
  int v9; // w24
  __int64 v10; // x20
  __int64 v11; // x23
  int v12; // w20
  __int64 i; // x24
  __int64 v14; // x23
  int v15; // w21
  int v16; // w0
  bool v17; // zf
  int v18; // w8
  unsigned int v19; // w9
  int v20; // w0
  int v21; // w8
  __int64 v22; // x8
  LogicVector2 *v23; // x23
  int v24; // w26
  int v25; // w27
  __int64 v26; // x0
  unsigned __int64 v27; // x0
  __int64 *v28; // x8
  __int64 v29; // x9
  unsigned __int64 v30; // x24
  __int64 v31; // x11
  int v32; // w9
  _QWORD *v33; // x10
  __int64 v34; // x9
  bool v35; // cc
  __int64 v36; // x10
  _OWORD *v37; // x14
  __int64 *v38; // x13
  __int128 *v39; // x8
  __int64 v40; // x15
  __int128 v41; // q0
  __int128 v42; // q1
  __int64 v43; // t1
  __int64 v44; // x8
  _QWORD *v45; // x9
  _QWORD *v46; // x10
  int v47; // w0
  int *v48; // x9
  int v49; // w8
  __int64 v50; // x0
  int v51; // w20
  __int64 v52; // x0
  int v53; // w0
  int v54; // w20
  __int64 v55; // x0
  __int64 v56; // x0
  int v57; // w0
  int v58; // w8
  __int64 v59; // x20
  __int64 v60; // x23
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  int v64; // w0
  int v65; // w8
  __int64 v66; // x24
  __int64 v67; // x23
  __int64 v68; // x0
  __int64 v69; // x0
  int v70; // w0
  int v71; // w8
  bool v72; // vf
  __int64 Player; // x0
  __int64 v74; // x23
  LogicAccessory *v75; // x24
  __int64 result; // x0
  unsigned int v77; // w24
  unsigned int v78; // w25
  unsigned int v79; // w0
  __int64 v80; // x26
  _DWORD *v81; // x26
  __int64 v82; // x0
  int v83; // w24
  int v84; // w20
  int v85; // w24
  int v86; // w21
  int v87; // w1
  unsigned int v88; // w0
  int v89; // w25
  unsigned int v90; // w24
  int v91; // w0
  int v92; // w9
  unsigned int v93; // w25
  unsigned int v94; // w26
  int v95; // w0
  int v96; // w4
  int DistanceBetween; // w26
  __int64 v98; // x0
  int v99; // w0
  __int64 v100; // x0
  char isCarryable; // w26
  __int64 v102; // x0
  unsigned int v103; // w26
  int v104; // w21
  int v105; // w27
  unsigned int v106; // w26
  unsigned int v107; // w27
  __int64 v108; // x0
  __int64 TileMap; // x0
  unsigned int v110; // w24
  __int64 v111; // x2
  __int64 v112; // x0
  __int64 v113; // x1
  __int64 v114; // x3
  int v115; // w0
  unsigned int v116; // w0
  __int64 v117; // x0
  __int64 v118; // x0
  __int64 v119; // x0
  int v120; // w0
  int v121; // w8
  int v122; // w20
  char v123; // w24
  __int64 v124; // x8
  int v125; // w9
  int v126; // w20
  char isTownCrushBoss; // w0
  int v128; // w27
  int v129; // w28
  __int64 GameObjectByID; // x0
  __int64 v131; // x24
  int v132; // w25
  int v133; // w20
  int v134; // w25
  int v135; // w0
  int v136; // w21
  int v137; // w24
  int v138; // w20
  char v139; // w25
  __int64 v140; // x0
  __int64 v141; // x25
  int v142; // w0
  unsigned int v143; // w26
  int v144; // w0
  int v145; // w0
  int v146; // w8
  char v147; // w24
  __int64 v148; // x26
  char v149; // w27
  char v150; // w0
  bool v151; // w0
  int v152; // w0
  __int64 v153; // x8
  _BOOL4 v154; // w20
  int v155; // w24
  int v156; // w25
  int v157; // w25
  int v158; // w26
  int v159; // w0
  int v160; // w0
  int v161; // w0
  LogicVector2 *v162; // x23
  LogicVector2 *v163; // x24
  unsigned int PosAtTick; // w0
  int v165; // w8
  __int64 v166; // x9
  int v167; // w8
  int v168; // w8
  int v169; // w8
  int v170; // w21
  __int64 v171; // x20
  __int64 v172; // x25
  __int64 v173; // x0
  int v174; // w25
  __int64 GameObjects; // x0
  __int64 v176; // x21
  int v177; // w28
  _QWORD *v178; // x24
  __int64 v179; // x23
  _DWORD *v180; // x25
  _BOOL4 v181; // w22
  int v182; // w26
  unsigned int v183; // w26
  int v184; // w27
  int v185; // w20
  unsigned int v186; // w27
  int v187; // w27
  int v188; // w20
  unsigned int v189; // w28
  unsigned int v190; // w26
  unsigned int v191; // w0
  __int64 v192; // x2
  char isPlayerLineOfSightClear; // w0
  int v194; // w8
  _DWORD *v195; // x8
  __int64 v196; // x28
  unsigned int v197; // w25
  unsigned int v198; // w26
  unsigned int v199; // w23
  __int64 v200; // x27
  __int64 v201; // x28
  __int64 v202; // x0
  char v203; // w24
  __int64 v204; // x0
  int v205; // w21
  __int64 v206; // x0
  int v207; // w24
  int v208; // w21
  int v209; // w25
  __int64 v210; // x0
  unsigned __int64 v211; // x0
  __int128 *v212; // x8
  __int64 v213; // x9
  unsigned __int64 v214; // x23
  __int64 v215; // x11
  int *v216; // x9
  _DWORD *v217; // x10
  int TileRange; // w25
  char v219; // w26
  char isHealer; // w0
  __int64 ClosestEnemy; // x0
  __int64 v222; // x27
  unsigned int v223; // w25
  __int64 AutoAttackProjectile; // x26
  unsigned int Spread; // w23
  bool v226; // w20
  int AutoAttackBulletsPerShot; // w24
  int AutoAttackMode; // w0
  _DWORD *v229; // x8
  int v230; // w20
  __int64 v231; // x0
  int CardValueForPassiveFromPlayer; // w0
  int v233; // w24
  __int64 v234; // x0
  __int64 v235; // x23
  int v236; // w0
  int v237; // w24
  LogicSkillServer *v238; // x23
  int v239; // w1
  int32x2_t v240; // d0
  unsigned __int64 v241; // d0
  int v242; // w8
  int v243; // w20
  int v244; // w0
  int v245; // w25
  int32x2_t v246; // d0
  unsigned __int64 v247; // d0
  int v248; // w1
  int v249; // w9
  __int64 v250; // x0
  int v251; // w0
  __int64 v252; // x9
  __int64 v253; // x10
  _OWORD *v254; // x13
  __int128 *v255; // x14
  __int64 v256; // x15
  __int128 v257; // q0
  __int128 v258; // q1
  int v259; // t1
  __int64 v260; // x8
  __int64 v261; // x0
  int v262; // w8
  int v263; // w8
  int v264; // w8
  bool v265; // nf
  int v266; // w8
  int v267; // w8
  __int64 v268; // x9
  int v269; // w8
  __int64 ProjectileByName; // x25
  __int64 v271; // x0
  __int64 v272; // x26
  __int64 v273; // x8
  __int64 v274; // x20
  __int64 ShockyStarPowerProjectile; // x0
  __int64 v276; // x0
  __int64 v277; // x26
  __int64 v278; // x8
  __int64 v279; // x20
  __int64 v280; // x26
  unsigned int v281; // w27
  unsigned int v282; // w28
  unsigned int v283; // w23
  bool v284; // w20
  int v285; // w24
  int v286; // w0
  unsigned int v287; // w8
  int v288; // w24
  int v289; // w25
  char v290; // w0
  __int64 v291; // x23
  unsigned int v292; // w24
  unsigned int v293; // w23
  char v294; // w0
  __int64 v295; // x0
  int v296; // w24
  char v297; // w25
  __int64 v298; // x0
  int v299; // w24
  __int64 v300; // x0
  int v301; // w23
  LogicCharacterServer *v302; // x1
  char canUseFastTravel; // w0
  int v304; // w8
  unsigned __int64 v305; // x9
  unsigned int v306; // w23
  int v307; // w20
  __int64 v308; // x0
  unsigned int v309; // w24
  unsigned int v310; // w25
  __int64 v311; // x26
  int v312; // w27
  int v313; // w0
  LogicProjectileServer *v314; // x0
  int v315; // w8
  int v316; // w20
  int v317; // w0
  int v318; // w21
  unsigned int v319; // w20
  int v320; // w0
  int v321; // w8
  int v322; // w8
  char v323; // w26
  char v324; // w0
  __int64 v325; // x0
  int v326; // w0
  int v327; // [xsp+0h] [xbp-120h]
  int v328; // [xsp+10h] [xbp-110h]
  unsigned int v329; // [xsp+3Ch] [xbp-E4h]
  __int64 v330; // [xsp+40h] [xbp-E0h]
  unsigned int AutoAttackDamage; // [xsp+4Ch] [xbp-D4h]
  unsigned int v332; // [xsp+4Ch] [xbp-D4h]
  int v333; // [xsp+50h] [xbp-D0h]
  unsigned int v334; // [xsp+50h] [xbp-D0h]
  __int64 v335; // [xsp+58h] [xbp-C8h]
  int v336; // [xsp+64h] [xbp-BCh]
  int v337; // [xsp+68h] [xbp-B8h]
  _DWORD *v338; // [xsp+68h] [xbp-B8h]
  int v339; // [xsp+74h] [xbp-ACh]
  int v340; // [xsp+74h] [xbp-ACh]
  int v341; // [xsp+74h] [xbp-ACh]
  unsigned int v342; // [xsp+74h] [xbp-ACh]
  __int64 v343; // [xsp+78h] [xbp-A8h]
  unsigned int v344; // [xsp+7Ch] [xbp-A4h]
  unsigned int v345; // [xsp+7Ch] [xbp-A4h]
  LogicBattleModeServer *LogicBattleModeServer; // [xsp+80h] [xbp-A0h]
  int v347; // [xsp+94h] [xbp-8Ch]
  unsigned int v348; // [xsp+94h] [xbp-8Ch]
  char v349[16]; // [xsp+98h] [xbp-88h] BYREF
  char v350[8]; // [xsp+A8h] [xbp-78h] BYREF
  int v351[2]; // [xsp+B0h] [xbp-70h] BYREF
  _QWORD v352[3]; // [xsp+B8h] [xbp-68h] BYREF

  v352[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Data = LogicGameObjectServer::getData(a1);
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TicksGone = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  v4 = *(a1 + 32);
  v5 = TicksGone;
  v347 = TicksGone;
  v339 = *(a1 + 36);
  v337 = *(a1 + 580);
  if ( *(a1 + 332) < 1 )
  {
    v12 = 0;
  }
  else
  {
    v6 = 0;
    while ( 1 )
    {
      v8 = *(*(a1 + 320) + 8 * v6);
      if ( !*(LogicSkillServer::getData(v8) + 192) && *(v8 + 8) > 0 )
        break;
      v7 = *(a1 + 332);
      if ( ++v6 >= v7 )
      {
        v9 = 0;
        if ( v7 >= 1 )
          goto LABEL_9;
LABEL_15:
        v12 = 0;
        if ( !v9 )
          goto LABEL_28;
LABEL_16:
        for ( i = 0; ; i += 8 )
        {
          v14 = *(*(a1 + 320) + i);
          if ( !*(LogicSkillServer::getData(v14) + 192) && *(v14 + 8) > 0 )
            break;
        }
        v15 = *(LogicSkillServer::getData(v14) + 212);
        v16 = LogicGameObjectServer::getZ(a1);
        v17 = v15 == 0;
        v5 = v347;
        if ( v17 )
          v18 = -1;
        else
          v18 = 2;
        v19 = !v17;
        v336 = v18;
        *(a1 + 1272) = v16;
        v343 = v19 | 0x100000000LL;
        goto LABEL_31;
      }
    }
    v9 = 1;
    if ( *(a1 + 332) < 1 )
      goto LABEL_15;
LABEL_9:
    v10 = 0;
    while ( 1 )
    {
      v11 = *(*(a1 + 320) + 8 * v10);
      if ( *(LogicSkillServer::getData(v11) + 192) == 8 && *(v11 + 8) > 0 )
        break;
      if ( ++v10 >= *(a1 + 332) )
        goto LABEL_15;
    }
    v12 = 1;
    if ( v9 )
      goto LABEL_16;
  }
LABEL_28:
  v20 = LogicGameObjectServer::getZ(a1);
  v21 = *(a1 + 344);
  *(a1 + 1272) = v20;
  v343 = 0;
  if ( !v21 )
    *(a1 + 915) = 0;
  v336 = -1;
LABEL_31:
  if ( *(a1 + 1268) <= 3 )
  {
    while ( 1 )
    {
      v23 = ___Znwm(8u);
      LogicVector2::LogicVector2(v23);
      v24 = *(a1 + 1268);
      if ( v24 == *(a1 + 1264) )
      {
        v25 = 2 * v24 ? 2 * v24 : 5;
        if ( v24 < v25 )
          break;
      }
LABEL_34:
      v22 = *(a1 + 1256);
      *(a1 + 1268) = v24 + 1;
      *(v22 + 8LL * v24) = v23;
      if ( v24 + 1 >= 4 )
        goto LABEL_55;
    }
    if ( v25 >> 61 )
      v26 = -1;
    else
      v26 = 8LL * v25;
    v27 = ___Znam(v26);
    v28 = *(a1 + 1256);
    v29 = (v24 - 1);
    v30 = v27;
    if ( v24 < 1 )
    {
LABEL_53:
      if ( v28 )
      {
        ___ZdaPv(v28);
        v24 = *(a1 + 1268);
      }
      *(a1 + 1256) = v30;
      *(a1 + 1264) = v25;
      goto LABEL_34;
    }
    v31 = v29 + 1;
    if ( (v29 + 1) >= 4 )
    {
      v34 = v29;
      if ( v27 >= &v28[v34 + 1] || (v35 = v27 + v34 * 8 + 8 > v28, v32 = v24, v33 = v27, !v35) )
      {
        v36 = v31 & 0x1FFFFFFFCLL;
        v37 = (v27 + 16);
        v32 = v24 - (v31 & 0xFFFFFFFC);
        v38 = &v28[v36];
        v33 = (v27 + v36 * 8);
        v39 = (v28 + 2);
        v40 = v31 & 0x1FFFFFFFCLL;
        do
        {
          v41 = *(v39 - 1);
          v42 = *v39;
          v40 -= 4;
          v39 += 2;
          *(v37 - 1) = v41;
          *v37 = v42;
          v37 += 2;
        }
        while ( v40 );
        v28 = v38;
        if ( v31 == (v31 & 0x1FFFFFFFCLL) )
          goto LABEL_52;
      }
    }
    else
    {
      v32 = v24;
      v33 = v27;
    }
    do
    {
      v43 = *v28++;
      --v32;
      *v33++ = v43;
    }
    while ( v32 > 0 );
LABEL_52:
    v28 = *(a1 + 1256);
    goto LABEL_53;
  }
LABEL_55:
  v44 = *(a1 + 1256);
  v45 = *(v44 + 16);
  **(v44 + 24) = *v45;
  v46 = *(v44 + 8);
  *v45 = *v46;
  *v46 = **v44;
  ***(a1 + 1256) = LogicGameObjectServer::getX(a1);
  v47 = LogicGameObjectServer::getY(a1);
  v48 = &LogicCharacterServer::DEPLOY_TICKS_FIRST_SPAWN;
  *(**(a1 + 1256) + 4LL) = v47;
  v49 = *(a1 + 424);
  if ( v49 )
    v48 = &LogicCharacterServer::DEPLOY_TICKS;
  if ( v5 < *v48 + v49 )
  {
    v50 = LogicGameObjectServer::getData(a1);
    if ( (LogicCharacterData::isHero(v50) & 1) == 0
      || !*(a1 + 424)
      || *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 236) == 5 && !*(a1 + 280) )
    {
      if ( (*(a1 + 1292) & 0x80000000) != 0 )
      {
        *(a1 + 120) = 4;
        *(a1 + 1292) = -1;
      }
      v52 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v53 = LogicBattleModeServer::getTicksGone(v52);
      v54 = *(a1 + 36);
      *(a1 + 824) = v53;
LABEL_68:
      v55 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      if ( v54 >= LogicBattleModeServer::getTicksGone(v55) )
      {
        v51 = 0;
        *(a1 + 32) = vadd_s32(*(a1 + 32), 0x100000001LL);
        goto LABEL_109;
      }
      goto LABEL_69;
    }
  }
  if ( (LogicBattleModeServer::isGameOverOrRoundResetting(LogicBattleModeServer) & 1) == 0 )
  {
    if ( *(a1 + 432) < 1 )
    {
      if ( v12 )
      {
        if ( (*(a1 + 1292) & 0x80000000) != 0 )
        {
          *(a1 + 120) = 0;
          *(a1 + 1292) = -1;
        }
        v62 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        *(a1 + 824) = LogicBattleModeServer::getTicksGone(v62);
      }
      else if ( HIDWORD(v343) )
      {
        if ( ((*(a1 + 1292) >= 0) & ~v343) == 0 )
        {
          *(a1 + 120) = 2;
          *(a1 + 1292) = v336;
        }
        if ( *(a1 + 1096) != v5 )
          LogicCharacterServer::tickRapidFire(a1);
        v63 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        v64 = LogicBattleModeServer::getTicksGone(v63);
        v65 = *(a1 + 332);
        *(a1 + 824) = v64;
        if ( v65 >= 1 )
        {
          v66 = 0;
          v51 = 1;
          while ( 1 )
          {
            v67 = *(*(a1 + 320) + 8 * v66);
            if ( *(v67 + 32) )
            {
              v68 = LogicSkillServer::getData(*(*(a1 + 320) + 8 * v66));
              if ( LogicSkillData::getCastingTime(v68) > 0 )
                break;
            }
            if ( *(v67 + 8) >= 1 )
              break;
            if ( ++v66 >= *(a1 + 332) )
              goto LABEL_109;
          }
          if ( LogicSkillServer::getData(v67) && (LogicSkillData::canMoveAtSameTime() & 1) == 0 )
          {
            LogicCharacterServer::tickAI(a1);
LABEL_87:
            v54 = *(a1 + 36);
            goto LABEL_68;
          }
        }
      }
      else if ( *(a1 + 347) )
      {
        if ( (*(a1 + 1292) & 0x80000000) != 0 )
        {
          *(a1 + 120) = 0;
          *(a1 + 1292) = -1;
        }
        v69 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        v70 = LogicBattleModeServer::getTicksGone(v69);
        v71 = *(a1 + 352);
        *(a1 + 824) = v70;
        v72 = __OFSUB__(v71--, 1);
        *(a1 + 352) = v71;
        if ( (v71 < 0) ^ v72 | (v71 == 0) )
          *(a1 + 347) = 0;
      }
    }
    else
    {
      if ( (*(a1 + 1292) & 0x80000000) != 0 )
      {
        *(a1 + 120) = 0;
        *(a1 + 1292) = -1;
      }
      v56 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v57 = LogicBattleModeServer::getTicksGone(v56);
      v58 = *(a1 + 332);
      *(a1 + 824) = v57;
      if ( v58 >= 1 )
      {
        v59 = 0;
        while ( 1 )
        {
          v60 = *(*(a1 + 320) + 8 * v59);
          if ( *(v60 + 32) )
          {
            v61 = LogicSkillServer::getData(*(*(a1 + 320) + 8 * v59));
            if ( LogicSkillData::getCastingTime(v61) > 0 )
              break;
          }
          if ( *(v60 + 8) >= 1 )
            break;
          if ( ++v59 >= *(a1 + 332) )
            goto LABEL_108;
        }
        if ( LogicSkillServer::getData(v60) && (LogicSkillData::canMoveAtSameTime() & 1) == 0 )
          goto LABEL_87;
      }
    }
LABEL_108:
    v51 = 1;
    goto LABEL_109;
  }
  if ( (*(a1 + 1292) & 0x80000000) == 0 )
  {
LABEL_69:
    v51 = 0;
    goto LABEL_109;
  }
  v51 = 0;
  *(a1 + 120) = 0;
  *(a1 + 1292) = -1;
LABEL_109:
  Player = LogicGameObjectServer::getPlayer(a1);
  v74 = Player;
  if ( Player )
  {
    v75 = *(Player + 264);
    if ( v75 )
    {
      if ( *(v75 + 40)
        && *(v75 + 5) == 23
        && !(BYTE4(v343) & 1 | (*(v75 + 64) == 0))
        && (LogicAccessoryData::getSubType(*v75) == 9
         || LogicAccessoryData::getSubType(*v75) == 10
         || LogicAccessoryData::getSubType(*v75) == 12) )
      {
        LogicAccessory::endAccessoryActivation(v75);
      }
    }
  }
  result = *(a1 + 1216);
  if ( !result )
  {
LABEL_124:
    if ( !v51 )
      return result;
    goto LABEL_125;
  }
  v77 = *(a1 + 1224) + LogicGameObjectServer::getX(result);
  v78 = *(a1 + 1228) + LogicGameObjectServer::getY(*(a1 + 1216));
  v79 = (*(**(a1 + 1216) + 64LL))(*(a1 + 1216), *(a1 + 1216));
  v80 = *(a1 + 1216);
  if ( v79 )
  {
    result = (*(*v80 + 64LL))(*(a1 + 1216));
    if ( result == 1 )
    {
      v81 = *(a1 + 1216);
      result = (*(*v81 + 96LL))(v81);
      if ( (result & 1) != 0 && !v81[18] )
      {
        v116 = LogicGameObjectServer::getZ(a1);
        result = LogicGameObjectServer::setPosition(a1, v77, v78, v116);
        if ( !v51 )
          return result;
        goto LABEL_125;
      }
      *(a1 + 1216) = 0;
    }
    goto LABEL_124;
  }
  v104 = *(v80 + 32);
  v105 = *(v80 + 36);
  result = (*(*v80 + 96LL))(*(a1 + 1216));
  if ( (result & 1) != 0 && v347 < v105 - (v105 - v104) / 2 - 2 && *(v80 + 344) )
  {
    LogicVector2::LogicVector2(v352);
    v352[0] = -1;
    v106 = LogicGameObjectServer::getX(a1);
    v107 = LogicGameObjectServer::getY(a1);
    v108 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    TileMap = LogicBattleModeServer::getTileMap(v108);
    if ( LogicGamePlayUtil::getClosestAnyCollision(v106, v107, v77, v78, TileMap, v352, 0, 0, 0, 0) )
    {
      v110 = LogicGameObjectServer::getX(*(a1 + 1216)) + 1;
      v111 = LogicGameObjectServer::getY(*(a1 + 1216));
      v112 = a1;
      v113 = v110;
      v114 = 0;
    }
    else
    {
      v114 = LogicGameObjectServer::getZ(a1);
      v112 = a1;
      v113 = v77;
      v111 = v78;
    }
    result = LogicGameObjectServer::setPosition(v112, v113, v111, v114);
    v5 = v347;
    if ( !v51 )
      return result;
  }
  else
  {
    v5 = v347;
    *(a1 + 1216) = 0;
    if ( !v51 )
      return result;
  }
LABEL_125:
  if ( *(a1 + 344) )
  {
    v82 = *(a1 + 1312);
    if ( v82 )
    {
      if ( ((*(*v82 + 96LL))(v82) & 1) != 0 )
      {
        v83 = LogicGameObjectServer::getX(a1);
        v84 = v83 - LogicGameObjectServer::getX(*(a1 + 1312));
        v85 = LogicGameObjectServer::getY(a1);
        v86 = v85 - LogicGameObjectServer::getY(*(a1 + 1312));
        v88 = LogicMath::sqrt((v84 * v84 + v86 * v86), v87);
        v89 = LogicMath::max(1, v88);
        v90 = 300 * v84 / v89 + LogicGameObjectServer::getX(*(a1 + 1312));
        v91 = LogicGameObjectServer::getY(*(a1 + 1312));
        v92 = 300 * v86;
        v5 = v347;
        v93 = v92 / v89 + v91;
        if ( LogicGamePlayUtil::getDistanceSquaredBetween(**(a1 + 144), **(a1 + 160), v90, v93) >= 22501 )
        {
          v94 = LogicGameObjectServer::getX(a1);
          v95 = LogicGameObjectServer::getY(a1);
          DistanceBetween = LogicGamePlayUtil::getDistanceBetween(v94, v95, v90, v93, v96);
          LogicTileMap::logicToPathFinderTile(DistanceBetween);
          if ( DistanceBetween >= 1 )
          {
            v98 = LogicGameObjectServer::getLogicBattleModeServer(a1);
            v99 = LogicBattleModeServer::getTicksGone(v98);
            *(a1 + 32) = v99 - 1;
            *(a1 + 36) = v99 - 1;
            *(a1 + 344) = 0;
            v100 = LogicGameObjectServer::getData(a1);
            isCarryable = LogicCharacterData::isCarryable(v100);
            v102 = LogicGameObjectServer::getData(a1);
            if ( (isCarryable & 1) != 0 )
            {
              v103 = 2 * (LogicCharacterData::getCollisionRadius(v102) > 199);
            }
            else if ( (LogicCharacterData::isBoss(v102) & 1) != 0 )
            {
              v103 = 2;
            }
            else
            {
              v103 = 1;
            }
            v117 = LogicGameObjectServer::getLogicBattleModeServer(a1);
            v118 = LogicBattleModeServer::getTileMap(v117);
            LogicGamePlayUtil::getClosestPassableSpot(v103, v90, v93, v118, (a1 + 88), 0);
          }
        }
      }
    }
    v119 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v120 = LogicBattleModeServer::getTicksGone(v119);
    v121 = *(a1 + 32);
    *(a1 + 824) = v120;
    v115 = LogicMath::clamp((v5 - v121), 0, 255);
  }
  else
  {
    v115 = 0;
  }
  *(a1 + 460) = v115;
  if ( (LogicCharacterServer::isPlayerControlRemoved(a1) & 1) != 0
    || (LogicCharacterData::hasAutoAttack(Data) & 1) == 0
    || LogicCharacterData::getTileRange(Data) < 1 )
  {
    v122 = v337;
  }
  else
  {
    v122 = v337;
    if ( !(*(a1 + 588) | v337) )
    {
      if ( LogicCharacterData::getAutoAttackProjectile(Data) )
        v123 = *(LogicCharacterData::getAutoAttackProjectile(Data) + 136) != 0;
      else
        v123 = 0;
      TileRange = LogicCharacterData::getTileRange(Data);
      v219 = *(Data + 412) == 6;
      isHealer = LogicCharacterData::isHealer(Data);
      ClosestEnemy = LogicCharacterServer::getClosestEnemy(a1, TileRange, 1, v219, v123, 0, 0, isHealer & 1, 0);
      if ( *(a1 + 416) )
        v124 = 0;
      else
        v124 = ClosestEnemy;
      v125 = *(a1 + 416);
      if ( !v337 )
        goto LABEL_160;
      goto LABEL_158;
    }
  }
  v124 = 0;
  v125 = *(a1 + 416);
  if ( !v122 )
    goto LABEL_160;
LABEL_158:
  if ( v125 )
  {
    v125 = 0;
    *(a1 + 416) = 0;
  }
LABEL_160:
  if ( v124 && !v125 )
  {
    *(a1 + 400) = v124;
    *(a1 + 416) = 1;
  }
  v126 = 100 * *(a1 + 176) / *(a1 + 180);
  isTownCrushBoss = LogicCharacterData::isTownCrushBoss(Data);
  if ( v126 >= 76 && (isTownCrushBoss & 1) != 0 )
  {
    *(a1 + 400) = 0;
    *(a1 + 416) = 0;
  }
  v128 = v339 - v4;
  v129 = v5 - v4;
  if ( *(Data + 412) != 2 )
    goto LABEL_176;
  GameObjectByID = LogicGameObjectManagerServer::getGameObjectByID(*(a1 + 24), *(a1 + 264));
  if ( !GameObjectByID )
    goto LABEL_176;
  v131 = GameObjectByID;
  v132 = LogicGameObjectServer::getX(GameObjectByID);
  v133 = v132 - LogicGameObjectServer::getX(a1);
  v134 = LogicGameObjectServer::getY(v131);
  v135 = LogicGameObjectServer::getY(a1);
  if ( (v133 * v133 + (v134 - v135) * (v134 - v135)) <= 0xC5C10 )
  {
    v140 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v141 = LogicBattleModeServer::getTileMap(v140);
    v142 = LogicGameObjectServer::getX(v131);
    v143 = LogicTileMap::logicToPathFinderTile(v142) / 3;
    v144 = LogicGameObjectServer::getY(v131);
    v145 = LogicTileMap::logicToPathFinderTile(v144);
    if ( *(LogicTileMap::getTile(v141, v143, (v145 / 3)) + 56) )
    {
      v146 = *(v131 + 824);
      if ( v5 >= v146 + 20 || v146 <= *(a1 + 424) + 10 )
      {
        v136 = 0;
        v154 = 0;
        v147 = 0;
        *(a1 + 400) = 0;
        *(a1 + 416) = 0;
        if ( v129 > v128 )
          goto LABEL_208;
        goto LABEL_197;
      }
    }
LABEL_176:
    v136 = 0;
    if ( !*(a1 + 416) )
      goto LABEL_177;
    goto LABEL_170;
  }
  v136 = 1;
  if ( !*(a1 + 416) )
  {
LABEL_177:
    if ( (LogicCharacterData::isTownCrushBoss(Data) & 1) != 0 && *(a1 + 1208) <= 0 )
    {
      LogicGameObjectServer::getX(a1);
      LogicGameObjectServer::getY(a1);
      v147 = 0;
      goto LABEL_195;
    }
    goto LABEL_194;
  }
LABEL_170:
  if ( !*(a1 + 400) )
    goto LABEL_177;
  v137 = LogicCharacterData::getTileRange(Data) + 4;
  v138 = v128;
  if ( LogicCharacterData::getAutoAttackProjectile(Data) )
    v139 = *(LogicCharacterData::getAutoAttackProjectile(Data) + 136) != 0;
  else
    v139 = 0;
  v148 = *(a1 + 400);
  v149 = *(Data + 412) == 6;
  v150 = LogicCharacterData::isHealer(Data);
  v151 = LogicCharacterServer::isInRange(a1, v137, v148, 0, v149, v139, v150 & 1);
  v147 = 0;
  v128 = v138;
  if ( v151 )
  {
    if ( LogicCharacterData::getAutoAttackProjectile(Data)
      && !*(LogicCharacterData::getAutoAttackProjectile(Data) + 136) )
    {
      v155 = 100 * LogicCharacterData::getTileRange(Data);
      LogicVector2::LogicVector2(v351);
      v156 = LogicGameObjectServer::getX(*(a1 + 400));
      v157 = v156 - LogicGameObjectServer::getX(a1);
      v158 = LogicGameObjectServer::getY(*(a1 + 400));
      v159 = LogicGameObjectServer::getY(a1);
      LogicGamePlayUtil::scaleVectorTo(v157, v158 - v159, v155, v351);
      v160 = LogicGameObjectServer::getX(a1);
      *(a1 + 408) = v351[0] + v160;
      v161 = LogicGameObjectServer::getY(a1);
      *(a1 + 412) = v351[1] + v161;
    }
    else
    {
      v152 = LogicGameObjectServer::getX(*(a1 + 400));
      v153 = *(a1 + 400);
      *(a1 + 408) = v152;
      *(a1 + 412) = LogicGameObjectServer::getY(v153);
    }
    if ( (LogicCharacterData::isHero(Data) & 1) != 0 && !*(a1 + 337)
      || *(a1 + 338)
      || (LogicCharacterServer::isPlayerControlRemoved(a1) & 1) != 0
      || (LogicCharacterData::isMelee(Data) & 1) != 0
      || *(Data + 412) == 2 )
    {
LABEL_194:
      v147 = 0;
      goto LABEL_195;
    }
    v250 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v251 = LogicBattleModeServer::getTicksGone(v250);
    v147 = 1;
    *(a1 + 32) = v251 - 1;
    *(a1 + 36) = v251 - 1;
  }
LABEL_195:
  if ( (LogicCharacterData::hasAutoAttack(Data) & 1) != 0 )
  {
    v154 = *(a1 + 416) != 0;
    if ( v129 > v128 )
      goto LABEL_208;
  }
  else
  {
    v154 = 0;
    if ( v129 > v128 )
      goto LABEL_208;
  }
LABEL_197:
  if ( (v147 & 1) == 0 && !*(a1 + 281) )
  {
    v162 = (a1 + 80);
    v163 = (a1 + 88);
    PosAtTick = LogicCharacterServer::getPosAtTick(a1, v347, (a1 + 80), (a1 + 88));
    LogicGameObjectServer::setPosition(a1, *(a1 + 80), *(a1 + 84), PosAtTick);
    if ( v154 && *(Data + 412) == 2 )
    {
      if ( (*(a1 + 1292) & 0x80000000) != 0 )
      {
        *(a1 + 120) = 3;
        *(a1 + 1292) = -1;
      }
      if ( v136 )
      {
        LogicCharacterServer::pathFindToNextTarget(a1);
        *(a1 + 416) = 0;
      }
      v165 = *(a1 + 636) + LogicCharacterData::getAutoAttackDamage(Data);
      v166 = 1374389535LL * *(a1 + 340) * v165;
      v340 = v128;
      v344 = (v166 >> 37) + (v166 >> 63) + v165;
      if ( *(a1 + 1040) )
        AutoAttackDamage = LogicCharacterData::getAutoAttackDamage(Data);
      else
        AutoAttackDamage = 0;
      v170 = v347;
      v222 = *(a1 + 400);
      v223 = *(a1 + 412);
      v348 = *(a1 + 408);
      AutoAttackProjectile = LogicCharacterData::getAutoAttackProjectile(Data);
      Spread = LogicCharacterData::getSpread(Data);
      v226 = v170 < *(a1 + 656);
      AutoAttackBulletsPerShot = LogicCharacterData::getAutoAttackBulletsPerShot(Data);
      AutoAttackMode = LogicCharacterData::getAutoAttackMode(Data);
      LOBYTE(v327) = v226;
      LogicCharacterServer::attack(
        a1,
        v222,
        v348,
        v223,
        v344,
        AutoAttackDamage,
        AutoAttackProjectile,
        Spread,
        v327,
        AutoAttackBulletsPerShot,
        AutoAttackMode);
      v128 = v340;
      v162 = (a1 + 80);
      v163 = (a1 + 88);
    }
    else
    {
      v169 = *(a1 + 1292);
      if ( HIDWORD(v343) )
      {
        v170 = v347;
        if ( ((v169 >= 0) & ~v343) == 0 )
        {
          *(a1 + 120) = 3;
          *(a1 + 1292) = v336;
        }
      }
      else
      {
        v170 = v347;
        if ( v169 < 0 )
        {
          *(a1 + 120) = 1;
          *(a1 + 1292) = -1;
        }
      }
      if ( *(a1 + 332) >= 1 )
      {
        v171 = 0;
        while ( 1 )
        {
          v172 = *(*(a1 + 320) + 8 * v171);
          if ( *(v172 + 32) )
          {
            v173 = LogicSkillServer::getData(*(*(a1 + 320) + 8 * v171));
            if ( LogicSkillData::getCastingTime(v173) > 0 )
              break;
          }
          if ( *(v172 + 8) >= 1 )
            break;
          if ( ++v171 >= *(a1 + 332) )
            goto LABEL_275;
        }
        if ( LogicSkillServer::getData(v172) && (LogicSkillData::canMoveAtSameTime() & 1) == 0 )
          *(a1 + 416) = 0;
      }
    }
LABEL_275:
    v229 = **(a1 + 1256);
    if ( *(a1 + 80) != *v229 || *(a1 + 84) != v229[1] )
    {
      v230 = *(a1 + 1204) + 1;
      v231 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      if ( v230 < LogicBattleModeServer::getTick(v231) )
        LogicCharacterServer::updateMoveDirection(a1, v162, v163, ***(a1 + 1256), *(**(a1 + 1256) + 4LL));
      if ( *(a1 + 120) == 1 )
        *(a1 + 76) = *(a1 + 72);
      CardValueForPassiveFromPlayer = LogicGameObjectServer::getCardValueForPassiveFromPlayer(a1, 77, 2);
      if ( (CardValueForPassiveFromPlayer & 0x80000000) == 0 )
      {
        v233 = CardValueForPassiveFromPlayer;
        v234 = LogicGameObjectServer::getPlayer(a1);
        if ( v234 && (v235 = v234, (LogicPlayer::hasUlti(v234) & 1) == 0) )
        {
          if ( (LogicCharacterServer::isPlayerControlRemoved(a1) & 1) == 0 )
          {
            v245 = LogicGameObjectServer::getCardValueForPassiveFromPlayer(a1, 77, 1);
            v246.n64_u64[0] = vsub_s32(*(a1 + 80), (**(a1 + 1256))->n64_u64[0]).n64_u64[0];
            v247 = vmul_s32(v246, v246).n64_u64[0];
            v249 = *(a1 + 1108) + LogicMath::sqrt((HIDWORD(v247) + v247), v248);
            *(a1 + 1108) = v249 % v245;
            if ( v249 / v245 >= 1 )
              LogicCharacterServer::chargeUlti(a1, (v249 / v245 * v233), 0, 1, v235, a1);
          }
        }
        else
        {
          *(a1 + 1108) = 0;
        }
      }
      v236 = LogicGameObjectServer::getCardValueForPassiveFromPlayer(a1, 78, 1);
      if ( (v236 & 0x80000000) == 0 )
      {
        v237 = v236;
        v238 = **(a1 + 320);
        if ( (LogicSkillServer::hasFullCharge(v238, a1) & 1) != 0 )
        {
          *(a1 + 1108) = 0;
          if ( !*(a1 + 344) )
            goto LABEL_296;
          goto LABEL_293;
        }
        if ( (LogicCharacterServer::isPlayerControlRemoved(a1) & 1) == 0 )
        {
          v240.n64_u64[0] = vsub_s32(*(a1 + 80), (**(a1 + 1256))->n64_u64[0]).n64_u64[0];
          v241 = vmul_s32(v240, v240).n64_u64[0];
          v242 = *(a1 + 1108) + LogicMath::sqrt((HIDWORD(v241) + v241), v239);
          v243 = v242 / v237;
          *(a1 + 1108) = v242 % v237;
          if ( v242 / v237 >= 1 )
          {
            v244 = LogicGameObjectServer::getCardValueForPassiveFromPlayer(a1, 78, 2);
            LogicSkillServer::addCharge(v238, a1, v244 * v243);
          }
        }
      }
    }
    if ( !*(a1 + 344) )
    {
LABEL_296:
      *(a1 + 132) = v170;
      goto LABEL_362;
    }
LABEL_293:
    if ( v129 == v128 && *(a1 + 488) )
      LogicCharacterServer::triggerChargeEndAreaEffect(a1);
    goto LABEL_296;
  }
LABEL_208:
  v167 = *(a1 + 344);
  *(a1 + 344) = 0;
  *(a1 + 460) = 0;
  *(a1 + 643) = 0;
  *(a1 + 645) = 0;
  *(a1 + 260) = 0;
  *(a1 + 1312) = 0;
  if ( v167 )
  {
    if ( v74 && *(v74 + 80) == 2 )
      *(v74 + 80) = 0;
    if ( *(a1 + 452) == 8 && *(a1 + 484) <= 2 )
    {
      v168 = *(a1 + 380);
      v341 = v168 ? *(*(a1 + 368) + 4LL * (v168 - 1)) : 0;
      v174 = *(a1 + 456);
      GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
      v176 = *(GameObjects + 12);
      if ( v176 >= 1 )
      {
        v177 = 100 * v174;
        v332 = v177 * v177;
        v178 = GameObjects;
        v179 = 0;
        v338 = 0;
        v333 = 999999999;
        v335 = Data;
        do
        {
          v180 = *(*v178 + 8 * v179);
          if ( (*(*v180 + 64LL))(v180) )
            break;
          if ( ((*(*v180 + 96LL))(v180) & 1) != 0 && v180[16] != *(a1 + 64) )
          {
            v181 = v154;
            v182 = LogicGameObjectServer::getX(v180);
            v183 = v182 - LogicGameObjectServer::getX(a1);
            v184 = LogicGameObjectServer::getY(v180);
            v185 = LogicGameObjectServer::getY(a1);
            if ( LogicMath::abs(v183) > v177 || (v186 = v184 - v185, LogicMath::abs(v186) > v177) )
            {
              v154 = v181;
            }
            else
            {
              v187 = v183 * v183 + v186 * v186;
              v154 = v181;
              if ( v187 <= v332 && v187 < v333 && LogicGameObjectServer::getGlobalID(v180) != v341 )
              {
                v330 = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
                v329 = LogicGameObjectServer::getX(a1);
                v188 = v177;
                v189 = LogicGameObjectServer::getY(a1);
                v190 = LogicGameObjectServer::getX(v180);
                v191 = LogicGameObjectServer::getY(v180);
                v192 = v189;
                v177 = v188;
                v154 = v181;
                isPlayerLineOfSightClear = LogicTileMap::isPlayerLineOfSightClear(v330, v329, v192, v190, v191);
                v194 = v333;
                if ( (isPlayerLineOfSightClear & 1) != 0 )
                  v194 = v187;
                v333 = v194;
                v195 = v338;
                if ( (isPlayerLineOfSightClear & 1) != 0 )
                  v195 = v180;
                v338 = v195;
              }
            }
            Data = v335;
          }
          ++v179;
        }
        while ( v176 != v179 );
        if ( v338 )
        {
          v196 = *(*(a1 + 320) + 8LL);
          LogicVector2::LogicVector2(v350);
          v334 = LogicGameObjectServer::getX(a1);
          v197 = LogicGameObjectServer::getY(a1);
          v198 = LogicGameObjectServer::getX(v338);
          v199 = LogicGameObjectServer::getY(v338);
          v200 = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
          v201 = LogicSkillServer::getData(v196);
          v202 = LogicGameObjectServer::getData(a1);
          v203 = LogicCharacterData::isCarryable(v202);
          v204 = LogicGameObjectServer::getData(a1);
          if ( (v203 & 1) != 0 )
          {
            v205 = 2 * (LogicCharacterData::getCollisionRadius(v204) > 199);
          }
          else if ( (LogicCharacterData::isBoss(v204) & 1) != 0 )
          {
            v205 = 2;
          }
          else
          {
            v205 = 1;
          }
          v206 = LogicGameObjectServer::getPlayer(a1);
          LogicSkillServer::getSkillCastPos(v334, v197, v198, v199, v200, v201, 1, 0, v350, 0, 0, v205, v206);
          v207 = *(a1 + 380);
          v208 = *(a1 + 484);
          if ( v207 != *(a1 + 376) || (2 * v207 ? (v209 = 2 * v207) : (v209 = 5), v207 >= v209) )
          {
LABEL_311:
            v260 = *(a1 + 368);
            *(a1 + 380) = v207 + 1;
            *(v260 + 4LL * v207) = v341;
            *(a1 + 484) = v208 + 1;
            v261 = LogicGameObjectServer::getLogicBattleModeServer(a1);
            *(a1 + 824) = LogicBattleModeServer::getTicksGone(v261);
            goto LABEL_312;
          }
          if ( v209 >> 62 )
            v210 = -1;
          else
            v210 = 4LL * v209;
          v211 = ___Znam(v210);
          v212 = *(a1 + 368);
          v213 = (v207 - 1);
          v214 = v211;
          if ( v207 >= 1 )
          {
            v215 = v213 + 1;
            if ( (v213 + 1) >= 8 )
            {
              v252 = 4 * v213 + 4;
              if ( v211 >= v212 + v252 || (v35 = v211 + v252 > v212, v216 = *(a1 + 368), v217 = v211, !v35) )
              {
                v253 = 4 * (v215 & 0x1FFFFFFF8LL);
                v254 = (v211 + 16);
                v207 -= v215 & 0xFFFFFFF8;
                v216 = (v212 + v253);
                v217 = (v211 + v253);
                v255 = v212 + 1;
                v256 = v215 & 0x1FFFFFFF8LL;
                do
                {
                  v257 = *(v255 - 1);
                  v258 = *v255;
                  v256 -= 8;
                  v255 += 2;
                  *(v254 - 1) = v257;
                  *v254 = v258;
                  v254 += 2;
                }
                while ( v256 );
                if ( v215 == (v215 & 0x1FFFFFFF8LL) )
                  goto LABEL_308;
              }
            }
            else
            {
              v216 = *(a1 + 368);
              v217 = v211;
            }
            do
            {
              v259 = *v216++;
              --v207;
              *v217++ = v259;
            }
            while ( v207 > 0 );
          }
LABEL_308:
          if ( v212 )
            ___ZdaPv(v212);
          v207 = *(a1 + 380);
          *(a1 + 368) = v214;
          *(a1 + 376) = v209;
          goto LABEL_311;
        }
      }
    }
  }
LABEL_312:
  if ( v154 && !*(LogicGameObjectServer::getLogicBattleModeServer(a1) + 898) )
  {
    v266 = *(a1 + 1292);
    v170 = v347;
    if ( ((v266 >= 0) & ~v343) == 0 )
    {
      *(a1 + 120) = 2;
      v266 = v336;
      *(a1 + 1292) = v336;
    }
    if ( *(Data + 412) == 2 )
    {
      if ( ((v266 >= 0) & ~v343) == 0 )
      {
        *(a1 + 120) = 3;
        *(a1 + 1292) = v336;
      }
      LogicCharacterServer::pathFindToNextTarget(a1);
    }
    v267 = *(a1 + 636) + LogicCharacterData::getAutoAttackDamage(Data);
    v268 = 1374389535LL * *(a1 + 340) * v267;
    v345 = (v268 >> 37) + (v268 >> 63) + v267;
    if ( *(a1 + 1040) )
      v342 = LogicCharacterData::getAutoAttackDamage(Data);
    else
      v342 = 0;
    ProjectileByName = LogicCharacterData::getAutoAttackProjectile(Data);
    if ( (LogicGameObjectServer::getCardValueForPassiveFromPlayer(a1, 47, 1) & 0x80000000) != 0 )
    {
      v276 = LogicGameObjectServer::getPlayer(a1);
      if ( !v276 )
        goto LABEL_361;
      v277 = v276;
      if ( !*(v276 + 24) || (LogicCharacterData::isHero(Data) & 1) != 0 )
        goto LABEL_361;
      v278 = 176;
      if ( *(Data + 467) )
        v278 = 184;
      v279 = *(*(v277 + 24) + v278);
      if ( !v279 || !LogicSkinConfData::getAutoAttackProjectile(*(v279 + 168)) )
        goto LABEL_361;
      ShockyStarPowerProjectile = LogicSkinConfData::getAutoAttackProjectile(*(v279 + 168));
    }
    else
    {
      String::String(v349, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11895);
      ProjectileByName = LogicDataTables::getProjectileByName(v349, 0);
      String::~String(v349);
      v271 = LogicGameObjectServer::getPlayer(a1);
      if ( !v271 )
        goto LABEL_361;
      v272 = v271;
      if ( !*(v271 + 24) || (LogicCharacterData::isHero(Data) & 1) != 0 )
        goto LABEL_361;
      v273 = 176;
      if ( *(Data + 467) )
        v273 = 184;
      v274 = *(*(v272 + 24) + v273);
      if ( !v274 || !LogicSkinConfData::getShockyStarPowerProjectile(*(v274 + 168)) )
        goto LABEL_361;
      ShockyStarPowerProjectile = LogicSkinConfData::getShockyStarPowerProjectile(*(v274 + 168));
    }
    ProjectileByName = ShockyStarPowerProjectile;
LABEL_361:
    v280 = *(a1 + 400);
    v281 = *(a1 + 408);
    v282 = *(a1 + 412);
    v283 = LogicCharacterData::getSpread(Data);
    v284 = v347 < *(a1 + 656);
    v285 = LogicCharacterData::getAutoAttackBulletsPerShot(Data);
    v286 = LogicCharacterData::getAutoAttackMode(Data);
    LOBYTE(v327) = v284;
    LogicCharacterServer::attack(a1, v280, v281, v282, v345, v342, ProjectileByName, v283, v327, v285, v286);
    goto LABEL_362;
  }
  v170 = v347;
  if ( (LogicCharacterData::isHero(Data) & 1) == 0
    && LogicCharacterData::getSpeed(Data) >= 1
    && (LogicCharacterData::isBoss(Data) & 1) == 0 )
  {
    LogicCharacterServer::pathFindToNextTarget(a1);
  }
  v262 = *(a1 + 1292);
  if ( HIDWORD(v343) )
  {
    if ( ((v262 >= 0) & ~v343) == 0 )
    {
      *(a1 + 120) = 2;
      v263 = v336;
LABEL_323:
      *(a1 + 1292) = v263;
    }
  }
  else if ( v262 < 0 )
  {
    v263 = -1;
    *(a1 + 120) = 0;
    goto LABEL_323;
  }
  if ( !LogicCharacterData::getSpeed(Data)
    && ((LogicCharacterData::hasAutoAttack(Data) & 1) != 0 || LogicCharacterData::getAreaEffect(Data)) )
  {
    if ( LogicCharacterData::getAutoAttackDamage(Data) < 1 )
    {
      v269 = *(a1 + 76);
      *(a1 + 76) = v269 + 13;
      if ( v269 + 13 >= 360 )
        *(a1 + 76) = v269 - 347;
    }
    else
    {
      v264 = *(a1 + 136) + 50;
      v265 = *(a1 + 136) - 651 < 0;
      *(a1 + 136) = v264;
      if ( v265 == __OFSUB__(v264, 701) )
      {
        if ( !LogicBattleModeServer::getRandomInt(LogicBattleModeServer, 2) )
          *(a1 + 76) = LogicBattleModeServer::getRandomInt(LogicBattleModeServer, 0, 360);
        *(a1 + 136) = 0;
      }
    }
  }
LABEL_362:
  v287 = *(Data + 412);
  if ( (v287 <= 0xC && ((1 << v287) & 0x1908) != 0 || (LogicCharacterData::isDecoy(Data) & 1) != 0)
    && v170 > *(a1 + 272) + 10
    && !*(LogicGameObjectServer::getLogicBattleModeServer(a1) + 898) )
  {
    if ( *(Data + 412) == 8 )
    {
      v288 = 24;
      v289 = 1;
    }
    else
    {
      v288 = 2 * *(LogicBattleModeServer::getTileMap(LogicBattleModeServer) + 164);
      if ( *(Data + 412) == 12 )
        v289 = 3;
      else
        v289 = 1;
    }
    v290 = LogicCharacterData::isHealer(Data);
    v291 = LogicCharacterServer::getClosestEnemy(a1, v288, v289, 1, 1, 0, 0, v290 & 1, 0);
    if ( v291
      || (LogicCharacterData::isHealer(Data) & 1) != 0
      && (v294 = LogicCharacterData::isHealer(Data),
          (v295 = LogicCharacterServer::getClosestEnemy(a1, v288, v289, 1, 1, 0, 0, v294 & 1, 1)) != 0)
      && ((v291 = v295,
           v296 = LogicCharacterData::getTileRange(Data) + 2,
           !LogicCharacterData::getAutoAttackProjectile(Data))
        ? (v297 = 0)
        : (v297 = *(LogicCharacterData::getAutoAttackProjectile(Data) + 136) != 0),
          v323 = *(Data + 412) == 6,
          v324 = LogicCharacterData::isHealer(Data),
          !LogicCharacterServer::isInRange(a1, v296, v291, 0, v323, v297, v324 & 1)) )
    {
      v292 = LogicGameObjectServer::getX(v291);
      v293 = LogicGameObjectServer::getY(v291);
      if ( *(Data + 412) != 12 )
      {
        v292 += LogicBattleModeServer::getRandomInt(LogicBattleModeServer, -300, 300);
        v293 += LogicBattleModeServer::getRandomInt(LogicBattleModeServer, -300, 300);
      }
      v298 = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
      v299 = LogicMath::clamp(v292, 1, (*(v298 + 152) - 2));
      v300 = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
      v301 = LogicMath::clamp(v293, 1, (*(v300 + 156) - 2));
      canUseFastTravel = LogicGamePlayUtil::canUseFastTravel(a1, v302);
      LogicCharacterServer::moveTo(a1, v299, v301, 0, 0, 0, canUseFastTravel & 1);
    }
    else if ( (LogicCharacterData::isHealer(Data) & 1) != 0
           && (LogicCharacterServer::isPlayerControlRemoved(a1) & 1) == 0 )
    {
      v325 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v326 = LogicBattleModeServer::getTicksGone(v325);
      *(a1 + 32) = v326 - 1;
      *(a1 + 36) = v326 - 1;
    }
    if ( *(a1 + 60) == -1 )
      LogicCharacterServer::tickNpcSkills(a1);
    *(a1 + 272) = v170;
  }
  LogicCharacterServer::tickAI(a1);
  result = LogicCharacterData::isBoss(Data);
  if ( (result & 1) != 0 )
    result = LogicCharacterData::isTownCrushBoss(Data);
  if ( *(a1 + 596) >= 1 )
  {
    if ( v170 == *(a1 + 592) )
    {
      v304 = *(a1 + 636) + LogicCharacterData::getAutoAttackDamage(Data);
      v305 = 1374389535LL * *(a1 + 340) * v304;
      v306 = (v305 >> 63) + (SHIDWORD(v305) >> 5) + v304;
      if ( *(a1 + 589) )
        v307 = 2;
      else
        v307 = 1;
      v308 = LogicCharacterData::getAutoAttackProjectile(Data);
      v309 = *(a1 + 600);
      v310 = *(a1 + 604);
      v311 = v308;
      v312 = LogicCharacterData::getAutoAttackDamage(Data);
      v313 = LogicCharacterData::getSpread(Data);
      LOBYTE(v328) = 0;
      v314 = LogicProjectileServer::shootProjectile(
               0xFFFFFFFFLL,
               0xFFFFFFFFLL,
               a1,
               a1,
               v311,
               v309,
               v310,
               v306,
               v312,
               v313,
               v328,
               0,
               LogicBattleModeServer,
               0,
               v307);
      LogicProjectileServer::runEarlyTicks(v314);
      v315 = *(a1 + 596);
      *(a1 + 592) = v170 + 3;
      *(a1 + 596) = v315 - 1;
    }
    v316 = *(a1 + 600);
    v317 = LogicGameObjectServer::getX(a1);
    v318 = *(a1 + 604);
    v319 = v316 - v317;
    v320 = LogicGameObjectServer::getY(a1);
    result = LogicMath::getAngle(v319, (v318 - v320));
    v321 = *(a1 + 120);
    *(a1 + 76) = result;
    if ( v321 == 1 )
    {
      if ( ((*(a1 + 1292) >= 0) & ~v343) != 0 )
        return result;
      v322 = 3;
      goto LABEL_399;
    }
    if ( !v321 && ((*(a1 + 1292) >= 0) & ~v343) == 0 )
    {
      v322 = 2;
LABEL_399:
      *(a1 + 120) = v322;
      *(a1 + 1292) = v336;
    }
  }
  return result;
}
// 7269D0: variable 'v87' is possibly undefined
// 726A6C: variable 'v96' is possibly undefined
// 7275F4: variable 'v327' is possibly undefined
// 72771C: variable 'v239' is possibly undefined
// 7277C8: variable 'v248' is possibly undefined
// 727E00: variable 'v302' is possibly undefined
// 727F1C: variable 'v328' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall _Znam(_QWORD);
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 193F3C: using guessed type __int64 LogicSkillData::canMoveAtSameTime(void);
// 19582C: using guessed type __int64 __fastcall LogicGameObjectServer::getGlobalID(_QWORD);
// 195D08: using guessed type __int64 __fastcall LogicMath::max(_QWORD, _QWORD);
// 1BCAF4: using guessed type __int64 __fastcall LogicCharacterData::isMelee(_QWORD);
// 22F634: using guessed type __int64 __fastcall LogicCharacterData::getTileRange(_QWORD);
// 232350: using guessed type __int64 __fastcall LogicAccessoryData::getSubType(_QWORD);
// 23FDCC: using guessed type _QWORD LogicProjectileServer::runEarlyTicks(LogicProjectileServer *__hidden this);
// 251074: using guessed type _QWORD LogicBattleModeServer::getRandomInt(LogicBattleModeServer *__hidden this, int, int);
// 2511CC: using guessed type __int64 __fastcall LogicSkillServer::getSkillCastPos(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD);
// 27FB48: using guessed type __int64 __fastcall LogicGameObjectServer::getData(_QWORD);
// 2C2CB0: using guessed type __int64 __fastcall LogicCharacterData::getAutoAttackProjectile(_QWORD);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 354170: using guessed type __int64 __fastcall LogicCharacterData::getCollisionRadius(_QWORD);
// 354CB0: using guessed type __int64 __fastcall LogicCharacterData::isBoss(_QWORD);
// 35B598: using guessed type _QWORD LogicCharacterServer::updateMoveDirection(LogicCharacterServer *__hidden this, LogicVector2 *, LogicVector2 *, int, int);
// 397024: using guessed type __int64 __fastcall LogicSkillServer::hasFullCharge(_QWORD, _QWORD);
// 397F28: using guessed type __int64 __fastcall LogicSkillServer::getData(_QWORD);
// 3F2DDC: using guessed type __int64 __fastcall LogicDataTables::getProjectileByName(_QWORD, _QWORD);
// 420E84: using guessed type __int64 __fastcall LogicPlayer::hasUlti(_QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 513160: using guessed type __int64 __fastcall LogicMath::abs(_QWORD);
// 513714: using guessed type __int64 __fastcall LogicGamePlayUtil::getClosestAnyCollision(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD);
// 519790: using guessed type __int64 __fastcall LogicBattleModeServer::getTileMap(_QWORD);
// 532158: using guessed type __int64 __fastcall LogicCharacterData::isHero(_QWORD);
// 54BD94: using guessed type __int64 __fastcall LogicCharacterServer::attack(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD);
// 54E024: using guessed type _QWORD LogicGamePlayUtil::canUseFastTravel(LogicGamePlayUtil *__hidden this, LogicCharacterServer *);
// 55CF10: using guessed type __int64 __fastcall LogicCharacterServer::chargeUlti(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 55D7A8: using guessed type __int64 __fastcall LogicMath::clamp(_QWORD, _QWORD, _QWORD);
// 5767A0: using guessed type __int64 __fastcall LogicCharacterData::getAreaEffect(_QWORD);
// 5824EC: using guessed type __int64 __fastcall LogicBattleModeServer::getRandomInt(_QWORD, _QWORD);
// 582A54: using guessed type __int64 __fastcall LogicCharacterData::isTownCrushBoss(_QWORD);
// 596488: using guessed type __int64 __fastcall LogicSkillData::getCastingTime(_QWORD);
// 5D39CC: using guessed type __int64 __fastcall LogicCharacterData::getAutoAttackMode(_QWORD);
// 5F33EC: using guessed type __int64 __fastcall LogicCharacterData::isHealer(_QWORD);
// 5F3C74: using guessed type __int64 __fastcall LogicCharacterServer::isPlayerControlRemoved(_QWORD);
// 5F952C: using guessed type _QWORD LogicAccessory::endAccessoryActivation(LogicAccessory *__hidden this);
// 60B350: using guessed type __int64 __fastcall LogicGameObjectServer::setPosition(_QWORD, _QWORD, _QWORD, _QWORD);
// 60E50C: using guessed type _QWORD LogicCharacterServer::moveTo(LogicCharacterServer *__hidden this, int, int, bool, int, bool, bool);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 62F11C: using guessed type __int64 __fastcall LogicCharacterData::getAutoAttackDamage(_QWORD);
// 63F0E0: using guessed type __int64 __fastcall LogicBattleModeServer::getTick(_QWORD);
// 64D16C: using guessed type _QWORD LogicGamePlayUtil::getDistanceBetween(LogicGamePlayUtil *__hidden this, int, int, int, int);
// 67E5A0: using guessed type LogicVector2 *LogicVector2::LogicVector2(LogicVector2 *__hidden this);
// 685A44: using guessed type __int64 __fastcall LogicGameObjectServer::getCardValueForPassiveFromPlayer(_QWORD, _QWORD, _QWORD);
// 698F9C: using guessed type __int64 __fastcall LogicBattleModeServer::getTicksGone(_QWORD);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 6D0860: using guessed type __int64 __fastcall LogicTileMap::getTile(_QWORD, _QWORD, _QWORD);
// 6DB084: using guessed type __int64 __fastcall LogicGameObjectServer::getPlayer(_QWORD);
// 6DF270: using guessed type __int64 __fastcall LogicCharacterData::getSpread(_QWORD);
// 71B1D0: using guessed type __int64 __fastcall LogicSkinConfData::getShockyStarPowerProjectile(_QWORD);
// 71BBF8: using guessed type __int64 __fastcall LogicProjectileServer::shootProjectile(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD, _DWORD, _DWORD);
// 734184: using guessed type _QWORD LogicCharacterServer::tickRapidFire(LogicCharacterServer *__hidden this);
// 75D4A0: using guessed type __int64 __fastcall LogicCharacterData::getSpeed(_QWORD);
// 7D78D4: using guessed type __int64 __fastcall LogicMath::getAngle(_QWORD, _QWORD);
// 7DE0E4: using guessed type _QWORD LogicMath::sqrt(LogicMath *__hidden this, int);
// 7FD2AC: using guessed type _QWORD LogicCharacterServer::pathFindToNextTarget(LogicCharacterServer *__hidden this);
// 85FD80: using guessed type __int64 __fastcall LogicGameObjectServer::getZ(_QWORD);
// 86F5B0: using guessed type __int64 __fastcall LogicTileMap::isPlayerLineOfSightClear(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 8794A4: using guessed type _QWORD LogicCharacterServer::tickNpcSkills(LogicCharacterServer *__hidden this);
// 88A4E4: using guessed type __int64 __fastcall LogicBattleModeServer::isGameOverOrRoundResetting(_QWORD);
// 8A3C98: using guessed type _QWORD LogicCharacterServer::tickAI(LogicCharacterServer *__hidden this);
// 8A61D8: using guessed type __int64 __fastcall LogicCharacterData::isDecoy(_QWORD);
// 8A7A64: using guessed type _QWORD LogicSkillServer::addCharge(LogicSkillServer *__hidden this, const LogicCharacterServer *, int);
// 8C0B70: using guessed type __int64 __fastcall LogicCharacterData::isCarryable(_QWORD);
// 8CDD48: using guessed type __int64 __fastcall LogicSkinConfData::getAutoAttackProjectile(_QWORD);
// 8DF2FC: using guessed type _QWORD LogicCharacterServer::triggerChargeEndAreaEffect(LogicCharacterServer *__hidden this);
// 8F77EC: using guessed type __int64 __fastcall LogicCharacterData::getAutoAttackBulletsPerShot(_QWORD);
// 909628: using guessed type __int64 __fastcall LogicCharacterData::hasAutoAttack(_QWORD);
// 91C5F0: using guessed type _QWORD LogicCharacterServer::getPosAtTick(LogicCharacterServer *__hidden this, int, LogicVector2 *, LogicVector2 *);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);
// 9644F4: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjectByID(_QWORD, _QWORD);
// 11F7A70: using guessed type int LogicCharacterServer::DEPLOY_TICKS_FIRST_SPAWN;

//----- (000000000072F204) ----------------------------------------------------
__int64 LogicCharacterServer::isImmortalityActive()
{
  return 0;
}

//----- (0000000000734184) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::tickRapidFire(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20
  __int64 i; // x21
  __int64 v5; // x20
  int v6; // w8
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 Data; // x0
  __int64 v10; // x20
  char v11; // w22
  __int64 Projectile; // x0
  __int64 v13; // x0
  unsigned int v14; // w21
  __int64 LogicBattleModeServer; // x0
  const LogicGameObjectServer *v16; // x2
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  int TicksGone; // w0
  __int64 v21; // x6
  int v22; // w9
  __int64 v23; // x0
  __int64 result; // x0

  if ( *(a1 + 332) < 1 )
  {
LABEL_16:
    v6 = -1;
    goto LABEL_14;
  }
  v2 = 0;
  while ( 1 )
  {
    v3 = *(*(a1 + 320) + 8 * v2);
    if ( !*(LogicSkillServer::getData(v3) + 192) && *(v3 + 8) >= 1 )
      break;
    if ( ++v2 >= *(a1 + 332) )
      goto LABEL_16;
  }
  for ( i = 0; ; i += 8 )
  {
    v5 = *(*(a1 + 320) + i);
    if ( !*(LogicSkillServer::getData(v5) + 192) && *(v5 + 8) > 0 )
      break;
  }
  if ( *(LogicSkillServer::getData(v5) + 212) )
    v6 = 2;
  else
    v6 = -1;
  if ( v6 <= 0 )
  {
LABEL_14:
    if ( (*(a1 + 1292) & 0x80000000) == 0 )
      goto LABEL_18;
  }
  *(a1 + 120) = 2;
  *(a1 + 1292) = v6;
LABEL_18:
  if ( *(a1 + 332) < 1 )
  {
LABEL_24:
    v10 = 0;
  }
  else
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = *(*(a1 + 320) + 8 * v7);
      if ( *(v8 + 32) )
      {
        Data = LogicSkillServer::getData(*(*(a1 + 320) + 8 * v7));
        if ( LogicSkillData::getCastingTime(Data) > 0 )
          break;
      }
      if ( *(v8 + 8) >= 1 )
        break;
      if ( ++v7 >= *(a1 + 332) )
        goto LABEL_24;
    }
    v13 = LogicSkillServer::getData(v8);
    v10 = v13;
    if ( v13 )
    {
      v11 = 0;
      if ( (LogicSkillData::canMoveAtSameTime(v13) & 1) == 0 )
        goto LABEL_32;
      goto LABEL_26;
    }
  }
  v11 = 1;
LABEL_26:
  if ( !LogicSkillData::getProjectile(v10)
    || !*(LogicSkillData::getProjectile(v10) + 136)
    && (Projectile = LogicSkillData::getProjectile(v10), LogicProjectileData::getTravelType(Projectile) != 6) )
  {
    *(a1 + 408) = *(a1 + 240) + LogicGameObjectServer::getX(a1);
    *(a1 + 412) = *(a1 + 244) + LogicGameObjectServer::getY(a1);
  }
LABEL_32:
  v14 = *(a1 + 188) + *(a1 + 204);
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  if ( (LogicGameModeUtil::isBigGameBoss(*(LogicBattleModeServer + 236), a1, v16) & 1) == 0
    || !*(a1 + 216)
    || (LogicProjectileData::getHealOwnPercent)() <= 0 )
  {
    if ( (v11 & 1) == 0 && LogicSkillData::getProjectile(v10) )
    {
      v17 = LogicSkillData::getProjectile(v10);
      LogicProjectileData::getHealOwnPercent(v17);
    }
    v18 = 1374389535LL * (*(a1 + 340) * v14);
    v14 += (v18 >> 37) + (v18 >> 63);
  }
  v19 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TicksGone = LogicBattleModeServer::getTicksGone(v19);
  v21 = *(a1 + 216);
  if ( v21 )
    v22 = 0;
  else
    v22 = 3;
  LogicCharacterServer::attack(
    a1,
    *(a1 + 400),
    *(a1 + 408),
    *(a1 + 412),
    v14,
    *(a1 + 204),
    v21,
    *(a1 + 224),
    TicksGone < *(a1 + 656),
    1,
    v22);
  *(a1 + 416) = 1;
  v23 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  result = LogicBattleModeServer::getTicksGone(v23);
  *(a1 + 1096) = result;
  return result;
}
// 734348: variable 'v16' is possibly undefined
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 193F3C: using guessed type __int64 __fastcall LogicSkillData::canMoveAtSameTime(_QWORD);
// 390584: using guessed type __int64 __fastcall LogicSkillData::getProjectile(_QWORD);
// 397F28: using guessed type __int64 __fastcall LogicSkillServer::getData(_QWORD);
// 54BD94: using guessed type __int64 __fastcall LogicCharacterServer::attack(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD);
// 596488: using guessed type __int64 __fastcall LogicSkillData::getCastingTime(_QWORD);
// 5C3D38: using guessed type _QWORD LogicGameModeUtil::isBigGameBoss(LogicGameModeUtil *__hidden this, int, const LogicGameObjectServer *);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 698F9C: using guessed type __int64 __fastcall LogicBattleModeServer::getTicksGone(_QWORD);
// 722EA4: using guessed type __int64 __fastcall LogicProjectileData::getHealOwnPercent(_QWORD);
// 724364: using guessed type __int64 __fastcall LogicProjectileData::getTravelType(_QWORD);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);

//----- (000000000073CC48) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getBotSkill(__int64 a1)
{
  __int64 Player; // x0
  __int64 result; // x0

  Player = LogicGameObjectServer::getPlayer(a1);
  if ( !Player )
    return *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 256);
  result = *(Player + 288);
  if ( result == -1 )
    return *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 256);
  return result;
}

//----- (000000000073CE3C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::transformPushBackStrengthToLength(__int64 a1)
{
  return 6 * LogicMath::abs(a1);
}

//----- (0000000000740DEC) ----------------------------------------------------
void __fastcall LogicCharacterServer::rapidFireMeleeAttack(__int64 a1, int a2, int a3, int a4, int a5, int a6)
{
  __int64 LogicBattleModeServer; // x0
  __int64 TileMap; // x21
  int v11; // w22
  int v12; // w19
  int v13; // w24
  __int64 GameObjects; // x0
  __int64 v15; // x25
  _QWORD *v16; // x26
  __int64 i; // x23
  _DWORD *v18; // x27
  int v19; // w19
  int v20; // w22
  int v21; // w19
  int v22; // w28
  int v23; // w19
  int v24; // w0
  int AngleBetween; // w22
  float v26; // s0
  int v27; // w8
  int v28; // w8
  int v29; // w22
  int v30; // w28
  int v31; // w19
  int v32; // w24
  int v33; // w0
  int v34; // w3
  int v35; // w19
  int v36; // w22
  int v37; // w0
  char v38; // w0
  int v39; // w19
  int v40; // w0
  int v41; // w23
  int v42; // w0
  int v43; // w19
  int v44; // w0
  int v45; // w0
  signed int v46; // w22
  signed int v47; // w26
  int v48; // w24
  int v49; // w19
  int v50; // w27
  bool v51; // cc
  int v52; // w25
  int v53; // w23
  __int64 *Tile; // x0
  __int64 *v55; // x19
  int v56; // w28
  int v57; // w19
  unsigned int v58; // w22
  int v59; // w26
  int v60; // w22
  int v61; // w26
  float v62; // s0
  int v63; // w8
  int v64; // w8
  int v65; // w22
  int v66; // w26
  int v67; // w28
  int v68; // w0
  __int64 v69; // [xsp+28h] [xbp-88h]
  int v70; // [xsp+48h] [xbp-68h]
  int v71; // [xsp+4Ch] [xbp-64h]
  int v72; // [xsp+4Ch] [xbp-64h]
  int Angle; // [xsp+50h] [xbp-60h]
  unsigned int v76; // [xsp+58h] [xbp-58h]

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v11 = a2 - LogicGameObjectServer::getX(a1);
  v12 = a3 - LogicGameObjectServer::getY(a1);
  v13 = LogicMath::sqrt(v11 * v11 + v12 * v12);
  Angle = LogicMath::getAngle(v11, v12);
  GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
  v15 = *(GameObjects + 12);
  if ( v15 >= 1 )
  {
    v16 = GameObjects;
    for ( i = 0; i != v15; ++i )
    {
      v18 = *(*v16 + 8 * i);
      if ( (*(*v18 + 64LL))(v18) )
        break;
      if ( ((*(*v18 + 96LL))(v18) & 1) != 0 && v18[16] != *(a1 + 64) )
      {
        v19 = LogicGameObjectServer::getX(v18);
        v20 = v19 - LogicGameObjectServer::getX(a1);
        v21 = LogicGameObjectServer::getY(v18);
        v22 = v21 - LogicGameObjectServer::getY(a1);
        v23 = LogicMath::sqrt(v20 * v20 + v22 * v22);
        if ( v23 <= ((*(*v18 + 80LL))(v18) + v13) )
        {
          v24 = LogicMath::getAngle(v20, v22);
          AngleBetween = LogicMath::getAngleBetween(Angle, v24);
          v26 = LogicGamePlayUtil::weaponSpreadToAngleRad(a6);
          v27 = LogicGamePlayUtil::radToDeg(v26);
          v28 = v27 + (v27 < 0);
          if ( v23 < 301 || AngleBetween <= (v28 >> 1) + 10 )
          {
            v71 = (*(*v18 + 80LL))(v18) + 80;
            v29 = LogicGameObjectServer::getX(a1);
            v30 = LogicGameObjectServer::getY(a1);
            v31 = v13;
            v32 = LogicGameObjectServer::getX(v18);
            v33 = LogicGameObjectServer::getY(v18);
            v34 = v32;
            v13 = v31;
            if ( (LogicTileMap::isPlayerLineOfSightAlmostClear(TileMap, v29, v30, v34, v33, v71) & 1) != 0 )
            {
              v35 = *(a1 + 60);
              v36 = LogicGameObjectServer::getX(a1);
              v37 = LogicGameObjectServer::getY(a1);
              v38 = LogicCharacterServer::causeDamage(v18, v35, a4, a5, a1, 1, v36, v37, 0, 0, *(a1 + 589), 0, 1, 0);
              if ( *(a1 + 252) )
              {
                if ( (v38 & 1) != 0 )
                {
                  v39 = LogicGameObjectServer::getX(a1);
                  v40 = LogicGameObjectServer::getY(a1);
                  LODWORD(v69) = 0;
                  LogicCharacterServer::triggerPushback(v18, v39, v40, *(a1 + 448), 0, 0, 0, 0, 0, 0, 0, 0, 0, v69, 0);
                }
              }
            }
          }
        }
      }
    }
  }
  v41 = v13;
  *(a1 + 252) = 0;
  v42 = LogicGameObjectServer::getX(a1);
  v43 = LogicTileMap::logicToTile(v42);
  v44 = LogicGameObjectServer::getY(a1);
  v45 = LogicTileMap::logicToTile(v44);
  v46 = v45 - 4;
  v47 = v45 + 4;
  v48 = LogicMath::clamp(v43 - 4, 0, *(TileMap + 144) - 1);
  v72 = LogicMath::clamp(v46, 0, *(TileMap + 148) - 1);
  v49 = LogicMath::clamp(v43 + 4, 0, *(TileMap + 144) - 1);
  v50 = LogicMath::clamp(v47, 0, *(TileMap + 148) - 1);
  v70 = v49;
  LogicGameObjectServer::getLogicBattleModeServer(a1);
  if ( v48 <= v49 )
  {
    v76 = v41 * v41;
    do
    {
      if ( v72 <= v50 )
      {
        v52 = 300 * v72 + 150;
        v53 = v72;
        do
        {
          Tile = LogicTileMap::getTile(TileMap, v48, v53);
          if ( Tile )
          {
            v55 = Tile;
            if ( (LogicTileData::isDestructibleAny(*Tile) & 1) != 0
              && ((LogicTileData::isDestructibleAny(*v55) & 1) == 0
               || (LogicTileData::blocksProjectiles(*v55) & 1) != 0
               || (LogicTileData::blocksMovement(*v55) & 1) != 0) )
            {
              v56 = 300 * v48 + 150 - LogicGameObjectServer::getX(a1);
              v57 = v52 - LogicGameObjectServer::getY(a1);
              v58 = v56 * v56 + v57 * v57;
              if ( v58 <= v76 )
              {
                v59 = LogicMath::getAngle(v56, v57);
                v60 = LogicMath::sqrt(v58);
                v61 = LogicMath::getAngleBetween(Angle, v59);
                v62 = LogicGamePlayUtil::weaponSpreadToAngleRad(a6);
                v63 = LogicGamePlayUtil::radToDeg(v62);
                v64 = v63 + (v63 < 0);
                if ( v60 < 301 || v61 <= (v64 >> 1) + 10 )
                {
                  if ( v60 )
                  {
                    v56 = (LogicMath::max(1, v60 - 300) * v56) / v60;
                    v57 = (LogicMath::max(1, v60 - 300) * v57) / v60;
                  }
                  v65 = LogicGameObjectServer::getX(a1);
                  v66 = LogicGameObjectServer::getY(a1);
                  v67 = LogicGameObjectServer::getX(a1) + v56;
                  v68 = LogicGameObjectServer::getY(a1);
                  if ( (LogicTileMap::isPlayerLineOfSightClear(TileMap, v65, v66, v67, v68 + v57) & 1) != 0 )
                    LogicTileMap::destroyTile(TileMap, v48, v53, 1);
                }
              }
            }
          }
          v51 = v53++ < v50;
          v52 += 300;
        }
        while ( v51 );
      }
      v51 = v48++ < v70;
    }
    while ( v51 );
  }
}
// 7410A4: variable 'v69' is possibly undefined
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (000000000074140C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getClosestEnemy(
        __int64 a1,
        int a2,
        int a3,
        char a4,
        char a5,
        __int64 a6,
        char a7,
        char a8,
        char a9)
{
  __int64 LogicBattleModeServer; // x0
  int v17; // w0
  int v18; // w0
  unsigned int v19; // w21
  __int64 v20; // x0
  char isPlayFieldMirroredForPlayer; // w24
  int v22; // w8
  _BOOL4 v23; // w21
  __int64 GameObjects; // x0
  __int64 v25; // x22
  _QWORD *v26; // x25
  __int64 v27; // x26
  int v28; // w21
  __int64 v29; // x28
  __int64 Data; // x0
  __int64 v31; // x0
  int isBoss; // w27
  __int64 v33; // x0
  unsigned int v34; // w8
  int v35; // w8
  int v36; // w9
  int v37; // w20
  _BOOL4 v38; // w24
  __int64 v39; // x0
  int isHero; // w0
  int v41; // w1
  __int64 v42; // x0
  __int64 v43; // x0
  int v44; // w24
  int v45; // w20
  int v46; // w27
  int v47; // w24
  int v48; // w20
  int v49; // w0
  int v50; // w3
  int v51; // w27
  __int64 v52; // x0
  __int64 v53; // x9
  int v54; // w20
  __int64 v55; // x0
  char v56; // w0
  __int64 v57; // x0
  int v58; // w8
  char isTargetVisibleToAttack; // w0
  int GlobalID; // w0
  __int64 v61; // x8
  unsigned int v63; // w20
  unsigned int v64; // w20
  unsigned int v65; // w0
  unsigned int v66; // w20
  unsigned int v67; // w0
  unsigned int v68; // w20
  unsigned int v69; // w0
  unsigned int v70; // w20
  unsigned int v71; // w0
  char isPlayerLineOfSightClear; // w0
  int v73; // w8
  __int64 v74; // x8
  unsigned int v76; // [xsp+10h] [xbp-A0h]
  int v77; // [xsp+14h] [xbp-9Ch]
  unsigned int v78; // [xsp+14h] [xbp-9Ch]
  unsigned int v79; // [xsp+14h] [xbp-9Ch]
  int v80; // [xsp+18h] [xbp-98h]
  unsigned int v81; // [xsp+18h] [xbp-98h]
  unsigned int v82; // [xsp+18h] [xbp-98h]
  int v83; // [xsp+1Ch] [xbp-94h]
  unsigned int v84; // [xsp+1Ch] [xbp-94h]
  unsigned int v85; // [xsp+1Ch] [xbp-94h]
  int v86; // [xsp+20h] [xbp-90h]
  unsigned int v87; // [xsp+20h] [xbp-90h]
  unsigned int v88; // [xsp+20h] [xbp-90h]
  unsigned int v89; // [xsp+20h] [xbp-90h]
  unsigned int v90; // [xsp+20h] [xbp-90h]
  int v91; // [xsp+24h] [xbp-8Ch]
  char v92; // [xsp+28h] [xbp-88h]
  char v93; // [xsp+2Ch] [xbp-84h]
  int v94; // [xsp+30h] [xbp-80h]
  char v95; // [xsp+34h] [xbp-7Ch]
  unsigned int v96; // [xsp+3Ch] [xbp-74h]
  __int64 TileMap; // [xsp+40h] [xbp-70h]
  char v99; // [xsp+54h] [xbp-5Ch]
  __int64 v100; // [xsp+58h] [xbp-58h]

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v17 = LogicGameObjectServer::getX(a1);
  LogicTileMap::logicToPathFinderTile(v17);
  v18 = LogicGameObjectServer::getY(a1);
  LogicTileMap::logicToPathFinderTile(v18);
  v19 = *(a1 + 64);
  v20 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  isPlayFieldMirroredForPlayer = LogicBattleModeServer::isPlayFieldMirroredForPlayer(v19, *(v20 + 236));
  if ( *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 236) == 8 )
  {
    v22 = *(a1 + 624);
    v23 = v22 < 500;
    v99 = (v22 > 499) | a4;
  }
  else
  {
    v99 = a4;
    v23 = 1;
  }
  GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
  v25 = *(GameObjects + 12);
  if ( v25 >= 1 )
  {
    v26 = GameObjects;
    v94 = 999999999;
    v91 = v23;
    v93 = a7;
    v27 = 0;
    v28 = a3 - 2;
    v92 = a5 & 1;
    v100 = 0;
    v95 = isPlayFieldMirroredForPlayer & 1;
    v96 = 100 * a2 * 100 * a2;
    while ( 1 )
    {
      v29 = *(*v26 + 8 * v27);
      if ( (*(*v29 + 64LL))(v29) )
        return v100;
      switch ( v28 )
      {
        case 0:
          Data = LogicGameObjectServer::getData(v29);
          if ( (LogicCharacterData::isHero(Data) & 1) != 0 )
            goto LABEL_20;
          v31 = LogicGameObjectServer::getData(v29);
          isBoss = LogicCharacterData::isBoss(v31);
          break;
        case 1:
          isBoss = *(LogicGameObjectServer::getData(v29) + 412) == 6;
          break;
        case 2:
          isBoss = *(LogicGameObjectServer::getData(v29) + 412) != 6;
          break;
        case 3:
          v33 = LogicGameObjectServer::getData(v29);
          if ( LogicCharacterData::getSpeed(v33) > 0 || *(LogicGameObjectServer::getData(v29) + 412) == 7 )
          {
            if ( !*(v29 + 344) )
              goto LABEL_20;
            v34 = *(v29 + 452) - 1;
            if ( v34 > 9 )
              goto LABEL_20;
            isBoss = (0x1BEu >> v34) & 1;
          }
          else
          {
            isBoss = 0;
          }
          break;
        default:
LABEL_20:
          isBoss = 1;
          break;
      }
      v35 = *(v29 + 64);
      v36 = *(a1 + 64);
      if ( v35 == v36 || (a8 & 1) != 0 )
      {
        v37 = 0;
        if ( v35 == v36 && (a8 & 1) != 0 )
        {
          v39 = LogicGameObjectServer::getData(v29);
          isHero = LogicCharacterData::isHero(v39);
          v35 = *(v29 + 64);
          v37 = isHero;
        }
        if ( v35 != -1 )
        {
LABEL_30:
          v38 = *(LogicGameObjectServer::getData(v29) + 478) == 0;
          goto LABEL_31;
        }
      }
      else
      {
        v37 = 1;
        if ( v35 != -1 )
          goto LABEL_30;
      }
      if ( !*(v29 + 1092) )
        goto LABEL_30;
      v38 = 0;
LABEL_31:
      if ( (isBoss & v38 & v37 & (*(*v29 + 96LL))(v29)) == 1
        && (!*(v29 + 344) || (LogicGamePlayUtil::isJumpCharge(*(v29 + 452), v41) & 1) == 0) )
      {
        v42 = LogicGameObjectServer::getData(v29);
        if ( (LogicCharacterData::isCarryable(v42) & 1) == 0
          && !*(v29 + 643)
          && !*(v29 + 280)
          && (!*(v29 + 580)
           || *(v29 + 581)
           || *(v29 + 856)
           || *(LogicGameObjectServer::getData(a1) + 412) == 6
           || (a8 & 1) != 0) )
        {
          if ( (a8 & 1) == 0
            || (*(v29 + 176) < *(v29 + 180) || (a9 & 1) != 0)
            && (v43 = LogicGameObjectServer::getData(v29), (LogicCharacterData::isHero(v43) & 1) != 0) )
          {
            v44 = LogicGameObjectServer::getX(v29);
            v45 = LogicGameObjectServer::getX(a1);
            v86 = LogicGameObjectServer::getY(v29);
            v46 = LogicGameObjectServer::getY(a1);
            if ( (v99 & 1) != 0 )
              goto LABEL_81;
            v80 = LogicGameObjectServer::getX(a1);
            v77 = LogicGameObjectServer::getY(a1);
            v83 = v44;
            v47 = v45;
            v48 = LogicGameObjectServer::getX(v29);
            v49 = LogicGameObjectServer::getY(v29);
            v50 = v48;
            v45 = v47;
            v44 = v83;
            if ( (LogicTileMap::isInsideVisibilityRect(TileMap, v80, v77, v50, v49, 0, 0, 0, v95) & 1) != 0 )
            {
LABEL_81:
              v51 = (v44 - v45) * (v44 - v45) + (v86 - v46) * (v86 - v46);
              if ( v51 <= v96 )
              {
                v52 = LogicGameObjectServer::getData(v29);
                if ( *(a1 + 60) != -1 )
                  goto LABEL_48;
                v54 = *(v52 + 412);
                v55 = LogicGameObjectServer::getData(v29);
                v56 = LogicCharacterData::isHero(v55);
                v53 = a6;
                if ( (v56 & 1) == 0 )
                {
                  if ( ((v54 == 6) & ~v91) != 0 )
                  {
                    v51 = 0;
                  }
                  else
                  {
                    v57 = LogicGameObjectServer::getData(a1);
                    if ( (LogicCharacterData::isBoss(v57) & 1) != 0 )
                      v58 = 1440000;
                    else
                      v58 = 360000;
                    v51 += v58;
LABEL_48:
                    v53 = a6;
                  }
                }
                if ( v51 < v94 )
                {
                  if ( (v99 & 1) != 0
                    || (isTargetVisibleToAttack = LogicCharacterServer::isTargetVisibleToAttack(a1, v29, v92),
                        v53 = a6,
                        (isTargetVisibleToAttack & 1) != 0) )
                  {
                    if ( v53 )
                    {
                      GlobalID = LogicGameObjectServer::getGlobalID(v29);
                      v61 = *(a6 + 12);
                      while ( v61 >= 1 )
                      {
                        if ( *(*a6 + 4 * v61-- - 4) == GlobalID )
                          goto LABEL_8;
                      }
                    }
                    if ( (v93 & 1) != 0 )
                    {
                      v63 = LogicGameObjectServer::getX(a1) + 200;
                      v78 = LogicGameObjectServer::getX(a1) - 200;
                      v81 = LogicGameObjectServer::getY(a1) + 200;
                      v84 = LogicGameObjectServer::getY(a1) - 200;
                      v87 = LogicMath::clamp(v63, 1, (*(TileMap + 152) - 2));
                      v79 = LogicMath::clamp(v78, 1, (*(TileMap + 152) - 2));
                      v82 = LogicMath::clamp(v81, 1, (*(TileMap + 156) - 2));
                      v76 = LogicMath::clamp(v84, 1, (*(TileMap + 156) - 2));
                      v85 = LogicGameObjectServer::getY(a1);
                      v64 = LogicGameObjectServer::getX(v29);
                      v65 = LogicGameObjectServer::getY(v29);
                      if ( (LogicTileMap::isPlayerLineOfSightClear(TileMap, v87, v85, v64, v65) & 1) != 0 )
                      {
                        v88 = LogicGameObjectServer::getY(a1);
                        v66 = LogicGameObjectServer::getX(v29);
                        v67 = LogicGameObjectServer::getY(v29);
                        if ( (LogicTileMap::isPlayerLineOfSightClear(TileMap, v79, v88, v66, v67) & 1) != 0 )
                        {
                          v89 = LogicGameObjectServer::getX(a1);
                          v68 = LogicGameObjectServer::getX(v29);
                          v69 = LogicGameObjectServer::getY(v29);
                          if ( (LogicTileMap::isPlayerLineOfSightClear(TileMap, v89, v82, v68, v69) & 1) != 0 )
                          {
                            v90 = LogicGameObjectServer::getX(a1);
                            v70 = LogicGameObjectServer::getX(v29);
                            v71 = LogicGameObjectServer::getY(v29);
                            isPlayerLineOfSightClear = LogicTileMap::isPlayerLineOfSightClear(
                                                         TileMap,
                                                         v90,
                                                         v76,
                                                         v70,
                                                         v71);
                            v73 = v94;
                            if ( (isPlayerLineOfSightClear & 1) != 0 )
                              v73 = v51;
                            v94 = v73;
                            v74 = v100;
                            if ( (isPlayerLineOfSightClear & 1) != 0 )
                              v74 = v29;
                            v100 = v74;
                          }
                        }
                      }
                    }
                    else
                    {
                      v94 = v51;
                      v100 = v29;
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_8:
      if ( ++v27 == v25 )
        return v100;
    }
  }
  return 0;
}
// 7416CC: variable 'v41' is possibly undefined
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 19582C: using guessed type __int64 __fastcall LogicGameObjectServer::getGlobalID(_QWORD);
// 27FB48: using guessed type __int64 __fastcall LogicGameObjectServer::getData(_QWORD);
// 354CB0: using guessed type __int64 __fastcall LogicCharacterData::isBoss(_QWORD);
// 403FEC: using guessed type _QWORD LogicGamePlayUtil::isJumpCharge(LogicGamePlayUtil *__hidden this, int);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 519790: using guessed type __int64 __fastcall LogicBattleModeServer::getTileMap(_QWORD);
// 532158: using guessed type __int64 __fastcall LogicCharacterData::isHero(_QWORD);
// 55793C: using guessed type __int64 __fastcall LogicBattleModeServer::isPlayFieldMirroredForPlayer(_QWORD, _QWORD);
// 55D7A8: using guessed type __int64 __fastcall LogicMath::clamp(_QWORD, _QWORD, _QWORD);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 75D4A0: using guessed type __int64 __fastcall LogicCharacterData::getSpeed(_QWORD);
// 86F5B0: using guessed type __int64 __fastcall LogicTileMap::isPlayerLineOfSightClear(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 8C0B70: using guessed type __int64 __fastcall LogicCharacterData::isCarryable(_QWORD);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);

//----- (0000000000744134) ----------------------------------------------------
bool __fastcall LogicCharacterServer::gotDamageThisTick(__int64 a1, int a2)
{
  return *(a1 + 472) == a2;
}

//----- (00000000007597B4) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getCurrentCastingSkill(__int64 a1)
{
  int v1; // w8
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 Data; // x0

  v1 = *(a1 + 332);
  if ( v1 < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(*(a1 + 320) + 8 * v3);
    if ( *(v4 + 32) )
      break;
LABEL_3:
    if ( ++v3 >= v1 )
      return 0;
  }
  Data = LogicSkillServer::getData(*(*(a1 + 320) + 8 * v3));
  if ( LogicSkillData::getCastingTime(Data) <= 0 )
  {
    v1 = *(a1 + 332);
    goto LABEL_3;
  }
  return LogicSkillServer::getData(v4);
}

//----- (000000000075B020) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::isForcedVisible(__int64 a1)
{
  __int64 v1; // x20
  unsigned int v3; // w8
  __int64 result; // x0

  v1 = *(a1 + 856);
  v3 = *(LogicGameObjectServer::getData(a1) + 412);
  if ( v3 > 0xC )
    return v1 || ((*(*a1 + 96LL))(a1) & 1) == 0 || *(a1 + 836) > 0 || *(a1 + 344) != 0;
  result = 1;
  if ( ((1 << v3) & 0x1840) == 0 )
    return v1 || ((*(*a1 + 96LL))(a1) & 1) == 0 || *(a1 + 836) > 0 || *(a1 + 344) != 0;
  return result;
}

//----- (000000000075E5DC) ----------------------------------------------------
__int64 LogicCharacterServer::getReloadTimeTicks()
{
  return 0;
}

//----- (0000000000764864) ----------------------------------------------------
unsigned __int64 __fastcall LogicCharacterServer::getCurrentAttackSpeedTicks(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20
  int v4; // w8
  int v6; // w8
  __int64 i; // x21
  __int64 v8; // x20
  __int64 Data; // x0
  __int64 v10; // x0
  int CastingTime; // w0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  int AttackSpeedTicks; // w0

  if ( *(a1 + 332) >= 1 )
  {
    v2 = 0;
    while ( 1 )
    {
      v3 = *(*(a1 + 320) + 8 * v2);
      if ( !*(LogicSkillServer::getData(v3) + 192) && *(v3 + 8) > 0 )
        break;
      if ( ++v2 >= *(a1 + 332) )
        goto LABEL_8;
    }
    v4 = *(a1 + 228);
    if ( v4 >= 1 )
      return v4 / 0x32uLL;
  }
LABEL_8:
  if ( *(a1 + 432) >= 1 )
  {
    v6 = *(a1 + 332);
    if ( v6 >= 1 )
    {
      for ( i = 0; i < v6; ++i )
      {
        v8 = *(*(a1 + 320) + 8 * i);
        if ( *(v8 + 32) )
        {
          Data = LogicSkillServer::getData(*(*(a1 + 320) + 8 * i));
          if ( LogicSkillData::getCastingTime(Data) > 0 )
          {
            v10 = LogicSkillServer::getData(v8);
            CastingTime = LogicSkillData::getCastingTime(v10);
            return (CastingTime / 50);
          }
          v6 = *(a1 + 332);
        }
      }
    }
  }
  v12 = LogicGameObjectServer::getData(a1);
  if ( (LogicCharacterData::isBoss(v12) & 1) != 0
    || (v13 = *(LogicGameObjectServer::getData(a1) + 432)) == 0
    || *(v13 + 192) )
  {
    v14 = LogicGameObjectServer::getData(a1);
    AttackSpeedTicks = LogicCharacterData::getAttackSpeedTicks(v14);
    return LogicMath::max(1, AttackSpeedTicks);
  }
  else
  {
    CastingTime = LogicSkillData::getMsBetweenAttacks(v13);
    return (CastingTime / 50);
  }
}

//----- (00000000007B550C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::tickSelfDestruct(__int64 a1)
{
  __int64 Data; // x0
  __int64 v3; // x0
  __int64 DeathAreaEffect; // x0
  int Radius; // w21
  __int64 GameObjects; // x0
  __int64 v7; // x24
  _QWORD *v8; // x20
  __int64 v9; // x25
  int v10; // w26
  __int64 v11; // x22
  int v12; // w23
  int v13; // w21
  int v14; // w8
  __int64 v15; // x0
  int v16; // w27
  unsigned int v17; // w22
  int v18; // w23
  unsigned int v19; // w21
  int v20; // w20
  int v21; // w21
  int v22; // w0
  __int64 v23; // x0
  __int64 result; // x0
  __int64 LogicBattleModeServer; // x0
  __int64 v26; // x0
  int SelfDamagePerSecond; // w0

  Data = LogicGameObjectServer::getData(a1);
  if ( LogicCharacterData::hasSelfDestruct(Data) && *(a1 + 120) != 4 && (!*(a1 + 345) || !*(a1 + 643)) )
  {
    v3 = LogicGameObjectServer::getData(a1);
    DeathAreaEffect = LogicCharacterData::getDeathAreaEffect(v3);
    Radius = LogicAreaEffectData::getRadius(DeathAreaEffect);
    GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
    v7 = *(GameObjects + 12);
    if ( v7 >= 1 )
    {
      v8 = GameObjects;
      v9 = 0;
      v10 = Radius - 300;
      do
      {
        v11 = *(*v8 + 8 * v9);
        if ( (*(*v11 + 64LL))(v11) )
          break;
        v12 = LogicGameObjectServer::getX(v11);
        v13 = LogicGameObjectServer::getY(v11);
        if ( ((*(*v11 + 96LL))(v11) & 1) != 0 )
        {
          v14 = *(v11 + 64);
          if ( v14 != *(a1 + 64)
            && (v14 != -1 || !*(v11 + 1092))
            && (!*(v11 + 344) || (LogicGamePlayUtil::isJumpCharge(*(v11 + 452)) & 1) == 0) )
          {
            v15 = LogicGameObjectServer::getData(v11);
            if ( !LogicCharacterData::isCarryable(v15) && !*(v11 + 643) )
            {
              v16 = v10 + (*(*v11 + 80LL))(v11);
              v17 = v12 - LogicGameObjectServer::getX(a1);
              v18 = LogicGameObjectServer::getY(a1);
              if ( LogicMath::abs(v17) <= v16 )
              {
                v19 = v13 - v18;
                if ( LogicMath::abs(v19) <= v16 && v17 * v17 + v19 * v19 <= v16 * v16 )
                {
                  v20 = *(a1 + 176);
                  v21 = LogicGameObjectServer::getX(a1);
                  v22 = LogicGameObjectServer::getY(a1);
                  LogicCharacterServer::causeDamage(a1, -1, v20, 0, 0, 0, v21, v22, 0, 0, 0, 1, 1, 0);
                  break;
                }
              }
            }
          }
        }
        ++v9;
      }
      while ( v7 != v9 );
    }
  }
  v23 = LogicGameObjectServer::getData(a1);
  result = LogicCharacterData::getSelfDamagePerSecond(v23);
  if ( result >= 1 && *(a1 + 120) != 4 )
  {
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    result = LogicBattleModeServer::getTick(LogicBattleModeServer);
    if ( !((result - *(a1 + 424)) % 20) )
    {
      v26 = LogicGameObjectServer::getData(a1);
      SelfDamagePerSecond = LogicCharacterData::getSelfDamagePerSecond(v26);
      return LogicCharacterServer::causeDamage(a1, -1, SelfDamagePerSecond, 0, 0, 0, 0, 0, 0, 1, 0, 1, 0, 0);
    }
  }
  return result;
}
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (00000000007B9874) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::activateSkill(__int64 a1, int a2, signed int a3, signed int a4)
{
  __int64 Data; // x0
  __int64 v9; // x8

  Data = LogicGameObjectServer::getData(a1);
  v9 = 440;
  if ( !a2 )
    v9 = 432;
  return LogicCharacterServer::activateSkill(a1, *(Data + v9), a3, a4);
}

//----- (00000000007BEB4C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::setCharacterSummoningVariables(
        __int64 result,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  *(result + 1000) = a2;
  *(result + 1008) = a3;
  *(result + 1012) = a4;
  *(result + 1016) = a5;
  *(result + 1024) = a6;
  return result;
}

//----- (00000000007BED3C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::triggerLowerCooldowns(__int64 result, int a2)
{
  __int64 v2; // x19
  __int64 v4; // x21
  __int64 v5; // x22

  if ( *(result + 332) >= 1 )
  {
    v2 = result;
    v4 = 0;
    do
    {
      v5 = *(*(v2 + 320) + 8 * v4);
      result = LogicMath::max(0, *(v5 + 12) - a2);
      *(v5 + 12) = result;
      ++v4;
    }
    while ( v4 < *(v2 + 332) );
  }
  return result;
}

//----- (00000000007C26A0) ----------------------------------------------------
void __fastcall LogicCharacterServer::setImmunity(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v8; // x20
  int v9; // w22
  int v10; // w23
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x21
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  __int64 v29; // x8

  v8 = ___Znwm(0x10u);
  LogicImmunityServer::LogicImmunityServer(v8, a2, a3, a4);
  v9 = *(a1 + 956);
  if ( v9 != *(a1 + 952) )
    goto LABEL_22;
  v10 = 2 * v9 ? 2 * v9 : 5;
  if ( v9 >= v10 )
    goto LABEL_22;
  if ( v10 >> 61 )
    v11 = -1;
  else
    v11 = 8LL * v10;
  v12 = ___Znam(v11);
  v13 = *(a1 + 944);
  v14 = (v9 - 1);
  v15 = v12;
  if ( v9 >= 1 )
  {
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = 8 * v14 + 8;
      if ( v12 >= v13 + v19 || (v20 = v12 + v19 > v13, v17 = v9, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v9 - (v16 & 0xFFFFFFFC);
        v23 = &v13[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v13 + 2);
        v25 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v22 - 1) = v26;
          *v22 = v27;
          v22 += 2;
        }
        while ( v25 );
        v13 = v23;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v17 = v9;
      v18 = v12;
    }
    do
    {
      v28 = *v13++;
      --v17;
      *v18++ = v28;
    }
    while ( v17 > 0 );
LABEL_18:
    v13 = *(a1 + 944);
  }
  if ( v13 )
  {
    ___ZdaPv(v13);
    v9 = *(a1 + 956);
  }
  *(a1 + 944) = v15;
  *(a1 + 952) = v10;
LABEL_22:
  v29 = *(a1 + 944);
  *(a1 + 956) = v9 + 1;
  *(v29 + 8LL * v9) = v8;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007CBAB0) ----------------------------------------------------
__int64 LogicCharacterServer::isSprintActive()
{
  return 0;
}

//----- (00000000007DBF44) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getDeathEffect(__int64 a1)
{
  __int64 Data; // x0

  Data = LogicGameObjectServer::getData(a1);
  return LogicCharacterData::getDeathEffect(Data);
}

//----- (00000000007DEB48) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::cancelSkill(__int64 a1)
{
  __int64 v3; // x22
  int v4; // w21
  __int64 v5; // x20
  __int64 LogicBattleModeServer; // x0

  if ( *(a1 + 344) )
    return 0;
  if ( *(a1 + 332) < 1 )
    return 0;
  v3 = 0;
  v4 = 0;
  do
  {
    v5 = *(*(a1 + 320) + 8 * v3);
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
    ++v3;
    v4 |= LogicSkillServer::interrupt(v5, a1, 0);
  }
  while ( v3 < *(a1 + 332) );
  if ( (v4 & 1) == 0 )
    return 0;
  *(a1 + 432) = 0;
  *(a1 + 596) = 0;
  return 1;
}

//----- (00000000007E0614) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getSkillHoldedTicks(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0

  if ( (*(a1 + 916) & 0x80000000) != 0 )
    return 0;
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  return LogicBattleModeServer::getTicksGone(LogicBattleModeServer) - *(a1 + 916);
}

//----- (00000000007E13D4) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getWeaponSkill(__int64 a1)
{
  return *(LogicGameObjectServer::getData(a1) + 432);
}

//----- (00000000007FD2AC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::pathFindToNextTarget(__int64 result)
{
  int v1; // w8
  bool v2; // vf
  __int64 v3; // x19
  __int64 Data; // x0
  __int64 GameObjectByID; // x20
  int v6; // w8
  __int64 LogicBattleModeServer; // x0
  __int64 TileMap; // x21
  int v9; // w0
  int v10; // w22
  int v11; // w0
  int v12; // w0
  int v13; // w23
  int v14; // w24
  int v15; // w21
  __int64 v16; // x0
  int *LogicRandom; // x0
  signed int v18; // w21
  __int64 v19; // x0
  __int64 v20; // x0
  signed int v21; // w21
  int v22; // w20
  __int64 v23; // x0
  int *v24; // x0
  signed int v25; // w20
  __int64 v26; // x0
  __int64 v27; // x0
  signed int v28; // w20
  int v29; // w22
  int v30; // w21
  __int64 v31; // x0
  int *v32; // x0
  int v33; // w20
  signed int v34; // w21
  __int64 v35; // x0
  __int64 v36; // x0
  int v37; // w22
  __int64 v38; // x0
  int *v39; // x0
  signed int v40; // w20
  __int64 v41; // x0
  __int64 v42; // x0
  char canUseFastTravel; // w0

  v1 = *(result + 1036);
  v2 = __OFSUB__(v1--, 1);
  *(result + 1036) = v1;
  if ( (v1 < 0) ^ v2 | (v1 == 0) )
  {
    v3 = result;
    result = LogicGameObjectServer::getData(result);
    if ( *(result + 412) != 3 )
    {
      result = LogicGameObjectServer::getData(v3);
      if ( *(result + 412) != 11 )
      {
        result = LogicGameObjectServer::getData(v3);
        if ( *(result + 412) != 8 )
        {
          result = LogicGameObjectServer::getData(v3);
          if ( *(result + 412) != 12 )
          {
            Data = LogicGameObjectServer::getData(v3);
            result = LogicCharacterData::isDecoy(Data);
            if ( (result & 1) == 0 )
            {
              GameObjectByID = LogicGameObjectManagerServer::getGameObjectByID(*(v3 + 24), *(v3 + 264));
              result = LogicGameObjectServer::getData(v3);
              v6 = *(result + 412);
              if ( GameObjectByID )
              {
                if ( v6 != 2 )
                {
LABEL_20:
                  *(v3 + 1036) = 20;
                  return result;
                }
                LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(v3);
                TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
                v9 = LogicGameObjectServer::getX(GameObjectByID);
                v10 = LogicTileMap::logicToPathFinderTile(v9) / 3;
                v11 = LogicGameObjectServer::getY(GameObjectByID);
                v12 = LogicTileMap::logicToPathFinderTile(v11);
                v13 = *(LogicTileMap::getTile(TileMap, v10, v12 / 3) + 56);
                if ( v13 )
                  v14 = 150;
                else
                  v14 = 450;
                v15 = LogicGameObjectServer::getX(GameObjectByID) - v14;
                v16 = LogicGameObjectServer::getLogicBattleModeServer(v3);
                LogicRandom = LogicBattleModeServer::getLogicRandom(v16);
                v18 = v15 + LogicRandom::rand(LogicRandom, (2 * v14) | 1u);
                v19 = LogicGameObjectServer::getLogicBattleModeServer(v3);
                v20 = LogicBattleModeServer::getTileMap(v19);
                v21 = LogicMath::clamp(v18, 1u, *(v20 + 152) - 2);
                v22 = LogicGameObjectServer::getY(GameObjectByID) - v14;
                v23 = LogicGameObjectServer::getLogicBattleModeServer(v3);
                v24 = LogicBattleModeServer::getLogicRandom(v23);
                v25 = v22 + LogicRandom::rand(v24, (2 * v14) | 1u);
                v26 = LogicGameObjectServer::getLogicBattleModeServer(v3);
                v27 = LogicBattleModeServer::getTileMap(v26);
                v28 = LogicMath::clamp(v25, 1u, *(v27 + 156) - 2);
                if ( v13 )
                {
                  result = LogicCharacterServer::aiMoveToPreferForest(v3, v21, v28, 0, 0, 1, 0, 0, 0);
                  goto LABEL_20;
                }
              }
              else
              {
                if ( v6 == 5 )
                  v29 = 3000;
                else
                  v29 = 300;
                v30 = LogicGameObjectServer::getX(v3) - v29;
                v31 = LogicGameObjectServer::getLogicBattleModeServer(v3);
                v32 = LogicBattleModeServer::getLogicRandom(v31);
                v33 = (2 * v29) | 1;
                v34 = v30 + LogicRandom::rand(v32, v33);
                v35 = LogicGameObjectServer::getLogicBattleModeServer(v3);
                v36 = LogicBattleModeServer::getTileMap(v35);
                v21 = LogicMath::clamp(v34, 1u, *(v36 + 152) - 2);
                v37 = LogicGameObjectServer::getY(v3) - v29;
                v38 = LogicGameObjectServer::getLogicBattleModeServer(v3);
                v39 = LogicBattleModeServer::getLogicRandom(v38);
                v40 = v37 + LogicRandom::rand(v39, v33);
                v41 = LogicGameObjectServer::getLogicBattleModeServer(v3);
                v42 = LogicBattleModeServer::getTileMap(v41);
                v28 = LogicMath::clamp(v40, 1u, *(v42 + 156) - 2);
              }
              canUseFastTravel = LogicGamePlayUtil::canUseFastTravel(v3);
              result = LogicCharacterServer::moveTo(v3, v21, v28, 0, 0, 0, canUseFastTravel & 1);
              goto LABEL_20;
            }
          }
        }
      }
    }
  }
  return result;
}

//----- (000000000085E110) ----------------------------------------------------
// Alternative name is '_ZN20LogicCharacterServerC1EPK9LogicData'
__int64 __fastcall LogicCharacterServer::LogicCharacterServer(__int64 a1, __int64 a2)
{
  int v3; // w8
  __int64 Data; // x20
  __int64 **v5; // x23
  __int64 v6; // x21
  int v7; // w24
  int v8; // w25
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x22
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  __int64 v27; // x8
  __int64 v28; // x21
  int v29; // w24
  int v30; // w25
  __int64 v31; // x0
  unsigned __int64 v32; // x0
  __int64 *v33; // x8
  __int64 v34; // x9
  unsigned __int64 v35; // x22
  __int64 v36; // x11
  int v37; // w9
  _QWORD *v38; // x10
  __int64 v39; // x9
  __int64 v40; // x10
  _OWORD *v41; // x14
  __int64 *v42; // x13
  __int128 *v43; // x8
  __int64 v44; // x15
  __int128 v45; // q0
  __int128 v46; // q1
  __int64 v47; // t1
  __int64 v48; // x8
  int Hitpoints; // w0
  bool isHero; // w21
  int v51; // w0
  int v52; // w8
  __int64 result; // x0
  bool v54; // w8

  LogicGameObjectServer::LogicGameObjectServer(a1, a2);
  *a1 = off_D387F8;
  LogicVector2::LogicVector2((a1 + 80));
  LogicVector2::LogicVector2((a1 + 88));
  LogicVector2::LogicVector2((a1 + 96));
  LogicVector2::LogicVector2((a1 + 104));
  LogicVector2::LogicVector2((a1 + 112));
  *(a1 + 320) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  LogicAttackSpecialParams::LogicAttackSpecialParams(a1 + 496);
  LogicVector2::LogicVector2((a1 + 608));
  *(a1 + 784) = 0u;
  *(a1 + 800) = 0u;
  *(a1 + 752) = 0u;
  *(a1 + 768) = 0u;
  *(a1 + 720) = 0u;
  *(a1 + 736) = 0u;
  LogicVector2::LogicVector2((a1 + 896));
  LogicVector2::LogicVector2((a1 + 904));
  *(a1 + 1128) = 0u;
  *(a1 + 928) = 0u;
  *(a1 + 944) = 0u;
  *(a1 + 960) = 0u;
  LogicVector2::LogicVector2((a1 + 1224));
  LogicVector2::LogicVector2((a1 + 1240));
  LogicVector2::LogicVector2((a1 + 1248));
  *(a1 + 1256) = 0u;
  LogicVector2::LogicVector2((a1 + 1304));
  *(a1 + 1336) = 0u;
  *(a1 + 1352) = 0u;
  LogicCharacterServer::initializeMembers(a1);
  v3 = *(a1 + 1292);
  *(a1 + 72) = 0x5A0000005ALL;
  if ( v3 < 0 )
  {
    *(a1 + 120) = 4;
    *(a1 + 1292) = -1;
  }
  Data = LogicGameObjectServer::getData(a1);
  if ( *(Data + 432) )
  {
    v5 = (a1 + 320);
    v6 = ___Znwm(0x30u);
    LogicSkillServer::LogicSkillServer(v6, *(Data + 432));
    v7 = *(a1 + 332);
    if ( v7 != *(a1 + 328) )
      goto LABEL_25;
    v8 = 2 * v7 ? 2 * v7 : 5;
    if ( v7 >= v8 )
      goto LABEL_25;
    if ( v8 >> 61 )
      v9 = -1;
    else
      v9 = 8LL * v8;
    v10 = ___Znam(v9);
    v11 = *v5;
    v12 = (v7 - 1);
    v13 = v10;
    if ( v7 < 1 )
    {
LABEL_22:
      if ( v11 )
      {
        ___ZdaPv(v11);
        v7 = *(a1 + 332);
      }
      *(a1 + 320) = v13;
      *(a1 + 328) = v8;
LABEL_25:
      v27 = *(a1 + 320);
      *(a1 + 332) = v7 + 1;
      *(v27 + 8LL * v7) = v6;
      v28 = ___Znwm(0x30u);
      LogicSkillServer::LogicSkillServer(v28, *(Data + 440));
      v29 = *(a1 + 332);
      if ( v29 != *(a1 + 328) || (2 * v29 ? (v30 = 2 * v29) : (v30 = 5), v29 >= v30) )
      {
LABEL_46:
        v48 = *(a1 + 320);
        *(a1 + 332) = v29 + 1;
        *(v48 + 8LL * v29) = v28;
        goto LABEL_47;
      }
      if ( v30 >> 61 )
        v31 = -1;
      else
        v31 = 8LL * v30;
      v32 = ___Znam(v31);
      v33 = *v5;
      v34 = (v29 - 1);
      v35 = v32;
      if ( v29 < 1 )
      {
LABEL_43:
        if ( v33 )
        {
          ___ZdaPv(v33);
          v29 = *(a1 + 332);
        }
        *(a1 + 320) = v35;
        *(a1 + 328) = v30;
        goto LABEL_46;
      }
      v36 = v34 + 1;
      if ( (v34 + 1) >= 4 )
      {
        v39 = 8 * v34 + 8;
        if ( v32 >= v33 + v39 || (v18 = v32 + v39 > v33, v37 = v29, v38 = v32, !v18) )
        {
          v40 = v36 & 0x1FFFFFFFCLL;
          v41 = (v32 + 16);
          v37 = v29 - (v36 & 0xFFFFFFFC);
          v42 = &v33[v40];
          v38 = (v32 + v40 * 8);
          v43 = (v33 + 2);
          v44 = v36 & 0x1FFFFFFFCLL;
          do
          {
            v45 = *(v43 - 1);
            v46 = *v43;
            v44 -= 4;
            v43 += 2;
            *(v41 - 1) = v45;
            *v41 = v46;
            v41 += 2;
          }
          while ( v44 );
          v33 = v42;
          if ( v36 == (v36 & 0x1FFFFFFFCLL) )
            goto LABEL_42;
        }
      }
      else
      {
        v37 = v29;
        v38 = v32;
      }
      do
      {
        v47 = *v33++;
        --v37;
        *v38++ = v47;
      }
      while ( v37 > 0 );
LABEL_42:
      v33 = *v5;
      goto LABEL_43;
    }
    v14 = v12 + 1;
    if ( (v12 + 1) >= 4 )
    {
      v17 = 8 * v12 + 8;
      if ( v10 >= v11 + v17 || (v18 = v10 + v17 > v11, v15 = v7, v16 = v10, !v18) )
      {
        v19 = v14 & 0x1FFFFFFFCLL;
        v20 = (v10 + 16);
        v15 = v7 - (v14 & 0xFFFFFFFC);
        v21 = &v11[v19];
        v16 = (v10 + v19 * 8);
        v22 = (v11 + 2);
        v23 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v20 - 1) = v24;
          *v20 = v25;
          v20 += 2;
        }
        while ( v23 );
        v11 = v21;
        if ( v14 == (v14 & 0x1FFFFFFFCLL) )
          goto LABEL_21;
      }
    }
    else
    {
      v15 = v7;
      v16 = v10;
    }
    do
    {
      v26 = *v11++;
      --v15;
      *v16++ = v26;
    }
    while ( v15 > 0 );
LABEL_21:
    v11 = *v5;
    goto LABEL_22;
  }
LABEL_47:
  Hitpoints = LogicCharacterData::getHitpoints(Data);
  *(a1 + 176) = Hitpoints;
  *(a1 + 180) = Hitpoints;
  *(a1 + 184) = Hitpoints;
  if ( LogicBattleModeServer::ART_TEST )
  {
    isHero = LogicCharacterData::isHero(Data);
    v51 = LogicCharacterData::getHitpoints(Data);
    v52 = 4 * v51;
    if ( !isHero )
      v52 = v51;
    *(a1 + 176) = v52;
    *(a1 + 180) = v52;
    *(a1 + 184) = v52;
  }
  result = LogicCharacterData::hasAutoAttack(Data);
  v54 = (result & 1) == 0 && (result = LogicCharacterData::getSpeed(Data), !result) && *(Data + 412) != 7;
  *(a1 + 1092) = v54;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D387F8: using guessed type void (__fastcall *off_D387F8[2])(LogicCharacterServer *__hidden this);
// 11F00C0: using guessed type char LogicBattleModeServer::ART_TEST;

//----- (0000000000862D78) ----------------------------------------------------
__int64 LogicCharacterServer::getParentCharacter()
{
  return 0;
}

//----- (0000000000863494) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::meleeAttack(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 Data; // x0
  int TileRange; // w0
  unsigned int v12; // w26
  __int64 v13; // x0
  __int64 result; // x0
  __int64 v15; // x27
  _QWORD *v16; // x22
  __int64 i; // x28
  _DWORD *v18; // x23
  int v19; // w24
  int v20; // w25
  int v21; // w24
  int v22; // w24
  int v23; // w25
  int v24; // w0
  int v25; // w23
  int v26; // w24
  int v27; // w23
  int v28; // w23
  int v29; // w24
  int v30; // w0

  Data = LogicGameObjectServer::getData(a1);
  TileRange = LogicCharacterData::getTileRange(Data);
  v12 = (100 * TileRange + 100) * (100 * TileRange + 100);
  v13 = LogicGameObjectServer::getData(a1);
  result = LogicCharacterData::meleeAutoattackDoesSplashDamage(v13);
  if ( (result & 1) != 0 )
  {
    result = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
    v15 = *(result + 12);
    if ( v15 >= 1 )
    {
      v16 = result;
      for ( i = 0; i != v15; ++i )
      {
        v18 = *(*v16 + 8 * i);
        result = (*(*v18 + 64LL))(v18);
        if ( result )
          break;
        result = (*(*v18 + 96LL))(v18);
        if ( (result & 1) != 0 && v18[16] != *(a1 + 64) )
        {
          v19 = LogicGameObjectServer::getX(v18);
          v20 = v19 - LogicGameObjectServer::getX(a1);
          v21 = LogicGameObjectServer::getY(v18);
          result = LogicGameObjectServer::getY(a1);
          if ( v20 * v20 + (v21 - result) * (v21 - result) <= v12 )
          {
            v22 = *(a1 + 60);
            v23 = LogicGameObjectServer::getX(a1);
            v24 = LogicGameObjectServer::getY(a1);
            result = LogicCharacterServer::causeDamage(v18, v22, a5, a6, a1, 1, v23, v24, 0, 0, *(a1 + 589), 0, 1, 0);
          }
        }
      }
    }
  }
  else if ( a2 )
  {
    v25 = LogicGameObjectServer::getX(a2);
    v26 = v25 - LogicGameObjectServer::getX(a1);
    v27 = LogicGameObjectServer::getY(a2);
    result = LogicGameObjectServer::getY(a1);
    if ( v26 * v26 + (v27 - result) * (v27 - result) <= v12 )
    {
      v28 = *(a1 + 60);
      v29 = LogicGameObjectServer::getX(a1);
      v30 = LogicGameObjectServer::getY(a1);
      result = LogicCharacterServer::causeDamage(a2, v28, a5, a6, a1, 1, v29, v30, 0, 0, *(a1 + 589), 0, 1, 0);
      if ( (result & 1) != 0 )
      {
        result = LogicGamePlayUtil::isHeroOrCoopNeutral(a2);
        if ( (result & 1) != 0 )
        {
          result = LogicGameObjectManagerServer::getGameObjectByID(*(a1 + 24), *(a1 + 264));
          if ( result )
            return (*(*result + 96LL))(result);
        }
      }
    }
  }
  return result;
}
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (00000000008638E4) ----------------------------------------------------
__int64 LogicCharacterServer::getReceivingDamagePercent()
{
  return 100;
}

//----- (0000000000870EA0) ----------------------------------------------------
__int64 LogicCharacterServer::getReloadSpeedChangePercent()
{
  return 0;
}

//----- (00000000008787EC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::kill(__int64 result)
{
  *(result + 176) = 0;
  return result;
}

//----- (00000000008794A4) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::tickNpcSkills(__int64 a1)
{
  __int64 result; // x0
  __int64 LogicBattleModeServer; // x0
  int TicksGone; // w20
  __int64 v5; // x22
  __int64 v6; // x21
  __int64 Data; // x0
  __int64 v8; // x21
  int v9; // w22
  __int64 v10; // x0
  signed int v11; // w22
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 TileMap; // x0
  signed int v15; // w22
  __int64 v16; // x0
  __int64 v17; // x0
  signed int v18; // w0

  result = LogicGameObjectServer::getData(a1);
  if ( *(result + 432) )
  {
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    TicksGone = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
    if ( *(a1 + 332) < 1 )
      goto LABEL_10;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(*(a1 + 320) + 8 * v5);
      if ( *(v6 + 32) )
      {
        Data = LogicSkillServer::getData(*(*(a1 + 320) + 8 * v5));
        if ( LogicSkillData::getCastingTime(Data) > 0 )
          break;
      }
      if ( *(v6 + 8) >= 1 )
        break;
      if ( ++v5 >= *(a1 + 332) )
        goto LABEL_10;
    }
    result = LogicSkillServer::getData(v6);
    if ( !result )
    {
LABEL_10:
      result = LogicCharacterServer::getClosestEnemy(a1, 35, 1, 0, 0, 0, 1, 0, 0);
      if ( result && TicksGone >= *(a1 + 420) + 120 && TicksGone >= *(a1 + 424) + 20 )
      {
        v8 = result;
        v9 = LogicGameObjectServer::getX(result);
        LODWORD(v8) = LogicGameObjectServer::getY(v8);
        v10 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        v11 = LogicBattleModeServer::getRandomInt(v10, -100, 100) + v9;
        v12 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        LODWORD(v8) = LogicBattleModeServer::getRandomInt(v12, -100, 100) + v8;
        v13 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        TileMap = LogicBattleModeServer::getTileMap(v13);
        v15 = LogicMath::clamp(v11, 1u, *(TileMap + 152) - 2);
        v16 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        v17 = LogicBattleModeServer::getTileMap(v16);
        v18 = LogicMath::clamp(v8, 1u, *(v17 + 156) - 2);
        result = LogicCharacterServer::AIactivateAllSkillsOfType(a1, 2, 0, 0, 0, v15, v18, 1, 1u, 1u, 1, 1);
        if ( (result & 1) != 0 )
          *(a1 + 420) = TicksGone;
      }
    }
  }
  return result;
}

//----- (000000000087B47C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getCarryableData(__int64 a1)
{
  __int64 Data; // x0

  Data = LogicGameObjectServer::getData(a1);
  return LogicCharacterData::getCarryableData(Data);
}

//----- (000000000087B8C8) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getRandomTileOnVisionRange(__int64 a1, int *a2)
{
  __int64 LogicBattleModeServer; // x0
  __int64 TileMap; // x21
  int v5; // w0
  int v6; // w22
  int v7; // w0
  int v8; // w0
  int v9; // w23
  int v10; // w24
  __int64 v11; // x0
  int RandomInt; // w25
  int v13; // w19
  int RotatedX; // w27
  int RotatedY; // w0
  signed int v16; // w8
  signed int v17; // w27
  int v18; // w26
  int v19; // w27
  __int64 Data; // x0
  bool isCarryable; // w28
  __int64 v22; // x0
  char v23; // w1
  __int64 result; // x0

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v5 = LogicGameObjectServer::getX(a1);
  v6 = LogicTileMap::logicToPathFinderTile(v5);
  v7 = LogicGameObjectServer::getY(a1);
  v8 = LogicTileMap::logicToPathFinderTile(v7);
  v9 = LogicTileMap::VISIBILITY_RAD_SUBTILES_X;
  v10 = v8;
  v11 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  RandomInt = LogicBattleModeServer::getRandomInt(v11, 360);
  v13 = 0;
  while ( 1 )
  {
    RotatedX = LogicMath::getRotatedX(v9, 0, (RandomInt + v13) % 360);
    RotatedY = LogicMath::getRotatedY(v9, 0, (RandomInt + v13) % 360);
    v16 = RotatedX + v6;
    v17 = RotatedY + v10;
    v18 = LogicMath::clamp(v16, 0, *(TileMap + 160) - 1);
    v19 = LogicMath::clamp(v17, 0, *(TileMap + 164) - 1);
    Data = LogicGameObjectServer::getData(a1);
    isCarryable = LogicCharacterData::isCarryable(Data);
    v22 = LogicGameObjectServer::getData(a1);
    if ( isCarryable )
      v23 = 2 * (LogicCharacterData::getCollisionRadius(v22) > 199);
    else
      v23 = (LogicCharacterData::isBoss(v22) & 1) != 0 ? 2 : 1;
    result = LogicTileMap::isPassablePathFinder(TileMap, v23, v18, v19, 0, 0);
    if ( (result & 1) != 0 )
      break;
    v13 += 18;
    if ( v13 == 360 )
    {
      v18 = -1;
      v19 = -1;
      break;
    }
  }
  *a2 = v18;
  a2[1] = v19;
  return result;
}
// E0F384: using guessed type int LogicTileMap::VISIBILITY_RAD_SUBTILES_X;

//----- (0000000000888D14) ----------------------------------------------------
bool __fastcall LogicCharacterServer::isAlien(__int64 a1, int a2)
{
  __int64 LogicBattleModeServer; // x0
  _BOOL8 result; // x0

  result = 1;
  if ( a2 != -1 )
  {
    if ( *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 172) != 3
      && *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 172) != 7 )
    {
      return 0;
    }
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    if ( LogicBattleModeServer::getPlayerCount(LogicBattleModeServer) - 1 != a2 )
      return 0;
  }
  return result;
}

//----- (000000000088B8CC) ----------------------------------------------------
_DWORD *__fastcall LogicCharacterServer::getClosestFriendlyHealTargetForAI(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  __int64 TileMap; // x28
  int v4; // w0
  int v5; // w0
  unsigned int v6; // w21
  __int64 v7; // x0
  __int64 GameObjects; // x0
  __int64 v9; // x21
  _QWORD *v10; // x23
  __int64 v11; // x22
  _DWORD *v12; // x26
  int v13; // w27
  _DWORD *v14; // x24
  int v15; // w20
  int v16; // w25
  __int64 Data; // x0
  char isHero; // w0
  int v19; // w20
  int v20; // w0
  int v21; // w0
  int v22; // w25
  int v23; // w26
  int v24; // w27
  int v25; // w0
  int v26; // w25
  __int64 v27; // x27
  LogicBattleModeServer *v28; // x0
  unsigned int v29; // w26
  unsigned int v30; // w0
  char isPositionVisibleToPlayerTeam; // w0
  __int64 TeamMemberPositions; // [xsp+10h] [xbp-70h]
  unsigned int v34; // [xsp+18h] [xbp-68h]
  unsigned int v35; // [xsp+1Ch] [xbp-64h]
  _DWORD *v36; // [xsp+20h] [xbp-60h]
  char isPlayFieldMirroredForPlayer; // [xsp+2Ch] [xbp-54h]

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v4 = LogicGameObjectServer::getX(a1);
  LogicTileMap::logicToPathFinderTile(v4);
  v5 = LogicGameObjectServer::getY(a1);
  LogicTileMap::logicToPathFinderTile(v5);
  v6 = *(a1 + 64);
  v7 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  isPlayFieldMirroredForPlayer = LogicBattleModeServer::isPlayFieldMirroredForPlayer(v6, *(v7 + 236));
  GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
  v9 = *(GameObjects + 12);
  if ( v9 < 1 )
    return 0;
  v10 = GameObjects;
  v11 = 0;
  v12 = 0;
  v13 = 999999999;
  do
  {
    v14 = *(*v10 + 8 * v11);
    if ( (*(*v14 + 64LL))(v14) )
      break;
    v16 = v14[44];
    v15 = v14[45];
    if ( ((*(*v14 + 96LL))(v14) & 1) != 0 && v14[16] == *(a1 + 64) )
    {
      Data = LogicGameObjectServer::getData(v14);
      isHero = LogicCharacterData::isHero(Data);
      if ( 100 * v16 / v15 <= 50 && (isHero & 1) != 0 )
      {
        v19 = v13;
        v36 = v12;
        v20 = LogicGameObjectServer::getX(v14);
        LogicTileMap::logicToPathFinderTile(v20);
        v21 = LogicGameObjectServer::getY(v14);
        LogicTileMap::logicToPathFinderTile(v21);
        LogicGameObjectServer::getX(v14);
        LogicGameObjectServer::getX(a1);
        LogicGameObjectServer::getY(v14);
        LogicGameObjectServer::getY(a1);
        v22 = LogicGameObjectServer::getX(a1);
        v23 = LogicGameObjectServer::getY(a1);
        v24 = LogicGameObjectServer::getX(v14);
        v25 = LogicGameObjectServer::getY(v14);
        if ( (LogicTileMap::isInsideVisibilityRect(
                TileMap,
                v22,
                v23,
                v24,
                v25,
                0,
                0,
                0,
                isPlayFieldMirroredForPlayer & 1)
            & 1) != 0
          && (v26 = v14[44], v26 < v19) )
        {
          v27 = *(a1 + 24);
          v35 = LogicGameObjectServer::getX(a1);
          v34 = LogicGameObjectServer::getY(a1);
          v28 = LogicGameObjectServer::getLogicBattleModeServer(a1);
          TeamMemberPositions = LogicBattleModeServer::getTeamMemberPositions(v28, *(a1 + 64));
          v29 = LogicGameObjectServer::getX(v14);
          v30 = LogicGameObjectServer::getY(v14);
          isPositionVisibleToPlayerTeam = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeam(
                                            v27,
                                            TileMap,
                                            v35,
                                            v34,
                                            TeamMemberPositions,
                                            v29,
                                            v30,
                                            isPlayFieldMirroredForPlayer & 1);
          v12 = v36;
          if ( (isPositionVisibleToPlayerTeam & 1) != 0 )
            v13 = v26;
          else
            v13 = v19;
          if ( (isPositionVisibleToPlayerTeam & 1) != 0 )
            v12 = v14;
        }
        else
        {
          v12 = v36;
          v13 = v19;
        }
      }
    }
    ++v11;
  }
  while ( v9 != v11 );
  return v12;
}
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 27FB48: using guessed type __int64 __fastcall LogicGameObjectServer::getData(_QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 519790: using guessed type __int64 __fastcall LogicBattleModeServer::getTileMap(_QWORD);
// 532158: using guessed type __int64 __fastcall LogicCharacterData::isHero(_QWORD);
// 55793C: using guessed type __int64 __fastcall LogicBattleModeServer::isPlayFieldMirroredForPlayer(_QWORD, _QWORD);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 6AA7B8: using guessed type _QWORD LogicBattleModeServer::getTeamMemberPositions(LogicBattleModeServer *__hidden this, int);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);

//----- (000000000088BBD4) ----------------------------------------------------
_DWORD *__fastcall LogicCharacterServer::getFurthesAwayOwnMinion(__int64 a1)
{
  __int64 GameObjects; // x0
  __int64 v3; // x24
  _QWORD *v4; // x20
  __int64 v5; // x25
  _DWORD *v6; // x21
  int v7; // w26
  _DWORD *v8; // x22
  int v9; // w23
  int v10; // w27
  int v11; // w23
  int v12; // w0

  GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
  v3 = *(GameObjects + 12);
  if ( v3 < 1 )
    return 0;
  v4 = GameObjects;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  do
  {
    v8 = *(*v4 + 8 * v5);
    if ( (*(*v8 + 64LL))(v8) )
      break;
    if ( ((*(*v8 + 96LL))(v8) & 1) != 0 && v8 != a1 && v8[15] == *(a1 + 60) )
    {
      v9 = LogicGameObjectServer::getX(v8);
      v10 = v9 - LogicGameObjectServer::getX(a1);
      v11 = LogicGameObjectServer::getY(v8);
      v12 = LogicGameObjectServer::getY(a1);
      if ( v10 * v10 + (v11 - v12) * (v11 - v12) > v7 )
      {
        v7 = v10 * v10 + (v11 - v12) * (v11 - v12);
        v6 = v8;
      }
    }
    ++v5;
  }
  while ( v3 != v5 );
  return v6;
}
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (000000000088D4A8) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getAttackAngle(__int64 a1)
{
  return *(a1 + 76);
}

//----- (000000000089775C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getAliveTeamMembers(__int64 a1)
{
  __int64 v2; // x0
  __int64 **v3; // x20
  __int64 GameObjects; // x0
  __int64 v5; // x24
  _QWORD *v6; // x21
  __int64 v7; // x25
  __int64 v8; // x8
  _DWORD *v9; // x22
  __int64 Data; // x0
  int v11; // w27
  int v12; // w28
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x23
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

  v2 = *(a1 + 24);
  v3 = (a1 + 1352);
  *(a1 + 1364) = 0;
  GameObjects = LogicGameObjectManagerServer::getGameObjects(v2);
  v5 = *(GameObjects + 12);
  if ( v5 >= 1 )
  {
    v6 = GameObjects;
    v7 = 0;
    while ( 1 )
    {
      v9 = *(*v6 + 8 * v7);
      if ( (*(*v9 + 64LL))(v9) )
        return a1 + 1352;
      if ( v9[16] == *(a1 + 64) && ((*(*v9 + 96LL))(v9) & 1) != 0 )
      {
        Data = LogicGameObjectServer::getData(v9);
        if ( LogicCharacterData::isHero(Data) )
          break;
      }
LABEL_5:
      if ( ++v7 == v5 )
        return a1 + 1352;
    }
    v11 = *(a1 + 1364);
    if ( v11 != *(a1 + 1360) || (2 * v11 ? (v12 = 2 * v11) : (v12 = 5), v11 >= v12) )
    {
LABEL_4:
      v8 = *(a1 + 1352);
      *(a1 + 1364) = v11 + 1;
      *(v8 + 8LL * v11) = v9;
      goto LABEL_5;
    }
    if ( v12 >> 61 )
      v13 = -1;
    else
      v13 = 8LL * v12;
    v14 = ___Znam(v13);
    v15 = *v3;
    v16 = (v11 - 1);
    v17 = v14;
    if ( v11 < 1 )
    {
LABEL_28:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v11 = *(a1 + 1364);
      }
      *(a1 + 1352) = v17;
      *(a1 + 1360) = v12;
      goto LABEL_4;
    }
    v18 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v21 = v16;
      if ( v14 >= &v15[v21 + 1] || (v22 = v14 + v21 * 8 + 8 > v15, v19 = v11, v20 = v14, !v22) )
      {
        v23 = v18 & 0x1FFFFFFFCLL;
        v24 = (v14 + 16);
        v19 = v11 - (v18 & 0xFFFFFFFC);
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
          goto LABEL_27;
      }
    }
    else
    {
      v19 = v11;
      v20 = v14;
    }
    do
    {
      v30 = *v15++;
      --v19;
      *v20++ = v30;
    }
    while ( v19 > 0 );
LABEL_27:
    v15 = *v3;
    goto LABEL_28;
  }
  return a1 + 1352;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (00000000008A3C98) ----------------------------------------------------
void __fastcall LogicCharacterServer::tickAI(__int64 a1)
{
  __int64 Data; // x0
  __int64 v3; // x0

  if ( *(a1 + 337)
    || LogicBattleModeServer::SPECTATE_DEBUG
    && (v3 = LogicGameObjectServer::getData(a1), LogicCharacterData::isHero(v3)) )
  {
    Data = LogicGameObjectServer::getData(a1);
    if ( (LogicCharacterData::isBoss(Data) & 1) == 0 )
    {
      if ( LogicBattleModeServer::ART_TEST )
      {
        LogicCharacterServer::tickBotArtTest(a1);
      }
      else if ( !*(LogicGameObjectServer::getLogicBattleModeServer(a1) + 898) )
      {
        LogicCharacterServer::tickBot(a1);
      }
    }
  }
}
// 11EF060: using guessed type char LogicBattleModeServer::SPECTATE_DEBUG;
// 11F00C0: using guessed type char LogicBattleModeServer::ART_TEST;

//----- (00000000008A7A44) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::resetAFKTicks(__int64 a1)
{
  __int64 result; // x0

  result = LogicGameObjectServer::getPlayer(a1);
  if ( result )
    *(result + 160) = 0;
  return result;
}

//----- (00000000008ACDA4) ----------------------------------------------------
bool __fastcall LogicCharacterServer::hasForcedMoveAngle(__int64 a1)
{
  int v1; // w19
  __int64 LogicBattleModeServer; // x0

  v1 = *(a1 + 1204) + 1;
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  return v1 >= LogicBattleModeServer::getTick(LogicBattleModeServer);
}

//----- (00000000008B68E8) ----------------------------------------------------
__int64 LogicCharacterServer::getAccessory()
{
  return 0;
}

//----- (00000000008B8CB8) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::tickBotArtTest(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  __int64 result; // x0
  int v4; // w21
  int v5; // w24
  __int64 v6; // x0
  int RandomInt; // w20
  int v8; // w25
  __int64 v9; // x0
  int v10; // w0
  int v11; // w22
  char v12; // w23
  __int64 EnemyForAI; // x1

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  result = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  if ( result > *(a1 + 272) + 2 )
  {
    v4 = result;
    if ( *(a1 + 64) )
      v5 = 3000;
    else
      v5 = 2000;
    v6 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    RandomInt = LogicBattleModeServer::getRandomInt(v6, -500, 500);
    if ( LogicGameObjectServer::getY(a1) <= 5000 )
      v8 = 6000;
    else
      v8 = 2500;
    v9 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v10 = LogicBattleModeServer::getRandomInt(v9, -300, 300);
    *(a1 + 272) = v4;
    v11 = v10;
    v12 = 1;
    *(a1 + 338) = 1;
    EnemyForAI = LogicCharacterServer::getEnemyForAI(a1, 0, 0, 0, a1 + 720);
    if ( !EnemyForAI )
    {
      result = LogicCharacterServer::getEnemyForAI(a1, 0, 0, 1, a1 + 720);
      if ( !result )
        return result;
      EnemyForAI = result;
      v12 = 0;
    }
    LogicCharacterServer::aiUseOffensiveSkills(a1, EnemyForAI, v12, 1, 1, 1);
    return LogicCharacterServer::aiUseMovementSkills(a1, v5 + RandomInt, v8 + v11);
  }
  return result;
}

//----- (00000000008B9948) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getRegeneratePerSecond(__int64 a1)
{
  __int64 Data; // x0
  __int64 LogicBattleModeServer; // x0
  __int64 v5; // x0

  Data = LogicGameObjectServer::getData(a1);
  if ( LogicCharacterData::isHero(Data) )
  {
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    if ( LogicGameModeUtil::isBigGameBoss(*(LogicBattleModeServer + 236), a1)
      || (LogicGameModeUtil::isProtectedKing(a1) & 1) != 0 )
    {
      return 0;
    }
    else
    {
      return (13 * *(a1 + 180) / 100);
    }
  }
  else
  {
    v5 = LogicGameObjectServer::getData(a1);
    return LogicCharacterData::getRegeneratePerSecond(v5);
  }
}

//----- (00000000008BBBBC) ----------------------------------------------------
bool __fastcall LogicCharacterServer::isRadioactiveGlowActive(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  return LogicBattleModeServer::getTicksGone(LogicBattleModeServer) < *(a1 + 300);
}

//----- (00000000008C8F14) ----------------------------------------------------
bool __fastcall LogicCharacterServer::isAlive(__int64 a1)
{
  return *(a1 + 176) > 0;
}

//----- (00000000008D4004) ----------------------------------------------------
void __fastcall LogicCharacterServer::clearSkillList(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  __int64 v4; // x9
  void *v5; // x20

  v1 = *(a1 + 332);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(a1 + 320);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        LogicSkillServer::destruct(*(v4 + 8 * i));
        ___ZdlPv(v5);
        v1 = *(a1 + 332);
      }
    }
  }
  *(a1 + 332) = 0;
}

//----- (00000000008D9044) ----------------------------------------------------
_DWORD *__fastcall LogicCharacterServer::setVisionOverride(_DWORD *result, int a2, int a3, int a4)
{
  result[299] = a4;
  result[297] = a2;
  result[298] = a3;
  return result;
}

//----- (00000000008DF1BC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::addShield(__int64 result, int a2, int a3)
{
  *(result + 360) = a2;
  *(result + 1112) = a3;
  return result;
}

//----- (00000000008DF2FC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::triggerChargeEndAreaEffect(__int64 result)
{
  __int64 v1; // x19
  __int64 GameObjectByData; // x20
  int v3; // w21
  int v4; // w0

  if ( *(result + 344) )
  {
    v1 = result;
    result = *(result + 488);
    if ( result )
    {
      GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(result);
      v3 = LogicGameObjectServer::getX(v1);
      v4 = LogicGameObjectServer::getY(v1);
      LogicGameObjectServer::setPosition(GameObjectByData, v3, v4, 0);
      *(GameObjectByData + 60) = *(v1 + 60);
      LogicAttackSpecialParams::assignValues(GameObjectByData + 192, v1 + 496);
      LogicAreaEffectServer::setSource(GameObjectByData, v1, 2);
      *(GameObjectByData + 92) = *(v1 + 464);
      LogicGameObjectManagerServer::addLogicGameObject(*(v1 + 24), GameObjectByData);
      return LogicAreaEffectServer::trigger(GameObjectByData);
    }
  }
  return result;
}

//----- (00000000008DF8CC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::causeDamage(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        int a7,
        int a8,
        __int64 a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14)
{
  __int64 Data; // x0
  char isDecoy; // w28
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 LogicBattleModeServer; // x0
  __int64 result; // x0
  __int64 v27; // x0
  int v28; // w27
  __int64 v29; // x0
  __int64 v30; // x0
  int DamagePercentFromAliens; // w0
  int MsBetweenAttacks; // w0
  __int64 v33; // x25
  __int64 v34; // x24
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x8
  int v38; // w28
  int v39; // w1
  int v40; // w0
  int v41; // w1
  int v42; // w0
  __int64 v43; // x0
  __int64 Player; // x0
  __int64 DefaultSkin; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x20
  int CardValueForPassive; // w0
  int v51; // w0
  unsigned int v52; // w22
  int CardValueForPassiveFromPlayer; // w20
  __int64 v54; // x0
  __int64 v55; // x24
  __int64 v56; // x0
  int v57; // w8
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x20
  __int64 v61; // x0
  int ChargeUltiFromDamage; // w0
  __int64 v63; // x0
  __int64 v64; // x0
  LogicPlayer *v65; // x20
  int v66; // w0
  __int64 v67; // x0
  int v68; // w0
  int v69; // w1
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x0
  int v73; // w20
  __int64 v74; // x0
  __int64 v75; // x0
  int v76; // w0
  __int64 v77; // x0
  __int64 v78; // x0
  int v79; // w24
  __int64 v80; // x0
  __int64 v81; // x0
  int v82; // w24
  int v83; // w20
  int v84; // w0
  int Angle; // w0
  int v86; // w8
  __int64 v87; // x0
  __int64 v88; // x0
  char v89; // w26
  __int64 v90; // x0
  char isBoss; // w0
  int v92; // w25
  __int64 v93; // x0
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x0
  int v98; // w8
  __int64 v99; // x0
  __int64 v100; // x20
  __int64 v101; // x0
  __int64 v102; // x0
  __int64 v103; // x0
  __int64 v104; // x23
  __int64 v105; // x24
  __int64 v106; // x0
  __int64 v107; // x0
  int v108; // w27
  int v109; // w20
  int v110; // w8
  __int64 GameObjectByID; // x23
  int v112; // w0
  int v113; // w26
  int v114; // w24
  unsigned int v115; // w20
  char v116; // w22
  int v117; // w27
  int v118; // w28
  unsigned __int64 **v119; // x0
  int v120; // w7
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 v123; // x0
  __int64 v124; // x23
  __int64 v125; // x0
  __int64 v126; // x24
  int v127; // w20
  int v128; // w8
  __int64 v129; // x0
  __int64 v130; // x0
  int v131; // w1
  __int64 v132; // x0
  __int64 v133; // x0
  __int64 v134; // x0
  __int64 v135; // x8
  __int64 *v136; // x9
  __int64 v137; // x11
  __int64 *v138; // x10
  __int64 v139; // x20
  int v140; // w23
  int v141; // w8
  __int64 v142; // x0
  __int64 v143; // x0
  __int64 v144; // x0
  __int64 v145; // x0
  __int64 v146; // x0
  __int64 v147; // x0
  __int64 v148; // x0
  int v149; // w8
  __int64 v150; // x0
  __int64 TileMap; // x21
  _QWORD *DroppedItemOnDeath; // x0
  signed __int64 v153; // x25
  char *v154; // x20
  char *v155; // x23
  char *v156; // x24
  int v157; // w10
  __int64 v158; // x9
  unsigned int v159; // w28
  int v160; // w22
  int v161; // w20
  int v162; // w0
  __int64 v163; // x0
  int v164; // w1
  int v165; // w2
  int RandomInt; // w20
  __int64 v167; // x0
  int v168; // w26
  int RotatedX; // w27
  int RotatedY; // w20
  signed int v171; // w26
  signed int v172; // w27
  int v173; // w26
  int v174; // w27
  int v175; // w0
  int v176; // w27
  int v177; // w0
  unsigned __int64 v178; // x9
  char v179; // w8
  int v180; // w11
  int v181; // w10
  unsigned int v182; // w10
  int v183; // w27
  int v184; // w28
  int v185; // w0
  int v186; // w22
  __int64 v187; // x0
  unsigned __int64 v188; // x0
  char *v189; // x27
  int v190; // w8
  int *v191; // x9
  _DWORD *v192; // x10
  int v193; // t1
  __int64 v194; // x28
  __int64 v195; // x22
  int v196; // w27
  __int64 v197; // x0
  unsigned __int64 v198; // x0
  int v199; // w8
  int *v200; // x9
  _DWORD *v201; // x10
  int v202; // t1
  _OWORD *v203; // x12
  __int128 *v204; // x13
  __int64 v205; // x14
  __int64 v206; // x10
  __int128 v207; // q0
  __int128 v208; // q1
  _OWORD *v209; // x12
  __int128 *v210; // x13
  __int64 v211; // x10
  __int128 v212; // q0
  __int128 v213; // q1
  __int64 v214; // x0
  __int64 v215; // x0
  __int64 v216; // x0
  __int64 v217; // x0
  __int64 v218; // x0
  __int64 DeathAreaEffect; // x0
  __int64 v220; // x20
  int v221; // w21
  int v222; // w22
  int v223; // w0
  __int64 v224; // x0
  __int64 v225; // x0
  int v226; // w8
  __int64 v227; // x9
  int Damage; // w21
  __int64 v229; // x0
  int AutoAttackDamage; // w0
  __int64 v231; // x0
  __int64 v232; // x0
  int v233; // [xsp+0h] [xbp-110h]
  char v234; // [xsp+24h] [xbp-ECh]
  unsigned __int64 v235; // [xsp+28h] [xbp-E8h]
  char *v236; // [xsp+30h] [xbp-E0h]
  char *v237; // [xsp+38h] [xbp-D8h]
  __int64 v238; // [xsp+48h] [xbp-C8h]
  __int64 v239; // [xsp+50h] [xbp-C0h]
  __int64 v240; // [xsp+58h] [xbp-B8h]
  __int64 v241; // [xsp+60h] [xbp-B0h]
  __int64 v242; // [xsp+68h] [xbp-A8h]
  unsigned __int64 v243; // [xsp+70h] [xbp-A0h]
  unsigned __int64 v244; // [xsp+78h] [xbp-98h]
  int TicksGone; // [xsp+84h] [xbp-8Ch]
  __int64 v246; // [xsp+88h] [xbp-88h]
  int v247; // [xsp+94h] [xbp-7Ch]
  int v248; // [xsp+94h] [xbp-7Ch]
  int v249; // [xsp+94h] [xbp-7Ch]
  _QWORD *ItemByName; // [xsp+98h] [xbp-78h]
  __int64 GameObjectByData; // [xsp+98h] [xbp-78h]
  _BYTE v253[16]; // [xsp+A0h] [xbp-70h] BYREF
  __int64 v254; // [xsp+B0h] [xbp-60h]

  v254 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Data = LogicGameObjectServer::getData(a1);
  isDecoy = LogicCharacterData::isDecoy(Data);
  if ( (a12 & 1) == 0 )
  {
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    if ( (LogicBattleModeServer::isGameOverOrRoundResetting(LogicBattleModeServer) & 1) != 0 )
      return 0;
    if ( *(a1 + 280) )
    {
      result = 0;
    }
    else
    {
      if ( (!*(a1 + 344) || (LogicGamePlayUtil::isJumpCharge(*(a1 + 452)) & 1) == 0)
        && (v36 = LogicGameObjectServer::getData(a1), !LogicCharacterData::isCarryable(v36))
        && !*(a1 + 643)
        || (a10 & 1) != 0 )
      {
        if ( *(a1 + 836) <= 0 && *(LogicGameObjectServer::getData(a1) + 412) != 13 )
          goto LABEL_2;
        return 0;
      }
      result = 0;
      if ( !*(a1 + 280) )
        return result;
    }
    if ( (a6 & 1) != 0 )
    {
      LogicCharacterServer::showDamageNumber(a1, a2, 0, a5);
      return 0;
    }
    return result;
  }
LABEL_2:
  v23 = *(a1 + 956);
  if ( v23 >= 1 )
  {
    v24 = *(a1 + 944);
    while ( **v24 != a2 || *(*v24 + 8LL) != a9 )
    {
      --v23;
      v24 += 8;
      if ( !v23 )
        goto LABEL_10;
    }
    return 0;
  }
LABEL_10:
  v247 = a8;
  v27 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TicksGone = LogicBattleModeServer::getTicksGone(v27);
  v28 = LogicMath::max(1, a3 << (isDecoy & 1));
  if ( a2 == -1
    || (*(LogicGameObjectServer::getLogicBattleModeServer(a1) + 172) == 3
     || *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 172) == 7)
    && (v29 = LogicGameObjectServer::getLogicBattleModeServer(a1), LogicBattleModeServer::getPlayerCount(v29) - 1 == a2) )
  {
    v30 = LogicGameObjectServer::getData(a1);
    DamagePercentFromAliens = LogicCharacterData::getDamagePercentFromAliens(v30);
    v28 = LogicMath::max(1, DamagePercentFromAliens * v28 / 100);
  }
  if ( (a12 & 1) == 0 )
  {
    if ( *(a1 + 360) >= 1 )
    {
      MsBetweenAttacks = *(a1 + 1112);
      if ( MsBetweenAttacks > 0 )
        goto LABEL_18;
    }
    if ( *(a1 + 332) >= 1 )
    {
      v33 = 0;
      while ( 1 )
      {
        v34 = *(*(a1 + 320) + 8 * v33);
        if ( *(LogicSkillServer::getData(v34) + 192) == 7 && *(v34 + 8) > 0 )
          break;
        if ( ++v33 >= *(a1 + 332) )
          goto LABEL_39;
      }
      v35 = LogicSkillServer::getData(v34);
      MsBetweenAttacks = LogicSkillData::getMsBetweenAttacks(v35);
      if ( MsBetweenAttacks >= 1 )
      {
LABEL_18:
        if ( MsBetweenAttacks >= 100 )
        {
          LogicCharacterServer::showDamageNumber(a1, a2, 0, a5);
          return 0;
        }
        v28 = LogicMath::max(1, v28 - MsBetweenAttacks * v28 / 100);
      }
    }
  }
LABEL_39:
  if ( TicksGone < *(a1 + 304) )
  {
    v37 = 1374389535LL * *(a1 + 308) * v28;
    v28 += (v37 >> 37) + (v37 >> 63);
  }
  if ( *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 255) && !*(a1 + 64) && !*(a1 + 337) )
  {
    if ( v28 < 6 )
      v28 = 1;
    else
      v28 /= 6;
    if ( a4 < 6 )
      a4 = 1;
    else
      a4 /= 6;
  }
  v38 = v28;
  if ( *(a1 + 1152) == 4 )
  {
    v39 = *(a1 + 1144);
    v38 = v28;
    if ( v39 >= 1 )
    {
      v40 = LogicMath::min(v28, v39);
      v38 = v28 - v40;
      *(a1 + 1144) -= v40;
    }
  }
  v41 = *(a1 + 1320);
  if ( v41 >= 1 )
  {
    v42 = LogicMath::min(v38, v41);
    v38 -= v42;
    *(a1 + 1320) -= v42;
  }
  if ( !a9 )
  {
    if ( a5 )
    {
      v43 = LogicGameObjectServer::getData(a5);
      if ( LogicCharacterData::isHero(v43) )
      {
        Player = LogicGameObjectServer::getPlayer(a5);
        if ( !Player || (DefaultSkin = *(Player + 24)) == 0 )
        {
          v46 = LogicGameObjectServer::getData(a5);
          DefaultSkin = LogicCharacterData::getDefaultSkin(v46);
        }
        *(a1 + 1032) = LogicData::getInstanceID(DefaultSkin) + 1;
      }
    }
LABEL_65:
    if ( a2 < 0 )
      goto LABEL_73;
    goto LABEL_66;
  }
  if ( LogicData::getDataType(a9) != 6 )
    goto LABEL_65;
  *(a1 + 1028) = LogicData::getInstanceID(a9) + 1;
  if ( a2 < 0 )
    goto LABEL_73;
LABEL_66:
  if ( *(a1 + 176) >= 1 )
  {
    if ( (LogicGamePlayUtil::isHeroOrCoopNeutral(a1) & 1) != 0 )
    {
      v47 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v48 = LogicBattleModeServer::getPlayer(v47, a2);
      v49 = v48;
      if ( *(a1 + 352) >= 1 )
      {
        CardValueForPassive = LogicPlayer::getCardValueForPassive(v48, 114, 1);
        v51 = LogicMath::max(0, CardValueForPassive);
        if ( v51 >= 1 )
          a4 += v51 * a4 / 100;
      }
      LogicCharacterServer::chargeUlti(a1, a4, a11 & 1, 0, v49);
    }
    *(a1 + 976) = a2;
  }
LABEL_73:
  v52 = *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 236);
  CardValueForPassiveFromPlayer = LogicGameObjectServer::getCardValueForPassiveFromPlayer(a1, 76, 1);
  v54 = LogicGameObjectServer::getPlayer(a1);
  if ( v54 )
  {
    if ( CardValueForPassiveFromPlayer >= 1 && v38 >= *(a1 + 176) )
    {
      v55 = v54;
      if ( !*(v54 + 258) && (a14 & 1) == 0 )
      {
        v56 = LogicGameObjectServer::getData(a1);
        if ( LogicCharacterData::isHero(v56) )
        {
          v57 = *(a1 + 176);
          *(a1 + 360) = CardValueForPassiveFromPlayer;
          *(v55 + 258) = 1;
          v38 = v57 - 1;
        }
      }
    }
  }
  v58 = LogicGameObjectServer::getData(a1);
  if ( LogicCharacterData::getChargeUltiFromDamage(v58) >= 1
    && ((a2 & 0x80000000) == 0 || (LogicGamePlayUtil::isHeroOrCoopNeutral(a5) & 1) != 0) )
  {
    v59 = LogicGameObjectServer::getPlayer(a1);
    if ( v59 )
    {
      v60 = v59;
      v61 = LogicGameObjectServer::getData(a1);
      ChargeUltiFromDamage = LogicCharacterData::getChargeUltiFromDamage(v61);
      LogicCharacterServer::chargeUlti(a1, ChargeUltiFromDamage * v38 / 100, 0, 1, v60);
    }
  }
  v63 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  if ( (LogicBattleModeServer::isGameOverOrRoundResetting(v63) & 1) != 0 || *(a1 + 176) < 1 )
  {
LABEL_117:
    if ( (a6 & 1) == 0 )
      goto LABEL_120;
    goto LABEL_118;
  }
  if ( (a2 & 0x80000000) == 0 )
  {
    v64 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v65 = LogicBattleModeServer::getPlayer(v64, a2);
    if ( *(LogicGameObjectServer::getData(a1) + 412) == 6 )
    {
      v66 = LogicMath::min(v38, *(a1 + 176));
      LogicPlayer::baseDamaged(v65, v66);
    }
    else if ( *(LogicGameObjectServer::getData(a1) + 412) == 12 )
    {
      v68 = LogicMath::min(v38, *(a1 + 176));
      LogicPlayer::siegeBotDamaged(v65, v68);
    }
    else if ( v52 == 13 && *(LogicGameObjectServer::getData(a1) + 412) == 7 )
    {
      LogicPlayer::increaseDamageDoneForTick(v65, v38);
    }
    else if ( (LogicGamePlayUtil::isHeroOrCoopNeutral(a1) & 1) != 0 )
    {
      if ( v38 >= *(a1 + 176) )
        v69 = *(a1 + 176);
      else
        v69 = v38;
      LogicPlayer::playerDamaged(v65, v69);
      if ( v38 >= *(a1 + 176) )
      {
        v70 = LogicGameObjectServer::getData(a1);
        if ( LogicCharacterData::isHero(v70) )
        {
          LogicPlayer::playerKilled(v65);
          v71 = LogicGameObjectServer::getLogicBattleModeServer(a1);
          v72 = LogicBattleModeServer::getPlayer(v71, *(a1 + 60));
          LogicPlayer::playerDied(v72, *(a1 + 628));
        }
      }
      v73 = *(a1 + 60);
      if ( (v73 & 0x80000000) == 0 )
      {
        v74 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        v75 = LogicBattleModeServer::getPlayer(v74, v73);
        LogicPlayer::damageReceived(v75, v38);
      }
    }
    else if ( (*(a1 + 60) & 0x80000000) == 0 )
    {
      v76 = LogicMath::min(v38, *(a1 + 176));
      LogicPlayer::petDamaged(v65, v76);
    }
    v77 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v78 = LogicBattleModeServer::getPlayer(v77, a2);
    LogicPlayer::increaseTeamingScore(v78, -2 * v38);
    v79 = *(a1 + 60);
    if ( (v79 & 0x80000000) == 0 )
    {
      v80 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v81 = LogicBattleModeServer::getPlayer(v80, v79);
      LogicPlayer::increaseTeamingScore(v81, -2 * v38);
    }
    goto LABEL_117;
  }
  if ( !a5 || *(LogicGameObjectServer::getData(a5) + 412) != 12 || *(LogicGameObjectServer::getData(a1) + 412) != 6 )
    goto LABEL_117;
  v67 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  LogicBattleModeServer::increaseBotDamageToBase(v67, *(a5 + 64), v38);
  if ( (a6 & 1) == 0 )
    goto LABEL_120;
LABEL_118:
  if ( *(a1 + 176) >= 1 )
    LogicCharacterServer::showDamageNumber(a1, a2, v28, a5);
LABEL_120:
  if ( v38 >= 1 && *(a1 + 347) && *(a1 + 348) )
    *(a1 + 347) = 0;
  v82 = *(a1 + 176);
  *(a1 + 176) = LogicMath::max(0, v82 - v38);
  if ( (a13 & 1) != 0 )
  {
    *(a1 + 472) = TicksGone;
    v83 = LogicGameObjectServer::getX(a1) - a7;
    v84 = LogicGameObjectServer::getY(a1);
    Angle = LogicMath::getAngle(v83, v84 - v247);
    v86 = *(a1 + 337);
    *(a1 + 840) = Angle;
    if ( v86
      || (v87 = LogicGameObjectServer::getData(a1), LogicCharacterData::isHero(v87))
      && (LogicGameModeUtil::hasAntiTeamingFeatures(v52) & 1) != 0 )
    {
      LogicCharacterServer::aiAddSeenEnemy(a1, a5);
    }
  }
  if ( *(LogicGameObjectServer::getData(a1) + 412) != 6 )
  {
    v88 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    *(a1 + 824) = LogicBattleModeServer::getTicksGone(v88);
  }
  if ( v52 == 10 )
  {
    v97 = LogicGameObjectServer::getData(a1);
    if ( (LogicCharacterData::isBoss(v97) & 1) != 0 && *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 316) >= 4 )
    {
      v98 = *(a1 + 176);
      v89 = a14;
      if ( v82 % 40000 < v98 % 40000 )
      {
        v92 = v98 <= *(a1 + 180) - 40000;
        goto LABEL_146;
      }
    }
    else
    {
      v89 = a14;
    }
    goto LABEL_145;
  }
  v89 = a14;
  if ( v52 != 15 )
  {
    if ( v52 != 14 )
    {
LABEL_145:
      v92 = 0;
      goto LABEL_146;
    }
    v90 = LogicGameObjectServer::getData(a1);
    isBoss = LogicCharacterData::isBoss(v90);
    v92 = 0;
    if ( a2 < 0 )
      goto LABEL_146;
LABEL_135:
    if ( (isBoss & 1) == 0 )
      goto LABEL_146;
    v93 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    if ( (LogicBattleModeServer::isGameOverOrRoundResetting(v93) & 1) == 0 )
    {
      v94 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v95 = LogicBattleModeServer::getPlayer(v94, a2);
      v92 = 0;
      *(v95 + 40) += v38;
      goto LABEL_146;
    }
    goto LABEL_145;
  }
  v96 = LogicGameObjectServer::getData(a1);
  isBoss = LogicCharacterData::isHero(v96);
  v92 = 0;
  if ( (a2 & 0x80000000) == 0 )
    goto LABEL_135;
LABEL_146:
  if ( *(LogicGameObjectServer::getData(a1) + 412) == 7 )
  {
    v99 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    LogicBattleModeServer::trainingTargetDamaged(v99);
  }
  v100 = LogicGameObjectServer::getPlayer(a1);
  if ( *(LogicGameObjectServer::getData(a1) + 476) && v100 && v82 >= 1 && !*(a1 + 176) )
    *(v100 + 292) = 0;
  v101 = LogicGameObjectServer::getData(a1);
  LogicCharacterData::isTownCrushBoss(v101);
  if ( (v92 | (v82 > 0 && *(a1 + 176) == 0)) != 1 )
    return 1;
  v102 = LogicGameObjectServer::getData(a1);
  if ( !LogicCharacterData::isHero(v102) )
  {
    if ( (v92 & 1) != 0 || (v109 = *(a1 + 628), *(LogicGameObjectServer::getData(a1) + 412) == 10) )
    {
      v108 = 1;
      if ( (v89 & 1) != 0 )
        goto LABEL_182;
    }
    else if ( *(LogicGameObjectServer::getData(a1) + 412) == 11 )
    {
      v108 = 3;
      if ( (v89 & 1) != 0 )
        goto LABEL_182;
    }
    else
    {
      if ( *(LogicGameObjectServer::getData(a1) + 412) == 6 )
        v108 = 0;
      else
        v108 = v109;
      if ( (v89 & 1) != 0 )
        goto LABEL_182;
    }
    goto LABEL_180;
  }
  v103 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  v104 = LogicBattleModeServer::getPlayer(v103, *(a1 + 60));
  LogicPlayer::resetCooldownsOnDeath(v104);
  if ( *(a1 + 332) >= 1 )
  {
    v105 = 0;
    do
      LogicPlayer::setCooldownOnDeath(v104, *(*(*(a1 + 320) + 8 * v105++) + 12LL));
    while ( v105 < *(a1 + 332) );
  }
  v106 = *(v104 + 264);
  if ( v106 )
    LogicAccessory::interrupt(v106, 0, a1);
  if ( *(v104 + 80) )
  {
    *(v104 + 80) = 0;
    *(v104 + 72) = 0;
  }
  v107 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  if ( (LogicBattleModeServer::isGameOverOrRoundResetting(v107) & 1) != 0 )
  {
    v108 = 0;
  }
  else
  {
    v108 = *(a1 + 628);
    if ( v52 == 11 || !v52 )
    {
      *(v104 + 40) -= v108;
      if ( !v52 )
        LogicPlayer::gemsLost(v104, v108);
    }
    LogicPlayer::resetKillStreak(v100);
  }
  if ( (LogicGameModeUtil::playersCollectBountyStars(v52) & 1) != 0 )
    v110 = 2;
  else
    v110 = *(a1 + 628) - v108;
  *(v104 + 68) = v110;
  if ( (LogicGameModeUtil::playersDropPowerCubesOnDeath(v52) & 1) != 0 )
    v108 = LogicMath::min((*(a1 + 920) / 3 + 1), 5);
  if ( (v89 & 1) == 0 )
  {
LABEL_180:
    if ( !(v92 & 1 | (*(a1 + 1060) < 1)) )
    {
      String::String(v253, "BoxOfSelfDestructBombs");
      ItemByName = LogicDataTables::getItemByName(v253, 0);
      String::~String(v253);
      GameObjectByID = LogicGameObjectManagerServer::getGameObjectByID(*(a1 + 24), *(a1 + 264));
      v248 = LogicGameObjectServer::getX(a1);
      v112 = LogicGameObjectServer::getY(a1);
      v113 = *(a1 + 1060);
      v114 = v108;
      v115 = v52;
      v116 = v92;
      v117 = *(a1 + 60);
      v92 = *(a1 + 64);
      v118 = v112;
      v119 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v120 = v117;
      v233 = v92;
      LOBYTE(v92) = v116;
      v52 = v115;
      v108 = v114;
      LogicCharacterServer::spawnItem(ItemByName, v248, v118, 1, 999, v113, 0, v120, v233, GameObjectByID, v119, 0);
    }
  }
LABEL_182:
  if ( a2 == -1 )
  {
    a2 = *(a1 + 976);
    if ( a2 < 0 )
      goto LABEL_200;
  }
  else if ( a2 < 0 )
  {
    goto LABEL_200;
  }
  v121 = LogicGameObjectServer::getData(a1);
  if ( !LogicCharacterData::isHero(v121) )
    goto LABEL_200;
  v122 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  if ( (LogicBattleModeServer::isGameOverOrRoundResetting(v122) & 1) != 0 )
    goto LABEL_200;
  v123 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  v124 = LogicBattleModeServer::getPlayer(v123, *(a1 + 60));
  v125 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  v126 = LogicBattleModeServer::getPlayer(v125, a2);
  if ( (LogicGameModeUtil::playersCollectBountyStars(v52) & 1) != 0 )
    v127 = v108;
  else
    v127 = 0;
  if ( v127 >= 1 )
  {
    v128 = 1000000 * v127;
    if ( v52 != 15 )
      v128 = v127;
    *(v126 + 40) += v128;
    LogicPlayer::starsGained(v126, v127);
    if ( v124 && *(v124 + 272) )
    {
      *(v124 + 272) = 0;
      *(v126 + 272) = 1;
    }
  }
  LogicPlayer::killedPlayer(v126, *(a1 + 60), v127);
  if ( (*(a1 + 60) & 0x80000000) != 0 )
  {
LABEL_200:
    v132 = LogicGameObjectServer::getData(a1);
    if ( !LogicCharacterData::isHero(v132) )
      goto LABEL_224;
    v133 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    if ( (LogicBattleModeServer::isGameOverOrRoundResetting(v133) & 1) != 0 )
      goto LABEL_224;
    v134 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v135 = *(v134 + 140);
    if ( v135 < 1 )
      goto LABEL_224;
    v136 = *(v134 + 128);
    v137 = *(v134 + 140);
    v138 = v136;
    v139 = *v136;
    if ( *v136 )
      goto LABEL_206;
    while ( 1 )
    {
      --v137;
      ++v138;
      if ( !v137 )
        break;
      v139 = *v138;
      if ( *v138 )
      {
LABEL_206:
        if ( *(v139 + 12) != *(a1 + 64) && *(v139 + 64) )
          goto LABEL_212;
      }
    }
    while ( 1 )
    {
      v139 = *v136;
      if ( *v136 )
      {
        if ( *(v139 + 12) != *(a1 + 64) )
          break;
      }
      --v135;
      ++v136;
      if ( !v135 )
        goto LABEL_224;
    }
LABEL_212:
    if ( (LogicGameModeUtil::playersCollectBountyStars(v52) & 1) != 0 )
      v140 = v108;
    else
      v140 = 0;
    if ( v140 >= 1 )
    {
      v141 = 1000000 * v140;
      if ( v52 != 15 )
        v141 = v140;
      *(v139 + 40) += v141;
      LogicPlayer::starsGained(v139, v140);
      v142 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v143 = LogicBattleModeServer::getPlayer(v142, *(a1 + 60));
      if ( v143 && *(v143 + 272) )
      {
        *(v143 + 272) = 0;
        *(v139 + 272) = 1;
      }
    }
    LogicPlayer::killedPlayer(v139, *(a1 + 60), v140);
    v144 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v130 = LogicBattleModeServer::getPlayer(v144, *(a1 + 60));
    *(v130 + 208) = *(v139 + 8);
    if ( v140 < 1 )
      goto LABEL_224;
    v131 = v140;
    goto LABEL_223;
  }
  v129 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  v130 = LogicBattleModeServer::getPlayer(v129, *(a1 + 60));
  *(v130 + 208) = a2;
  if ( v127 >= 1 )
  {
    v131 = v127;
LABEL_223:
    LogicPlayer::starsLost(v130, v131);
  }
LABEL_224:
  if ( v108 < 1 )
    goto LABEL_303;
  if ( (LogicGameModeUtil::playersCollectBountyStars(v52) & 1) != 0 )
  {
    if ( (a2 & 0x80000000) == 0 )
    {
      v145 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      if ( (LogicBattleModeServer::isGameOverOrRoundResetting(v145) & 1) == 0 )
      {
        v146 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        v147 = LogicBattleModeServer::getPlayer(v146, a2);
        v148 = LogicGameObjectManagerServer::getGameObjectByID(*(a1 + 24), *(v147 + 16));
        if ( v148 )
        {
          v149 = *(v148 + 628);
          if ( v149 <= 6 )
            *(v148 + 628) = v149 + 1;
        }
      }
    }
    goto LABEL_303;
  }
  if ( !LogicGameModeUtil::getDroppedItemOnDeath(v52) )
    goto LABEL_303;
  v234 = v92;
  v150 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(v150);
  DroppedItemOnDeath = LogicGameModeUtil::getDroppedItemOnDeath(v52);
  v153 = 0;
  v154 = 0;
  v155 = 0;
  v156 = 0;
  v157 = -1;
  v242 = 0;
  v235 = 0;
  v236 = 0;
  v237 = 0;
  v238 = v108;
  v239 = DroppedItemOnDeath;
  do
  {
    v249 = v157;
    v158 = v153 - 1 - ((v153 - 1) & ((v153 - 1) >> 31));
    v246 = (v157 - (v157 & (v157 >> 31)) + 1LL) & 0x1FFFFFFF8LL;
    v240 = 4 * v158;
    v241 = v158;
    v244 = v154;
    v243 = v158 + 1;
    v159 = 0;
    GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(v239);
LABEL_236:
    v160 = 0;
    if ( v159 == 2 )
    {
LABEL_244:
      v163 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v164 = 600;
      v165 = 1200;
      goto LABEL_245;
    }
    while ( 1 )
    {
      v163 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      if ( v159 == 1 )
      {
        v165 = 300;
        v164 = 0;
      }
      else
      {
        v164 = 300;
        v165 = 600;
      }
LABEL_245:
      RandomInt = LogicBattleModeServer::getRandomInt(v163, v164, v165);
      v167 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v168 = LogicBattleModeServer::getRandomInt(v167, 360);
      RotatedX = LogicMath::getRotatedX(RandomInt, 0, v168);
      RotatedY = LogicMath::getRotatedY(RandomInt, 0, v168);
      v171 = LogicGameObjectServer::getX(a1) + RotatedX;
      v172 = LogicGameObjectServer::getY(a1) + RotatedY;
      v161 = LogicMath::clamp(v171, 1u, *(TileMap + 152) - 2);
      v173 = LogicMath::clamp(v172, 1u, *(TileMap + 156) - 2);
      v174 = LogicTileMap::logicToPathFinderTile(v161);
      v175 = LogicTileMap::logicToPathFinderTile(v173);
      if ( (LogicTileMap::isPassablePathFinder(TileMap, 0, v174, v175, 0, 0) & 1) != 0 )
      {
        if ( v159 )
          break;
        v176 = LogicGameObjectServer::getX(a1);
        v177 = LogicGameObjectServer::getY(a1);
        if ( (LogicTileMap::isPlayerLineOfSightClear(TileMap, v176, v177, v161, v173) & 1) != 0 )
        {
          if ( !v153 )
            break;
          v178 = 0;
          v179 = 1;
          do
          {
            v180 = *&v156[4 * v178];
            v181 = *&v155[4 * v178++];
            v182 = ((v161 - v180) * (v161 - v180) + (v173 - v181) * (v173 - v181)) >> 6;
            if ( v182 < 0x271 )
              v179 = 0;
          }
          while ( v178 < v153 && v182 > 0x270 );
          if ( (v179 & 1) != 0 )
            break;
        }
      }
      v161 = LogicGameObjectServer::getX(a1);
      v162 = LogicGameObjectServer::getY(a1);
      if ( ++v160 >= 0x82 )
      {
        ++v159;
        v173 = v162;
        if ( v159 < 3 )
          goto LABEL_236;
        break;
      }
      if ( v159 == 2 )
        goto LABEL_244;
    }
    v183 = LogicGameObjectServer::getX(a1);
    v184 = LogicGameObjectServer::getY(a1);
    v185 = LogicGameObjectServer::getZ(a1);
    LogicItemServer::setFromToPosition(GameObjectByData, v183, v184, v185, v161, v173, 0);
    *(GameObjectByData + 60) = -1;
    *(GameObjectByData + 168) = *(a1 + 64);
    if ( v153 != v242 )
    {
      v194 = v246;
      goto LABEL_274;
    }
    v194 = v246;
    if ( v153 )
      v186 = 2 * v153;
    else
      v186 = 5;
    if ( v153 < v186 )
    {
      if ( v186 >> 62 )
        v187 = -1;
      else
        v187 = 4LL * v186;
      v188 = ___Znam(v187);
      v189 = v188;
      if ( !v153 )
        goto LABEL_271;
      if ( v243 >= 8 && (v188 >= &v156[4 * v241 + 4] || v235 >= v188 + v240 + 4) )
      {
        v203 = (v188 + 16);
        v204 = (v156 + 16);
        v205 = v246;
        v206 = 4 * (v243 & 0x1FFFFFFF8LL);
        v190 = v153 - (v243 & 0xFFFFFFF8);
        v191 = &v156[v206];
        v192 = (v188 + v206);
        do
        {
          v207 = *(v204 - 1);
          v208 = *v204;
          v205 -= 8;
          v204 += 2;
          *(v203 - 1) = v207;
          *v203 = v208;
          v203 += 2;
        }
        while ( v205 );
        if ( v243 == (v243 & 0x1FFFFFFF8LL) )
          goto LABEL_271;
      }
      else
      {
        v190 = v153;
        v191 = v156;
        v192 = v188;
      }
      do
      {
        v193 = *v191++;
        --v190;
        *v192++ = v193;
      }
      while ( v190 > 0 );
LABEL_271:
      if ( v156 )
        ___ZdaPv(v237);
      v156 = v189;
      v237 = v189;
      v235 = v189;
      LODWORD(v242) = v186;
    }
LABEL_274:
    v195 = v153 + 1;
    *&v156[4 * v153] = v161;
    if ( v153 != HIDWORD(v242) || (v153 ? (v196 = 2 * v153) : (v196 = 5), v153 >= v196) )
    {
      v154 = v244;
      goto LABEL_234;
    }
    if ( v196 >> 62 )
      v197 = -1;
    else
      v197 = 4LL * v196;
    v198 = ___Znam(v197);
    v154 = v198;
    if ( v153 )
    {
      if ( v243 >= 8 && (v198 >= &v155[4 * v241 + 4] || v244 >= v198 + v240 + 4) )
      {
        v209 = (v198 + 16);
        v210 = (v155 + 16);
        v211 = 4 * (v243 & 0x1FFFFFFF8LL);
        v199 = v153 - (v243 & 0xFFFFFFF8);
        v200 = &v155[v211];
        v201 = (v198 + v211);
        do
        {
          v212 = *(v210 - 1);
          v213 = *v210;
          v194 -= 8;
          v210 += 2;
          *(v209 - 1) = v212;
          *v209 = v213;
          v209 += 2;
        }
        while ( v194 );
        if ( v243 == (v243 & 0x1FFFFFFF8LL) )
          goto LABEL_288;
      }
      else
      {
        v199 = v153;
        v200 = v155;
        v201 = v198;
      }
      do
      {
        v202 = *v200++;
        --v199;
        *v201++ = v202;
      }
      while ( v199 > 0 );
    }
LABEL_288:
    if ( v155 )
      ___ZdaPv(v236);
    v155 = v154;
    v236 = v154;
    HIDWORD(v242) = v196;
LABEL_234:
    *&v155[4 * v153] = v173;
    *(GameObjectByData + 140) = TicksGone + 2 * v153;
    LogicGameObjectManagerServer::addLogicGameObject(*(a1 + 24), GameObjectByData);
    ++v153;
    v157 = v249 + 1;
  }
  while ( v195 != v238 );
  if ( v155 )
    ___ZdaPv(v236);
  LOBYTE(v92) = v234;
  if ( v156 )
    ___ZdaPv(v237);
LABEL_303:
  v214 = *(a1 + 816);
  if ( !(v92 & 1 | (v214 == 0)) )
    LogicAreaEffectServer::destroy(v214);
  v215 = LogicGameObjectServer::getData(a1);
  if ( LogicCharacterData::hasDeathAreaEffect(v215) )
  {
    v216 = LogicGameObjectServer::getData(a1);
    if ( LogicCharacterData::getHitpoints(v216) < 3 )
    {
      *(a1 + 176) = 1;
      *(a1 + 836) = TicksGone + 30;
    }
    else
    {
      *(a1 + 176) = 0;
      *(a1 + 836) = 0;
      v217 = LogicGameObjectServer::getData(a1);
      if ( LogicCharacterData::getDeathAreaEffect(v217) )
      {
        v218 = LogicGameObjectServer::getData(a1);
        DeathAreaEffect = LogicCharacterData::getDeathAreaEffect(v218);
        v220 = LogicGameObjectFactoryServer::createGameObjectByData(DeathAreaEffect);
        v221 = LogicGameObjectServer::getX(a1);
        v222 = LogicGameObjectServer::getY(a1);
        v223 = LogicGameObjectServer::getZ(a1);
        LogicGameObjectServer::setPosition(v220, v221, v222, v223);
        *(v220 + 60) = *(a1 + 60);
        LogicAreaEffectServer::setSource(v220, a1, 2);
        v224 = LogicGameObjectServer::getData(a1);
        LOBYTE(v221) = LogicCharacterData::hasSelfDestruct(v224);
        v225 = LogicGameObjectServer::getData(a1);
        if ( (v221 & 1) != 0 )
        {
          v226 = *(a1 + 636) + LogicCharacterData::getAutoAttackDamage(v225);
          v227 = 1374389535LL * *(a1 + 340) * v226;
          Damage = (v227 >> 37) + (v227 >> 63) + v226;
          if ( *(a1 + 1040) )
          {
            v229 = LogicGameObjectServer::getData(a1);
            AutoAttackDamage = LogicCharacterData::getAutoAttackDamage(v229);
            goto LABEL_317;
          }
        }
        else
        {
          v231 = LogicCharacterData::getDeathAreaEffect(v225);
          Damage = LogicAreaEffectData::getDamage(v231);
        }
        AutoAttackDamage = 0;
LABEL_317:
        *(v220 + 92) = Damage;
        *(v220 + 96) = AutoAttackDamage;
        LogicGameObjectManagerServer::addLogicGameObject(*(a1 + 24), v220);
        LogicAreaEffectServer::trigger(v220);
      }
    }
  }
  if ( *(LogicGameObjectServer::getData(a1) + 412) == 7 )
  {
    v232 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    LogicBattleModeServer::objectiveDestroyed(v232, *(a1 + 8));
  }
  return 1;
}
// 8E08C4: conditional instruction was optimized away because w28.4==0
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 7EF8AC: using guessed type __int64 __fastcall LogicAccessory::interrupt(_QWORD, _QWORD, _QWORD);

//----- (00000000008FE51C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::hasSkill(__int64 a1, int a2)
{
  __int64 v4; // x21

  if ( *(a1 + 332) < 1 )
    return 0;
  v4 = 0;
  while ( *(LogicSkillServer::getData(*(*(a1 + 320) + 8 * v4)) + 192) != a2 )
  {
    if ( ++v4 >= *(a1 + 332) )
      return 0;
  }
  return 1;
}

//----- (0000000000905E8C) ----------------------------------------------------
bool __fastcall LogicCharacterServer::shouldSpawnPet(__int64 a1)
{
  __int64 Data; // x0
  __int64 v3; // x0
  __int64 Projectile; // x0

  if ( *(LogicGameObjectServer::getData(a1) + 432)
    && (Data = LogicGameObjectServer::getData(a1), LogicSkillData::getProjectile(*(Data + 432)))
    && (v3 = LogicGameObjectServer::getData(a1),
        Projectile = LogicSkillData::getProjectile(*(v3 + 432)),
        (LogicProjectileData::attractsPet(Projectile) & 1) != 0) )
  {
    return 1;
  }
  else
  {
    return *(LogicGameObjectServer::getData(a1) + 472) > 0;
  }
}

//----- (0000000000906B54) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getRapidFireAttackPattern(__int64 a1)
{
  return *(a1 + 208);
}

//----- (00000000009086FC) ----------------------------------------------------
__int64 LogicCharacterServer::canGrappleTarget()
{
  return 1;
}

//----- (0000000000909CA8) ----------------------------------------------------
__int64 LogicCharacterServer::getDamageBuffTemporary()
{
  return 0;
}

//----- (000000000090A6C8) ----------------------------------------------------
bool __fastcall LogicCharacterServer::canMoveAndUseThisSkillSimultaneously(__int64 a1, __int64 a2)
{
  return !a2 || LogicSkillData::canMoveAtSameTime(a2);
}

//----- (000000000090BC54) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::triggerCharacterTransformingProjectile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  unsigned __int64 **LogicBattleModeServer; // x0
  __int64 v18; // x20
  __int64 result; // x0

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  v18 = LogicProjectileServer::shootProjectile(-1, -1, a1, a1, a2, a4, a5, 0, 0, 0, 0, 0, LogicBattleModeServer, 0, 2);
  LogicProjectileServer::setCharacterSummonProjectileData(v18, a3, a8, a9, a10, a11, *(a1 + 1041));
  *(v18 + 337) = 1;
  result = LogicProjectileServer::runEarlyTicks(v18);
  *(a1 + 596) = 0;
  return result;
}

//----- (000000000090E868) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::stopMovement(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  __int64 result; // x0

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  result = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  *(a1 + 32) = result - 1;
  *(a1 + 36) = result - 1;
  return result;
}

//----- (000000000090EC98) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::AIthrowLaserBall(__int64 a1, __int64 a2, char a3)
{
  __int64 GameObjects; // x0
  __int64 v5; // x22
  _QWORD *v6; // x20
  __int64 i; // x23
  __int64 v8; // x21
  char v9; // w0
  __int64 Data; // x0
  int v11; // w24
  int v12; // w26
  int v13; // w24
  __int64 result; // x0
  __int64 LogicBattleModeServer; // x0
  __int64 TileMap; // x0
  unsigned int v17; // w21
  __int64 v18; // x20
  unsigned int v19; // w25
  unsigned int v20; // w24
  __int64 v21; // x0
  char isPlayFieldMirroredForPlayer; // w0
  __int64 v23; // x27
  char v24; // w21
  unsigned int v25; // w28
  unsigned int v26; // w22
  LogicBattleModeServer *v27; // x0
  __int64 TeamMemberPositions; // x0
  __int64 v29; // x22
  unsigned int v30; // w28
  unsigned int v31; // w23
  LogicBattleModeServer *v32; // x0
  __int64 v33; // x0
  __int64 v34; // x22
  unsigned int v35; // w27
  unsigned int v36; // w28
  LogicBattleModeServer *v37; // x0
  __int64 v38; // x0
  __int64 v39; // x22
  unsigned int v40; // w27
  unsigned int v41; // w28
  LogicBattleModeServer *v42; // x0
  __int64 v43; // x0
  __int64 v44; // x22
  unsigned int v45; // w27
  unsigned int v46; // w28
  LogicBattleModeServer *v47; // x0
  __int64 v48; // x0
  __int64 v49; // x22
  unsigned int v50; // w27
  unsigned int v51; // w28
  LogicBattleModeServer *v52; // x0
  __int64 v53; // x0
  __int64 v54; // x22
  unsigned int v55; // w23
  unsigned int v56; // w25
  unsigned int v57; // w26
  LogicBattleModeServer *v58; // x0
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  int v62; // w8
  int v63; // w28
  int v64; // w22
  unsigned int v65; // w24
  int v66; // w0
  unsigned int v67; // w23
  __int64 v68; // x0
  __int64 v69; // x0
  unsigned int v70; // w24
  __int64 v71; // x0
  __int64 v72; // x0
  unsigned int v73; // w0
  __int64 v74; // x23
  unsigned int v75; // w25
  unsigned int v76; // w26
  unsigned int v77; // w27
  LogicBattleModeServer *v78; // x0
  __int64 v79; // x0
  int v80; // w28
  int v81; // w22
  unsigned int v82; // w24
  int v83; // w0
  unsigned int v84; // w23
  __int64 v85; // x0
  __int64 v86; // x0
  unsigned int v87; // w24
  __int64 v88; // x0
  __int64 v89; // x0
  unsigned int v90; // w0
  __int64 v91; // x23
  unsigned int v92; // w25
  unsigned int v93; // w26
  unsigned int v94; // w27
  LogicBattleModeServer *v95; // x0
  __int64 v96; // x0
  int v97; // w28
  int v98; // w22
  unsigned int v99; // w24
  int v100; // w0
  unsigned int v101; // w23
  __int64 v102; // x0
  __int64 v103; // x0
  unsigned int v104; // w24
  __int64 v105; // x0
  __int64 v106; // x0
  unsigned int v107; // w0
  __int64 v108; // x23
  unsigned int v109; // w25
  unsigned int v110; // w26
  unsigned int v111; // w27
  LogicBattleModeServer *v112; // x0
  __int64 v113; // x0
  int v115; // [xsp+4h] [xbp-5Ch]
  int v117; // [xsp+8h] [xbp-58h]

  GameObjects = LogicGameObjectManagerServer::getGameObjects(*(a1 + 24));
  v5 = *(GameObjects + 12);
  if ( v5 >= 1 )
  {
    v6 = GameObjects;
    for ( i = 0; v5 != i; ++i )
    {
      v8 = *(*v6 + 8 * i);
      if ( (*(*v8 + 64LL))(v8) )
        break;
      v9 = (*(*v8 + 96LL))(v8);
      if ( v8 != a1 && (v9 & 1) != 0 )
      {
        Data = LogicGameObjectServer::getData(v8);
        if ( (LogicCharacterData::isCarryable(Data) & 1) == 0 )
        {
          v11 = LogicGameObjectServer::getX(a1);
          v12 = v11 - LogicGameObjectServer::getX(v8);
          v13 = LogicGameObjectServer::getY(a1);
          result = LogicGameObjectServer::getY(v8);
          if ( (v12 * v12 + (v13 - result) * (v13 - result)) < 0x31705 )
            return result;
        }
      }
    }
  }
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v17 = *(a1 + 64);
  v18 = TileMap;
  v19 = *(TileMap + 152) / 2;
  if ( v17 == 1 )
    v20 = *(TileMap + 156) - 1200;
  else
    v20 = 1200;
  v21 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  isPlayFieldMirroredForPlayer = LogicBattleModeServer::isPlayFieldMirroredForPlayer(v17, *(v21 + 236));
  v23 = *(a1 + 24);
  v24 = isPlayFieldMirroredForPlayer;
  v25 = LogicGameObjectServer::getX(a1);
  v26 = LogicGameObjectServer::getY(a1);
  v27 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TeamMemberPositions = LogicBattleModeServer::getTeamMemberPositions(v27, *(a1 + 64));
  result = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(
             v23,
             v18,
             v25,
             v26,
             TeamMemberPositions,
             v19,
             v20,
             v24 & 1);
  if ( (result & 1) == 0 )
  {
    v29 = *(a1 + 24);
    v30 = LogicGameObjectServer::getX(a1);
    v31 = LogicGameObjectServer::getY(a1);
    v32 = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v33 = LogicBattleModeServer::getTeamMemberPositions(v32, *(a1 + 64));
    result = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(
               v29,
               v18,
               v30,
               v31,
               v33,
               v19 - 300,
               v20,
               v24 & 1);
    if ( (result & 1) == 0 )
    {
      v34 = *(a1 + 24);
      v35 = LogicGameObjectServer::getX(a1);
      v36 = LogicGameObjectServer::getY(a1);
      v37 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v38 = LogicBattleModeServer::getTeamMemberPositions(v37, *(a1 + 64));
      result = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(
                 v34,
                 v18,
                 v35,
                 v36,
                 v38,
                 v19 + 300,
                 v20,
                 v24 & 1);
      if ( (result & 1) == 0 )
      {
        v39 = *(a1 + 24);
        v40 = LogicGameObjectServer::getX(a1);
        v41 = LogicGameObjectServer::getY(a1);
        v42 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        v43 = LogicBattleModeServer::getTeamMemberPositions(v42, *(a1 + 64));
        result = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(
                   v39,
                   v18,
                   v40,
                   v41,
                   v43,
                   v19 - 600,
                   v20,
                   v24 & 1);
        if ( (result & 1) == 0 )
        {
          v44 = *(a1 + 24);
          v45 = LogicGameObjectServer::getX(a1);
          v46 = LogicGameObjectServer::getY(a1);
          v47 = LogicGameObjectServer::getLogicBattleModeServer(a1);
          v48 = LogicBattleModeServer::getTeamMemberPositions(v47, *(a1 + 64));
          result = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(
                     v44,
                     v18,
                     v45,
                     v46,
                     v48,
                     v19 + 600,
                     v20,
                     v24 & 1);
          if ( (result & 1) == 0 )
          {
            v49 = *(a1 + 24);
            v50 = LogicGameObjectServer::getX(a1);
            v51 = LogicGameObjectServer::getY(a1);
            v52 = LogicGameObjectServer::getLogicBattleModeServer(a1);
            v53 = LogicBattleModeServer::getTeamMemberPositions(v52, *(a1 + 64));
            result = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(
                       v49,
                       v18,
                       v50,
                       v51,
                       v53,
                       v19 - 900,
                       v20,
                       v24 & 1);
            if ( (result & 1) == 0 )
            {
              v54 = *(a1 + 24);
              v55 = v19 + 900;
              v56 = LogicGameObjectServer::getX(a1);
              v57 = LogicGameObjectServer::getY(a1);
              v58 = LogicGameObjectServer::getLogicBattleModeServer(a1);
              v59 = LogicBattleModeServer::getTeamMemberPositions(v58, *(a1 + 64));
              result = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(
                         v54,
                         v18,
                         v56,
                         v57,
                         v59,
                         v55,
                         v20,
                         v24 & 1);
              if ( (result & 1) == 0 )
              {
                v60 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                result = LogicBattleModeServer::getRandomInt(v60, 100);
                if ( result < 30 || a2 && (a3 & 1) != 0 )
                {
                  v61 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                  result = LogicBattleModeServer::getRandomInt(v61, *(v18 + 144));
                  v62 = *(v18 + 144);
                  v117 = result;
                  if ( v62 >= 1 )
                  {
                    v63 = 0;
                    v115 = *(a1 + 913);
                    if ( *(a1 + 913) )
                      v64 = 3600;
                    else
                      v64 = 1800;
                    while ( 1 )
                    {
                      v65 = 300 * ((v117 + v63) % v62) + 100;
                      v66 = LogicGameObjectServer::getY(a1);
                      v67 = *(a1 + 64) == 1 ? LogicGameObjectServer::getY(a1) + v64 : v66 - v64;
                      v68 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      v69 = LogicBattleModeServer::getTileMap(v68);
                      v70 = LogicMath::clamp(v65, 1, (*(v69 + 152) - 2));
                      v71 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      v72 = LogicBattleModeServer::getTileMap(v71);
                      v73 = LogicMath::clamp(v67, 1, (*(v72 + 156) - 2));
                      v74 = *(a1 + 24);
                      v75 = v73;
                      v76 = LogicGameObjectServer::getX(a1);
                      v77 = LogicGameObjectServer::getY(a1);
                      v78 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                      v79 = LogicBattleModeServer::getTeamMemberPositions(v78, *(a1 + 64));
                      result = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(
                                 v74,
                                 v18,
                                 v76,
                                 v77,
                                 v79,
                                 v70,
                                 v75,
                                 v24 & 1);
                      if ( (result & 1) != 0 )
                        break;
                      v62 = *(v18 + 144);
                      if ( ++v63 >= v62 )
                      {
                        if ( v62 > 0 )
                        {
                          v80 = 0;
                          if ( v115 )
                            v81 = 2700;
                          else
                            v81 = 1200;
                          while ( 1 )
                          {
                            v82 = 300 * ((v117 + v80) % v62) + 100;
                            v83 = LogicGameObjectServer::getY(a1);
                            v84 = *(a1 + 64) == 1 ? LogicGameObjectServer::getY(a1) + v81 : v83 - v81;
                            v85 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                            v86 = LogicBattleModeServer::getTileMap(v85);
                            v87 = LogicMath::clamp(v82, 1, (*(v86 + 152) - 2));
                            v88 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                            v89 = LogicBattleModeServer::getTileMap(v88);
                            v90 = LogicMath::clamp(v84, 1, (*(v89 + 156) - 2));
                            v91 = *(a1 + 24);
                            v92 = v90;
                            v93 = LogicGameObjectServer::getX(a1);
                            v94 = LogicGameObjectServer::getY(a1);
                            v95 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                            v96 = LogicBattleModeServer::getTeamMemberPositions(v95, *(a1 + 64));
                            result = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(
                                       v91,
                                       v18,
                                       v93,
                                       v94,
                                       v96,
                                       v87,
                                       v92,
                                       v24 & 1);
                            if ( (result & 1) != 0 )
                              break;
                            v62 = *(v18 + 144);
                            if ( ++v80 >= v62 )
                            {
                              if ( v62 >= 1 )
                              {
                                v97 = 0;
                                if ( v115 )
                                  v98 = 1800;
                                else
                                  v98 = 600;
                                do
                                {
                                  v99 = 300 * ((v117 + v97) % v62) + 100;
                                  v100 = LogicGameObjectServer::getY(a1);
                                  if ( *(a1 + 64) == 1 )
                                    v101 = LogicGameObjectServer::getY(a1) + v98;
                                  else
                                    v101 = v100 - v98;
                                  v102 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                                  v103 = LogicBattleModeServer::getTileMap(v102);
                                  v104 = LogicMath::clamp(v99, 1, (*(v103 + 152) - 2));
                                  v105 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                                  v106 = LogicBattleModeServer::getTileMap(v105);
                                  v107 = LogicMath::clamp(v101, 1, (*(v106 + 156) - 2));
                                  v108 = *(a1 + 24);
                                  v109 = v107;
                                  v110 = LogicGameObjectServer::getX(a1);
                                  v111 = LogicGameObjectServer::getY(a1);
                                  v112 = LogicGameObjectServer::getLogicBattleModeServer(a1);
                                  v113 = LogicBattleModeServer::getTeamMemberPositions(v112, *(a1 + 64));
                                  result = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(
                                             v108,
                                             v18,
                                             v110,
                                             v111,
                                             v113,
                                             v104,
                                             v109,
                                             v24 & 1);
                                  if ( (result & 1) != 0 )
                                    break;
                                  v62 = *(v18 + 144);
                                  ++v97;
                                }
                                while ( v97 < v62 );
                              }
                              return result;
                            }
                          }
                        }
                        return result;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 27FB48: using guessed type __int64 __fastcall LogicGameObjectServer::getData(_QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 519790: using guessed type __int64 __fastcall LogicBattleModeServer::getTileMap(_QWORD);
// 55793C: using guessed type __int64 __fastcall LogicBattleModeServer::isPlayFieldMirroredForPlayer(_QWORD, _QWORD);
// 55D7A8: using guessed type __int64 __fastcall LogicMath::clamp(_QWORD, _QWORD, _QWORD);
// 5824EC: using guessed type __int64 __fastcall LogicBattleModeServer::getRandomInt(_QWORD, _QWORD);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 6AA7B8: using guessed type _QWORD LogicBattleModeServer::getTeamMemberPositions(LogicBattleModeServer *__hidden this, int);
// 8C0B70: using guessed type __int64 __fastcall LogicCharacterData::isCarryable(_QWORD);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);

//----- (00000000009178B8) ----------------------------------------------------
__int64 LogicCharacterServer::getSlamZAtT()
{
  return 0;
}

//----- (0000000000917FB8) ----------------------------------------------------
__int64 LogicCharacterServer::AICanRaiseDead()
{
  return 0;
}

//----- (000000000091BB1C) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getActiveSkill(__int64 a1, int a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 332) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 320) + 8 * v4);
    if ( *(LogicSkillServer::getData(v5) + 192) == a2 && *(v5 + 8) > 0 )
      break;
    if ( ++v4 >= *(a1 + 332) )
      return 0;
  }
  return LogicSkillServer::getData(v5);
}

//----- (000000000091C5F0) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getPosAtTick(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // w8
  int v5; // w9
  _DWORD *v6; // x20
  int v9; // w12
  __int64 v10; // x9
  __int64 v11; // x27
  int v12; // w8
  int v13; // w25
  __int64 v14; // x28
  int v16; // w20
  int v17; // w24
  int v18; // w23
  int v19; // w22
  int v20; // w26
  int v21; // w0
  int v22; // w20
  float v23; // s8
  float v24; // s9
  float v25; // s0
  int v26; // w8
  int v27; // w0
  unsigned int v28; // w21
  signed int v30; // w0
  float v31; // s1
  float v32; // s2
  __int64 v33; // x8
  float v34; // s1
  __int64 Data; // x0
  int v36; // [xsp+4h] [xbp-6Ch]

  v4 = *(a1 + 32);
  v5 = *(a1 + 36);
  v6 = a4;
  if ( v5 == v4 )
  {
    *a3 = LogicGameObjectServer::getX(a1);
    a3[1] = LogicGameObjectServer::getY(a1);
    v27 = LogicGameObjectServer::getX(a1);
LABEL_16:
    *v6 = v27;
    v28 = 0;
    v6[1] = LogicGameObjectServer::getY(a1);
    return v28;
  }
  v9 = (1000 * LogicMath::min((a2 - v4 + 1), v5 - v4)) / (v5 - v4);
  v10 = *(a1 + 156);
  v11 = v10 - 1;
  v12 = 0;
  v13 = *(a1 + 256) * v9 / 1000;
  v14 = 4 * v10 - 4;
  *(a1 + 984) = v9;
  v36 = v9;
  do
  {
    if ( v11-- < 1 )
    {
      *a3 = LogicGameObjectServer::getX(a1);
      a3[1] = LogicGameObjectServer::getY(a1);
      v27 = LogicGameObjectServer::getX(a1);
      v6 = a4;
      goto LABEL_16;
    }
    v16 = v12;
    v17 = *(*(a1 + 144) + v14);
    v18 = *(*(a1 + 160) + v14);
    v19 = *(*(a1 + 144) + v14 - 4) - v17;
    v20 = *(*(a1 + 160) + v14 - 4) - v18;
    v21 = LogicMath::sqrt(v19 * v19 + v20 * v20);
    v12 = v21 + v16;
    v14 -= 4;
  }
  while ( v21 + v16 < v13 );
  if ( v21 >= 1 )
  {
    v19 = v19 * (v13 - v16) / v21;
    v20 = v20 * (v13 - v16) / v21;
  }
  *a3 = v19 + v17;
  a3[1] = v20 + v18;
  *a4 = v17;
  a4[1] = v18;
  if ( (!*(a1 + 344) || (LogicGamePlayUtil::isJumpCharge(*(a1 + 452)) & 1) == 0) && !*(a1 + 345) )
    return 0;
  v22 = *(a1 + 480);
  if ( !v22 )
    return 0;
  v23 = *(a1 + 256);
  if ( *(a1 + 344) )
  {
    v24 = -5.0;
    v25 = -0.35;
    switch ( *(a1 + 452) )
    {
      case 2:
        goto LABEL_26;
      case 3:
        goto LABEL_21;
      case 6:
        v26 = -1110651699;
        break;
      case 0xB:
        v26 = -1102263091;
        break;
      default:
        v24 = -8.75;
        goto LABEL_21;
    }
    v25 = *&v26;
  }
  else
  {
    v24 = -6.25;
LABEL_21:
    v25 = v24 / LogicMath::sqrt(v23);
    if ( *(a1 + 344) && *(a1 + 452) == 9 )
    {
      v30 = 0;
      goto LABEL_27;
    }
  }
LABEL_26:
  v31 = fmaxf(v22 * 0.1, 0.1);
  v32 = fmaxf(v23 / v31, 0.1);
  v33 = 274877907LL * *(a1 + 256) * v36;
  v34 = ((v33 >> 38) + (v33 >> 63)) / v31;
  v30 = (v25 * ((300.0 * v34) * (v34 - v32)));
LABEL_27:
  v28 = LogicMath::clamp(v30, 0, 3000);
  Data = LogicGameObjectServer::getData(a1);
  if ( !LogicCharacterData::isCarryable(Data) )
    return v28;
  return LogicGameObjectServer::getZ(a1);
}

//----- (000000000091D2AC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::isTargetVisibleToAttack(__int64 a1, __int64 a2, char a3)
{
  __int64 LogicBattleModeServer; // x0
  __int64 TileMap; // x0
  unsigned int v8; // w22
  __int64 v9; // x20
  __int64 v10; // x0
  char isPlayFieldMirroredForPlayer; // w0
  __int64 v12; // x24
  char v13; // w22
  unsigned int v14; // w8
  _BOOL4 v15; // w28
  char isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked; // w0
  __int64 v17; // x23
  unsigned int v18; // w24
  unsigned int v19; // w25
  LogicBattleModeServer *v20; // x0
  __int64 TeamMemberPositions; // x26
  unsigned int v22; // w27
  unsigned int v23; // w0
  unsigned int v24; // w22
  unsigned int v25; // w21
  unsigned int v26; // w23
  __int64 v27; // x4
  __int64 v29; // x23
  unsigned int v30; // w24
  unsigned int v31; // w25
  LogicBattleModeServer *v32; // x0
  __int64 v33; // x21
  unsigned int v34; // w26
  unsigned int v35; // w0
  __int64 v36; // x0
  int v37; // w8

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v8 = *(a1 + 64);
  v9 = TileMap;
  v10 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  isPlayFieldMirroredForPlayer = LogicBattleModeServer::isPlayFieldMirroredForPlayer(v8, *(v10 + 236));
  v12 = *(a2 + 856);
  v13 = isPlayFieldMirroredForPlayer;
  v14 = *(LogicGameObjectServer::getData(a2) + 412);
  if ( v14 <= 0xC )
  {
    v15 = 1;
    if ( ((1 << v14) & 0x1840) != 0 )
    {
      if ( (a3 & 1) != 0 )
        goto LABEL_4;
LABEL_11:
      v17 = *(a1 + 24);
      v18 = LogicGameObjectServer::getX(a1);
      v19 = LogicGameObjectServer::getY(a1);
      v20 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      TeamMemberPositions = LogicBattleModeServer::getTeamMemberPositions(v20, *(a1 + 64));
      v22 = LogicGameObjectServer::getX(a2);
      v23 = LogicGameObjectServer::getY(a2);
      isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked = LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(
                                                                v17,
                                                                v9,
                                                                v18,
                                                                v19,
                                                                TeamMemberPositions,
                                                                v22,
                                                                v23,
                                                                v13 & 1);
      if ( (isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked & 1) == 0 && v15 )
      {
        v24 = LogicGameObjectServer::getX(a1);
        v25 = LogicGameObjectServer::getY(a1);
        v26 = LogicGameObjectServer::getX(a2);
        v27 = LogicGameObjectServer::getY(a2);
        return LogicTileMap::isPlayerLineOfSightClear(v9, v24, v25, v26, v27);
      }
      return isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked & 1;
    }
  }
  if ( v12
    || ((*(*a2 + 96LL))(a2) & 1) == 0
    || *(a2 + 836) > 0
    || *(a2 + 344)
    || *(a2 + 345) && (!*(a2 + 580) || *(a2 + 581))
    || (v36 = LogicGameObjectServer::getLogicBattleModeServer(a2),
        v37 = LogicBattleModeServer::getTick(v36) - 20,
        *(a2 + 472) >= v37)
    || *(a2 + 124) >= v37 )
  {
    v15 = 1;
    if ( (a3 & 1) == 0 )
      goto LABEL_11;
  }
  else
  {
    v15 = *(a2 + 476) >= v37;
    if ( (a3 & 1) == 0 )
      goto LABEL_11;
  }
LABEL_4:
  if ( v15 )
  {
    isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked = 1;
    return isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked & 1;
  }
  v29 = *(a1 + 24);
  v30 = LogicGameObjectServer::getX(a1);
  v31 = LogicGameObjectServer::getY(a1);
  v32 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  v33 = LogicBattleModeServer::getTeamMemberPositions(v32, *(a1 + 64));
  v34 = LogicGameObjectServer::getX(a2);
  v35 = LogicGameObjectServer::getY(a2);
  return LogicGameObjectManagerServer::isPositionVisibleToPlayerTeam(v29, v9, v30, v31, v33, v34, v35, v13 & 1);
}
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 27FB48: using guessed type __int64 __fastcall LogicGameObjectServer::getData(_QWORD);
// 41FDD0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::isPositionVisibleToPlayerTeamAndLineOfSightNotBlocked(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 519790: using guessed type __int64 __fastcall LogicBattleModeServer::getTileMap(_QWORD);
// 55793C: using guessed type __int64 __fastcall LogicBattleModeServer::isPlayFieldMirroredForPlayer(_QWORD, _QWORD);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 63F0E0: using guessed type __int64 __fastcall LogicBattleModeServer::getTick(_QWORD);
// 6AA7B8: using guessed type _QWORD LogicBattleModeServer::getTeamMemberPositions(LogicBattleModeServer *__hidden this, int);
// 86F5B0: using guessed type __int64 __fastcall LogicTileMap::isPlayerLineOfSightClear(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);

//----- (000000000092C518) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::holdSkillStarted(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  __int64 result; // x0

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  result = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  *(a1 + 916) = result;
  return result;
}

//----- (000000000093A7F0) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::setUpgrades(__int64 a1, __int64 a2)
{
  __int64 Data; // x0
  __int64 v5; // x25
  int v6; // w21
  int Hitpoints; // w0
  int v8; // w10
  int v9; // w8
  __int64 v10; // x26
  __int64 v11; // x22
  __int64 v12; // x23
  __int64 v13; // x23
  int v14; // w24
  __int64 v15; // x0
  __int64 v16; // x1
  int *v17; // x20
  __int64 v18; // x21
  int v19; // w20
  int v20; // w22
  int v21; // w22
  int Value; // w0
  __int64 v23; // x22
  int v24; // w25
  int v25; // w26
  __int64 v26; // x0
  unsigned __int64 v27; // x0
  __int64 *v28; // x8
  __int64 v29; // x9
  unsigned __int64 v30; // x23
  __int64 v31; // x11
  int v32; // w9
  _QWORD *v33; // x10
  __int64 v34; // x9
  bool v35; // cc
  __int64 v36; // x10
  _OWORD *v37; // x14
  __int64 *v38; // x13
  __int128 *v39; // x8
  __int64 v40; // x15
  __int128 v41; // q0
  __int128 v42; // q1
  __int64 v43; // t1
  __int64 v44; // x8
  __int64 LogicBattleModeServer; // x0
  __int64 result; // x0
  int v47; // w21
  int v48; // w12
  __int64 v49; // x8

  if ( !a2 )
  {
    v19 = 1000;
    goto LABEL_45;
  }
  Data = LogicGameObjectServer::getData(a1);
  v5 = *(a2 + 8);
  v6 = *a2 - 1;
  *(a1 + 1041) = v5 != 0;
  Hitpoints = LogicCharacterData::getHitpoints(Data);
  v8 = *(a1 + 332);
  v9 = *(a1 + 180) + Hitpoints / 20 * v6;
  *(a1 + 176) = v9;
  *(a1 + 180) = v9;
  *(a1 + 184) = v9;
  if ( v8 >= 1 )
  {
    v10 = 0;
    do
    {
      v11 = *(*(a1 + 320) + 8 * v10);
      v12 = LogicSkillServer::getData(v11);
      if ( v12 == *(LogicGameObjectServer::getData(a1) + 432)
        || (v13 = LogicSkillServer::getData(v11), v13 == *(LogicGameObjectServer::getData(a1) + 440)) )
      {
        LogicSkillServer::setNumUpgrades(v11, v6);
      }
      ++v10;
    }
    while ( v10 < *(a1 + 332) );
  }
  v14 = 50 * v6;
  if ( v5 )
  {
    v15 = ___Znwm(0x10u);
    v16 = *(a2 + 8);
    v17 = v15;
    LogicDataSlot::LogicDataSlot(v15, v16, 1);
    v18 = *v17;
    if ( LogicCardData::getType(*v17) == 28 )
    {
      *(a1 + 616) = LogicCardData::getValue(v18);
      *(a1 + 620) = LogicCardData::getValue2(v18);
LABEL_41:
      if ( LogicCardData::getType(v18) == 48 )
        LogicSkillServer::addCharge(**(a1 + 320), a1, 100);
      LogicDataSlot::destruct(v17);
      ___ZdlPv(v17);
      goto LABEL_44;
    }
    if ( LogicCardData::getType(v18) == 29 )
    {
      v20 = *(a1 + 624);
      *(a1 + 624) = v20 + v17[2] * LogicCardData::getValue(v18);
      goto LABEL_41;
    }
    if ( LogicCardData::getType(v18) == 51 )
    {
      v21 = *(a1 + 180);
      Value = LogicCardData::getValue(v18);
      *(a1 + 176) = Value + v21;
      *(a1 + 180) = Value + v21;
      *(a1 + 184) = Value + v21;
      goto LABEL_41;
    }
    if ( LogicCardData::getType(v18) < 2 || LogicCardData::getType(v18) > 117 )
      goto LABEL_41;
    v23 = ___Znwm(0x10u);
    LogicDataSlot::LogicDataSlot(v23, v18, v17[2]);
    v24 = *(a1 + 812);
    if ( v24 != *(a1 + 808) || (2 * v24 ? (v25 = 2 * v24) : (v25 = 5), v24 >= v25) )
    {
LABEL_40:
      v44 = *(a1 + 800);
      *(a1 + 812) = v24 + 1;
      *(v44 + 8LL * v24) = v23;
      goto LABEL_41;
    }
    if ( v25 >> 61 )
      v26 = -1;
    else
      v26 = 8LL * v25;
    v27 = ___Znam(v26);
    v28 = *(a1 + 800);
    v29 = (v24 - 1);
    v30 = v27;
    if ( v24 < 1 )
    {
LABEL_37:
      if ( v28 )
      {
        ___ZdaPv(v28);
        v24 = *(a1 + 812);
      }
      *(a1 + 800) = v30;
      *(a1 + 808) = v25;
      goto LABEL_40;
    }
    v31 = v29 + 1;
    if ( (v29 + 1) >= 4 )
    {
      v34 = 8 * v29 + 8;
      if ( v27 >= v28 + v34 || (v35 = v27 + v34 > v28, v32 = v24, v33 = v27, !v35) )
      {
        v36 = v31 & 0x1FFFFFFFCLL;
        v37 = (v27 + 16);
        v32 = v24 - (v31 & 0xFFFFFFFC);
        v38 = &v28[v36];
        v33 = (v27 + v36 * 8);
        v39 = (v28 + 2);
        v40 = v31 & 0x1FFFFFFFCLL;
        do
        {
          v41 = *(v39 - 1);
          v42 = *v39;
          v40 -= 4;
          v39 += 2;
          *(v37 - 1) = v41;
          *v37 = v42;
          v37 += 2;
        }
        while ( v40 );
        v28 = v38;
        if ( v31 == (v31 & 0x1FFFFFFFCLL) )
          goto LABEL_36;
      }
    }
    else
    {
      v32 = v24;
      v33 = v27;
    }
    do
    {
      v43 = *v28++;
      --v32;
      *v33++ = v43;
    }
    while ( v32 > 0 );
LABEL_36:
    v28 = *(a1 + 800);
    goto LABEL_37;
  }
LABEL_44:
  v19 = v14 + 1000;
LABEL_45:
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  result = LogicGameModeUtil::isBigGameBoss(*(LogicBattleModeServer + 236), a1);
  if ( (result & 1) != 0 )
  {
    LogicDataTables::getGlobals();
    v47 = *(LogicDataTables::getGlobals() + 176);
    result = LogicDataTables::getGlobals();
    v48 = *(a1 + 180);
    v49 = 1374389535LL * v48 * *(result + 180);
    LODWORD(v49) = (v49 >> 37) + (v49 >> 63) + v47 * v19 / 1000;
    *(a1 + 176) += v49;
    *(a1 + 180) = v49 + v48;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000093D8FC) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::addConsumableShield(__int64 result, int a2)
{
  __int64 v2; // x19
  __int64 LogicBattleModeServer; // x0

  if ( *(result + 1320) < a2 )
  {
    v2 = result;
    *(result + 1320) = a2;
    *(result + 1324) = a2;
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(result);
    result = LogicBattleModeServer::getTick(LogicBattleModeServer);
    *(v2 + 1328) = result;
  }
  return result;
}
// 63F0E0: using guessed type __int64 __fastcall LogicBattleModeServer::getTick(_QWORD);

//----- (0000000000941534) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getMaxChargedShots(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(LogicGameObjectServer::getData(a1) + 432);
  if ( v1 )
    return LogicSkillData::getChargedShotCount(v1);
  else
    return 0xFFFFFFFFLL;
}

//----- (000000000094BB08) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::triggerCharacterBuffingProjectile(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  unsigned __int64 **LogicBattleModeServer; // x0
  __int64 v17; // x23
  __int64 result; // x0

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  v17 = LogicProjectileServer::shootProjectile(-1, -1, a1, a1, a2, a3, a4, 0, 0, 0, 0, 0, LogicBattleModeServer, 0, 2);
  LogicProjectileServer::setCharacterBuffingProjectileData(v17, a5, a6, a7, a8);
  result = LogicProjectileServer::runEarlyTicks(v17);
  *(a1 + 596) = 0;
  return result;
}

//----- (0000000000955940) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::overrideProjectiles(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 LogicBattleModeServer; // x0
  __int64 result; // x0

  *(a1 + 1168) = a2;
  *(a1 + 1176) = a3;
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  result = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  *(a1 + 1184) = result + a4;
  return result;
}

//----- (0000000000959434) ----------------------------------------------------
bool __fastcall LogicCharacterServer::isImmuneAndBulletsGoThrough(__int64 a1)
{
  __int64 Data; // x0

  if ( *(a1 + 344) && (LogicGamePlayUtil::isJumpCharge(*(a1 + 452)) & 1) != 0 )
    return 1;
  Data = LogicGameObjectServer::getData(a1);
  return LogicCharacterData::isCarryable(Data) || *(a1 + 643) != 0;
}

//----- (00000000009595B0) ----------------------------------------------------
bool __fastcall LogicCharacterServer::canTakeHits(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  _BOOL8 result; // x0
  __int64 Data; // x0

  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  result = 0;
  if ( (LogicBattleModeServer::isGameOverOrRoundResetting(LogicBattleModeServer) & 1) == 0
    && !*(a1 + 280)
    && (!*(a1 + 344) || (LogicGamePlayUtil::isJumpCharge(*(a1 + 452)) & 1) == 0) )
  {
    Data = LogicGameObjectServer::getData(a1);
    if ( !LogicCharacterData::isCarryable(Data) && !*(a1 + 643) )
      return 1;
  }
  return result;
}

//----- (000000000095D858) ----------------------------------------------------
__int64 LogicCharacterServer::isChargeUpReady()
{
  return 0;
}

//----- (000000000096FAB4) ----------------------------------------------------
bool __fastcall LogicCharacterServer::shouldDestruct(__int64 a1)
{
  return LogicGameObjectServer::shouldDestruct(a1) && *(a1 + 632) < 1;
}

//----- (0000000000973A08) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::hasActiveSkill(__int64 a1, int a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 332) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 320) + 8 * v4);
    if ( *(LogicSkillServer::getData(v5) + 192) == a2 && *(v5 + 8) > 0 )
      break;
    if ( ++v4 >= *(a1 + 332) )
      return 0;
  }
  return 1;
}

//----- (00000000009772E8) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::AIthrowBasketball(__int64 a1, int a2, int a3)
{
  int v6; // w22
  int v7; // w0
  __int64 result; // x0
  __int64 LogicBattleModeServer; // x0

  v6 = LogicGameObjectServer::getX(a1);
  v7 = LogicGameObjectServer::getY(a1);
  result = LogicGamePlayUtil::getDistanceSquaredBetween(v6, v7, a2, a3);
  if ( result >= 1440000 && (result > 4409999 || !*(a1 + 913)) )
  {
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    return LogicBattleModeServer::getRandomInt(LogicBattleModeServer, 100);
  }
  return result;
}

//----- (000000000097D328) ----------------------------------------------------
__int64 __fastcall LogicCharacterServer::getPathLength(__int64 a1)
{
  int v1; // w8
  unsigned int v3; // w20
  __int64 v4; // x21
  int v5; // w22
  __int64 v6; // x11
  int v7; // w9
  int v8; // w0

  v1 = *(a1 + 156);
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
      v7 = *(*(a1 + 160) + v6) - *(*(a1 + 160) + 4 * v4);
      v8 = LogicMath::sqrt((*(*(a1 + 144) + v6) - *(*(a1 + 144) + 4 * v4))
                         * (*(*(a1 + 144) + v6) - *(*(a1 + 144) + 4 * v4)) + v7 * v7);
      --v4;
      v3 += v8;
      --v5;
    }
    while ( v4 > 0 );
  }
  return v3;
}

//----- (00000000009C2DF0) ----------------------------------------------------
long double __fastcall LogicCharacterServer::initializeMembers(__int64 a1)
{
  long double result; // q0

  *(a1 + 120) = xmmword_B9A010;
  *(a1 + 136) = 0;
  *(a1 + 336) = 0;
  *(a1 + 248) = 0;
  *(a1 + 252) = 0;
  *(a1 + 264) = 0xFFFFFFFF00000000LL;
  *(a1 + 272) = 0;
  *(a1 + 72) = 0x5A0000005ALL;
  *(a1 + 256) = 0;
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 220) = 0u;
  *(a1 + 337) = 0;
  *(a1 + 279) = 0;
  *(a1 + 284) = xmmword_B9A020;
  *(a1 + 352) = 0;
  *(a1 + 360) = 0;
  *(a1 + 400) = 0;
  *(a1 + 348) = 0;
  *(a1 + 340) = 0;
  *(a1 + 408) = -1;
  *(a1 + 416) = 0;
  *(a1 + 588) = 0;
  *(a1 + 420) = 0xFFFFFFFFLL;
  *(a1 + 428) = -999999;
  *(a1 + 664) = 5;
  *(a1 + 580) = 0;
  *(a1 + 576) = 0;
  *(a1 + 584) = 0;
  *(a1 + 432) = 0u;
  *(a1 + 448) = 0u;
  *(a1 + 464) = 0u;
  *(a1 + 480) = 0u;
  *(a1 + 236) = 0;
  *(a1 + 244) = 0;
  *(a1 + 592) = 0u;
  *(a1 + 616) = 0u;
  *(a1 + 632) = 5;
  *(a1 + 640) = 0;
  *(a1 + 643) = 0;
  *(a1 + 856) = 0;
  *(a1 + 300) = 0u;
  *(a1 + 648) = 0;
  *(a1 + 653) = 0;
  *(a1 + 816) = 0u;
  *(a1 + 836) = 0u;
  *(a1 + 880) = xmmword_B998B0;
  *(a1 + 912) = 0xFFFFFFFF00000000LL;
  *(a1 + 864) = 0x100000000LL;
  *(a1 + 976) = 0xFFFFFFFFLL;
  *(a1 + 872) = 0xFFFFFFFF00000001LL;
  *(a1 + 920) = 0;
  *(a1 + 984) = 0;
  *(a1 + 642) = 0;
  *(a1 + 589) = 0;
  *(a1 + 1020) = 0u;
  *(a1 + 992) = 0u;
  *(a1 + 1008) = 0u;
  *(a1 + 1040) = 1;
  *(a1 + 1036) = 0;
  *(a1 + 1041) = 0;
  *(a1 + 1044) = -1;
  *(a1 + 1056) = 0;
  *(a1 + 1048) = 0;
  *(a1 + 1076) = 0;
  *(a1 + 1060) = 0u;
  *(a1 + 1088) = 1200;
  *(a1 + 1084) = 1;
  *(a1 + 1092) = 0;
  *(a1 + 1096) = xmmword_B9A030;
  *(a1 + 832) = 0;
  *(a1 + 1144) = 0u;
  *(a1 + 1184) = 0;
  *(a1 + 1168) = 0u;
  *(a1 + 1112) = -1;
  *(a1 + 645) = 0;
  *(a1 + 1116) = 0;
  *(a1 + 1188) = -1;
  *(a1 + 1192) = xmmword_B9A040;
  *(a1 + 1208) = -1;
  *(a1 + 1216) = 0;
  *(a1 + 1232) = 0;
  *(a1 + 1236) = 0;
  *(a1 + 1272) = 0;
  *(a1 + 1276) = 1;
  *(a1 + 1280) = xmmword_B99D70;
  *(a1 + 1296) = 0;
  *(a1 + 1298) = 0;
  *(a1 + 1300) = 0;
  *(a1 + 1160) = 0;
  *(a1 + 1368) = 0;
  *(a1 + 1376) = 0;
  *(a1 + 1328) = 0;
  *(a1 + 1312) = 0u;
  *&result = 0u;
  return result;
}
// B998B0: using guessed type __int128 xmmword_B998B0;
// B99D70: using guessed type __int128 xmmword_B99D70;
// B9A010: using guessed type __int128 xmmword_B9A010;
// B9A020: using guessed type __int128 xmmword_B9A020;
// B9A030: using guessed type __int128 xmmword_B9A030;
// B9A040: using guessed type __int128 xmmword_B9A040;

//----- (00000000009E1010) ----------------------------------------------------
void __fastcall LogicCharacterServer::~LogicCharacterServer(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0
  void *v10; // x0
  void *v11; // x0
  void *v12; // x0
  void *v13; // x0
  void *v14; // x0
  void *v15; // x0
  void *v16; // x0
  void *v17; // x0
  void *v18; // x0
  void *v19; // x0
  _QWORD *v20; // x19
  void *v21; // t1

  v2 = a1[169];
  *a1 = off_D387F8;
  if ( v2 )
    ___ZdaPv(v2);
  a1[169] = 0;
  a1[170] = 0;
  v3 = a1[167];
  if ( v3 )
    ___ZdaPv(v3);
  a1[167] = 0;
  a1[168] = 0;
  v4 = a1[157];
  if ( v4 )
    ___ZdaPv(v4);
  a1[157] = 0;
  a1[158] = 0;
  v5 = a1[141];
  if ( v5 )
    ___ZdaPv(v5);
  a1[141] = 0;
  a1[142] = 0;
  v6 = a1[120];
  if ( v6 )
    ___ZdaPv(v6);
  a1[120] = 0;
  a1[121] = 0;
  v7 = a1[118];
  if ( v7 )
    ___ZdaPv(v7);
  a1[118] = 0;
  a1[119] = 0;
  v8 = a1[116];
  if ( v8 )
    ___ZdaPv(v8);
  a1[116] = 0;
  a1[117] = 0;
  v9 = a1[100];
  if ( v9 )
    ___ZdaPv(v9);
  a1[100] = 0;
  a1[101] = 0;
  v10 = a1[98];
  if ( v10 )
    ___ZdaPv(v10);
  a1[98] = 0;
  a1[99] = 0;
  v11 = a1[96];
  if ( v11 )
    ___ZdaPv(v11);
  a1[96] = 0;
  a1[97] = 0;
  v12 = a1[94];
  if ( v12 )
    ___ZdaPv(v12);
  a1[94] = 0;
  a1[95] = 0;
  v13 = a1[92];
  if ( v13 )
    ___ZdaPv(v13);
  a1[92] = 0;
  a1[93] = 0;
  v14 = a1[90];
  if ( v14 )
    ___ZdaPv(v14);
  a1[90] = 0;
  a1[91] = 0;
  v15 = a1[48];
  if ( v15 )
    ___ZdaPv(v15);
  a1[48] = 0;
  a1[49] = 0;
  v16 = a1[46];
  if ( v16 )
    ___ZdaPv(v16);
  a1[46] = 0;
  a1[47] = 0;
  v17 = a1[40];
  if ( v17 )
    ___ZdaPv(v17);
  a1[40] = 0;
  a1[41] = 0;
  v18 = a1[20];
  if ( v18 )
    ___ZdaPv(v18);
  a1[20] = 0;
  a1[21] = 0;
  v21 = a1[18];
  v20 = a1 + 18;
  v19 = v21;
  if ( v21 )
    ___ZdaPv(v19);
  *v20 = 0;
  v20[1] = 0;
}
// D387F8: using guessed type void (__fastcall *off_D387F8[2])(LogicCharacterServer *__hidden this);

//----- (00000000009E7C70) ----------------------------------------------------
void __fastcall LogicCharacterServer::~LogicCharacterServer(_QWORD *a1)
{
  LogicCharacterServer::~LogicCharacterServer(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A29564) ----------------------------------------------------
__int64 LogicCharacterServer::getType()
{
  return 0;
}
