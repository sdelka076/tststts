//
// Group: LogicEmoteBundleData
// Total functions: 6
//

//----- (00000000004959B0) ----------------------------------------------------
bool __fastcall LogicEmoteBundleData::canBeBought(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicEmoteBundleData::sm_columnIndexCanBeBought);
}
// 106DD14: using guessed type int LogicEmoteBundleData::sm_columnIndexCanBeBought;

//----- (00000000005EACA0) ----------------------------------------------------
void __fastcall LogicEmoteBundleData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicEmoteBundleData::resetStatics(Table);
  }
}

//----- (0000000000864A64) ----------------------------------------------------
// Alternative name is '_ZN20LogicEmoteBundleDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicEmoteBundleData::LogicEmoteBundleData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D42380;
  return result;
}
// D42380: using guessed type void (__fastcall *off_D42380[2])(LogicData *__hidden this);

//----- (00000000008919B0) ----------------------------------------------------
bool __fastcall LogicEmoteBundleData::getDisabled(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicEmoteBundleData::sm_columnIndexDisabled);
}
// E22210: using guessed type int LogicEmoteBundleData::sm_columnIndexDisabled;

//----- (00000000008D1154) ----------------------------------------------------
void __fastcall LogicEmoteBundleData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v4; // [xsp+28h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v3, "Disabled");
  LogicEmoteBundleData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicEmoteBundleData::sm_columnIndexDisabled) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10828);
  String::String(v2, "CanBeBought");
  LogicEmoteBundleData::sm_columnIndexCanBeBought = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicEmoteBundleData::sm_columnIndexCanBeBought) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10828);
}
// E22210: using guessed type int LogicEmoteBundleData::sm_columnIndexDisabled;
// 106DD14: using guessed type int LogicEmoteBundleData::sm_columnIndexCanBeBought;

//----- (0000000000980F8C) ----------------------------------------------------
void __fastcall LogicEmoteBundleData::~LogicEmoteBundleData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
