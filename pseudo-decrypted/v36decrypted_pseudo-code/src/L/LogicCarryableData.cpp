//
// Group: LogicCarryableData
// Total functions: 19
//

//----- (0000000000192DB4) ----------------------------------------------------
bool __fastcall LogicCarryableData::getPreventPickupInTargetBase(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexPreventPickupInTargetBase);
}
// D8B5AC: using guessed type int LogicCarryableData::sm_columnIndexPreventPickupInTargetBase;

//----- (00000000001A2E1C) ----------------------------------------------------
void __fastcall LogicCarryableData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicCarryableData::resetStatics(Table);
  }
}

//----- (0000000000258124) ----------------------------------------------------
void __fastcall LogicCarryableData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-118h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-108h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-F8h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-E8h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-D8h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-C8h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-B8h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-A8h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-98h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-88h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-78h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-68h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-58h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-48h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-38h] BYREF
  __int64 v17; // [xsp+F8h] [xbp-28h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v16, "ThrowOverWalls");
  LogicCarryableData::sm_columnIndexThrowOverWalls = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexThrowOverWalls) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v15, "ThrowFromGroundLevel");
  LogicCarryableData::sm_columnIndexThrowFromGroundLevel = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexThrowFromGroundLevel) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v14, "MaxZ");
  LogicCarryableData::sm_columnIndexMaxZ = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexMaxZ) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v13, "ThrowSkill");
  LogicCarryableData::sm_columnIndexThrowSkill = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexThrowSkill) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v12, "ThrowSkillUlti");
  LogicCarryableData::sm_columnIndexThrowSkillUlti = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexThrowSkillUlti) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v11, "ShouldRoll");
  LogicCarryableData::sm_columnIndexShouldRoll = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexShouldRoll) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v10, "Bouncing");
  LogicCarryableData::sm_columnIndexBouncing = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexBouncing) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v9, "MinScale");
  LogicCarryableData::sm_columnIndexMinScale = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexMinScale) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v8, "MaxScale");
  LogicCarryableData::sm_columnIndexMaxScale = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexMaxScale) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v7, "ShowTeamCircle");
  LogicCarryableData::sm_columnIndexShowTeamCircle = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexShowTeamCircle) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v6, "AllowOwnTeamPickup");
  LogicCarryableData::sm_columnIndexAllowOwnTeamPickup = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexAllowOwnTeamPickup) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v5, "PreventPickupInTargetBase");
  LogicCarryableData::sm_columnIndexPreventPickupInTargetBase = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexPreventPickupInTargetBase) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v4, "PreventPickupFromLastTouchingTeam");
  LogicCarryableData::sm_columnIndexPreventPickupFromLastTouchingTeam = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexPreventPickupFromLastTouchingTeam) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v3, "ThrowOnTouch");
  LogicCarryableData::sm_columnIndexThrowOnTouch = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexThrowOnTouch) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
  String::String(v2, "MinHeightForGrab");
  LogicCarryableData::sm_columnIndexMinHeightForGrab = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicCarryableData::sm_columnIndexMinHeightForGrab) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10149);
}
// D8B5AC: using guessed type int LogicCarryableData::sm_columnIndexPreventPickupInTargetBase;
// D90C58: using guessed type int LogicCarryableData::sm_columnIndexThrowSkillUlti;
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B8D4: using guessed type int LogicCarryableData::sm_columnIndexThrowSkill;
// DAA530: using guessed type int LogicCarryableData::sm_columnIndexAllowOwnTeamPickup;
// DC3518: using guessed type int LogicCarryableData::sm_columnIndexMaxScale;
// DCC950: using guessed type int LogicCarryableData::sm_columnIndexThrowFromGroundLevel;
// DCCC5C: using guessed type int LogicCarryableData::sm_columnIndexShowTeamCircle;
// DCD938: using guessed type int LogicCarryableData::sm_columnIndexPreventPickupFromLastTouchingTeam;
// DF46EC: using guessed type int LogicCarryableData::sm_columnIndexMinHeightForGrab;
// DF7D60: using guessed type int LogicCarryableData::sm_columnIndexThrowOnTouch;
// DFBC0C: using guessed type int LogicCarryableData::sm_columnIndexBouncing;
// E09E48: using guessed type int LogicCarryableData::sm_columnIndexMinScale;
// E1DD00: using guessed type int LogicCarryableData::sm_columnIndexShouldRoll;
// E229F8: using guessed type int LogicCarryableData::sm_columnIndexMaxZ;
// 1065044: using guessed type int LogicCarryableData::sm_columnIndexThrowOverWalls;

//----- (000000000031996C) ----------------------------------------------------
bool __fastcall LogicCarryableData::getThrowOverWalls(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexThrowOverWalls);
}
// 1065044: using guessed type int LogicCarryableData::sm_columnIndexThrowOverWalls;

//----- (000000000035AE3C) ----------------------------------------------------
bool __fastcall LogicCarryableData::getShouldRoll(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexShouldRoll);
}
// E1DD00: using guessed type int LogicCarryableData::sm_columnIndexShouldRoll;

//----- (0000000000395A58) ----------------------------------------------------
bool __fastcall LogicCarryableData::getBouncing(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexBouncing);
}
// DFBC0C: using guessed type int LogicCarryableData::sm_columnIndexBouncing;

//----- (00000000004396DC) ----------------------------------------------------
__int64 __fastcall LogicCarryableData::getMaxScale(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexMaxScale);
}
// DC3518: using guessed type int LogicCarryableData::sm_columnIndexMaxScale;

//----- (000000000052C0D8) ----------------------------------------------------
// Alternative name is '_ZN18LogicCarryableDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicCarryableData::LogicCarryableData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D4BD18;
  return result;
}
// D4BD18: using guessed type void (__fastcall *off_D4BD18[2])(LogicData *__hidden this);

//----- (00000000005657BC) ----------------------------------------------------
__int64 __fastcall LogicCarryableData::getMaxZ(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexMaxZ);
}
// E229F8: using guessed type int LogicCarryableData::sm_columnIndexMaxZ;

//----- (00000000005E417C) ----------------------------------------------------
bool __fastcall LogicCarryableData::getShowTeamCircle(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexShowTeamCircle);
}
// DCCC5C: using guessed type int LogicCarryableData::sm_columnIndexShowTeamCircle;

//----- (0000000000689E20) ----------------------------------------------------
bool __fastcall LogicCarryableData::getAllowOwnTeamPickup(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexAllowOwnTeamPickup);
}
// DAA530: using guessed type int LogicCarryableData::sm_columnIndexAllowOwnTeamPickup;

//----- (0000000000708508) ----------------------------------------------------
bool __fastcall LogicCarryableData::getThrowFromGroundLevel(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexThrowFromGroundLevel);
}
// DCC950: using guessed type int LogicCarryableData::sm_columnIndexThrowFromGroundLevel;

//----- (000000000070C04C) ----------------------------------------------------
bool __fastcall LogicCarryableData::getPreventPickupFromLastTouchingTeam(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexPreventPickupFromLastTouchingTeam);
}
// DCD938: using guessed type int LogicCarryableData::sm_columnIndexPreventPickupFromLastTouchingTeam;

//----- (00000000007F8F30) ----------------------------------------------------
__int64 __fastcall LogicCarryableData::getMinHeightForGrab(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexMinHeightForGrab);
}
// DF46EC: using guessed type int LogicCarryableData::sm_columnIndexMinHeightForGrab;

//----- (00000000008768A0) ----------------------------------------------------
bool __fastcall LogicCarryableData::getThrowOnTouch(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexThrowOnTouch);
}
// DF7D60: using guessed type int LogicCarryableData::sm_columnIndexThrowOnTouch;

//----- (00000000008B7BB8) ----------------------------------------------------
void *__fastcall LogicCarryableData::getThrowSkill(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexThrowSkill);
}
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B8D4: using guessed type int LogicCarryableData::sm_columnIndexThrowSkill;

//----- (00000000008F0E64) ----------------------------------------------------
void *__fastcall LogicCarryableData::getThrowSkillUlti(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexThrowSkillUlti);
}
// D90C58: using guessed type int LogicCarryableData::sm_columnIndexThrowSkillUlti;

//----- (000000000095EE80) ----------------------------------------------------
__int64 __fastcall LogicCarryableData::getMinScale(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCarryableData::sm_columnIndexMinScale);
}
// E09E48: using guessed type int LogicCarryableData::sm_columnIndexMinScale;

//----- (0000000000A6AA8C) ----------------------------------------------------
void __fastcall LogicCarryableData::~LogicCarryableData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
