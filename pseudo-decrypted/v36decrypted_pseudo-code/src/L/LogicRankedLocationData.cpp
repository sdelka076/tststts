//
// Group: LogicRankedLocationData
// Total functions: 7
//

//----- (00000000002D9170) ----------------------------------------------------
// Alternative name is '_ZN23LogicRankedLocationDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicRankedLocationData::LogicRankedLocationData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D5D908;
  a1[11] = 0;
  return result;
}
// D5D908: using guessed type void (__fastcall *off_D5D908[2])(LogicData *__hidden this);

//----- (000000000066084C) ----------------------------------------------------
void __fastcall LogicRankedLocationData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v3; // [xsp+18h] [xbp-28h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v2, "Disabled");
  LogicRankedLocationData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicRankedLocationData::sm_columnIndexDisabled) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11397);
}
// F7B8C8: using guessed type int LogicRankedLocationData::sm_columnIndexDisabled;

//----- (00000000008D8C40) ----------------------------------------------------
__int64 __fastcall LogicRankedLocationData::getLocationData(__int64 a1)
{
  return *(a1 + 88);
}

//----- (000000000092FE54) ----------------------------------------------------
bool __fastcall LogicRankedLocationData::isDisabled(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicRankedLocationData::sm_columnIndexDisabled);
}
// F7B8C8: using guessed type int LogicRankedLocationData::sm_columnIndexDisabled;

//----- (000000000093D8D8) ----------------------------------------------------
void __fastcall LogicRankedLocationData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 88) = 0;
}

//----- (0000000000973920) ----------------------------------------------------
_QWORD *__fastcall LogicRankedLocationData::createReferences(__int64 a1)
{
  __int64 Table; // x20
  void *Name; // x0
  _QWORD *result; // x0
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    String::String(v5, "Disabled");
    LogicRankedLocationData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(Table, v5);
    String::~String(v5);
    if ( CSVTable::getColumnType(Table, LogicRankedLocationData::sm_columnIndexDisabled) != 2 )
      Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11397);
  }
  Name = CSVRow::getName(*(a1 + 8));
  result = LogicDataTables::getLocationByName(Name, a1);
  *(a1 + 88) = result;
  return result;
}
// F7B8C8: using guessed type int LogicRankedLocationData::sm_columnIndexDisabled;

//----- (0000000000A122B0) ----------------------------------------------------
void __fastcall LogicRankedLocationData::~LogicRankedLocationData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
