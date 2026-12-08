//
// Group: LogicAllianceBadgeData
// Total functions: 6
//

//----- (000000000041C17C) ----------------------------------------------------
void __fastcall LogicAllianceBadgeData::createReferences(__int64 a1)
{
  __int64 Table; // x19
  _BYTE v3[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v4; // [xsp+18h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    String::String(v3, "Category");
    LogicAllianceBadgeData::sm_columnIndexCategory = CSVTable::getColumnIndexByName(Table, v3);
    String::~String(v3);
    if ( CSVTable::getColumnType(Table, LogicAllianceBadgeData::sm_columnIndexCategory) )
      Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9846);
  }
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDE9F0: using guessed type int LogicAllianceBadgeData::sm_columnIndexCategory;

//----- (0000000000453D30) ----------------------------------------------------
__int64 LogicAllianceBadgeData::isValidAllianceBadge()
{
  return 1;
}

//----- (0000000000603D58) ----------------------------------------------------
void *__fastcall LogicAllianceBadgeData::getCategory(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicAllianceBadgeData::sm_columnIndexCategory);
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDE9F0: using guessed type int LogicAllianceBadgeData::sm_columnIndexCategory;

//----- (00000000006A9268) ----------------------------------------------------
// Alternative name is '_ZN22LogicAllianceBadgeDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicAllianceBadgeData::LogicAllianceBadgeData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D670A0;
  return result;
}
// D670A0: using guessed type void (__fastcall *off_D670A0[2])(LogicData *__hidden this);

//----- (00000000008B6D24) ----------------------------------------------------
void __fastcall LogicAllianceBadgeData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v3; // [xsp+18h] [xbp-28h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v2, "Category");
  LogicAllianceBadgeData::sm_columnIndexCategory = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicAllianceBadgeData::sm_columnIndexCategory) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9846);
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDE9F0: using guessed type int LogicAllianceBadgeData::sm_columnIndexCategory;

//----- (0000000000A21C24) ----------------------------------------------------
void __fastcall LogicAllianceBadgeData::~LogicAllianceBadgeData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
