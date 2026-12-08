//
// Group: LogicHealthBarData
// Total functions: 11
//

//----- (0000000000276170) ----------------------------------------------------
void *__fastcall LogicHealthBarData::getYourTeamExportNameBot(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicHealthBarData::sm_columnIndexYourTeamExportNameBot);
}
// E0B5E0: using guessed type int LogicHealthBarData::sm_columnIndexYourTeamExportNameBot;

//----- (0000000000533524) ----------------------------------------------------
void *__fastcall LogicHealthBarData::getYourTeamExportNameTop(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicHealthBarData::sm_columnIndexYourTeamExportNameTop);
}
// F7D304: using guessed type int LogicHealthBarData::sm_columnIndexYourTeamExportNameTop;

//----- (000000000061A62C) ----------------------------------------------------
void *__fastcall LogicHealthBarData::getPlayerExportNameBot(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicHealthBarData::sm_columnIndexPlayerExportNameBot);
}
// DA6B6C: using guessed type int LogicHealthBarData::sm_columnIndexPlayerExportNameBot;

//----- (0000000000648A94) ----------------------------------------------------
// Alternative name is '_ZN18LogicHealthBarDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicHealthBarData::LogicHealthBarData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D495A0;
  return result;
}
// D495A0: using guessed type void (__fastcall *off_D495A0[2])(LogicData *__hidden this);

//----- (0000000000685D04) ----------------------------------------------------
void *__fastcall LogicHealthBarData::getEnemyExportNameTop(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicHealthBarData::sm_columnIndexEnemyExportNameTop);
}
// 1064370: using guessed type int LogicHealthBarData::sm_columnIndexEnemyExportNameTop;

//----- (00000000006CA7F4) ----------------------------------------------------
void __fastcall LogicHealthBarData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-48h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-38h] BYREF
  __int64 v9; // [xsp+78h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v8, "FileName");
  LogicHealthBarData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicHealthBarData::sm_columnIndexFileName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10979);
  String::String(v7, "PlayerExportNameTop");
  LogicHealthBarData::sm_columnIndexPlayerExportNameTop = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicHealthBarData::sm_columnIndexPlayerExportNameTop) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10979);
  String::String(v6, "EnemyExportNameTop");
  LogicHealthBarData::sm_columnIndexEnemyExportNameTop = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicHealthBarData::sm_columnIndexEnemyExportNameTop) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10979);
  String::String(v5, "YourTeamExportNameTop");
  LogicHealthBarData::sm_columnIndexYourTeamExportNameTop = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicHealthBarData::sm_columnIndexYourTeamExportNameTop) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10979);
  String::String(v4, "PlayerExportNameBot");
  LogicHealthBarData::sm_columnIndexPlayerExportNameBot = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicHealthBarData::sm_columnIndexPlayerExportNameBot) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10979);
  String::String(v3, "EnemyExportNameBot");
  LogicHealthBarData::sm_columnIndexEnemyExportNameBot = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicHealthBarData::sm_columnIndexEnemyExportNameBot) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10979);
  String::String(v2, "YourTeamExportNameBot");
  LogicHealthBarData::sm_columnIndexYourTeamExportNameBot = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicHealthBarData::sm_columnIndexYourTeamExportNameBot) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10979);
}
// DA6B6C: using guessed type int LogicHealthBarData::sm_columnIndexPlayerExportNameBot;
// E0B5E0: using guessed type int LogicHealthBarData::sm_columnIndexYourTeamExportNameBot;
// E0DE70: using guessed type int LogicHealthBarData::sm_columnIndexPlayerExportNameTop;
// F7D304: using guessed type int LogicHealthBarData::sm_columnIndexYourTeamExportNameTop;
// 105E01C: using guessed type int LogicHealthBarData::sm_columnIndexEnemyExportNameBot;
// 106133C: using guessed type int LogicHealthBarData::sm_columnIndexFileName;
// 1064370: using guessed type int LogicHealthBarData::sm_columnIndexEnemyExportNameTop;

//----- (000000000090FAF0) ----------------------------------------------------
void *__fastcall LogicHealthBarData::getEnemyExportNameBot(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicHealthBarData::sm_columnIndexEnemyExportNameBot);
}
// 105E01C: using guessed type int LogicHealthBarData::sm_columnIndexEnemyExportNameBot;

//----- (0000000000916634) ----------------------------------------------------
void __fastcall LogicHealthBarData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicHealthBarData::resetStatics(Table);
  }
}

//----- (000000000091CFCC) ----------------------------------------------------
void *__fastcall LogicHealthBarData::getPlayerExportNameTop(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicHealthBarData::sm_columnIndexPlayerExportNameTop);
}
// E0DE70: using guessed type int LogicHealthBarData::sm_columnIndexPlayerExportNameTop;

//----- (000000000095964C) ----------------------------------------------------
void *__fastcall LogicHealthBarData::getFileName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicHealthBarData::sm_columnIndexFileName);
}
// 106133C: using guessed type int LogicHealthBarData::sm_columnIndexFileName;

//----- (0000000000A2749C) ----------------------------------------------------
void __fastcall LogicHealthBarData::~LogicHealthBarData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
