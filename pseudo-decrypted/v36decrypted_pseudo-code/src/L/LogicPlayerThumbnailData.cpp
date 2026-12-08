//
// Group: LogicPlayerThumbnailData
// Total functions: 11
//

//----- (0000000000395160) ----------------------------------------------------
void __fastcall LogicPlayerThumbnailData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 88) = 0;
}

//----- (000000000051BBF4) ----------------------------------------------------
bool __fastcall LogicPlayerThumbnailData::isReward(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicPlayerThumbnailData::sm_columnIndexIsReward);
}
// DF56DC: using guessed type int LogicPlayerThumbnailData::sm_columnIndexIsReward;

//----- (00000000005409D8) ----------------------------------------------------
__int64 __fastcall LogicPlayerThumbnailData::getRequiredTotalTrophies(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicPlayerThumbnailData::sm_columnIndexRequiredTotalTrophies);
}
// F7DB3C: using guessed type int LogicPlayerThumbnailData::sm_columnIndexRequiredTotalTrophies;

//----- (0000000000557300) ----------------------------------------------------
__int64 __fastcall LogicPlayerThumbnailData::getRequiredHero(__int64 a1)
{
  return *(a1 + 88);
}

//----- (00000000005FEC34) ----------------------------------------------------
__int64 __fastcall LogicPlayerThumbnailData::getRequiredExpLevel(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicPlayerThumbnailData::sm_columnIndexRequiredExpLevel);
}
// DA81E4: using guessed type int LogicPlayerThumbnailData::sm_columnIndexRequiredExpLevel;

//----- (000000000060B340) ----------------------------------------------------
__int64 __fastcall LogicPlayerThumbnailData::getRequiredSeasonPoints(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicPlayerThumbnailData::sm_columnIndexRequiredSeasonPoints);
}
// D8FE64: using guessed type int LogicPlayerThumbnailData::sm_columnIndexRequiredSeasonPoints;

//----- (00000000006162F0) ----------------------------------------------------
// Alternative name is '_ZN24LogicPlayerThumbnailDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicPlayerThumbnailData::LogicPlayerThumbnailData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D38BE8;
  a1[11] = 0;
  return result;
}
// D38BE8: using guessed type void (__fastcall *off_D38BE8[2])(LogicData *__hidden this);

//----- (0000000000647200) ----------------------------------------------------
_QWORD *__fastcall LogicPlayerThumbnailData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  _QWORD *result; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicPlayerThumbnailData::resetStatics(Table);
  }
  ValueAt = LogicData::getValueAt(a1, LogicPlayerThumbnailData::sm_columnIndexRequiredHero);
  result = LogicDataTables::getCharacterByName(ValueAt, a1);
  *(a1 + 88) = result;
  return result;
}
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071F1C: using guessed type int LogicPlayerThumbnailData::sm_columnIndexRequiredHero;

//----- (0000000000722224) ----------------------------------------------------
void __fastcall LogicPlayerThumbnailData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-38h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-28h] BYREF
  __int64 v8; // [xsp+68h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v7, "RequiredExpLevel");
  LogicPlayerThumbnailData::sm_columnIndexRequiredExpLevel = LogicData::getAndAssertIntColumnIndex(a1, v7);
  String::~String(v7);
  String::String(v6, "RequiredTotalTrophies");
  LogicPlayerThumbnailData::sm_columnIndexRequiredTotalTrophies = LogicData::getAndAssertIntColumnIndex(a1, v6);
  String::~String(v6);
  String::String(v5, "RequiredSeasonPoints");
  LogicPlayerThumbnailData::sm_columnIndexRequiredSeasonPoints = LogicData::getAndAssertIntColumnIndex(a1, v5);
  String::~String(v5);
  String::String(v4, "RequiredHero");
  LogicPlayerThumbnailData::sm_columnIndexRequiredHero = LogicData::getAndAssertStringColumnIndex(a1, v4);
  String::~String(v4);
  String::String(v3, "SortOrder");
  LogicPlayerThumbnailData::sm_columnIndexSortOrder = LogicData::getAndAssertIntColumnIndex(a1, v3);
  String::~String(v3);
  String::String(v2, "IsReward");
  LogicPlayerThumbnailData::sm_columnIndexIsReward = LogicData::getAndAssertBooleanColumnIndex(a1, v2);
  String::~String(v2);
}
// D8FE64: using guessed type int LogicPlayerThumbnailData::sm_columnIndexRequiredSeasonPoints;
// DA81E4: using guessed type int LogicPlayerThumbnailData::sm_columnIndexRequiredExpLevel;
// DF56DC: using guessed type int LogicPlayerThumbnailData::sm_columnIndexIsReward;
// DFD34C: using guessed type int LogicPlayerThumbnailData::sm_columnIndexSortOrder;
// F7DB3C: using guessed type int LogicPlayerThumbnailData::sm_columnIndexRequiredTotalTrophies;
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071F1C: using guessed type int LogicPlayerThumbnailData::sm_columnIndexRequiredHero;

//----- (0000000000972368) ----------------------------------------------------
__int64 __fastcall LogicPlayerThumbnailData::getSortOrder(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicPlayerThumbnailData::sm_columnIndexSortOrder);
}
// DFD34C: using guessed type int LogicPlayerThumbnailData::sm_columnIndexSortOrder;

//----- (00000000009ECE20) ----------------------------------------------------
void __fastcall LogicPlayerThumbnailData::~LogicPlayerThumbnailData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
