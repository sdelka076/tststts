//
// Group: LogicSkinRarityData
// Total functions: 6
//

//----- (00000000002BC970) ----------------------------------------------------
void __fastcall LogicSkinRarityData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicSkinRarityData::resetStatics(Table);
  }
}

//----- (00000000003FD330) ----------------------------------------------------
__int64 __fastcall LogicSkinRarityData::getRarity(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkinRarityData::sm_columnIndexRarity);
}
// E18554: using guessed type int LogicSkinRarityData::sm_columnIndexRarity;

//----- (000000000046417C) ----------------------------------------------------
__int64 __fastcall LogicSkinRarityData::getPrice(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkinRarityData::sm_columnIndexPrice);
}
// D91274: using guessed type int LogicSkinRarityData::sm_columnIndexPrice;

//----- (0000000000671E3C) ----------------------------------------------------
// Alternative name is '_ZN19LogicSkinRarityDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicSkinRarityData::LogicSkinRarityData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D6CF00;
  return result;
}
// D6CF00: using guessed type void (__fastcall *off_D6CF00[2])(LogicData *__hidden this);

//----- (00000000007B4A44) ----------------------------------------------------
void __fastcall LogicSkinRarityData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v4; // [xsp+28h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v3, "Price");
  LogicSkinRarityData::sm_columnIndexPrice = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicSkinRarityData::sm_columnIndexPrice) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11744);
  String::String(v2, "Rarity");
  LogicSkinRarityData::sm_columnIndexRarity = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicSkinRarityData::sm_columnIndexRarity) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11744);
}
// D91274: using guessed type int LogicSkinRarityData::sm_columnIndexPrice;
// E18554: using guessed type int LogicSkinRarityData::sm_columnIndexRarity;

//----- (0000000000A147CC) ----------------------------------------------------
void __fastcall LogicSkinRarityData::~LogicSkinRarityData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
