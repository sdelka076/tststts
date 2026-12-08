//
// Group: LogicParticleEmitterData
// Total functions: 36
//

//----- (00000000001BC4F0) ----------------------------------------------------
void __fastcall LogicParticleEmitterData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 88) = 0;
}

//----- (000000000026907C) ----------------------------------------------------
void *__fastcall LogicParticleEmitterData::getParticleResource(__int64 a1, int a2)
{
  return LogicData::getValueAt(a1, LogicParticleEmitterData::sm_columnIndexParticleResource, a2);
}
// 1067664: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleResource;

//----- (0000000000273444) ----------------------------------------------------
// Alternative name is '_ZN24LogicParticleEmitterDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicParticleEmitterData::LogicParticleEmitterData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D37A60;
  a1[11] = 0;
  return result;
}
// D37A60: using guessed type void (__fastcall *off_D37A60[2])(LogicData *__hidden this);

//----- (000000000027A504) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getEndScale(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexEndScale);
}
// F7B550: using guessed type int LogicParticleEmitterData::sm_columnIndexEndScale;

//----- (00000000002AA3EC) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMaxCount(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexMaxParticleCount);
}
// E1D7FC: using guessed type int LogicParticleEmitterData::sm_columnIndexMaxParticleCount;

//----- (00000000002B5BDC) ----------------------------------------------------
bool __fastcall LogicParticleEmitterData::getRotateToDirection(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexRotateToDirection);
}
// DEAAB4: using guessed type int LogicParticleEmitterData::sm_columnIndexRotateToDirection;

//----- (00000000002E6C9C) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getStartScale(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexStartScale);
}
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B69C: using guessed type int LogicParticleEmitterData::sm_columnIndexStartScale;

//----- (00000000002E7F68) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMinVelocityZ(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMinVelocityZ);
}
// D90F1C: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinVelocityZ;

//----- (000000000035AE4C) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMinAngle(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMinAngle);
}
// DA6784: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinAngle;

//----- (000000000035AEC8) ----------------------------------------------------
bool __fastcall LogicParticleEmitterData::getLoopParticleClip(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexLoopParticleClip);
}
// DCB960: using guessed type int LogicParticleEmitterData::sm_columnIndexLoopParticleClip;

//----- (000000000038F370) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMaxTailLength(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMaxTailLength);
}
// DF31AC: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxTailLength;

//----- (000000000040E220) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getEnemyVersion(__int64 a1)
{
  return *(a1 + 88);
}

//----- (000000000043CA58) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleResourceCount(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleExportName);
}
// E180D0: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleExportName;

//----- (00000000004522D0) ----------------------------------------------------
_QWORD *__fastcall LogicParticleEmitterData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  _QWORD *result; // x0
  _QWORD *v5; // x8

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicParticleEmitterData::resetStatics(Table);
  }
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexEnemyVersion);
  result = LogicDataTables::getParticleEmitterByName(ValueAt, 0);
  if ( result )
    v5 = result;
  else
    v5 = a1;
  *(a1 + 88) = v5;
  return result;
}
// 1017C00: using guessed type int LogicParticleEmitterData::sm_columnIndexEnemyVersion;

//----- (0000000000456E88) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMinInterval(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMinInterval);
}
// 1065B50: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinInterval;

//----- (000000000047E28C) ----------------------------------------------------
bool __fastcall LogicParticleEmitterData::getParticleRandomAngle(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleRandomAngle);
}
// DB1BF4: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleRandomAngle;

//----- (0000000000511A20) ----------------------------------------------------
void *__fastcall LogicParticleEmitterData::getParticleExportName(__int64 a1, int a2)
{
  return LogicData::getValueAt(a1, LogicParticleEmitterData::sm_columnIndexParticleExportName, a2);
}
// E180D0: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleExportName;

//----- (000000000052D3B8) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMaxAngle(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMaxAngle);
}
// E21BF4: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxAngle;

//----- (000000000054E1E0) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMaxRadius(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMaxRadius);
}
// E1A2BC: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxRadius;

//----- (000000000055D028) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMinLife(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMinLife);
}
// E220EC: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinLife;

//----- (0000000000576788) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMaxSpeed(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMaxSpeed);
}
// DB294C: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxSpeed;

//----- (0000000000601590) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getMaxLife(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexMaxLife);
}
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 10711D8: using guessed type int LogicParticleEmitterData::sm_columnIndexMaxLife;

//----- (0000000000618748) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleGravity(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleGravity);
}
// 1057DE4: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleGravity;

//----- (000000000062F84C) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMaxLife(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMaxLife);
}
// 11E2694: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxLife;

//----- (0000000000651D00) ----------------------------------------------------
bool __fastcall LogicParticleEmitterData::getParticleAngleRelativeToParent(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleAngleRelativeToParent);
}
// 107299A: using guessed type __int16 _indic_syllable_machine_indicies[5908];
// 1075874: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleAngleRelativeToParent;

//----- (00000000006C36B4) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMaxVelocityZ(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMaxVelocityZ);
}
// D8FC88: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxVelocityZ;

//----- (00000000006CA384) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getInertia(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexInertia);
}
// E2214C: using guessed type int LogicParticleEmitterData::sm_columnIndexInertia;

//----- (00000000007128A0) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getMinLife(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexMinLife);
}
// DCC858: using guessed type int LogicParticleEmitterData::sm_columnIndexMinLife;

//----- (000000000073D074) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMinSpeed(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMinSpeed);
}
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 106946C: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinSpeed;

//----- (000000000085BAF0) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMinTailLength(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMinTailLength);
}
// DD3A68: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinTailLength;

//----- (00000000008881BC) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getFadeOutDuration(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexFadeOutDuration);
}
// D9212C: using guessed type int LogicParticleEmitterData::sm_columnIndexFadeOutDuration;

//----- (000000000088BBC4) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMaxInterval(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMaxInterval);
}
// E05E04: using guessed type _DWORD comp_data[1464];
// E07550: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxInterval;

//----- (00000000008924D0) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleMinRadius(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleMinRadius);
}
// DD5F64: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinRadius;

//----- (00000000008CDCEC) ----------------------------------------------------
__int64 __fastcall LogicParticleEmitterData::getParticleStartZ(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicParticleEmitterData::sm_columnIndexParticleStartZ);
}
// E187D8: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleStartZ;

//----- (00000000008FF800) ----------------------------------------------------
void __fastcall LogicParticleEmitterData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-208h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-1F8h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-1E8h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-1D8h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-1C8h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-1B8h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-1A8h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-198h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-188h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-178h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-168h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-158h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-148h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-138h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-128h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-118h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-108h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-F8h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-E8h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-D8h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-C8h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-B8h] BYREF
  _BYTE v24[16]; // [xsp+168h] [xbp-A8h] BYREF
  _BYTE v25[16]; // [xsp+178h] [xbp-98h] BYREF
  _BYTE v26[16]; // [xsp+188h] [xbp-88h] BYREF
  _BYTE v27[16]; // [xsp+198h] [xbp-78h] BYREF
  _BYTE v28[16]; // [xsp+1A8h] [xbp-68h] BYREF
  _BYTE v29[16]; // [xsp+1B8h] [xbp-58h] BYREF
  _BYTE v30[16]; // [xsp+1C8h] [xbp-48h] BYREF
  _BYTE v31[16]; // [xsp+1D8h] [xbp-38h] BYREF
  __int64 v32; // [xsp+1E8h] [xbp-28h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v31, "MaxParticleCount");
  LogicParticleEmitterData::sm_columnIndexMaxParticleCount = CSVTable::getColumnIndexByName(a1, v31);
  String::~String(v31);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexMaxParticleCount) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v30, "MinLife");
  LogicParticleEmitterData::sm_columnIndexMinLife = CSVTable::getColumnIndexByName(a1, v30);
  String::~String(v30);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexMinLife) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v29, "MaxLife");
  LogicParticleEmitterData::sm_columnIndexMaxLife = CSVTable::getColumnIndexByName(a1, v29);
  String::~String(v29);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexMaxLife) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v28, "ParticleMinInterval");
  LogicParticleEmitterData::sm_columnIndexParticleMinInterval = CSVTable::getColumnIndexByName(a1, v28);
  String::~String(v28);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMinInterval) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v27, "ParticleMaxInterval");
  LogicParticleEmitterData::sm_columnIndexParticleMaxInterval = CSVTable::getColumnIndexByName(a1, v27);
  String::~String(v27);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMaxInterval) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v26, "ParticleMinLife");
  LogicParticleEmitterData::sm_columnIndexParticleMinLife = CSVTable::getColumnIndexByName(a1, v26);
  String::~String(v26);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMinLife) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v25, "ParticleMaxLife");
  LogicParticleEmitterData::sm_columnIndexParticleMaxLife = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMaxLife) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v24, "ParticleMinAngle");
  LogicParticleEmitterData::sm_columnIndexParticleMinAngle = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMinAngle) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v23, "ParticleMaxAngle");
  LogicParticleEmitterData::sm_columnIndexParticleMaxAngle = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMaxAngle) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v22, "ParticleAngleRelativeToParent");
  LogicParticleEmitterData::sm_columnIndexParticleAngleRelativeToParent = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleAngleRelativeToParent) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v21, "ParticleRandomAngle");
  LogicParticleEmitterData::sm_columnIndexParticleRandomAngle = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleRandomAngle) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v20, "ParticleMinRadius");
  LogicParticleEmitterData::sm_columnIndexParticleMinRadius = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMinRadius) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v19, "ParticleMaxRadius");
  LogicParticleEmitterData::sm_columnIndexParticleMaxRadius = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMaxRadius) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v18, "ParticleMinSpeed");
  LogicParticleEmitterData::sm_columnIndexParticleMinSpeed = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMinSpeed) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v17, "ParticleMaxSpeed");
  LogicParticleEmitterData::sm_columnIndexParticleMaxSpeed = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMaxSpeed) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v16, "ParticleStartZ");
  LogicParticleEmitterData::sm_columnIndexParticleStartZ = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleStartZ) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v15, "ParticleMinVelocityZ");
  LogicParticleEmitterData::sm_columnIndexParticleMinVelocityZ = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMinVelocityZ) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v14, "ParticleMaxVelocityZ");
  LogicParticleEmitterData::sm_columnIndexParticleMaxVelocityZ = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMaxVelocityZ) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v13, "ParticleGravity");
  LogicParticleEmitterData::sm_columnIndexParticleGravity = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleGravity) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v12, "ParticleMinTailLength");
  LogicParticleEmitterData::sm_columnIndexParticleMinTailLength = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMinTailLength) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v11, "ParticleMaxTailLength");
  LogicParticleEmitterData::sm_columnIndexParticleMaxTailLength = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleMaxTailLength) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v10, "ParticleResource");
  LogicParticleEmitterData::sm_columnIndexParticleResource = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleResource) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v9, "ParticleExportName");
  LogicParticleEmitterData::sm_columnIndexParticleExportName = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexParticleExportName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v8, "RotateToDirection");
  LogicParticleEmitterData::sm_columnIndexRotateToDirection = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexRotateToDirection) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v7, "LoopParticleClip");
  LogicParticleEmitterData::sm_columnIndexLoopParticleClip = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexLoopParticleClip) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v6, "StartScale");
  LogicParticleEmitterData::sm_columnIndexStartScale = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexStartScale) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v5, "EndScale");
  LogicParticleEmitterData::sm_columnIndexEndScale = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexEndScale) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v4, "FadeOutDuration");
  LogicParticleEmitterData::sm_columnIndexFadeOutDuration = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexFadeOutDuration) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v3, "Inertia");
  LogicParticleEmitterData::sm_columnIndexInertia = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexInertia) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
  String::String(v2, "EnemyVersion");
  LogicParticleEmitterData::sm_columnIndexEnemyVersion = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicParticleEmitterData::sm_columnIndexEnemyVersion) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11246);
}
// D8FC88: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxVelocityZ;
// D90F1C: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinVelocityZ;
// D9212C: using guessed type int LogicParticleEmitterData::sm_columnIndexFadeOutDuration;
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B69C: using guessed type int LogicParticleEmitterData::sm_columnIndexStartScale;
// DA6784: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinAngle;
// DB1BF4: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleRandomAngle;
// DB294C: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxSpeed;
// DCB960: using guessed type int LogicParticleEmitterData::sm_columnIndexLoopParticleClip;
// DCC858: using guessed type int LogicParticleEmitterData::sm_columnIndexMinLife;
// DD3A68: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinTailLength;
// DD5F64: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinRadius;
// DEAAB4: using guessed type int LogicParticleEmitterData::sm_columnIndexRotateToDirection;
// DF31AC: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxTailLength;
// E05E04: using guessed type _DWORD comp_data[1464];
// E07550: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxInterval;
// E180D0: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleExportName;
// E187D8: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleStartZ;
// E1A2BC: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxRadius;
// E1D7FC: using guessed type int LogicParticleEmitterData::sm_columnIndexMaxParticleCount;
// E21BF4: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxAngle;
// E220EC: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinLife;
// E2214C: using guessed type int LogicParticleEmitterData::sm_columnIndexInertia;
// F7B550: using guessed type int LogicParticleEmitterData::sm_columnIndexEndScale;
// 1017C00: using guessed type int LogicParticleEmitterData::sm_columnIndexEnemyVersion;
// 1057DE4: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleGravity;
// 1065B50: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinInterval;
// 1067664: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleResource;
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 106946C: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMinSpeed;
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 10711D8: using guessed type int LogicParticleEmitterData::sm_columnIndexMaxLife;
// 107299A: using guessed type __int16 _indic_syllable_machine_indicies[5908];
// 1075874: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleAngleRelativeToParent;
// 11E2694: using guessed type int LogicParticleEmitterData::sm_columnIndexParticleMaxLife;

//----- (00000000009E2DC4) ----------------------------------------------------
void __fastcall LogicParticleEmitterData::~LogicParticleEmitterData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
