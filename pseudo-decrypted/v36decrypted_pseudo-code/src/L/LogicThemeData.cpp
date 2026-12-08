//
// Group: LogicThemeData
// Total functions: 14
//

//----- (00000000001B519C) ----------------------------------------------------
void *__fastcall LogicThemeData::getParticleStyle(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicThemeData::sm_columnIndexParticleStyle);
}
// 10676EC: using guessed type int LogicThemeData::sm_columnIndexParticleStyle;

//----- (00000000004193D8) ----------------------------------------------------
_QWORD *__fastcall LogicThemeData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  _QWORD *result; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicThemeData::resetStatics(Table);
  }
  ValueAt = LogicData::getValueAt(a1, LogicThemeData::sm_columnIndexThemeMusic);
  result = LogicDataTables::getMusicByName(ValueAt, a1);
  *(a1 + 88) = result;
  return result;
}
// 1017B84: using guessed type int LogicThemeData::sm_columnIndexThemeMusic;

//----- (000000000041C5A0) ----------------------------------------------------
void *__fastcall LogicThemeData::getParticleFileName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicThemeData::sm_columnIndexParticleFileName);
}
// DC297C: using guessed type int LogicThemeData::sm_columnIndexParticleFileName;

//----- (0000000000445D48) ----------------------------------------------------
void *__fastcall LogicThemeData::getFileName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicThemeData::sm_columnIndexFileName);
}
// E09C9C: using guessed type int LogicThemeData::sm_columnIndexFileName;

//----- (000000000045734C) ----------------------------------------------------
// Alternative name is '_ZN14LogicThemeDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicThemeData::LogicThemeData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D5DB58;
  a1[11] = 0;
  return result;
}
// D5DB58: using guessed type void (__fastcall *off_D5DB58[2])(LogicData *__hidden this);

//----- (0000000000475188) ----------------------------------------------------
void *__fastcall LogicThemeData::getParticleExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicThemeData::sm_columnIndexParticleExportName);
}
// 107299A: using guessed type __int16 _indic_syllable_machine_indicies[5908];
// 1075D3C: using guessed type int LogicThemeData::sm_columnIndexParticleExportName;

//----- (0000000000487D64) ----------------------------------------------------
void *__fastcall LogicThemeData::getExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicThemeData::sm_columnIndexExportName);
}
// DC3EF0: using guessed type int LogicThemeData::sm_columnIndexExportName;

//----- (0000000000614F50) ----------------------------------------------------
void __fastcall LogicThemeData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-38h] BYREF
  __int64 v11; // [xsp+98h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, "Disabled");
  LogicThemeData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicThemeData::sm_columnIndexDisabled) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11764);
  String::String(v9, "FileName");
  LogicThemeData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicThemeData::sm_columnIndexFileName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11764);
  String::String(v8, "ExportName");
  LogicThemeData::sm_columnIndexExportName = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicThemeData::sm_columnIndexExportName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11764);
  String::String(v7, "ParticleFileName");
  LogicThemeData::sm_columnIndexParticleFileName = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicThemeData::sm_columnIndexParticleFileName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11764);
  String::String(v6, "ParticleExportName");
  LogicThemeData::sm_columnIndexParticleExportName = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicThemeData::sm_columnIndexParticleExportName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11764);
  String::String(v5, "ParticleStyle");
  LogicThemeData::sm_columnIndexParticleStyle = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicThemeData::sm_columnIndexParticleStyle) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11764);
  String::String(v4, "ParticleVariations");
  LogicThemeData::sm_columnIndexParticleVariations = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicThemeData::sm_columnIndexParticleVariations) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11764);
  String::String(v3, "ThemeMusic");
  LogicThemeData::sm_columnIndexThemeMusic = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicThemeData::sm_columnIndexThemeMusic) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11764);
  String::String(v2, "UseInLevelSelection");
  LogicThemeData::sm_columnIndexUseInLevelSelection = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicThemeData::sm_columnIndexUseInLevelSelection) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11764);
}
// DC297C: using guessed type int LogicThemeData::sm_columnIndexParticleFileName;
// DC3EF0: using guessed type int LogicThemeData::sm_columnIndexExportName;
// E09C9C: using guessed type int LogicThemeData::sm_columnIndexFileName;
// F7CA88: using guessed type int LogicThemeData::sm_columnIndexUseInLevelSelection;
// 1017B84: using guessed type int LogicThemeData::sm_columnIndexThemeMusic;
// 101B358: using guessed type int LogicThemeData::sm_columnIndexDisabled;
// 10676EC: using guessed type int LogicThemeData::sm_columnIndexParticleStyle;
// 107299A: using guessed type __int16 _indic_syllable_machine_indicies[5908];
// 1075D3C: using guessed type int LogicThemeData::sm_columnIndexParticleExportName;
// 1087E70: using guessed type int LogicThemeData::sm_columnIndexParticleVariations;

//----- (00000000006158EC) ----------------------------------------------------
void __fastcall LogicThemeData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 88) = 0;
}

//----- (00000000006A1FEC) ----------------------------------------------------
__int64 __fastcall LogicThemeData::getParticleVariations(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicThemeData::sm_columnIndexParticleVariations);
}
// 1087E70: using guessed type int LogicThemeData::sm_columnIndexParticleVariations;

//----- (00000000006EE520) ----------------------------------------------------
bool __fastcall LogicThemeData::isDisabled(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicThemeData::sm_columnIndexDisabled);
}
// 101B358: using guessed type int LogicThemeData::sm_columnIndexDisabled;

//----- (00000000007CF068) ----------------------------------------------------
bool __fastcall LogicThemeData::getUseInLevelSelection(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicThemeData::sm_columnIndexUseInLevelSelection);
}
// F7CA88: using guessed type int LogicThemeData::sm_columnIndexUseInLevelSelection;

//----- (00000000008A06A0) ----------------------------------------------------
__int64 __fastcall LogicThemeData::getThemeMusic(__int64 a1)
{
  return *(a1 + 88);
}

//----- (0000000000A0EE84) ----------------------------------------------------
void __fastcall LogicThemeData::~LogicThemeData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
