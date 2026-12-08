//
// Group: LogicHintData
// Total functions: 11
//

//----- (000000000018B350) ----------------------------------------------------
void *__fastcall LogicHintData::getFileName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicHintData::sm_columnIndexFileName);
}
// 1087514: using guessed type int LogicHintData::sm_columnIndexFileName;

//----- (00000000002D9BD8) ----------------------------------------------------
void __fastcall LogicHintData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 88) = 0;
}

//----- (000000000038A400) ----------------------------------------------------
bool __fastcall LogicHintData::isReferringSCID(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicHintData::sm_columnIndexReferringSCID);
}
// DFF308: using guessed type int LogicHintData::sm_columnIndexReferringSCID;

//----- (0000000000397D20) ----------------------------------------------------
void __fastcall LogicHintData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-48h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-38h] BYREF
  __int64 v8; // [xsp+68h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v7, "MinXPLevel");
  LogicHintData::sm_columnIndexMinXPLevel = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicHintData::sm_columnIndexMinXPLevel) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10989);
  String::String(v6, "MaxXPLevel");
  LogicHintData::sm_columnIndexMaxXPLevel = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicHintData::sm_columnIndexMaxXPLevel) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10989);
  String::String(v5, "FileName");
  LogicHintData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicHintData::sm_columnIndexFileName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10989);
  String::String(v4, "ExportName");
  LogicHintData::sm_columnIndexExportName = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicHintData::sm_columnIndexExportName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10989);
  String::String(v3, "Character");
  LogicHintData::sm_columnIndexCharacter = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicHintData::sm_columnIndexCharacter) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10989);
  String::String(v2, "ReferringSCID");
  LogicHintData::sm_columnIndexReferringSCID = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicHintData::sm_columnIndexReferringSCID) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10989);
}
// DB2EB4: using guessed type int LogicHintData::sm_columnIndexMinXPLevel;
// DCB4F4: using guessed type int LogicHintData::sm_columnIndexExportName;
// DFF308: using guessed type int LogicHintData::sm_columnIndexReferringSCID;
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// E05DE8: using guessed type int LogicHintData::sm_columnIndexCharacter;
// E19230: using guessed type int LogicHintData::sm_columnIndexMaxXPLevel;
// 1087514: using guessed type int LogicHintData::sm_columnIndexFileName;

//----- (000000000040C284) ----------------------------------------------------
__int64 __fastcall LogicHintData::getCharacter(__int64 a1)
{
  return *(a1 + 88);
}

//----- (000000000045B438) ----------------------------------------------------
_QWORD *__fastcall LogicHintData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  _QWORD *result; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicHintData::resetStatics(Table);
  }
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicHintData::sm_columnIndexCharacter);
  result = LogicDataTables::getCharacterByName(ValueAt, a1);
  *(a1 + 88) = result;
  return result;
}
// E0196E: using guessed type unsigned __int16 decomp_index2[7648];
// E05DE8: using guessed type int LogicHintData::sm_columnIndexCharacter;

//----- (00000000005F2E3C) ----------------------------------------------------
__int64 __fastcall LogicHintData::getMaxXPLevel(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicHintData::sm_columnIndexMaxXPLevel);
}
// E19230: using guessed type int LogicHintData::sm_columnIndexMaxXPLevel;

//----- (000000000063FF90) ----------------------------------------------------
__int64 __fastcall LogicHintData::getMinXPLevel(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicHintData::sm_columnIndexMinXPLevel);
}
// DB2EB4: using guessed type int LogicHintData::sm_columnIndexMinXPLevel;

//----- (00000000007BD144) ----------------------------------------------------
// Alternative name is '_ZN13LogicHintDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicHintData::LogicHintData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D52848;
  a1[11] = 0;
  return result;
}
// D52848: using guessed type void (__fastcall *off_D52848[2])(LogicData *__hidden this);

//----- (0000000000896BC0) ----------------------------------------------------
void *__fastcall LogicHintData::getExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicHintData::sm_columnIndexExportName);
}
// DCB4F4: using guessed type int LogicHintData::sm_columnIndexExportName;

//----- (000000000098E09C) ----------------------------------------------------
void __fastcall LogicHintData::~LogicHintData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
