//
// Group: LogicFaceData
// Total functions: 6
//

//----- (000000000038B124) ----------------------------------------------------
// Alternative name is '_ZN13LogicFaceDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicFaceData::LogicFaceData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D74F48;
  return result;
}
// D74F48: using guessed type void (__fastcall *off_D74F48[2])(LogicData *__hidden this);

//----- (0000000000507B5C) ----------------------------------------------------
void *__fastcall LogicFaceData::getFileName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicFaceData::sm_columnIndexFileName);
}
// DA2374: using guessed type int LogicFaceData::sm_columnIndexFileName;

//----- (000000000060BECC) ----------------------------------------------------
void __fastcall LogicFaceData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v4; // [xsp+28h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v3, "FileName");
  LogicFaceData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicFaceData::sm_columnIndexFileName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10846);
  String::String(v2, "ExportName");
  LogicFaceData::sm_columnIndexExportName = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicFaceData::sm_columnIndexExportName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10846);
}
// DA2374: using guessed type int LogicFaceData::sm_columnIndexFileName;
// F7C6D0: using guessed type int LogicFaceData::sm_columnIndexExportName;

//----- (000000000063D3E8) ----------------------------------------------------
void __fastcall LogicFaceData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicFaceData::resetStatics(Table);
  }
}

//----- (00000000006B369C) ----------------------------------------------------
void *__fastcall LogicFaceData::getExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicFaceData::sm_columnIndexExportName);
}
// F7C6D0: using guessed type int LogicFaceData::sm_columnIndexExportName;

//----- (0000000000A1D288) ----------------------------------------------------
void __fastcall LogicFaceData::~LogicFaceData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
