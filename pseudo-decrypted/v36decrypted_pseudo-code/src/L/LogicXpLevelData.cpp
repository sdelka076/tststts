//
// Group: LogicXpLevelData
// Total functions: 6
//

//----- (00000000002B2C48) ----------------------------------------------------
__int64 __fastcall LogicXpLevelData::getSoftCurrencyCap(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicXpLevelData::sm_columnIndexSoftCurrencyCap);
}
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B8F4: using guessed type int LogicXpLevelData::sm_columnIndexSoftCurrencyCap;

//----- (000000000040F284) ----------------------------------------------------
void __fastcall LogicXpLevelData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v4; // [xsp+28h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v3, "XPTotalForNextLevel");
  LogicXpLevelData::sm_columnIndexXPForNextLevel = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicXpLevelData::sm_columnIndexXPForNextLevel) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11847);
  String::String(v2, "SoftCurrencyCap");
  LogicXpLevelData::sm_columnIndexSoftCurrencyCap = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicXpLevelData::sm_columnIndexSoftCurrencyCap) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11847);
}
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B8F4: using guessed type int LogicXpLevelData::sm_columnIndexSoftCurrencyCap;
// DEA638: using guessed type int LogicXpLevelData::sm_columnIndexXPForNextLevel;

//----- (0000000000541F34) ----------------------------------------------------
// Alternative name is '_ZN16LogicXpLevelDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicXpLevelData::LogicXpLevelData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D46EE0;
  return result;
}
// D46EE0: using guessed type void (__fastcall *off_D46EE0[2])(LogicData *__hidden this);

//----- (0000000000665208) ----------------------------------------------------
void __fastcall LogicXpLevelData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicXpLevelData::resetStatics(Table);
  }
}

//----- (00000000006737C0) ----------------------------------------------------
__int64 __fastcall LogicXpLevelData::getXPForNextLevel(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicXpLevelData::sm_columnIndexXPForNextLevel);
}
// DEA638: using guessed type int LogicXpLevelData::sm_columnIndexXPForNextLevel;

//----- (000000000099A9EC) ----------------------------------------------------
void __fastcall LogicXpLevelData::~LogicXpLevelData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
