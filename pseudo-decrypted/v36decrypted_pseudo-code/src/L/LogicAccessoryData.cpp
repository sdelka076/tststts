//
// Group: LogicAccessoryData
// Total functions: 48
//

//----- (0000000000232350) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getSubType(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexSubType);
}
// DB2FB0: using guessed type int LogicAccessoryData::sm_columnIndexSubType;

//----- (000000000023DAD0) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getShieldTicks(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexShieldTicks);
}
// DF4718: using guessed type int LogicAccessoryData::sm_columnIndexShieldTicks;

//----- (000000000023F910) ----------------------------------------------------
void *__fastcall LogicAccessoryData::getAreaEffect(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexAreaEffect);
}
// 106C150: using guessed type int LogicAccessoryData::sm_columnIndexAreaEffect;

//----- (000000000025213C) ----------------------------------------------------
void *__fastcall LogicAccessoryData::getLoopingEffect(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexLoopingEffect);
}
// 1059674: using guessed type int LogicAccessoryData::sm_columnIndexLoopingEffect;

//----- (0000000000261540) ----------------------------------------------------
bool __fastcall LogicAccessoryData::getSetAttackAngle(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexSetAttackAngle);
}
// 101B4D0: using guessed type int LogicAccessoryData::sm_columnIndexSetAttackAngle;

//----- (0000000000268C58) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getSpeedBoostTicks(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexSpeedBoostTicks);
}
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// E05758: using guessed type int LogicAccessoryData::sm_columnIndexSpeedBoostTicks;

//----- (000000000028C270) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getCustomValue2(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexCustomValue2);
}
// E0D61C: using guessed type int LogicAccessoryData::sm_columnIndexCustomValue2;

//----- (0000000000298728) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getCustomValue4(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexCustomValue4);
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEA20: using guessed type int LogicAccessoryData::sm_columnIndexCustomValue4;

//----- (00000000002A730C) ----------------------------------------------------
void *__fastcall LogicAccessoryData::getPetAreaEffect(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexPetAreaEffect);
}
// 10674D0: using guessed type int LogicAccessoryData::sm_columnIndexPetAreaEffect;

//----- (00000000002AAC98) ----------------------------------------------------
bool __fastcall LogicAccessoryData::shouldTargetFriends(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexTargetFriends);
}
// DEA2B8: using guessed type int LogicAccessoryData::sm_columnIndexTargetFriends;

//----- (00000000002E6E74) ----------------------------------------------------
void *__fastcall LogicAccessoryData::getTargetTooFarText(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexTargetTooFarText);
}
// F7DF50: using guessed type int LogicAccessoryData::sm_columnIndexTargetTooFarText;

//----- (0000000000354E64) ----------------------------------------------------
void *__fastcall LogicAccessoryData::getTargetAlreadyActiveText(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexTargetAlreadyActiveText);
}
// DC4934: using guessed type int LogicAccessoryData::sm_columnIndexTargetAlreadyActiveText;

//----- (000000000035C48C) ----------------------------------------------------
void *__fastcall LogicAccessoryData::getUseEffect(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexUseEffect);
}
// D8F45C: using guessed type int LogicAccessoryData::sm_columnIndexUseEffect;

//----- (0000000000360008) ----------------------------------------------------
bool __fastcall LogicAccessoryData::shouldShowCountdown(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexShowCountdown);
}
// F7D584: using guessed type int LogicAccessoryData::sm_columnIndexShowCountdown;

//----- (00000000003AF078) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getShieldPercent(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexShieldPercent);
}
// 1087E10: using guessed type int LogicAccessoryData::sm_columnIndexShieldPercent;

//----- (00000000004610EC) ----------------------------------------------------
void *__fastcall LogicAccessoryData::getCustomObject(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexCustomObject);
}
// DFCEC4: using guessed type int LogicAccessoryData::sm_columnIndexCustomObject;

//----- (0000000000472BC8) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getActivationDelay(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexActivationDelay);
}
// DFFA68: using guessed type int LogicAccessoryData::sm_columnIndexActivationDelay;

//----- (00000000004918A4) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getCustomValue5(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexCustomValue5);
}
// 1067F44: using guessed type int LogicAccessoryData::sm_columnIndexCustomValue5;

//----- (000000000050FA28) ----------------------------------------------------
bool __fastcall LogicAccessoryData::getDestroyPet(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexDestroyPet);
}
// 10816DC: using guessed type int LogicAccessoryData::sm_columnIndexDestroyPet;

//----- (0000000000512364) ----------------------------------------------------
void __fastcall LogicAccessoryData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-2E8h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-2D8h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-2C8h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-2B8h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-2A8h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-298h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-288h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-278h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-268h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-258h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-248h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-238h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-228h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-218h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-208h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-1F8h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-1E8h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-1D8h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-1C8h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-1B8h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-1A8h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-198h] BYREF
  _BYTE v24[16]; // [xsp+168h] [xbp-188h] BYREF
  _BYTE v25[16]; // [xsp+178h] [xbp-178h] BYREF
  _BYTE v26[16]; // [xsp+188h] [xbp-168h] BYREF
  _BYTE v27[16]; // [xsp+198h] [xbp-158h] BYREF
  _BYTE v28[16]; // [xsp+1A8h] [xbp-148h] BYREF
  _BYTE v29[16]; // [xsp+1B8h] [xbp-138h] BYREF
  _BYTE v30[16]; // [xsp+1C8h] [xbp-128h] BYREF
  _BYTE v31[16]; // [xsp+1D8h] [xbp-118h] BYREF
  _BYTE v32[16]; // [xsp+1E8h] [xbp-108h] BYREF
  _BYTE v33[16]; // [xsp+1F8h] [xbp-F8h] BYREF
  _BYTE v34[16]; // [xsp+208h] [xbp-E8h] BYREF
  _BYTE v35[16]; // [xsp+218h] [xbp-D8h] BYREF
  _BYTE v36[16]; // [xsp+228h] [xbp-C8h] BYREF
  _BYTE v37[16]; // [xsp+238h] [xbp-B8h] BYREF
  _BYTE v38[16]; // [xsp+248h] [xbp-A8h] BYREF
  _BYTE v39[16]; // [xsp+258h] [xbp-98h] BYREF
  _BYTE v40[16]; // [xsp+268h] [xbp-88h] BYREF
  _BYTE v41[16]; // [xsp+278h] [xbp-78h] BYREF
  _BYTE v42[16]; // [xsp+288h] [xbp-68h] BYREF
  _BYTE v43[16]; // [xsp+298h] [xbp-58h] BYREF
  _BYTE v44[16]; // [xsp+2A8h] [xbp-48h] BYREF
  _BYTE v45[16]; // [xsp+2B8h] [xbp-38h] BYREF
  __int64 v46; // [xsp+2C8h] [xbp-28h]

  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v45, "Type");
  LogicAccessoryData::sm_columnIndexType = CSVTable::getColumnIndexByName(a1, v45);
  String::~String(v45);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexType) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v44, "SubType");
  LogicAccessoryData::sm_columnIndexSubType = CSVTable::getColumnIndexByName(a1, v44);
  String::~String(v44);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexSubType) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v43, "ChargeCount");
  LogicAccessoryData::sm_columnIndexChargeCount = CSVTable::getColumnIndexByName(a1, v43);
  String::~String(v43);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexChargeCount) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v42, "Cooldown");
  LogicAccessoryData::sm_columnIndexCooldown = CSVTable::getColumnIndexByName(a1, v42);
  String::~String(v42);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexCooldown) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v41, "UseEffect");
  LogicAccessoryData::sm_columnIndexUseEffect = CSVTable::getColumnIndexByName(a1, v41);
  String::~String(v41);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexUseEffect) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v40, "LoopingEffect");
  LogicAccessoryData::sm_columnIndexLoopingEffect = CSVTable::getColumnIndexByName(a1, v40);
  String::~String(v40);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexLoopingEffect) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v39, "LoopingEffectPet");
  LogicAccessoryData::sm_columnIndexLoopingPetEffect = CSVTable::getColumnIndexByName(a1, v39);
  String::~String(v39);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexLoopingPetEffect) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v38, "ActivationDelay");
  LogicAccessoryData::sm_columnIndexActivationDelay = CSVTable::getColumnIndexByName(a1, v38);
  String::~String(v38);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexActivationDelay) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v37, "ActiveTicks");
  LogicAccessoryData::sm_columnIndexActiveTicks = CSVTable::getColumnIndexByName(a1, v37);
  String::~String(v37);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexActiveTicks) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v36, "ShowCountdown");
  LogicAccessoryData::sm_columnIndexShowCountdown = CSVTable::getColumnIndexByName(a1, v36);
  String::~String(v36);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexShowCountdown) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v35, "StopMovement");
  LogicAccessoryData::sm_columnIndexStopMovement = CSVTable::getColumnIndexByName(a1, v35);
  String::~String(v35);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexStopMovement) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v34, "StopPetForDelay");
  LogicAccessoryData::sm_columnIndexStopPetForDelay = CSVTable::getColumnIndexByName(a1, v34);
  String::~String(v34);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexStopPetForDelay) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v33, "AnimationIndex");
  LogicAccessoryData::sm_columnIndexAnimationIndex = CSVTable::getColumnIndexByName(a1, v33);
  String::~String(v33);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexAnimationIndex) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v32, "SetAttackAngle");
  LogicAccessoryData::sm_columnIndexSetAttackAngle = CSVTable::getColumnIndexByName(a1, v32);
  String::~String(v32);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexSetAttackAngle) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v31, "AimGuideType");
  LogicAccessoryData::sm_columnIndexAimGuideType = CSVTable::getColumnIndexByName(a1, v31);
  String::~String(v31);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexAimGuideType) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v30, "ConsumesAmmo");
  LogicAccessoryData::sm_columnIndexConsumesAmmo = CSVTable::getColumnIndexByName(a1, v30);
  String::~String(v30);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexConsumesAmmo) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v29, "AreaEffect");
  LogicAccessoryData::sm_columnIndexAreaEffect = CSVTable::getColumnIndexByName(a1, v29);
  String::~String(v29);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexAreaEffect) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v28, "PetAreaEffect");
  LogicAccessoryData::sm_columnIndexPetAreaEffect = CSVTable::getColumnIndexByName(a1, v28);
  String::~String(v28);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexPetAreaEffect) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v27, "InterruptsAction");
  LogicAccessoryData::sm_columnIndexInterruptsAction = CSVTable::getColumnIndexByName(a1, v27);
  String::~String(v27);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexInterruptsAction) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v26, "AllowStunActivation");
  LogicAccessoryData::sm_columnIndexAllowStunActivation = CSVTable::getColumnIndexByName(a1, v26);
  String::~String(v26);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexAllowStunActivation) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v25, "Interruptable");
  LogicAccessoryData::sm_columnIndexInterruptable = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexInterruptable) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v24, "RequirePetDistance");
  LogicAccessoryData::sm_columnIndexRequirePetDistance = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexRequirePetDistance) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v23, "DestroyPet");
  LogicAccessoryData::sm_columnIndexDestroyPet = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexDestroyPet) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v22, "RequireEnemyInRange");
  LogicAccessoryData::sm_columnIndexRequireEnemyInRange = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexRequireEnemyInRange) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v21, "Range");
  LogicAccessoryData::sm_columnIndexRange = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexRange) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v20, "TargetFriends");
  LogicAccessoryData::sm_columnIndexTargetFriends = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexTargetFriends) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v19, "TargetIndirect");
  LogicAccessoryData::sm_columnIndexTargetIndirect = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexTargetIndirect) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v18, "ShieldPercent");
  LogicAccessoryData::sm_columnIndexShieldPercent = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexShieldPercent) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v17, "ShieldTicks");
  LogicAccessoryData::sm_columnIndexShieldTicks = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexShieldTicks) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v16, "SpeedBoost");
  LogicAccessoryData::sm_columnIndexSpeedBoost = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexSpeedBoost) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v15, "SpeedBoostTicks");
  LogicAccessoryData::sm_columnIndexSpeedBoostTicks = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexSpeedBoostTicks) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v14, "SkipTypeCondition");
  LogicAccessoryData::sm_columnIndexSkipTypeCondition = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexSkipTypeCondition) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v13, "UsableDuringCharge");
  LogicAccessoryData::sm_columnIndexUsableDuringCharge = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexUsableDuringCharge) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v12, "CustomObject");
  LogicAccessoryData::sm_columnIndexCustomObject = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexCustomObject) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v11, "CustomValue1");
  LogicAccessoryData::sm_columnIndexCustomValue1 = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexCustomValue1) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v10, "CustomValue2");
  LogicAccessoryData::sm_columnIndexCustomValue2 = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexCustomValue2) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v9, "CustomValue3");
  LogicAccessoryData::sm_columnIndexCustomValue3 = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexCustomValue3) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v8, "CustomValue4");
  LogicAccessoryData::sm_columnIndexCustomValue4 = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexCustomValue4) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v7, "CustomValue5");
  LogicAccessoryData::sm_columnIndexCustomValue5 = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexCustomValue5) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v6, "CustomValue6");
  LogicAccessoryData::sm_columnIndexCustomValue6 = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexCustomValue6) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v5, "MissingTargetText");
  LogicAccessoryData::sm_columnIndexMissingTargetText = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexMissingTargetText) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v4, "TargetTooFarText");
  LogicAccessoryData::sm_columnIndexTargetTooFarText = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexTargetTooFarText) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v3, "TargetAlreadyActiveText");
  LogicAccessoryData::sm_columnIndexTargetAlreadyActiveText = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexTargetAlreadyActiveText) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
  String::String(v2, "RequiresSpecificActionText");
  LogicAccessoryData::sm_columnIndexRequiresSpecificActionText = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicAccessoryData::sm_columnIndexRequiresSpecificActionText) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9801);
}
// D8F45C: using guessed type int LogicAccessoryData::sm_columnIndexUseEffect;
// D8F688: using guessed type int LogicAccessoryData::sm_columnIndexMissingTargetText;
// D92188: using guessed type int LogicAccessoryData::sm_columnIndexRange;
// DA463C: using guessed type int LogicAccessoryData::sm_columnIndexSkipTypeCondition;
// DA5E70: using guessed type int LogicAccessoryData::sm_columnIndexAllowStunActivation;
// DA7F40: using guessed type int LogicAccessoryData::sm_columnIndexSpeedBoost;
// DB1E88: using guessed type int LogicAccessoryData::sm_columnIndexCustomValue3;
// DB2FB0: using guessed type int LogicAccessoryData::sm_columnIndexSubType;
// DC15F8: using guessed type int LogicAccessoryData::sm_columnIndexUsableDuringCharge;
// DC368C: using guessed type int LogicAccessoryData::sm_columnIndexRequireEnemyInRange;
// DC4490: using guessed type int LogicAccessoryData::sm_columnIndexLoopingPetEffect;
// DC4934: using guessed type int LogicAccessoryData::sm_columnIndexTargetAlreadyActiveText;
// DD7F54: using guessed type unsigned __int16 comp_index0[2914];
// DD9EA0: using guessed type int LogicAccessoryData::sm_columnIndexRequiresSpecificActionText;
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEA20: using guessed type int LogicAccessoryData::sm_columnIndexCustomValue4;
// DDF55C: using guessed type int LogicAccessoryData::sm_columnIndexCustomValue1;
// DE9CB4: using guessed type int LogicAccessoryData::sm_columnIndexAnimationIndex;
// DEA2B8: using guessed type int LogicAccessoryData::sm_columnIndexTargetFriends;
// DEAB98: using guessed type int LogicAccessoryData::sm_columnIndexStopMovement;
// DF4718: using guessed type int LogicAccessoryData::sm_columnIndexShieldTicks;
// DF4B70: using guessed type int LogicAccessoryData::sm_columnIndexStopPetForDelay;
// DF8AA8: using guessed type int LogicAccessoryData::sm_columnIndexAimGuideType;
// DFC540: using guessed type int LogicAccessoryData::sm_columnIndexChargeCount;
// DFCEC4: using guessed type int LogicAccessoryData::sm_columnIndexCustomObject;
// DFFA68: using guessed type int LogicAccessoryData::sm_columnIndexActivationDelay;
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00290: using guessed type int LogicAccessoryData::sm_columnIndexConsumesAmmo;
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// E05758: using guessed type int LogicAccessoryData::sm_columnIndexSpeedBoostTicks;
// E08BD4: using guessed type int LogicAccessoryData::sm_columnIndexInterruptable;
// E0BF54: using guessed type int LogicAccessoryData::sm_columnIndexCustomValue6;
// E0D61C: using guessed type int LogicAccessoryData::sm_columnIndexCustomValue2;
// E1FFDC: using guessed type int LogicAccessoryData::sm_columnIndexCooldown;
// F7D584: using guessed type int LogicAccessoryData::sm_columnIndexShowCountdown;
// F7DF50: using guessed type int LogicAccessoryData::sm_columnIndexTargetTooFarText;
// 101B084: using guessed type int LogicAccessoryData::sm_columnIndexInterruptsAction;
// 101B4D0: using guessed type int LogicAccessoryData::sm_columnIndexSetAttackAngle;
// 101B4E0: using guessed type int LogicAccessoryData::sm_columnIndexRequirePetDistance;
// 1059674: using guessed type int LogicAccessoryData::sm_columnIndexLoopingEffect;
// 1063C1C: using guessed type int LogicAccessoryData::sm_columnIndexActiveTicks;
// 10674D0: using guessed type int LogicAccessoryData::sm_columnIndexPetAreaEffect;
// 1067F44: using guessed type int LogicAccessoryData::sm_columnIndexCustomValue5;
// 106C150: using guessed type int LogicAccessoryData::sm_columnIndexAreaEffect;
// 106C2A8: using guessed type int LogicAccessoryData::sm_columnIndexTargetIndirect;
// 10720C8: using guessed type int LogicAccessoryData::sm_columnIndexType;
// 10816DC: using guessed type int LogicAccessoryData::sm_columnIndexDestroyPet;
// 1087E10: using guessed type int LogicAccessoryData::sm_columnIndexShieldPercent;

//----- (000000000055AD4C) ----------------------------------------------------
void *__fastcall LogicAccessoryData::getMissingTargetText(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexMissingTargetText);
}
// D8F688: using guessed type int LogicAccessoryData::sm_columnIndexMissingTargetText;

//----- (000000000055FA14) ----------------------------------------------------
bool __fastcall LogicAccessoryData::getInterruptable(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexInterruptable);
}
// E08BD4: using guessed type int LogicAccessoryData::sm_columnIndexInterruptable;

//----- (0000000000568780) ----------------------------------------------------
// Alternative name is '_ZN18LogicAccessoryDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicAccessoryData::LogicAccessoryData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D45BD0;
  return result;
}
// D45BD0: using guessed type void (__fastcall *off_D45BD0[2])(LogicData *__hidden this);

//----- (00000000005F6470) ----------------------------------------------------
void *__fastcall LogicAccessoryData::getRequiresSpecificActionText(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexRequiresSpecificActionText);
}
// DD7F54: using guessed type unsigned __int16 comp_index0[2914];
// DD9EA0: using guessed type int LogicAccessoryData::sm_columnIndexRequiresSpecificActionText;

//----- (00000000005FE79C) ----------------------------------------------------
bool __fastcall LogicAccessoryData::getAllowStunActivation(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexAllowStunActivation);
}
// DA5E70: using guessed type int LogicAccessoryData::sm_columnIndexAllowStunActivation;

//----- (00000000005FFB80) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getCustomValue1(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexCustomValue1);
}
// DDF55C: using guessed type int LogicAccessoryData::sm_columnIndexCustomValue1;

//----- (000000000060FE20) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getChargeCount(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexChargeCount);
}
// DFC540: using guessed type int LogicAccessoryData::sm_columnIndexChargeCount;

//----- (0000000000640668) ----------------------------------------------------
bool __fastcall LogicAccessoryData::getSkipTypeCondition(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexSkipTypeCondition);
}
// DA463C: using guessed type int LogicAccessoryData::sm_columnIndexSkipTypeCondition;

//----- (0000000000646C60) ----------------------------------------------------
void *__fastcall LogicAccessoryData::getLoopingPetEffect(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexLoopingPetEffect);
}
// DC4490: using guessed type int LogicAccessoryData::sm_columnIndexLoopingPetEffect;

//----- (000000000065A16C) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getAnimationIndex(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexAnimationIndex);
}
// DE9CB4: using guessed type int LogicAccessoryData::sm_columnIndexAnimationIndex;

//----- (0000000000664A5C) ----------------------------------------------------
void __fastcall LogicAccessoryData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicAccessoryData::resetStatics(Table);
  }
}

//----- (000000000068CA4C) ----------------------------------------------------
bool __fastcall LogicAccessoryData::getInterruptsAction(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexInterruptsAction);
}
// 101B084: using guessed type int LogicAccessoryData::sm_columnIndexInterruptsAction;

//----- (00000000006B7A24) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::usableDuringCharge(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexUsableDuringCharge);
}
// DC15F8: using guessed type int LogicAccessoryData::sm_columnIndexUsableDuringCharge;

//----- (00000000006B9B44) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getAimGuideType(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexAimGuideType);
}
// DF8AA8: using guessed type int LogicAccessoryData::sm_columnIndexAimGuideType;

//----- (00000000006BD5AC) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getCooldown(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexCooldown);
}
// E1FFDC: using guessed type int LogicAccessoryData::sm_columnIndexCooldown;

//----- (00000000006D3534) ----------------------------------------------------
bool __fastcall LogicAccessoryData::getStopPetForDelay(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexStopPetForDelay);
}
// DF4B70: using guessed type int LogicAccessoryData::sm_columnIndexStopPetForDelay;

//----- (00000000006F5CD8) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getCustomValue3(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexCustomValue3);
}
// DB1E88: using guessed type int LogicAccessoryData::sm_columnIndexCustomValue3;

//----- (000000000072E958) ----------------------------------------------------
bool __fastcall LogicAccessoryData::getStopMovement(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexStopMovement);
}
// DEAB98: using guessed type int LogicAccessoryData::sm_columnIndexStopMovement;

//----- (00000000007CB498) ----------------------------------------------------
bool __fastcall LogicAccessoryData::getConsumesAmmo(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexConsumesAmmo);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00290: using guessed type int LogicAccessoryData::sm_columnIndexConsumesAmmo;

//----- (00000000007FC4A8) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getCustomValue6(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexCustomValue6);
}
// E0BF54: using guessed type int LogicAccessoryData::sm_columnIndexCustomValue6;

//----- (0000000000864A90) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getRequirePetDistance(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexRequirePetDistance);
}
// 101B4E0: using guessed type int LogicAccessoryData::sm_columnIndexRequirePetDistance;

//----- (00000000008743B8) ----------------------------------------------------
bool __fastcall LogicAccessoryData::requireEnemyInRange(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexRequireEnemyInRange);
}
// DC368C: using guessed type int LogicAccessoryData::sm_columnIndexRequireEnemyInRange;

//----- (00000000008745B8) ----------------------------------------------------
void *__fastcall LogicAccessoryData::getType(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexType);
}
// 10720C8: using guessed type int LogicAccessoryData::sm_columnIndexType;

//----- (0000000000931CF0) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getRange(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexRange);
}
// D92188: using guessed type int LogicAccessoryData::sm_columnIndexRange;

//----- (0000000000946350) ----------------------------------------------------
bool __fastcall LogicAccessoryData::shouldTargetIndirect(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexTargetIndirect);
}
// 106C2A8: using guessed type int LogicAccessoryData::sm_columnIndexTargetIndirect;

//----- (000000000094BD68) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getActiveTicks(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexActiveTicks);
}
// 1063C1C: using guessed type int LogicAccessoryData::sm_columnIndexActiveTicks;

//----- (000000000094BE44) ----------------------------------------------------
__int64 __fastcall LogicAccessoryData::getSpeedBoost(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAccessoryData::sm_columnIndexSpeedBoost);
}
// DA7F40: using guessed type int LogicAccessoryData::sm_columnIndexSpeedBoost;

//----- (0000000000A5325C) ----------------------------------------------------
void __fastcall LogicAccessoryData::~LogicAccessoryData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
