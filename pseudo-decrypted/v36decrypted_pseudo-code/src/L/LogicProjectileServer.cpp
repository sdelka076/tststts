//
// Group: LogicProjectileServer
// Total functions: 50
//

//----- (000000000019D13C) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getTargetX(__int64 a1)
{
  return *(a1 + 104);
}

//----- (000000000023D8B8) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::setPrevPos(__int64 result, int a2, int a3)
{
  __int64 v3; // x8

  v3 = *(result + 152);
  *(result + 152) = a2;
  *(result + 156) = a3;
  *(result + 160) = v3;
  return result;
}

//----- (000000000023FDCC) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::runEarlyTicks(__int64 a1)
{
  __int64 Data; // x0
  __int64 result; // x0
  int v4; // w20
  __int64 v5; // x9

  Data = LogicGameObjectServer::getData(a1);
  result = LogicProjectileData::getNumEarlyTicks(Data);
  if ( result >= 1 )
  {
    v4 = result;
    do
    {
      v5 = *a1;
      ++*(a1 + 340);
      result = (*(v5 + 32))(a1);
      --v4;
      *(a1 + 344) = 1;
    }
    while ( v4 );
  }
  return result;
}

//----- (0000000000242A2C) ----------------------------------------------------
void __fastcall LogicProjectileServer::applyDamageSpecialEffects(_DWORD *a1, __int64 a2)
{
  __int64 Data; // x0
  int PushbackStrength; // w0
  int v6; // w22
  int v7; // w23
  int v8; // w20
  __int64 v9; // x0
  int v10; // w22
  __int64 LogicBattleModeServer; // x0
  int v12; // w23
  __int64 v13; // x0
  __int64 v14; // x0
  int v15; // w8
  __int64 v16; // [xsp+28h] [xbp-48h]

  Data = LogicGameObjectServer::getData(a1);
  PushbackStrength = LogicProjectileData::getPushbackStrength(Data);
  if ( PushbackStrength )
  {
    v6 = a1[24];
    v7 = a1[25];
    v8 = PushbackStrength;
    v9 = LogicGameObjectServer::getData(a1);
    if ( LogicProjectileData::getPushbackType(v9) == 2 )
    {
      v10 = LogicGameObjectServer::getX(a2);
      LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a2);
      v6 = v10 + LogicBattleModeServer::getRandomInt(LogicBattleModeServer, 200) - 100;
      v12 = LogicGameObjectServer::getY(a2);
      v13 = LogicGameObjectServer::getLogicBattleModeServer(a2);
      v7 = v12 + LogicBattleModeServer::getRandomInt(v13, 200) - 100;
    }
    else
    {
      v14 = LogicGameObjectServer::getData(a1);
      if ( LogicProjectileData::getPushbackType(v14) == 1 )
      {
        v6 = LogicGameObjectServer::getX(a1) - a1[26] + a1[24];
        v7 = LogicGameObjectServer::getY(a1) - a1[27] + a1[25];
      }
    }
    LODWORD(v16) = LogicGameObjectServer::getCardValueForPassiveFromPlayer(a1, 88, 1);
    if ( a1[119] )
      v15 = 50;
    else
      v15 = 0;
    LogicCharacterServer::triggerPushback(a2, v6, v7, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, v16, v15);
  }
}
// 242B60: variable 'v16' is possibly undefined

//----- (0000000000253470) ----------------------------------------------------
// Alternative name is '_ZN21LogicProjectileServerC1EPK19LogicProjectileData'
__int64 __fastcall LogicProjectileServer::LogicProjectileServer(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicGameObjectServer::LogicGameObjectServer(a1, a2);
  *a1 = off_D37060;
  LogicVector2::LogicVector2((a1 + 88));
  LogicVector2::LogicVector2((a1 + 96));
  LogicVector2::LogicVector2((a1 + 104));
  LogicVector2::LogicVector2((a1 + 112));
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 256) = a1 + 264;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  LogicAttackSpecialParams::LogicAttackSpecialParams(a1 + 416);
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 348) = 0;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 216) = 0;
  *(a1 + 296) = 0u;
  *(a1 + 312) = 0u;
  *(a1 + 328) = 0;
  *(a1 + 332) = 0;
  *(a1 + 340) = 0;
  *(a1 + 344) = 1;
  *(a1 + 352) = 0;
  *(a1 + 356) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 392) = 0;
  *(a1 + 380) = 0;
  *(a1 + 372) = 0;
  *(a1 + 388) = 0;
  *(a1 + 396) = -1;
  *(a1 + 496) = 0;
  *(a1 + 498) = 0;
  *(a1 + 400) = 0;
  *(a1 + 408) = 0;
  *(a1 + 500) = 0;
  *(a1 + 508) = 0;
  *(a1 + 516) = -1;
  *(a1 + 520) = 0;
  *(a1 + 524) = 0;
  result = LogicProjectileData::attractsPet(a2);
  *(a1 + 336) = result & 1;
  return result;
}
// D37060: using guessed type void (__fastcall *off_D37060[2])(LogicProjectileServer *__hidden this);

//----- (0000000000270D48) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::setPreyOnTheWeak(__int64 result, int a2, int a3)
{
  *(result + 376) = a2;
  *(result + 380) = a3;
  return result;
}

//----- (0000000000273474) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getInitialZSpeed(__int64 a1, int a2, int a3, int a4)
{
  int GravityForRendering; // w0
  unsigned int v8; // w8
  int v9; // w10
  int v10; // w10

  GravityForRendering = LogicProjectileData::getGravityForRendering(a1);
  v8 = 0;
  if ( a2 >= 3 && GravityForRendering )
  {
    v9 = GravityForRendering * (a2 - 2);
    if ( v9 + 1 >= 0 )
      v10 = v9 + 1;
    else
      v10 = v9 + 2;
    return ((a4 - a3) / (a2 - 2) + (v10 >> 1));
  }
  return v8;
}

//----- (0000000000281280) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::setMinionHasSelfDestruct(__int64 result, int a2)
{
  *(result + 196) = a2;
  return result;
}

//----- (00000000002DA310) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getModifiedPushback(__int64 a1)
{
  __int64 Data; // x0

  Data = LogicGameObjectServer::getData(a1);
  return LogicProjectileData::getPushbackStrength(Data);
}

//----- (0000000000364808) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::removeGameObjectReferences(
        LogicGameObjectServer *a1,
        const LogicGameObjectServer *a2,
        int a3)
{
  if ( *(a1 + 17) == a2 )
    *(a1 + 17) = 0;
  if ( *(a1 + 18) == a2 )
    *(a1 + 18) = 0;
  return LogicGameObjectServer::removeGameObjectReferences(a1, a2, a3);
}
// 6DA55C: using guessed type _QWORD LogicGameObjectServer::removeGameObjectReferences(LogicGameObjectServer *__hidden this, const LogicGameObjectServer *, int);

//----- (000000000038EC18) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getTravelTicks(__int64 a1, int a2, int a3)
{
  int v5; // w1
  int v6; // w0
  int v7; // w0

  v5 = LogicMath::max(1, a3);
  if ( *(a1 + 168) )
    v6 = 18000;
  else
    v6 = 20 * a2;
  v7 = LogicGamePlayUtil::roundedDivision(v6, v5);
  return LogicMath::max(1, v7);
}

//----- (00000000003EDFDC) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::setCharacterBuffingProjectileData(
        __int64 result,
        int a2,
        int a3,
        int a4,
        int a5)
{
  *(result + 312) = a2;
  *(result + 316) = a3;
  *(result + 320) = a4;
  *(result + 324) = a5;
  *(result + 338) = 1;
  return result;
}

//----- (000000000044C0EC) ----------------------------------------------------
bool __fastcall LogicProjectileServer::shouldCheckCollision(__int64 a1)
{
  __int64 Data; // x0
  __int64 v2; // x19

  Data = LogicGameObjectServer::getData(a1);
  if ( *(Data + 136) )
    return 0;
  v2 = Data;
  return (LogicProjectileData::isFriendlyHomingMissile(Data) & 1) == 0
      && (LogicProjectileData::isHomingMissile(v2) & 1) == 0;
}

//----- (0000000000462F4C) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getModifiedScale(__int64 a1, int a2)
{
  __int64 Data; // x0
  int ScaleStart; // w20
  __int64 v6; // x0
  __int64 result; // x0

  Data = LogicGameObjectServer::getData(a1);
  ScaleStart = LogicProjectileData::getScaleStart(Data);
  v6 = LogicGameObjectServer::getData(a1);
  result = LogicProjectileData::getScaleEnd(v6);
  if ( ScaleStart != 100 || result != 100 )
    return (result * a2 / 1000 + ScaleStart * (1000 - a2) / 1000);
  return result;
}

//----- (000000000047F058) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getNextSteeredPos(__int64 a1)
{
  return *(a1 + 120);
}

//----- (000000000049D56C) ----------------------------------------------------
bool __fastcall LogicProjectileServer::isSummoningMinion(__int64 a1)
{
  return *(a1 + 296) && *(a1 + 337) == 0;
}

//----- (000000000049E870) ----------------------------------------------------
bool __fastcall LogicProjectileServer::isChainBullet(__int64 a1)
{
  __int64 Data; // x0

  Data = LogicGameObjectServer::getData(a1);
  return LogicProjectileData::getChainsToEnemies(Data) > 0 || *(a1 + 345) != 0;
}

//----- (000000000054E540) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::init(
        __int64 a1,
        signed int a2,
        signed int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14)
{
  int ProjectileStartRadius; // w23
  __int64 CharacterData; // x26
  int v23; // w24
  int v24; // w25
  int v25; // w0
  int v26; // w23
  __int64 LogicBattleModeServer; // x0
  __int64 TileMap; // x0
  int v29; // w24
  __int64 v30; // x0
  __int64 v31; // x0
  int v32; // w0
  int v33; // w28
  int v34; // w25
  __int64 Data; // x0
  int Speed; // w26
  __int64 v37; // x0
  int SteerLifeTime; // w27
  __int64 v39; // x0
  bool v40; // cc
  __int64 v41; // x27
  int v42; // w0
  int v43; // w28
  int v44; // w0
  int v45; // w9
  int v46; // w9
  int v47; // w1
  int v48; // w0
  int v49; // w0
  __int64 v50; // x0
  __int64 v51; // x0
  int v52; // w8
  __int64 v53; // x8
  __int64 v54; // x8
  int v55; // w0
  int v56; // w8
  int v57; // w9
  int v58; // w10
  __int64 v59; // x0
  __int64 result; // x0

  if ( (*(*a5 + 64LL))(a5) == 1 )
    ProjectileStartRadius = 0;
  else
    ProjectileStartRadius = 200;
  if ( a4 == a5 )
  {
    CharacterData = LogicCharacterServer::getCharacterData(a4);
    ProjectileStartRadius = LogicCharacterData::getProjectileStartRadius();
  }
  else
  {
    CharacterData = 0;
  }
  *(a1 + 136) = a4;
  *(a1 + 348) = a14;
  if ( a2 == -1 )
  {
    v23 = a6 - LogicGameObjectServer::getX(a5);
    v24 = a7 - LogicGameObjectServer::getY(a5);
    v25 = LogicMath::sqrt(v23 * v23 + v24 * v24);
    if ( v25 )
    {
      v23 = v23 * ProjectileStartRadius / v25;
      v24 = v24 * ProjectileStartRadius / v25;
    }
    a2 = LogicGameObjectServer::getX(a5) + v23;
    a3 = LogicGameObjectServer::getY(a5) + v24;
  }
  v26 = LogicGameObjectServer::getZ(a5);
  if ( CharacterData )
  {
    v26 += LogicCharacterData::getProjectileStartZ(CharacterData);
    if ( (LogicCharacterData::isBoss(CharacterData) & 1) != 0 && *(LogicGameObjectServer::getData(a1) + 136) )
      v26 += 700;
  }
  else if ( (*(*a5 + 64LL))(a5) != 1 )
  {
    v26 += 300;
  }
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v29 = LogicMath::clamp(a2, 1u, *(TileMap + 152) - 2);
  v30 = LogicGameObjectServer::getLogicBattleModeServer(a1);
  v31 = LogicBattleModeServer::getTileMap(v30);
  v32 = LogicMath::clamp(a3, 1u, *(v31 + 156) - 2);
  *(a1 + 124) = a11;
  *(a1 + 128) = a12;
  v33 = a10;
  v34 = v32;
  *(a1 + 32) = a10;
  Data = LogicGameObjectServer::getData(a1);
  Speed = LogicProjectileData::getSpeed(Data);
  v37 = LogicGameObjectServer::getData(a1);
  SteerLifeTime = LogicProjectileData::getSteerLifeTime(v37);
  v39 = LogicGameObjectServer::getData(a1);
  v40 = SteerLifeTime < 1;
  v41 = v39;
  if ( v40 )
  {
    v43 = LogicMath::sqrt((a6 - v29) * (a6 - v29) + (a7 - v34) * (a7 - v34));
    v44 = LogicMath::max(1, Speed - a13);
    v45 = 5 * v43;
    v33 = a10;
    v46 = 4 * v45;
    v47 = v44;
    if ( *(v41 + 168) )
      v48 = 18000;
    else
      v48 = v46;
    v49 = LogicGamePlayUtil::roundedDivision(v48, v47);
    v42 = LogicMath::max(1, v49);
  }
  else
  {
    v42 = LogicProjectileData::getSteerLifeTime(v39);
  }
  *(a1 + 36) = v42 + v33;
  v50 = LogicGameObjectServer::getData(a1);
  if ( LogicProjectileData::getTravelType(v50) == 11 )
  {
    v51 = LogicGameObjectServer::getData(a1);
    v52 = *(a1 + 36) + LogicProjectileData::getTravelTypeVariable(v51);
    *(a1 + 36) = v52;
  }
  else
  {
    v52 = *(a1 + 36);
  }
  *(a1 + 220) = 1000 / (v52 - *(a1 + 32));
  v53 = *(a5 + 60);
  *(a1 + 104) = a6;
  *(a1 + 108) = a7;
  *(a1 + 60) = v53;
  *(a1 + 112) = a6;
  *(a1 + 116) = a7;
  LogicGameObjectServer::setPosition(a1, v29, v34, v26);
  v54 = *(a1 + 152);
  *(a1 + 152) = v29;
  *(a1 + 156) = v34;
  *(a1 + 120) = v26;
  *(a1 + 160) = v54;
  *(a1 + 96) = LogicGameObjectServer::getX(a1);
  v55 = LogicGameObjectServer::getY(a1);
  v56 = *(a1 + 96);
  v57 = *(a1 + 104);
  v58 = *(a1 + 108);
  *(a1 + 100) = v55;
  *(a1 + 332) = LogicMath::getAngle(v57 - v56, v58 - v55);
  v59 = LogicGameObjectServer::getData(a1);
  result = LogicProjectileData::getTriggerWithDelayMs(v59);
  if ( result )
    *(a1 + 204) = result / 50 + v33;
  return result;
}
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);

//----- (000000000055CD88) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getStartY(__int64 a1)
{
  return *(a1 + 100);
}

//----- (0000000000561FA4) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::tick(__int64 a1)
{
  int v1; // w8
  __int64 Data; // x20
  int v4; // w21
  int v5; // w0
  int v6; // w8
  __int64 v7; // x9
  __int64 v8; // x8
  int v9; // w21
  int v10; // w22
  int v11; // w23
  int RotatedX; // w24
  int RotatedY; // w0
  int v14; // w8
  int v15; // w9
  int v16; // w0
  int v17; // w1
  char v18; // w22
  int v19; // w8
  __int64 v20; // x0
  __int64 v21; // x21
  int v22; // w23
  int v23; // w21
  __int64 LogicBattleModeServer; // x0
  int CardValueForPassiveFromPlayer; // w0
  int v26; // w22
  bool v27; // w0
  __int64 v28; // x8
  __int64 v29; // x10
  int v30; // w12
  __int64 v31; // x9
  __int64 v32; // x11
  _OWORD *v33; // x13
  int v34; // w14
  __int64 v35; // x16
  int *v36; // x15
  int v37; // w5
  __int64 v38; // x4
  int v39; // w17
  int v40; // w0
  unsigned __int64 v41; // x2
  __int64 v42; // x1
  __int64 v43; // x5
  _OWORD *v44; // x4
  __int128 v45; // q1
  _DWORD *v46; // x1
  int v47; // w0
  int v48; // w1
  int v49; // w16
  unsigned __int64 v50; // x17
  __int64 v51; // x0
  _OWORD *v52; // x2
  __int128 v53; // q1
  _DWORD *v54; // x15
  __int64 v55; // x20
  __int64 result; // x0
  signed int v57; // w20
  __int64 v58; // x0
  __int64 TileMap; // x0
  int v60; // w0
  signed int v61; // w20
  __int64 v62; // x0
  __int64 v63; // x0

  v1 = *(a1 + 72);
  *(a1 + 344) = 0;
  if ( v1 )
  {
    ++*(a1 + 132);
    goto LABEL_52;
  }
  Data = LogicGameObjectServer::getData(a1);
  v4 = LogicGameObjectServer::getX(a1);
  v5 = LogicGameObjectServer::getY(a1);
  v6 = *(a1 + 384);
  v7 = *(a1 + 152);
  *(a1 + 152) = v4;
  *(a1 + 156) = v5;
  *(a1 + 160) = v7;
  if ( v6 >= 1 )
  {
    v8 = 274877907LL * *(a1 + 216) * v6;
    v9 = *(a1 + 112) - *(a1 + 96);
    v10 = *(a1 + 116) - *(a1 + 100);
    v11 = (v8 >> 38) + (v8 >> 63);
    RotatedX = LogicMath::getRotatedX(v9, v10, v11);
    RotatedY = LogicMath::getRotatedY(v9, v10, v11);
    v14 = *(a1 + 96) + RotatedX;
    v15 = *(a1 + 100) + RotatedY;
    v16 = v14 - *(a1 + 152);
    v17 = v15 - *(a1 + 156);
    *(a1 + 104) = v14;
    *(a1 + 108) = v15;
    *(a1 + 332) = LogicMath::getAngle(v16, v17);
  }
  v18 = LogicProjectileServer::tickMovement(a1);
  v19 = *(a1 + 216) + *(a1 + 220);
  if ( v19 >= 1000 )
    v19 = 1000;
  *(a1 + 216) = v19;
  v20 = LogicGameObjectServer::getData(a1);
  if ( *(v20 + 136)
    || (v21 = v20, (LogicProjectileData::isFriendlyHomingMissile(v20) & 1) != 0)
    || (LogicProjectileData::isHomingMissile(v21) & 1) != 0 )
  {
    v22 = 0;
    v23 = 1;
    goto LABEL_11;
  }
  v22 = LogicProjectileServer::handleCollisions(a1);
  v23 = 1;
  switch ( v22 )
  {
    case 0:
LABEL_11:
      if ( *(a1 + 204) )
        goto LABEL_12;
LABEL_22:
      if ( (v18 & 1) == 0 )
        goto LABEL_30;
      CardValueForPassiveFromPlayer = LogicGameObjectServer::getCardValueForPassiveFromPlayer(a1, 79, 1);
      if ( !v22 )
      {
        v26 = CardValueForPassiveFromPlayer;
        if ( LogicProjectileData::getChainBullets(Data) >= 1 )
        {
          if ( LogicProjectileData::executeChainOnNoHit(Data)
            || (v27 = LogicProjectileData::executeChainAlways(Data), (v26 & 0x80000000) == 0)
            || v27 )
          {
            LogicGameObjectServer::getX(a1);
            LogicGameObjectServer::getY(a1);
          }
        }
      }
      goto LABEL_29;
    case 2:
      v23 = 3;
      break;
    case 1:
      if ( *(a1 + 212) == -1 )
        v23 = 2;
      else
        v23 = 4;
      break;
  }
  v18 = 1;
  if ( !*(a1 + 204) )
    goto LABEL_22;
LABEL_12:
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  if ( *(a1 + 340) + LogicBattleModeServer::getTicksGone(LogicBattleModeServer) == *(a1 + 204) )
LABEL_29:
    LogicProjectileServer::targetReached(a1, v23);
LABEL_30:
  v28 = *(a1 + 236);
  if ( v28 >= 1 )
  {
    v29 = *(a1 + 240);
    v30 = ~v28;
    v31 = 0;
    v32 = *(a1 + 236);
    v33 = (v29 + 4 * v28);
    v34 = ~v28;
    do
    {
      v35 = v28--;
      v36 = (v29 + 4 * v28);
      if ( *v36 > 1 )
      {
        --*v36;
      }
      else
      {
        v37 = *(a1 + 236);
        v38 = *(a1 + 224);
        v39 = v31 + v30;
        *(a1 + 236) = v37 - 1;
        if ( v37 > v35 )
        {
          v40 = v37 - 1 - v28;
          if ( v40 >= 1 )
          {
            v41 = (v37 + v39) + 1LL;
            v42 = v38 + 4 * v28;
            if ( v41 < 8 )
              goto LABEL_41;
            v40 -= v41 & 0xFFFFFFF8;
            v42 += 4 * (v41 & 0x1FFFFFFF8LL);
            v43 = ((v37 + v34) + 1LL) & 0x1FFFFFFF8LL;
            v44 = (v38 + 4 * v35);
            do
            {
              v45 = v44[1];
              v43 -= 8;
              *(v44 - 4) = *v44;
              *(v44 + 12) = v45;
              v44 += 2;
            }
            while ( v43 );
            if ( v41 != (v41 & 0x1FFFFFFF8LL) )
            {
LABEL_41:
              v46 = (v42 + 4);
              do
              {
                --v40;
                *(v46 - 1) = *v46;
                ++v46;
              }
              while ( v40 > 0 );
            }
          }
        }
        v47 = *(a1 + 252);
        v48 = v47 - 1;
        *(a1 + 252) = v47 - 1;
        if ( v47 > v35 )
        {
          v49 = v48 - v28;
          if ( v48 - v28 >= 1 )
          {
            v50 = (v47 + v39) + 1LL;
            if ( v50 < 8 )
              goto LABEL_49;
            v49 -= v50 & 0xFFFFFFF8;
            v36 += v50 & 0x1FFFFFFF8LL;
            v51 = ((v47 + v34) + 1LL) & 0x1FFFFFFF8LL;
            v52 = v33;
            do
            {
              v53 = v52[1];
              v51 -= 8;
              *(v52 - 4) = *v52;
              *(v52 + 12) = v53;
              v52 += 2;
            }
            while ( v51 );
            if ( v50 != (v50 & 0x1FFFFFFF8LL) )
            {
LABEL_49:
              v54 = v36 + 1;
              do
              {
                --v49;
                *(v54 - 1) = *v54;
                ++v54;
              }
              while ( v49 > 0 );
            }
          }
        }
      }
      ++v31;
      ++v34;
      v33 = (v33 - 4);
    }
    while ( v31 != v32 );
  }
LABEL_52:
  v55 = LogicGameObjectServer::getData(a1);
  result = LogicProjectileData::getTravelType(v55);
  if ( result != 8 )
  {
    result = LogicProjectileData::getTravelType(v55);
    if ( result != 11 )
    {
      v57 = *(a1 + 48);
      v58 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      TileMap = LogicBattleModeServer::getTileMap(v58);
      v60 = LogicMath::clamp(v57, 1u, *(TileMap + 152) - 2);
      v61 = *(a1 + 52);
      *(a1 + 48) = v60;
      v62 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v63 = LogicBattleModeServer::getTileMap(v62);
      result = LogicMath::clamp(v61, 1u, *(v63 + 156) - 2);
      *(a1 + 52) = result;
    }
  }
  return result;
}

//----- (0000000000563B5C) ----------------------------------------------------
void __fastcall LogicProjectileServer::encode(__int64 a1, BitStream *a2, __int64 a3, unsigned int a4)
{
  __int64 Data; // x21
  int v7; // w22
  unsigned int v8; // w1
  signed int *v9; // x8
  signed int v10; // w1
  int TravelType; // w0
  signed int v12; // w0
  signed int v13; // w1

  LogicGameObjectServer::encode(a1, a2, a4);
  Data = LogicGameObjectServer::getData(a1);
  LogicGameObjectServer::getLogicBattleModeServer(a1);
  v7 = *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 896);
  BitStream::writePositiveIntMax7(a2, *(a1 + 72));
  if ( *(a1 + 72) != 4 )
  {
    if ( (LogicProjectileData::isBouncing(Data) & 1) == 0 )
      goto LABEL_9;
    if ( (*(a1 + 212) & 0x80000000) != 0 )
    {
      BitStream::writeBoolean(a2, 0);
      goto LABEL_9;
    }
    BitStream::writeBoolean(a2, 1);
  }
  v8 = *(a1 + 212);
  if ( v7 )
    BitStream::writePositiveIntMax4095(a2, v8);
  else
    BitStream::writePositiveIntMax1023(a2, v8);
LABEL_9:
  BitStream::writeBoolean(a2, *(a1 + 352));
  if ( LogicProjectileData::getTriggerWithDelayMs(Data) )
  {
    v9 = (a1 + 204);
  }
  else
  {
    if ( !LogicProjectileData::getPreExplosionTimeMs(Data) )
      goto LABEL_14;
    v9 = (a1 + 36);
  }
  BitStream::writePositiveVIntMax65535(a2, *v9);
LABEL_14:
  if ( LogicProjectileData::getPreExplosionTimeMs(Data) )
  {
    BitStream::writePositiveVIntMax65535(a2, *(a1 + 104));
    BitStream::writePositiveVIntMax65535(a2, *(a1 + 108));
  }
  BitStream::writePositiveIntMax1023(a2, *(a1 + 216));
  if ( LogicProjectileData::getRendering(Data) != 3 )
    BitStream::writePositiveIntMax511(a2, *(a1 + 332));
  BitStream::writeBoolean(a2, *(a1 + 344));
  if ( *(a1 + 344) )
  {
    if ( LogicProjectileData::getTravelType(Data) == 8 )
    {
      v10 = *(a1 + 152);
LABEL_23:
      BitStream::writeIntMax65535(a2, v10);
      BitStream::writeIntMax65535(a2, *(a1 + 156));
      return;
    }
    TravelType = LogicProjectileData::getTravelType(Data);
    v10 = *(a1 + 152);
    if ( TravelType == 11 )
      goto LABEL_23;
    v12 = LogicMath::clamp(v10, 0, 0xFFFF);
    BitStream::writePositiveVIntMax65535(a2, v12);
    v13 = LogicMath::clamp(*(a1 + 156), 0, 0xFFFF);
    BitStream::writePositiveVIntMax65535(a2, v13);
  }
}

//----- (000000000057095C) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getTargetY(__int64 a1)
{
  return *(a1 + 108);
}

//----- (00000000005902A4) ----------------------------------------------------
void __fastcall LogicProjectileServer::targetReached(__int64 a1, int a2)
{
  __int64 Data; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 SpawnAreaEffect; // x0
  __int64 v7; // x25
  __int64 GameObjectByData; // x22
  int v9; // w23
  int v10; // w24
  __int64 v11; // x8
  int v12; // w3
  int v13; // w8
  int v14; // w25
  __int64 v15; // x0
  __int64 v16; // x0
  int v17; // w8
  __int64 LogicBattleModeServer; // x0
  int v19; // w23
  int v20; // w24
  int v21; // w25
  __int64 v22; // x0
  __int64 SpawnAreaEffect2; // x0
  __int64 v24; // x25
  __int64 v25; // x22
  int v26; // w23
  int v27; // w24
  __int64 v28; // x8
  int v29; // w3
  int v30; // w8
  int v31; // w20
  __int64 v32; // x0
  __int64 v33; // x0
  int v34; // w8
  __int64 v35; // x0
  int v36; // w21
  int v37; // w23
  int v38; // w24
  _QWORD *CharacterByName; // x21
  unsigned int v40; // w0
  int v41; // w24
  int v42; // w25
  int v43; // w26
  unsigned int v44; // w27
  __int64 v45; // x0
  int v46; // w22
  int v47; // w23
  _QWORD *v48; // x28
  unsigned int GlobalID; // w0
  __int64 v50; // x21
  int v51; // w0
  int v52; // w23
  int v53; // w24
  int v54; // w25
  int v55; // w26
  int v56; // w20
  int v57; // w27
  __int64 v58; // x22
  int v59; // w28
  unsigned __int64 **v60; // x0
  __int64 v61; // x21
  __int64 v62; // x0
  __int64 AreaEffectByName; // x21
  __int64 Player; // x0
  __int64 v65; // x8
  __int64 v66; // x22
  __int64 v67; // x21
  int v68; // w22
  int v69; // w0
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 WeaponSkill; // x0
  __int64 v74; // x0
  __int64 v75; // x20
  int v76; // [xsp+54h] [xbp-9Ch]
  int v77; // [xsp+54h] [xbp-9Ch]
  unsigned int v78; // [xsp+58h] [xbp-98h]
  _BYTE v80[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v81[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v82[16]; // [xsp+88h] [xbp-68h] BYREF
  __int64 v83; // [xsp+98h] [xbp-58h]

  v83 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 72) )
  {
    *(a1 + 72) = a2;
    if ( a2 == 5 )
    {
      Data = LogicGameObjectServer::getData(a1);
      if ( (LogicProjectileData::isBoomerang(Data) & 1) != 0 )
      {
        v4 = LogicGameObjectServer::getData(a1);
        if ( LogicProjectileData::getUniqueProperty(v4) == 6 )
          LogicSkillServer::addCharge(**(*(a1 + 136) + 320LL), *(a1 + 136), 100);
      }
    }
    else
    {
      v5 = LogicGameObjectServer::getData(a1);
      SpawnAreaEffect = LogicProjectileData::getSpawnAreaEffect(v5);
      if ( SpawnAreaEffect )
      {
        if ( *(a1 + 424) )
          v7 = *(a1 + 424);
        else
          v7 = SpawnAreaEffect;
        GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(v7);
        v9 = LogicGameObjectServer::getX(a1);
        v10 = LogicGameObjectServer::getY(a1);
        if ( *(v7 + 144) == 5 && ((v11 = *(v7 + 104)) != 0 && *(v11 + 136) || *(v7 + 112)) )
          v12 = LogicGameObjectServer::getZ(a1);
        else
          v12 = 0;
        LogicGameObjectServer::setPosition(GameObjectByData, v9, v10, v12);
        *(GameObjectByData + 60) = *(a1 + 60);
        LogicAreaEffectServer::setSource(GameObjectByData, *(a1 + 136), *(a1 + 348));
        LogicAttackSpecialParams::assignValues(GameObjectByData + 192, a1 + 416);
        if ( *(a1 + 368) )
          *(GameObjectByData + 189) = 1;
        v13 = *(a1 + 372);
        if ( v13 )
          *(GameObjectByData + 100) = v13;
        v14 = *(a1 + 124);
        v15 = LogicGameObjectServer::getData(a1);
        LogicProjectileData::getDamagePercentStart(v15);
        v16 = LogicGameObjectServer::getData(a1);
        LogicProjectileData::getDamagePercentEnd(v16);
        v17 = *(a1 + 128);
        *(GameObjectByData + 92) = v14;
        *(GameObjectByData + 96) = v17;
        LogicGameObjectManagerServer::addLogicGameObject(*(a1 + 24), GameObjectByData);
        LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
        if ( *(a1 + 340) + LogicBattleModeServer::getTicksGone(LogicBattleModeServer) == *(a1 + 204) )
        {
          v19 = v9 - *(a1 + 152);
          v20 = v10 - *(a1 + 156);
          v21 = LogicMath::sqrt(v19 * v19 + v20 * v20);
          *(GameObjectByData + 152) = LogicMath::getAngle(v19, v20);
          *(GameObjectByData + 156) = v21;
        }
        LogicAreaEffectServer::trigger(GameObjectByData);
      }
      v22 = LogicGameObjectServer::getData(a1);
      SpawnAreaEffect2 = LogicProjectileData::getSpawnAreaEffect2(v22);
      if ( SpawnAreaEffect2 )
      {
        if ( *(a1 + 424) )
          v24 = *(a1 + 424);
        else
          v24 = SpawnAreaEffect2;
        v25 = LogicGameObjectFactoryServer::createGameObjectByData(v24);
        v26 = LogicGameObjectServer::getX(a1);
        v27 = LogicGameObjectServer::getY(a1);
        if ( *(v24 + 144) == 5 && ((v28 = *(v24 + 104)) != 0 && *(v28 + 136) || *(v24 + 112)) )
          v29 = LogicGameObjectServer::getZ(a1);
        else
          v29 = 0;
        LogicGameObjectServer::setPosition(v25, v26, v27, v29);
        *(v25 + 60) = *(a1 + 60);
        LogicAreaEffectServer::setSource(v25, *(a1 + 136), *(a1 + 348));
        LogicAttackSpecialParams::assignValues(v25 + 192, a1 + 416);
        if ( *(a1 + 368) )
          *(v25 + 189) = 1;
        v30 = *(a1 + 372);
        if ( v30 )
          *(v25 + 100) = v30;
        v31 = *(a1 + 124);
        v32 = LogicGameObjectServer::getData(a1);
        LogicProjectileData::getDamagePercentStart(v32);
        v33 = LogicGameObjectServer::getData(a1);
        LogicProjectileData::getDamagePercentEnd(v33);
        v34 = *(a1 + 128);
        *(v25 + 92) = v31;
        *(v25 + 96) = v34;
        LogicGameObjectManagerServer::addLogicGameObject(*(a1 + 24), v25);
        v35 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        if ( *(a1 + 340) + LogicBattleModeServer::getTicksGone(v35) == *(a1 + 204) )
        {
          v36 = v26 - *(a1 + 152);
          v37 = v27 - *(a1 + 156);
          v38 = LogicMath::sqrt(v36 * v36 + v37 * v37);
          *(v25 + 152) = LogicMath::getAngle(v36, v37);
          *(v25 + 156) = v38;
        }
        LogicAreaEffectServer::setSummonedMinion(v25, *(a1 + 360), *(a1 + 320), *(a1 + 324));
        LogicAreaEffectServer::trigger(v25);
      }
      CharacterByName = *(a1 + 296);
      if ( CharacterByName && !*(a1 + 337) && !*(a1 + 497) )
      {
        if ( (LogicGameObjectServer::getCardValueForPassiveFromPlayer(a1, 68, 1) & 0x80000000) == 0 )
        {
          String::String(v82, "MechanicTurretWalking");
          CharacterByName = LogicDataTables::getCharacterByName(v82, 0);
          String::~String(v82);
        }
        v78 = LogicGameObjectServer::getX(a1);
        v40 = LogicGameObjectServer::getY(a1);
        v41 = *(a1 + 316);
        v42 = *(a1 + 320);
        v43 = *(a1 + 324);
        v44 = v40;
        v76 = *(a1 + 312);
        v45 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        v46 = *(a1 + 60);
        v47 = *(a1 + 64);
        v48 = v45;
        if ( *(a1 + 136) )
          GlobalID = LogicGameObjectServer::getGlobalID(*(a1 + 136));
        else
          GlobalID = 0;
        LogicCharacterServer::summonMinion(
          CharacterByName,
          v78,
          v44,
          0,
          v76,
          v41,
          v42,
          v43,
          v48,
          v46,
          v47,
          GlobalID,
          1,
          1,
          *(a1 + 196),
          *(a1 + 328));
      }
      v50 = *(a1 + 304);
      if ( v50 )
      {
        v77 = LogicGameObjectServer::getX(a1);
        v51 = LogicGameObjectServer::getY(a1);
        v52 = *(a1 + 312);
        v53 = *(a1 + 316);
        v54 = *(a1 + 320);
        v55 = *(a1 + 128);
        v57 = *(a1 + 60);
        v56 = *(a1 + 64);
        v58 = *(a1 + 136);
        v59 = v51;
        v60 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        v61 = LogicCharacterServer::spawnItem(v50, v77, v59, v52, v53, v54, v55, v57, v56, v58, v60, *(a1 + 348));
        v62 = LogicGameObjectServer::getLogicBattleModeServer(a1);
        *(v61 + 140) = LogicBattleModeServer::getTick(v62);
      }
      if ( *(a1 + 176) >= 1 )
      {
        if ( *(a1 + 348) == 2 )
        {
          String::String(v81, "BurnUlti");
          AreaEffectByName = LogicDataTables::getAreaEffectByName(v81, 0);
          String::~String(v81);
        }
        else
        {
          String::String(v80, "BurnMainAttack");
          AreaEffectByName = LogicDataTables::getAreaEffectByName(v80, 0);
          String::~String(v80);
          Player = LogicGameObjectServer::getPlayer(a1);
          if ( Player )
          {
            v65 = *(Player + 24);
            v66 = Player;
            if ( v65 )
            {
              if ( LogicSkinConfData::getIncendiaryStarPowerAreaEffect(*(v65 + 168)) )
                AreaEffectByName = LogicSkinConfData::getIncendiaryStarPowerAreaEffect(*(*(v66 + 24) + 168LL));
            }
          }
        }
        v67 = LogicGameObjectFactoryServer::createGameObjectByData(AreaEffectByName);
        v68 = LogicGameObjectServer::getX(a1);
        v69 = LogicGameObjectServer::getY(a1);
        LogicGameObjectServer::setPosition(v67, v68, v69, 0);
        *(v67 + 60) = *(a1 + 60);
        LogicAreaEffectServer::setSource(v67, *(a1 + 136), *(a1 + 348));
        *(v67 + 92) = *(a1 + 176);
        LogicGameObjectManagerServer::addLogicGameObject(*(a1 + 24), v67);
        *(v67 + 88) = 0;
        LogicAreaEffectServer::trigger(v67);
      }
      if ( a2 != 3 )
      {
        v70 = LogicGameObjectServer::getData(a1);
        if ( (LogicProjectileData::grapplesEnemy(v70) & 1) != 0 )
        {
          v71 = LogicGameObjectServer::getData(a1);
          LogicProjectileData::getChainedBullet(v71);
        }
      }
      v72 = *(a1 + 136);
      if ( v72 && LogicCharacterServer::getWeaponSkill(v72) )
      {
        WeaponSkill = LogicCharacterServer::getWeaponSkill(*(a1 + 136));
        LogicSkillData::getChargedShotCount(WeaponSkill);
      }
      if ( *(LogicGameObjectServer::getData(a1) + 208) )
      {
        v74 = LogicGameObjectServer::getData(a1);
        v75 = LogicGameObjectFactoryServer::createGameObjectByData(*(v74 + 208));
        LogicCharacterServer::setStartPosition(v75, *(a1 + 104), *(a1 + 108), 0);
        *(v75 + 60) = *(a1 + 60);
        LogicGameObjectManagerServer::addLogicGameObject(*(a1 + 24), v75);
      }
    }
  }
}

//----- (000000000059C4DC) ----------------------------------------------------
float __fastcall LogicProjectileServer::getProjectileZAtT(float a1, float a2, float a3, float a4, float a5)
{
  return (((a3 * (0.0033333 * (a5 - a4))) / a2) + a4) + ((a3 * a1) * (a3 - a2));
}

//----- (0000000000612F50) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getPosAtTick(_DWORD *a1, int a2, int *a3)
{
  int v5; // w8
  int v6; // w22
  int v7; // w23
  int v8; // w21
  int v9; // w28
  int v10; // w27
  int v11; // w0
  __int64 Data; // x0
  __int64 v13; // x24
  signed int v14; // w26
  int v15; // w27
  int v16; // w25
  int v17; // w8
  int v18; // w9
  int v19; // w10
  int v20; // w12
  int v21; // w10
  int v22; // w11
  __int64 v23; // x0
  __int64 v24; // x0
  int TravelTypeVariable; // w0
  __int64 v26; // x0
  int v27; // w0
  int Gravity; // w0
  int v29; // w12
  int v30; // w10
  int v31; // w11
  int v32; // kr08_4
  int v33; // w25
  int v34; // w0
  int v35; // w8
  __int64 v36; // x8
  int v37; // w20
  float v38; // s8
  float v39; // s8
  int BouncePercent; // w27
  float v41; // s9
  int v42; // w0
  int v43; // w8
  int v44; // w10
  int v45; // w8
  int v46; // w9
  float DistanceBetween; // s10
  float v48; // s11
  float v49; // s0
  float v50; // s0
  float v51; // s0
  int v52; // w0
  int v53; // w1
  int v54; // w2
  int v55; // w3
  float v56; // s10
  int v57; // w0
  float v58; // s1
  int v60; // [xsp+Ch] [xbp-A4h]
  int v61; // [xsp+10h] [xbp-A0h]
  int v62; // [xsp+14h] [xbp-9Ch]
  int v63; // [xsp+18h] [xbp-98h]
  int v64; // [xsp+1Ch] [xbp-94h]
  int v65; // [xsp+20h] [xbp-90h] BYREF
  int v66; // [xsp+28h] [xbp-88h] BYREF
  int v67; // [xsp+30h] [xbp-80h] BYREF
  int v68; // [xsp+34h] [xbp-7Ch]
  __int64 v69; // [xsp+38h] [xbp-78h]

  v69 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = a1[8];
  v7 = a1[26];
  v6 = a1[27];
  v8 = a1[24];
  v9 = a1[9] - v5;
  v10 = a2 - v5;
  v60 = v7 - v8;
  v61 = v6 - a1[25];
  v64 = a1[25];
  v62 = v60 * v60 + v61 * v61;
  v11 = LogicMath::sqrt(v62);
  v63 = LogicMath::max(1, v11);
  Data = LogicGameObjectServer::getData(a1);
  v13 = Data;
  if ( v10 <= v9 )
  {
    if ( LogicProjectileData::getBouncePercent(Data) < 1 )
    {
      v23 = LogicGameObjectServer::getData(a1);
      if ( LogicProjectileData::getTravelType(v23) == 11 )
      {
        v24 = LogicGameObjectServer::getData(a1);
        TravelTypeVariable = LogicProjectileData::getTravelTypeVariable(v24);
        v10 = LogicMath::max(0, v10 - TravelTypeVariable);
        v26 = LogicGameObjectServer::getData(a1);
        v27 = LogicProjectileData::getTravelTypeVariable(v26);
        v9 = LogicMath::max(1, v9 - v27);
      }
      *a3 = (v9 - v10) * v8 / v9 + v10 * v7 / v9;
      a3[1] = (v9 - v10) * v64 / v9 + v10 * v6 / v9;
      Gravity = LogicProjectileData::getGravity(v13);
      v14 = a1[30];
      if ( Gravity )
        v14 = v14 * (v9 - v10) / v9;
    }
    else
    {
      v15 = 1000 * v10;
      v16 = v15 / v9;
      v17 = 10 * LogicProjectileData::getBouncePercent(v13);
      v18 = 1000 - v17;
      if ( (v17 * v63 + 1499) < 0xBB7 )
      {
        v22 = 0;
        v21 = 0;
      }
      else
      {
        v19 = v17 * v63 / 1500;
        v20 = v19 * v61;
        v21 = v19 * v60 / v63;
        v22 = v20 / v63;
      }
      v29 = v21 + v7;
      v30 = v16 - v18;
      v31 = v22 + v6;
      if ( v16 <= v18 )
      {
        v32 = (1000 - v16) * v64 + v31 * v16;
        v33 = ((1000 - v16) * v8 + v29 * v16) / 1000;
        v34 = LogicMath::max(1, v18 * v9 / 1000);
        v35 = a1[30];
        *a3 = v33;
        a3[1] = v32 / 1000;
        v36 = 274877907LL * (1000 - v15 / v34) * v35;
        v14 = (v36 >> 38) + (v36 >> 63);
      }
      else
      {
        *a3 = ((v17 * v8 + v29 * v18) / 1000 * (v17 - v30)
             + ((v29 - v8) * v18 / 1000 + v8 + (v29 - v8) * v17 / 2000) * v30)
            / v17;
        a3[1] = ((v17 * v64 + v31 * v18) / 1000 * (v17 - v30)
               + ((v31 - v64) * v18 / 1000 + v64 + (v31 - v64) * v17 / 2000) * v30)
              / v17;
        v14 = 0;
      }
    }
  }
  else
  {
    *a3 = v7;
    a3[1] = v6;
    if ( LogicProjectileData::getGravity(Data) )
      v14 = 0;
    else
      v14 = a1[30];
  }
  if ( LogicProjectileData::getGravity(v13) )
  {
    v37 = *(v13 + 168);
    v38 = -LogicProjectileData::getGravity(v13);
    if ( v37 )
      v39 = v38 * 0.001;
    else
      v39 = v38 / (LogicMath::sqrt(v63) * 40.0);
    BouncePercent = LogicProjectileData::getBouncePercent(v13);
    v41 = fmaxf(LogicProjectileData::getSpeed(v13) * 0.1, 0.1);
    if ( BouncePercent < 1 )
    {
      DistanceBetween = LogicGamePlayUtil::getDistanceBetween(v8, v64, v7, v6);
      v48 = fmaxf(DistanceBetween / v41, 0.1);
      v49 = LogicGamePlayUtil::getDistanceBetween(v8, v64, *a3, a3[1]) / v41;
      if ( *(v13 + 168) )
      {
        v50 = ((v49 * v39) * (2000000.0 * (v49 - v48))) / (DistanceBetween * DistanceBetween);
LABEL_32:
        v14 += (v50 * 300.0);
        return LogicMath::clamp(v14, 0, 3000);
      }
      v58 = v49 - v48;
    }
    else
    {
      v42 = LogicMath::sqrt(v62);
      if ( (v42 * BouncePercent + 149) < 0x12B )
      {
        v45 = 0;
        v46 = 0;
      }
      else
      {
        v43 = v42 * BouncePercent / 150;
        v44 = v43 * v61;
        v45 = v43 * v60 / v42;
        v46 = v44 / v42;
      }
      LogicVector2::LogicVector2(&v67, v7 - v45, v6 - v46);
      LogicVector2::LogicVector2(&v66, v7 - v67, v6 - v68);
      LogicVector2::LogicVector2(&v65, *a3 - v67, a3[1] - v68);
      if ( (LogicVector2::dot(&v66, &v65) & 0x80000000) != 0 )
      {
        v57 = LogicGamePlayUtil::getDistanceBetween(v8, v64, v67, v68);
        v54 = *a3;
        v55 = a3[1];
        v56 = fmaxf(v57 / v41, 0.1);
        v52 = v8;
        v53 = v64;
      }
      else
      {
        v51 = LogicGamePlayUtil::getDistanceBetween(v67, v68, v7, v6);
        v52 = v67;
        v53 = v68;
        v54 = *a3;
        v55 = a3[1];
        v56 = fmaxf(v51 / v41, 0.1);
      }
      v49 = LogicGamePlayUtil::getDistanceBetween(v52, v53, v54, v55) / v41;
      v58 = v49 - v56;
    }
    v50 = (v49 * v39) * v58;
    goto LABEL_32;
  }
  return LogicMath::clamp(v14, 0, 3000);
}

//----- (0000000000636128) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getStartX(__int64 a1)
{
  return *(a1 + 96);
}

//----- (000000000065B540) ----------------------------------------------------
__int64 *__fastcall LogicProjectileServer::increaseTargetHitCount(__int64 *result, int a2)
{
  __int64 v2; // x8
  __int64 *v4; // x19
  __int64 *v5; // x23
  __int64 *v6; // x9
  __int64 v7; // x10
  __int64 *v8; // x9
  __int64 v9; // x10
  int v10; // w22
  __int64 **v11; // x24
  int v12; // w9
  __int64 v13; // x9
  __int64 *v14; // x21
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 *v17; // x1

  v2 = result[33];
  v4 = result;
  v5 = result + 33;
  if ( !v2 )
  {
    v10 = 1;
    v11 = (result + 33);
    v14 = *v5;
    if ( !*v5 )
      goto LABEL_27;
    goto LABEL_31;
  }
  v6 = result + 33;
  v7 = result[33];
  do
  {
    if ( *(v7 + 28) >= a2 )
      v6 = v7;
    v7 = *(v7 + 8LL * (*(v7 + 28) < a2));
  }
  while ( v7 );
  if ( v6 == v5 || *(v6 + 7) > a2 )
    goto LABEL_14;
  v8 = result + 33;
  v9 = result[33];
  do
  {
    if ( *(v9 + 28) >= a2 )
      v8 = v9;
    v9 = *(v9 + 8LL * (*(v9 + 28) < a2));
  }
  while ( v9 );
  if ( v8 == v5 || *(v8 + 7) > a2 )
LABEL_14:
    v10 = 1;
  else
    v10 = *(v8 + 8) + 1;
  v11 = (result + 33);
  while ( 1 )
  {
    v12 = *(v2 + 28);
    if ( v12 <= a2 )
      break;
    v13 = *v2;
    if ( !*v2 )
    {
      v5 = v2;
      v11 = v2;
      goto LABEL_27;
    }
    v11 = v2;
LABEL_16:
    v2 = v13;
  }
  if ( v12 < a2 )
  {
    v11 = (v2 + 8);
    v13 = *(v2 + 8);
    if ( v13 )
      goto LABEL_16;
  }
  v5 = v2;
  v14 = *v11;
  if ( *v11 )
    goto LABEL_31;
LABEL_27:
  v15 = ___Znwm(0x28u);
  *(v15 + 28) = a2;
  *(v15 + 32) = 0;
  *v15 = 0;
  *(v15 + 8) = 0;
  *(v15 + 16) = v5;
  *v11 = v15;
  v14 = v15;
  v16 = *v4[32];
  if ( v16 )
  {
    v4[32] = v16;
    v17 = *v11;
  }
  else
  {
    v17 = v15;
  }
  result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v4[33], v17);
  ++v4[34];
LABEL_31:
  *(v14 + 8) = v10;
  return result;
}

//----- (00000000006634E4) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::tickMovement(__int64 a1)
{
  __int64 Data; // x0
  __int64 v3; // x0
  __int64 LogicBattleModeServer; // x0
  int TicksGone; // w0
  int v6; // w9
  int v7; // w20
  int v8; // w21
  int v9; // w22
  unsigned int v10; // w21
  __int64 v11; // x0
  __int64 v12; // x0
  int PosAtTick; // w20
  int v14; // w23
  __int64 v15; // x0
  int v16; // w23
  __int64 v17; // x0
  __int64 v18; // x0
  int v19; // w23
  int v20; // w0
  int v21; // w24
  __int64 v22; // x0
  __int64 v23; // x0
  signed int v24; // w22
  __int64 v25; // x0
  __int64 TileMap; // x0
  int v27; // w0
  signed int v28; // w22
  int v29; // w23
  __int64 v30; // x0
  __int64 v31; // x0
  int v32; // w0

  Data = LogicGameObjectServer::getData(a1);
  if ( LogicProjectileData::getTravelType(Data) == 8 )
  {
    v3 = *(a1 + 136);
    if ( !v3 || ((*(*v3 + 96LL))(v3) & 1) == 0 )
      return 1;
  }
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
  TicksGone = LogicBattleModeServer::getTicksGone(LogicBattleModeServer);
  v6 = *(a1 + 32);
  v7 = *(a1 + 340) + TicksGone;
  v8 = *(a1 + 36) - v6;
  v9 = v7 - v6;
  if ( v7 - v6 > v8 )
    return 1;
  v11 = LogicGameObjectServer::getData(a1);
  if ( LogicProjectileData::getSteerStrength(v11) >= 1
    || (v12 = LogicGameObjectServer::getData(a1), LogicProjectileData::getTravelType(v12) == 8) )
  {
    PosAtTick = *(a1 + 120);
  }
  else
  {
    PosAtTick = LogicProjectileServer::getPosAtTick(a1, v7, (a1 + 88));
  }
  if ( *(LogicGameObjectServer::getData(a1) + 136) )
  {
    v14 = *(a1 + 88);
    if ( v14 < 2
      || (v15 = LogicGameObjectServer::getLogicBattleModeServer(a1),
          v14 >= *(LogicBattleModeServer::getTileMap(v15) + 152) - 2)
      || (v16 = *(a1 + 92), v16 < 2)
      || (v17 = LogicGameObjectServer::getLogicBattleModeServer(a1),
          v16 >= *(LogicBattleModeServer::getTileMap(v17) + 156) - 2) )
    {
      v24 = *(a1 + 88);
      v25 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      TileMap = LogicBattleModeServer::getTileMap(v25);
      v10 = 1;
      v27 = LogicMath::clamp(v24, 1u, *(TileMap + 152) - 2);
      v28 = *(a1 + 92);
      v29 = v27;
      v30 = LogicGameObjectServer::getLogicBattleModeServer(a1);
      v31 = LogicBattleModeServer::getTileMap(v30);
      v32 = LogicMath::clamp(v28, 1u, *(v31 + 156) - 2);
      LogicGameObjectServer::setPosition(a1, v29, v32, PosAtTick);
      return v10;
    }
  }
  v18 = LogicGameObjectServer::getData(a1);
  if ( LogicProjectileData::getTravelType(v18) != 1
    || (v19 = *(a1 + 88),
        v20 = LogicGameObjectServer::getX(a1),
        v21 = *(a1 + 92),
        ((*(a1 + 112) - *(a1 + 96)) * (v19 - v20) + (*(a1 + 116) - *(a1 + 100))
                                                  * (v21 - LogicGameObjectServer::getY(a1))) >= 1) )
  {
    LogicGameObjectServer::setPosition(a1, *(a1 + 88), *(a1 + 92), PosAtTick);
  }
  if ( v9 != v8 )
    return 0;
  v22 = LogicGameObjectServer::getData(a1);
  if ( (LogicProjectileData::isHomingMissile(v22) & 1) != 0
    && (v23 = *(a1 + 144)) != 0
    && LogicCharacterServer::isImmuneAndBulletsGoThrough(v23) )
  {
    v10 = 0;
    ++*(a1 + 36);
  }
  else
  {
    return 1;
  }
  return v10;
}

//----- (0000000000663B80) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::setCharacterSummonProjectileData(
        __int64 result,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        char a7)
{
  *(result + 296) = a2;
  *(result + 312) = a3;
  *(result + 316) = a4;
  *(result + 320) = a5;
  *(result + 324) = a6;
  *(result + 328) = a7 & 1;
  return result;
}

//----- (00000000006BEA34) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::petFound(__int64 result, LogicCharacterServer *a2)
{
  int v2; // w8
  __int64 v4; // x19
  unsigned int v5; // w21
  bool v6; // w23
  unsigned int v7; // w22
  unsigned int v8; // w0
  unsigned int v9; // w22
  unsigned int v10; // w0
  int v11; // w20
  int v12; // w23
  int v13; // w24
  int v14; // w25
  unsigned int v15; // w26
  __int64 LogicBattleModeServer; // x0
  int v17; // w21
  int v18; // w28
  _QWORD *v19; // x27
  unsigned int GlobalID; // w0
  char v21; // [xsp+8h] [xbp-98h]
  bool v22; // [xsp+10h] [xbp-90h]
  char v23; // [xsp+18h] [xbp-88h]
  char v24; // [xsp+20h] [xbp-80h]
  char v25; // [xsp+28h] [xbp-78h]
  __int64 v26; // [xsp+48h] [xbp-58h]

  v2 = *(result + 72);
  *(result + 336) = 0;
  if ( !v2 )
  {
    v4 = result;
    if ( *(result + 338) )
    {
      result = LogicCharacterServer::setMinionDamageAndHealthBonuses(
                 a2,
                 *(result + 320) + *(result + 312),
                 *(result + 324) + *(result + 316));
      ++*(a2 + 211);
    }
    else if ( *(result + 337) )
    {
      v5 = *(a2 + 44);
      v6 = *(result + 348) == 2;
      v7 = LogicGameObjectServer::getX(a2);
      v8 = LogicGameObjectServer::getY(a2);
      v25 = 0;
      v23 = 0;
      v22 = v6;
      v21 = 0;
      v24 = 1;
      LogicCharacterServer::causeDamage(a2, 0xFFFFFFFFLL, v5, 0, 0, 0, v7, v8, 0, v21, v22, v23, v24, v25);
      v26 = *(v4 + 296);
      v9 = LogicGameObjectServer::getX(a2);
      v10 = LogicGameObjectServer::getY(a2);
      v11 = *(v4 + 312);
      v12 = *(v4 + 316);
      v13 = *(v4 + 320);
      v14 = *(v4 + 324);
      v15 = v10;
      LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(v4);
      v18 = *(v4 + 60);
      v17 = *(v4 + 64);
      v19 = LogicBattleModeServer;
      if ( *(v4 + 136) )
        GlobalID = LogicGameObjectServer::getGlobalID(*(v4 + 136));
      else
        GlobalID = 0;
      result = LogicCharacterServer::summonMinion(
                 v26,
                 v9,
                 v15,
                 0,
                 v11,
                 v12,
                 v13,
                 v14,
                 v19,
                 v18,
                 v17,
                 GlobalID,
                 1,
                 1,
                 0,
                 *(v4 + 328));
    }
    *(v4 + 72) = 1;
  }
  return result;
}
// 18F088: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(_QWORD);
// 19582C: using guessed type __int64 __fastcall LogicGameObjectServer::getGlobalID(_QWORD);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 6B87C8: using guessed type _QWORD LogicCharacterServer::setMinionDamageAndHealthBonuses(LogicCharacterServer *__hidden this, int, int);
// 8DF8CC: using guessed type __int64 __fastcall LogicCharacterServer::causeDamage(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);

//----- (0000000000708E10) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::setItemSummonProjectileData(
        __int64 result,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  *(result + 304) = a2;
  *(result + 312) = a3;
  *(result + 316) = a4;
  *(result + 320) = a5;
  *(result + 128) = a6;
  return result;
}

//----- (000000000071BBF8) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::shootProjectile(
        signed int a1,
        signed int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        char a11,
        int a12,
        unsigned __int64 **a13,
        int a14,
        int a15)
{
  int v21; // w1
  __int64 Player; // x0
  __int64 GameObjectByClassID; // x26
  int v24; // w19
  int v25; // w0
  int v26; // w19
  int v27; // w23
  bool v28; // cc
  int MinimumDistanceForSread; // w0
  int v30; // w19
  int v31; // w22
  int RotatedX; // w19
  int RotatedY; // w20
  int v34; // w0
  __int64 v35; // x10
  int v36; // w22
  int v37; // w8
  int v38; // w0
  signed int v39; // w20
  signed int v40; // w19
  __int64 TileMap; // x0
  __int64 v42; // x0
  int v43; // w19
  int v44; // w20
  int v45; // w0
  __int64 v46; // x7
  __int64 v48; // [xsp+0h] [xbp-F0h]
  int v49; // [xsp+40h] [xbp-B0h]
  int v50; // [xsp+44h] [xbp-ACh]
  int v51; // [xsp+48h] [xbp-A8h]
  int v52; // [xsp+4Ch] [xbp-A4h]
  int *LogicRandom; // [xsp+50h] [xbp-A0h]
  int v54; // [xsp+60h] [xbp-90h]
  int v55; // [xsp+64h] [xbp-8Ch]
  unsigned __int64 *v56; // [xsp+70h] [xbp-80h]
  int TicksGone; // [xsp+78h] [xbp-78h]
  int v60; // [xsp+84h] [xbp-6Ch]
  __int64 v61; // [xsp+88h] [xbp-68h]
  __int64 v62; // [xsp+90h] [xbp-60h]

  if ( a3 )
  {
    v21 = *(a3 + 60);
    if ( (v21 & 0x80000000) == 0 )
    {
      Player = LogicBattleModeServer::getPlayer(a13, v21);
      LogicPlayer::increaseTeamingScore(Player, a8 / -5);
    }
  }
  v60 = a8;
  LogicRandom = LogicBattleModeServer::getLogicRandom(a13);
  v56 = *a13;
  TicksGone = LogicBattleModeServer::getTicksGone(a13);
  GameObjectByClassID = LogicGameObjectFactoryServer::createGameObjectByClassID(a5, 1);
  *(GameObjectByClassID + 60) = *(a4 + 60);
  v24 = LogicGameObjectServer::getX(a4);
  v25 = LogicGameObjectServer::getY(a4);
  v51 = a7 - v25;
  v52 = a6 - v24;
  v49 = v25;
  v50 = v24;
  v54 = LogicMath::sqrt(v52 * v52 + v51 * v51);
  *(GameObjectByClassID + 500) = v54;
  v26 = LogicMath::abs(a10);
  v61 = a3;
  v62 = a4;
  if ( *(a5 + 168) )
  {
    v27 = 3 * v26;
  }
  else
  {
    if ( *(a5 + 136) )
    {
      v28 = LogicProjectileData::getMinimumDistanceForSread(a5) <= v54;
      MinimumDistanceForSread = v54;
      if ( !v28 )
        MinimumDistanceForSread = LogicProjectileData::getMinimumDistanceForSread(a5);
    }
    else
    {
      MinimumDistanceForSread = v54;
    }
    v27 = MinimumDistanceForSread * v26 / 300;
  }
  v30 = a7;
  v31 = a6;
  if ( v27 >= 3 )
  {
    v55 = a7;
    if ( (a11 & 1) != 0 )
    {
      RotatedX = LogicMath::getRotatedX(v52, v51, 90);
      RotatedY = LogicMath::getRotatedY(v52, v51, 90);
      v34 = LogicMath::sqrt(RotatedX * RotatedX + RotatedY * RotatedY);
      v35 = a5;
      v36 = a6;
      if ( v34 )
      {
        RotatedX = RotatedX * v27 / v34;
        RotatedY = RotatedY * v27 / v34;
      }
      if ( a10 >= 0 )
        v37 = RotatedY;
      else
        v37 = -RotatedY;
      if ( a10 < 0 )
        RotatedX = -RotatedX;
    }
    else
    {
      RotatedX = 2 * LogicRandom::rand(LogicRandom, v27) - (v27 - 1);
      v38 = LogicRandom::rand(LogicRandom, v27);
      v35 = a5;
      v37 = 2 * v38 - (v27 - 1);
      v36 = a6;
    }
    v39 = RotatedX + v36;
    v40 = v37 + v55;
    if ( *(v35 + 136) )
    {
      TileMap = LogicBattleModeServer::getTileMap(a13);
      a6 = v36;
      v31 = LogicMath::clamp(v39, 1u, *(TileMap + 152) - 2);
      v42 = LogicBattleModeServer::getTileMap(a13);
      v30 = LogicMath::clamp(v40, 1u, *(v42 + 156) - 2);
    }
    else
    {
      v43 = v40 - v49;
      v44 = v39 - v50;
      v45 = LogicMath::sqrt(v43 * v43 + v44 * v44);
      if ( v45 )
      {
        v44 = v44 * v54 / v45;
        v43 = v43 * v54 / v45;
      }
      v31 = v44 + v50;
      v30 = v43 + v49;
    }
    a7 = v55;
  }
  LogicGameObjectManagerServer::addLogicGameObject(v56, GameObjectByClassID);
  LogicProjectileServer::init(GameObjectByClassID, a1, a2, v61, v62, v31, v30, v46, v48, TicksGone, v60, a9, a12, a15);
  *(GameObjectByClassID + 392) = a14;
  *(GameObjectByClassID + 400) = a6;
  *(GameObjectByClassID + 404) = a7;
  return GameObjectByClassID;
}
// 71BF04: variable 'v46' is possibly undefined
// 71BF04: variable 'v48' is possibly undefined

//----- (000000000072B048) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::setSummonMinionForAreaEffect(__int64 result, __int64 a2, int a3, int a4)
{
  *(result + 360) = a2;
  *(result + 320) = a3;
  *(result + 324) = a4;
  return result;
}

//----- (000000000075A4B4) ----------------------------------------------------
void __fastcall LogicProjectileServer::addIgnoredTargetToLinkedProjectiles(__int64 a1, int a2, int a3)
{
  __int64 v3; // x22
  __int64 i; // x23
  __int64 GameObjectByID; // x0

  v3 = *(a1 + 292);
  if ( v3 >= 1 )
  {
    for ( i = 0; i != v3; ++i )
    {
      GameObjectByID = LogicGameObjectManagerServer::getGameObjectByID(*(a1 + 24), *(*(a1 + 280) + 4 * i));
      if ( GameObjectByID )
        LogicProjectileServer::addIgnoredTarget(GameObjectByID, a2, a3);
    }
  }
}

//----- (00000000007B8B28) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::setFreeze(__int64 result, int a2, int a3)
{
  *(result + 188) = a2;
  *(result + 192) = a3;
  return result;
}

//----- (00000000007CCACC) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getModifiedDamage(__int64 a1, unsigned int a2)
{
  __int64 Data; // x0
  __int64 v5; // x0

  Data = LogicGameObjectServer::getData(a1);
  LogicProjectileData::getDamagePercentStart(Data);
  v5 = LogicGameObjectServer::getData(a1);
  LogicProjectileData::getDamagePercentEnd(v5);
  return a2;
}

//----- (00000000007EFF1C) ----------------------------------------------------
void __fastcall LogicProjectileServer::addIgnoredTarget(__int64 a1, int a2, int a3)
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

  v3 = *(a1 + 236);
  if ( v3 != *(a1 + 232) )
    goto LABEL_21;
  v7 = 2 * v3 ? 2 * v3 : 5;
  if ( v3 >= v7 )
    goto LABEL_21;
  if ( v7 >> 62 )
    v8 = -1;
  else
    v8 = 4LL * v7;
  v9 = ___Znam(v8);
  v10 = *(a1 + 224);
  v11 = (v3 - 1);
  v12 = v9;
  if ( v3 >= 1 )
  {
    v13 = v11 + 1;
    if ( (v11 + 1) >= 8 )
    {
      v16 = 4 * v11 + 4;
      if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = *(a1 + 224), v15 = v9, !v17) )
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
      v14 = *(a1 + 224);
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
  v3 = *(a1 + 236);
  *(a1 + 224) = v12;
  *(a1 + 232) = v7;
LABEL_21:
  v25 = *(a1 + 224);
  *(a1 + 236) = v3 + 1;
  *(v25 + 4LL * v3) = a2;
  v26 = *(a1 + 252);
  if ( v26 != *(a1 + 248) )
    goto LABEL_41;
  v27 = 2 * v26 ? 2 * v26 : 5;
  if ( v26 >= v27 )
    goto LABEL_41;
  if ( v27 >> 62 )
    v28 = -1;
  else
    v28 = 4LL * v27;
  v29 = ___Znam(v28);
  v30 = *(a1 + 240);
  v31 = (v26 - 1);
  v32 = v29;
  if ( v26 >= 1 )
  {
    v33 = v31 + 1;
    if ( (v31 + 1) < 8 )
    {
      v34 = *(a1 + 240);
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
      v34 = *(a1 + 240);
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
  v26 = *(a1 + 252);
  *(a1 + 240) = v32;
  *(a1 + 248) = v27;
LABEL_41:
  v44 = *(a1 + 240);
  *(a1 + 252) = v26 + 1;
  *(v44 + 4LL * v26) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000086D4D4) ----------------------------------------------------
long double __fastcall LogicProjectileServer::destruct(__int64 a1)
{
  long double result; // q0

  LogicGameObjectServer::destruct(a1);
  LogicVector2::destruct((a1 + 104));
  LogicVector2::destruct((a1 + 112));
  LogicVector2::destruct((a1 + 96));
  LogicVector2::destruct((a1 + 88));
  LogicAttackSpecialParams::destruct(a1 + 416);
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 348) = 0;
  *(a1 + 216) = 0;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 312) = 0u;
  *(a1 + 328) = 0;
  *(a1 + 332) = 0;
  *(a1 + 340) = 0;
  *(a1 + 344) = 1;
  *(a1 + 352) = 0;
  *(a1 + 356) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 392) = 0;
  *(a1 + 380) = 0;
  *(a1 + 372) = 0;
  *(a1 + 388) = 0;
  *(a1 + 396) = -1;
  *(a1 + 496) = 0;
  *(a1 + 498) = 0;
  *(a1 + 400) = 0;
  *(a1 + 408) = 0;
  *(a1 + 500) = 0;
  *(a1 + 508) = 0;
  *(a1 + 516) = -1;
  *(a1 + 520) = 0;
  *(a1 + 524) = 0;
  *&result = 0u;
  return result;
}

//----- (00000000008A4F78) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::setStealSouls2BuffingData(__int64 result, int a2, int a3)
{
  *(result + 312) = a2;
  *(result + 316) = a3;
  return result;
}

//----- (00000000008B98DC) ----------------------------------------------------
bool __fastcall LogicProjectileServer::shouldDestruct(__int64 a1)
{
  return *(a1 + 72) && *(a1 + 132) > 5;
}

//----- (00000000008CE0A4) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::handleCollisions(__int64 a1)
{
  __int64 Data; // x0
  signed int v3; // w20
  signed int v4; // w21
  __int64 v5; // x28
  int v6; // w23
  int v7; // w24
  int Radius; // w0
  int v9; // w25
  int v10; // w19
  __int64 v11; // x0
  int ScaleStart; // w22
  __int64 v13; // x0
  int ScaleEnd; // w0
  int v15; // w8
  __int64 v16; // x19
  __int64 result; // x0
  int SizeSubtilesForPathfinding; // w0
  int v19; // w9
  int v20; // w26
  __int64 GameObjects; // x0
  int v22; // w19
  int v23; // w27
  int v24; // w0
  __int64 TileMap; // x22
  signed int v26; // w19
  signed int v27; // w23
  int v28; // w24
  int v29; // w27
  int v30; // w21
  unsigned int v31; // w19
  unsigned int v32; // w20
  int v33; // w21
  int v34; // w23
  int v35; // w21
  int v36; // w19
  int v37; // w1
  int v38; // w23
  int v39; // w0
  int v40; // w25
  int v41; // w20
  int v42; // w8
  bool v43; // cc
  int v44; // w22
  int v45; // w26
  int v46; // w24
  int v47; // w27
  __int64 *Tile; // x0
  __int64 *v49; // x21
  int CollisionMargin; // w23
  int v51; // w19
  __int64 *v52; // x0
  int v53; // w28
  __int64 *v54; // x0
  int v55; // w20
  __int64 *v56; // x0
  int v57; // w8
  __int64 *v58; // x0
  int v59; // w23
  int v60; // w19
  __int64 v61; // x24
  char v62; // w24
  int v63; // w0
  int v64; // w19
  char v65; // w0
  char v66; // w0
  int v67; // w20
  int v68; // w23
  int v69; // w8
  int v70; // w8
  int v71; // w8
  int v72; // w8
  _BOOL4 v73; // w20
  _BOOL4 v74; // w19
  int CardValueForPassiveFromPlayer; // w0
  __int64 v76; // x19
  __int64 v77; // x26
  _DWORD *v78; // x24
  _BOOL4 v79; // w9
  int v80; // w25
  int v81; // w21
  __int64 v82; // x20
  __int64 CharacterData; // x0
  _BOOL4 v84; // w24
  __int64 v85; // x0
  bool v86; // w23
  _BOOL4 isImmuneAndBulletsGoThrough; // w19
  __int64 v88; // x24
  int GlobalID; // w0
  int v90; // w23
  __int64 v91; // x8
  _DWORD *v92; // x9
  int v93; // w19
  int v94; // w22
  int v95; // w20
  int v96; // w0
  int v97; // w20
  int v98; // w20
  int v99; // w0
  unsigned int v100; // w20
  int v101; // w21
  unsigned int v102; // w21
  signed int v103; // w19
  signed int v104; // w21
  int v105; // w23
  bool v106; // w19
  int v107; // w21
  int v108; // w9
  int v109; // w20
  int v110; // w8
  int v111; // w22
  __int64 v112; // x0
  unsigned __int64 v113; // x0
  __int128 *v114; // x8
  __int64 v115; // x9
  unsigned __int64 v116; // x19
  __int64 v117; // x11
  int *v118; // x9
  _DWORD *v119; // x10
  int v120; // w22
  __int64 v121; // x0
  unsigned __int64 v122; // x0
  __int128 *v123; // x8
  __int64 v124; // x9
  unsigned __int64 v125; // x19
  __int64 v126; // x11
  int *v127; // x9
  _DWORD *v128; // x10
  __int64 v129; // x19
  __int64 v130; // x19
  __int64 v131; // x9
  __int64 v132; // x10
  _OWORD *v133; // x13
  __int128 *v134; // x14
  __int64 v135; // x15
  __int128 v136; // q0
  __int128 v137; // q1
  int v138; // t1
  __int64 v139; // x8
  int DamagesConstantlyTickDelay; // w0
  int v141; // w22
  int v142; // w20
  int v143; // w19
  __int64 v144; // x0
  unsigned __int64 v145; // x0
  __int64 v146; // x9
  unsigned __int64 v147; // x25
  __int128 *v148; // x8
  __int64 v149; // x11
  int *v150; // x9
  _DWORD *v151; // x10
  __int64 v152; // x9
  __int64 v153; // x10
  _OWORD *v154; // x13
  __int128 *v155; // x14
  __int64 v156; // x15
  __int128 v157; // q0
  __int128 v158; // q1
  int v159; // t1
  __int64 v160; // x8
  int v161; // w20
  int v162; // w21
  __int64 v163; // x0
  unsigned __int64 v164; // x0
  char *v165; // x8
  __int64 v166; // x9
  unsigned __int64 v167; // x19
  __int64 v168; // x11
  char *v169; // x9
  _DWORD *v170; // x10
  __int64 v171; // x9
  __int64 v172; // x10
  _OWORD *v173; // x13
  __int128 *v174; // x14
  __int64 v175; // x15
  __int128 v176; // q0
  __int128 v177; // q1
  int v178; // t1
  __int64 v179; // x8
  __int64 v180; // x19
  __int64 i; // x20
  __int64 *GameObjectByID; // x0
  int v183; // w19
  int v184; // w0
  __int64 v185; // x21
  int v186; // w20
  __int64 j; // x22
  __int64 v188; // x0
  __int64 v189; // x9
  __int64 v190; // x10
  _OWORD *v191; // x13
  __int128 *v192; // x14
  __int64 v193; // x15
  __int128 v194; // q0
  __int128 v195; // q1
  int v196; // t1
  __int64 v197; // x8
  int v198; // w0
  __int64 v199; // x20
  int v200; // w19
  __int64 k; // x21
  __int64 v202; // x0
  int v203; // w19
  __int64 v204; // x0
  __int64 v205; // x0
  int v206; // w20
  __int64 v207; // x0
  __int64 v208; // x0
  int v209; // w8
  int v210; // w1
  __int64 v211; // x0
  __int64 v212; // x0
  __int64 v213; // x0
  __int64 v214; // x0
  int v215; // w0
  __int64 v216; // x22
  __int64 v217; // x0
  int *v218; // x20
  int PushbackStrength; // w19
  __int64 v220; // x0
  int v221; // w8
  __int64 v222; // x0
  __int64 v223; // x0
  bool isBarrel; // w0
  __int64 v225; // x0
  __int64 v226; // x19
  __int64 v227; // x8
  int v228; // w0
  int v229; // w23
  int v230; // w24
  int v231; // w25
  int v232; // w26
  int v233; // w22
  int v234; // w27
  __int64 v235; // x20
  int v236; // w28
  unsigned __int64 **v237; // x0
  int v238; // w2
  __int64 v239; // x19
  __int64 v240; // x0
  char v241; // w0
  __int64 v242; // x0
  int v243; // w1
  int v244; // w2
  __int64 v245; // x0
  __int64 v246; // x19
  __int64 v247; // x0
  __int64 v248; // x0
  int v249; // w19
  __int64 v250; // x0
  __int64 v251; // x0
  int v252; // w20
  int v253; // w0
  __int64 v254; // x0
  unsigned int v255; // w20
  __int64 v256; // x0
  __int64 v257; // x0
  int v258; // w19
  __int64 v259; // x0
  __int64 v260; // x0
  __int64 v261; // x21
  char v262; // w0
  int v263; // w8
  int v264; // w3
  __int64 v265; // x19
  int v266; // [xsp+0h] [xbp-160h]
  __int64 v267; // [xsp+28h] [xbp-138h]
  int v268; // [xsp+38h] [xbp-128h]
  _QWORD *v269; // [xsp+40h] [xbp-120h]
  __int64 v270; // [xsp+48h] [xbp-118h]
  int v271; // [xsp+54h] [xbp-10Ch]
  int v272; // [xsp+58h] [xbp-108h]
  int v273; // [xsp+5Ch] [xbp-104h]
  int v274; // [xsp+60h] [xbp-100h]
  int v275; // [xsp+64h] [xbp-FCh]
  int v276; // [xsp+68h] [xbp-F8h]
  int v277; // [xsp+6Ch] [xbp-F4h]
  __int64 v278; // [xsp+70h] [xbp-F0h]
  _BOOL4 v279; // [xsp+70h] [xbp-F0h]
  int v280; // [xsp+78h] [xbp-E8h]
  int v281; // [xsp+7Ch] [xbp-E4h]
  int v282; // [xsp+80h] [xbp-E0h]
  int v283; // [xsp+84h] [xbp-DCh]
  __int64 LogicBattleModeServer; // [xsp+88h] [xbp-D8h]
  int v285; // [xsp+90h] [xbp-D0h]
  int v286; // [xsp+94h] [xbp-CCh]
  int v287; // [xsp+98h] [xbp-C8h]
  int v288; // [xsp+9Ch] [xbp-C4h]
  int v289; // [xsp+A0h] [xbp-C0h]
  int v290; // [xsp+A0h] [xbp-C0h]
  int v291; // [xsp+A4h] [xbp-BCh]
  int *v292; // [xsp+A8h] [xbp-B8h]
  int v293; // [xsp+B4h] [xbp-ACh]
  int v294; // [xsp+B8h] [xbp-A8h]
  __int128 v295; // [xsp+B8h] [xbp-A8h]
  int v296; // [xsp+C0h] [xbp-A0h]
  char v297; // [xsp+C8h] [xbp-98h]
  char v298; // [xsp+C8h] [xbp-98h]
  char v299; // [xsp+CCh] [xbp-94h]
  _BOOL4 v300; // [xsp+CCh] [xbp-94h]
  __int64 v301; // [xsp+D0h] [xbp-90h]
  int v302; // [xsp+D8h] [xbp-88h]
  int v303; // [xsp+D8h] [xbp-88h]
  int v304; // [xsp+DCh] [xbp-84h]
  __int64 v305; // [xsp+E0h] [xbp-80h]
  int v306; // [xsp+E8h] [xbp-78h]
  int v307; // [xsp+ECh] [xbp-74h]
  int v308; // [xsp+F0h] [xbp-70h]
  int HealOwnPercent; // [xsp+F0h] [xbp-70h]
  int v310; // [xsp+F4h] [xbp-6Ch]
  bool v311; // [xsp+F4h] [xbp-6Ch]
  int v312; // [xsp+F4h] [xbp-6Ch]
  int v313; // [xsp+F8h] [xbp-68h]
  int v314; // [xsp+F8h] [xbp-68h]
  _BOOL4 v315; // [xsp+F8h] [xbp-68h]
  __int64 v316; // [xsp+F8h] [xbp-68h]
  __int64 v317; // [xsp+100h] [xbp-60h]

  Data = LogicGameObjectServer::getData(a1);
  v4 = *(a1 + 152);
  v3 = *(a1 + 156);
  v5 = Data;
  v6 = LogicGameObjectServer::getX(a1);
  v7 = LogicGameObjectServer::getY(a1);
  Radius = LogicProjectileData::getRadius(v5);
  v9 = *(a1 + 216);
  v10 = Radius;
  v11 = LogicGameObjectServer::getData(a1);
  ScaleStart = LogicProjectileData::getScaleStart(v11);
  v301 = a1;
  v13 = LogicGameObjectServer::getData(a1);
  ScaleEnd = LogicProjectileData::getScaleEnd(v13);
  if ( ScaleStart == 100 && ScaleEnd == 100 )
    v15 = 100;
  else
    v15 = ScaleEnd * v9 / 1000 + ScaleStart * (1000 - v9) / 1000;
  v287 = v15 * v10 / 100;
  if ( (LogicProjectileData::grapplesEnemy(v5) & 1) != 0 )
  {
    v16 = a1;
    if ( !LogicProjectileData::getChainedBullet(v5) )
    {
      result = *(a1 + 144);
      if ( !result )
        return result;
      SizeSubtilesForPathfinding = LogicCharacterServer::getSizeSubtilesForPathfinding(result);
      v19 = v287;
      if ( SizeSubtilesForPathfinding == 2 )
        v19 = v287 + 150;
      v287 = v19;
    }
  }
  else
  {
    v16 = a1;
  }
  v313 = (v287 + 150) / 300;
  v20 = v313 + 1;
  GameObjects = LogicGameObjectManagerServer::getGameObjects(*(v16 + 24));
  v22 = v6 - v4;
  v23 = v7 - v3;
  v269 = GameObjects;
  v270 = *(GameObjects + 12);
  v24 = LogicMath::sqrt(v22 * v22 + v23 * v23);
  if ( v24 )
  {
    v22 = 20 * v22 / v24;
    v23 = 20 * v23 / v24;
  }
  v288 = 999999999;
  LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(v301);
  TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
  v26 = v22 + v6;
  v27 = v23 + v7;
  v28 = LogicMath::clamp(v4, 1u, *(TileMap + 152) - 2);
  v29 = LogicMath::clamp(v3, 1u, *(TileMap + 156) - 2);
  v30 = LogicMath::clamp(v26, 1u, *(TileMap + 152) - 2);
  v317 = TileMap;
  LODWORD(TileMap) = LogicMath::clamp(v27, 1u, *(TileMap + 156) - 2);
  *(v301 + 88) = 0;
  v292 = (v301 + 88);
  *(v301 + 92) = 0;
  v306 = v28;
  v31 = LogicTileMap::logicToPathFinderTile(v28) / 3;
  v32 = LogicTileMap::logicToPathFinderTile(v29) / 3;
  v293 = v30;
  v291 = TileMap;
  v33 = LogicTileMap::logicToPathFinderTile(v30) / 3;
  v34 = LogicTileMap::logicToPathFinderTile(TileMap) / 3;
  LODWORD(TileMap) = LogicMath::min(v31, v33) - v20;
  v35 = LogicMath::max(v31, v33) + v20;
  v36 = LogicMath::min(v32, v34);
  v37 = v34;
  v38 = TileMap;
  v39 = LogicMath::max(v32, v37);
  v305 = v5;
  v304 = v29;
  if ( TileMap > v35 )
  {
    v283 = -1;
    v282 = -1;
    v286 = -1;
    v285 = -1;
    BYTE4(v278) = 0;
    v280 = -1;
    v297 = 0;
    v281 = -1;
    goto LABEL_92;
  }
  v283 = -1;
  v40 = v36 - v20;
  v282 = -1;
  v286 = -1;
  v273 = v36 - v313 - 2;
  v274 = v36 - v20;
  v285 = -1;
  v268 = -150 - v29;
  v280 = -1;
  v41 = v39 + v20;
  v271 = 300 * v313 - 300 * v36 + 150;
  v272 = 300 * v36 - 300 * v313;
  v278 = 0;
  v281 = -1;
  v275 = v35;
  v289 = v39 + v20;
  if ( v36 - v20 > v39 + v20 )
  {
LABEL_17:
    v42 = v38 + 1;
    goto LABEL_18;
  }
  while ( 2 )
  {
    v294 = v38 - 1;
    v302 = v38 + 1;
    v44 = v271;
    v45 = v272;
    v46 = v273;
    v296 = 300 * v38;
    v276 = (300 * v38 + 150 - v306) * (300 * v38 + 150 - v306);
    v277 = 300 * v38 + 150;
    v310 = v38;
    do
    {
      v47 = v46 + 1;
      Tile = LogicTileMap::getTile(v317, v38, v46 + 1);
      if ( !Tile )
        goto LABEL_25;
      v49 = Tile;
      if ( ((LogicTileData::blocksProjectiles(*Tile) & 1) == 0 || (LogicProjectileData::passesEnvironment(v5) & 1) != 0)
        && ((LogicProjectileData::piercesEnvironment(v5) & 1) == 0
         || (LogicTileData::isDestructibleWithPiercing(*v49) & 1) == 0)
        && ((LogicTileData::isDestructibleAny(*v49) & 1) == 0
         || (LogicTileData::isDestructibleAny(*v49) & 1) != 0
         && (LogicTileData::blocksProjectiles(*v49) & 1) == 0
         && (LogicTileData::blocksMovement(*v49) & 1) == 0) )
      {
        goto LABEL_25;
      }
      CollisionMargin = LogicTileData::getCollisionMargin(*v49);
      v51 = CollisionMargin + 1;
      v314 = CollisionMargin + v296;
      v52 = LogicTileMap::getTile(v317, v294, v47);
      if ( v52 && (LogicTileData::blocksProjectiles(*v52) & 1) == 0 )
      {
        v299 = 1;
      }
      else
      {
        v299 = 0;
        v314 -= v51;
      }
      v53 = CollisionMargin + v296 - 2 * CollisionMargin + 300;
      v54 = LogicTileMap::getTile(v317, v302, v47);
      if ( v54 && (LogicTileData::blocksProjectiles(*v54) & 1) == 0 )
      {
        v298 = 0;
      }
      else
      {
        v53 += v51;
        v298 = 1;
      }
      v55 = CollisionMargin + 300 * v40;
      v56 = LogicTileMap::getTile(v317, v310, v46);
      if ( v56 && (LogicTileData::blocksProjectiles(*v56) & 1) == 0 )
        v57 = CollisionMargin + v45 - 300;
      else
        v57 = v55 - v51;
      v308 = v57;
      v58 = LogicTileMap::getTile(v317, v310, v46 + 2);
      if ( v58 && (LogicTileData::blocksProjectiles(*v58) & 1) == 0 )
        v59 = v45 - CollisionMargin;
      else
        v59 = v55 - 2 * CollisionMargin + 300 + v51;
      v60 = v53;
      v5 = v305;
      if ( (LogicProjectileData::piercesEnvironment(v305) & 1) != 0 )
      {
        v61 = *v49;
        if ( (LogicTileData::blocksMovement(*v49) & 1) == 0
          || (LogicTileData::blocksProjectiles(v61) & 1) == 0
          || (LogicTileData::isDestructibleWithPiercing(v61) & 1) != 0 )
        {
LABEL_58:
          v62 = 1;
          goto LABEL_60;
        }
      }
      if ( (LogicTileData::isDestructibleAny(*v49) & 1) != 0 )
      {
        if ( (LogicTileData::isDestructibleAny(*v49) & 1) == 0 || (LogicTileData::blocksProjectiles(*v49) & 1) != 0 )
          goto LABEL_58;
        v62 = LogicTileData::blocksMovement(*v49);
      }
      else
      {
        v62 = 0;
      }
LABEL_60:
      v63 = LogicGamePlayUtil::lineSegmentIntersectsRectangle(v306, v304, v293, v291, v314, v308, v60, v59, v292);
      if ( v63 )
      {
        v64 = v63;
        *(v301 + 496) = 0;
        if ( (v62 & 1) != 0
          && ((LogicTileData::blocksProjectiles(*v49) & 1) == 0
           || (LogicTileData::isDestructibleAny(*v49) & 1) != 0
           && ((LogicTileData::isDestructibleAny(*v49) & 1) == 0
            || (LogicTileData::blocksProjectiles(*v49) & 1) != 0
            || (LogicTileData::blocksMovement(*v49) & 1) != 0)
           || (LogicProjectileData::piercesEnvironmentLikeButter(v305) & 1) != 0) )
        {
          v65 = LogicProjectileData::piercesEnvironment(v305);
          v38 = v310;
          LogicTileMap::destroyTile(v317, v310, v47, (v65 & 1) == 0);
          goto LABEL_24;
        }
        v67 = *(v301 + 88);
        v68 = *(v301 + 92);
        if ( (v67 - v306) * (v67 - v306) + (v68 - v304) * (v68 - v304) >= v288 )
        {
          v5 = v305;
LABEL_23:
          v38 = v310;
LABEL_24:
          v41 = v289;
          goto LABEL_25;
        }
        v281 = v310 + *(v317 + 144) * v47;
        if ( (LogicTileData::canShowBulletHoles(*v49) & 1) != 0 )
          BYTE4(v278) = v298 & (v67 >= v277)
                      | (v299 | (v67 >= v277)) ^ 1
                      | (((v67 - v277) * (v67 - v277) + (v44 + v68) * (v44 + v68)) < 0x6BA4);
        else
          BYTE4(v278) = 0;
        v69 = v285;
        v282 = v68;
        v283 = v67;
        if ( (v62 & 1) != 0 )
          v69 = v47;
        v285 = v69;
        v70 = v286;
        v288 = (v67 - v306) * (v67 - v306) + (v68 - v304) * (v68 - v304);
        v5 = v305;
        v41 = v289;
        if ( (v62 & 1) != 0 )
          v70 = v310;
        v286 = v70;
        LOBYTE(v278) = 1;
        v280 = v64;
        v38 = v310;
      }
      else
      {
        if ( v287 < 101 )
          goto LABEL_23;
        v38 = v310;
        v41 = v289;
        if ( (v62 & 1) != 0
          && (LogicProjectileData::piercesEnvironmentLikeButter(v305) & 1) != 0
          && v276 + (v268 + v45) * (v268 + v45) < ((v287 + 150) * (v287 + 150)) )
        {
          v66 = LogicProjectileData::piercesEnvironment(v305);
          LogicTileMap::destroyTile(v317, v310, v47, (v66 & 1) == 0);
        }
      }
LABEL_25:
      ++v40;
      v45 += 300;
      v44 -= 300;
      v46 = v47;
    }
    while ( v47 < v41 );
    v40 = v274;
    v35 = v275;
    v42 = v302;
LABEL_18:
    v43 = v38 < v35;
    v38 = v42;
    if ( v43 )
    {
      if ( v40 > v41 )
        goto LABEL_17;
      continue;
    }
    break;
  }
  if ( (v278 & 1) != 0 )
  {
    v71 = v291;
    if ( v282 != v304 || v283 != v306 )
      v71 = v282;
    v291 = v71;
    v72 = v293;
    if ( v282 != v304 || v283 != v306 )
      v72 = v283;
    v293 = v72;
    v297 = 1;
  }
  else
  {
    v297 = 0;
  }
LABEL_92:
  *v292 = 0;
  v73 = 0;
  if ( (LogicProjectileData::grapplesEnemy(v5) & 1) != 0 )
    v73 = LogicProjectileData::getChainedBullet(v5) != 0;
  v74 = 1;
  if ( !v73 && !*(v301 + 124) )
    v74 = *(v5 + 396) == 5;
  HealOwnPercent = LogicProjectileData::getHealOwnPercent(v5);
  v290 = *(v301 + 348);
  if ( v290 == 2 )
  {
    CardValueForPassiveFromPlayer = LogicGameObjectServer::getCardValueForPassiveFromPlayer(v301, 56, 1);
    v300 = 0;
    v303 = CardValueForPassiveFromPlayer & ~(CardValueForPassiveFromPlayer >> 31);
    if ( !v74 )
      goto LABEL_269;
LABEL_101:
    if ( v270 >= 1 )
    {
      v76 = v301;
      v77 = 0;
      v279 = v73;
      v295 = 0u;
      while ( 1 )
      {
        v78 = *(*v269 + 8 * v77);
        if ( (*(*v78 + 64LL))(v78) )
          goto LABEL_270;
        v79 = LogicProjectileData::getTravelType(v5) == 10 && *(v76 + 144) != v78;
        v80 = v78[16];
        v81 = *(v76 + 64);
        v315 = v79;
        v311 = v80 != v81 && (!HealOwnPercent || (*(v76 + 180) & 0x80000000) != 0) && !v79;
        v82 = v78;
        if ( v78[15] == *(v76 + 60) && *(v76 + 172) >= 1 )
        {
          CharacterData = LogicCharacterServer::getCharacterData(v78);
          v84 = !LogicCharacterData::isHero(CharacterData);
        }
        else
        {
          LOBYTE(v84) = 0;
        }
        v307 = v81;
        v86 = v80 == v81
           && (v300 || v303 != 0 || *(v76 + 180) > 0)
           && (v85 = LogicCharacterServer::getCharacterData(v82), LogicCharacterData::isHero(v85))
           && *(v76 + 136) != v82;
        isImmuneAndBulletsGoThrough = LogicCharacterServer::isImmuneAndBulletsGoThrough(v82);
        if ( ((*(*v82 + 96LL))(v82) & 1) == 0
          || (HealOwnPercent <= 0 || v80 != v81 || v315) && !v311 && !v84 && !v86
          || HealOwnPercent <= 0 && isImmuneAndBulletsGoThrough )
        {
          v5 = v305;
          goto LABEL_135;
        }
        v88 = v82;
        GlobalID = LogicGameObjectServer::getGlobalID(v82);
        v5 = v305;
        v90 = v80;
        v91 = *(v301 + 236);
        if ( v91 >= 1 )
        {
          v92 = *(v301 + 224);
          while ( *v92 != GlobalID )
          {
            --v91;
            ++v92;
            if ( !v91 )
              goto LABEL_128;
          }
          goto LABEL_135;
        }
LABEL_128:
        if ( !v279 || (LogicCharacterServer::canGrappleTarget() & 1) != 0 )
          break;
LABEL_135:
        v76 = v301;
        if ( ++v77 == v270 )
          goto LABEL_270;
      }
      v93 = (*(*v82 + 80LL))(v82) + v287;
      v94 = *(LogicCharacterServer::getCharacterData(v82) + 412);
      if ( v94 == 13 )
      {
        if ( *(v301 + 496)
          || (v95 = LogicGameObjectServer::getX(v82) - v93,
              v96 = LogicGameObjectServer::getY(v88),
              (v97 = LogicGamePlayUtil::lineSegmentIntersectsRectangle(
                       v306,
                       v304,
                       v293,
                       v291,
                       v95,
                       v96 - v93,
                       v95 + 2 * v93,
                       v96 - v93 + 2 * v93,
                       v292)) == 0) )
        {
LABEL_139:
          v100 = LogicGameObjectServer::getX(v88) - v293;
          v101 = LogicGameObjectServer::getY(v88);
          if ( LogicMath::abs(v100) > v93 )
            goto LABEL_135;
          v102 = v101 - v291;
          if ( LogicMath::abs(v102) > v93 || v100 * v100 + v102 * v102 > v93 * v93 )
            goto LABEL_135;
          v97 = 0;
          *(v301 + 88) = v293;
          *(v301 + 92) = v291;
        }
      }
      else
      {
        v98 = LogicGameObjectServer::getX(v82);
        v99 = LogicGameObjectServer::getY(v88);
        if ( (LogicGamePlayUtil::lineSegmentIntersectsCircle(v306, v304, v293, v291, v98, v99, v93, v292) & 1) == 0 )
          goto LABEL_139;
        v97 = 0;
      }
      if ( (LogicProjectileData::piercesCharacters(v305) & 1) != 0 || *(v301 + 472) )
      {
        if ( v94 != 13 )
          goto LABEL_156;
      }
      else if ( v94 != 13 && (v300 || v303 != 0) && v80 == v307 )
      {
LABEL_156:
        v106 = LogicProjectileData::damagesConstantly(v305);
        v107 = LogicGameObjectServer::getGlobalID(v88);
        v108 = *(v301 + 232);
        v109 = *(v301 + 236);
        v110 = 2 * v109;
        if ( v106 )
        {
          if ( v109 != v108 )
          {
            v129 = v301;
            goto LABEL_193;
          }
          v129 = v301;
          if ( v110 )
            v111 = 2 * v109;
          else
            v111 = 5;
          if ( v109 < v111 )
          {
            if ( v111 >> 62 )
              v112 = -1;
            else
              v112 = 4LL * v111;
            v113 = ___Znam(v112);
            v114 = *(v301 + 224);
            v115 = (v109 - 1);
            v116 = v113;
            if ( v109 >= 1 )
            {
              v117 = v115 + 1;
              if ( (v115 + 1) < 8 )
              {
                v118 = *(v301 + 224);
                v119 = v113;
                goto LABEL_189;
              }
              v131 = 4 * v115;
              if ( v113 < v114 + v131 + 4 )
              {
                v43 = v113 + v131 + 4 > v114;
                v118 = *(v301 + 224);
                v119 = v113;
                if ( v43 )
                  goto LABEL_345;
              }
              v132 = 4 * (v117 & 0x1FFFFFFF8LL);
              v133 = (v113 + 16);
              v109 -= v117 & 0xFFFFFFF8;
              v118 = (v114 + v132);
              v119 = (v113 + v132);
              v134 = v114 + 1;
              v135 = v117 & 0x1FFFFFFF8LL;
              do
              {
                v136 = *(v134 - 1);
                v137 = *v134;
                v135 -= 8;
                v134 += 2;
                *(v133 - 1) = v136;
                *v133 = v137;
                v133 += 2;
              }
              while ( v135 );
              if ( v117 != (v117 & 0x1FFFFFFF8LL) )
              {
LABEL_345:
                do
                {
LABEL_189:
                  v138 = *v118++;
                  --v109;
                  *v119++ = v138;
                }
                while ( v109 > 0 );
              }
            }
            if ( v114 )
              ___ZdaPv(v114);
            v109 = *(v301 + 236);
            *(v301 + 224) = v116;
            v129 = v301;
            *(v301 + 232) = v111;
          }
LABEL_193:
          v139 = *(v129 + 224);
          *(v129 + 236) = v109 + 1;
          *(v139 + 4LL * v109) = v107;
          DamagesConstantlyTickDelay = LogicProjectileData::getDamagesConstantlyTickDelay(v305);
          v141 = *(v129 + 252);
          v142 = DamagesConstantlyTickDelay;
          if ( v141 == *(v129 + 248) )
          {
            if ( 2 * v141 )
              v143 = 2 * v141;
            else
              v143 = 5;
            if ( v141 >= v143 )
            {
              v129 = v301;
            }
            else
            {
              if ( v143 >> 62 )
                v144 = -1;
              else
                v144 = 4LL * v143;
              v145 = ___Znam(v144);
              v146 = (v141 - 1);
              v147 = v145;
              v148 = *(v301 + 240);
              if ( v141 >= 1 )
              {
                v149 = v146 + 1;
                if ( (v146 + 1) < 8 )
                {
                  v150 = *(v301 + 240);
                  v151 = v145;
                  goto LABEL_230;
                }
                v171 = 4 * v146;
                if ( v145 < v148 + v171 + 4 )
                {
                  v43 = v145 + v171 + 4 > v148;
                  v150 = *(v301 + 240);
                  v151 = v145;
                  if ( v43 )
                    goto LABEL_346;
                }
                v172 = 4 * (v149 & 0x1FFFFFFF8LL);
                v173 = (v145 + 16);
                v141 -= v149 & 0xFFFFFFF8;
                v150 = (v148 + v172);
                v151 = (v145 + v172);
                v174 = v148 + 1;
                v175 = v149 & 0x1FFFFFFF8LL;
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
                if ( v149 != (v149 & 0x1FFFFFFF8LL) )
                {
LABEL_346:
                  do
                  {
LABEL_230:
                    v178 = *v150++;
                    --v141;
                    *v151++ = v178;
                  }
                  while ( v141 > 0 );
                }
              }
              if ( v148 )
                ___ZdaPv(v148);
              v141 = *(v301 + 252);
              *(v301 + 248) = v143;
              v129 = v301;
              *(v301 + 240) = v147;
            }
          }
          v179 = *(v129 + 240);
          *(v129 + 252) = v141 + 1;
          *(v179 + 4LL * v141) = v142;
          LogicProjectileServer::increaseTargetHitCount(v129, v107);
          v180 = *(v129 + 292);
          if ( v180 >= 1 )
          {
            for ( i = 0; i != v180; ++i )
            {
              GameObjectByID = LogicGameObjectManagerServer::getGameObjectByID(*(v301 + 24), *(*(v301 + 280) + 4 * i));
              if ( GameObjectByID )
                LogicProjectileServer::increaseTargetHitCount(GameObjectByID, v107);
            }
          }
          if ( (LogicProjectileData::getDamageOnlyWithOneProj(v305) & 1) != 0 )
          {
            v183 = LogicGameObjectServer::getGlobalID(v88);
            v184 = LogicProjectileData::getDamagesConstantlyTickDelay(v305);
            v185 = *(v301 + 292);
            if ( v185 >= 1 )
            {
              v186 = v184;
              for ( j = 0; j != v185; ++j )
              {
                v188 = LogicGameObjectManagerServer::getGameObjectByID(*(v301 + 24), *(*(v301 + 280) + 4 * j));
                if ( v188 )
                  LogicProjectileServer::addIgnoredTarget(v188, v183, v186);
              }
            }
          }
LABEL_260:
          v203 = *(v301 + 124);
          LogicGameObjectServer::getGlobalID(v88);
          v204 = LogicGameObjectServer::getData(v301);
          LogicProjectileData::getDamagePercentStart(v204);
          v205 = LogicGameObjectServer::getData(v301);
          LogicProjectileData::getDamagePercentEnd(v205);
          v206 = *(v301 + 128);
          LogicGameObjectServer::getGlobalID(v88);
          v207 = LogicGameObjectServer::getData(v301);
          LogicProjectileData::getDamagePercentStart(v207);
          v208 = LogicGameObjectServer::getData(v301);
          LogicProjectileData::getDamagePercentEnd(v208);
          if ( v90 != v307 )
          {
            v209 = *(v301 + 180);
            v210 = *(v301 + 60);
            if ( v209 < 0 )
            {
              LogicCharacterServer::causeDamage(
                v88,
                v210,
                -v209,
                0,
                *(v301 + 136),
                1,
                *(v301 + 152),
                *(v301 + 156),
                v305,
                0,
                0,
                0,
                1,
                0);
            }
            else
            {
              LogicCharacterServer::causeDamage(
                v88,
                v210,
                v203,
                v206,
                *(v301 + 136),
                1,
                *(v301 + 152),
                *(v301 + 156),
                v305,
                0,
                v290 == 2,
                0,
                1,
                0);
              LogicProjectileServer::applyDamageSpecialEffects(v301, v88);
            }
          }
          goto LABEL_135;
        }
        if ( v109 != v108 )
        {
          v130 = v301;
          goto LABEL_214;
        }
        v130 = v301;
        if ( v110 )
          v120 = 2 * v109;
        else
          v120 = 5;
        if ( v109 < v120 )
        {
          if ( v120 >> 62 )
            v121 = -1;
          else
            v121 = 4LL * v120;
          v122 = ___Znam(v121);
          v123 = *(v301 + 224);
          v124 = (v109 - 1);
          v125 = v122;
          if ( v109 >= 1 )
          {
            v126 = v124 + 1;
            if ( (v124 + 1) < 8 )
            {
              v127 = *(v301 + 224);
              v128 = v122;
              goto LABEL_210;
            }
            v152 = 4 * v124;
            if ( v122 < v123 + v152 + 4 )
            {
              v43 = v122 + v152 + 4 > v123;
              v127 = *(v301 + 224);
              v128 = v122;
              if ( v43 )
                goto LABEL_347;
            }
            v153 = 4 * (v126 & 0x1FFFFFFF8LL);
            v154 = (v122 + 16);
            v109 -= v126 & 0xFFFFFFF8;
            v127 = (v123 + v153);
            v128 = (v122 + v153);
            v155 = v123 + 1;
            v156 = v126 & 0x1FFFFFFF8LL;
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
            if ( v126 != (v126 & 0x1FFFFFFF8LL) )
            {
LABEL_347:
              do
              {
LABEL_210:
                v159 = *v127++;
                --v109;
                *v128++ = v159;
              }
              while ( v109 > 0 );
            }
          }
          if ( v123 )
            ___ZdaPv(v123);
          v109 = *(v301 + 236);
          *(v301 + 224) = v125;
          v130 = v301;
          *(v301 + 232) = v120;
        }
LABEL_214:
        v160 = *(v130 + 224);
        *(v130 + 236) = v109 + 1;
        *(v160 + 4LL * v109) = v107;
        v161 = *(v130 + 252);
        if ( v161 == *(v130 + 248) )
        {
          v162 = 2 * v161 ? 2 * v161 : 5;
          if ( v161 < v162 )
          {
            if ( v162 >> 62 )
              v163 = -1;
            else
              v163 = 4LL * v162;
            v164 = ___Znam(v163);
            v165 = *(v130 + 240);
            v166 = (v161 - 1);
            v167 = v164;
            if ( v161 >= 1 )
            {
              v168 = v166 + 1;
              if ( (v166 + 1) < 8 )
              {
                v169 = v165;
                v170 = v164;
                goto LABEL_250;
              }
              v189 = 4 * v166;
              if ( v164 < &v165[v189 + 4] )
              {
                v43 = v164 + v189 + 4 > v165;
                v169 = v165;
                v170 = v164;
                if ( v43 )
                  goto LABEL_348;
              }
              v190 = 4 * (v168 & 0x1FFFFFFF8LL);
              v191 = (v164 + 16);
              v161 -= v168 & 0xFFFFFFF8;
              v169 = &v165[v190];
              v170 = (v164 + v190);
              v192 = (v165 + 16);
              v193 = v168 & 0x1FFFFFFF8LL;
              do
              {
                v194 = *(v192 - 1);
                v195 = *v192;
                v193 -= 8;
                v192 += 2;
                *(v191 - 1) = v194;
                *v191 = v195;
                v191 += 2;
              }
              while ( v193 );
              if ( v168 != (v168 & 0x1FFFFFFF8LL) )
              {
LABEL_348:
                do
                {
LABEL_250:
                  v196 = *v169;
                  v169 += 4;
                  --v161;
                  *v170++ = v196;
                }
                while ( v161 > 0 );
              }
            }
            if ( v165 )
              ___ZdaPv(v165);
            v161 = *(v301 + 252);
            *(v301 + 240) = v167;
            v130 = v301;
            *(v301 + 248) = v162;
          }
        }
        v197 = *(v130 + 240);
        *(v130 + 252) = v161 + 1;
        *(v197 + 4LL * v161) = 99999;
        if ( (LogicProjectileData::getDamageOnlyWithOneProj(v305) & 1) != 0 )
        {
          v198 = LogicGameObjectServer::getGlobalID(v88);
          v199 = *(v301 + 292);
          if ( v199 >= 1 )
          {
            v200 = v198;
            for ( k = 0; k != v199; ++k )
            {
              v202 = LogicGameObjectManagerServer::getGameObjectByID(*(v301 + 24), *(*(v301 + 280) + 4 * k));
              if ( v202 )
                LogicProjectileServer::addIgnoredTarget(v202, v200, 99999);
            }
          }
        }
        goto LABEL_260;
      }
      if ( *(LogicCharacterServer::getCharacterData(v88) + 412) != 13
        || (LogicProjectileData::passesEnvironment(v305) & 1) == 0 )
      {
        v104 = *(v301 + 88);
        v103 = *(v301 + 92);
        v105 = (v104 - v306) * (v104 - v306) + (v103 - v304) * (v103 - v304);
        if ( v105 < v288 )
        {
          if ( v94 != 13 )
          {
            v297 = 1;
            *(&v295 + 1) = v88;
            goto LABEL_182;
          }
          if ( !*(v301 + 496) )
          {
            v297 = 1;
            *(v301 + 496) = 1;
            if ( (LogicProjectileData::isBouncing(v305) & 1) != 0 )
            {
              switch ( v97 )
              {
                case 1:
                  v103 -= 100;
                  break;
                case 2:
                  v104 += 100;
                  break;
                case 3:
                  v104 -= 100;
                  break;
                case 4:
                  v103 += 100;
                  break;
                default:
                  break;
              }
              v211 = LogicGameObjectServer::getLogicBattleModeServer(v301);
              v212 = LogicBattleModeServer::getTileMap(v211);
              v297 = 1;
              v283 = LogicMath::clamp(v104, 1u, *(v212 + 152) - 2);
              v213 = LogicGameObjectServer::getLogicBattleModeServer(v301);
              v214 = LogicBattleModeServer::getTileMap(v213);
              v282 = LogicMath::clamp(v103, 1u, *(v214 + 156) - 2);
              v281 = -1;
              v295 = v88;
              v280 = v97;
              goto LABEL_183;
            }
            v281 = -1;
            v295 = v88;
            v280 = v97;
LABEL_182:
            v282 = v103;
            v283 = v104;
LABEL_183:
            v288 = v105;
            goto LABEL_135;
          }
        }
      }
      goto LABEL_135;
    }
  }
  else
  {
    v303 = 0;
    v300 = LogicGameObjectServer::getCardValueForPassiveFromPlayer(v301, 62, 1) >= 0;
    if ( v74 )
      goto LABEL_101;
  }
LABEL_269:
  v76 = v301;
  v295 = 0u;
LABEL_270:
  if ( (v297 & 1) == 0 )
  {
    if ( v293 >= 2 )
    {
      v222 = LogicGameObjectServer::getLogicBattleModeServer(v76);
      if ( v293 >= *(LogicBattleModeServer::getTileMap(v222) + 152) - 2 )
      {
        v221 = 3;
      }
      else if ( v291 >= 2 )
      {
        v245 = LogicGameObjectServer::getLogicBattleModeServer(v76);
        if ( v291 < *(LogicBattleModeServer::getTileMap(v245) + 156) - 2 )
          return 0;
        v221 = 1;
      }
      else
      {
        v221 = 4;
      }
    }
    else
    {
      v221 = 2;
    }
    *(v76 + 208) = v221;
    *(v76 + 212) = -1;
    v246 = LogicGameObjectServer::getData(v76);
    if ( LogicProjectileData::getTravelType(v246) != 8 && LogicProjectileData::getTravelType(v246) != 11 )
    {
      v247 = LogicGameObjectServer::getLogicBattleModeServer(v301);
      v248 = LogicBattleModeServer::getTileMap(v247);
      v249 = LogicMath::clamp(v293, 1u, *(v248 + 152) - 2);
      v250 = LogicGameObjectServer::getLogicBattleModeServer(v301);
      v251 = LogicBattleModeServer::getTileMap(v250);
      v252 = LogicMath::clamp(v291, 1u, *(v251 + 156) - 2);
      v253 = LogicGameObjectServer::getZ(v301);
      LogicGameObjectServer::setPosition(v301, v249, v252, v253);
      LogicGameObjectServer::getCardValueForPassiveFromPlayer(v301, 90, 1);
      if ( !LogicProjectileData::executeChainAlways(v5) )
        LogicProjectileData::executeChainOnAnyHit(v5);
      *(v301 + 496) = 0;
      return 1;
    }
    return 0;
  }
  v215 = LogicGameObjectServer::getZ(v76);
  LogicGameObjectServer::setPosition(v76, v283, v282, v215);
  v216 = *(&v295 + 1);
  if ( *(&v295 + 1) )
  {
    v217 = LogicGameObjectServer::getData(v76);
    v218 = v76;
    PushbackStrength = LogicProjectileData::getPushbackStrength(v217);
    v220 = LogicCharacterServer::getCharacterData(*(&v295 + 1));
    if ( LogicCharacterData::isCarryable(v220) )
    {
      LogicCharacterServer::pushLaserBall(*(&v295 + 1), v218[24], v218[25], 150, 0, v218[15]);
    }
    else
    {
      v223 = LogicCharacterServer::getCharacterData(*(&v295 + 1));
      isBarrel = LogicCharacterData::isBarrel(v223);
      if ( PushbackStrength || isBarrel )
      {
        LODWORD(v267) = 0;
        LogicCharacterServer::triggerPushback(
          *(&v295 + 1),
          *(v301 + 96),
          *(v301 + 100),
          PushbackStrength,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          v267,
          0);
      }
    }
    v76 = v301;
    v225 = LogicGameObjectServer::getData(v301);
    if ( LogicProjectileData::getChainsToEnemies(v225) > 0 || *(v301 + 345) )
      LogicCharacterServer::triggerShake(*(&v295 + 1));
    v285 = -1;
    v286 = -1;
  }
  else
  {
    *(v76 + 208) = v280;
    *(v76 + 212) = v281;
    *(v76 + 339) = BYTE4(v278) & 1;
  }
  LogicGameObjectServer::getCardValueForPassiveFromPlayer(v76, 90, 1);
  if ( !LogicProjectileData::executeChainAlways(v5) )
    LogicProjectileData::executeChainOnAnyHit(v5);
  if ( *(&v295 + 1) && *(LogicGameObjectServer::getData(v76) + 396) == 5 )
    *(*(v76 + 136) + 1312LL) = *(&v295 + 1);
  v226 = *(v76 + 304);
  if ( v226 && v295 != 0 && *(v226 + 84) == 32 )
  {
    v227 = v295;
    if ( *(&v295 + 1) )
      v227 = *(&v295 + 1);
    v316 = v227;
    v312 = LogicGameObjectServer::getX(v301);
    v228 = LogicGameObjectServer::getY(v301);
    v229 = *(v301 + 312);
    v230 = *(v301 + 316);
    v231 = *(v301 + 124);
    v232 = *(v301 + 128);
    v234 = *(v301 + 60);
    v233 = *(v301 + 64);
    v235 = *(v301 + 136);
    v236 = v228;
    v237 = LogicGameObjectServer::getLogicBattleModeServer(v301);
    v266 = v233;
    v238 = v236;
    v5 = v305;
    v216 = *(&v295 + 1);
    v239 = LogicCharacterServer::spawnItem(
             v226,
             v312,
             v238,
             v229,
             v230,
             v231,
             v232,
             v234,
             v266,
             v235,
             v237,
             *(v301 + 348));
    LogicItemServer::setStuckCharacter(v239, v316);
    v240 = LogicGameObjectServer::getLogicBattleModeServer(v301);
    *(v239 + 140) = LogicBattleModeServer::getTick(v240);
    *(v301 + 304) = 0;
LABEL_300:
    if ( v286 != -1 )
    {
      v241 = LogicProjectileData::piercesEnvironment(v5);
      LogicTileMap::destroyTile(v317, v286, v285, (v241 & 1) == 0);
    }
    if ( v216 )
      return 2;
    else
      return 1;
  }
  else
  {
    if ( !*(&v295 + 1) || LogicProjectileData::getSpawnAreaEffect(v5) )
      goto LABEL_300;
    if ( *(v301 + 124) < 1 )
    {
      if ( (LogicProjectileData::grapplesEnemy(v5) & 1) == 0 || !LogicProjectileData::getChainedBullet(v5) )
        goto LABEL_300;
      v254 = LogicCharacterServer::getCharacterData(*(&v295 + 1));
      if ( !LogicCharacterData::isCarryable(v254) && *(v301 + 136) )
      {
        LogicCharacterServer::canTakeHits(*(&v295 + 1));
        return 2;
      }
    }
    else
    {
      v242 = LogicCharacterServer::getCharacterData(*(&v295 + 1));
      if ( !LogicCharacterData::isCarryable(v242) )
      {
        v243 = *(*(&v295 + 1) + 60LL);
        if ( v243 == *(v301 + 60) && (v244 = *(v301 + 172), v244 >= 1) )
        {
          LogicCharacterServer::heal(*(&v295 + 1), v243, v244, 1, v5);
        }
        else
        {
          v255 = *(v301 + 124);
          LogicGameObjectServer::getGlobalID(*(&v295 + 1));
          v256 = LogicGameObjectServer::getData(v301);
          LogicProjectileData::getDamagePercentStart(v256);
          v257 = LogicGameObjectServer::getData(v301);
          LogicProjectileData::getDamagePercentEnd(v257);
          v258 = *(v301 + 128);
          LogicGameObjectServer::getGlobalID(*(&v295 + 1));
          v259 = LogicGameObjectServer::getData(v301);
          LogicProjectileData::getDamagePercentStart(v259);
          v260 = LogicGameObjectServer::getData(v301);
          LogicProjectileData::getDamagePercentEnd(v260);
          if ( *(v301 + 380) < 1
            || (LogicCharacterServer::isObject(*(&v295 + 1)) & 1) != 0 && *(*(&v295 + 1) + 64LL) == -1 )
          {
            v261 = v301;
          }
          else
          {
            v261 = v301;
            if ( 100 * *(*(&v295 + 1) + 176LL) / *(*(&v295 + 1) + 180LL) <= *(v301 + 376) )
              v255 += *(v301 + 380);
          }
          v262 = LogicProjectileData::blockUltiCharge(v5);
          v263 = *(v261 + 420);
          if ( (v262 & 1) != 0 )
            v264 = 0;
          else
            v264 = v258;
          if ( v263 < 1 )
          {
            v265 = v261;
          }
          else
          {
            v265 = v261;
            if ( *(v261 + 136) )
              v255 = (*(v261 + 452) & ~(*(v261 + 452) >> 31))
                   + LogicGamePlayUtil::calculatePercentDamage(
                       v263,
                       v255,
                       0,
                       *(v261 + 436),
                       *(v261 + 432),
                       *(v261 + 440),
                       *(&v295 + 1));
            v264 = 1000;
          }
          LogicCharacterServer::causeDamage(
            *(&v295 + 1),
            *(v265 + 60),
            v255,
            v264,
            *(v265 + 136),
            1,
            *(v265 + 152),
            *(v265 + 156),
            0,
            0,
            v290 == 2,
            0,
            1,
            0);
          LogicProjectileServer::applyDamageSpecialEffects(v265, *(&v295 + 1));
        }
      }
      if ( !LogicProjectileData::executeChainOnNoHit(v5) && !LogicProjectileData::executeChainAlways(v5) )
        LogicProjectileData::executeChainOnAnyHit(v5);
    }
    return 2;
  }
}
// 8CF6C0: variable 'v267' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);
// 89447C: using guessed type _QWORD LogicCharacterServer::pushLaserBall(LogicCharacterServer *__hidden this, int, int, int, bool, int);

//----- (00000000008D8B70) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::hasHitTarget(__int64 a1, int a2)
{
  __int64 v2; // x8
  _DWORD *i; // x9

  v2 = *(a1 + 236);
  if ( v2 < 1 )
    return 0;
  for ( i = *(a1 + 224); *i != a2; ++i )
  {
    if ( !--v2 )
      return 0;
  }
  return 1;
}

//----- (00000000008F8648) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getSpreadMax(__int64 a1, unsigned int a2, int MinimumDistanceForSread)
{
  int v5; // w20

  v5 = LogicMath::abs(a2);
  if ( *(a1 + 168) )
    return (3 * v5);
  if ( *(a1 + 136) )
  {
    if ( LogicProjectileData::getMinimumDistanceForSread(a1) > MinimumDistanceForSread )
      MinimumDistanceForSread = LogicProjectileData::getMinimumDistanceForSread(a1);
  }
  return (MinimumDistanceForSread * v5 / 300);
}

//----- (00000000008FCFEC) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::runTickOutsideMainLoop(__int64 *a1)
{
  __int64 v1; // x9
  __int64 result; // x0

  v1 = *a1;
  ++*(a1 + 85);
  result = (*(v1 + 32))();
  *(a1 + 344) = 1;
  return result;
}

//----- (00000000009065E4) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getProjectileSpeed(__int64 a1, __int64 a2)
{
  return LogicProjectileData::getSpeed(a2);
}

//----- (000000000092FE64) ----------------------------------------------------
__int64 __fastcall LogicProjectileServer::getCirclingPosAt(__int64 a1)
{
  return *(a1 + 120);
}

//----- (000000000094D668) ----------------------------------------------------
__int64 LogicProjectileServer::getType()
{
  return 1;
}

//----- (0000000000953E0C) ----------------------------------------------------
void __fastcall LogicProjectileServer::setLinkedProjectiles(__int64 a1, __int64 a2)
{
  __int64 v2; // x23
  __int64 v5; // x24
  int v6; // w26
  __int64 v7; // x8
  __int64 v8; // x0
  int GlobalID; // w0
  int v10; // w21
  int v11; // w27
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int128 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x22
  __int64 v17; // x11
  int *v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x13
  __int128 *v24; // x14
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  int v28; // t1

  v2 = *(a2 + 12);
  if ( v2 >= 1 )
  {
    v5 = 0;
    while ( 1 )
    {
      v8 = *(*a2 + 8 * v5);
      if ( v8 == a1 )
        goto LABEL_5;
      GlobalID = LogicGameObjectServer::getGlobalID(v8);
      v6 = *(a1 + 292);
      v10 = GlobalID;
      if ( v6 == *(a1 + 288) )
      {
        v11 = 2 * v6 ? 2 * v6 : 5;
        if ( v6 < v11 )
          break;
      }
LABEL_4:
      v7 = *(a1 + 280);
      *(a1 + 292) = v6 + 1;
      *(v7 + 4LL * v6) = v10;
LABEL_5:
      if ( ++v5 == v2 )
        return;
    }
    if ( v11 >> 62 )
      v12 = -1;
    else
      v12 = 4LL * v11;
    v13 = ___Znam(v12);
    v14 = *(a1 + 280);
    v15 = (v6 - 1);
    v16 = v13;
    if ( v6 >= 1 )
    {
      v17 = v15 + 1;
      if ( (v15 + 1) >= 8 )
      {
        v20 = 4 * v15;
        if ( v13 >= v14 + v20 + 4 || (v21 = v13 + v20 + 4 > v14, v18 = *(a1 + 280), v19 = v13, !v21) )
        {
          v22 = 4 * (v17 & 0x1FFFFFFF8LL);
          v23 = (v13 + 16);
          v6 -= v17 & 0xFFFFFFF8;
          v18 = (v14 + v22);
          v19 = (v13 + v22);
          v24 = v14 + 1;
          v25 = v17 & 0x1FFFFFFF8LL;
          do
          {
            v26 = *(v24 - 1);
            v27 = *v24;
            v25 -= 8;
            v24 += 2;
            *(v23 - 1) = v26;
            *v23 = v27;
            v23 += 2;
          }
          while ( v25 );
          if ( v17 == (v17 & 0x1FFFFFFF8LL) )
            goto LABEL_24;
        }
      }
      else
      {
        v18 = *(a1 + 280);
        v19 = v13;
      }
      do
      {
        v28 = *v18++;
        --v6;
        *v19++ = v28;
      }
      while ( v6 > 0 );
    }
LABEL_24:
    if ( v14 )
      ___ZdaPv(v14);
    v6 = *(a1 + 292);
    *(a1 + 280) = v16;
    *(a1 + 288) = v11;
    goto LABEL_4;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009C483C) ----------------------------------------------------
void __fastcall LogicProjectileServer::~LogicProjectileServer(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0

  v2 = a1[35];
  *a1 = off_D37060;
  if ( v2 )
    ___ZdaPv(v2);
  a1[35] = 0;
  a1[36] = 0;
  std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::destroy(
    (a1 + 32),
    a1[33]);
  v3 = a1[30];
  if ( v3 )
    ___ZdaPv(v3);
  a1[30] = 0;
  a1[31] = 0;
  v4 = a1[28];
  if ( v4 )
    ___ZdaPv(v4);
  ___ZdlPv(a1);
}
// D37060: using guessed type void (__fastcall *off_D37060[2])(LogicProjectileServer *__hidden this);

//----- (00000000009CDADC) ----------------------------------------------------
void __fastcall LogicProjectileServer::~LogicProjectileServer(__int64 a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  _QWORD *v5; // x19
  void *v6; // t1

  v2 = *(a1 + 280);
  *a1 = off_D37060;
  if ( v2 )
    ___ZdaPv(v2);
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::destroy(
    a1 + 256,
    *(a1 + 264));
  v3 = *(a1 + 240);
  if ( v3 )
    ___ZdaPv(v3);
  *(a1 + 240) = 0;
  *(a1 + 248) = 0;
  v6 = *(a1 + 224);
  v5 = (a1 + 224);
  v4 = v6;
  if ( v6 )
    ___ZdaPv(v4);
  *v5 = 0;
  v5[1] = 0;
}
// D37060: using guessed type void (__fastcall *off_D37060[2])(LogicProjectileServer *__hidden this);
