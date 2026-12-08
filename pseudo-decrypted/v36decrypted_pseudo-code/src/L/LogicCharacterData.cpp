//
// Group: LogicCharacterData
// Total functions: 129
//

//----- (000000000019C114) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getUltiSound(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getUltiSound(*(a2 + 168)) )
    return LogicSkinConfData::getUltiSound(*(a2 + 168));
  else
    return *(a1 + 216);
}

//----- (000000000019CA90) ----------------------------------------------------
bool __fastcall LogicCharacterData::isDisabled(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexDisabled);
}
// 10609A4: using guessed type int LogicCharacterData::sm_columnIndexDisabled;

//----- (00000000001A8D0C) ----------------------------------------------------
bool __fastcall LogicCharacterData::useThrowingRightWeaponBoneScaling(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexUseThrowingRightWeaponBoneScaling);
}
// DCBE50: using guessed type int LogicCharacterData::sm_columnIndexUseThrowingRightWeaponBoneScaling;

//----- (00000000001B5540) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getLoopedEffect2(__int64 a1)
{
  return *(a1 + 160);
}

//----- (00000000001BCAF4) ----------------------------------------------------
__int64 LogicCharacterData::isMelee()
{
  return 0;
}

//----- (000000000022B060) ----------------------------------------------------
float __fastcall LogicCharacterData::getHomeScreenScale(__int64 a1)
{
  return *(a1 + 328);
}

//----- (000000000022F634) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getTileRange(__int64 a1)
{
  return *(a1 + 308);
}

//----- (0000000000236E54) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getAttackSound(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getAttackSound(*(a2 + 168)) )
    return LogicSkinConfData::getAttackSound(*(a2 + 168));
  else
    return *(a1 + 224);
}

//----- (000000000023BC08) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getDeathEffect(__int64 a1)
{
  return *(a1 + 120);
}

//----- (00000000002488FC) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getBoneEffect2(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getBoneEffectUse(*(a2 + 168)) )
    return LogicSkinConfData::getBoneEffect2(*(a2 + 168));
  else
    return *(a1 + 256);
}

//----- (0000000000250624) ----------------------------------------------------
void *__fastcall LogicCharacterData::getFootstepClip(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexFootstepClip);
}
// DD57F0: using guessed type int LogicCharacterData::sm_columnIndexFootstepClip;

//----- (00000000002509F4) ----------------------------------------------------
// Alternative name is '_ZN18LogicCharacterDataC1EP6CSVRowP14LogicDataTable'
long double __fastcall LogicCharacterData::LogicCharacterData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x20
  long double result; // q0

  v4 = a1 + 312;
  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D46DA8;
  *(a1 + 408) = 0;
  *(a1 + 368) = 0;
  *(a1 + 356) = 0;
  *(a1 + 168) = 0;
  __asm { FMOV            V1.4S, #1.0 }
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *v4 = _Q1;
  *(a1 + 328) = 0x3F8000003F800000LL;
  *(a1 + 336) = 0;
  *(a1 + 360) = 0;
  *(v4 + 100) = 0;
  *(a1 + 416) = 0;
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 272) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 432) = 0;
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  *(a1 + 424) = 0;
  *(a1 + 456) = 0;
  *(a1 + 464) = 0;
  *(a1 + 472) = -1;
  *(a1 + 476) = 0;
  *(a1 + 478) = 0;
  *&result = 0u;
  return result;
}
// D46DA8: using guessed type void (__fastcall *off_D46DA8[2])(LogicData *__hidden this);

//----- (0000000000256444) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::hasMuchHitpoints(__int64 a1)
{
  return *(a1 + 464);
}

//----- (00000000002717A0) ----------------------------------------------------
void __fastcall LogicCharacterData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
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
  float v15; // s0
  void *v16; // x0
  void *v17; // x0
  void *v18; // x0
  void *v19; // x0
  void *v20; // x0
  void *v21; // x0
  void *v22; // x0
  void *v23; // x0
  void *v24; // x0
  void *v25; // x0
  void *v26; // x0
  void *v27; // x0
  void *v28; // x0
  void *v29; // x20
  int v30; // w8
  void *v31; // x0
  void *v32; // x0
  void *v33; // x0
  void *v34; // x0
  void *v35; // x0
  void *v36; // x0
  void *v37; // x0
  void *v38; // x0
  void *v39; // x0
  int v40; // w8
  void *v41; // x0
  bool BooleanValueAt; // w0
  __int64 v43; // x8
  __int64 v44; // x19
  _BYTE v45[16]; // [xsp+8h] [xbp-68h] BYREF
  _DWORD v46[4]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v47[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v48[16]; // [xsp+38h] [xbp-38h] BYREF
  __int64 v49; // [xsp+48h] [xbp-28h]

  v49 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicCharacterData::resetStatics(Table);
  }
  *(a1 + 280) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexProjectileStartZ);
  *(a1 + 284) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexStopMovementAfterMS);
  *(a1 + 288) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexWaitMS);
  *(a1 + 356) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexCollisionRadius);
  *(a1 + 292) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexFlyingHeight);
  String::String(v48, "ForceAttackAnimationToEnd");
  *(a1 + 408) = LogicData::getBooleanValue(a1, v48);
  String::~String(v48);
  *(a1 + 296) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexSpeed);
  *(a1 + 300) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexSpread);
  *(a1 + 467) = LogicData::getBooleanValueAt(a1, LogicCharacterData::sm_columnIndexIsSecondaryPet);
  *(a1 + 468) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexExtraMinions);
  *(a1 + 472) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexPetAutoSpawnDelay);
  *(a1 + 476) = LogicData::getBooleanValueAt(a1, LogicCharacterData::sm_columnIndexHasPowerLevels);
  *(a1 + 477) = LogicData::getBooleanValueAt(a1, LogicCharacterData::sm_columnIndexManualRotations);
  *(a1 + 478) = LogicData::getBooleanValueAt(a1, LogicCharacterData::sm_columnIndexLowPriorityTarget);
  ValueAt = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexType);
  String::String(v47, ValueAt);
  if ( String::equals(v47, "Hero") )
  {
    *(a1 + 412) = 0;
  }
  else if ( String::equals(v47, "Npc_Boss") )
  {
    *(a1 + 412) = 1;
  }
  else if ( String::equals(v47, "Npc_Boss_TownCrush") )
  {
    *(a1 + 412) = 16;
  }
  else if ( String::equals(v47, "Minion_FollowOwner") )
  {
    *(a1 + 412) = 2;
  }
  else if ( String::equals(v47, "Minion_FindEnemies") )
  {
    *(a1 + 412) = 3;
  }
  else if ( String::equals(v47, "Minion_FindEnemies2") )
  {
    *(a1 + 412) = 11;
  }
  else if ( String::equals(v47, "Minion_Mirage") )
  {
    *(a1 + 412) = 15;
  }
  else if ( String::equals(v47, "RoboWars") )
  {
    *(a1 + 412) = 12;
  }
  else if ( String::equals(v47, "Minion_Building") )
  {
    *(a1 + 412) = 4;
  }
  else if ( String::equals(v47, "LootBox") )
  {
    *(a1 + 412) = 10;
  }
  else if ( String::equals(v47, "Campaign_DefendTarget") )
  {
    *(a1 + 412) = 5;
  }
  else if ( String::equals(v47, "Minion_Building_charges_ulti") )
  {
    *(a1 + 412) = 7;
  }
  else if ( String::equals(v47, "Pvp_Base") )
  {
    *(a1 + 412) = 6;
  }
  else if ( String::equals(v47, "Minion_Dog") )
  {
    *(a1 + 412) = 8;
  }
  else if ( String::equals(v47, "Train") )
  {
    *(a1 + 412) = 13;
  }
  else if ( String::equals(v47, "Carryable") )
  {
    *(a1 + 412) = 17;
  }
  else
  {
    Debugger::error("Character has invalid type!");
  }
  *(a1 + 304) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexHitSpeed) / 50;
  *(a1 + 308) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexRange);
  v4 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexProjectile);
  *(a1 + 96) = LogicDataTables::getProjectileByName(v4, a1);
  v5 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexCarryableType);
  *(a1 + 88) = LogicDataTables::getCarryableByName(v5, a1);
  v6 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexDamageEffect);
  *(a1 + 104) = LogicDataTables::getEffectByName(v6, a1);
  v7 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexMeleeHitEffect);
  *(a1 + 112) = LogicDataTables::getEffectByName(v7, a1);
  v8 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexDeathEffect);
  *(a1 + 120) = LogicDataTables::getEffectByName(v8, a1);
  v9 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexLoopedEffect);
  *(a1 + 152) = LogicDataTables::getEffectByName(v9, a1);
  v10 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexLoopedEffect2);
  *(a1 + 160) = LogicDataTables::getEffectByName(v10, a1);
  v11 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexSpawnEffect);
  *(a1 + 128) = LogicDataTables::getEffectByName(v11, a1);
  v12 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexAreaEffect);
  *(a1 + 136) = LogicDataTables::getAreaEffectByName(v12, a1);
  v13 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexDeathAreaEffect);
  *(a1 + 144) = LogicDataTables::getAreaEffectByName(v13, a1);
  v14 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexDefaultSkin);
  *(a1 + 168) = LogicDataTables::getSkinByName(v14, a1);
  *(a1 + 312) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexScale) * 0.01;
  *(a1 + 316) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexHeroScreenScale) * 0.01;
  *(a1 + 320) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexEndScreenScale) * 0.01;
  *(a1 + 324) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexGatchaScreenScale) * 0.01;
  *(a1 + 328) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexHomeScreenScale) * 0.01;
  *(a1 + 332) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexFitToBoxScale) * 0.01;
  *(a1 + 336) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexShadowScaleX) * 0.01;
  v15 = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexShadowScaleY) * 0.01;
  *(a1 + 340) = v15;
  if ( v15 == 0.0 )
    *(a1 + 340) = *(a1 + 336);
  *(a1 + 344) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexShadowX);
  *(a1 + 348) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexShadowY);
  *(a1 + 352) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexShadowSkew) * 0.01;
  v16 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexHealthBar);
  *(a1 + 360) = LogicDataTables::getHealthBarByName(v16, a1);
  *(a1 + 368) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexHealthBarOffsetY);
  v17 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexAttackStartEffect);
  *(a1 + 376) = LogicDataTables::getEffectByName(v17, a1);
  v18 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexReloadEffect);
  *(a1 + 384) = LogicDataTables::getEffectByName(v18, a1);
  v19 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexOutOfAmmoEffect);
  *(a1 + 392) = LogicDataTables::getEffectByName(v19, a1);
  v20 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexDryFireEffect);
  *(a1 + 400) = LogicDataTables::getEffectByName(v20, a1);
  v21 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexMoveEffect);
  *(a1 + 240) = LogicDataTables::getEffectByName(v21, a1);
  v22 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexBoneEffect1);
  *(a1 + 248) = LogicDataTables::getEffectByName(v22, a1);
  v23 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexBoneEffect2);
  *(a1 + 256) = LogicDataTables::getEffectByName(v23, a1);
  v24 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexBoneEffect3);
  *(a1 + 264) = LogicDataTables::getEffectByName(v24, a1);
  v25 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexBoneEffect4);
  *(a1 + 272) = LogicDataTables::getEffectByName(v25, a1);
  v26 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexWeaponSkill);
  *(a1 + 432) = LogicDataTables::getSkillByName(v26, a1);
  v27 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexUltimateSkill);
  *(a1 + 440) = LogicDataTables::getSkillByName(v27, a1);
  v28 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexPet);
  *(a1 + 424) = LogicDataTables::getCharacterByName(v28, a1);
  v29 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexAutoAttackMode);
  if ( String::equals(v29, "Burst") )
  {
    v30 = 1;
  }
  else
  {
    if ( !String::equals(v29, "Shotgun") )
      goto LABEL_43;
    v30 = 2;
  }
  *(a1 + 416) = v30;
LABEL_43:
  *(a1 + 409) = *(a1 + 412) == 15;
  v31 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexKillCelebrationSound);
  *(a1 + 176) = LogicDataTables::getSoundByName(v31, a1);
  v32 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexInLeadCelebrationSound);
  *(a1 + 184) = LogicDataTables::getSoundByName(v32, a1);
  v33 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexStartSound);
  *(a1 + 192) = LogicDataTables::getSoundByName(v33, a1);
  v34 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexTakeDamageSound);
  *(a1 + 200) = LogicDataTables::getSoundByName(v34, a1);
  v35 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexDieSound);
  *(a1 + 208) = LogicDataTables::getSoundByName(v35, a1);
  v36 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexUltiSound);
  *(a1 + 216) = LogicDataTables::getSoundByName(v36, a1);
  v37 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexAttackSound);
  *(a1 + 224) = LogicDataTables::getSoundByName(v37, a1);
  v38 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexUnlockSound);
  *(a1 + 232) = LogicDataTables::getSoundByName(v38, a1);
  v39 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexBoneEffectUse);
  String::String(v46, v39);
  if ( !v46[0] )
    goto LABEL_49;
  if ( String::equals(v46, "ulti") )
  {
    v40 = 1;
  }
  else
  {
    if ( !String::equals(v46, "always") )
      goto LABEL_49;
    v40 = 2;
  }
  *(a1 + 448) = v40;
LABEL_49:
  v41 = LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexVideoLink);
  *(a1 + 456) = LogicDataTables::getLinkByName(v41, a1);
  *(a1 + 464) = LogicBattleModeServer::ART_TEST & 1
              | (LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexHitpoints) > 5200);
  *(a1 + 465) = LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexHitpoints) > 64999;
  BooleanValueAt = LogicData::getBooleanValueAt(a1, LogicCharacterData::sm_columnIndexShouldEncodePetStatus);
  v43 = *(a1 + 8);
  *(a1 + 466) = BooleanValueAt;
  v44 = CSVRow::getTable(v43);
  String::String(v45, "Name");
  LODWORD(v44) = CSVTable::getColumnIndexByName(v44, v45);
  String::~String(v45);
  if ( v44 == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::~String(v46);
  String::~String(v47);
}
// D8B564: using guessed type int LogicCharacterData::sm_columnIndexLoopedEffect;
// D8B58C: using guessed type int LogicCharacterData::sm_columnIndexMoveEffect;
// D8CA6C: using guessed type unsigned int lzham::g_prob_cost[2048];
// D8EE94: using guessed type int LogicCharacterData::sm_columnIndexBoneEffectUse;
// D8F3F0: using guessed type int LogicCharacterData::sm_columnIndexSpread;
// D908F0: using guessed type int LogicCharacterData::sm_columnIndexUltiSound;
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B764: using guessed type int LogicCharacterData::sm_columnIndexType;
// DA0538: using guessed type int icu_58::PropNameData::valueMaps[1231];
// DA1B50: using guessed type int LogicCharacterData::sm_columnIndexStopMovementAfterMS;
// DA5384: using guessed type int LogicCharacterData::sm_columnIndexSpawnEffect;
// DA6864: using guessed type int LogicCharacterData::sm_columnIndexCarryableType;
// DA85F0: using guessed type int LogicCharacterData::sm_columnIndexReloadEffect;
// DAA534: using guessed type int LogicCharacterData::sm_columnIndexDefaultSkin;
// DD7CBC: using guessed type int LogicCharacterData::sm_columnIndexHitSpeed;
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDE7C4: using guessed type int LogicCharacterData::sm_columnIndexSpeed;
// DE2BC4: using guessed type int LogicCharacterData::sm_columnIndexWaitMS;
// DE3794: using guessed type int LogicCharacterData::sm_columnIndexDryFireEffect;
// DE38D0: using guessed type _DWORD lv1_checksum_crypto_checksum_read_ranges_range_table[2835];
// DE68C4: using guessed type int LogicCharacterData::sm_columnIndexBoneEffect4;
// DEAE60: using guessed type int LogicCharacterData::sm_columnIndexDieSound;
// DF0DB0: using guessed type int LogicCharacterData::sm_columnIndexIsSecondaryPet;
// DF30F8: using guessed type int LogicCharacterData::sm_columnIndexDeathAreaEffect;
// DF4AE8: using guessed type int LogicCharacterData::sm_columnIndexWeaponSkill;
// DF5E6C: using guessed type int LogicCharacterData::sm_columnIndexFitToBoxScale;
// DF79C8: using guessed type int LogicCharacterData::sm_columnIndexEndScreenScale;
// DFD018: using guessed type int LogicCharacterData::sm_columnIndexShouldEncodePetStatus;
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E000F8: using guessed type int LogicCharacterData::sm_columnIndexAttackStartEffect;
// E0019C: using guessed type int LogicCharacterData::sm_columnIndexHealthBar;
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// E05748: using guessed type int LogicCharacterData::sm_columnIndexAreaEffect;
// E05E04: using guessed type _DWORD comp_data[1464];
// E07D74: using guessed type int LogicCharacterData::sm_columnIndexHealthBarOffsetY;
// E07F04: using guessed type int LogicCharacterData::sm_columnIndexVideoLink;
// E09D68: using guessed type int LogicCharacterData::sm_columnIndexShadowY;
// E0A428: using guessed type int LogicCharacterData::sm_columnIndexCollisionRadius;
// E0C274: using guessed type int LogicCharacterData::sm_columnIndexAutoAttackMode;
// E0D668: using guessed type int LogicCharacterData::sm_columnIndexProjectile;
// E0E8C4: using guessed type int LogicCharacterData::sm_columnIndexLowPriorityTarget;
// E0F558: using guessed type int LogicCharacterData::sm_columnIndexGatchaScreenScale;
// E0F964: using guessed type int LogicCharacterData::sm_columnIndexOutOfAmmoEffect;
// E107C4: using guessed type int LogicCharacterData::sm_columnIndexExtraMinions;
// E19040: using guessed type int LogicCharacterData::sm_columnIndexRange;
// E1A83C: using guessed type int LogicCharacterData::sm_columnIndexShadowSkew;
// E1C238: using guessed type int LogicCharacterData::sm_columnIndexMeleeHitEffect;
// E1D308: using guessed type int LogicCharacterData::sm_columnIndexShadowScaleX;
// E1E944: using guessed type int LogicCharacterData::sm_columnIndexKillCelebrationSound;
// E21394: using guessed type int LogicCharacterData::sm_columnIndexShadowX;
// E21698: using guessed type int LogicCharacterData::sm_columnIndexBoneEffect3;
// E225C4: using guessed type int LogicCharacterData::sm_columnIndexInLeadCelebrationSound;
// E22E84: using guessed type int LogicCharacterData::sm_columnIndexFlyingHeight;
// F7BE34: using guessed type int LogicCharacterData::sm_columnIndexUnlockSound;
// F7D440: using guessed type int LogicCharacterData::sm_columnIndexPet;
// F7EFC4: using guessed type int LogicCharacterData::sm_columnIndexDamageEffect;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A3B4: using guessed type int LogicCharacterData::sm_columnIndexStartSound;
// 105A054: using guessed type int LogicCharacterData::sm_columnIndexHasPowerLevels;
// 105A738: using guessed type int LogicCharacterData::sm_columnIndexManualRotations;
// 105CB20: using guessed type unsigned __int16 comp_index1[2260];
// 105DD48: using guessed type int LogicCharacterData::sm_columnIndexTakeDamageSound;
// 10628A8: using guessed type int LogicCharacterData::sm_columnIndexLoopedEffect2;
// 10639E0: using guessed type int LogicCharacterData::sm_columnIndexDeathEffect;
// 106672C: using guessed type int LogicCharacterData::sm_columnIndexHitpoints;
// 1066978: using guessed type int LogicCharacterData::sm_columnIndexHeroScreenScale;
// 1069FF8: using guessed type _DWORD LogicELOMath::WIN_CHANCE_TABLE[2001];
// 106BF98: using guessed type int LogicCharacterData::sm_columnIndexBoneEffect2;
// 106CE94: using guessed type int LogicCharacterData::sm_columnIndexShadowScaleY;
// 107017C: using guessed type int LogicCharacterData::sm_columnIndexScale;
// 1070D4C: using guessed type int LogicCharacterData::sm_columnIndexPetAutoSpawnDelay;
// 1081C5C: using guessed type int LogicCharacterData::sm_columnIndexProjectileStartZ;
// 10875A0: using guessed type int LogicCharacterData::sm_columnIndexAttackSound;
// 11E3264: using guessed type int LogicCharacterData::sm_columnIndexHomeScreenScale;
// 11E3B78: using guessed type int LogicCharacterData::sm_columnIndexUltimateSkill;
// 11EDFC0: using guessed type int LogicCharacterData::sm_columnIndexBoneEffect1;
// 11F00C0: using guessed type char LogicBattleModeServer::ART_TEST;

//----- (0000000000272D24) ----------------------------------------------------
void *__fastcall LogicCharacterData::getBlueExportName(__int64 a1)
{
  return LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexBlueExportName);
}
// 1061478: using guessed type int LogicCharacterData::sm_columnIndexBlueExportName;

//----- (0000000000282618) ----------------------------------------------------
bool __fastcall LogicCharacterData::isBase(__int64 a1)
{
  return *(a1 + 412) == 6;
}

//----- (0000000000282A38) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getBoneEffect4(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getBoneEffectUse(*(a2 + 168)) )
    return LogicSkinConfData::getBoneEffect4(*(a2 + 168));
  else
    return *(a1 + 272);
}

//----- (00000000002A2F60) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getSelfDamagePerSecond(__int64 a1)
{
  return LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexSelfDamagePerSecond);
}
// E0DB08: using guessed type int LogicCharacterData::sm_columnIndexSelfDamagePerSecond;

//----- (00000000002AA52C) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getDamageEffect(__int64 a1)
{
  return *(a1 + 104);
}

//----- (00000000002C2CB0) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getAutoAttackProjectile(__int64 a1)
{
  return *(a1 + 96);
}

//----- (00000000002C62B4) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getUnlockSound(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getUnlockSound(*(a2 + 168)) )
    return LogicSkinConfData::getUnlockSound(*(a2 + 168));
  else
    return *(a1 + 232);
}

//----- (00000000002D8200) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getMoveEffect(__int64 a1)
{
  return *(a1 + 240);
}

//----- (00000000002E54A0) ----------------------------------------------------
bool __fastcall LogicCharacterData::hasDeathAreaEffect(__int64 a1)
{
  return *(a1 + 144) != 0;
}

//----- (00000000002E5A58) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getReloadEffect(__int64 a1)
{
  return *(a1 + 384);
}

//----- (00000000003200E8) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getGreenAdd(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexGreenAdd);
}
// E0F33C: using guessed type int LogicCharacterData::sm_columnIndexGreenAdd;

//----- (0000000000323ECC) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getSpawnedPet(__int64 a1)
{
  return *(a1 + 424);
}

//----- (0000000000329EF0) ----------------------------------------------------
float __fastcall LogicCharacterData::getHeroScreenZOffset(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexHeroScreenZOffset) * 0.01;
}
// DF7984: using guessed type int LogicCharacterData::sm_columnIndexHeroScreenZOffset;

//----- (0000000000354170) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getCollisionRadius(__int64 a1)
{
  return *(a1 + 356);
}

//----- (0000000000354CB0) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::isBoss(__int64 a1)
{
  return (*(a1 + 412) == 1) | (*(a1 + 412) == 16);
}

//----- (0000000000355304) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getLevelCount(__int64 a1)
{
  return CSVRow::getLongestArraySize(*(a1 + 8));
}

//----- (0000000000355BD4) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::shouldEncodePetStatus(__int64 a1)
{
  return *(a1 + 466);
}

//----- (0000000000362A60) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getAttackStartEffectOffset(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexAttackStartEffectOffset);
}
// E05E04: using guessed type _DWORD comp_data[1464];
// E07800: using guessed type int LogicCharacterData::sm_columnIndexAttackStartEffectOffset;

//----- (000000000039F86C) ----------------------------------------------------
float __fastcall LogicCharacterData::getScale(__int64 a1)
{
  return *(a1 + 312);
}

//----- (00000000003A1380) ----------------------------------------------------
bool __fastcall LogicCharacterData::isLootBox(__int64 a1)
{
  return *(a1 + 412) == 10;
}

//----- (00000000003AED84) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getStopMovementAfterMS(__int64 a1)
{
  return *(a1 + 284);
}

//----- (00000000003E7E84) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getDefaultSkin(__int64 a1)
{
  return *(a1 + 168);
}

//----- (00000000003E9368) ----------------------------------------------------
void *__fastcall LogicCharacterData::getItemName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexItemName);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E006B8: using guessed type int LogicCharacterData::sm_columnIndexItemName;

//----- (00000000003F44BC) ----------------------------------------------------
bool __fastcall LogicCharacterData::isDummyBoss(__int64 a1)
{
  return *(a1 + 412) == 7 && LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexHitpoints) > 99999;
}
// 106672C: using guessed type int LogicCharacterData::sm_columnIndexHitpoints;

//----- (0000000000406B10) ----------------------------------------------------
float __fastcall LogicCharacterData::getShadowScaleX(__int64 a1)
{
  return *(a1 + 336);
}

//----- (000000000040B504) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getDifferentFootstepOffset(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexDifferentFootstepOffset);
}
// DDD594: using guessed type int LogicCharacterData::sm_columnIndexDifferentFootstepOffset;

//----- (000000000040C858) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getUltiChargeMul(__int64 a1)
{
  return LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexUltiChargeMul);
}
// D8A6F0: using guessed type int LogicCharacterData::sm_columnIndexUltiChargeMul;

//----- (000000000041B244) ----------------------------------------------------
bool __fastcall LogicCharacterData::useThrowingLeftWeaponBoneScaling(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexUseThrowingLeftWeaponBoneScaling);
}
// 11E28E0: using guessed type int LogicCharacterData::sm_columnIndexUseThrowingLeftWeaponBoneScaling;

//----- (0000000000429E60) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getChargeUltiAutomatically(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexChargeUltiAutomatically);
}
// DA52B8: using guessed type int LogicCharacterData::sm_columnIndexChargeUltiAutomatically;

//----- (0000000000446504) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getWaitMS(__int64 a1)
{
  return *(a1 + 288);
}

//----- (000000000044A1DC) ----------------------------------------------------
bool __fastcall LogicCharacterData::meleeAutoattackDoesSplashDamage(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexAutoAttackSplashDamage);
}
// DF8728: using guessed type int LogicCharacterData::sm_columnIndexAutoAttackSplashDamage;

//----- (0000000000454320) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getUltiChargeUltiMul(__int64 a1)
{
  return LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexUltiChargeUltiMul);
}
// F7BCC4: using guessed type int LogicCharacterData::sm_columnIndexUltiChargeUltiMul;

//----- (00000000004591E0) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getRedAdd(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexRedAdd);
}
// E1E698: using guessed type int LogicCharacterData::sm_columnIndexRedAdd;

//----- (000000000046050C) ----------------------------------------------------
void *__fastcall LogicCharacterData::getShadowExportName(__int64 a1)
{
  return LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexShadowExportName);
}
// 106290C: using guessed type int LogicCharacterData::sm_columnIndexShadowExportName;

//----- (000000000051E138) ----------------------------------------------------
float __fastcall LogicCharacterData::getShadowSkew(__int64 a1)
{
  return *(a1 + 352);
}

//----- (000000000052C280) ----------------------------------------------------
bool __fastcall LogicCharacterData::getShowPetInHeroScreen(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexShowPetInHeroScreen);
}
// D8B7F8: using guessed type int LogicCharacterData::sm_columnIndexShowPetInHeroScreen;

//----- (0000000000531860) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getAttackSpeedTicks(__int64 a1)
{
  return *(a1 + 304);
}

//----- (0000000000532158) ----------------------------------------------------
bool __fastcall LogicCharacterData::isHero(__int64 a1)
{
  return *(a1 + 412) == 0;
}

//----- (000000000055D7BC) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getOutOfAmmoEffect(__int64 a1)
{
  return *(a1 + 392);
}

//----- (0000000000560248) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getOffenseRating(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexOffenseRating);
}
// DE3600: using guessed type int LogicCharacterData::sm_columnIndexOffenseRating;

//----- (000000000056E340) ----------------------------------------------------
void __fastcall LogicCharacterData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-768h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-758h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-748h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-738h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-728h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-718h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-708h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-6F8h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-6E8h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-6D8h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-6C8h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-6B8h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-6A8h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-698h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-688h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-678h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-668h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-658h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-648h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-638h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-628h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-618h] BYREF
  _BYTE v24[16]; // [xsp+168h] [xbp-608h] BYREF
  _BYTE v25[16]; // [xsp+178h] [xbp-5F8h] BYREF
  _BYTE v26[16]; // [xsp+188h] [xbp-5E8h] BYREF
  _BYTE v27[16]; // [xsp+198h] [xbp-5D8h] BYREF
  _BYTE v28[16]; // [xsp+1A8h] [xbp-5C8h] BYREF
  _BYTE v29[16]; // [xsp+1B8h] [xbp-5B8h] BYREF
  _BYTE v30[16]; // [xsp+1C8h] [xbp-5A8h] BYREF
  _BYTE v31[16]; // [xsp+1D8h] [xbp-598h] BYREF
  _BYTE v32[16]; // [xsp+1E8h] [xbp-588h] BYREF
  _BYTE v33[16]; // [xsp+1F8h] [xbp-578h] BYREF
  _BYTE v34[16]; // [xsp+208h] [xbp-568h] BYREF
  _BYTE v35[16]; // [xsp+218h] [xbp-558h] BYREF
  _BYTE v36[16]; // [xsp+228h] [xbp-548h] BYREF
  _BYTE v37[16]; // [xsp+238h] [xbp-538h] BYREF
  _BYTE v38[16]; // [xsp+248h] [xbp-528h] BYREF
  _BYTE v39[16]; // [xsp+258h] [xbp-518h] BYREF
  _BYTE v40[16]; // [xsp+268h] [xbp-508h] BYREF
  _BYTE v41[16]; // [xsp+278h] [xbp-4F8h] BYREF
  _BYTE v42[16]; // [xsp+288h] [xbp-4E8h] BYREF
  _BYTE v43[16]; // [xsp+298h] [xbp-4D8h] BYREF
  _BYTE v44[16]; // [xsp+2A8h] [xbp-4C8h] BYREF
  _BYTE v45[16]; // [xsp+2B8h] [xbp-4B8h] BYREF
  _BYTE v46[16]; // [xsp+2C8h] [xbp-4A8h] BYREF
  _BYTE v47[16]; // [xsp+2D8h] [xbp-498h] BYREF
  _BYTE v48[16]; // [xsp+2E8h] [xbp-488h] BYREF
  _BYTE v49[16]; // [xsp+2F8h] [xbp-478h] BYREF
  _BYTE v50[16]; // [xsp+308h] [xbp-468h] BYREF
  _BYTE v51[16]; // [xsp+318h] [xbp-458h] BYREF
  _BYTE v52[16]; // [xsp+328h] [xbp-448h] BYREF
  _BYTE v53[16]; // [xsp+338h] [xbp-438h] BYREF
  _BYTE v54[16]; // [xsp+348h] [xbp-428h] BYREF
  _BYTE v55[16]; // [xsp+358h] [xbp-418h] BYREF
  _BYTE v56[16]; // [xsp+368h] [xbp-408h] BYREF
  _BYTE v57[16]; // [xsp+378h] [xbp-3F8h] BYREF
  _BYTE v58[16]; // [xsp+388h] [xbp-3E8h] BYREF
  _BYTE v59[16]; // [xsp+398h] [xbp-3D8h] BYREF
  _BYTE v60[16]; // [xsp+3A8h] [xbp-3C8h] BYREF
  _BYTE v61[16]; // [xsp+3B8h] [xbp-3B8h] BYREF
  _BYTE v62[16]; // [xsp+3C8h] [xbp-3A8h] BYREF
  _BYTE v63[16]; // [xsp+3D8h] [xbp-398h] BYREF
  _BYTE v64[16]; // [xsp+3E8h] [xbp-388h] BYREF
  _BYTE v65[16]; // [xsp+3F8h] [xbp-378h] BYREF
  _BYTE v66[16]; // [xsp+408h] [xbp-368h] BYREF
  _BYTE v67[16]; // [xsp+418h] [xbp-358h] BYREF
  _BYTE v68[16]; // [xsp+428h] [xbp-348h] BYREF
  _BYTE v69[16]; // [xsp+438h] [xbp-338h] BYREF
  _BYTE v70[16]; // [xsp+448h] [xbp-328h] BYREF
  _BYTE v71[16]; // [xsp+458h] [xbp-318h] BYREF
  _BYTE v72[16]; // [xsp+468h] [xbp-308h] BYREF
  _BYTE v73[16]; // [xsp+478h] [xbp-2F8h] BYREF
  _BYTE v74[16]; // [xsp+488h] [xbp-2E8h] BYREF
  _BYTE v75[16]; // [xsp+498h] [xbp-2D8h] BYREF
  _BYTE v76[16]; // [xsp+4A8h] [xbp-2C8h] BYREF
  _BYTE v77[16]; // [xsp+4B8h] [xbp-2B8h] BYREF
  _BYTE v78[16]; // [xsp+4C8h] [xbp-2A8h] BYREF
  _BYTE v79[16]; // [xsp+4D8h] [xbp-298h] BYREF
  _BYTE v80[16]; // [xsp+4E8h] [xbp-288h] BYREF
  _BYTE v81[16]; // [xsp+4F8h] [xbp-278h] BYREF
  _BYTE v82[16]; // [xsp+508h] [xbp-268h] BYREF
  _BYTE v83[16]; // [xsp+518h] [xbp-258h] BYREF
  _BYTE v84[16]; // [xsp+528h] [xbp-248h] BYREF
  _BYTE v85[16]; // [xsp+538h] [xbp-238h] BYREF
  _BYTE v86[16]; // [xsp+548h] [xbp-228h] BYREF
  _BYTE v87[16]; // [xsp+558h] [xbp-218h] BYREF
  _BYTE v88[16]; // [xsp+568h] [xbp-208h] BYREF
  _BYTE v89[16]; // [xsp+578h] [xbp-1F8h] BYREF
  _BYTE v90[16]; // [xsp+588h] [xbp-1E8h] BYREF
  _BYTE v91[16]; // [xsp+598h] [xbp-1D8h] BYREF
  _BYTE v92[16]; // [xsp+5A8h] [xbp-1C8h] BYREF
  _BYTE v93[16]; // [xsp+5B8h] [xbp-1B8h] BYREF
  _BYTE v94[16]; // [xsp+5C8h] [xbp-1A8h] BYREF
  _BYTE v95[16]; // [xsp+5D8h] [xbp-198h] BYREF
  _BYTE v96[16]; // [xsp+5E8h] [xbp-188h] BYREF
  _BYTE v97[16]; // [xsp+5F8h] [xbp-178h] BYREF
  _BYTE v98[16]; // [xsp+608h] [xbp-168h] BYREF
  _BYTE v99[16]; // [xsp+618h] [xbp-158h] BYREF
  _BYTE v100[16]; // [xsp+628h] [xbp-148h] BYREF
  _BYTE v101[16]; // [xsp+638h] [xbp-138h] BYREF
  _BYTE v102[16]; // [xsp+648h] [xbp-128h] BYREF
  _BYTE v103[16]; // [xsp+658h] [xbp-118h] BYREF
  _BYTE v104[16]; // [xsp+668h] [xbp-108h] BYREF
  _BYTE v105[16]; // [xsp+678h] [xbp-F8h] BYREF
  _BYTE v106[16]; // [xsp+688h] [xbp-E8h] BYREF
  _BYTE v107[16]; // [xsp+698h] [xbp-D8h] BYREF
  _BYTE v108[16]; // [xsp+6A8h] [xbp-C8h] BYREF
  _BYTE v109[16]; // [xsp+6B8h] [xbp-B8h] BYREF
  _BYTE v110[16]; // [xsp+6C8h] [xbp-A8h] BYREF
  _BYTE v111[16]; // [xsp+6D8h] [xbp-98h] BYREF
  _BYTE v112[16]; // [xsp+6E8h] [xbp-88h] BYREF
  _BYTE v113[16]; // [xsp+6F8h] [xbp-78h] BYREF
  _BYTE v114[16]; // [xsp+708h] [xbp-68h] BYREF
  _BYTE v115[16]; // [xsp+718h] [xbp-58h] BYREF
  _BYTE v116[16]; // [xsp+728h] [xbp-48h] BYREF
  _BYTE v117[16]; // [xsp+738h] [xbp-38h] BYREF
  __int64 v118; // [xsp+748h] [xbp-28h]

  v118 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v117, "Speed");
  LogicCharacterData::sm_columnIndexSpeed = CSVTable::getColumnIndexByName(a1, v117);
  String::~String(v117);
  if ( LogicCharacterData::sm_columnIndexSpeed == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v116, "Hitpoints");
  LogicCharacterData::sm_columnIndexHitpoints = CSVTable::getColumnIndexByName(a1, v116);
  String::~String(v116);
  if ( LogicCharacterData::sm_columnIndexHitpoints == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v115, "SelfDamagePerSecond");
  LogicCharacterData::sm_columnIndexSelfDamagePerSecond = CSVTable::getColumnIndexByName(a1, v115);
  String::~String(v115);
  if ( LogicCharacterData::sm_columnIndexSelfDamagePerSecond == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v114, "AutoAttackSpeedMs");
  LogicCharacterData::sm_columnIndexHitSpeed = CSVTable::getColumnIndexByName(a1, v114);
  String::~String(v114);
  if ( LogicCharacterData::sm_columnIndexHitSpeed == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v113, "AutoAttackDamage");
  LogicCharacterData::sm_columnIndexDamage = CSVTable::getColumnIndexByName(a1, v113);
  String::~String(v113);
  if ( LogicCharacterData::sm_columnIndexDamage == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v112, "AutoAttackBulletsPerShot");
  LogicCharacterData::sm_columnIndexAutoAttackBulletsPerShot = CSVTable::getColumnIndexByName(a1, v112);
  String::~String(v112);
  if ( LogicCharacterData::sm_columnIndexAutoAttackBulletsPerShot == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v111, "AutoAttackMode");
  LogicCharacterData::sm_columnIndexAutoAttackMode = CSVTable::getColumnIndexByName(a1, v111);
  String::~String(v111);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexAutoAttackMode) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v110, "AutoAttackProjectileSpread");
  LogicCharacterData::sm_columnIndexSpread = CSVTable::getColumnIndexByName(a1, v110);
  String::~String(v110);
  if ( LogicCharacterData::sm_columnIndexSpread == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v109, "Type");
  LogicCharacterData::sm_columnIndexType = CSVTable::getColumnIndexByName(a1, v109);
  String::~String(v109);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexType) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v108, "AutoAttackRange");
  LogicCharacterData::sm_columnIndexRange = CSVTable::getColumnIndexByName(a1, v108);
  String::~String(v108);
  if ( LogicCharacterData::sm_columnIndexRange == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v107, "FileName");
  LogicCharacterData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v107);
  String::~String(v107);
  if ( LogicCharacterData::sm_columnIndexFileName == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v106, "BlueExportName");
  LogicCharacterData::sm_columnIndexBlueExportName = CSVTable::getColumnIndexByName(a1, v106);
  String::~String(v106);
  if ( LogicCharacterData::sm_columnIndexBlueExportName == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v105, "RedExportName");
  LogicCharacterData::sm_columnIndexRedExportName = CSVTable::getColumnIndexByName(a1, v105);
  String::~String(v105);
  if ( LogicCharacterData::sm_columnIndexRedExportName == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v104, "ShadowExportName");
  LogicCharacterData::sm_columnIndexShadowExportName = CSVTable::getColumnIndexByName(a1, v104);
  String::~String(v104);
  if ( LogicCharacterData::sm_columnIndexShadowExportName == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v103, "AutoAttackProjectile");
  LogicCharacterData::sm_columnIndexProjectile = CSVTable::getColumnIndexByName(a1, v103);
  String::~String(v103);
  if ( LogicCharacterData::sm_columnIndexProjectile == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v102, "CarryableType");
  LogicCharacterData::sm_columnIndexCarryableType = CSVTable::getColumnIndexByName(a1, v102);
  String::~String(v102);
  if ( LogicCharacterData::sm_columnIndexCarryableType == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v101, "TakeDamageEffect");
  LogicCharacterData::sm_columnIndexDamageEffect = CSVTable::getColumnIndexByName(a1, v101);
  String::~String(v101);
  if ( LogicCharacterData::sm_columnIndexDamageEffect == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v100, "MeleeHitEffect");
  LogicCharacterData::sm_columnIndexMeleeHitEffect = CSVTable::getColumnIndexByName(a1, v100);
  String::~String(v100);
  if ( LogicCharacterData::sm_columnIndexMeleeHitEffect == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v99, "DeathEffect");
  LogicCharacterData::sm_columnIndexDeathEffect = CSVTable::getColumnIndexByName(a1, v99);
  String::~String(v99);
  if ( LogicCharacterData::sm_columnIndexDeathEffect == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v98, "SpawnEffect");
  LogicCharacterData::sm_columnIndexSpawnEffect = CSVTable::getColumnIndexByName(a1, v98);
  String::~String(v98);
  if ( LogicCharacterData::sm_columnIndexSpawnEffect == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v97, "AreaEffect");
  LogicCharacterData::sm_columnIndexAreaEffect = CSVTable::getColumnIndexByName(a1, v97);
  String::~String(v97);
  if ( LogicCharacterData::sm_columnIndexAreaEffect == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v96, "DeathAreaEffect");
  LogicCharacterData::sm_columnIndexDeathAreaEffect = CSVTable::getColumnIndexByName(a1, v96);
  String::~String(v96);
  if ( LogicCharacterData::sm_columnIndexDeathAreaEffect == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v95, "ShadowScaleX");
  if ( CSVTable::getColumnIndexByName(a1, v95) == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::~String(v95);
  String::String(v94, "ShadowScaleY");
  if ( CSVTable::getColumnIndexByName(a1, v94) == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::~String(v94);
  String::String(v93, "ShadowX");
  if ( CSVTable::getColumnIndexByName(a1, v93) == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::~String(v93);
  String::String(v92, "ShadowY");
  if ( CSVTable::getColumnIndexByName(a1, v92) == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::~String(v92);
  String::String(v91, "Scale");
  if ( CSVTable::getColumnIndexByName(a1, v91) == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::~String(v91);
  String::String(v90, "HealthBar");
  LogicCharacterData::sm_columnIndexHealthBar = CSVTable::getColumnIndexByName(a1, v90);
  String::~String(v90);
  if ( LogicCharacterData::sm_columnIndexHealthBar == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v89, "HealthBarOffsetY");
  LogicCharacterData::sm_columnIndexHealthBarOffsetY = CSVTable::getColumnIndexByName(a1, v89);
  String::~String(v89);
  if ( LogicCharacterData::sm_columnIndexHealthBarOffsetY == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v88, "FlyingHeight");
  LogicCharacterData::sm_columnIndexFlyingHeight = CSVTable::getColumnIndexByName(a1, v88);
  String::~String(v88);
  if ( LogicCharacterData::sm_columnIndexFlyingHeight == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v87, "AutoAttackStartEffect");
  LogicCharacterData::sm_columnIndexAttackStartEffect = CSVTable::getColumnIndexByName(a1, v87);
  String::~String(v87);
  if ( LogicCharacterData::sm_columnIndexAttackStartEffect == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v86, "ReloadEffect");
  LogicCharacterData::sm_columnIndexReloadEffect = CSVTable::getColumnIndexByName(a1, v86);
  String::~String(v86);
  if ( LogicCharacterData::sm_columnIndexReloadEffect == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v85, "OutOfAmmoEffect");
  LogicCharacterData::sm_columnIndexOutOfAmmoEffect = CSVTable::getColumnIndexByName(a1, v85);
  String::~String(v85);
  if ( LogicCharacterData::sm_columnIndexOutOfAmmoEffect == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v84, "DryFireEffect");
  LogicCharacterData::sm_columnIndexDryFireEffect = CSVTable::getColumnIndexByName(a1, v84);
  String::~String(v84);
  if ( LogicCharacterData::sm_columnIndexDryFireEffect == -1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v83, "ShadowScaleX");
  LogicCharacterData::sm_columnIndexShadowScaleX = CSVTable::getColumnIndexByName(a1, v83);
  String::~String(v83);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexShadowScaleX) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v82, "ShadowScaleY");
  LogicCharacterData::sm_columnIndexShadowScaleY = CSVTable::getColumnIndexByName(a1, v82);
  String::~String(v82);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexShadowScaleY) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v81, "ShadowX");
  LogicCharacterData::sm_columnIndexShadowX = CSVTable::getColumnIndexByName(a1, v81);
  String::~String(v81);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexShadowX) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v80, "ShadowY");
  LogicCharacterData::sm_columnIndexShadowY = CSVTable::getColumnIndexByName(a1, v80);
  String::~String(v80);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexShadowY) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v79, "ShadowSkew");
  LogicCharacterData::sm_columnIndexShadowSkew = CSVTable::getColumnIndexByName(a1, v79);
  String::~String(v79);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexShadowSkew) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v78, "Scale");
  LogicCharacterData::sm_columnIndexScale = CSVTable::getColumnIndexByName(a1, v78);
  String::~String(v78);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexScale) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v77, "HeroScreenScale");
  LogicCharacterData::sm_columnIndexHeroScreenScale = CSVTable::getColumnIndexByName(a1, v77);
  String::~String(v77);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexHeroScreenScale) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v76, "EndScreenScale");
  LogicCharacterData::sm_columnIndexEndScreenScale = CSVTable::getColumnIndexByName(a1, v76);
  String::~String(v76);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexEndScreenScale) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v75, "GatchaScreenScale");
  LogicCharacterData::sm_columnIndexGatchaScreenScale = CSVTable::getColumnIndexByName(a1, v75);
  String::~String(v75);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexGatchaScreenScale) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v74, "HomeScreenScale");
  LogicCharacterData::sm_columnIndexHomeScreenScale = CSVTable::getColumnIndexByName(a1, v74);
  String::~String(v74);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexHomeScreenScale) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v73, "FitToBoxScale");
  LogicCharacterData::sm_columnIndexFitToBoxScale = CSVTable::getColumnIndexByName(a1, v73);
  String::~String(v73);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexFitToBoxScale) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v72, "ShowPetInHeroScreen");
  LogicCharacterData::sm_columnIndexShowPetInHeroScreen = CSVTable::getColumnIndexByName(a1, v72);
  String::~String(v72);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexShowPetInHeroScreen) != 2 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v71, "HeroScreenXOffset");
  LogicCharacterData::sm_columnIndexHeroScreenXOffset = CSVTable::getColumnIndexByName(a1, v71);
  String::~String(v71);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexHeroScreenXOffset) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v70, "HeroScreenZOffset");
  LogicCharacterData::sm_columnIndexHeroScreenZOffset = CSVTable::getColumnIndexByName(a1, v70);
  String::~String(v70);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexHeroScreenZOffset) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v69, "HeroScreenEmoteX");
  LogicCharacterData::sm_columnIndexHeroScreenEmoteX = CSVTable::getColumnIndexByName(a1, v69);
  String::~String(v69);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexHeroScreenEmoteX) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v68, "HeroScreenEmoteY");
  LogicCharacterData::sm_columnIndexHeroScreenEmoteY = CSVTable::getColumnIndexByName(a1, v68);
  String::~String(v68);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexHeroScreenEmoteY) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v67, "CollisionRadius");
  LogicCharacterData::sm_columnIndexCollisionRadius = CSVTable::getColumnIndexByName(a1, v67);
  String::~String(v67);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexCollisionRadius) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v66, "AttackingWeaponScale");
  LogicCharacterData::sm_columnIndexAttackingWeaponScale = CSVTable::getColumnIndexByName(a1, v66);
  String::~String(v66);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexAttackingWeaponScale) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v65, "LoopedEffect");
  LogicCharacterData::sm_columnIndexLoopedEffect = CSVTable::getColumnIndexByName(a1, v65);
  String::~String(v65);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexLoopedEffect) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v64, "LoopedEffect2");
  LogicCharacterData::sm_columnIndexLoopedEffect2 = CSVTable::getColumnIndexByName(a1, v64);
  String::~String(v64);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexLoopedEffect2) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v63, "ProjectileStartZ");
  LogicCharacterData::sm_columnIndexProjectileStartZ = CSVTable::getColumnIndexByName(a1, v63);
  String::~String(v63);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexProjectileStartZ) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v62, "StopMovementAfterMS");
  LogicCharacterData::sm_columnIndexStopMovementAfterMS = CSVTable::getColumnIndexByName(a1, v62);
  String::~String(v62);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexStopMovementAfterMS) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v61, "RegeneratePerSecond");
  LogicCharacterData::sm_columnIndexRegenerateHpPerSecond = CSVTable::getColumnIndexByName(a1, v61);
  String::~String(v61);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexRegenerateHpPerSecond) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v60, "WaitMS");
  LogicCharacterData::sm_columnIndexWaitMS = CSVTable::getColumnIndexByName(a1, v60);
  String::~String(v60);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexWaitMS) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v59, "MoveEffect");
  LogicCharacterData::sm_columnIndexMoveEffect = CSVTable::getColumnIndexByName(a1, v59);
  String::~String(v59);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexMoveEffect) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v58, "BoneEffect1");
  LogicCharacterData::sm_columnIndexBoneEffect1 = CSVTable::getColumnIndexByName(a1, v58);
  String::~String(v58);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexBoneEffect1) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v57, "BoneEffect2");
  LogicCharacterData::sm_columnIndexBoneEffect2 = CSVTable::getColumnIndexByName(a1, v57);
  String::~String(v57);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexBoneEffect2) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v56, "BoneEffect3");
  LogicCharacterData::sm_columnIndexBoneEffect3 = CSVTable::getColumnIndexByName(a1, v56);
  String::~String(v56);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexBoneEffect3) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v55, "BoneEffect4");
  LogicCharacterData::sm_columnIndexBoneEffect4 = CSVTable::getColumnIndexByName(a1, v55);
  String::~String(v55);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexBoneEffect4) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v54, "MeleeAutoAttackSplashDamage");
  LogicCharacterData::sm_columnIndexAutoAttackSplashDamage = CSVTable::getColumnIndexByName(a1, v54);
  String::~String(v54);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexAutoAttackSplashDamage) != 2 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v53, "WeaponSkill");
  LogicCharacterData::sm_columnIndexWeaponSkill = CSVTable::getColumnIndexByName(a1, v53);
  String::~String(v53);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexWeaponSkill) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v52, "UltimateSkill");
  LogicCharacterData::sm_columnIndexUltimateSkill = CSVTable::getColumnIndexByName(a1, v52);
  String::~String(v52);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexUltimateSkill) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v51, "DamagerPercentFromAliens");
  LogicCharacterData::sm_columnIndexDamagePercentFromAliens = CSVTable::getColumnIndexByName(a1, v51);
  String::~String(v51);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexDamagePercentFromAliens) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v50, "CommonSetUpgradeBonus");
  LogicCharacterData::sm_columnIndexCommonSetUpgradeBonus = CSVTable::getColumnIndexByName(a1, v50);
  String::~String(v50);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexCommonSetUpgradeBonus) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v49, "RareSetUpgradeBonus");
  LogicCharacterData::sm_columnIndexRareSetUpgradeBonus = CSVTable::getColumnIndexByName(a1, v49);
  String::~String(v49);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexRareSetUpgradeBonus) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v48, "SuperRareSetUpgradeBonus");
  LogicCharacterData::sm_columnIndexSuperRareSetUpgradeBonus = CSVTable::getColumnIndexByName(a1, v48);
  String::~String(v48);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexSuperRareSetUpgradeBonus) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v47, "AttackStartEffectOffset");
  LogicCharacterData::sm_columnIndexAttackStartEffectOffset = CSVTable::getColumnIndexByName(a1, v47);
  String::~String(v47);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexAttackStartEffectOffset) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v46, "UltiChargeMul");
  LogicCharacterData::sm_columnIndexUltiChargeMul = CSVTable::getColumnIndexByName(a1, v46);
  String::~String(v46);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexUltiChargeMul) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v45, "UltiChargeUltiMul");
  LogicCharacterData::sm_columnIndexUltiChargeUltiMul = CSVTable::getColumnIndexByName(a1, v45);
  String::~String(v45);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexUltiChargeUltiMul) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v44, "Disabled");
  LogicCharacterData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(a1, v44);
  String::~String(v44);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexDisabled) != 2 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v43, "LockedForChronos");
  LogicCharacterData::sm_columnIndexLockedForChronos = CSVTable::getColumnIndexByName(a1, v43);
  String::~String(v43);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexLockedForChronos) != 2 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v42, "RecoilAmount");
  LogicCharacterData::sm_columnIndexRecoilAmount = CSVTable::getColumnIndexByName(a1, v42);
  String::~String(v42);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexRecoilAmount) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v41, "Pet");
  LogicCharacterData::sm_columnIndexPet = CSVTable::getColumnIndexByName(a1, v41);
  String::~String(v41);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexPet) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v40, "DefaultSkin");
  LogicCharacterData::sm_columnIndexDefaultSkin = CSVTable::getColumnIndexByName(a1, v40);
  String::~String(v40);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexDefaultSkin) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v39, "FootstepClip");
  LogicCharacterData::sm_columnIndexFootstepClip = CSVTable::getColumnIndexByName(a1, v39);
  String::~String(v39);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexFootstepClip) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v38, "DifferentFootstepOffset");
  LogicCharacterData::sm_columnIndexDifferentFootstepOffset = CSVTable::getColumnIndexByName(a1, v38);
  String::~String(v38);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexDifferentFootstepOffset) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v37, "FootstepIntervalMS");
  LogicCharacterData::sm_columnIndexFootstepIntervalMS = CSVTable::getColumnIndexByName(a1, v37);
  String::~String(v37);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexFootstepIntervalMS) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v36, "KillCelebrationSoundVO");
  LogicCharacterData::sm_columnIndexKillCelebrationSound = CSVTable::getColumnIndexByName(a1, v36);
  String::~String(v36);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexKillCelebrationSound) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v35, "InLeadCelebrationSoundVO");
  LogicCharacterData::sm_columnIndexInLeadCelebrationSound = CSVTable::getColumnIndexByName(a1, v35);
  String::~String(v35);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexInLeadCelebrationSound) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v34, "StartSoundVO");
  LogicCharacterData::sm_columnIndexStartSound = CSVTable::getColumnIndexByName(a1, v34);
  String::~String(v34);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexStartSound) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v33, "TakeDamageSoundVO");
  LogicCharacterData::sm_columnIndexTakeDamageSound = CSVTable::getColumnIndexByName(a1, v33);
  String::~String(v33);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexTakeDamageSound) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v32, "DeathSoundVO");
  LogicCharacterData::sm_columnIndexDieSound = CSVTable::getColumnIndexByName(a1, v32);
  String::~String(v32);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexDieSound) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v31, "UseUltiSoundVO");
  LogicCharacterData::sm_columnIndexUltiSound = CSVTable::getColumnIndexByName(a1, v31);
  String::~String(v31);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexUltiSound) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v30, "AttackSoundVO");
  LogicCharacterData::sm_columnIndexAttackSound = CSVTable::getColumnIndexByName(a1, v30);
  String::~String(v30);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexAttackSound) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v29, "UnlockVO");
  LogicCharacterData::sm_columnIndexUnlockSound = CSVTable::getColumnIndexByName(a1, v29);
  String::~String(v29);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexUnlockSound) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v28, "UnlockVOIndex");
  LogicCharacterData::sm_columnIndexUnlockSoundIndex = CSVTable::getColumnIndexByName(a1, v28);
  String::~String(v28);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexUnlockSoundIndex) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v27, "UseThrowingLeftWeaponBoneScaling");
  LogicCharacterData::sm_columnIndexUseThrowingLeftWeaponBoneScaling = CSVTable::getColumnIndexByName(a1, v27);
  String::~String(v27);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexUseThrowingLeftWeaponBoneScaling) != 2 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v26, "UseThrowingRightWeaponBoneScaling");
  LogicCharacterData::sm_columnIndexUseThrowingRightWeaponBoneScaling = CSVTable::getColumnIndexByName(a1, v26);
  String::~String(v26);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexUseThrowingRightWeaponBoneScaling) != 2 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v25, "TwoWeaponAttackEffectOffset");
  LogicCharacterData::sm_columnIndexTwoWeaponAttackEffectOffset = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexTwoWeaponAttackEffectOffset) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v24, "ItemName");
  LogicCharacterData::sm_columnIndexItemName = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexItemName) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v23, "BoneEffectUse");
  LogicCharacterData::sm_columnIndexBoneEffectUse = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexBoneEffectUse) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v22, "CanWalkOverWater");
  LogicCharacterData::sm_columnIndexCanWalkOverWater = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexCanWalkOverWater) != 2 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v21, "UseColorMod");
  LogicCharacterData::sm_columnIndexUseColorMod = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexUseColorMod) != 2 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v20, "RedAdd");
  LogicCharacterData::sm_columnIndexRedAdd = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexRedAdd) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v19, "GreenAdd");
  LogicCharacterData::sm_columnIndexGreenAdd = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexGreenAdd) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v18, "BlueAdd");
  LogicCharacterData::sm_columnIndexBlueAdd = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexBlueAdd) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v17, "RedMul");
  LogicCharacterData::sm_columnIndexRedMul = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexRedMul) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v16, "GreenMul");
  LogicCharacterData::sm_columnIndexGreenMul = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexGreenMul) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v15, "BlueMul");
  LogicCharacterData::sm_columnIndexBlueMul = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexBlueMul) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v14, "ChargeUltiAutomatically");
  LogicCharacterData::sm_columnIndexChargeUltiAutomatically = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexChargeUltiAutomatically) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v13, "ChargeUltiFromDamage");
  LogicCharacterData::sm_columnIndexChargeUltiFromDamage = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexChargeUltiFromDamage) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v12, "VideoLink");
  LogicCharacterData::sm_columnIndexVideoLink = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexVideoLink) )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v11, "ShouldEncodePetStatus");
  LogicCharacterData::sm_columnIndexShouldEncodePetStatus = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexShouldEncodePetStatus) != 2 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v10, "SecondaryPet");
  LogicCharacterData::sm_columnIndexIsSecondaryPet = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexIsSecondaryPet) != 2 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v9, "ExtraMinions");
  LogicCharacterData::sm_columnIndexExtraMinions = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexExtraMinions) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v8, "PetAutoSpawnDelay");
  LogicCharacterData::sm_columnIndexPetAutoSpawnDelay = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexPetAutoSpawnDelay) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v7, "HasPowerLevels");
  LogicCharacterData::sm_columnIndexHasPowerLevels = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexHasPowerLevels) != 2 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v6, "ManualRotations");
  LogicCharacterData::sm_columnIndexManualRotations = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexManualRotations) != 2 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v5, "LowPriorityTarget");
  LogicCharacterData::sm_columnIndexLowPriorityTarget = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexLowPriorityTarget) != 2 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v4, "OffenseRating");
  LogicCharacterData::sm_columnIndexOffenseRating = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexOffenseRating) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v3, "DefenseRating");
  LogicCharacterData::sm_columnIndexDefenseRating = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexDefenseRating) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
  String::String(v2, "UtilityRating");
  LogicCharacterData::sm_columnIndexUtilityRating = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicCharacterData::sm_columnIndexUtilityRating) != 1 )
    Debugger::error(&str_23_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10212);
}
// D8A6F0: using guessed type int LogicCharacterData::sm_columnIndexUltiChargeMul;
// D8B564: using guessed type int LogicCharacterData::sm_columnIndexLoopedEffect;
// D8B58C: using guessed type int LogicCharacterData::sm_columnIndexMoveEffect;
// D8B7F8: using guessed type int LogicCharacterData::sm_columnIndexShowPetInHeroScreen;
// D8CA6C: using guessed type unsigned int lzham::g_prob_cost[2048];
// D8EE94: using guessed type int LogicCharacterData::sm_columnIndexBoneEffectUse;
// D8F3F0: using guessed type int LogicCharacterData::sm_columnIndexSpread;
// D903AC: using guessed type int LogicCharacterData::sm_columnIndexUtilityRating;
// D908F0: using guessed type int LogicCharacterData::sm_columnIndexUltiSound;
// D9218C: using guessed type int LogicCharacterData::sm_columnIndexRegenerateHpPerSecond;
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B764: using guessed type int LogicCharacterData::sm_columnIndexType;
// DA0538: using guessed type int icu_58::PropNameData::valueMaps[1231];
// DA1B50: using guessed type int LogicCharacterData::sm_columnIndexStopMovementAfterMS;
// DA4604: using guessed type int LogicCharacterData::sm_columnIndexRecoilAmount;
// DA52B8: using guessed type int LogicCharacterData::sm_columnIndexChargeUltiAutomatically;
// DA5384: using guessed type int LogicCharacterData::sm_columnIndexSpawnEffect;
// DA6864: using guessed type int LogicCharacterData::sm_columnIndexCarryableType;
// DA85F0: using guessed type int LogicCharacterData::sm_columnIndexReloadEffect;
// DA8692: using guessed type unsigned __int8 use_table[5144];
// DA9BB4: using guessed type int LogicCharacterData::sm_columnIndexRareSetUpgradeBonus;
// DAA534: using guessed type int LogicCharacterData::sm_columnIndexDefaultSkin;
// DAC2CC: using guessed type int LogicCharacterData::sm_columnIndexTwoWeaponAttackEffectOffset;
// DC1F94: using guessed type int LogicCharacterData::sm_columnIndexHeroScreenEmoteY;
// DCBA1C: using guessed type int LogicCharacterData::sm_columnIndexFootstepIntervalMS;
// DCBE50: using guessed type int LogicCharacterData::sm_columnIndexUseThrowingRightWeaponBoneScaling;
// DD57F0: using guessed type int LogicCharacterData::sm_columnIndexFootstepClip;
// DD7CBC: using guessed type int LogicCharacterData::sm_columnIndexHitSpeed;
// DD7F54: using guessed type unsigned __int16 comp_index0[2914];
// DD9EE8: using guessed type int LogicCharacterData::sm_columnIndexFileName;
// DDD574: using guessed type int LogicCharacterData::sm_columnIndexAttackingWeaponScale;
// DDD594: using guessed type int LogicCharacterData::sm_columnIndexDifferentFootstepOffset;
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDE7C4: using guessed type int LogicCharacterData::sm_columnIndexSpeed;
// DE2BC4: using guessed type int LogicCharacterData::sm_columnIndexWaitMS;
// DE2CB8: using guessed type int LogicCharacterData::sm_columnIndexRedExportName;
// DE32A8: using guessed type int LogicCharacterData::sm_columnIndexRedMul;
// DE3600: using guessed type int LogicCharacterData::sm_columnIndexOffenseRating;
// DE3794: using guessed type int LogicCharacterData::sm_columnIndexDryFireEffect;
// DE38D0: using guessed type _DWORD lv1_checksum_crypto_checksum_read_ranges_range_table[2835];
// DE68C4: using guessed type int LogicCharacterData::sm_columnIndexBoneEffect4;
// DEAE60: using guessed type int LogicCharacterData::sm_columnIndexDieSound;
// DF0DB0: using guessed type int LogicCharacterData::sm_columnIndexIsSecondaryPet;
// DF1850: using guessed type int LogicCharacterData::sm_columnIndexBlueAdd;
// DF30F8: using guessed type int LogicCharacterData::sm_columnIndexDeathAreaEffect;
// DF4AE8: using guessed type int LogicCharacterData::sm_columnIndexWeaponSkill;
// DF5E6C: using guessed type int LogicCharacterData::sm_columnIndexFitToBoxScale;
// DF7838: using guessed type int LogicCharacterData::sm_columnIndexSuperRareSetUpgradeBonus;
// DF7984: using guessed type int LogicCharacterData::sm_columnIndexHeroScreenZOffset;
// DF79C8: using guessed type int LogicCharacterData::sm_columnIndexEndScreenScale;
// DF8728: using guessed type int LogicCharacterData::sm_columnIndexAutoAttackSplashDamage;
// DFD018: using guessed type int LogicCharacterData::sm_columnIndexShouldEncodePetStatus;
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E000F8: using guessed type int LogicCharacterData::sm_columnIndexAttackStartEffect;
// E0019C: using guessed type int LogicCharacterData::sm_columnIndexHealthBar;
// E006B8: using guessed type int LogicCharacterData::sm_columnIndexItemName;
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// E05748: using guessed type int LogicCharacterData::sm_columnIndexAreaEffect;
// E05E04: using guessed type _DWORD comp_data[1464];
// E07800: using guessed type int LogicCharacterData::sm_columnIndexAttackStartEffectOffset;
// E07D74: using guessed type int LogicCharacterData::sm_columnIndexHealthBarOffsetY;
// E07F04: using guessed type int LogicCharacterData::sm_columnIndexVideoLink;
// E09D68: using guessed type int LogicCharacterData::sm_columnIndexShadowY;
// E0A428: using guessed type int LogicCharacterData::sm_columnIndexCollisionRadius;
// E0A730: using guessed type int LogicCharacterData::sm_columnIndexChargeUltiFromDamage;
// E0C274: using guessed type int LogicCharacterData::sm_columnIndexAutoAttackMode;
// E0C2F8: using guessed type int LogicCharacterData::sm_columnIndexCanWalkOverWater;
// E0D668: using guessed type int LogicCharacterData::sm_columnIndexProjectile;
// E0DB08: using guessed type int LogicCharacterData::sm_columnIndexSelfDamagePerSecond;
// E0E8C4: using guessed type int LogicCharacterData::sm_columnIndexLowPriorityTarget;
// E0F33C: using guessed type int LogicCharacterData::sm_columnIndexGreenAdd;
// E0F558: using guessed type int LogicCharacterData::sm_columnIndexGatchaScreenScale;
// E0F964: using guessed type int LogicCharacterData::sm_columnIndexOutOfAmmoEffect;
// E107C4: using guessed type int LogicCharacterData::sm_columnIndexExtraMinions;
// E19040: using guessed type int LogicCharacterData::sm_columnIndexRange;
// E197A8: using guessed type int LogicCharacterData::sm_columnIndexLockedForChronos;
// E1A7C4: using guessed type int LogicCharacterData::sm_columnIndexAutoAttackBulletsPerShot;
// E1A83C: using guessed type int LogicCharacterData::sm_columnIndexShadowSkew;
// E1C238: using guessed type int LogicCharacterData::sm_columnIndexMeleeHitEffect;
// E1D308: using guessed type int LogicCharacterData::sm_columnIndexShadowScaleX;
// E1E698: using guessed type int LogicCharacterData::sm_columnIndexRedAdd;
// E1E944: using guessed type int LogicCharacterData::sm_columnIndexKillCelebrationSound;
// E21394: using guessed type int LogicCharacterData::sm_columnIndexShadowX;
// E21698: using guessed type int LogicCharacterData::sm_columnIndexBoneEffect3;
// E225C4: using guessed type int LogicCharacterData::sm_columnIndexInLeadCelebrationSound;
// E226D0: using guessed type int LogicCharacterData::sm_columnIndexDefenseRating;
// E22E84: using guessed type int LogicCharacterData::sm_columnIndexFlyingHeight;
// E23040: using guessed type int LogicCharacterData::sm_columnIndexUnlockSoundIndex;
// F7B93C: using guessed type int LogicCharacterData::sm_columnIndexDamage;
// F7BCC4: using guessed type int LogicCharacterData::sm_columnIndexUltiChargeUltiMul;
// F7BE34: using guessed type int LogicCharacterData::sm_columnIndexUnlockSound;
// F7D440: using guessed type int LogicCharacterData::sm_columnIndexPet;
// F7EFC4: using guessed type int LogicCharacterData::sm_columnIndexDamageEffect;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A3B4: using guessed type int LogicCharacterData::sm_columnIndexStartSound;
// 1058F6C: using guessed type int LogicCharacterData::sm_columnIndexHeroScreenEmoteX;
// 105A054: using guessed type int LogicCharacterData::sm_columnIndexHasPowerLevels;
// 105A738: using guessed type int LogicCharacterData::sm_columnIndexManualRotations;
// 105B8E0: using guessed type int LogicCharacterData::sm_columnIndexHeroScreenXOffset;
// 105CB20: using guessed type unsigned __int16 comp_index1[2260];
// 105DD48: using guessed type int LogicCharacterData::sm_columnIndexTakeDamageSound;
// 1060718: using guessed type int LogicCharacterData::sm_columnIndexDamagePercentFromAliens;
// 10609A4: using guessed type int LogicCharacterData::sm_columnIndexDisabled;
// 1061478: using guessed type int LogicCharacterData::sm_columnIndexBlueExportName;
// 10628A8: using guessed type int LogicCharacterData::sm_columnIndexLoopedEffect2;
// 106290C: using guessed type int LogicCharacterData::sm_columnIndexShadowExportName;
// 10639E0: using guessed type int LogicCharacterData::sm_columnIndexDeathEffect;
// 106672C: using guessed type int LogicCharacterData::sm_columnIndexHitpoints;
// 1066978: using guessed type int LogicCharacterData::sm_columnIndexHeroScreenScale;
// 1067AAC: using guessed type int LogicCharacterData::sm_columnIndexBlueMul;
// 1069FF8: using guessed type _DWORD LogicELOMath::WIN_CHANCE_TABLE[2001];
// 106BF98: using guessed type int LogicCharacterData::sm_columnIndexBoneEffect2;
// 106CE94: using guessed type int LogicCharacterData::sm_columnIndexShadowScaleY;
// 106F2D4: using guessed type int LogicCharacterData::sm_columnIndexGreenMul;
// 107017C: using guessed type int LogicCharacterData::sm_columnIndexScale;
// 1070D4C: using guessed type int LogicCharacterData::sm_columnIndexPetAutoSpawnDelay;
// 1072968: using guessed type int LogicCharacterData::sm_columnIndexUseColorMod;
// 1081C5C: using guessed type int LogicCharacterData::sm_columnIndexProjectileStartZ;
// 10875A0: using guessed type int LogicCharacterData::sm_columnIndexAttackSound;
// 11E2834: using guessed type int LogicCharacterData::sm_columnIndexCommonSetUpgradeBonus;
// 11E28E0: using guessed type int LogicCharacterData::sm_columnIndexUseThrowingLeftWeaponBoneScaling;
// 11E3264: using guessed type int LogicCharacterData::sm_columnIndexHomeScreenScale;
// 11E3B78: using guessed type int LogicCharacterData::sm_columnIndexUltimateSkill;
// 11EDFC0: using guessed type int LogicCharacterData::sm_columnIndexBoneEffect1;

//----- (00000000005767A0) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getAreaEffect(__int64 a1)
{
  return *(a1 + 136);
}

//----- (0000000000582A54) ----------------------------------------------------
bool __fastcall LogicCharacterData::isTownCrushBoss(__int64 a1)
{
  return *(a1 + 412) == 16;
}

//----- (0000000000597CCC) ----------------------------------------------------
bool __fastcall LogicCharacterData::isTrain(__int64 a1)
{
  return *(a1 + 412) == 13;
}

//----- (00000000005C6F30) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::hasVeryMuchHitpoints(__int64 a1)
{
  return *(a1 + 465);
}

//----- (00000000005C73D0) ----------------------------------------------------
float __fastcall LogicCharacterData::getHeroScreenEmoteY(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexHeroScreenEmoteY);
}
// DC1F94: using guessed type int LogicCharacterData::sm_columnIndexHeroScreenEmoteY;

//----- (00000000005D39CC) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getAutoAttackMode(__int64 a1)
{
  return *(a1 + 416);
}

//----- (00000000005D47CC) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getCommonSetUpgradeBonus(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexCommonSetUpgradeBonus);
}
// 11E2834: using guessed type int LogicCharacterData::sm_columnIndexCommonSetUpgradeBonus;

//----- (00000000005DFA6C) ----------------------------------------------------
bool __fastcall LogicCharacterData::isLockedForChronos(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexLockedForChronos);
}
// E197A8: using guessed type int LogicCharacterData::sm_columnIndexLockedForChronos;

//----- (00000000005E2B10) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getKillCelebrationSound(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getKillCelebrationSound(*(a2 + 168)) )
    return LogicSkinConfData::getKillCelebrationSound(*(a2 + 168));
  else
    return *(a1 + 176);
}

//----- (00000000005F0EB4) ----------------------------------------------------
void *__fastcall LogicCharacterData::getFileName(__int64 a1)
{
  return LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexFileName);
}
// DD7F54: using guessed type unsigned __int16 comp_index0[2914];
// DD9EE8: using guessed type int LogicCharacterData::sm_columnIndexFileName;

//----- (00000000005F33EC) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::isHealer(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 96);
  if ( result )
    return LogicProjectileData::isFriendlyHomingMissile(result);
  return result;
}

//----- (00000000006015D8) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getRareSetUpgradeBonus(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexRareSetUpgradeBonus);
}
// DA8692: using guessed type unsigned __int8 use_table[5144];
// DA9BB4: using guessed type int LogicCharacterData::sm_columnIndexRareSetUpgradeBonus;

//----- (000000000060B794) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getHealthBarOffsetY(__int64 a1)
{
  return *(a1 + 368);
}

//----- (000000000060EBF0) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getBlueAdd(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexBlueAdd);
}
// DF1850: using guessed type int LogicCharacterData::sm_columnIndexBlueAdd;

//----- (00000000006162D8) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getUtilityRating(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexUtilityRating);
}
// D903AC: using guessed type int LogicCharacterData::sm_columnIndexUtilityRating;

//----- (0000000000616B60) ----------------------------------------------------
long double __fastcall LogicCharacterData::destruct(__int64 a1)
{
  __int64 v2; // x20
  long double result; // q0

  v2 = a1 + 312;
  LogicData::destruct(a1);
  *(a1 + 408) = 0;
  *(a1 + 368) = 0;
  *(a1 + 356) = 0;
  *(a1 + 168) = 0;
  __asm { FMOV            V1.4S, #1.0 }
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *v2 = _Q1;
  *(a1 + 328) = 0x3F8000003F800000LL;
  *(a1 + 336) = 0;
  *(a1 + 360) = 0;
  *(v2 + 100) = 0;
  *(a1 + 416) = 0;
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 272) = 0;
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 432) = 0;
  *(a1 + 440) = 0;
  *(a1 + 448) = 0;
  *(a1 + 424) = 0;
  *(a1 + 456) = 0;
  *(a1 + 464) = 0;
  *(a1 + 472) = -1;
  *(a1 + 476) = 0;
  *(a1 + 478) = 0;
  *&result = 0u;
  return result;
}

//----- (0000000000628620) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getProjectileStartZ(__int64 a1)
{
  return *(a1 + 280);
}

//----- (000000000062C910) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getLoopedEffect(__int64 a1)
{
  return *(a1 + 152);
}

//----- (000000000062F11C) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getAutoAttackDamage(__int64 a1)
{
  return LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexDamage);
}
// F7B93C: using guessed type int LogicCharacterData::sm_columnIndexDamage;

//----- (000000000063664C) ----------------------------------------------------
float __fastcall LogicCharacterData::getEndScreenScale(__int64 a1)
{
  return *(a1 + 320);
}

//----- (000000000064A524) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getBoneEffectUse(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getBoneEffectUse(*(a2 + 168)) )
    return LogicSkinConfData::getBoneEffectUse(*(a2 + 168));
  else
    return *(a1 + 448);
}

//----- (000000000065C220) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getMeleeHitEffect(__int64 a1)
{
  return *(a1 + 112);
}

//----- (000000000066C788) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getChargeUltiFromDamage(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexChargeUltiFromDamage);
}
// E0A730: using guessed type int LogicCharacterData::sm_columnIndexChargeUltiFromDamage;

//----- (000000000066CED4) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getFlyingHeight(__int64 a1)
{
  return *(a1 + 292);
}

//----- (00000000006839C8) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::forceAttackAnimationToEnd(__int64 a1)
{
  return *(a1 + 408);
}

//----- (000000000069F080) ----------------------------------------------------
float __fastcall LogicCharacterData::getHeroScreenEmoteX(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexHeroScreenEmoteX);
}
// 1058F6C: using guessed type int LogicCharacterData::sm_columnIndexHeroScreenEmoteX;

//----- (00000000006A4170) ----------------------------------------------------
float __fastcall LogicCharacterData::getFitToBoxScale(__int64 a1)
{
  return *(a1 + 332);
}

//----- (00000000006AC5CC) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getInLeadCelebrationSound(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getInLeadCelebrationSound(*(a2 + 168)) )
    return LogicSkinConfData::getInLeadCelebrationSound(*(a2 + 168));
  else
    return *(a1 + 184);
}

//----- (00000000006C7548) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getFootstepIntervalMS(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexFootstepIntervalMS);
}
// DCBA1C: using guessed type int LogicCharacterData::sm_columnIndexFootstepIntervalMS;

//----- (00000000006DE660) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getRedMul(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexRedMul);
}
// DE32A8: using guessed type int LogicCharacterData::sm_columnIndexRedMul;

//----- (00000000006DF270) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getSpread(__int64 a1)
{
  return *(a1 + 300);
}

//----- (00000000006DF5B0) ----------------------------------------------------
float __fastcall LogicCharacterData::getShadowY(__int64 a1)
{
  return *(a1 + 348);
}

//----- (00000000006E347C) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getTakeDamageSound(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getTakeDamageSound(*(a2 + 168)) )
    return LogicSkinConfData::getTakeDamageSound(*(a2 + 168));
  else
    return *(a1 + 200);
}

//----- (00000000006EB3C0) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getAttackStartEffect(__int64 a1)
{
  return *(a1 + 376);
}

//----- (00000000006EFFC0) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getBlueMul(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexBlueMul);
}
// 1067AAC: using guessed type int LogicCharacterData::sm_columnIndexBlueMul;

//----- (0000000000704FF8) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getRecoilAmount(__int64 a1)
{
  return _e843419(*(a1 + 8), 14303232);
}

//----- (000000000070D54C) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getCarryableData(__int64 a1)
{
  return *(a1 + 88);
}

//----- (0000000000714780) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getDefenseRating(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexDefenseRating);
}
// E226D0: using guessed type int LogicCharacterData::sm_columnIndexDefenseRating;

//----- (000000000072C4EC) ----------------------------------------------------
float __fastcall LogicCharacterData::getGatchaScreenScale(__int64 a1)
{
  return *(a1 + 324);
}

//----- (0000000000730838) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getUnlockSoundIndex(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getUnlockSound(*(a2 + 168)) )
    return 0;
  else
    return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexUnlockSoundIndex);
}
// E23040: using guessed type int LogicCharacterData::sm_columnIndexUnlockSoundIndex;

//----- (000000000073C330) ----------------------------------------------------
float __fastcall LogicCharacterData::getAttackingWeaponScale(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexAttackingWeaponScale) * 0.01;
}
// DDD574: using guessed type int LogicCharacterData::sm_columnIndexAttackingWeaponScale;

//----- (000000000073F508) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getHealthBar(__int64 a1)
{
  return *(a1 + 360);
}

//----- (000000000075D4A0) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getSpeed(__int64 a1)
{
  return *(a1 + 296);
}

//----- (0000000000760D68) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getStartSound(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getStartSound(*(a2 + 168)) )
    return LogicSkinConfData::getStartSound(*(a2 + 168));
  else
    return *(a1 + 192);
}

//----- (0000000000761934) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getHitpoints(__int64 a1)
{
  return LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexHitpoints);
}
// 106672C: using guessed type int LogicCharacterData::sm_columnIndexHitpoints;

//----- (00000000007621D8) ----------------------------------------------------
bool __fastcall LogicCharacterData::shouldFaceCamera(__int64 a1)
{
  int v1; // w8

  v1 = *(a1 + 412);
  if ( v1 == 6 )
    return 1;
  if ( v1 != 4 )
    return 0;
  if ( *(a1 + 136) )
    return 1;
  return *(a1 + 424) != 0;
}

//----- (0000000000769460) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getBoneEffect1(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getBoneEffectUse(*(a2 + 168)) )
    return LogicSkinConfData::getBoneEffect1(*(a2 + 168));
  else
    return *(a1 + 248);
}

//----- (00000000007BF8D0) ----------------------------------------------------
bool __fastcall LogicCharacterData::isTrainingDummy(__int64 a1)
{
  return *(a1 + 412) == 7;
}

//----- (00000000007E0714) ----------------------------------------------------
float __fastcall LogicCharacterData::getShadowScaleY(__int64 a1)
{
  return *(a1 + 340);
}

//----- (00000000007FCE04) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getBoneEffect3(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getBoneEffectUse(*(a2 + 168)) )
    return LogicSkinConfData::getBoneEffect3(*(a2 + 168));
  else
    return *(a1 + 264);
}

//----- (000000000086E9F8) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getSpawnEffect(__int64 a1)
{
  return *(a1 + 128);
}

//----- (0000000000872350) ----------------------------------------------------
void *__fastcall LogicCharacterData::getRedExportName(__int64 a1)
{
  return LogicData::getValueAt(a1, LogicCharacterData::sm_columnIndexRedExportName);
}
// DE2CB8: using guessed type int LogicCharacterData::sm_columnIndexRedExportName;

//----- (00000000008994AC) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getDeathAreaEffect(__int64 a1)
{
  return *(a1 + 144);
}

//----- (00000000008A61D8) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::isDecoy(__int64 a1)
{
  return *(a1 + 409);
}

//----- (00000000008AD654) ----------------------------------------------------
float __fastcall LogicCharacterData::getHeroScreenXOffset(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexHeroScreenXOffset) * 0.01;
}
// 105B8E0: using guessed type int LogicCharacterData::sm_columnIndexHeroScreenXOffset;

//----- (00000000008C0B70) ----------------------------------------------------
bool __fastcall LogicCharacterData::isCarryable(__int64 a1)
{
  return *(a1 + 88) != 0;
}

//----- (00000000008C925C) ----------------------------------------------------
bool __fastcall LogicCharacterData::useColorMod(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexUseColorMod);
}
// 1072968: using guessed type int LogicCharacterData::sm_columnIndexUseColorMod;

//----- (00000000008EBDEC) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getRegeneratePerSecond(__int64 a1)
{
  return LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexRegenerateHpPerSecond);
}
// D9218C: using guessed type int LogicCharacterData::sm_columnIndexRegenerateHpPerSecond;

//----- (00000000008F4F14) ----------------------------------------------------
__int64 LogicCharacterData::getProjectileStartRadius()
{
  return 50;
}

//----- (00000000008F77EC) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getAutoAttackBulletsPerShot(__int64 a1)
{
  return LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexAutoAttackBulletsPerShot);
}
// E1A7C4: using guessed type int LogicCharacterData::sm_columnIndexAutoAttackBulletsPerShot;

//----- (0000000000909628) ----------------------------------------------------
bool __fastcall LogicCharacterData::hasAutoAttack(__int64 a1)
{
  return LogicData::getIntegerValueAt(a1, LogicCharacterData::sm_columnIndexDamage) > 0;
}
// F7B93C: using guessed type int LogicCharacterData::sm_columnIndexDamage;

//----- (000000000090E7FC) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getDeathSound(__int64 a1, __int64 a2)
{
  if ( a2 && LogicSkinConfData::getDeathSound(*(a2 + 168)) )
    return LogicSkinConfData::getDeathSound(*(a2 + 168));
  else
    return *(a1 + 208);
}

//----- (0000000000916A44) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getDryFireEffect(__int64 a1)
{
  return *(a1 + 400);
}

//----- (000000000091DB24) ----------------------------------------------------
bool __fastcall LogicCharacterData::canWalkOverWater(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexCanWalkOverWater);
}
// E0C2F8: using guessed type int LogicCharacterData::sm_columnIndexCanWalkOverWater;

//----- (000000000093013C) ----------------------------------------------------
bool __fastcall LogicCharacterData::isBarrel(__int64 a1)
{
  return *(a1 + 144) && *(a1 + 296) == 0;
}

//----- (0000000000940EC8) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getTwoWeaponAttackEffectOffset(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexTwoWeaponAttackEffectOffset);
}
// DAC2CC: using guessed type int LogicCharacterData::sm_columnIndexTwoWeaponAttackEffectOffset;

//----- (0000000000947A44) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getGreenMul(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexGreenMul);
}
// 106F2D4: using guessed type int LogicCharacterData::sm_columnIndexGreenMul;

//----- (000000000095630C) ----------------------------------------------------
bool __fastcall LogicCharacterData::hasSelfDestruct(__int64 a1)
{
  return *(a1 + 144) && *(a1 + 296) != 0;
}

//----- (00000000009672F0) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getDamagePercentFromAliens(__int64 a1)
{
  __int64 result; // x0

  LODWORD(result) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexDamagePercentFromAliens);
  if ( result )
    return result;
  else
    return 100;
}
// 1060718: using guessed type int LogicCharacterData::sm_columnIndexDamagePercentFromAliens;

//----- (0000000000973E64) ----------------------------------------------------
float __fastcall LogicCharacterData::getShadowX(__int64 a1)
{
  return *(a1 + 344);
}

//----- (000000000097860C) ----------------------------------------------------
__int64 __fastcall LogicCharacterData::getSuperRareSetUpgradeBonus(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCharacterData::sm_columnIndexSuperRareSetUpgradeBonus);
}
// DF7838: using guessed type int LogicCharacterData::sm_columnIndexSuperRareSetUpgradeBonus;

//----- (000000000097A63C) ----------------------------------------------------
float __fastcall LogicCharacterData::getHeroScreenScale(__int64 a1)
{
  return *(a1 + 316);
}

//----- (00000000009DD50C) ----------------------------------------------------
void __fastcall LogicCharacterData::~LogicCharacterData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//----- (0000000000A60654) ----------------------------------------------------
__int64 LogicCharacterData::isCharacter()
{
  return 1;
}
