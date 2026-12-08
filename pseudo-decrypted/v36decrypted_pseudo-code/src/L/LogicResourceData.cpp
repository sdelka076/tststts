//
// Group: LogicResourceData
// Total functions: 12
//

//----- (00000000001C5270) ----------------------------------------------------
__int64 __fastcall LogicResourceData::getCap(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicResourceData::sm_columnIndexCap);
}
// DF5A9C: using guessed type int LogicResourceData::sm_columnIndexCap;

//----- (000000000023220C) ----------------------------------------------------
void *__fastcall LogicResourceData::getRarity(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicResourceData::sm_columnIndexRarity);
}
// D91994: using guessed type int LogicResourceData::sm_columnIndexRarity;

//----- (000000000023C234) ----------------------------------------------------
__int64 __fastcall LogicResourceData::getTextGreen(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicResourceData::sm_columnIndexTextGreen);
}
// DB1F54: using guessed type int LogicResourceData::sm_columnIndexTextGreen;

//----- (00000000002B8B9C) ----------------------------------------------------
// Alternative name is '_ZN17LogicResourceDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicResourceData::LogicResourceData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D4E738;
  return result;
}
// D4E738: using guessed type void (__fastcall *off_D4E738[2])(LogicData *__hidden this);

//----- (0000000000324D94) ----------------------------------------------------
__int64 __fastcall LogicResourceData::getTextRed(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicResourceData::sm_columnIndexTextRed);
}
// 105B680: using guessed type int LogicResourceData::sm_columnIndexTextRed;

//----- (000000000047854C) ----------------------------------------------------
bool __fastcall LogicResourceData::getPremiumCurrency(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicResourceData::sm_columnIndexPremiumCurrency);
}
// 1082394: using guessed type int LogicResourceData::sm_columnIndexPremiumCurrency;

//----- (000000000053DFF8) ----------------------------------------------------
void *__fastcall LogicResourceData::getResourceType(__int64 a1)
{
  return _e843419(*(a1 + 8), 16232448);
}

//----- (000000000061094C) ----------------------------------------------------
void *__fastcall LogicResourceData::getCollectEffect(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicResourceData::sm_columnIndexCollectEffect);
}
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071258: using guessed type int LogicResourceData::sm_columnIndexCollectEffect;

//----- (0000000000639E28) ----------------------------------------------------
__int64 __fastcall LogicResourceData::getTextBlue(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicResourceData::sm_columnIndexTextBlue);
}
// 105B108: using guessed type int LogicResourceData::sm_columnIndexTextBlue;

//----- (00000000008A9F28) ----------------------------------------------------
void __fastcall LogicResourceData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-38h] BYREF
  __int64 v10; // [xsp+88h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v9, "CollectEffect");
  LogicResourceData::sm_columnIndexCollectEffect = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicResourceData::sm_columnIndexCollectEffect) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11411);
  String::String(v8, "PremiumCurrency");
  LogicResourceData::sm_columnIndexPremiumCurrency = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicResourceData::sm_columnIndexPremiumCurrency) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11411);
  String::String(v7, "TextRed");
  LogicResourceData::sm_columnIndexTextRed = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicResourceData::sm_columnIndexTextRed) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11411);
  String::String(v6, "TextGreen");
  LogicResourceData::sm_columnIndexTextGreen = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicResourceData::sm_columnIndexTextGreen) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11411);
  String::String(v5, "TextBlue");
  LogicResourceData::sm_columnIndexTextBlue = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicResourceData::sm_columnIndexTextBlue) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11411);
  String::String(v4, "Type");
  LogicResourceData::sm_columnIndexType = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicResourceData::sm_columnIndexType) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11411);
  String::String(v3, "Rarity");
  LogicResourceData::sm_columnIndexRarity = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicResourceData::sm_columnIndexRarity) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11411);
  String::String(v2, "Cap");
  LogicResourceData::sm_columnIndexCap = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicResourceData::sm_columnIndexCap) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11411);
}
// D91994: using guessed type int LogicResourceData::sm_columnIndexRarity;
// DB1F54: using guessed type int LogicResourceData::sm_columnIndexTextGreen;
// DF5A9C: using guessed type int LogicResourceData::sm_columnIndexCap;
// F7BD9C: using guessed type int LogicResourceData::sm_columnIndexType;
// 105B108: using guessed type int LogicResourceData::sm_columnIndexTextBlue;
// 105B680: using guessed type int LogicResourceData::sm_columnIndexTextRed;
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071258: using guessed type int LogicResourceData::sm_columnIndexCollectEffect;
// 1082394: using guessed type int LogicResourceData::sm_columnIndexPremiumCurrency;

//----- (000000000090A328) ----------------------------------------------------
void __fastcall LogicResourceData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicResourceData::resetStatics(Table);
  }
}

//----- (00000000009AD194) ----------------------------------------------------
void __fastcall LogicResourceData::~LogicResourceData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
