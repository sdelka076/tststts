//
// Group: LogicGameModeUtil
// Total functions: 72
//

//----- (00000000001B51AC) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::hasOffScreenIndicator(int a1)
{
  if ( (a1 - 5) > 0x12 )
    return 0;
  else
    return (0x72A3Du >> (a1 - 5)) & 1;
}

//----- (00000000001B8CC0) ----------------------------------------------------
bool __fastcall LogicGameModeUtil::isSoloModeWithRespawns(int a1)
{
  return (a1 | 1) == 15;
}

//----- (00000000001BBA74) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::getPointInterval(int a1, int a2)
{
  unsigned int v2; // w8

  if ( a1 == 21 )
    return 10;
  if ( a1 != 17 )
    return 0;
  if ( a2 == 2 )
    v2 = 16;
  else
    v2 = 20;
  if ( a2 == 1 )
    return 12;
  else
    return v2;
}

//----- (00000000001BDD78) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::hasDownwardsTickingClock(unsigned int a1)
{
  if ( a1 > 0x17 )
    return 0;
  else
    return (0xEB89ADu >> a1) & 1;
}

//----- (00000000001CFFB4) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::panCameraToCenterWhenGameOver(int a1)
{
  return (a1 == 7) | (a1 == 17);
}

//----- (00000000001D0D40) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::isProtectedKing(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0
  __int64 v3; // x9

  if ( *(LogicGameObjectServer::getLogicBattleModeServer(a1) + 236) == 19 )
  {
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a1);
    v3 = *(LogicBattleModeServer + 668);
    while ( v3 >= 1 )
    {
      if ( *(*(LogicBattleModeServer + 656) + 4 * v3-- - 4) == *(a1 + 60) )
        return 1;
    }
  }
  return 0;
}

//----- (000000000022FFD4) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::isBattleRoyale(int a1)
{
  return (a1 == 6) | (a1 == 9);
}

//----- (0000000000236174) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::hasTwoTeams(unsigned int a1)
{
  if ( a1 > 0x17 )
    return 0;
  else
    return (0xFB08ADu >> a1) & 1;
}

//----- (0000000000242920) ----------------------------------------------------
bool __fastcall LogicGameModeUtil::spectateAfterGameOver(int a1)
{
  return a1 == 6;
}

//----- (000000000025CE44) ----------------------------------------------------
bool __fastcall LogicGameModeUtil::healthBarsFillUp(int a1)
{
  return (a1 | 4) == 21;
}

//----- (000000000026048C) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::displayScoreAsNumberForBothTeams(int a1)
{
  if ( (a1 - 3) > 0x14 )
    return 0;
  else
    return (0x182005u >> (a1 - 3)) & 1;
}

//----- (0000000000262B5C) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::hasMoreThanTwoTeams(int a1)
{
  if ( (a1 - 6) > 9 )
    return 0;
  else
    return (0x309u >> (a1 - 6)) & 1;
}

//----- (000000000027119C) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::getModeGameObjectCount(unsigned int a1)
{
  if ( a1 > 0x17 )
    return 0;
  else
    return switch_table__ZN17LogicGameModeUtil22getModeGameObjectCountEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12235[a1];
}
// D9FE30: using guessed type unsigned int switch_table__ZN17LogicGameModeUtil22getModeGameObjectCountEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12235[24];

//----- (0000000000281E70) ----------------------------------------------------
bool __fastcall LogicGameModeUtil::healthbarsAreInOneCorner(int a1)
{
  return (a1 | 4) == 21;
}

//----- (0000000000287D68) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::giveMVPAtGameEnd(unsigned int a1)
{
  if ( a1 > 0x17 )
    return 0;
  else
    return (0xFB082Du >> a1) & 1;
}

//----- (00000000002D4660) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::displayHealthbarForBothTeams(int a1)
{
  if ( (a1 - 2) > 0x13 )
    return 0;
  else
    return (0xA8201u >> (a1 - 2)) & 1;
}

//----- (00000000003EC47C) ----------------------------------------------------
__int64 LogicGameModeUtil::getRoundLengthTicks()
{
  return 0;
}

//----- (00000000003F8918) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::spectateAfterDeath(int a1)
{
  if ( a1 == 6 || a1 == 9 )
    return 1;
  else
    return (a1 == 8) | (a1 == 20) | (a1 == 10) | (a1 == 18);
}

//----- (000000000042E34C) ----------------------------------------------------
bool __fastcall LogicGameModeUtil::isDuoMode(int a1)
{
  return a1 == 9;
}

//----- (0000000000438F30) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::modeHasCarryables(int a1)
{
  if ( (a1 - 5) > 0x12 )
    return 0;
  else
    return (0x70801u >> (a1 - 5)) & 1;
}

//----- (000000000045B5BC) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::isTypeOfBossFight(int a1)
{
  return (a1 == 10) | (a1 == 18);
}

//----- (000000000045D9BC) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::displayOneHealthbarForBothTeams(int a1)
{
  if ( a1 == 8 )
    return 1;
  else
    return (a1 == 18) | ((a1 | 4) == 14);
}

//----- (000000000049A56C) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::isPlayedOnVeryLargeMap(int a1)
{
  if ( (a1 - 6) > 9 )
    return 0;
  else
    return (0x31Du >> (a1 - 6)) & 1;
}

//----- (000000000049F7F0) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::displayOneHealthbar(int a1)
{
  if ( (a1 - 7) >= 2 )
    return (a1 == 18) | ((a1 | 4) == 14);
  else
    return 1;
}

//----- (0000000000503ED4) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::isBossWithDifferentStages(int a1, __int64 a2)
{
  __int64 result; // x0

  if ( (LogicCharacterData::isBoss(a2) & 1) == 0 )
    return (a1 == 11) & (*(a2 + 412) == 12);
  result = 1;
  if ( a1 != 10 && a1 != 18 )
    return (a1 == 11) & (*(a2 + 412) == 12);
  return result;
}

//----- (000000000051359C) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::hasMultipleDifficulties(int a1)
{
  return (a1 == 18) | ((a1 | 2) == 10);
}

//----- (000000000051E08C) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::revealMapWhenGameOver(int a1)
{
  if ( (a1 - 2) > 0x15 )
    return 0;
  else
    return (0x309229u >> (a1 - 2)) & 1;
}

//----- (000000000053DCE8) ----------------------------------------------------
bool __fastcall LogicGameModeUtil::playersCollectBolts(int a1)
{
  return a1 == 11;
}

//----- (00000000005572D0) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::hasOffScreenBossIndicator(int a1)
{
  if ( (a1 - 7) >= 2 )
    return (a1 == 18) | ((a1 | 4) == 14);
  else
    return 1;
}

//----- (000000000058266C) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::playersCollectBountyStars(int a1)
{
  return (a1 == 3) | (a1 == 15);
}

//----- (000000000059D100) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::hasAntiTeamingFeatures(int a1)
{
  return (a1 == 6) | (a1 == 9);
}

//----- (00000000005C3D38) ----------------------------------------------------
bool __fastcall LogicGameModeUtil::isBigGameBoss(int a1, __int64 a2)
{
  return a1 == 7 && *(a2 + 64) == 1;
}

//----- (00000000005CDCC0) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::areTeamsSupportedIn(int a1)
{
  if ( a1 == 7 )
    return 0;
  else
    return (a1 != 15) & ((a1 | 8) != 14);
}

//----- (00000000005F3BFC) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::getNumberOfRounds(int a1)
{
  if ( a1 == 20 )
    return 3;
  else
    return 1;
}

//----- (00000000005F3C0C) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::preventWallsOnBase(int a1)
{
  if ( (a1 - 2) > 9 )
    return 0;
  else
    return (0x241u >> (a1 - 2)) & 1;
}

//----- (00000000005FB4BC) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::hasSpawnProtectionInTheStart(int a1)
{
  if ( (a1 - 6) > 9 )
    return 0;
  else
    return (0x309u >> (a1 - 6)) & 1;
}

//----- (0000000000606D18) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::isGoalBasedMode(int a1)
{
  if ( (a1 - 5) > 0x12 )
    return 0;
  else
    return (0x60801u >> (a1 - 5)) & 1;
}

//----- (000000000062F178) ----------------------------------------------------
_QWORD *__fastcall LogicGameModeUtil::getBossCharacterData(int a1)
{
  _BYTE *v1; // x19
  char *v2; // x1
  _BYTE *v3; // x0
  _QWORD *CharacterByName; // x20
  _BYTE v6[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v8; // [xsp+28h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 == 18 )
  {
    v1 = v6;
    v2 = "RaidBoss_TownCrush";
    v3 = v6;
  }
  else
  {
    if ( a1 != 10 )
      return 0;
    v1 = v7;
    v2 = "RaidBoss";
    v3 = v7;
  }
  String::String(v3, v2);
  CharacterByName = LogicDataTables::getCharacterByName(v1, 0);
  String::~String(v1);
  return CharacterByName;
}

//----- (0000000000642214) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::isSpecialEvent(int a1)
{
  return (a1 == 7) | (a1 == 18) | ((a1 | 2) == 10);
}

//----- (000000000067F2C0) ----------------------------------------------------
bool __fastcall LogicGameModeUtil::isTileOnPoisonArea(int a1, int a2, int a3, char a4, __int64 a5)
{
  _BOOL4 v5; // w8

  if ( a2 < a3 )
  {
    v5 = 1;
    if ( (a4 & 1) == 0 )
      goto LABEL_3;
    return v5;
  }
  v5 = *(a5 + 148) + ~a3 < a2;
  if ( (a4 & 1) != 0 )
    return v5;
LABEL_3:
  if ( a1 >= a3 )
    return v5 || *(a5 + 144) + ~a3 < a1;
  else
    return v5 | 1;
}

//----- (000000000068E568) ----------------------------------------------------
__int64 LogicGameModeUtil::canHideEnemyNames()
{
  return 0;
}

//----- (000000000069F26C) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::isCoop(int a1)
{
  if ( a1 == 8 )
    return 1;
  else
    return (a1 == 10) | (a1 == 18);
}

//----- (00000000006AA874) ----------------------------------------------------
_QWORD *__fastcall LogicGameModeUtil::getModeCarryable(int a1)
{
  char *v2; // x1
  _QWORD *CharacterByName; // x19
  _QWORD v5[3]; // [xsp+8h] [xbp-28h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v5);
  v2 = "LaserBall";
  switch ( a1 )
  {
    case 5:
      break;
    case 16:
      v2 = "CaptureFlag";
      break;
    case 21:
      v2 = "HoldingBall";
      break;
    case 22:
      v2 = "BasketBall";
      break;
    case 23:
      v2 = "VolleyBall";
      break;
    default:
      v2 = &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12241;
      break;
  }
  String::operator=(v5, v2);
  CharacterByName = LogicDataTables::getCharacterByName(v5, 0);
  String::~String(v5);
  return CharacterByName;
}

//----- (00000000006B8584) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::getBattleTicks(int a1)
{
  __int64 result; // x0
  int v2; // w9

  if ( LogicBattleModeServer::ART_TEST )
    return 99999999;
  v2 = 2400;
  switch ( a1 )
  {
    case 0:
    case 5:
    case 16:
    case 22:
    case 23:
      v2 = 4200;
      goto LABEL_9;
    case 3:
    case 7:
    case 8:
      goto LABEL_9;
    case 6:
    case 9:
    case 10:
    case 12:
    case 13:
    case 18:
    case 20:
      return LogicBattleModeServer::NO_TIME_TICKS;
    case 14:
      v2 = 9600;
      goto LABEL_9;
    case 17:
    case 21:
      v2 = 3600;
      goto LABEL_9;
    default:
      v2 = 20 * ((LogicBattleModeServer::NORMAL_TICKS - LogicBattleModeServer::INTRO_TICKS) / 20);
LABEL_9:
      result = (LogicBattleModeServer::INTRO_TICKS + v2);
      break;
  }
  return result;
}
// E0135C: using guessed type int LogicBattleModeServer::INTRO_TICKS;
// E0AF88: using guessed type int LogicBattleModeServer::NO_TIME_TICKS;
// 1017D58: using guessed type int LogicBattleModeServer::NORMAL_TICKS;
// 11F00C0: using guessed type char LogicBattleModeServer::ART_TEST;

//----- (00000000006CCDAC) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::isSoloMode(int a1)
{
  return (a1 == 15) | ((a1 | 8) == 14);
}

//----- (00000000006E4FCC) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::moveDeathNotificationsDown(int a1)
{
  return (a1 == 20) | (a1 == 11) | ((a1 | 4) == 21);
}

//----- (00000000007221B0) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::getMaxScore(int a1, int a2)
{
  int v2; // w8
  __int64 result; // x0
  int v4; // w0

  v2 = a1 - 5;
  result = 2;
  switch ( v2 )
  {
    case 0:
    case 11:
    case 15:
    case 18:
      return result;
    case 12:
      v4 = LogicMath::max(1, a2);
      result = (100 / v4 * v4);
      break;
    case 16:
      result = 100;
      break;
    case 17:
      result = 10;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

//----- (000000000072C4C4) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::hasOvertime(int a1)
{
  if ( (a1 - 5) > 0x11 )
    return 0;
  else
    return (0x20801u >> (a1 - 5)) & 1;
}

//----- (000000000074E060) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::flashHealthBar(int a1)
{
  if ( (a1 - 2) > 0x13 )
    return 0;
  else
    return (0xA8241u >> (a1 - 2)) & 1;
}

//----- (0000000000769798) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::modeHasFillingPoison(int a1)
{
  if ( (a1 - 6) > 0xE )
    return 0;
  else
    return (0x4009u >> (a1 - 6)) & 1;
}

//----- (000000000076FF28) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::getRespawnSeconds(int a1)
{
  if ( (a1 - 3) > 0x14 )
    return 5;
  else
    return switch_table__ZN17LogicGameModeUtil17getRespawnSecondsEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12234[a1 - 3];
}
// E1BE58: using guessed type unsigned int switch_table__ZN17LogicGameModeUtil17getRespawnSecondsEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12234[21];

//----- (0000000000771434) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::spectateFriendAfterDeath(int a1)
{
  if ( a1 == 9 )
    return 1;
  else
    return (a1 == 8) | (a1 == 20) | (a1 == 10) | (a1 == 18);
}

//----- (00000000007B74D8) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::displayScoreAsNumber(int a1)
{
  if ( (a1 - 3) > 0x14 )
    return 0;
  else
    return (0x183005u >> (a1 - 3)) & 1;
}

//----- (00000000007CA748) ----------------------------------------------------
bool __fastcall LogicGameModeUtil::mapFillPoisonOnlyVertical(int a1)
{
  return a1 == 20;
}

//----- (00000000007F7F7C) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::hasTwoBases(int a1)
{
  return (a1 == 2) | (a1 == 11);
}

//----- (00000000007F8CAC) ----------------------------------------------------
_QWORD *__fastcall LogicGameModeUtil::getDroppedItemOnDeath(unsigned int a1)
{
  _QWORD *ItemByName; // x20
  _BYTE *v2; // x19
  char *v3; // x1
  _BYTE *v4; // x0
  _BYTE v6[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v8[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v9; // [xsp+38h] [xbp-28h]

  ItemByName = 0;
  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 <= 0xE )
  {
    if ( ((1 << a1) & 0x4640) != 0 )
    {
      v2 = v8;
      v3 = "BattleRoyaleBuff";
      v4 = v8;
    }
    else if ( a1 )
    {
      if ( a1 != 11 )
        return ItemByName;
      v2 = v7;
      v3 = "Scrap";
      v4 = v7;
    }
    else
    {
      v2 = v6;
      v3 = "Point";
      v4 = v6;
    }
    String::String(v4, v3);
    ItemByName = LogicDataTables::getItemByName(v2, 0);
    String::~String(v2);
  }
  return ItemByName;
}

//----- (00000000008627E4) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::shouldSpawnCloseToTeammate(int a1)
{
  if ( a1 == 9 )
    return 1;
  else
    return (a1 == 10) | (a1 == 18);
}

//----- (000000000087A8C4) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::modeHasSecondaryRespawnPoints(int a1)
{
  return (a1 == 5) | (a1 == 23);
}

//----- (0000000000893ADC) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::hasBoxesWithPowerCubes(int a1)
{
  return (a1 == 6) | (a1 == 9);
}

//----- (0000000000899DF0) ----------------------------------------------------
__int64 LogicGameModeUtil::isRewardBasedOnTime()
{
  return 0;
}

//----- (00000000008A4044) ----------------------------------------------------
bool __fastcall LogicGameModeUtil::isProtectedKing(int a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // x8

  if ( a1 == 19 )
  {
    v4 = *(a4 + 12);
    while ( v4 >= 1 )
    {
      if ( *(*a4 + 4 * v4-- - 4) == a2 )
        return LogicCharacterData::isHero(a3);
    }
  }
  return 0;
}

//----- (00000000008C6E9C) ----------------------------------------------------
bool __fastcall LogicGameModeUtil::isSinglePlayerMode(int a1)
{
  return a1 == 13;
}

//----- (00000000008D3A78) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::playersDropPowerCubesOnDeath(int a1)
{
  if ( (a1 - 6) > 8 )
    return 0;
  else
    return (0x109u >> (a1 - 6)) & 1;
}

//----- (00000000008DAC64) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(int a1)
{
  if ( (a1 - 5) > 0x12 )
    return 0;
  else
    return (0x60001u >> (a1 - 5)) & 1;
}

//----- (00000000008E64F0) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::getTilesPoisonedFromEdge(int a1, int a2)
{
  int v2; // w19
  int v3; // w8

  v2 = 5;
  v3 = 440;
  if ( a1 == 6 || a1 == 9 )
    return (LogicMath::max(0, a2 - v3) / 20 / v2);
  if ( a1 == 20 )
  {
    v2 = 2;
    v3 = 900;
    return (LogicMath::max(0, a2 - v3) / 20 / v2);
  }
  return 0;
}

//----- (00000000008EE2F4) ----------------------------------------------------
bool __fastcall LogicGameModeUtil::isBigGameBoss(int a1, __int64 a2)
{
  return a1 == 7 && *(a2 + 64) == 1;
}

//----- (00000000008F2DB4) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::markSpawnPoints(unsigned int a1)
{
  char v1; // w8
  bool v2; // cc
  __int64 result; // x0

  v1 = a1;
  v2 = a1 > 0x14;
  result = 1;
  if ( !v2 && (((1 << v1) & 0x40600) != 0 || ((1 << v1) & 0x100040) != 0) )
    return 0;
  return result;
}

//----- (0000000000913F8C) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::isLeaveBattleSupportedIn(int a1)
{
  if ( (LogicVersion::isChinaVersion() & 1) != 0 )
    return (a1 == 6) | (a1 == 9);
  else
    return 0;
}

//----- (0000000000915DE0) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::hasTimerAndCanEndBeforeTimerRunsOut(unsigned int a1)
{
  if ( a1 > 0x17 )
    return 0;
  else
    return (0xEB09A5u >> a1) & 1;
}

//----- (0000000000957060) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::showTextOnScore(int a1)
{
  if ( (a1 - 5) > 0x12 )
    return 0;
  else
    return (0x61801u >> (a1 - 5)) & 1;
}

//----- (000000000096804C) ----------------------------------------------------
bool __fastcall LogicGameModeUtil::displayOneBlueHealthbar(int a1)
{
  return a1 == 8;
}

//----- (0000000000978358) ----------------------------------------------------
__int64 __fastcall LogicGameModeUtil::playersCollectPowerCubes(int a1)
{
  if ( (a1 - 6) > 8 )
    return 0;
  else
    return (0x119u >> (a1 - 6)) & 1;
}
