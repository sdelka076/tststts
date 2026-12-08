//
// Group: LogicAreaEffectData
// Total functions: 39
//

//----- (0000000000220A3C) ----------------------------------------------------
void *__fastcall LogicAreaEffectData::getBlueExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAreaEffectData::sm_columnIndexExportNameBlue);
}
// 106D604: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameBlue;

//----- (0000000000224314) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getPushbackStrengthSelf(__int64 a1)
{
  return *(a1 + 192);
}

//----- (0000000000231E50) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getSameAreaEffectCanNotDamageMs(__int64 a1)
{
  return *(a1 + 204);
}

//----- (00000000002BF370) ----------------------------------------------------
void *__fastcall LogicAreaEffectData::getExportNameTop(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAreaEffectData::sm_columnIndexExportNameTop);
}
// D8AEF4: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameTop;

//----- (00000000002E5CC4) ----------------------------------------------------
void *__fastcall LogicAreaEffectData::getStringValueForSkinFromParentAreaEffect(__int64 a1, int a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 120);
  if ( !v3 )
    v3 = a1;
  return LogicData::getValueAt(v3, a2);
}

//----- (000000000035C84C) ----------------------------------------------------
// Alternative name is '_ZN19LogicAreaEffectDataC1EP6CSVRowP14LogicDataTable'
long double __fastcall LogicAreaEffectData::LogicAreaEffectData(__int64 a1, __int64 a2, __int64 a3)
{
  long double result; // q0

  LogicData::LogicData(a1, a2, a3);
  *(a1 + 216) = 0;
  *a1 = off_D535C0;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 161) = 0u;
  *(a1 + 180) = 0u;
  *(a1 + 196) = 0u;
  *(a1 + 212) = 0;
  *&result = 0u;
  return result;
}
// D535C0: using guessed type void (__fastcall *off_D535C0[2])(LogicData *__hidden this);

//----- (00000000003A6650) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getExpandOnDistancePercent(__int64 a1)
{
  return *(a1 + 180);
}

//----- (0000000000437350) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getDamage(__int64 a1)
{
  return *(a1 + 160);
}

//----- (000000000043B9FC) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getPushbackStrength(__int64 a1)
{
  return *(a1 + 184);
}

//----- (0000000000471BA4) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getCustomValue2(__int64 a1)
{
  return *(a1 + 168);
}

//----- (000000000047BBE4) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getIntValueForSkinFromParentAreaEffect(__int64 a1, int a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 120);
  if ( !v3 )
    v3 = a1;
  return LogicData::getIntegerValueAt(v3, a2);
}

//----- (0000000000540A74) ----------------------------------------------------
bool __fastcall LogicAreaEffectData::shouldShowEvenIfOutsideScreen(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicAreaEffectData::sm_columnIndexShouldShowEvenIfOutsideScreen);
}
// F7C67C: using guessed type int LogicAreaEffectData::sm_columnIndexShouldShowEvenIfOutsideScreen;

//----- (000000000056A86C) ----------------------------------------------------
void *__fastcall LogicAreaEffectData::getExportNameTopRed(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAreaEffectData::sm_columnIndexExportNameTopRed);
}
// 106F734: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameTopRed;

//----- (00000000005F0DF0) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::destroysEnvironment(__int64 a1)
{
  return *(a1 + 176);
}

//----- (00000000005FED80) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::dontShowToEnemy(__int64 a1)
{
  return *(a1 + 208);
}

//----- (0000000000603354) ----------------------------------------------------
bool __fastcall LogicAreaEffectData::hasParentAreaEffectForSkin(__int64 a1)
{
  return *(a1 + 120) != 0;
}

//----- (0000000000628810) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getEffect(__int64 a1)
{
  return *(a1 + 88);
}

//----- (00000000006CD2F0) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getFreezeStrength(__int64 a1)
{
  return *(a1 + 196);
}

//----- (00000000006D19CC) ----------------------------------------------------
bool __fastcall LogicAreaEffectData::getBoolValueForSkinFromParentAreaEffect(__int64 a1, int a2)
{
  __int64 v3; // x0

  v3 = *(a1 + 120);
  if ( !v3 )
    v3 = a1;
  return LogicData::getBooleanValueAt(v3, a2);
}

//----- (00000000006D9F58) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getCustomValue(__int64 a1)
{
  return *(a1 + 164);
}

//----- (00000000006EFFD0) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getFreezeTicks(__int64 a1)
{
  return *(a1 + 200);
}

//----- (0000000000711020) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getLoopedEffect(__int64 a1)
{
  return *(a1 + 96);
}

//----- (000000000072A6A8) ----------------------------------------------------
void *__fastcall LogicAreaEffectData::getExportNameObject(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAreaEffectData::sm_columnIndexExportNameObject);
}
// DC48EC: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameObject;

//----- (000000000072E950) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getRadius(__int64 a1)
{
  return *(a1 + 156);
}

//----- (000000000075984C) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getTimeMs(__int64 a1)
{
  return *(a1 + 152);
}

//----- (000000000075DCD4) ----------------------------------------------------
long double __fastcall LogicAreaEffectData::destruct(__int64 a1)
{
  long double result; // q0

  LogicData::destruct(a1);
  *(a1 + 216) = 0;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 161) = 0u;
  *(a1 + 180) = 0u;
  *(a1 + 196) = 0u;
  *(a1 + 212) = 0;
  *&result = 0u;
  return result;
}

//----- (00000000007FA16C) ----------------------------------------------------
void __fastcall LogicAreaEffectData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-268h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-258h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-248h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-238h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-228h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-218h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-208h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-1F8h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-1E8h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-1D8h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-1C8h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-1B8h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-1A8h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-198h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-188h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-178h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-168h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-158h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-148h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-138h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-128h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-118h] BYREF
  _BYTE v24[16]; // [xsp+168h] [xbp-108h] BYREF
  _BYTE v25[16]; // [xsp+178h] [xbp-F8h] BYREF
  _BYTE v26[16]; // [xsp+188h] [xbp-E8h] BYREF
  _BYTE v27[16]; // [xsp+198h] [xbp-D8h] BYREF
  _BYTE v28[16]; // [xsp+1A8h] [xbp-C8h] BYREF
  _BYTE v29[16]; // [xsp+1B8h] [xbp-B8h] BYREF
  _BYTE v30[16]; // [xsp+1C8h] [xbp-A8h] BYREF
  _BYTE v31[16]; // [xsp+1D8h] [xbp-98h] BYREF
  _BYTE v32[16]; // [xsp+1E8h] [xbp-88h] BYREF
  _BYTE v33[16]; // [xsp+1F8h] [xbp-78h] BYREF
  _BYTE v34[16]; // [xsp+208h] [xbp-68h] BYREF
  _BYTE v35[16]; // [xsp+218h] [xbp-58h] BYREF
  _BYTE v36[16]; // [xsp+228h] [xbp-48h] BYREF
  _BYTE v37[16]; // [xsp+238h] [xbp-38h] BYREF
  __int64 v38; // [xsp+248h] [xbp-28h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v37, "FileName");
  LogicAreaEffectData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v37);
  String::~String(v37);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexFileName) )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v36, "BlueExportName");
  LogicAreaEffectData::sm_columnIndexExportNameBlue = CSVTable::getColumnIndexByName(a1, v36);
  String::~String(v36);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexExportNameBlue) )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v35, "RedExportName");
  LogicAreaEffectData::sm_columnIndexExportNameRed = CSVTable::getColumnIndexByName(a1, v35);
  String::~String(v35);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexExportNameRed) )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v34, "NeutralExportName");
  LogicAreaEffectData::sm_columnIndexExportNameNeutral = CSVTable::getColumnIndexByName(a1, v34);
  String::~String(v34);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexExportNameNeutral) )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v33, "OwnExportName");
  LogicAreaEffectData::sm_columnIndexExportNameOwn = CSVTable::getColumnIndexByName(a1, v33);
  String::~String(v33);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexExportNameOwn) )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v32, "ExportNameTop");
  LogicAreaEffectData::sm_columnIndexExportNameTop = CSVTable::getColumnIndexByName(a1, v32);
  String::~String(v32);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexExportNameTop) )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v31, "ExportNameTopRed");
  LogicAreaEffectData::sm_columnIndexExportNameTopRed = CSVTable::getColumnIndexByName(a1, v31);
  String::~String(v31);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexExportNameTopRed) )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v30, "ExportNameObject");
  LogicAreaEffectData::sm_columnIndexExportNameObject = CSVTable::getColumnIndexByName(a1, v30);
  String::~String(v30);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexExportNameObject) )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v29, "Scale");
  LogicAreaEffectData::sm_columnIndexScale = CSVTable::getColumnIndexByName(a1, v29);
  String::~String(v29);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexScale) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v28, "TimeMs");
  LogicAreaEffectData::sm_columnIndexTimeMs = CSVTable::getColumnIndexByName(a1, v28);
  String::~String(v28);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexTimeMs) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v27, "Radius");
  LogicAreaEffectData::sm_columnIndexRadius = CSVTable::getColumnIndexByName(a1, v27);
  String::~String(v27);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexRadius) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v26, "Damage");
  LogicAreaEffectData::sm_columnIndexDamage = CSVTable::getColumnIndexByName(a1, v26);
  String::~String(v26);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexDamage) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v25, "ExpandOnDistance");
  LogicAreaEffectData::sm_columnIndexExpandsOnDistance = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexExpandsOnDistance) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v24, "DestroysEnvironment");
  LogicAreaEffectData::sm_columnIndexDestroysEnvironment = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexDestroysEnvironment) != 2 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v23, "PushbackStrength");
  LogicAreaEffectData::sm_columnIndexPushBackStrength = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexPushBackStrength) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v22, "PushbackDeadzone");
  LogicAreaEffectData::sm_columnIndexPushBackDeadzone = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexPushBackDeadzone) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v21, "CustomValue");
  LogicAreaEffectData::sm_columnIndexCustomValue = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexCustomValue) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v20, "CustomValue2");
  LogicAreaEffectData::sm_columnIndexCustomValue2 = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexCustomValue2) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v19, "SkinnedCustomValue");
  LogicAreaEffectData::sm_columnIndexSkinnedCustomValue = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexSkinnedCustomValue) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v18, "Type");
  LogicAreaEffectData::sm_columnIndexType = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexType) )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v17, "Layer");
  LogicAreaEffectData::sm_columnIndexLayer = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexLayer) )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v16, "BulletExplosionBulletDistance");
  LogicAreaEffectData::sm_columnIndexBulletExplosionBulletDistance = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexBulletExplosionBulletDistance) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v15, "FreezeStrength");
  LogicAreaEffectData::sm_columnIndexFreezeStrength = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexFreezeStrength) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v14, "FreezeTicks");
  LogicAreaEffectData::sm_columnIndexFreezeTicks = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexFreezeTicks) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v13, "PushbackStrengthSelf");
  LogicAreaEffectData::sm_columnIndexPushbackStrengthSelf = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexPushbackStrengthSelf) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v12, "ShouldShowEvenIfOutsideScreen");
  LogicAreaEffectData::sm_columnIndexShouldShowEvenIfOutsideScreen = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexShouldShowEvenIfOutsideScreen) != 2 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v11, "SameAreaEffectCanNotDamageMs");
  LogicAreaEffectData::sm_columnIndexSameAreaEffectCanNotDamageMs = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexSameAreaEffectCanNotDamageMs) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v10, "DontShowToEnemy");
  LogicAreaEffectData::sm_columnIndexDontShowToEnemy = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexDontShowToEnemy) != 2 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v9, "ParentAreaEffectForSkin");
  LogicAreaEffectData::sm_columnIndexParentAreaEffectForSkin = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexParentAreaEffectForSkin) )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v8, "AllowEffectInterrupt");
  LogicAreaEffectData::sm_columnIndexAllowEffectInterrupt = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexAllowEffectInterrupt) != 2 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v7, "IsPersonal");
  LogicAreaEffectData::sm_columnIndexIsPersonal = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexIsPersonal) != 2 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v6, "RequireLineOfSight");
  LogicAreaEffectData::sm_columnIndexRequiresLineOfSight = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexRequiresLineOfSight) != 2 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v5, "CanStopGrapple");
  LogicAreaEffectData::sm_columnIndexCanStopGrapple = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexCanStopGrapple) != 2 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v4, "PlaybackType");
  LogicAreaEffectData::sm_columnIndexPlaybackType = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexPlaybackType) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v3, "SpawnItem");
  LogicAreaEffectData::sm_columnIndexSpawnItem = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexSpawnItem) )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
  String::String(v2, "BulletAngleOffset");
  LogicAreaEffectData::sm_columnIndexBulletAngleOffset = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicAreaEffectData::sm_columnIndexBulletAngleOffset) != 1 )
    Debugger::error(&str_35_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9904);
}
// D8AEF4: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameTop;
// D8B5EC: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameNeutral;
// D8C068: using guessed type int LogicAreaEffectData::sm_columnIndexSameAreaEffectCanNotDamageMs;
// D8C1FC: using guessed type int LogicAreaEffectData::sm_columnIndexAllowEffectInterrupt;
// DACDAC: using guessed type int LogicAreaEffectData::sm_columnIndexPushbackStrengthSelf;
// DAD048: using guessed type int LogicAreaEffectData::sm_columnIndexScale;
// DB1BF0: using guessed type int LogicAreaEffectData::sm_columnIndexDamage;
// DC48EC: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameObject;
// DCC984: using guessed type int LogicAreaEffectData::sm_columnIndexLayer;
// DDA5A0: using guessed type int LogicAreaEffectData::sm_columnIndexBulletAngleOffset;
// DDCB40: using guessed type int LogicAreaEffectData::sm_columnIndexRadius;
// DDD1B4: using guessed type int LogicAreaEffectData::sm_columnIndexPlaybackType;
// DE31EC: using guessed type int LogicAreaEffectData::sm_columnIndexSpawnItem;
// DF25F8: using guessed type int LogicAreaEffectData::sm_columnIndexFreezeStrength;
// DF5E48: using guessed type int LogicAreaEffectData::sm_columnIndexTimeMs;
// DFB000: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameRed;
// DFC590: using guessed type int LogicAreaEffectData::sm_columnIndexCustomValue2;
// E0D590: using guessed type int LogicAreaEffectData::sm_columnIndexSkinnedCustomValue;
// E0E3F0: using guessed type int LogicAreaEffectData::sm_columnIndexPushBackStrength;
// E1A13C: using guessed type int LogicAreaEffectData::sm_columnIndexBulletExplosionBulletDistance;
// E222C8: using guessed type int LogicAreaEffectData::sm_columnIndexDestroysEnvironment;
// F7BC30: using guessed type int LogicAreaEffectData::sm_columnIndexCanStopGrapple;
// F7BC7C: using guessed type int LogicAreaEffectData::sm_columnIndexDontShowToEnemy;
// F7C67C: using guessed type int LogicAreaEffectData::sm_columnIndexShouldShowEvenIfOutsideScreen;
// 1017414: using guessed type int LogicAreaEffectData::sm_columnIndexParentAreaEffectForSkin;
// 10177A8: using guessed type int LogicAreaEffectData::sm_columnIndexExpandsOnDistance;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A528: using guessed type int LogicAreaEffectData::sm_columnIndexPushBackDeadzone;
// 10587F4: using guessed type int LogicAreaEffectData::sm_columnIndexFreezeTicks;
// 105A16C: using guessed type int LogicAreaEffectData::sm_columnIndexRequiresLineOfSight;
// 1060930: using guessed type int LogicAreaEffectData::sm_columnIndexType;
// 1063170: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameOwn;
// 1066D88: using guessed type int LogicAreaEffectData::sm_columnIndexIsPersonal;
// 106D604: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameBlue;
// 106F734: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameTopRed;
// 1070788: using guessed type int LogicAreaEffectData::sm_columnIndexCustomValue;
// 11E3824: using guessed type int LogicAreaEffectData::sm_columnIndexFileName;

//----- (000000000085F458) ----------------------------------------------------
void __fastcall LogicAreaEffectData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  _QWORD *AreaEffectByName; // x0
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
  bool BooleanValueAt; // w0
  __int64 v39; // x9
  __int64 v40; // x0
  bool v41; // w0
  __int64 v42; // x9
  __int64 v43; // x0
  int v44; // w0
  __int64 v45; // x8
  __int64 v46; // x0
  bool v47; // w0
  __int64 v48; // x9
  __int64 v49; // x0
  bool v50; // w0
  __int64 v51; // x9
  __int64 v52; // x0
  bool v53; // w0
  __int64 v54; // x9
  __int64 v55; // x0
  bool v56; // w0
  __int64 v57; // x9
  __int64 v58; // x0
  int v59; // w0
  __int64 v60; // x8
  __int64 v61; // x0
  int v62; // w0
  __int64 v63; // x8
  __int64 v64; // x0
  void *v65; // x0
  _QWORD *ItemByName; // x0
  __int64 v67; // x8
  __int64 v68; // x0
  void *v69; // x0
  void *Value; // x0
  void *v71; // x0
  void *v72; // x0
  void *v73; // x0
  void *v74; // x0
  void *v75; // x0
  _BYTE v76[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v77[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v78[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v79[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v80[16]; // [xsp+48h] [xbp-38h] BYREF
  _BYTE v81[16]; // [xsp+58h] [xbp-28h] BYREF
  __int64 v82; // [xsp+68h] [xbp-18h]

  v82 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicAreaEffectData::resetStatics(Table);
  }
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicAreaEffectData::sm_columnIndexParentAreaEffectForSkin);
  AreaEffectByName = LogicDataTables::getAreaEffectByName(ValueAt, a1);
  *(a1 + 120) = AreaEffectByName;
  if ( !AreaEffectByName )
    AreaEffectByName = a1;
  IntegerValueAt = LogicData::getIntegerValueAt(AreaEffectByName, LogicAreaEffectData::sm_columnIndexTimeMs);
  v6 = *(a1 + 120);
  *(a1 + 152) = IntegerValueAt;
  if ( v6 )
    v7 = v6;
  else
    v7 = a1;
  v8 = LogicData::getIntegerValueAt(v7, LogicAreaEffectData::sm_columnIndexRadius);
  v9 = *(a1 + 120);
  *(a1 + 156) = v8;
  if ( v9 )
    v10 = v9;
  else
    v10 = a1;
  v11 = LogicData::getIntegerValueAt(v10, LogicAreaEffectData::sm_columnIndexDamage);
  v12 = *(a1 + 120);
  *(a1 + 160) = v11;
  if ( v12 )
    v13 = v12;
  else
    v13 = a1;
  v14 = LogicData::getIntegerValueAt(v13, LogicAreaEffectData::sm_columnIndexCustomValue);
  v15 = *(a1 + 120);
  *(a1 + 164) = v14;
  if ( v15 )
    v16 = v15;
  else
    v16 = a1;
  v17 = LogicData::getIntegerValueAt(v16, LogicAreaEffectData::sm_columnIndexCustomValue2);
  v18 = *(a1 + 120);
  *(a1 + 168) = v17;
  if ( v18 )
    v19 = v18;
  else
    v19 = a1;
  v20 = LogicData::getIntegerValueAt(v19, LogicAreaEffectData::sm_columnIndexBulletExplosionBulletDistance);
  v21 = *(a1 + 120);
  *(a1 + 172) = v20;
  if ( v21 )
    v22 = v21;
  else
    v22 = a1;
  v23 = LogicData::getIntegerValueAt(v22, LogicAreaEffectData::sm_columnIndexPushBackStrength);
  v24 = *(a1 + 120);
  *(a1 + 184) = v23;
  if ( v24 )
    v25 = v24;
  else
    v25 = a1;
  v26 = LogicData::getIntegerValueAt(v25, LogicAreaEffectData::sm_columnIndexPushBackDeadzone);
  v27 = *(a1 + 120);
  *(a1 + 188) = v26;
  if ( v27 )
    v28 = v27;
  else
    v28 = a1;
  v29 = LogicData::getIntegerValueAt(v28, LogicAreaEffectData::sm_columnIndexPushbackStrengthSelf);
  v30 = *(a1 + 120);
  *(a1 + 192) = v29;
  if ( v30 )
    v31 = v30;
  else
    v31 = a1;
  v32 = LogicData::getIntegerValueAt(v31, LogicAreaEffectData::sm_columnIndexFreezeStrength);
  v33 = *(a1 + 120);
  *(a1 + 196) = v32;
  if ( v33 )
    v34 = v33;
  else
    v34 = a1;
  v35 = LogicData::getIntegerValueAt(v34, LogicAreaEffectData::sm_columnIndexFreezeTicks);
  v36 = *(a1 + 120);
  *(a1 + 200) = v35;
  if ( v36 )
    v37 = v36;
  else
    v37 = a1;
  *(a1 + 204) = LogicData::getIntegerValueAt(v37, LogicAreaEffectData::sm_columnIndexSameAreaEffectCanNotDamageMs);
  BooleanValueAt = LogicData::getBooleanValueAt(a1, LogicAreaEffectData::sm_columnIndexIsPersonal);
  v39 = *(a1 + 120);
  *(a1 + 210) = BooleanValueAt;
  if ( v39 )
    v40 = v39;
  else
    v40 = a1;
  v41 = LogicData::getBooleanValueAt(v40, LogicAreaEffectData::sm_columnIndexDestroysEnvironment);
  v42 = *(a1 + 120);
  *(a1 + 176) = v41;
  if ( v42 )
    v43 = v42;
  else
    v43 = a1;
  v44 = LogicData::getIntegerValueAt(v43, LogicAreaEffectData::sm_columnIndexExpandsOnDistance);
  v45 = *(a1 + 120);
  *(a1 + 180) = v44;
  if ( v45 )
    v46 = v45;
  else
    v46 = a1;
  v47 = LogicData::getBooleanValueAt(v46, LogicAreaEffectData::sm_columnIndexDontShowToEnemy);
  v48 = *(a1 + 120);
  *(a1 + 208) = v47;
  if ( v48 )
    v49 = v48;
  else
    v49 = a1;
  v50 = LogicData::getBooleanValueAt(v49, LogicAreaEffectData::sm_columnIndexAllowEffectInterrupt);
  v51 = *(a1 + 120);
  *(a1 + 209) = v50;
  if ( v51 )
    v52 = v51;
  else
    v52 = a1;
  v53 = LogicData::getBooleanValueAt(v52, LogicAreaEffectData::sm_columnIndexRequiresLineOfSight);
  v54 = *(a1 + 120);
  *(a1 + 211) = v53;
  if ( v54 )
    v55 = v54;
  else
    v55 = a1;
  v56 = LogicData::getBooleanValueAt(v55, LogicAreaEffectData::sm_columnIndexCanStopGrapple);
  v57 = *(a1 + 120);
  *(a1 + 212) = v56;
  if ( v57 )
    v58 = v57;
  else
    v58 = a1;
  v59 = LogicData::getIntegerValueAt(v58, LogicAreaEffectData::sm_columnIndexPlaybackType);
  v60 = *(a1 + 120);
  *(a1 + 216) = v59;
  if ( v60 )
    v61 = v60;
  else
    v61 = a1;
  v62 = LogicData::getIntegerValueAt(v61, LogicAreaEffectData::sm_columnIndexBulletAngleOffset);
  v63 = *(a1 + 120);
  *(a1 + 220) = v62;
  if ( v63 )
    v64 = v63;
  else
    v64 = a1;
  v65 = LogicData::getValueAt(v64, LogicAreaEffectData::sm_columnIndexSpawnItem);
  ItemByName = LogicDataTables::getItemByName(v65, 0);
  v67 = *(a1 + 120);
  *(a1 + 136) = ItemByName;
  if ( v67 )
    v68 = v67;
  else
    v68 = a1;
  v69 = LogicData::getValueAt(v68, LogicAreaEffectData::sm_columnIndexType);
  String::String(v81, v69);
  if ( String::equals(v81, "Damage") )
  {
    *(a1 + 144) = 0;
  }
  else if ( String::equals(v81, "SmokeScreen") )
  {
    *(a1 + 144) = 1;
  }
  else if ( String::equals(v81, "Dot") )
  {
    *(a1 + 144) = 2;
  }
  else if ( String::equals(v81, "Heal") )
  {
    *(a1 + 144) = 3;
  }
  else if ( String::equals(v81, "Hot") )
  {
    *(a1 + 144) = 4;
  }
  else if ( String::equals(v81, "BulletExplosion") )
  {
    *(a1 + 144) = 5;
  }
  else if ( String::equals(v81, "Effect") )
  {
    *(a1 + 144) = 6;
  }
  else if ( String::equals(v81, "HeroSpawn") )
  {
    *(a1 + 144) = 9;
  }
  else if ( String::equals(v81, "Pushback") )
  {
    *(a1 + 144) = 7;
  }
  else if ( String::equals(v81, "DelayedDamage") )
  {
    *(a1 + 144) = 8;
  }
  else if ( String::equals(v81, "DamageBoost") )
  {
    *(a1 + 144) = 10;
  }
  else if ( String::equals(v81, "SpeedBuff") )
  {
    *(a1 + 144) = 11;
  }
  else if ( String::equals(v81, "ReloadBoostPersonal") )
  {
    *(a1 + 144) = 12;
  }
  else if ( String::equals(v81, "ShieldBuff") )
  {
    *(a1 + 144) = 13;
  }
  else if ( String::equals(v81, "PercentDamage") )
  {
    *(a1 + 144) = 14;
  }
  else if ( String::equals(v81, "WallSpawn") )
  {
    *(a1 + 144) = 15;
  }
  else if ( String::equals(v81, "Stun") )
  {
    *(a1 + 144) = 16;
  }
  else if ( String::equals(v81, "HealRegen") )
  {
    *(a1 + 144) = 17;
  }
  else if ( String::equals(v81, "ChargeSuper") )
  {
    *(a1 + 144) = 18;
  }
  else if ( String::equals(v81, "Slow") )
  {
    *(a1 + 144) = 19;
  }
  else if ( String::equals(v81, "PetrolDistribution") )
  {
    *(a1 + 144) = 20;
  }
  else if ( String::equals(v81, "SetOnFire") )
  {
    *(a1 + 144) = 21;
  }
  else if ( String::equals(v81, "Slippery") )
  {
    *(a1 + 144) = 22;
  }
  else if ( String::equals(v81, "HealAndDamage") )
  {
    *(a1 + 144) = 23;
  }
  else if ( String::equals(v81, "IncreaseHealth") )
  {
    *(a1 + 144) = 24;
  }
  else if ( String::equals(v81, "Cleanse") )
  {
    *(a1 + 144) = 25;
  }
  else if ( String::equals(v81, "Silence") )
  {
    *(a1 + 144) = 26;
  }
  else if ( String::equals(v81, "Rebuild") )
  {
    *(a1 + 144) = 27;
  }
  else if ( String::equals(v81, "EnemyChargeSuper") )
  {
    *(a1 + 144) = 28;
  }
  else
  {
    Debugger::error("Area Effect has invalid type!");
  }
  String::String(v80, "Effect");
  Value = LogicData::getValue(a1, v80);
  *(a1 + 88) = LogicDataTables::getEffectByName(Value, a1);
  String::~String(v80);
  String::String(v79, "LoopingEffect");
  v71 = LogicData::getValue(a1, v79);
  *(a1 + 96) = LogicDataTables::getEffectByName(v71, a1);
  String::~String(v79);
  String::String(v78, "BulletExplosionBullet");
  v72 = LogicData::getValue(a1, v78);
  *(a1 + 104) = LogicDataTables::getProjectileByName(v72, a1);
  String::~String(v78);
  String::String(v77, "BulletExplosionItem");
  v73 = LogicData::getValue(a1, v77);
  *(a1 + 112) = LogicDataTables::getItemByName(v73, a1);
  String::~String(v77);
  String::String(v76, "ChainAreaEffect");
  v74 = LogicData::getValue(a1, v76);
  *(a1 + 128) = LogicDataTables::getAreaEffectByName(v74, 0);
  String::~String(v76);
  v75 = LogicData::getValueAt(a1, LogicAreaEffectData::sm_columnIndexLayer);
  *(a1 + 148) = LogicEffectData::parseLayer(v75, a1);
  String::~String(v81);
}
// D8C068: using guessed type int LogicAreaEffectData::sm_columnIndexSameAreaEffectCanNotDamageMs;
// D8C1FC: using guessed type int LogicAreaEffectData::sm_columnIndexAllowEffectInterrupt;
// DACDAC: using guessed type int LogicAreaEffectData::sm_columnIndexPushbackStrengthSelf;
// DB1BF0: using guessed type int LogicAreaEffectData::sm_columnIndexDamage;
// DCC984: using guessed type int LogicAreaEffectData::sm_columnIndexLayer;
// DDA5A0: using guessed type int LogicAreaEffectData::sm_columnIndexBulletAngleOffset;
// DDCB40: using guessed type int LogicAreaEffectData::sm_columnIndexRadius;
// DDD1B4: using guessed type int LogicAreaEffectData::sm_columnIndexPlaybackType;
// DE31EC: using guessed type int LogicAreaEffectData::sm_columnIndexSpawnItem;
// DF25F8: using guessed type int LogicAreaEffectData::sm_columnIndexFreezeStrength;
// DF5E48: using guessed type int LogicAreaEffectData::sm_columnIndexTimeMs;
// DFC590: using guessed type int LogicAreaEffectData::sm_columnIndexCustomValue2;
// E0E3F0: using guessed type int LogicAreaEffectData::sm_columnIndexPushBackStrength;
// E1A13C: using guessed type int LogicAreaEffectData::sm_columnIndexBulletExplosionBulletDistance;
// E222C8: using guessed type int LogicAreaEffectData::sm_columnIndexDestroysEnvironment;
// F7BC30: using guessed type int LogicAreaEffectData::sm_columnIndexCanStopGrapple;
// F7BC7C: using guessed type int LogicAreaEffectData::sm_columnIndexDontShowToEnemy;
// 1017414: using guessed type int LogicAreaEffectData::sm_columnIndexParentAreaEffectForSkin;
// 10177A8: using guessed type int LogicAreaEffectData::sm_columnIndexExpandsOnDistance;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A528: using guessed type int LogicAreaEffectData::sm_columnIndexPushBackDeadzone;
// 10587F4: using guessed type int LogicAreaEffectData::sm_columnIndexFreezeTicks;
// 105A16C: using guessed type int LogicAreaEffectData::sm_columnIndexRequiresLineOfSight;
// 1060930: using guessed type int LogicAreaEffectData::sm_columnIndexType;
// 1066D88: using guessed type int LogicAreaEffectData::sm_columnIndexIsPersonal;
// 1070788: using guessed type int LogicAreaEffectData::sm_columnIndexCustomValue;

//----- (00000000008A6C1C) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getBulletExplosionBulletDistance(__int64 a1)
{
  return *(a1 + 172);
}

//----- (00000000008E2B74) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getPushBackDeadzone(__int64 a1)
{
  return *(a1 + 188);
}

//----- (0000000000916970) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getChainAreaEffect(__int64 a1)
{
  return *(a1 + 128);
}

//----- (00000000009332C0) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getScale(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAreaEffectData::sm_columnIndexScale);
}
// DAD048: using guessed type int LogicAreaEffectData::sm_columnIndexScale;

//----- (000000000093F094) ----------------------------------------------------
void *__fastcall LogicAreaEffectData::getOwnExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAreaEffectData::sm_columnIndexExportNameOwn);
}
// 1063170: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameOwn;

//----- (0000000000940B10) ----------------------------------------------------
void *__fastcall LogicAreaEffectData::getFileName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAreaEffectData::sm_columnIndexFileName);
}
// 11E3824: using guessed type int LogicAreaEffectData::sm_columnIndexFileName;

//----- (0000000000943F6C) ----------------------------------------------------
__int64 __fastcall LogicAreaEffectData::getSkinnedCustomValue(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicAreaEffectData::sm_columnIndexSkinnedCustomValue);
}
// E0D590: using guessed type int LogicAreaEffectData::sm_columnIndexSkinnedCustomValue;

//----- (0000000000956470) ----------------------------------------------------
void *__fastcall LogicAreaEffectData::getRedExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAreaEffectData::sm_columnIndexExportNameRed);
}
// DFB000: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameRed;

//----- (0000000000974290) ----------------------------------------------------
void *__fastcall LogicAreaEffectData::getNeutralExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAreaEffectData::sm_columnIndexExportNameNeutral);
}
// D8B5EC: using guessed type int LogicAreaEffectData::sm_columnIndexExportNameNeutral;

//----- (000000000099F6C8) ----------------------------------------------------
void __fastcall LogicAreaEffectData::~LogicAreaEffectData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//----- (00000000009B8308) ----------------------------------------------------
__int64 LogicAreaEffectData::isAreaEffect()
{
  return 1;
}
