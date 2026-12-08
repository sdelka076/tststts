//
// Group: LogicPinData
// Total functions: 9
//

//----- (000000000026C7F4) ----------------------------------------------------
void __fastcall LogicPinData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-38h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-28h] BYREF
  __int64 v7; // [xsp+58h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v6, "PinType");
  LogicPinData::sm_columnIndexPinType = LogicData::getAndAssertIntColumnIndex(a1, v6);
  String::~String(v6);
  String::String(v5, "Rarity");
  LogicPinData::sm_columnIndexRarity = LogicData::getAndAssertIntColumnIndex(a1, v5);
  String::~String(v5);
  String::String(v4, "Index");
  LogicPinData::sm_columnIndexIndex = LogicData::getAndAssertIntColumnIndex(a1, v4);
  String::~String(v4);
  String::String(v3, "Bonus");
  LogicPinData::sm_columnIndexBonus = LogicData::getAndAssertIntColumnIndex(a1, v3);
  String::~String(v3);
  String::String(v2, "CraftCost");
  LogicPinData::sm_columnIndexCraftCost = LogicData::getAndAssertIntColumnIndex(a1, v2);
  String::~String(v2);
}
// DA0538: using guessed type int icu_58::PropNameData::valueMaps[1231];
// DA1888: using guessed type int LogicPinData::sm_columnIndexRarity;
// DF39F0: using guessed type int LogicPinData::sm_columnIndexBonus;
// 10590DC: using guessed type int LogicPinData::sm_columnIndexPinType;
// 10686B8: using guessed type int LogicPinData::sm_columnIndexIndex;
// 11E3104: using guessed type int LogicPinData::sm_columnIndexCraftCost;

//----- (00000000002B8704) ----------------------------------------------------
__int64 __fastcall LogicPinData::getCraftCost(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicPinData::sm_columnIndexCraftCost);
}
// 11E3104: using guessed type int LogicPinData::sm_columnIndexCraftCost;

//----- (00000000002BD0CC) ----------------------------------------------------
__int64 __fastcall LogicPinData::getBonus(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicPinData::sm_columnIndexBonus);
}
// DF39F0: using guessed type int LogicPinData::sm_columnIndexBonus;

//----- (0000000000480620) ----------------------------------------------------
__int64 __fastcall LogicPinData::getPinType(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicPinData::sm_columnIndexPinType);
}
// 10590DC: using guessed type int LogicPinData::sm_columnIndexPinType;

//----- (000000000050698C) ----------------------------------------------------
// Alternative name is '_ZN12LogicPinDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicPinData::LogicPinData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D42A18;
  return result;
}
// D42A18: using guessed type void (__fastcall *off_D42A18[2])(LogicData *__hidden this);

//----- (000000000053CA08) ----------------------------------------------------
void __fastcall LogicPinData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicPinData::resetStatics(Table);
  }
}

//----- (0000000000541B84) ----------------------------------------------------
__int64 __fastcall LogicPinData::getRarity(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicPinData::sm_columnIndexRarity);
}
// DA0538: using guessed type int icu_58::PropNameData::valueMaps[1231];
// DA1888: using guessed type int LogicPinData::sm_columnIndexRarity;

//----- (00000000008E6220) ----------------------------------------------------
__int64 __fastcall LogicPinData::getIndex(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicPinData::sm_columnIndexIndex);
}
// 10686B8: using guessed type int LogicPinData::sm_columnIndexIndex;

//----- (0000000000A6AA4C) ----------------------------------------------------
void __fastcall LogicPinData::~LogicPinData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
