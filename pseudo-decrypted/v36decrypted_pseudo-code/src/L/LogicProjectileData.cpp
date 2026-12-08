//
// Group: LogicProjectileData
// Total functions: 112
//

//----- (000000000018A68C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getStunLengthTicks(__int64 a1)
{
  return *(a1 + 304);
}

//----- (0000000000195028) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getScaleStart(__int64 a1)
{
  unsigned int v1; // w8

  v1 = *(a1 + 312);
  if ( v1 )
    return v1;
  else
    return 100;
}

//----- (0000000000198C28) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getDamagePercentEnd(__int64 a1)
{
  unsigned int v1; // w8

  v1 = *(a1 + 280);
  if ( v1 )
    return v1;
  else
    return 100;
}

//----- (00000000001A0D74) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getPushbackStrength(__int64 a1)
{
  return *(a1 + 248);
}

//----- (00000000001A852C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getKickBack(__int64 a1)
{
  return *(a1 + 348);
}

//----- (00000000001B4B5C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getDistanceAddFromBounce(__int64 a1)
{
  return *(a1 + 236);
}

//----- (00000000001BC010) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::blockUltiCharge(__int64 a1)
{
  return *(a1 + 358);
}

//----- (00000000001BCE48) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getRendering(__int64 a1)
{
  return *(a1 + 140);
}

//----- (00000000001BDFF0) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getChainSpread(__int64 a1)
{
  return *(a1 + 264);
}

//----- (00000000002133C8) ----------------------------------------------------
void *__fastcall LogicProjectileData::getRedExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexRedExportName);
}
// DFA7C8: using guessed type int LogicProjectileData::sm_columnIndexRedExportName;

//----- (0000000000213D48) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getDamageOnlyWithOneProj(__int64 a1)
{
  return *(a1 + 336);
}

//----- (00000000002141C0) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::passesEnvironment(__int64 a1)
{
  return *(a1 + 328);
}

//----- (0000000000223A4C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getBlueMul(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexBlueMul);
}
// DF46A8: using guessed type int LogicProjectileData::sm_columnIndexBlueMul;

//----- (00000000002296E4) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getPoisonType(__int64 a1)
{
  return *(a1 + 360);
}

//----- (000000000022B674) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getAppliedEffectVisualType(__int64 a1)
{
  return *(a1 + 364);
}

//----- (0000000000230920) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getMinimumDistanceForSread(__int64 a1)
{
  return *(a1 + 352);
}

//----- (000000000026793C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getParentProjectileForSkin(__int64 a1)
{
  return *(a1 + 128);
}

//----- (000000000026797C) ----------------------------------------------------
bool __fastcall LogicProjectileData::getBoolValueForSkinFromParentProjectile(__int64 a1, int a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 128);
  if ( !v3 )
    v3 = a1;
  return LogicData::getBooleanValueAt(v3, a2);
}

//----- (000000000026E648) ----------------------------------------------------
bool __fastcall LogicProjectileData::executeChainAlways(__int64 a1)
{
  return *(a1 + 272) == 2;
}

//----- (0000000000270E04) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getRandomStartFrame(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexRandomStartFrame);
}
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// E05C40: using guessed type int LogicProjectileData::sm_columnIndexRandomStartFrame;

//----- (00000000002873B4) ----------------------------------------------------
bool __fastcall LogicProjectileData::useColorMod(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexUseColorMod);
}
// 105AB20: using guessed type int LogicProjectileData::sm_columnIndexUseColorMod;

//----- (00000000002873C4) ----------------------------------------------------
bool __fastcall LogicProjectileData::shouldHideFaster(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexHideFaster);
}
// E1B2A8: using guessed type int LogicProjectileData::sm_columnIndexHideFaster;

//----- (00000000002B3130) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getRedAdd(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexRedAdd);
}
// E1A53C: using guessed type int LogicProjectileData::sm_columnIndexRedAdd;

//----- (00000000002BF380) ----------------------------------------------------
void *__fastcall LogicProjectileData::getRedSCW(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexRedSCW);
}
// E198AC: using guessed type int LogicProjectileData::sm_columnIndexRedSCW;

//----- (00000000002C312C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getHitEffectChar(__int64 a1)
{
  return *(a1 + 96);
}

//----- (00000000002DA710) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getDamagePercentStart(__int64 a1)
{
  unsigned int v1; // w8

  v1 = *(a1 + 276);
  if ( v1 )
    return v1;
  else
    return 100;
}

//----- (00000000002DAAA4) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getChainTravelDistance(__int64 a1)
{
  return *(a1 + 268);
}

//----- (00000000002DE23C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getBouncePercent(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexBouncePercent);
}
// DA68F0: using guessed type int LogicProjectileData::sm_columnIndexBouncePercent;

//----- (00000000002DFFBC) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getNumEarlyTicks(__int64 a1)
{
  return *(a1 + 176);
}

//----- (0000000000316FE8) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::attractsPet(__int64 a1)
{
  return *(a1 + 320);
}

//----- (000000000032A808) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getPushbackType(__int64 a1)
{
  return *(a1 + 252);
}

//----- (000000000036391C) ----------------------------------------------------
bool __fastcall LogicProjectileData::isBeam(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexIsBeam);
}
// DC2528: using guessed type int LogicProjectileData::sm_columnIndexIsBeam;

//----- (000000000039558C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getIntValueForSkinFromParentProjectile(__int64 a1, int a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 128);
  if ( !v3 )
    v3 = a1;
  return LogicData::getIntegerValueAt(v3, a2);
}

//----- (0000000000396194) ----------------------------------------------------
void *__fastcall LogicProjectileData::getFileName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexFileName);
}
// DB1F88: using guessed type int LogicProjectileData::sm_columnIndexFileName;

//----- (00000000003962E4) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getSteerStrength(__int64 a1)
{
  return *(a1 + 376);
}

//----- (00000000003A4A18) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getMaxDistanceAddBounces(__int64 a1)
{
  return *(a1 + 240);
}

//----- (00000000003FCE10) ----------------------------------------------------
bool __fastcall LogicProjectileData::executeChainOnAnyHit(__int64 a1)
{
  return *(a1 + 272) == 3;
}

//----- (000000000040C03C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::piercesEnvironmentLikeButter(__int64 a1)
{
  return *(a1 + 246);
}

//----- (000000000042BC4C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getSuppressHealingTicks(__int64 a1)
{
  return *(a1 + 408);
}

//----- (000000000043B8E0) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getDamageChangeEndPromille(__int64 a1)
{
  return *(a1 + 288);
}

//----- (0000000000453BC8) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::isBoomerang(__int64 a1)
{
  return *(a1 + 356);
}

//----- (000000000045917C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getGravityForRendering(__int64 a1)
{
  int v2; // w8

  if ( *(a1 + 168) )
    return (*(a1 + 144) / 2);
  v2 = *(a1 + 144);
  if ( *(a1 + 172) )
    return (v2 / 14);
  else
    return (v2 / 10);
}

//----- (0000000000459CE0) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getUniqueProperty(__int64 a1)
{
  return *(a1 + 396);
}

//----- (0000000000461E28) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::shouldIgnoreDamageChangeForSuperCharge(__int64 a1)
{
  return *(a1 + 292);
}

//----- (00000000004718E8) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getTravelTypeVariable(__int64 a1)
{
  return *(a1 + 372);
}

//----- (000000000047A86C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getMaxRangeReachedEffect(__int64 a1)
{
  return *(a1 + 104);
}

//----- (0000000000504484) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getSteerLifeTime(__int64 a1)
{
  return *(a1 + 388);
}

//----- (0000000000509C90) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::piercesEnvironment(__int64 a1)
{
  return *(a1 + 245);
}

//----- (0000000000532E74) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::piercesCharacters(__int64 a1)
{
  return *(a1 + 244);
}

//----- (00000000005423C4) ----------------------------------------------------
void *__fastcall LogicProjectileData::getBlueSCW(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexBlueSCW);
}
// 1061744: using guessed type int LogicProjectileData::sm_columnIndexBlueSCW;

//----- (00000000005436A4) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::grapplesEnemy(__int64 a1)
{
  return *(a1 + 346);
}

//----- (000000000054B038) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::visualizeEndPoint(__int64 a1)
{
  return *(a1 + 392);
}

//----- (00000000005580DC) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getChainBullets(__int64 a1)
{
  return *(a1 + 260);
}

//----- (0000000000576D00) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getSuppressHealing(__int64 a1)
{
  return *(a1 + 404);
}

//----- (0000000000585228) ----------------------------------------------------
__int64 LogicProjectileData::shouldHideFromEnemies()
{
  return 0;
}

//----- (0000000000587200) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getBlueAdd(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexBlueAdd);
}
// DCB678: using guessed type int LogicProjectileData::sm_columnIndexBlueAdd;

//----- (0000000000591BF4) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getSpawnAreaEffectTrail(__int64 a1)
{
  return *(a1 + 200);
}

//----- (0000000000593778) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getHomingDistance(__int64 a1)
{
  return *(a1 + 384);
}

//----- (00000000005958D4) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getHitEffectEnv(__int64 a1)
{
  return *(a1 + 88);
}

//----- (00000000005C56B4) ----------------------------------------------------
// Alternative name is '_ZN19LogicProjectileDataC1EP6CSVRowP14LogicDataTable'
long double __fastcall LogicProjectileData::LogicProjectileData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x19
  long double result; // q0

  v3 = a1;
  LogicData::LogicData(a1, a2, a3);
  *v3 = off_D58858;
  String::String((v3 + 416));
  *(v3 + 172) = 0;
  *(v3 + 176) = 0;
  *(v3 + 324) = 0;
  *(v3 + 328) = 0;
  *(v3 + 332) = 0;
  *(v3 + 336) = 0;
  *(v3 + 136) = 0;
  *(v3 + 140) = 0;
  *(v3 + 156) = 0;
  *(v3 + 148) = 0;
  *(v3 + 161) = 0;
  *(v3 + 232) = 0;
  *(v3 + 243) = 0;
  *(v3 + 236) = 0;
  *(v3 + 88) = 0u;
  *(v3 + 104) = 0u;
  *(v3 + 120) = 0u;
  *(v3 + 184) = 0u;
  *(v3 + 200) = 0u;
  *(v3 + 216) = 0u;
  *(v3 + 248) = 0u;
  v3 += 248;
  *(v3 + 112) = 0u;
  v3 += 112;
  *(v3 - 12) = 0;
  v3 -= 12;
  *(v3 - 8) = 0;
  v3 -= 8;
  *(v3 - 63) = 0u;
  *(v3 - 76) = 0u;
  *(v3 - 28) = 0;
  *(v3 - 44) = 0;
  *(v3 - 36) = 0;
  *(v3 - 20) = 0;
  *(v3 + 3) = 0;
  *(v3 + 15) = 0;
  *(v3 + 36) = 0u;
  *(v3 + 52) = 0;
  *(v3 + 56) = 0;
  *(v3 + 64) = 0;
  *&result = 0u;
  return result;
}
// D58858: using guessed type void (__fastcall *off_D58858[2])(LogicProjectileData *__hidden this);

//----- (00000000005D5E64) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getSpawnAreaEffect(__int64 a1)
{
  return *(a1 + 184);
}

//----- (00000000005EFC14) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getPoisonDamagePercent(__int64 a1)
{
  return *(a1 + 332);
}

//----- (0000000000603A84) ----------------------------------------------------
void *__fastcall LogicProjectileData::getRedGroundGlowExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexRedGroundGlowExportName);
}
// 10595E0: using guessed type int LogicProjectileData::sm_columnIndexRedGroundGlowExportName;

//----- (000000000060E0B0) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::isHomingMissile(__int64 a1)
{
  return *(a1 + 151);
}

//----- (000000000061045C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getScale(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexScale);
}
// 1061E14: using guessed type int LogicProjectileData::sm_columnIndexScale;

//----- (0000000000616334) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getSteerIgnoreTicks(__int64 a1)
{
  return *(a1 + 380);
}

//----- (0000000000618FDC) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getCancelEffect(__int64 a1)
{
  return *(a1 + 112);
}

//----- (000000000061EA8C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::isFriendlyHomingMissile(__int64 a1)
{
  return *(a1 + 150);
}

//----- (000000000062B708) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getFreezeStrength(__int64 a1)
{
  return *(a1 + 296);
}

//----- (00000000006337D4) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getCustomObject(__int64 a1)
{
  return a1 + 416;
}

//----- (0000000000646CE0) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getGravity(__int64 a1)
{
  return *(a1 + 144);
}

//----- (000000000068D8A8) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getSpeed(__int64 a1)
{
  return *(a1 + 156);
}

//----- (0000000000694CCC) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getGroundBasis(__int64 a1)
{
  return *(a1 + 148);
}

//----- (00000000006A9258) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getRedMul(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexRedMul);
}
// DFC050: using guessed type int LogicProjectileData::sm_columnIndexRedMul;

//----- (00000000006B6B2C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getLifeStealPercent(__int64 a1)
{
  return *(a1 + 324);
}

//----- (00000000006CBE24) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getFreezeDuration(__int64 a1)
{
  return *(a1 + 300);
}

//----- (00000000006CC34C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getDamagesConstantlyTickDelay(__int64 a1)
{
  return *(a1 + 152);
}

//----- (00000000006DBBE4) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::canGrowStronger(__int64 a1)
{
  return *(a1 + 344);
}

//----- (00000000006E3FC4) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getPartialStunPromille(__int64 a1)
{
  return *(a1 + 308);
}

//----- (00000000006E5224) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getCustomUniquePropertyValue(__int64 a1)
{
  return *(a1 + 400);
}

//----- (00000000006E9410) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getGreenAdd(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexGreenAdd);
}
// DF114C: using guessed type int LogicProjectileData::sm_columnIndexGreenAdd;

//----- (0000000000701DF4) ----------------------------------------------------
long double __fastcall LogicProjectileData::destruct(__int64 a1)
{
  __int64 v1; // x19
  long double result; // q0

  v1 = a1;
  LogicData::destruct(a1);
  *(v1 + 172) = 0;
  *(v1 + 176) = 0;
  *(v1 + 324) = 0;
  *(v1 + 328) = 0;
  *(v1 + 332) = 0;
  *(v1 + 336) = 0;
  *(v1 + 136) = 0;
  *(v1 + 140) = 0;
  *(v1 + 156) = 0;
  *(v1 + 148) = 0;
  *(v1 + 161) = 0;
  *(v1 + 232) = 0;
  *(v1 + 243) = 0;
  *(v1 + 236) = 0;
  *(v1 + 88) = 0u;
  *(v1 + 104) = 0u;
  *(v1 + 120) = 0u;
  *(v1 + 184) = 0u;
  *(v1 + 200) = 0u;
  *(v1 + 216) = 0u;
  *(v1 + 248) = 0u;
  v1 += 248;
  *(v1 + 112) = 0u;
  v1 += 112;
  *(v1 - 12) = 0;
  v1 -= 12;
  *(v1 - 8) = 0;
  v1 -= 8;
  *(v1 - 63) = 0u;
  *(v1 - 76) = 0u;
  *(v1 - 28) = 0;
  *(v1 - 44) = 0;
  *(v1 - 36) = 0;
  *(v1 - 20) = 0;
  *(v1 + 3) = 0;
  *(v1 + 15) = 0;
  *(v1 + 36) = 0u;
  *(v1 + 52) = 0;
  *(v1 + 56) = 0;
  *(v1 + 64) = 0;
  *&result = 0u;
  return result;
}

//----- (00000000007051E0) ----------------------------------------------------
void *__fastcall LogicProjectileData::getShadowExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexShadowExportName);
}
// F7C35C: using guessed type int LogicProjectileData::sm_columnIndexShadowExportName;

//----- (0000000000722EA4) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getHealOwnPercent(__int64 a1)
{
  return *(a1 + 340);
}

//----- (0000000000724364) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getTravelType(__int64 a1)
{
  return *(a1 + 368);
}

//----- (000000000073B6E8) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::isBouncing(__int64 a1)
{
  return *(a1 + 233);
}

//----- (0000000000741BB8) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::canHitAgainAfterBounce(__int64 a1)
{
  return *(a1 + 357);
}

//----- (00000000007452C8) ----------------------------------------------------
void *__fastcall LogicProjectileData::getPreExplosionBlueExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexPreExplosionBlueExportName);
}
// DDBE8C: using guessed type int LogicProjectileData::sm_columnIndexPreExplosionBlueExportName;

//----- (0000000000763190) ----------------------------------------------------
void *__fastcall LogicProjectileData::getBlueGroundGlowExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexBlueGroundGlowExportName);
}
// DABE48: using guessed type int LogicProjectileData::sm_columnIndexBlueGroundGlowExportName;

//----- (000000000076C9BC) ----------------------------------------------------
void __fastcall LogicProjectileData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-668h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-658h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-648h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-638h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-628h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-618h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-608h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-5F8h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-5E8h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-5D8h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-5C8h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-5B8h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-5A8h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-598h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-588h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-578h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-568h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-558h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-548h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-538h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-528h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-518h] BYREF
  _BYTE v24[16]; // [xsp+168h] [xbp-508h] BYREF
  _BYTE v25[16]; // [xsp+178h] [xbp-4F8h] BYREF
  _BYTE v26[16]; // [xsp+188h] [xbp-4E8h] BYREF
  _BYTE v27[16]; // [xsp+198h] [xbp-4D8h] BYREF
  _BYTE v28[16]; // [xsp+1A8h] [xbp-4C8h] BYREF
  _BYTE v29[16]; // [xsp+1B8h] [xbp-4B8h] BYREF
  _BYTE v30[16]; // [xsp+1C8h] [xbp-4A8h] BYREF
  _BYTE v31[16]; // [xsp+1D8h] [xbp-498h] BYREF
  _BYTE v32[16]; // [xsp+1E8h] [xbp-488h] BYREF
  _BYTE v33[16]; // [xsp+1F8h] [xbp-478h] BYREF
  _BYTE v34[16]; // [xsp+208h] [xbp-468h] BYREF
  _BYTE v35[16]; // [xsp+218h] [xbp-458h] BYREF
  _BYTE v36[16]; // [xsp+228h] [xbp-448h] BYREF
  _BYTE v37[16]; // [xsp+238h] [xbp-438h] BYREF
  _BYTE v38[16]; // [xsp+248h] [xbp-428h] BYREF
  _BYTE v39[16]; // [xsp+258h] [xbp-418h] BYREF
  _BYTE v40[16]; // [xsp+268h] [xbp-408h] BYREF
  _BYTE v41[16]; // [xsp+278h] [xbp-3F8h] BYREF
  _BYTE v42[16]; // [xsp+288h] [xbp-3E8h] BYREF
  _BYTE v43[16]; // [xsp+298h] [xbp-3D8h] BYREF
  _BYTE v44[16]; // [xsp+2A8h] [xbp-3C8h] BYREF
  _BYTE v45[16]; // [xsp+2B8h] [xbp-3B8h] BYREF
  _BYTE v46[16]; // [xsp+2C8h] [xbp-3A8h] BYREF
  _BYTE v47[16]; // [xsp+2D8h] [xbp-398h] BYREF
  _BYTE v48[16]; // [xsp+2E8h] [xbp-388h] BYREF
  _BYTE v49[16]; // [xsp+2F8h] [xbp-378h] BYREF
  _BYTE v50[16]; // [xsp+308h] [xbp-368h] BYREF
  _BYTE v51[16]; // [xsp+318h] [xbp-358h] BYREF
  _BYTE v52[16]; // [xsp+328h] [xbp-348h] BYREF
  _BYTE v53[16]; // [xsp+338h] [xbp-338h] BYREF
  _BYTE v54[16]; // [xsp+348h] [xbp-328h] BYREF
  _BYTE v55[16]; // [xsp+358h] [xbp-318h] BYREF
  _BYTE v56[16]; // [xsp+368h] [xbp-308h] BYREF
  _BYTE v57[16]; // [xsp+378h] [xbp-2F8h] BYREF
  _BYTE v58[16]; // [xsp+388h] [xbp-2E8h] BYREF
  _BYTE v59[16]; // [xsp+398h] [xbp-2D8h] BYREF
  _BYTE v60[16]; // [xsp+3A8h] [xbp-2C8h] BYREF
  _BYTE v61[16]; // [xsp+3B8h] [xbp-2B8h] BYREF
  _BYTE v62[16]; // [xsp+3C8h] [xbp-2A8h] BYREF
  _BYTE v63[16]; // [xsp+3D8h] [xbp-298h] BYREF
  _BYTE v64[16]; // [xsp+3E8h] [xbp-288h] BYREF
  _BYTE v65[16]; // [xsp+3F8h] [xbp-278h] BYREF
  _BYTE v66[16]; // [xsp+408h] [xbp-268h] BYREF
  _BYTE v67[16]; // [xsp+418h] [xbp-258h] BYREF
  _BYTE v68[16]; // [xsp+428h] [xbp-248h] BYREF
  _BYTE v69[16]; // [xsp+438h] [xbp-238h] BYREF
  _BYTE v70[16]; // [xsp+448h] [xbp-228h] BYREF
  _BYTE v71[16]; // [xsp+458h] [xbp-218h] BYREF
  _BYTE v72[16]; // [xsp+468h] [xbp-208h] BYREF
  _BYTE v73[16]; // [xsp+478h] [xbp-1F8h] BYREF
  _BYTE v74[16]; // [xsp+488h] [xbp-1E8h] BYREF
  _BYTE v75[16]; // [xsp+498h] [xbp-1D8h] BYREF
  _BYTE v76[16]; // [xsp+4A8h] [xbp-1C8h] BYREF
  _BYTE v77[16]; // [xsp+4B8h] [xbp-1B8h] BYREF
  _BYTE v78[16]; // [xsp+4C8h] [xbp-1A8h] BYREF
  _BYTE v79[16]; // [xsp+4D8h] [xbp-198h] BYREF
  _BYTE v80[16]; // [xsp+4E8h] [xbp-188h] BYREF
  _BYTE v81[16]; // [xsp+4F8h] [xbp-178h] BYREF
  _BYTE v82[16]; // [xsp+508h] [xbp-168h] BYREF
  _BYTE v83[16]; // [xsp+518h] [xbp-158h] BYREF
  _BYTE v84[16]; // [xsp+528h] [xbp-148h] BYREF
  _BYTE v85[16]; // [xsp+538h] [xbp-138h] BYREF
  _BYTE v86[16]; // [xsp+548h] [xbp-128h] BYREF
  _BYTE v87[16]; // [xsp+558h] [xbp-118h] BYREF
  _BYTE v88[16]; // [xsp+568h] [xbp-108h] BYREF
  _BYTE v89[16]; // [xsp+578h] [xbp-F8h] BYREF
  _BYTE v90[16]; // [xsp+588h] [xbp-E8h] BYREF
  _BYTE v91[16]; // [xsp+598h] [xbp-D8h] BYREF
  _BYTE v92[16]; // [xsp+5A8h] [xbp-C8h] BYREF
  _BYTE v93[16]; // [xsp+5B8h] [xbp-B8h] BYREF
  _BYTE v94[16]; // [xsp+5C8h] [xbp-A8h] BYREF
  _BYTE v95[16]; // [xsp+5D8h] [xbp-98h] BYREF
  _BYTE v96[16]; // [xsp+5E8h] [xbp-88h] BYREF
  _BYTE v97[16]; // [xsp+5F8h] [xbp-78h] BYREF
  _BYTE v98[16]; // [xsp+608h] [xbp-68h] BYREF
  _BYTE v99[16]; // [xsp+618h] [xbp-58h] BYREF
  _BYTE v100[16]; // [xsp+628h] [xbp-48h] BYREF
  _BYTE v101[16]; // [xsp+638h] [xbp-38h] BYREF
  __int64 v102; // [xsp+648h] [xbp-28h]

  v102 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v101, "Speed");
  LogicProjectileData::sm_columnIndexSpeed = CSVTable::getColumnIndexByName(a1, v101);
  String::~String(v101);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexSpeed) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v100, "FileName");
  LogicProjectileData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v100);
  String::~String(v100);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexFileName) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v99, "BlueSCW");
  LogicProjectileData::sm_columnIndexBlueSCW = CSVTable::getColumnIndexByName(a1, v99);
  String::~String(v99);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexBlueSCW) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v98, "RedSCW");
  LogicProjectileData::sm_columnIndexRedSCW = CSVTable::getColumnIndexByName(a1, v98);
  String::~String(v98);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexRedSCW) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v97, "BlueExportName");
  LogicProjectileData::sm_columnIndexBlueExportName = CSVTable::getColumnIndexByName(a1, v97);
  String::~String(v97);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexBlueExportName) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v96, "RedExportName");
  LogicProjectileData::sm_columnIndexRedExportName = CSVTable::getColumnIndexByName(a1, v96);
  String::~String(v96);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexRedExportName) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v95, "HitEffectEnv");
  LogicProjectileData::sm_columnIndexHitEffectEnv = CSVTable::getColumnIndexByName(a1, v95);
  String::~String(v95);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexHitEffectEnv) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v94, "HitEffectChar");
  LogicProjectileData::sm_columnIndexHitEffectChar = CSVTable::getColumnIndexByName(a1, v94);
  String::~String(v94);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexHitEffectChar) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v93, "MaxRangeReachedEffect");
  LogicProjectileData::sm_columnIndexMaxRangeReachedEffect = CSVTable::getColumnIndexByName(a1, v93);
  String::~String(v93);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexMaxRangeReachedEffect) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v92, "CancelEffect");
  LogicProjectileData::sm_columnIndexCancelEffect = CSVTable::getColumnIndexByName(a1, v92);
  String::~String(v92);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexCancelEffect) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v91, "Radius");
  LogicProjectileData::sm_columnIndexRadius = CSVTable::getColumnIndexByName(a1, v91);
  String::~String(v91);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexRadius) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v90, "TriggerWithDelayMs");
  LogicProjectileData::sm_columnIndexTriggerWithDelayMs = CSVTable::getColumnIndexByName(a1, v90);
  String::~String(v90);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexTriggerWithDelayMs) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v89, "BouncePercent");
  LogicProjectileData::sm_columnIndexBouncePercent = CSVTable::getColumnIndexByName(a1, v89);
  String::~String(v89);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexBouncePercent) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v88, "ShadowExportName");
  LogicProjectileData::sm_columnIndexShadowExportName = CSVTable::getColumnIndexByName(a1, v88);
  String::~String(v88);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexShadowExportName) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v87, "BlueGroundGlowExportName");
  LogicProjectileData::sm_columnIndexBlueGroundGlowExportName = CSVTable::getColumnIndexByName(a1, v87);
  String::~String(v87);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexBlueGroundGlowExportName) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v86, "RedGroundGlowExportName");
  LogicProjectileData::sm_columnIndexRedGroundGlowExportName = CSVTable::getColumnIndexByName(a1, v86);
  String::~String(v86);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexRedGroundGlowExportName) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v85, "SpawnAreaEffectObject");
  LogicProjectileData::sm_columnIndexSpawnAreaEffectObject = CSVTable::getColumnIndexByName(a1, v85);
  String::~String(v85);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexSpawnAreaEffectObject) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v84, "SpawnAreaEffectObject2");
  LogicProjectileData::sm_columnIndexSpawnAreaEffectObject2 = CSVTable::getColumnIndexByName(a1, v84);
  String::~String(v84);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexSpawnAreaEffectObject2) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v83, "SpawnAreaEffectTrail");
  LogicProjectileData::sm_columnIndexSpawnAreaEffectTrail = CSVTable::getColumnIndexByName(a1, v83);
  String::~String(v83);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexSpawnAreaEffectTrail) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v82, "SpawnCharacter");
  LogicProjectileData::sm_columnIndexSpawnCharacter = CSVTable::getColumnIndexByName(a1, v82);
  String::~String(v82);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexSpawnCharacter) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v81, "SpawnItem");
  LogicProjectileData::sm_columnIndexSpawnItem = CSVTable::getColumnIndexByName(a1, v81);
  String::~String(v81);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexSpawnItem) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v80, "TrailEffect");
  LogicProjectileData::sm_columnIndexTrailEffect = CSVTable::getColumnIndexByName(a1, v80);
  String::~String(v80);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexTrailEffect) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v79, "ShotByHero");
  LogicProjectileData::sm_columnIndexShotByHero = CSVTable::getColumnIndexByName(a1, v79);
  String::~String(v79);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexShotByHero) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v78, "HideTime");
  LogicProjectileData::sm_columnIndexHideTime = CSVTable::getColumnIndexByName(a1, v78);
  String::~String(v78);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexHideTime) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v77, "IsBeam");
  LogicProjectileData::sm_columnIndexIsBeam = CSVTable::getColumnIndexByName(a1, v77);
  String::~String(v77);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexIsBeam) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v76, "IsBouncing");
  LogicProjectileData::sm_columnIndexIsBouncing = CSVTable::getColumnIndexByName(a1, v76);
  String::~String(v76);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexIsBouncing) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v75, "Rendering");
  LogicProjectileData::sm_columnIndexRendering = CSVTable::getColumnIndexByName(a1, v75);
  String::~String(v75);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexRendering) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v74, "PiercesCharacters");
  LogicProjectileData::sm_columnIndexPiercesCharacters = CSVTable::getColumnIndexByName(a1, v74);
  String::~String(v74);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexPiercesCharacters) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v73, "PiercesEnvironment");
  LogicProjectileData::sm_columnIndexPiercesEnvironement = CSVTable::getColumnIndexByName(a1, v73);
  String::~String(v73);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexPiercesEnvironement) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v72, "PiercesEnvironmentLikeButter");
  LogicProjectileData::sm_columnIndexPiercesEnvironementLikeButter = CSVTable::getColumnIndexByName(a1, v72);
  String::~String(v72);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexPiercesEnvironementLikeButter) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v71, "PushbackStrength");
  LogicProjectileData::sm_columnIndexPushbackStrength = CSVTable::getColumnIndexByName(a1, v71);
  String::~String(v71);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexPushbackStrength) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v70, "PushbackType");
  LogicProjectileData::sm_columnIndexPushbackType = CSVTable::getColumnIndexByName(a1, v70);
  String::~String(v70);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexPushbackType) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v69, "ChainsToEnemies");
  LogicProjectileData::sm_columnIndexChainsToEnemies = CSVTable::getColumnIndexByName(a1, v69);
  String::~String(v69);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexChainsToEnemies) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v68, "ChainBullets");
  LogicProjectileData::sm_columnIndexChainBullets = CSVTable::getColumnIndexByName(a1, v68);
  String::~String(v68);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexChainBullets) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v67, "ChainSpread");
  LogicProjectileData::sm_columnIndexChainSpread = CSVTable::getColumnIndexByName(a1, v67);
  String::~String(v67);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexChainSpread) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v66, "ChainBullet");
  LogicProjectileData::sm_columnIndexChainedBullet = CSVTable::getColumnIndexByName(a1, v66);
  String::~String(v66);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexChainedBullet) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v65, "ParentProjectileForSkin");
  LogicProjectileData::sm_columnIndexParentProjectileForSkin = CSVTable::getColumnIndexByName(a1, v65);
  String::~String(v65);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexParentProjectileForSkin) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v64, "ChainTravelDistance");
  LogicProjectileData::sm_columnIndexChaineTravelDistance = CSVTable::getColumnIndexByName(a1, v64);
  String::~String(v64);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexChaineTravelDistance) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v63, "ExecuteChainSpecialCase");
  LogicProjectileData::sm_columnIndexExecuteChainSpecialCase = CSVTable::getColumnIndexByName(a1, v63);
  String::~String(v63);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexExecuteChainSpecialCase) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v62, "DamagePercentStart");
  LogicProjectileData::sm_columnIndexDamagePercentStart = CSVTable::getColumnIndexByName(a1, v62);
  String::~String(v62);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexDamagePercentStart) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v61, "DamagePercentEnd");
  LogicProjectileData::sm_columnIndexDamagePercentEnd = CSVTable::getColumnIndexByName(a1, v61);
  String::~String(v61);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexDamagePercentEnd) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v60, "DamageChangeStartPromille");
  LogicProjectileData::sm_columnIndexDamageChangeStartPromille = CSVTable::getColumnIndexByName(a1, v60);
  String::~String(v60);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexDamageChangeStartPromille) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v59, "DamageChangeEndPromille");
  LogicProjectileData::sm_columnIndexDamageChangeEndPromille = CSVTable::getColumnIndexByName(a1, v59);
  String::~String(v59);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexDamageChangeEndPromille) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v58, "IgnoreDamageChangeForUltiCharge");
  LogicProjectileData::sm_columnIndexIgnoreDamageChangeForUltiCharge = CSVTable::getColumnIndexByName(a1, v58);
  String::~String(v58);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexIgnoreDamageChangeForUltiCharge) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v57, "Scale");
  LogicProjectileData::sm_columnIndexScale = CSVTable::getColumnIndexByName(a1, v57);
  String::~String(v57);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexScale) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v56, "DamagesConstantlyTickDelay");
  LogicProjectileData::sm_columnIndexDamagesConstantlyTickDelay = CSVTable::getColumnIndexByName(a1, v56);
  String::~String(v56);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexDamagesConstantlyTickDelay) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v55, "FreezeStrength");
  LogicProjectileData::sm_columnIndexFreezeStrength = CSVTable::getColumnIndexByName(a1, v55);
  String::~String(v55);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexFreezeStrength) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v54, "FreezeDurationMS");
  LogicProjectileData::sm_columnIndexFreezeDuration = CSVTable::getColumnIndexByName(a1, v54);
  String::~String(v54);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexFreezeDuration) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v53, "StunLengthMS");
  LogicProjectileData::sm_columnIndexStunLength = CSVTable::getColumnIndexByName(a1, v53);
  String::~String(v53);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexStunLength) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v52, "PartialStunPromille");
  LogicProjectileData::sm_columnIndexPartialStunPromille = CSVTable::getColumnIndexByName(a1, v52);
  String::~String(v52);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexPartialStunPromille) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v51, "ScaleStart");
  LogicProjectileData::sm_columnIndexScaleStart = CSVTable::getColumnIndexByName(a1, v51);
  String::~String(v51);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexScaleStart) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v50, "ScaleEnd");
  LogicProjectileData::sm_columnIndexScaleEnd = CSVTable::getColumnIndexByName(a1, v50);
  String::~String(v50);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexScaleEnd) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v49, "PreExplosionBlueExportName");
  LogicProjectileData::sm_columnIndexPreExplosionBlueExportName = CSVTable::getColumnIndexByName(a1, v49);
  String::~String(v49);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexPreExplosionBlueExportName) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v48, "PreExplosionRedExportName");
  LogicProjectileData::sm_columnIndexPreExplosionRedExportName = CSVTable::getColumnIndexByName(a1, v48);
  String::~String(v48);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexPreExplosionRedExportName) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v47, "PreExplosionTimeMs");
  LogicProjectileData::sm_columnIndexPreExplosionTimeMs = CSVTable::getColumnIndexByName(a1, v47);
  String::~String(v47);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexPreExplosionTimeMs) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v46, "AttractsPet");
  LogicProjectileData::sm_columnIndexAttractsPet = CSVTable::getColumnIndexByName(a1, v46);
  String::~String(v46);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexAttractsPet) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v45, "LifeStealPercent");
  LogicProjectileData::sm_columnIndexLifeStealPercent = CSVTable::getColumnIndexByName(a1, v45);
  String::~String(v45);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexLifeStealPercent) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v44, "PassesEnvironment");
  LogicProjectileData::sm_columnIndexPassesEnvironment = CSVTable::getColumnIndexByName(a1, v44);
  String::~String(v44);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexPassesEnvironment) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v43, "PoisonDamagePercent");
  LogicProjectileData::sm_columnIndexPoisonDamagePercent = CSVTable::getColumnIndexByName(a1, v43);
  String::~String(v43);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexPoisonDamagePercent) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v42, "DamageOnlyWithOneProj");
  LogicProjectileData::sm_columnIndexDamageOnlyWithOneProj = CSVTable::getColumnIndexByName(a1, v42);
  String::~String(v42);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexDamageOnlyWithOneProj) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v41, "EarlyTicks");
  LogicProjectileData::sm_columnIndexEarlyTicks = CSVTable::getColumnIndexByName(a1, v41);
  String::~String(v41);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexEarlyTicks) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v40, "HealOwnPercent");
  LogicProjectileData::sm_columnIndexHealOwnPercent = CSVTable::getColumnIndexByName(a1, v40);
  String::~String(v40);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexHealOwnPercent) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v39, "RandomStartFrame");
  LogicProjectileData::sm_columnIndexRandomStartFrame = CSVTable::getColumnIndexByName(a1, v39);
  String::~String(v39);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexRandomStartFrame) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v38, "CanGrowStronger");
  LogicProjectileData::sm_columnIndexCanGrowStronger = CSVTable::getColumnIndexByName(a1, v38);
  String::~String(v38);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexCanGrowStronger) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v37, "HideFaster");
  LogicProjectileData::sm_columnIndexHideFaster = CSVTable::getColumnIndexByName(a1, v37);
  String::~String(v37);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexHideFaster) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v36, "DistanceAddFromBounce");
  LogicProjectileData::sm_columnIndexDistanceAddFromBounce = CSVTable::getColumnIndexByName(a1, v36);
  String::~String(v36);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexDistanceAddFromBounce) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v35, "MaxDistanceBounces");
  LogicProjectileData::sm_columnIndexMaxDistanceAddBounces = CSVTable::getColumnIndexByName(a1, v35);
  String::~String(v35);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexMaxDistanceAddBounces) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v34, "GrapplesEnemy");
  LogicProjectileData::sm_columnIndexGrapplesEnemy = CSVTable::getColumnIndexByName(a1, v34);
  String::~String(v34);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexGrapplesEnemy) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v33, "IsBoomerang");
  LogicProjectileData::sm_columnIndexBoomerang = CSVTable::getColumnIndexByName(a1, v33);
  String::~String(v33);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexBoomerang) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v32, "KickBack");
  LogicProjectileData::sm_columnIndexKickBack = CSVTable::getColumnIndexByName(a1, v32);
  String::~String(v32);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexKickBack) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v31, "UseColorMod");
  LogicProjectileData::sm_columnIndexUseColorMod = CSVTable::getColumnIndexByName(a1, v31);
  String::~String(v31);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexUseColorMod) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v30, "RedAdd");
  LogicProjectileData::sm_columnIndexRedAdd = CSVTable::getColumnIndexByName(a1, v30);
  String::~String(v30);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexRedAdd) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v29, "GreenAdd");
  LogicProjectileData::sm_columnIndexGreenAdd = CSVTable::getColumnIndexByName(a1, v29);
  String::~String(v29);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexGreenAdd) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v28, "BlueAdd");
  LogicProjectileData::sm_columnIndexBlueAdd = CSVTable::getColumnIndexByName(a1, v28);
  String::~String(v28);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexBlueAdd) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v27, "RedMul");
  LogicProjectileData::sm_columnIndexRedMul = CSVTable::getColumnIndexByName(a1, v27);
  String::~String(v27);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexRedMul) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v26, "GreenMul");
  LogicProjectileData::sm_columnIndexGreenMul = CSVTable::getColumnIndexByName(a1, v26);
  String::~String(v26);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexGreenMul) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v25, "BlueMul");
  LogicProjectileData::sm_columnIndexBlueMul = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexBlueMul) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v24, "GroundBasis");
  LogicProjectileData::sm_columnIndexGroundBasis = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexGroundBasis) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v23, "MinDistanceForSpread");
  LogicProjectileData::sm_columnIndexMinimumDistanceForSpread = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexMinimumDistanceForSpread) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v22, "IsFriendlyHomingMissile");
  LogicProjectileData::sm_columnIndexFriendlyHomingMissile = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexFriendlyHomingMissile) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v21, "CanHitAgainAfterBounce");
  LogicProjectileData::sm_columnIndexCanHitAgainAfterBounce = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexCanHitAgainAfterBounce) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v20, "IsHomingMissile");
  LogicProjectileData::sm_columnIndexHomingMissile = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexHomingMissile) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v19, "BlockUltiCharge");
  LogicProjectileData::sm_columnIndexBlockUltiCharge = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexBlockUltiCharge) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v18, "PoisonType");
  LogicProjectileData::sm_columnIndexPoisonType = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexPoisonType) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v17, "AppliedEffectVisualType");
  LogicProjectileData::sm_columnIndexAppliedEffectVisualType = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexAppliedEffectVisualType) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v16, "Gravity");
  LogicProjectileData::sm_columnIndexGravity = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexGravity) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v15, "Indirect");
  LogicProjectileData::sm_columnIndexIsIndirect = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexIsIndirect) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v14, "ConstantFlyTime");
  LogicProjectileData::sm_columnIndexHasConstantFlyTime = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexHasConstantFlyTime) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v13, "TravelType");
  LogicProjectileData::sm_columnIndexTravelType = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexTravelType) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v12, "TravelTypeVariable");
  LogicProjectileData::sm_columnIndexTravelTypeVariable = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexTravelTypeVariable) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v11, "SteerStrength");
  LogicProjectileData::sm_columnIndexSteerStrength = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexSteerStrength) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v10, "SteerIgnoreTicks");
  LogicProjectileData::sm_columnIndexSteerIgnoreTicks = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexSteerIgnoreTicks) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v9, "HomeDistance");
  LogicProjectileData::sm_columnIndexHomingDistance = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexHomingDistance) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v8, "SteerLifeTime");
  LogicProjectileData::sm_columnIndexSteerLifeTime = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexSteerLifeTime) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v7, "VisualizeEndPoint");
  LogicProjectileData::sm_columnIndexVisualizeEndPoint = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexVisualizeEndPoint) != 2 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v6, "UniqueProperty");
  LogicProjectileData::sm_columnIndexUniqueProperty = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexUniqueProperty) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v5, "CustomUniquePropertyValue");
  LogicProjectileData::sm_columnIndexCustomUniquePropertyValue = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexCustomUniquePropertyValue) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v4, "SuppressHealing");
  LogicProjectileData::sm_columnIndexSuppressHealing = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexSuppressHealing) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v3, "SuppressHealingTicks");
  LogicProjectileData::sm_columnIndexSuppressHealingTicks = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexSuppressHealingTicks) != 1 )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
  String::String(v2, "CustomObject");
  LogicProjectileData::sm_columnIndexCustomObject = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicProjectileData::sm_columnIndexCustomObject) )
    Debugger::error(&str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11296);
}
// D8B4E4: using guessed type int LogicProjectileData::sm_columnIndexCanHitAgainAfterBounce;
// D8B62C: using guessed type int LogicProjectileData::sm_columnIndexHomingDistance;
// D8C0C0: using guessed type int LogicProjectileData::sm_columnIndexGroundBasis;
// D8F844: using guessed type int LogicProjectileData::sm_columnIndexTravelTypeVariable;
// D903C0: using guessed type int LogicProjectileData::sm_columnIndexVisualizeEndPoint;
// D9045C: using guessed type int LogicProjectileData::sm_columnIndexAppliedEffectVisualType;
// D9FA60: using guessed type int LogicProjectileData::sm_columnIndexPreExplosionRedExportName;
// D9FD54: using guessed type int LogicProjectileData::sm_columnIndexPassesEnvironment;
// DA02F4: using guessed type int LogicProjectileData::sm_columnIndexDamageOnlyWithOneProj;
// DA0538: using guessed type int icu_58::PropNameData::valueMaps[1231];
// DA1ED8: using guessed type int LogicProjectileData::sm_columnIndexStunLength;
// DA2D00: using guessed type int LogicProjectileData::sm_columnIndexChainedBullet;
// DA3D3C: using guessed type int LogicProjectileData::sm_columnIndexHitEffectEnv;
// DA645C: using guessed type int LogicProjectileData::sm_columnIndexPushbackType;
// DA68C8: using guessed type int LogicProjectileData::sm_columnIndexDamageChangeStartPromille;
// DA68F0: using guessed type int LogicProjectileData::sm_columnIndexBouncePercent;
// DAA740: using guessed type int LogicProjectileData::sm_columnIndexChainsToEnemies;
// DAAB9C: using guessed type int LogicProjectileData::sm_columnIndexEarlyTicks;
// DABE48: using guessed type int LogicProjectileData::sm_columnIndexBlueGroundGlowExportName;
// DACA78: using guessed type int LogicProjectileData::sm_columnIndexSpeed;
// DACC40: using guessed type int LogicProjectileData::sm_columnIndexRendering;
// DB1F88: using guessed type int LogicProjectileData::sm_columnIndexFileName;
// DC1CDC: using guessed type int LogicProjectileData::sm_columnIndexAttractsPet;
// DC2528: using guessed type int LogicProjectileData::sm_columnIndexIsBeam;
// DC41E0: using guessed type int LogicProjectileData::sm_columnIndexTriggerWithDelayMs;
// DC493E: using guessed type unsigned __int16 index2[11561];
// DCAB14: using guessed type int LogicProjectileData::sm_columnIndexBlockUltiCharge;
// DCB678: using guessed type int LogicProjectileData::sm_columnIndexBlueAdd;
// DCBDDC: using guessed type int LogicProjectileData::sm_columnIndexIsIndirect;
// DCC2D8: using guessed type int LogicProjectileData::sm_columnIndexChaineTravelDistance;
// DD3A18: using guessed type int LogicProjectileData::sm_columnIndexKickBack;
// DD7F48: using guessed type int LogicProjectileData::sm_columnIndexSuppressHealing;
// DD7F54: using guessed type unsigned __int16 comp_index0[2914];
// DD9724: using guessed type int LogicProjectileData::sm_columnIndexBlueExportName;
// DD975C: using guessed type int LogicProjectileData::sm_columnIndexHomingMissile;
// DD9CFC: using guessed type int LogicProjectileData::sm_columnIndexHitEffectChar;
// DD9DEC: using guessed type int LogicProjectileData::sm_columnIndexCancelEffect;
// DDBE8C: using guessed type int LogicProjectileData::sm_columnIndexPreExplosionBlueExportName;
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEE2C: using guessed type int LogicProjectileData::sm_columnIndexCustomObject;
// DDEF00: using guessed type int LogicProjectileData::sm_columnIndexFreezeDuration;
// DEA6E4: using guessed type int LogicProjectileData::sm_columnIndexRadius;
// DEAE7C: using guessed type int LogicProjectileData::sm_columnIndexSpawnAreaEffectObject2;
// DF114C: using guessed type int LogicProjectileData::sm_columnIndexGreenAdd;
// DF1CC0: using guessed type int LogicProjectileData::sm_columnIndexPiercesEnvironementLikeButter;
// DF46A8: using guessed type int LogicProjectileData::sm_columnIndexBlueMul;
// DF4BA0: using guessed type int LogicProjectileData::sm_columnIndexCanGrowStronger;
// DF5854: using guessed type int LogicProjectileData::sm_columnIndexTravelType;
// DF5BBC: using guessed type int LogicProjectileData::sm_columnIndexBoomerang;
// DFA7C8: using guessed type int LogicProjectileData::sm_columnIndexRedExportName;
// DFAF58: using guessed type int LogicProjectileData::sm_columnIndexPushbackStrength;
// DFB4B4: using guessed type int LogicProjectileData::sm_columnIndexPreExplosionTimeMs;
// DFB7E0: using guessed type int LogicProjectileData::sm_columnIndexGreenMul;
// DFBEC0: using guessed type int LogicProjectileData::sm_columnIndexDamageChangeEndPromille;
// DFC050: using guessed type int LogicProjectileData::sm_columnIndexRedMul;
// DFC76C: using guessed type int LogicProjectileData::sm_columnIndexGrapplesEnemy;
// DFCB9C: using guessed type int LogicProjectileData::sm_columnIndexScaleStart;
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// E05C40: using guessed type int LogicProjectileData::sm_columnIndexRandomStartFrame;
// E09BD8: using guessed type int LogicProjectileData::sm_columnIndexSteerLifeTime;
// E0B7FC: using guessed type int LogicProjectileData::sm_columnIndexGravity;
// E0E214: using guessed type int LogicProjectileData::sm_columnIndexIsBouncing;
// E0F338: using guessed type int LogicProjectileData::sm_columnIndexSpawnItem;
// E10228: using guessed type int LogicProjectileData::sm_columnIndexChainSpread;
// E181CC: using guessed type int LogicProjectileData::sm_columnIndexUniqueProperty;
// E1981C: using guessed type int LogicProjectileData::sm_columnIndexSpawnAreaEffectObject;
// E198AC: using guessed type int LogicProjectileData::sm_columnIndexRedSCW;
// E19E24: using guessed type int LogicProjectileData::sm_columnIndexPartialStunPromille;
// E1A53C: using guessed type int LogicProjectileData::sm_columnIndexRedAdd;
// E1AC94: using guessed type int LogicProjectileData::sm_columnIndexLifeStealPercent;
// E1B2A8: using guessed type int LogicProjectileData::sm_columnIndexHideFaster;
// E1CCC4: using guessed type int LogicProjectileData::sm_columnIndexMaxDistanceAddBounces;
// E1D5E4: using guessed type int LogicProjectileData::sm_columnIndexHealOwnPercent;
// E1DAF0: using guessed type int LogicProjectileData::sm_columnIndexFriendlyHomingMissile;
// E1FD84: using guessed type int LogicProjectileData::sm_columnIndexScaleEnd;
// E204D0: using guessed type int LogicProjectileData::sm_columnIndexMaxRangeReachedEffect;
// F7C35C: using guessed type int LogicProjectileData::sm_columnIndexShadowExportName;
// F7E578: using guessed type int LogicProjectileData::sm_columnIndexSuppressHealingTicks;
// F7ED20: using guessed type int LogicProjectileData::sm_columnIndexDistanceAddFromBounce;
// 101B6E4: using guessed type int LogicProjectileData::sm_columnIndexDamagePercentStart;
// 10595E0: using guessed type int LogicProjectileData::sm_columnIndexRedGroundGlowExportName;
// 1059F40: using guessed type int LogicProjectileData::sm_columnIndexShotByHero;
// 105AB20: using guessed type int LogicProjectileData::sm_columnIndexUseColorMod;
// 1060ACC: using guessed type int LogicProjectileData::sm_columnIndexHasConstantFlyTime;
// 1061098: using guessed type int LogicProjectileData::sm_columnIndexMinimumDistanceForSpread;
// 1061744: using guessed type int LogicProjectileData::sm_columnIndexBlueSCW;
// 1061E14: using guessed type int LogicProjectileData::sm_columnIndexScale;
// 1062550: using guessed type int LogicProjectileData::sm_columnIndexIgnoreDamageChangeForUltiCharge;
// 1064CA4: using guessed type int LogicProjectileData::sm_columnIndexSteerIgnoreTicks;
// 1064F78: using guessed type int LogicProjectileData::sm_columnIndexPoisonDamagePercent;
// 106635C: using guessed type int LogicProjectileData::sm_columnIndexPiercesEnvironement;
// 1067890: using guessed type int LogicProjectileData::sm_columnIndexTrailEffect;
// 1067D08: using guessed type int LogicProjectileData::sm_columnIndexSpawnAreaEffectTrail;
// 10685F8: using guessed type int LogicProjectileData::sm_columnIndexChainBullets;
// 1068C98: using guessed type int LogicProjectileData::sm_columnIndexFreezeStrength;
// 106CC38: using guessed type int LogicProjectileData::sm_columnIndexCustomUniquePropertyValue;
// 106D2B0: using guessed type int LogicProjectileData::sm_columnIndexDamagePercentEnd;
// 106F888: using guessed type int LogicProjectileData::sm_columnIndexPoisonType;
// 108290C: using guessed type int LogicProjectileData::sm_columnIndexPiercesCharacters;
// 11E007C: using guessed type int LogicProjectileData::sm_columnIndexHideTime;
// 11E24D8: using guessed type int LogicProjectileData::sm_columnIndexSteerStrength;
// 11E37A8: using guessed type int LogicProjectileData::sm_columnIndexExecuteChainSpecialCase;
// 11E37E8: using guessed type int LogicProjectileData::sm_columnIndexParentProjectileForSkin;
// 11E3904: using guessed type int LogicProjectileData::sm_columnIndexDamagesConstantlyTickDelay;
// 11E3934: using guessed type int LogicProjectileData::sm_columnIndexSpawnCharacter;

//----- (00000000007B9238) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getGreenMul(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexGreenMul);
}
// DFB7E0: using guessed type int LogicProjectileData::sm_columnIndexGreenMul;

//----- (00000000007E0E80) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getDamageChangeStartPromille(__int64 a1)
{
  return *(a1 + 284);
}

//----- (0000000000873500) ----------------------------------------------------
bool __fastcall LogicProjectileData::hasParentProjectileForSkin(__int64 a1)
{
  return *(a1 + 128) != 0;
}

//----- (0000000000877124) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getChainedBullet(__int64 a1)
{
  return *(a1 + 224);
}

//----- (0000000000894608) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getSpawnAreaEffect2(__int64 a1)
{
  return *(a1 + 192);
}

//----- (000000000089D4B4) ----------------------------------------------------
bool __fastcall LogicProjectileData::executeChainOnNoHit(__int64 a1)
{
  return *(a1 + 272) == 1;
}

//----- (00000000008B28C8) ----------------------------------------------------
void *__fastcall LogicProjectileData::getBlueExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexBlueExportName);
}
// DD7F54: using guessed type unsigned __int16 comp_index0[2914];
// DD9724: using guessed type int LogicProjectileData::sm_columnIndexBlueExportName;

//----- (00000000008BCD18) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getHideTimeMs(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexHideTime);
}
// 11E007C: using guessed type int LogicProjectileData::sm_columnIndexHideTime;

//----- (00000000008C2900) ----------------------------------------------------
bool __fastcall LogicProjectileData::damagesConstantly(__int64 a1)
{
  return *(a1 + 152) != 0;
}

//----- (00000000008D1520) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getRadius(__int64 a1)
{
  return *(a1 + 164);
}

//----- (00000000008DDD7C) ----------------------------------------------------
void *__fastcall LogicProjectileData::getPreExplosionRedExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexPreExplosionRedExportName);
}
// D9FA60: using guessed type int LogicProjectileData::sm_columnIndexPreExplosionRedExportName;

//----- (00000000008E4048) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getPreExplosionTimeMs(__int64 a1)
{
  return *(a1 + 160);
}

//----- (00000000008F7B80) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getTriggerWithDelayMs(__int64 a1)
{
  return *(a1 + 172);
}

//----- (00000000008FEB78) ----------------------------------------------------
bool __fastcall LogicProjectileData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  _QWORD *ProjectileByName; // x0
  int IntegerValueAt; // w0
  __int64 v6; // x8
  __int64 v7; // x0
  int v8; // w0
  __int64 v9; // x8
  __int64 v10; // x0
  int v11; // w0
  __int64 v12; // x8
  __int64 v13; // x0
  int v14; // w0
  __int64 v15; // x8
  __int64 v16; // x0
  int v17; // w0
  __int64 v18; // x8
  __int64 v19; // x0
  int v20; // w0
  __int64 v21; // x8
  __int64 v22; // x0
  int v23; // w0
  __int64 v24; // x8
  __int64 v25; // x0
  int v26; // w0
  __int64 v27; // x8
  __int64 v28; // x0
  int v29; // w0
  __int64 v30; // x8
  __int64 v31; // x0
  int v32; // w0
  __int64 v33; // x8
  __int64 v34; // x0
  int v35; // w0
  __int64 v36; // x8
  __int64 v37; // x0
  int v38; // w0
  __int64 v39; // x8
  __int64 v40; // x0
  int v41; // w0
  __int64 v42; // x8
  __int64 v43; // x0
  int v44; // w0
  __int64 v45; // x8
  __int64 v46; // x0
  int v47; // w0
  __int64 v48; // x8
  __int64 v49; // x0
  int v50; // w0
  __int64 v51; // x8
  __int64 v52; // x0
  int v53; // w0
  __int64 v54; // x8
  __int64 v55; // x0
  bool BooleanValueAt; // w0
  __int64 v57; // x9
  __int64 v58; // x0
  int v59; // w0
  __int64 v60; // x8
  __int64 v61; // x0
  int v62; // w0
  __int64 v63; // x8
  __int64 v64; // x0
  int v65; // w0
  __int64 v66; // x8
  __int64 v67; // x0
  int v68; // w0
  __int64 v69; // x9
  __int64 v70; // x0
  int v71; // w0
  __int64 v72; // x8
  __int64 v73; // x0
  int v74; // w0
  __int64 v75; // x8
  __int64 v76; // x0
  int v77; // w0
  __int64 v78; // x8
  __int64 v79; // x0
  int v80; // w0
  __int64 v81; // x8
  __int64 v82; // x0
  int v83; // w0
  __int64 v84; // x8
  __int64 v85; // x0
  bool v86; // w0
  __int64 v87; // x9
  __int64 v88; // x0
  int v89; // w0
  __int64 v90; // x8
  __int64 v91; // x0
  int v92; // w0
  __int64 v93; // x8
  __int64 v94; // x0
  int v95; // w0
  __int64 v96; // x8
  __int64 v97; // x0
  bool v98; // w0
  __int64 v99; // x9
  __int64 v100; // x0
  bool v101; // w0
  __int64 v102; // x9
  __int64 v103; // x0
  bool v104; // w0
  __int64 v105; // x9
  __int64 v106; // x0
  bool v107; // w0
  __int64 v108; // x9
  __int64 v109; // x0
  bool v110; // w0
  __int64 v111; // x9
  __int64 v112; // x0
  bool v113; // w0
  __int64 v114; // x9
  __int64 v115; // x0
  int v116; // w0
  __int64 v117; // x8
  __int64 v118; // x0
  bool v119; // w0
  __int64 v120; // x9
  __int64 v121; // x0
  bool v122; // w0
  __int64 v123; // x9
  __int64 v124; // x0
  bool v125; // w0
  __int64 v126; // x9
  __int64 v127; // x0
  bool v128; // w0
  __int64 v129; // x9
  __int64 v130; // x0
  bool v131; // w0
  __int64 v132; // x9
  __int64 v133; // x0
  bool v134; // w0
  __int64 v135; // x9
  __int64 v136; // x0
  bool v137; // w0
  __int64 v138; // x9
  __int64 v139; // x0
  bool v140; // w0
  __int64 v141; // x9
  __int64 v142; // x0
  bool v143; // w0
  __int64 v144; // x9
  __int64 v145; // x0
  int v146; // w0
  __int64 v147; // x8
  __int64 v148; // x0
  int v149; // w0
  __int64 v150; // x8
  __int64 v151; // x0
  int v152; // w0
  __int64 v153; // x8
  __int64 v154; // x0
  int v155; // w0
  __int64 v156; // x8
  __int64 v157; // x0
  bool v158; // w0
  __int64 v159; // x9
  __int64 v160; // x0
  int v161; // w0
  __int64 v162; // x8
  __int64 v163; // x0
  int v164; // w0
  __int64 v165; // x8
  __int64 v166; // x0
  int v167; // w0
  __int64 v168; // x8
  __int64 v169; // x0
  int v170; // w0
  __int64 v171; // x8
  __int64 v172; // x0
  int v173; // w0
  __int64 v174; // x8
  __int64 v175; // x0
  void *v176; // x0
  void *v177; // x0
  void *v178; // x0
  void *v179; // x0
  void *v180; // x0
  void *v181; // x0
  void *v182; // x0
  void *v183; // x0
  void *v184; // x0
  void *v185; // x0
  void *v186; // x0
  void *v187; // x0
  void *v188; // x20
  int v189; // w8
  _BOOL8 result; // x0
  char v191; // w8

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicProjectileData::resetStatics(Table);
  }
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexParentProjectileForSkin);
  ProjectileByName = LogicDataTables::getProjectileByName(ValueAt, a1);
  *(a1 + 128) = ProjectileByName;
  if ( !ProjectileByName )
    ProjectileByName = a1;
  IntegerValueAt = LogicData::getIntegerValueAt(ProjectileByName, LogicProjectileData::sm_columnIndexSpeed);
  v6 = *(a1 + 128);
  *(a1 + 156) = IntegerValueAt;
  if ( v6 )
    v7 = v6;
  else
    v7 = a1;
  v8 = LogicData::getIntegerValueAt(v7, LogicProjectileData::sm_columnIndexPreExplosionTimeMs);
  v9 = *(a1 + 128);
  *(a1 + 160) = v8;
  if ( v9 )
    v10 = v9;
  else
    v10 = a1;
  v11 = LogicData::getIntegerValueAt(v10, LogicProjectileData::sm_columnIndexRadius);
  v12 = *(a1 + 128);
  *(a1 + 164) = v11;
  if ( v12 )
    v13 = v12;
  else
    v13 = a1;
  v14 = LogicData::getIntegerValueAt(v13, LogicProjectileData::sm_columnIndexTriggerWithDelayMs);
  v15 = *(a1 + 128);
  *(a1 + 172) = v14;
  if ( v15 )
    v16 = v15;
  else
    v16 = a1;
  v17 = LogicData::getIntegerValueAt(v16, LogicProjectileData::sm_columnIndexEarlyTicks);
  v18 = *(a1 + 128);
  *(a1 + 176) = v17;
  if ( v18 )
    v19 = v18;
  else
    v19 = a1;
  v20 = LogicData::getIntegerValueAt(v19, LogicProjectileData::sm_columnIndexDistanceAddFromBounce);
  v21 = *(a1 + 128);
  *(a1 + 236) = v20;
  if ( v21 )
    v22 = v21;
  else
    v22 = a1;
  v23 = LogicData::getIntegerValueAt(v22, LogicProjectileData::sm_columnIndexMaxDistanceAddBounces);
  v24 = *(a1 + 128);
  *(a1 + 240) = v23;
  if ( v24 )
    v25 = v24;
  else
    v25 = a1;
  v26 = LogicData::getIntegerValueAt(v25, LogicProjectileData::sm_columnIndexPushbackStrength);
  v27 = *(a1 + 128);
  *(a1 + 248) = v26;
  if ( v27 )
    v28 = v27;
  else
    v28 = a1;
  v29 = LogicData::getIntegerValueAt(v28, LogicProjectileData::sm_columnIndexPushbackType);
  v30 = *(a1 + 128);
  *(a1 + 252) = v29;
  if ( v30 )
    v31 = v30;
  else
    v31 = a1;
  v32 = LogicData::getIntegerValueAt(v31, LogicProjectileData::sm_columnIndexChainsToEnemies);
  v33 = *(a1 + 128);
  *(a1 + 256) = v32;
  if ( v33 )
    v34 = v33;
  else
    v34 = a1;
  v35 = LogicData::getIntegerValueAt(v34, LogicProjectileData::sm_columnIndexChainBullets);
  v36 = *(a1 + 128);
  *(a1 + 260) = v35;
  if ( v36 )
    v37 = v36;
  else
    v37 = a1;
  v38 = LogicData::getIntegerValueAt(v37, LogicProjectileData::sm_columnIndexChainSpread);
  v39 = *(a1 + 128);
  *(a1 + 264) = v38;
  if ( v39 )
    v40 = v39;
  else
    v40 = a1;
  v41 = LogicData::getIntegerValueAt(v40, LogicProjectileData::sm_columnIndexChaineTravelDistance);
  v42 = *(a1 + 128);
  *(a1 + 268) = v41;
  if ( v42 )
    v43 = v42;
  else
    v43 = a1;
  v44 = LogicData::getIntegerValueAt(v43, LogicProjectileData::sm_columnIndexDamagePercentStart);
  v45 = *(a1 + 128);
  *(a1 + 276) = v44;
  if ( v45 )
    v46 = v45;
  else
    v46 = a1;
  v47 = LogicData::getIntegerValueAt(v46, LogicProjectileData::sm_columnIndexDamagePercentEnd);
  v48 = *(a1 + 128);
  *(a1 + 280) = v47;
  if ( v48 )
    v49 = v48;
  else
    v49 = a1;
  v50 = LogicData::getIntegerValueAt(v49, LogicProjectileData::sm_columnIndexDamageChangeStartPromille);
  v51 = *(a1 + 128);
  *(a1 + 284) = v50;
  if ( v51 )
    v52 = v51;
  else
    v52 = a1;
  v53 = LogicData::getIntegerValueAt(v52, LogicProjectileData::sm_columnIndexDamageChangeEndPromille);
  v54 = *(a1 + 128);
  *(a1 + 288) = v53;
  if ( v54 )
    v55 = v54;
  else
    v55 = a1;
  BooleanValueAt = LogicData::getBooleanValueAt(v55, LogicProjectileData::sm_columnIndexIgnoreDamageChangeForUltiCharge);
  v57 = *(a1 + 128);
  *(a1 + 292) = BooleanValueAt;
  if ( v57 )
    v58 = v57;
  else
    v58 = a1;
  v59 = LogicData::getIntegerValueAt(v58, LogicProjectileData::sm_columnIndexDamagesConstantlyTickDelay);
  v60 = *(a1 + 128);
  *(a1 + 152) = v59;
  if ( v60 )
    v61 = v60;
  else
    v61 = a1;
  v62 = LogicData::getIntegerValueAt(v61, LogicProjectileData::sm_columnIndexFreezeStrength);
  v63 = *(a1 + 128);
  *(a1 + 296) = v62;
  if ( v63 )
    v64 = v63;
  else
    v64 = a1;
  v65 = LogicData::getIntegerValueAt(v64, LogicProjectileData::sm_columnIndexFreezeDuration);
  v66 = *(a1 + 128);
  *(a1 + 300) = v65 / 50;
  if ( v66 )
    v67 = v66;
  else
    v67 = a1;
  v68 = LogicData::getIntegerValueAt(v67, LogicProjectileData::sm_columnIndexStunLength);
  v69 = *(a1 + 128);
  *(a1 + 304) = v68 / 50;
  if ( v69 )
    v70 = v69;
  else
    v70 = a1;
  v71 = LogicData::getIntegerValueAt(v70, LogicProjectileData::sm_columnIndexPartialStunPromille);
  v72 = *(a1 + 128);
  *(a1 + 308) = v71;
  if ( v72 )
    v73 = v72;
  else
    v73 = a1;
  v74 = LogicData::getIntegerValueAt(v73, LogicProjectileData::sm_columnIndexScaleStart);
  v75 = *(a1 + 128);
  *(a1 + 312) = v74;
  if ( v75 )
    v76 = v75;
  else
    v76 = a1;
  v77 = LogicData::getIntegerValueAt(v76, LogicProjectileData::sm_columnIndexScaleEnd);
  v78 = *(a1 + 128);
  *(a1 + 316) = v77;
  if ( v78 )
    v79 = v78;
  else
    v79 = a1;
  v80 = LogicData::getIntegerValueAt(v79, LogicProjectileData::sm_columnIndexLifeStealPercent);
  v81 = *(a1 + 128);
  *(a1 + 324) = v80;
  if ( v81 )
    v82 = v81;
  else
    v82 = a1;
  v83 = LogicData::getIntegerValueAt(v82, LogicProjectileData::sm_columnIndexPoisonDamagePercent);
  v84 = *(a1 + 128);
  *(a1 + 332) = v83;
  if ( v84 )
    v85 = v84;
  else
    v85 = a1;
  v86 = LogicData::getBooleanValueAt(v85, LogicProjectileData::sm_columnIndexDamageOnlyWithOneProj);
  v87 = *(a1 + 128);
  *(a1 + 336) = v86;
  if ( v87 )
    v88 = v87;
  else
    v88 = a1;
  v89 = LogicData::getIntegerValueAt(v88, LogicProjectileData::sm_columnIndexHealOwnPercent);
  v90 = *(a1 + 128);
  *(a1 + 340) = v89;
  if ( v90 )
    v91 = v90;
  else
    v91 = a1;
  v92 = LogicData::getIntegerValueAt(v91, LogicProjectileData::sm_columnIndexMinimumDistanceForSpread);
  v93 = *(a1 + 128);
  *(a1 + 352) = v92;
  if ( v93 )
    v94 = v93;
  else
    v94 = a1;
  v95 = LogicData::getIntegerValueAt(v94, LogicProjectileData::sm_columnIndexKickBack);
  v96 = *(a1 + 128);
  *(a1 + 348) = v95;
  if ( v96 )
    v97 = v96;
  else
    v97 = a1;
  v98 = LogicData::getBooleanValueAt(v97, LogicProjectileData::sm_columnIndexHasConstantFlyTime);
  v99 = *(a1 + 128);
  *(a1 + 168) = v98;
  if ( v99 )
    v100 = v99;
  else
    v100 = a1;
  v101 = LogicData::getBooleanValueAt(v100, LogicProjectileData::sm_columnIndexShotByHero);
  v102 = *(a1 + 128);
  *(a1 + 232) = v101;
  if ( v102 )
    v103 = v102;
  else
    v103 = a1;
  v104 = LogicData::getBooleanValueAt(v103, LogicProjectileData::sm_columnIndexIsBouncing);
  v105 = *(a1 + 128);
  *(a1 + 233) = v104;
  if ( v105 )
    v106 = v105;
  else
    v106 = a1;
  v107 = LogicData::getBooleanValueAt(v106, LogicProjectileData::sm_columnIndexPiercesCharacters);
  v108 = *(a1 + 128);
  *(a1 + 244) = v107;
  if ( v108 )
    v109 = v108;
  else
    v109 = a1;
  v110 = LogicData::getBooleanValueAt(v109, LogicProjectileData::sm_columnIndexPiercesEnvironement);
  v111 = *(a1 + 128);
  *(a1 + 245) = v110;
  if ( v111 )
    v112 = v111;
  else
    v112 = a1;
  v113 = LogicData::getBooleanValueAt(v112, LogicProjectileData::sm_columnIndexPiercesEnvironementLikeButter);
  v114 = *(a1 + 128);
  *(a1 + 246) = v113;
  if ( v114 )
    v115 = v114;
  else
    v115 = a1;
  v116 = LogicData::getIntegerValueAt(v115, LogicProjectileData::sm_columnIndexExecuteChainSpecialCase);
  v117 = *(a1 + 128);
  *(a1 + 272) = v116;
  if ( v117 )
    v118 = v117;
  else
    v118 = a1;
  v119 = LogicData::getBooleanValueAt(v118, LogicProjectileData::sm_columnIndexAttractsPet);
  v120 = *(a1 + 128);
  *(a1 + 320) = v119;
  if ( v120 )
    v121 = v120;
  else
    v121 = a1;
  v122 = LogicData::getBooleanValueAt(v121, LogicProjectileData::sm_columnIndexPassesEnvironment);
  v123 = *(a1 + 128);
  *(a1 + 328) = v122;
  if ( v123 )
    v124 = v123;
  else
    v124 = a1;
  v125 = LogicData::getBooleanValueAt(v124, LogicProjectileData::sm_columnIndexGrapplesEnemy);
  v126 = *(a1 + 128);
  *(a1 + 346) = v125;
  if ( v126 )
    v127 = v126;
  else
    v127 = a1;
  v128 = LogicData::getBooleanValueAt(v127, LogicProjectileData::sm_columnIndexFriendlyHomingMissile);
  v129 = *(a1 + 128);
  *(a1 + 150) = v128;
  if ( v129 )
    v130 = v129;
  else
    v130 = a1;
  v131 = LogicData::getBooleanValueAt(v130, LogicProjectileData::sm_columnIndexBoomerang);
  v132 = *(a1 + 128);
  *(a1 + 356) = v131;
  if ( v132 )
    v133 = v132;
  else
    v133 = a1;
  v134 = LogicData::getBooleanValueAt(v133, LogicProjectileData::sm_columnIndexCanHitAgainAfterBounce);
  v135 = *(a1 + 128);
  *(a1 + 357) = v134;
  if ( v135 )
    v136 = v135;
  else
    v136 = a1;
  v137 = LogicData::getBooleanValueAt(v136, LogicProjectileData::sm_columnIndexHomingMissile);
  v138 = *(a1 + 128);
  *(a1 + 151) = v137;
  if ( v138 )
    v139 = v138;
  else
    v139 = a1;
  v140 = LogicData::getBooleanValueAt(v139, LogicProjectileData::sm_columnIndexBlockUltiCharge);
  v141 = *(a1 + 128);
  *(a1 + 358) = v140;
  if ( v141 )
    v142 = v141;
  else
    v142 = a1;
  v143 = LogicData::getBooleanValueAt(v142, LogicProjectileData::sm_columnIndexIsIndirect);
  v144 = *(a1 + 128);
  *(a1 + 136) = v143;
  if ( v144 )
    v145 = v144;
  else
    v145 = a1;
  v146 = LogicData::getIntegerValueAt(v145, LogicProjectileData::sm_columnIndexSteerStrength);
  v147 = *(a1 + 128);
  *(a1 + 376) = v146;
  if ( v147 )
    v148 = v147;
  else
    v148 = a1;
  v149 = LogicData::getIntegerValueAt(v148, LogicProjectileData::sm_columnIndexSteerIgnoreTicks);
  v150 = *(a1 + 128);
  *(a1 + 380) = v149;
  if ( v150 )
    v151 = v150;
  else
    v151 = a1;
  v152 = LogicData::getIntegerValueAt(v151, LogicProjectileData::sm_columnIndexHomingDistance);
  v153 = *(a1 + 128);
  *(a1 + 384) = v152;
  if ( v153 )
    v154 = v153;
  else
    v154 = a1;
  v155 = LogicData::getIntegerValueAt(v154, LogicProjectileData::sm_columnIndexSteerLifeTime);
  v156 = *(a1 + 128);
  *(a1 + 388) = v155;
  if ( v156 )
    v157 = v156;
  else
    v157 = a1;
  v158 = LogicData::getBooleanValueAt(v157, LogicProjectileData::sm_columnIndexVisualizeEndPoint);
  v159 = *(a1 + 128);
  *(a1 + 392) = v158;
  if ( v159 )
    v160 = v159;
  else
    v160 = a1;
  v161 = LogicData::getIntegerValueAt(v160, LogicProjectileData::sm_columnIndexTravelType);
  v162 = *(a1 + 128);
  *(a1 + 368) = v161;
  if ( v162 )
    v163 = v162;
  else
    v163 = a1;
  v164 = LogicData::getIntegerValueAt(v163, LogicProjectileData::sm_columnIndexTravelTypeVariable);
  v165 = *(a1 + 128);
  *(a1 + 372) = v164;
  if ( v165 )
    v166 = v165;
  else
    v166 = a1;
  v167 = LogicData::getIntegerValueAt(v166, LogicProjectileData::sm_columnIndexUniqueProperty);
  v168 = *(a1 + 128);
  *(a1 + 396) = v167;
  if ( v168 )
    v169 = v168;
  else
    v169 = a1;
  v170 = LogicData::getIntegerValueAt(v169, LogicProjectileData::sm_columnIndexCustomUniquePropertyValue);
  v171 = *(a1 + 128);
  *(a1 + 400) = v170;
  if ( v171 )
    v172 = v171;
  else
    v172 = a1;
  v173 = LogicData::getIntegerValueAt(v172, LogicProjectileData::sm_columnIndexSuppressHealing);
  v174 = *(a1 + 128);
  *(a1 + 404) = v173;
  if ( v174 )
    v175 = v174;
  else
    v175 = a1;
  *(a1 + 408) = LogicData::getIntegerValueAt(v175, LogicProjectileData::sm_columnIndexSuppressHealingTicks);
  *(a1 + 360) = LogicData::getIntegerValueAt(a1, LogicProjectileData::sm_columnIndexPoisonType);
  *(a1 + 364) = LogicData::getIntegerValueAt(a1, LogicProjectileData::sm_columnIndexAppliedEffectVisualType);
  *(a1 + 144) = LogicData::getIntegerValueAt(a1, LogicProjectileData::sm_columnIndexGravity);
  *(a1 + 344) = LogicData::getBooleanValueAt(a1, LogicProjectileData::sm_columnIndexCanGrowStronger);
  *(a1 + 345) = LogicData::getBooleanValueAt(a1, LogicProjectileData::sm_columnIndexHideFaster);
  v176 = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexHitEffectEnv);
  *(a1 + 88) = LogicDataTables::getEffectByName(v176, a1);
  v177 = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexHitEffectChar);
  *(a1 + 96) = LogicDataTables::getEffectByName(v177, a1);
  v178 = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexMaxRangeReachedEffect);
  *(a1 + 104) = LogicDataTables::getEffectByName(v178, a1);
  v179 = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexCancelEffect);
  *(a1 + 112) = LogicDataTables::getEffectByName(v179, a1);
  v180 = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexTrailEffect);
  *(a1 + 120) = LogicDataTables::getEffectByName(v180, a1);
  v181 = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexChainedBullet);
  *(a1 + 224) = LogicDataTables::getProjectileByName(v181, a1);
  v182 = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexSpawnAreaEffectObject);
  *(a1 + 184) = LogicDataTables::getAreaEffectByName(v182, a1);
  v183 = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexSpawnAreaEffectObject2);
  *(a1 + 192) = LogicDataTables::getAreaEffectByName(v183, a1);
  v184 = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexSpawnAreaEffectTrail);
  *(a1 + 200) = LogicDataTables::getAreaEffectByName(v184, a1);
  v185 = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexSpawnCharacter);
  *(a1 + 208) = LogicDataTables::getCharacterByName(v185, a1);
  v186 = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexSpawnItem);
  *(a1 + 216) = LogicDataTables::getItemByName(v186, a1);
  v187 = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexCustomObject);
  String::operator=(a1 + 416, v187);
  v188 = CSVRow::getValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexRendering);
  if ( String::equals(v188, "Use360Frames") )
  {
    v189 = 1;
LABEL_182:
    *(a1 + 140) = v189;
    goto LABEL_183;
  }
  if ( String::equals(v188, "UseZFrames") )
  {
    v189 = 2;
    goto LABEL_182;
  }
  if ( String::equals(v188, "DoNotRotateClip") )
  {
    v189 = 3;
    goto LABEL_182;
  }
LABEL_183:
  result = CSVRow::getBooleanValueAt(*(a1 + 8), LogicProjectileData::sm_columnIndexGroundBasis);
  v191 = *(a1 + 150);
  *(a1 + 148) = result;
  *(a1 + 149) = v191;
  return result;
}
// D8B4E4: using guessed type int LogicProjectileData::sm_columnIndexCanHitAgainAfterBounce;
// D8B62C: using guessed type int LogicProjectileData::sm_columnIndexHomingDistance;
// D8C0C0: using guessed type int LogicProjectileData::sm_columnIndexGroundBasis;
// D8F844: using guessed type int LogicProjectileData::sm_columnIndexTravelTypeVariable;
// D903C0: using guessed type int LogicProjectileData::sm_columnIndexVisualizeEndPoint;
// D9045C: using guessed type int LogicProjectileData::sm_columnIndexAppliedEffectVisualType;
// D9FD54: using guessed type int LogicProjectileData::sm_columnIndexPassesEnvironment;
// DA02F4: using guessed type int LogicProjectileData::sm_columnIndexDamageOnlyWithOneProj;
// DA0538: using guessed type int icu_58::PropNameData::valueMaps[1231];
// DA1ED8: using guessed type int LogicProjectileData::sm_columnIndexStunLength;
// DA2D00: using guessed type int LogicProjectileData::sm_columnIndexChainedBullet;
// DA3D3C: using guessed type int LogicProjectileData::sm_columnIndexHitEffectEnv;
// DA645C: using guessed type int LogicProjectileData::sm_columnIndexPushbackType;
// DA68C8: using guessed type int LogicProjectileData::sm_columnIndexDamageChangeStartPromille;
// DAA740: using guessed type int LogicProjectileData::sm_columnIndexChainsToEnemies;
// DAAB9C: using guessed type int LogicProjectileData::sm_columnIndexEarlyTicks;
// DACA78: using guessed type int LogicProjectileData::sm_columnIndexSpeed;
// DACC40: using guessed type int LogicProjectileData::sm_columnIndexRendering;
// DC1CDC: using guessed type int LogicProjectileData::sm_columnIndexAttractsPet;
// DC41E0: using guessed type int LogicProjectileData::sm_columnIndexTriggerWithDelayMs;
// DC493E: using guessed type unsigned __int16 index2[11561];
// DCAB14: using guessed type int LogicProjectileData::sm_columnIndexBlockUltiCharge;
// DCBDDC: using guessed type int LogicProjectileData::sm_columnIndexIsIndirect;
// DCC2D8: using guessed type int LogicProjectileData::sm_columnIndexChaineTravelDistance;
// DD3A18: using guessed type int LogicProjectileData::sm_columnIndexKickBack;
// DD7F48: using guessed type int LogicProjectileData::sm_columnIndexSuppressHealing;
// DD7F54: using guessed type unsigned __int16 comp_index0[2914];
// DD975C: using guessed type int LogicProjectileData::sm_columnIndexHomingMissile;
// DD9CFC: using guessed type int LogicProjectileData::sm_columnIndexHitEffectChar;
// DD9DEC: using guessed type int LogicProjectileData::sm_columnIndexCancelEffect;
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEE2C: using guessed type int LogicProjectileData::sm_columnIndexCustomObject;
// DDEF00: using guessed type int LogicProjectileData::sm_columnIndexFreezeDuration;
// DEA6E4: using guessed type int LogicProjectileData::sm_columnIndexRadius;
// DEAE7C: using guessed type int LogicProjectileData::sm_columnIndexSpawnAreaEffectObject2;
// DF1CC0: using guessed type int LogicProjectileData::sm_columnIndexPiercesEnvironementLikeButter;
// DF4BA0: using guessed type int LogicProjectileData::sm_columnIndexCanGrowStronger;
// DF5854: using guessed type int LogicProjectileData::sm_columnIndexTravelType;
// DF5BBC: using guessed type int LogicProjectileData::sm_columnIndexBoomerang;
// DFAF58: using guessed type int LogicProjectileData::sm_columnIndexPushbackStrength;
// DFB4B4: using guessed type int LogicProjectileData::sm_columnIndexPreExplosionTimeMs;
// DFBEC0: using guessed type int LogicProjectileData::sm_columnIndexDamageChangeEndPromille;
// DFC76C: using guessed type int LogicProjectileData::sm_columnIndexGrapplesEnemy;
// DFCB9C: using guessed type int LogicProjectileData::sm_columnIndexScaleStart;
// E09BD8: using guessed type int LogicProjectileData::sm_columnIndexSteerLifeTime;
// E0B7FC: using guessed type int LogicProjectileData::sm_columnIndexGravity;
// E0E214: using guessed type int LogicProjectileData::sm_columnIndexIsBouncing;
// E0F338: using guessed type int LogicProjectileData::sm_columnIndexSpawnItem;
// E10228: using guessed type int LogicProjectileData::sm_columnIndexChainSpread;
// E181CC: using guessed type int LogicProjectileData::sm_columnIndexUniqueProperty;
// E1981C: using guessed type int LogicProjectileData::sm_columnIndexSpawnAreaEffectObject;
// E19E24: using guessed type int LogicProjectileData::sm_columnIndexPartialStunPromille;
// E1AC94: using guessed type int LogicProjectileData::sm_columnIndexLifeStealPercent;
// E1B2A8: using guessed type int LogicProjectileData::sm_columnIndexHideFaster;
// E1CCC4: using guessed type int LogicProjectileData::sm_columnIndexMaxDistanceAddBounces;
// E1D5E4: using guessed type int LogicProjectileData::sm_columnIndexHealOwnPercent;
// E1DAF0: using guessed type int LogicProjectileData::sm_columnIndexFriendlyHomingMissile;
// E1FD84: using guessed type int LogicProjectileData::sm_columnIndexScaleEnd;
// E204D0: using guessed type int LogicProjectileData::sm_columnIndexMaxRangeReachedEffect;
// F7E578: using guessed type int LogicProjectileData::sm_columnIndexSuppressHealingTicks;
// F7ED20: using guessed type int LogicProjectileData::sm_columnIndexDistanceAddFromBounce;
// 101B6E4: using guessed type int LogicProjectileData::sm_columnIndexDamagePercentStart;
// 1059F40: using guessed type int LogicProjectileData::sm_columnIndexShotByHero;
// 1060ACC: using guessed type int LogicProjectileData::sm_columnIndexHasConstantFlyTime;
// 1061098: using guessed type int LogicProjectileData::sm_columnIndexMinimumDistanceForSpread;
// 1062550: using guessed type int LogicProjectileData::sm_columnIndexIgnoreDamageChangeForUltiCharge;
// 1064CA4: using guessed type int LogicProjectileData::sm_columnIndexSteerIgnoreTicks;
// 1064F78: using guessed type int LogicProjectileData::sm_columnIndexPoisonDamagePercent;
// 106635C: using guessed type int LogicProjectileData::sm_columnIndexPiercesEnvironement;
// 1067890: using guessed type int LogicProjectileData::sm_columnIndexTrailEffect;
// 1067D08: using guessed type int LogicProjectileData::sm_columnIndexSpawnAreaEffectTrail;
// 10685F8: using guessed type int LogicProjectileData::sm_columnIndexChainBullets;
// 1068C98: using guessed type int LogicProjectileData::sm_columnIndexFreezeStrength;
// 106CC38: using guessed type int LogicProjectileData::sm_columnIndexCustomUniquePropertyValue;
// 106D2B0: using guessed type int LogicProjectileData::sm_columnIndexDamagePercentEnd;
// 106F888: using guessed type int LogicProjectileData::sm_columnIndexPoisonType;
// 108290C: using guessed type int LogicProjectileData::sm_columnIndexPiercesCharacters;
// 11E24D8: using guessed type int LogicProjectileData::sm_columnIndexSteerStrength;
// 11E37A8: using guessed type int LogicProjectileData::sm_columnIndexExecuteChainSpecialCase;
// 11E37E8: using guessed type int LogicProjectileData::sm_columnIndexParentProjectileForSkin;
// 11E3904: using guessed type int LogicProjectileData::sm_columnIndexDamagesConstantlyTickDelay;
// 11E3934: using guessed type int LogicProjectileData::sm_columnIndexSpawnCharacter;

//----- (0000000000901454) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getTrailEffectData(__int64 a1)
{
  return *(a1 + 120);
}

//----- (0000000000928A64) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getScaleEnd(__int64 a1)
{
  unsigned int v1; // w8

  v1 = *(a1 + 316);
  if ( v1 )
    return v1;
  else
    return 100;
}

//----- (000000000094BE58) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::isShotByHero(__int64 a1)
{
  return *(a1 + 232);
}

//----- (000000000095BC2C) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::getChainsToEnemies(__int64 a1)
{
  return *(a1 + 256);
}

//----- (000000000096FD04) ----------------------------------------------------
__int64 __fastcall LogicProjectileData::damageChangesWhileTravelling(__int64 a1)
{
  int v1; // w8

  v1 = *(a1 + 276);
  if ( v1 != 100 && v1 )
    return 1;
  else
    return (*(a1 + 280) != 0) & (*(a1 + 280) != 100);
}

//----- (00000000009B857C) ----------------------------------------------------
__int64 LogicProjectileData::isProjectile()
{
  return 1;
}

//----- (00000000009D2788) ----------------------------------------------------
void __fastcall LogicProjectileData::~LogicProjectileData(_QWORD *a1)
{
  *a1 = off_D58858;
  String::~String((a1 + 52));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D58858: using guessed type void (__fastcall *off_D58858[2])(LogicProjectileData *__hidden this);

//----- (0000000000A603B4) ----------------------------------------------------
void __fastcall LogicProjectileData::~LogicProjectileData(_QWORD *a1)
{
  *a1 = off_D58858;
  String::~String((a1 + 52));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D58858: using guessed type void (__fastcall *off_D58858[2])(LogicProjectileData *__hidden this);
