//
// Group: LogicTileData
// Total functions: 42
//

//----- (0000000000192568) ----------------------------------------------------
__int64 __fastcall LogicTileData::getTileCode(__int64 a1)
{
  void *ValueAt; // x0

  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicTileData::sm_columnIndexTileCode);
  return String::charAt(ValueAt, 0);
}
// E0FF90: using guessed type int LogicTileData::sm_columnIndexTileCode;

//----- (0000000000198A9C) ----------------------------------------------------
__int64 __fastcall LogicTileData::canShowCracks(__int64 a1)
{
  return *(a1 + 82);
}

//----- (000000000019F07C) ----------------------------------------------------
void *__fastcall LogicTileData::getBaseCrack2(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTileData::sm_columnIndexBaseCrack2);
}
// D8F6E4: using guessed type int LogicTileData::sm_columnIndexBaseCrack2;

//----- (00000000001BC414) ----------------------------------------------------
void *__fastcall LogicTileData::getBaseExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTileData::sm_columnIndexBaseExportName);
}
// DF4C1C: using guessed type int LogicTileData::sm_columnIndexBaseExportName;

//----- (000000000026C640) ----------------------------------------------------
void *__fastcall LogicTileData::getBaseCrack1(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTileData::sm_columnIndexBaseCrack1);
}
// DA71E4: using guessed type int LogicTileData::sm_columnIndexBaseCrack1;

//----- (00000000002AC83C) ----------------------------------------------------
void __fastcall LogicTileData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 81) = 0;
  *(a1 + 84) = 0xFFFFFFFF00000000LL;
}

//----- (00000000002B2D08) ----------------------------------------------------
float __fastcall LogicTileData::getShadowScaleX(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexShadowScaleX) * 0.01;
}
// DC493E: using guessed type unsigned __int16 index2[11561];
// DCA7E4: using guessed type int LogicTileData::sm_columnIndexShadowScaleX;

//----- (00000000002C2308) ----------------------------------------------------
__int64 __fastcall LogicTileData::getDamage(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexDamage);
}
// E05E04: using guessed type _DWORD comp_data[1464];
// E07704: using guessed type int LogicTileData::sm_columnIndexDamage;

//----- (000000000038B25C) ----------------------------------------------------
__int64 __fastcall LogicTileData::getRespawnSeconds(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexRespawnSeconds);
}
// DFF698: using guessed type int LogicTileData::sm_columnIndexRespawnSeconds;

//----- (0000000000395D94) ----------------------------------------------------
bool __fastcall LogicTileData::restoreAfterDynamicOverlap(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicTileData::sm_columnIndexRestoreAfterDynamicOverlap);
}
// D90160: using guessed type int LogicTileData::sm_columnIndexRestoreAfterDynamicOverlap;

//----- (000000000039AAB0) ----------------------------------------------------
bool __fastcall LogicTileData::hidesHero(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicTileData::sm_columnIndexHidesHero);
}
// 1062CC4: using guessed type int LogicTileData::sm_columnIndexHidesHero;

//----- (00000000003A49C8) ----------------------------------------------------
void *__fastcall LogicTileData::getBaseBulletHole1(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTileData::sm_columnIndexBaseBulletHole1);
}
// DF8234: using guessed type int LogicTileData::sm_columnIndexBaseBulletHole1;

//----- (00000000003AD4E4) ----------------------------------------------------
__int64 __fastcall LogicTileData::getCustomAngleStep(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexCustomAngleStep);
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEA1C: using guessed type int LogicTileData::sm_columnIndexCustomAngleStep;

//----- (00000000003B3A68) ----------------------------------------------------
__int64 __fastcall LogicTileData::getMapEditorVisualMode(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexMapEditorVisualMode);
}
// DCB5C8: using guessed type int LogicTileData::sm_columnIndexMapEditorVisualMode;

//----- (00000000003EEA08) ----------------------------------------------------
__int64 __fastcall LogicTileData::isDestructibleAny(__int64 a1)
{
  return *(a1 + 85);
}

//----- (00000000003F39F8) ----------------------------------------------------
__int64 __fastcall LogicTileData::isDestructibleWithPiercing(__int64 a1)
{
  return *(a1 + 84);
}

//----- (00000000003F6634) ----------------------------------------------------
__int64 __fastcall LogicTileData::blocksProjectiles(__int64 a1)
{
  return *(a1 + 87);
}

//----- (0000000000404800) ----------------------------------------------------
void __fastcall LogicTileData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-258h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-248h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-238h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-228h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-218h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-208h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-1F8h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-1E8h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-1D8h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-1C8h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-1B8h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-1A8h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-198h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-188h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-178h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-168h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-158h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-148h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-138h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-128h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-118h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-108h] BYREF
  _BYTE v24[16]; // [xsp+168h] [xbp-F8h] BYREF
  _BYTE v25[16]; // [xsp+178h] [xbp-E8h] BYREF
  _BYTE v26[16]; // [xsp+188h] [xbp-D8h] BYREF
  _BYTE v27[16]; // [xsp+198h] [xbp-C8h] BYREF
  _BYTE v28[16]; // [xsp+1A8h] [xbp-B8h] BYREF
  _BYTE v29[16]; // [xsp+1B8h] [xbp-A8h] BYREF
  _BYTE v30[16]; // [xsp+1C8h] [xbp-98h] BYREF
  _BYTE v31[16]; // [xsp+1D8h] [xbp-88h] BYREF
  _BYTE v32[16]; // [xsp+1E8h] [xbp-78h] BYREF
  _BYTE v33[16]; // [xsp+1F8h] [xbp-68h] BYREF
  _BYTE v34[16]; // [xsp+208h] [xbp-58h] BYREF
  _BYTE v35[16]; // [xsp+218h] [xbp-48h] BYREF
  _BYTE v36[16]; // [xsp+228h] [xbp-38h] BYREF
  __int64 v37; // [xsp+238h] [xbp-28h]

  v37 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v36, "TileCode");
  LogicTileData::sm_columnIndexTileCode = CSVTable::getColumnIndexByName(a1, v36);
  String::~String(v36);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexTileCode) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v35, "DynamicCode");
  LogicTileData::sm_columnIndexDynamicCode = CSVTable::getColumnIndexByName(a1, v35);
  String::~String(v35);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexDynamicCode) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v34, "BlocksMovement");
  LogicTileData::sm_columnIndexBlocksMovement = CSVTable::getColumnIndexByName(a1, v34);
  String::~String(v34);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexBlocksMovement) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v33, "BlocksProjectiles");
  LogicTileData::sm_columnIndexBlocksProjectiles = CSVTable::getColumnIndexByName(a1, v33);
  String::~String(v33);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexBlocksProjectiles) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v32, "IsDestructible");
  LogicTileData::sm_columnIndexIsDestructible = CSVTable::getColumnIndexByName(a1, v32);
  String::~String(v32);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexIsDestructible) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v31, "IsDestructibleNormalWeapon");
  LogicTileData::sm_columnIndexIsDestructibleNormalWeapon = CSVTable::getColumnIndexByName(a1, v31);
  String::~String(v31);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexIsDestructibleNormalWeapon) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v30, "HidesHero");
  LogicTileData::sm_columnIndexHidesHero = CSVTable::getColumnIndexByName(a1, v30);
  String::~String(v30);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexHidesHero) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v29, "Damage");
  LogicTileData::sm_columnIndexDamage = CSVTable::getColumnIndexByName(a1, v29);
  String::~String(v29);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexDamage) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v28, "SpeedChange");
  LogicTileData::sm_columnIndexSpeedChange = CSVTable::getColumnIndexByName(a1, v28);
  String::~String(v28);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexSpeedChange) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v27, "RestroreAfterDynamicOverlap");
  LogicTileData::sm_columnIndexRestoreAfterDynamicOverlap = CSVTable::getColumnIndexByName(a1, v27);
  String::~String(v27);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexRestoreAfterDynamicOverlap) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v26, "RespawnSeconds");
  LogicTileData::sm_columnIndexRespawnSeconds = CSVTable::getColumnIndexByName(a1, v26);
  String::~String(v26);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexRespawnSeconds) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v25, "BaseExportName");
  LogicTileData::sm_columnIndexBaseExportName = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexBaseExportName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v24, "BaseExplosionEffect");
  LogicTileData::sm_columnIndexBaseExplosionEffect = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexBaseExplosionEffect) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v23, "BaseHitEffect");
  LogicTileData::sm_columnIndexBaseHitEffect = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexBaseHitEffect) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v22, "BaseWindEffect");
  LogicTileData::sm_columnIndexBaseWindEffect = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexBaseWindEffect) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v21, "BaseBulletHole1");
  LogicTileData::sm_columnIndexBaseBulletHole1 = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexBaseBulletHole1) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v20, "BaseBulletHole2");
  LogicTileData::sm_columnIndexBaseBulletHole2 = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexBaseBulletHole2) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v19, "BaseCrack1");
  LogicTileData::sm_columnIndexBaseCrack1 = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexBaseCrack1) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v18, "BaseCrack2");
  LogicTileData::sm_columnIndexBaseCrack2 = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexBaseCrack2) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v17, "SortOffset");
  LogicTileData::sm_columnIndexSortOffset = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexSortOffset) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v16, "CollisionMargin");
  LogicTileData::sm_columnIndexCollisionMargin = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexCollisionMargin) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v15, "HasHitAnim");
  LogicTileData::sm_columnIndexHasHitAnim = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexHasHitAnim) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v14, "HasWindAnim");
  LogicTileData::sm_columnIndexHasWindAnim = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexHasWindAnim) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v13, "ShadowScaleX");
  LogicTileData::sm_columnIndexShadowScaleX = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexShadowScaleX) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v12, "ShadowScaleY");
  LogicTileData::sm_columnIndexShadowScaleY = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexShadowScaleY) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v11, "ShadowX");
  LogicTileData::sm_columnIndexShadowX = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexShadowX) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v10, "ShadowY");
  LogicTileData::sm_columnIndexShadowY = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexShadowY) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v9, "ShadowSkew");
  LogicTileData::sm_columnIndexShadowSkew = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexShadowSkew) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v8, "Lifetime");
  LogicTileData::sm_columnIndexLifetime = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexLifetime) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v7, "CustomSCW");
  LogicTileData::sm_columnIndexCustomSCW = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexCustomSCW) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v6, "CustomMesh");
  LogicTileData::sm_columnIndexCustomMesh = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexCustomMesh) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v5, "CustomAngleStep");
  LogicTileData::sm_columnIndexCustomAngleStep = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexCustomAngleStep) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v4, "MapEditorVisible");
  LogicTileData::sm_columnIndexMapEditorVisible = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexMapEditorVisible) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v3, "MapEditorVisualMode");
  LogicTileData::sm_columnIndexMapEditorVisualMode = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexMapEditorVisualMode) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
  String::String(v2, "MapEditorConnected");
  LogicTileData::sm_columnIndexMapEditorConnected = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicTileData::sm_columnIndexMapEditorConnected) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11774);
}
// D8F6E4: using guessed type int LogicTileData::sm_columnIndexBaseCrack2;
// D8FF6C: using guessed type int LogicTileData::sm_columnIndexBaseWindEffect;
// D90160: using guessed type int LogicTileData::sm_columnIndexRestoreAfterDynamicOverlap;
// D90C3C: using guessed type int LogicTileData::sm_columnIndexLifetime;
// DA4324: using guessed type int LogicTileData::sm_columnIndexBlocksProjectiles;
// DA71E4: using guessed type int LogicTileData::sm_columnIndexBaseCrack1;
// DAA14C: using guessed type int LogicTileData::sm_columnIndexShadowScaleY;
// DABD2C: using guessed type int LogicTileData::sm_columnIndexBaseHitEffect;
// DAC3C8: using guessed type int LogicTileData::sm_columnIndexHasHitAnim;
// DC2110: using guessed type int LogicTileData::sm_columnIndexBaseExplosionEffect;
// DC493E: using guessed type unsigned __int16 index2[11561];
// DCA7E4: using guessed type int LogicTileData::sm_columnIndexShadowScaleX;
// DCB398: using guessed type int LogicTileData::sm_columnIndexShadowY;
// DCB5C8: using guessed type int LogicTileData::sm_columnIndexMapEditorVisualMode;
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEA1C: using guessed type int LogicTileData::sm_columnIndexCustomAngleStep;
// DEAC84: using guessed type int LogicTileData::sm_columnIndexSortOffset;
// DF4C1C: using guessed type int LogicTileData::sm_columnIndexBaseExportName;
// DF7484: using guessed type int LogicTileData::sm_columnIndexShadowSkew;
// DF8234: using guessed type int LogicTileData::sm_columnIndexBaseBulletHole1;
// DFF698: using guessed type int LogicTileData::sm_columnIndexRespawnSeconds;
// E05E04: using guessed type _DWORD comp_data[1464];
// E07704: using guessed type int LogicTileData::sm_columnIndexDamage;
// E0A74C: using guessed type int LogicTileData::sm_columnIndexDynamicCode;
// E0B05C: using guessed type int LogicTileData::sm_columnIndexCollisionMargin;
// E0FF90: using guessed type int LogicTileData::sm_columnIndexTileCode;
// E1E6BC: using guessed type int LogicTileData::sm_columnIndexCustomSCW;
// F7C2AC: using guessed type int LogicTileData::sm_columnIndexIsDestructible;
// F7CB08: using guessed type int LogicTileData::sm_columnIndexMapEditorConnected;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A72C: using guessed type int LogicTileData::sm_columnIndexIsDestructibleNormalWeapon;
// 105A404: using guessed type int LogicTileData::sm_columnIndexHasWindAnim;
// 105A7EC: using guessed type int LogicTileData::sm_columnIndexCustomMesh;
// 105BA70: using guessed type int LogicTileData::sm_columnIndexMapEditorVisible;
// 1062C70: using guessed type int LogicTileData::sm_columnIndexBlocksMovement;
// 1062CC4: using guessed type int LogicTileData::sm_columnIndexHidesHero;
// 106C7F4: using guessed type int LogicTileData::sm_columnIndexShadowX;
// 106F628: using guessed type int LogicTileData::sm_columnIndexSpeedChange;
// 1070E64: using guessed type int LogicTileData::sm_columnIndexBaseBulletHole2;

//----- (0000000000438E8C) ----------------------------------------------------
__int64 __fastcall LogicTileData::canShowBulletHoles(__int64 a1)
{
  return *(a1 + 81);
}

//----- (0000000000444A5C) ----------------------------------------------------
__int64 __fastcall LogicTileData::getSpeedChange(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexSpeedChange);
}
// 106F628: using guessed type int LogicTileData::sm_columnIndexSpeedChange;

//----- (00000000004657F8) ----------------------------------------------------
__int64 __fastcall LogicTileData::getDynamicCode(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexDynamicCode);
}
// 760150: using guessed type __int64 __fastcall ZNK6CSVRow17getIntegerValueAtEi(_QWORD, _QWORD);
// E0A74C: using guessed type int LogicTileData::sm_columnIndexDynamicCode;

//----- (00000000005016CC) ----------------------------------------------------
bool __fastcall LogicTileData::getMapEditorConnected(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicTileData::sm_columnIndexMapEditorConnected);
}
// F7CB08: using guessed type int LogicTileData::sm_columnIndexMapEditorConnected;

//----- (000000000059BE9C) ----------------------------------------------------
void *__fastcall LogicTileData::getCustomSCW(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTileData::sm_columnIndexCustomSCW);
}
// E1E6BC: using guessed type int LogicTileData::sm_columnIndexCustomSCW;

//----- (00000000005E4388) ----------------------------------------------------
float __fastcall LogicTileData::getShadowY(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexShadowY);
}
// DCB398: using guessed type int LogicTileData::sm_columnIndexShadowY;

//----- (0000000000636598) ----------------------------------------------------
bool __fastcall LogicTileData::hasWindAnim(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicTileData::sm_columnIndexHasWindAnim);
}
// 105A404: using guessed type int LogicTileData::sm_columnIndexHasWindAnim;

//----- (000000000063F2A0) ----------------------------------------------------
float __fastcall LogicTileData::getShadowSkew(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexShadowSkew) * 0.01;
}
// DF7484: using guessed type int LogicTileData::sm_columnIndexShadowSkew;

//----- (0000000000643394) ----------------------------------------------------
__int64 __fastcall LogicTileData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  int v3; // w8
  __int64 v4; // x0
  int v5; // w8
  __int64 v6; // x0
  int v7; // w8
  __int64 v8; // x0
  __int64 result; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicTileData::resetStatics(Table);
  }
  v3 = *CSVRow::getValueAt(*(a1 + 8), LogicTileData::sm_columnIndexBaseBulletHole1);
  v4 = *(a1 + 8);
  *(a1 + 81) = v3 != 0;
  v5 = *CSVRow::getValueAt(v4, LogicTileData::sm_columnIndexBaseCrack1);
  v6 = *(a1 + 8);
  *(a1 + 82) = v5 != 0;
  v7 = *CSVRow::getValueAt(v6, LogicTileData::sm_columnIndexBaseHitEffect);
  v8 = *(a1 + 8);
  *(a1 + 83) = v7 != 0;
  *(a1 + 84) = CSVRow::getBooleanValueAt(v8, LogicTileData::sm_columnIndexIsDestructible);
  *(a1 + 85) = CSVRow::getBooleanValueAt(*(a1 + 8), LogicTileData::sm_columnIndexIsDestructibleNormalWeapon);
  *(a1 + 86) = CSVRow::getBooleanValueAt(*(a1 + 8), LogicTileData::sm_columnIndexBlocksMovement);
  *(a1 + 87) = CSVRow::getBooleanValueAt(*(a1 + 8), LogicTileData::sm_columnIndexBlocksProjectiles);
  result = CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexLifetime);
  *(a1 + 88) = result;
  return result;
}
// D90C3C: using guessed type int LogicTileData::sm_columnIndexLifetime;
// DA4324: using guessed type int LogicTileData::sm_columnIndexBlocksProjectiles;
// DA71E4: using guessed type int LogicTileData::sm_columnIndexBaseCrack1;
// DABD2C: using guessed type int LogicTileData::sm_columnIndexBaseHitEffect;
// DF8234: using guessed type int LogicTileData::sm_columnIndexBaseBulletHole1;
// F7C2AC: using guessed type int LogicTileData::sm_columnIndexIsDestructible;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A72C: using guessed type int LogicTileData::sm_columnIndexIsDestructibleNormalWeapon;
// 1062C70: using guessed type int LogicTileData::sm_columnIndexBlocksMovement;

//----- (000000000064A204) ----------------------------------------------------
void *__fastcall LogicTileData::getBaseHitEffect(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTileData::sm_columnIndexBaseHitEffect);
}
// DABD2C: using guessed type int LogicTileData::sm_columnIndexBaseHitEffect;

//----- (0000000000673F3C) ----------------------------------------------------
__int64 __fastcall LogicTileData::canShowHitEffects(__int64 a1)
{
  return *(a1 + 83);
}

//----- (00000000006A29A8) ----------------------------------------------------
void *__fastcall LogicTileData::getBaseWindEffect(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTileData::sm_columnIndexBaseWindEffect);
}
// D8FF6C: using guessed type int LogicTileData::sm_columnIndexBaseWindEffect;

//----- (00000000006FD198) ----------------------------------------------------
bool __fastcall LogicTileData::getMapEditorVisible(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicTileData::sm_columnIndexMapEditorVisible);
}
// 105BA70: using guessed type int LogicTileData::sm_columnIndexMapEditorVisible;

//----- (000000000072CA34) ----------------------------------------------------
void *__fastcall LogicTileData::getBaseExplosionEffect(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTileData::sm_columnIndexBaseExplosionEffect);
}
// DC2110: using guessed type int LogicTileData::sm_columnIndexBaseExplosionEffect;

//----- (0000000000734BF0) ----------------------------------------------------
__int64 __fastcall LogicTileData::getCollisionMargin(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexCollisionMargin);
}
// E0B05C: using guessed type int LogicTileData::sm_columnIndexCollisionMargin;

//----- (0000000000766564) ----------------------------------------------------
void *__fastcall LogicTileData::getBaseBulletHole2(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTileData::sm_columnIndexBaseBulletHole2);
}
// 1070E64: using guessed type int LogicTileData::sm_columnIndexBaseBulletHole2;

//----- (00000000007D0428) ----------------------------------------------------
float __fastcall LogicTileData::getShadowScaleY(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexShadowScaleY) * 0.01;
}
// DAA14C: using guessed type int LogicTileData::sm_columnIndexShadowScaleY;

//----- (0000000000866C74) ----------------------------------------------------
// Alternative name is '_ZN13LogicTileDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicTileData::LogicTileData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *(a1 + 81) = 0;
  *a1 = off_D576D0;
  *(a1 + 84) = 0xFFFFFFFF00000000LL;
  return result;
}
// D576D0: using guessed type void (__fastcall *off_D576D0[2])(LogicData *__hidden this);

//----- (0000000000868CF0) ----------------------------------------------------
__int64 __fastcall LogicTileData::blocksMovement(__int64 a1)
{
  return *(a1 + 86);
}

//----- (000000000088B7B0) ----------------------------------------------------
bool __fastcall LogicTileData::hasHitAnim(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicTileData::sm_columnIndexHasHitAnim);
}
// DAC3C8: using guessed type int LogicTileData::sm_columnIndexHasHitAnim;

//----- (00000000008EC00C) ----------------------------------------------------
__int64 __fastcall LogicTileData::getSortOffset(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexSortOffset);
}
// DEAC84: using guessed type int LogicTileData::sm_columnIndexSortOffset;

//----- (000000000091DB58) ----------------------------------------------------
float __fastcall LogicTileData::getShadowX(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTileData::sm_columnIndexShadowX);
}
// 106C7F4: using guessed type int LogicTileData::sm_columnIndexShadowX;

//----- (0000000000959978) ----------------------------------------------------
void *__fastcall LogicTileData::getCustomMesh(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTileData::sm_columnIndexCustomMesh);
}
// 105A7EC: using guessed type int LogicTileData::sm_columnIndexCustomMesh;

//----- (0000000000985670) ----------------------------------------------------
void __fastcall LogicTileData::~LogicTileData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
