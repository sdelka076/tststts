//
// Group: LogicSkillData
// Total functions: 60
//

//----- (0000000000193F3C) ----------------------------------------------------
bool __fastcall LogicSkillData::canMoveAtSameTime(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexCanMoveAtSameTime);
}
// 11E2A34: using guessed type int LogicSkillData::sm_columnIndexCanMoveAtSameTime;

//----- (00000000001A8824) ----------------------------------------------------
void __fastcall LogicSkillData::createReferences(__int64 a1)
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
  void *v15; // x0
  bool v16; // w8
  int v17; // w9
  _BYTE v18[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v19; // [xsp+18h] [xbp-18h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicSkillData::resetStatics(Table);
  }
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexProjectile);
  *(a1 + 88) = LogicDataTables::getProjectileByName(ValueAt, a1);
  v4 = CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexSummonedCharacter);
  *(a1 + 96) = LogicDataTables::getCharacterByName(v4, a1);
  v5 = CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexAreaEffectObject);
  *(a1 + 104) = LogicDataTables::getAreaEffectByName(v5, a1);
  v6 = CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexAreaEffectObject2);
  *(a1 + 112) = LogicDataTables::getAreaEffectByName(v6, a1);
  v7 = CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexSpawnedItem);
  *(a1 + 120) = LogicDataTables::getItemByName(v7, a1);
  v8 = CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexUseEffect);
  *(a1 + 128) = LogicDataTables::getEffectByName(v8, a1);
  v9 = CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexEndEffect);
  *(a1 + 136) = LogicDataTables::getEffectByName(v9, a1);
  v10 = CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexAttackEffect);
  *(a1 + 144) = LogicDataTables::getEffectByName(v10, a1);
  v11 = CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexLoopEffect);
  *(a1 + 152) = LogicDataTables::getEffectByName(v11, a1);
  v12 = CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexLoopEffect2);
  *(a1 + 160) = LogicDataTables::getEffectByName(v12, a1);
  v13 = CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexChargeMoveSound);
  *(a1 + 168) = LogicDataTables::getSoundByName(v13, a1);
  *(a1 + 196) = CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexSkillCanChange);
  *(a1 + 200) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexMaxCharge);
  *(a1 + 205) = CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexShotTimerBar);
  v14 = CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexSecondaryProjectile);
  *(a1 + 176) = LogicDataTables::getProjectileByName(v14, a1);
  *(a1 + 184) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexChargedShotCount);
  *(a1 + 188) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexDamageModifier);
  *(a1 + 208) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexForceValidTile);
  *(a1 + 212) = CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexHoldToShoot);
  v15 = LogicData::getValueAt(a1, LogicSkillData::sm_columnIndexBehaviorType);
  String::String(v18, v15);
  if ( !String::equals(v18, "Attack") )
  {
    if ( String::equals(v18, "Blink") )
    {
      v17 = 1;
    }
    else if ( String::equals(v18, "Charge") )
    {
      v17 = 2;
    }
    else if ( String::equals(v18, "TransformMinion") )
    {
      v17 = 4;
    }
    else if ( String::equals(v18, "BuffMinion") )
    {
      v17 = 5;
    }
    else if ( String::equals(v18, "Invisibility") )
    {
      v17 = 3;
    }
    else if ( String::equals(v18, "Ww") )
    {
      v17 = 8;
    }
    else if ( String::equals(v18, "Shield") )
    {
      v17 = 7;
    }
    else if ( String::equals(v18, "Rage") )
    {
      v17 = 6;
    }
    else if ( String::equals(v18, "AreaBuff") )
    {
      v17 = 9;
    }
    else
    {
      if ( !String::equals(v18, "ChangeProjectile") )
      {
        Debugger::error("Skill has invalid behavior type!");
        if ( *(a1 + 192) )
        {
          v16 = 0;
          goto LABEL_27;
        }
        goto LABEL_5;
      }
      v17 = 10;
    }
    v16 = 0;
    *(a1 + 192) = v17;
    goto LABEL_27;
  }
  *(a1 + 192) = 0;
LABEL_5:
  v16 = CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexChargeSpeed) > 0;
LABEL_27:
  *(a1 + 204) = v16;
  String::~String(v18);
}
// D9177C: using guessed type int LogicSkillData::sm_columnIndexSummonedCharacter;
// D91BD8: using guessed type int LogicSkillData::sm_columnIndexUseEffect;
// D9FA10: using guessed type int LogicSkillData::sm_columnIndexSpawnedItem;
// DC3EF4: using guessed type int LogicSkillData::sm_columnIndexAreaEffectObject;
// DD7F54: using guessed type unsigned __int16 comp_index0[2914];
// DD9744: using guessed type int LogicSkillData::sm_columnIndexChargedShotCount;
// DDAF64: using guessed type int LogicSkillData::sm_columnIndexForceValidTile;
// DFBE2C: using guessed type int LogicSkillData::sm_columnIndexLoopEffect2;
// E10620: using guessed type int LogicSkillData::sm_columnIndexSkillCanChange;
// E19EB0: using guessed type int LogicSkillData::sm_columnIndexProjectile;
// E21764: using guessed type int LogicSkillData::sm_columnIndexAreaEffectObject2;
// E22630: using guessed type int LogicSkillData::sm_columnIndexDamageModifier;
// E23618: using guessed type int LogicSkillData::sm_columnIndexShotTimerBar;
// F7B96C: using guessed type int LogicSkillData::sm_columnIndexEndEffect;
// 10590E0: using guessed type int LogicSkillData::sm_columnIndexSecondaryProjectile;
// 105AB1C: using guessed type int LogicSkillData::sm_columnIndexChargeSpeed;
// 105CB20: using guessed type unsigned __int16 comp_index1[2260];
// 105DD3C: using guessed type int LogicSkillData::sm_columnIndexMaxCharge;
// 10610CC: using guessed type int LogicSkillData::sm_columnIndexBehaviorType;
// 10634F4: using guessed type int LogicSkillData::sm_columnIndexChargeMoveSound;
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069AD0: using guessed type int LogicSkillData::sm_columnIndexHoldToShoot;
// 1072364: using guessed type int LogicSkillData::sm_columnIndexAttackEffect;
// 11E2264: using guessed type int LogicSkillData::sm_columnIndexLoopEffect;

//----- (00000000001A95BC) ----------------------------------------------------
bool __fastcall LogicSkillData::shouldFaceMovement(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexFaceMovement);
}
// DF3148: using guessed type int LogicSkillData::sm_columnIndexFaceMovement;

//----- (000000000022DC3C) ----------------------------------------------------
__int64 __fastcall LogicSkillData::isPositionalTargeted(__int64 a1)
{
  int IntegerValueAt; // w0
  int isTargetedJumpCharge; // w20
  __int64 v4; // x0
  int TravelType; // w0
  __int64 v6; // x9
  _BOOL4 v7; // w8

  if ( *(a1 + 192) != 2 )
  {
    isTargetedJumpCharge = 0;
    v4 = *(a1 + 88);
    if ( v4 )
      goto LABEL_3;
LABEL_7:
    v7 = 0;
    return (isTargetedJumpCharge | v7) & 1;
  }
  IntegerValueAt = CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexChargeType);
  isTargetedJumpCharge = LogicGamePlayUtil::isTargetedJumpCharge(IntegerValueAt);
  v4 = *(a1 + 88);
  if ( !v4 )
    goto LABEL_7;
LABEL_3:
  TravelType = LogicProjectileData::getTravelType(v4);
  v6 = *(a1 + 88);
  v7 = TravelType == 6;
  if ( v6 && *(v6 + 136) )
    return 1;
  return (isTargetedJumpCharge | v7) & 1;
}
// E0C270: using guessed type int LogicSkillData::sm_columnIndexChargeType;

//----- (00000000002531A8) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getSpawnedItem(__int64 a1)
{
  return *(a1 + 120);
}

//----- (0000000000297E90) ----------------------------------------------------
bool __fastcall LogicSkillData::alwaysCastAtMaxRange(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexAlwaysCastAtMaxRange);
}
// DC1620: using guessed type int LogicSkillData::sm_columnIndexAlwaysCastAtMaxRange;

//----- (000000000029FB1C) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getChargeType(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexChargeType);
}
// E0C270: using guessed type int LogicSkillData::sm_columnIndexChargeType;

//----- (00000000002BB848) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getMaxCharge(__int64 a1)
{
  return *(a1 + 200);
}

//----- (0000000000321A74) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getMsBetweenAttacks(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexMsBetweenAttacks);
}
// 106CB0C: using guessed type int LogicSkillData::sm_columnIndexMsBetweenAttacks;

//----- (000000000035C028) ----------------------------------------------------
bool __fastcall LogicSkillData::isTargeted(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexTargeted);
}
// 10880D4: using guessed type int LogicSkillData::sm_columnIndexTargeted;

//----- (0000000000390584) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getProjectile(__int64 a1)
{
  return *(a1 + 88);
}

//----- (0000000000391318) ----------------------------------------------------
void *__fastcall LogicSkillData::getButtonSWF(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexButtonSWF);
}
// 10670E0: using guessed type int LogicSkillData::sm_columnIndexButtonSWF;

//----- (0000000000391784) ----------------------------------------------------
bool __fastcall LogicSkillData::hasMovementBasedAutoshoot(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexMovementBasedAutoshoot);
}
// DFEB34: using guessed type int LogicSkillData::sm_columnIndexMovementBasedAutoshoot;

//----- (0000000000396A5C) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getChargePushBack(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexChargePushBack);
}
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9BC84: using guessed type int LogicSkillData::sm_columnIndexChargePushBack;

//----- (00000000003B3368) ----------------------------------------------------
__int64 __fastcall LogicSkillData::shouldShowTimerBar(__int64 a1)
{
  return *(a1 + 205);
}

//----- (00000000003FBC44) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getRangeInputScale(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexRangeInputScale);
}
// DFB0D4: using guessed type int LogicSkillData::sm_columnIndexRangeInputScale;

//----- (00000000003FD61C) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getNumBulletsInOneAttack(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexNumBulletsInOneAttack);
}
// 1062910: using guessed type int LogicSkillData::sm_columnIndexNumBulletsInOneAttack;

//----- (000000000041D0C4) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getCooldown(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexCooldown);
}
// E05E04: using guessed type _DWORD comp_data[1464];
// E07F00: using guessed type int LogicSkillData::sm_columnIndexCooldown;

//----- (0000000000428988) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getCastingRangeTiles(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexCastingRange);
}
// F7BE64: using guessed type int LogicSkillData::sm_columnIndexCastingRange;

//----- (0000000000459F50) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getAreaEffectObject2(__int64 a1)
{
  return *(a1 + 112);
}

//----- (00000000004637B8) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getAttackPattern(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexAttackPattern);
}
// DF8540: using guessed type int LogicSkillData::sm_columnIndexAttackPattern;

//----- (000000000046416C) ----------------------------------------------------
bool __fastcall LogicSkillData::getExecuteFirstAttackImmediately(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexExecuteFirstAttackImmediately);
}
// 11E2CA8: using guessed type int LogicSkillData::sm_columnIndexExecuteFirstAttackImmediately;

//----- (0000000000469888) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getSummonedCharacter(__int64 a1)
{
  return *(a1 + 96);
}

//----- (0000000000469F8C) ----------------------------------------------------
bool __fastcall LogicSkillData::isMultiShot(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexMultiShot);
}
// E100CC: using guessed type int LogicSkillData::sm_columnIndexMultiShot;

//----- (0000000000488440) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getAreaEffectObject(__int64 a1)
{
  return *(a1 + 104);
}

//----- (000000000048E2BC) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getChargeMoveSound(__int64 a1)
{
  return *(a1 + 168);
}

//----- (000000000055D018) ----------------------------------------------------
void *__fastcall LogicSkillData::getButtonExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexButtonExportName);
}
// 1087364: using guessed type int LogicSkillData::sm_columnIndexButtonExportName;

//----- (000000000055E3C0) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getDamageModifier(__int64 a1)
{
  return *(a1 + 188);
}

//----- (000000000056E32C) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getEndEffect(__int64 a1)
{
  return *(a1 + 136);
}

//----- (000000000057178C) ----------------------------------------------------
long double __fastcall LogicSkillData::destruct(__int64 a1)
{
  long double result; // q0

  LogicData::destruct(a1);
  *(a1 + 200) = 0;
  *(a1 + 204) = 0;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 181) = 0u;
  *(a1 + 208) = -1;
  *(a1 + 212) = 0;
  *&result = 0u;
  return result;
}

//----- (0000000000596488) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getCastingTime(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexCastingTime);
}
// DDB72C: using guessed type int LogicSkillData::sm_columnIndexCastingTime;

//----- (000000000059C3C0) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getChargedShotCount(__int64 a1)
{
  return *(a1 + 184);
}

//----- (00000000005DFC3C) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getSecondaryProjectile(__int64 a1)
{
  return *(a1 + 176);
}

//----- (00000000005E22E0) ----------------------------------------------------
bool __fastcall LogicSkillData::canAutoShoot(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexCanAutoShoot);
}
// 11E0A14: using guessed type int LogicSkillData::sm_columnIndexCanAutoShoot;

//----- (00000000005EB054) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getChargeSpeed(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexChargeSpeed);
}
// 105AB1C: using guessed type int LogicSkillData::sm_columnIndexChargeSpeed;

//----- (00000000006033B0) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getAttackEffect(__int64 a1)
{
  return *(a1 + 144);
}

//----- (0000000000616870) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getCastingRangeVisualAdd(__int64 a1)
{
  __int64 v2; // x0
  int v4; // w8
  int ScaleEnd; // w0

  v2 = *(a1 + 88);
  if ( v2 )
  {
    if ( LogicProjectileData::getScaleEnd(v2) == 100 )
    {
      return LogicProjectileData::getRadius(*(a1 + 88));
    }
    else
    {
      ScaleEnd = LogicProjectileData::getScaleEnd(*(a1 + 88));
      return ((LogicProjectileData::getRadius(*(a1 + 88)) * ScaleEnd) / 100);
    }
  }
  else
  {
    v4 = *(a1 + 192);
    if ( (v4 == 8 || v4 == 2)
      && (CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexChargeType) == 1
       || CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexChargeType) == 4
       || CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexChargeType) == 7) )
    {
      return 300;
    }
    else
    {
      return 0;
    }
  }
}
// E0C270: using guessed type int LogicSkillData::sm_columnIndexChargeType;

//----- (0000000000623810) ----------------------------------------------------
__int64 __fastcall LogicSkillData::chargesUpAttack(__int64 a1)
{
  return *(a1 + 204);
}

//----- (0000000000640164) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getLevelCount(__int64 a1)
{
  return CSVRow::getLongestArraySize(*(a1 + 8));
}

//----- (0000000000661440) ----------------------------------------------------
__int64 __fastcall LogicSkillData::skillCanChange(__int64 a1)
{
  return *(a1 + 196);
}

//----- (0000000000665248) ----------------------------------------------------
// Alternative name is '_ZN14LogicSkillDataC1EP6CSVRowP14LogicDataTable'
long double __fastcall LogicSkillData::LogicSkillData(__int64 a1, __int64 a2, __int64 a3)
{
  long double result; // q0

  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D36368;
  *(a1 + 200) = 0;
  *(a1 + 204) = 0;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 181) = 0u;
  *(a1 + 208) = -1;
  *(a1 + 212) = 0;
  *&result = 0u;
  return result;
}
// D36368: using guessed type void (__fastcall *off_D36368[2])(LogicData *__hidden this);

//----- (00000000006AC464) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getRechargeTime(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexRechargeTime);
}
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 10699B8: using guessed type int LogicSkillData::sm_columnIndexRechargeTime;

//----- (00000000006CA2E4) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getSpread(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexSpread);
}
// F7B620: using guessed type int LogicSkillData::sm_columnIndexSpread;

//----- (00000000006D6D98) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getDamage(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexDamage);
}
// E1005C: using guessed type int LogicSkillData::sm_columnIndexDamage;

//----- (00000000006D71DC) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getVisualCastingRange(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexVisualCastingRange);
}
// DF17F0: using guessed type int LogicSkillData::sm_columnIndexVisualCastingRange;

//----- (0000000000705008) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getLoopEffect(__int64 a1)
{
  return *(a1 + 152);
}

//----- (000000000074FF5C) ----------------------------------------------------
bool __fastcall LogicSkillData::shouldBreakInvisibilityOnAttack(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexBreakInvisibilityOnAttack);
}
// E109DC: using guessed type int LogicSkillData::sm_columnIndexBreakInvisibilityOnAttack;

//----- (0000000000763C48) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getActiveTime(__int64 a1)
{
  __int64 result; // x0

  LODWORD(result) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexActiveTime);
  if ( result )
    return result;
  else
    return 1;
}
// 1067078: using guessed type int LogicSkillData::sm_columnIndexActiveTime;

//----- (000000000076A408) ----------------------------------------------------
bool __fastcall LogicSkillData::getTwoGuns(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexTwoGuns);
}
// E0D99C: using guessed type int LogicSkillData::sm_columnIndexTwoGuns;

//----- (00000000007B4488) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getNumSpawns(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexNumSpawns);
}
// E213A8: using guessed type int LogicSkillData::sm_columnIndexNumSpawns;

//----- (00000000007DC1D8) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getUseEffect(__int64 a1)
{
  return *(a1 + 128);
}

//----- (00000000007F8F40) ----------------------------------------------------
bool __fastcall LogicSkillData::shouldAllowAimOutsideMap(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexAllowAimOutsideMap);
}
// DA4EC4: using guessed type int LogicSkillData::sm_columnIndexAllowAimOutsideMap;

//----- (00000000007FACDC) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getSeeInvisibilityDistance(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexSeeInvisibilityDistance);
}
// E22EA0: using guessed type int LogicSkillData::sm_columnIndexSeeInvisibilityDistance;

//----- (000000000085BAC8) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getMaxCastingRangeTiles(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexMaxCastingRange);
}
// E1CCE4: using guessed type int LogicSkillData::sm_columnIndexMaxCastingRange;

//----- (00000000008975C0) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getLoopEffect2(__int64 a1)
{
  return *(a1 + 160);
}

//----- (00000000008A0EB4) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getPercentDamage(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexPercentDamage);
}
// DF7B54: using guessed type int LogicSkillData::sm_columnIndexPercentDamage;

//----- (00000000008B4070) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getChargeUpTimeMs(__int64 a1)
{
  if ( *(a1 + 204) )
    return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexChargeSpeed);
  else
    return 0;
}
// 105AB1C: using guessed type int LogicSkillData::sm_columnIndexChargeSpeed;

//----- (00000000008F55F0) ----------------------------------------------------
void __fastcall LogicSkillData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-378h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-368h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-358h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-348h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-338h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-328h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-318h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-308h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-2F8h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-2E8h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-2D8h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-2C8h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-2B8h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-2A8h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-298h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-288h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-278h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-268h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-258h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-248h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-238h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-228h] BYREF
  _BYTE v24[16]; // [xsp+168h] [xbp-218h] BYREF
  _BYTE v25[16]; // [xsp+178h] [xbp-208h] BYREF
  _BYTE v26[16]; // [xsp+188h] [xbp-1F8h] BYREF
  _BYTE v27[16]; // [xsp+198h] [xbp-1E8h] BYREF
  _BYTE v28[16]; // [xsp+1A8h] [xbp-1D8h] BYREF
  _BYTE v29[16]; // [xsp+1B8h] [xbp-1C8h] BYREF
  _BYTE v30[16]; // [xsp+1C8h] [xbp-1B8h] BYREF
  _BYTE v31[16]; // [xsp+1D8h] [xbp-1A8h] BYREF
  _BYTE v32[16]; // [xsp+1E8h] [xbp-198h] BYREF
  _BYTE v33[16]; // [xsp+1F8h] [xbp-188h] BYREF
  _BYTE v34[16]; // [xsp+208h] [xbp-178h] BYREF
  _BYTE v35[16]; // [xsp+218h] [xbp-168h] BYREF
  _BYTE v36[16]; // [xsp+228h] [xbp-158h] BYREF
  _BYTE v37[16]; // [xsp+238h] [xbp-148h] BYREF
  _BYTE v38[16]; // [xsp+248h] [xbp-138h] BYREF
  _BYTE v39[16]; // [xsp+258h] [xbp-128h] BYREF
  _BYTE v40[16]; // [xsp+268h] [xbp-118h] BYREF
  _BYTE v41[16]; // [xsp+278h] [xbp-108h] BYREF
  _BYTE v42[16]; // [xsp+288h] [xbp-F8h] BYREF
  _BYTE v43[16]; // [xsp+298h] [xbp-E8h] BYREF
  _BYTE v44[16]; // [xsp+2A8h] [xbp-D8h] BYREF
  _BYTE v45[16]; // [xsp+2B8h] [xbp-C8h] BYREF
  _BYTE v46[16]; // [xsp+2C8h] [xbp-B8h] BYREF
  _BYTE v47[16]; // [xsp+2D8h] [xbp-A8h] BYREF
  _BYTE v48[16]; // [xsp+2E8h] [xbp-98h] BYREF
  _BYTE v49[16]; // [xsp+2F8h] [xbp-88h] BYREF
  _BYTE v50[16]; // [xsp+308h] [xbp-78h] BYREF
  _BYTE v51[16]; // [xsp+318h] [xbp-68h] BYREF
  _BYTE v52[16]; // [xsp+328h] [xbp-58h] BYREF
  _BYTE v53[16]; // [xsp+338h] [xbp-48h] BYREF
  _BYTE v54[16]; // [xsp+348h] [xbp-38h] BYREF
  __int64 v55; // [xsp+358h] [xbp-28h]

  v55 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v54, "Targeted");
  LogicSkillData::sm_columnIndexTargeted = CSVTable::getColumnIndexByName(a1, v54);
  String::~String(v54);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexTargeted) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v53, "Cooldown");
  LogicSkillData::sm_columnIndexCooldown = CSVTable::getColumnIndexByName(a1, v53);
  String::~String(v53);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexCooldown) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v52, "ActiveTime");
  LogicSkillData::sm_columnIndexActiveTime = CSVTable::getColumnIndexByName(a1, v52);
  String::~String(v52);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexActiveTime) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v51, "CastingTime");
  LogicSkillData::sm_columnIndexCastingTime = CSVTable::getColumnIndexByName(a1, v51);
  String::~String(v51);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexCastingTime) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v50, "CastingRange");
  LogicSkillData::sm_columnIndexCastingRange = CSVTable::getColumnIndexByName(a1, v50);
  String::~String(v50);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexCastingRange) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v49, "RangeInputScale");
  LogicSkillData::sm_columnIndexRangeInputScale = CSVTable::getColumnIndexByName(a1, v49);
  String::~String(v49);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexRangeInputScale) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v48, "MaxCastingRange");
  LogicSkillData::sm_columnIndexMaxCastingRange = CSVTable::getColumnIndexByName(a1, v48);
  String::~String(v48);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexMaxCastingRange) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v47, "AllowAimOutsideMap");
  LogicSkillData::sm_columnIndexAllowAimOutsideMap = CSVTable::getColumnIndexByName(a1, v47);
  String::~String(v47);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexAllowAimOutsideMap) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v46, "Damage");
  LogicSkillData::sm_columnIndexDamage = CSVTable::getColumnIndexByName(a1, v46);
  String::~String(v46);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexDamage) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v45, "PercentDamage");
  LogicSkillData::sm_columnIndexPercentDamage = CSVTable::getColumnIndexByName(a1, v45);
  String::~String(v45);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexPercentDamage) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v44, "MsBetweenAttacks");
  LogicSkillData::sm_columnIndexMsBetweenAttacks = CSVTable::getColumnIndexByName(a1, v44);
  String::~String(v44);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexMsBetweenAttacks) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v43, "Spread");
  LogicSkillData::sm_columnIndexSpread = CSVTable::getColumnIndexByName(a1, v43);
  String::~String(v43);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexSpread) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v42, "AttackPattern");
  LogicSkillData::sm_columnIndexAttackPattern = CSVTable::getColumnIndexByName(a1, v42);
  String::~String(v42);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexAttackPattern) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v41, "NumBulletsInOneAttack");
  LogicSkillData::sm_columnIndexNumBulletsInOneAttack = CSVTable::getColumnIndexByName(a1, v41);
  String::~String(v41);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexNumBulletsInOneAttack) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v40, "TwoGuns");
  LogicSkillData::sm_columnIndexTwoGuns = CSVTable::getColumnIndexByName(a1, v40);
  String::~String(v40);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexTwoGuns) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v39, "ExecuteFirstAttackImmediately");
  LogicSkillData::sm_columnIndexExecuteFirstAttackImmediately = CSVTable::getColumnIndexByName(a1, v39);
  String::~String(v39);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexExecuteFirstAttackImmediately) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v38, "ChargePushback");
  LogicSkillData::sm_columnIndexChargePushBack = CSVTable::getColumnIndexByName(a1, v38);
  String::~String(v38);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexChargePushBack) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v37, "ChargeSpeed");
  LogicSkillData::sm_columnIndexChargeSpeed = CSVTable::getColumnIndexByName(a1, v37);
  String::~String(v37);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexChargeSpeed) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v36, "ChargeType");
  LogicSkillData::sm_columnIndexChargeType = CSVTable::getColumnIndexByName(a1, v36);
  String::~String(v36);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexChargeType) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v35, "NumSpawns");
  LogicSkillData::sm_columnIndexNumSpawns = CSVTable::getColumnIndexByName(a1, v35);
  String::~String(v35);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexNumSpawns) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v34, "MaxSpawns");
  LogicSkillData::sm_columnIndexMaxSpawns = CSVTable::getColumnIndexByName(a1, v34);
  String::~String(v34);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexMaxSpawns) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v33, "Projectile");
  LogicSkillData::sm_columnIndexProjectile = CSVTable::getColumnIndexByName(a1, v33);
  String::~String(v33);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexProjectile) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v32, "SummonedCharacter");
  LogicSkillData::sm_columnIndexSummonedCharacter = CSVTable::getColumnIndexByName(a1, v32);
  String::~String(v32);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexSummonedCharacter) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v31, "AreaEffectObject");
  LogicSkillData::sm_columnIndexAreaEffectObject = CSVTable::getColumnIndexByName(a1, v31);
  String::~String(v31);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexAreaEffectObject) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v30, "AreaEffectObject2");
  LogicSkillData::sm_columnIndexAreaEffectObject2 = CSVTable::getColumnIndexByName(a1, v30);
  String::~String(v30);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexAreaEffectObject2) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v29, "SpawnedItem");
  LogicSkillData::sm_columnIndexSpawnedItem = CSVTable::getColumnIndexByName(a1, v29);
  String::~String(v29);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexSpawnedItem) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v28, "BehaviorType");
  LogicSkillData::sm_columnIndexBehaviorType = CSVTable::getColumnIndexByName(a1, v28);
  String::~String(v28);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexBehaviorType) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v27, "UseEffect");
  LogicSkillData::sm_columnIndexUseEffect = CSVTable::getColumnIndexByName(a1, v27);
  String::~String(v27);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexUseEffect) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v26, "EndEffect");
  LogicSkillData::sm_columnIndexEndEffect = CSVTable::getColumnIndexByName(a1, v26);
  String::~String(v26);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexEndEffect) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v25, "AttackEffect");
  LogicSkillData::sm_columnIndexAttackEffect = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexAttackEffect) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v24, "LoopEffect");
  LogicSkillData::sm_columnIndexLoopEffect = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexLoopEffect) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v23, "LoopEffect2");
  LogicSkillData::sm_columnIndexLoopEffect2 = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexLoopEffect2) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v22, "ChargeMoveSound");
  LogicSkillData::sm_columnIndexChargeMoveSound = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexChargeMoveSound) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v21, "ButtonSWF");
  LogicSkillData::sm_columnIndexButtonSWF = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexButtonSWF) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v20, "ButtonExportName");
  LogicSkillData::sm_columnIndexButtonExportName = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexButtonExportName) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v19, "AlwaysCastAtMaxRange");
  LogicSkillData::sm_columnIndexAlwaysCastAtMaxRange = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexAlwaysCastAtMaxRange) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v18, "RechargeTime");
  LogicSkillData::sm_columnIndexRechargeTime = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexRechargeTime) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v17, "MaxCharge");
  LogicSkillData::sm_columnIndexMaxCharge = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexMaxCharge) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v16, "CanMoveAtSameTime");
  LogicSkillData::sm_columnIndexCanMoveAtSameTime = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexCanMoveAtSameTime) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v15, "CanAutoShoot");
  LogicSkillData::sm_columnIndexCanAutoShoot = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexCanAutoShoot) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v14, "MultiShot");
  LogicSkillData::sm_columnIndexMultiShot = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexMultiShot) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v13, "SkillCanChange");
  LogicSkillData::sm_columnIndexSkillCanChange = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexSkillCanChange) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v12, "BreakInvisibilityOnAttack");
  LogicSkillData::sm_columnIndexBreakInvisibilityOnAttack = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexBreakInvisibilityOnAttack) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v11, "SeeInvisibilityDistance");
  LogicSkillData::sm_columnIndexSeeInvisibilityDistance = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexSeeInvisibilityDistance) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v10, "ShowTimerBar");
  LogicSkillData::sm_columnIndexShotTimerBar = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexShotTimerBar) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v9, "SecondaryProjectile");
  LogicSkillData::sm_columnIndexSecondaryProjectile = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexSecondaryProjectile) )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v8, "ChargedShotCount");
  LogicSkillData::sm_columnIndexChargedShotCount = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexChargedShotCount) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v7, "DamageModifier");
  LogicSkillData::sm_columnIndexDamageModifier = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexDamageModifier) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v6, "RangeVisual");
  LogicSkillData::sm_columnIndexVisualCastingRange = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexVisualCastingRange) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v5, "ForceValidTile");
  LogicSkillData::sm_columnIndexForceValidTile = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexForceValidTile) != 1 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v4, "FaceMovement");
  LogicSkillData::sm_columnIndexFaceMovement = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexFaceMovement) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v3, "MovementBasedAutoshoot");
  LogicSkillData::sm_columnIndexMovementBasedAutoshoot = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexMovementBasedAutoshoot) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
  String::String(v2, "HoldToShoot");
  LogicSkillData::sm_columnIndexHoldToShoot = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicSkillData::sm_columnIndexHoldToShoot) != 2 )
    Debugger::error(&str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11534);
}
// D9177C: using guessed type int LogicSkillData::sm_columnIndexSummonedCharacter;
// D91BD8: using guessed type int LogicSkillData::sm_columnIndexUseEffect;
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9BC84: using guessed type int LogicSkillData::sm_columnIndexChargePushBack;
// D9FA10: using guessed type int LogicSkillData::sm_columnIndexSpawnedItem;
// DA4EC4: using guessed type int LogicSkillData::sm_columnIndexAllowAimOutsideMap;
// DC1620: using guessed type int LogicSkillData::sm_columnIndexAlwaysCastAtMaxRange;
// DC3EF4: using guessed type int LogicSkillData::sm_columnIndexAreaEffectObject;
// DD7F54: using guessed type unsigned __int16 comp_index0[2914];
// DD9744: using guessed type int LogicSkillData::sm_columnIndexChargedShotCount;
// DDAF64: using guessed type int LogicSkillData::sm_columnIndexForceValidTile;
// DDB72C: using guessed type int LogicSkillData::sm_columnIndexCastingTime;
// DF17F0: using guessed type int LogicSkillData::sm_columnIndexVisualCastingRange;
// DF3148: using guessed type int LogicSkillData::sm_columnIndexFaceMovement;
// DF7B54: using guessed type int LogicSkillData::sm_columnIndexPercentDamage;
// DF8540: using guessed type int LogicSkillData::sm_columnIndexAttackPattern;
// DFB0D4: using guessed type int LogicSkillData::sm_columnIndexRangeInputScale;
// DFBE2C: using guessed type int LogicSkillData::sm_columnIndexLoopEffect2;
// DFEB34: using guessed type int LogicSkillData::sm_columnIndexMovementBasedAutoshoot;
// E05E04: using guessed type _DWORD comp_data[1464];
// E07F00: using guessed type int LogicSkillData::sm_columnIndexCooldown;
// E0A898: using guessed type int LogicSkillData::sm_columnIndexMaxSpawns;
// E0C270: using guessed type int LogicSkillData::sm_columnIndexChargeType;
// E0D99C: using guessed type int LogicSkillData::sm_columnIndexTwoGuns;
// E1005C: using guessed type int LogicSkillData::sm_columnIndexDamage;
// E100CC: using guessed type int LogicSkillData::sm_columnIndexMultiShot;
// E10620: using guessed type int LogicSkillData::sm_columnIndexSkillCanChange;
// E109DC: using guessed type int LogicSkillData::sm_columnIndexBreakInvisibilityOnAttack;
// E19EB0: using guessed type int LogicSkillData::sm_columnIndexProjectile;
// E1CCE4: using guessed type int LogicSkillData::sm_columnIndexMaxCastingRange;
// E213A8: using guessed type int LogicSkillData::sm_columnIndexNumSpawns;
// E21764: using guessed type int LogicSkillData::sm_columnIndexAreaEffectObject2;
// E22630: using guessed type int LogicSkillData::sm_columnIndexDamageModifier;
// E22EA0: using guessed type int LogicSkillData::sm_columnIndexSeeInvisibilityDistance;
// E23618: using guessed type int LogicSkillData::sm_columnIndexShotTimerBar;
// F7B620: using guessed type int LogicSkillData::sm_columnIndexSpread;
// F7B96C: using guessed type int LogicSkillData::sm_columnIndexEndEffect;
// F7BE64: using guessed type int LogicSkillData::sm_columnIndexCastingRange;
// 10590E0: using guessed type int LogicSkillData::sm_columnIndexSecondaryProjectile;
// 105AB1C: using guessed type int LogicSkillData::sm_columnIndexChargeSpeed;
// 105CB20: using guessed type unsigned __int16 comp_index1[2260];
// 105DD3C: using guessed type int LogicSkillData::sm_columnIndexMaxCharge;
// 10610CC: using guessed type int LogicSkillData::sm_columnIndexBehaviorType;
// 1062910: using guessed type int LogicSkillData::sm_columnIndexNumBulletsInOneAttack;
// 10634F4: using guessed type int LogicSkillData::sm_columnIndexChargeMoveSound;
// 1067078: using guessed type int LogicSkillData::sm_columnIndexActiveTime;
// 10670E0: using guessed type int LogicSkillData::sm_columnIndexButtonSWF;
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 10699B8: using guessed type int LogicSkillData::sm_columnIndexRechargeTime;
// 1069AD0: using guessed type int LogicSkillData::sm_columnIndexHoldToShoot;
// 106CB0C: using guessed type int LogicSkillData::sm_columnIndexMsBetweenAttacks;
// 1072364: using guessed type int LogicSkillData::sm_columnIndexAttackEffect;
// 1087364: using guessed type int LogicSkillData::sm_columnIndexButtonExportName;
// 10880D4: using guessed type int LogicSkillData::sm_columnIndexTargeted;
// 11E0A14: using guessed type int LogicSkillData::sm_columnIndexCanAutoShoot;
// 11E2264: using guessed type int LogicSkillData::sm_columnIndexLoopEffect;
// 11E2A34: using guessed type int LogicSkillData::sm_columnIndexCanMoveAtSameTime;
// 11E2CA8: using guessed type int LogicSkillData::sm_columnIndexExecuteFirstAttackImmediately;

//----- (00000000009112E8) ----------------------------------------------------
__int64 __fastcall LogicSkillData::getMaxSpawns(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkillData::sm_columnIndexMaxSpawns);
}
// E0A898: using guessed type int LogicSkillData::sm_columnIndexMaxSpawns;

//----- (000000000097EB58) ----------------------------------------------------
void __fastcall LogicSkillData::~LogicSkillData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
