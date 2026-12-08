//
// Group: LogicNameColorData
// Total functions: 13
//

//----- (00000000002B92E4) ----------------------------------------------------
_QWORD *__fastcall LogicNameColorData::createReferences(__int64 *a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  void *v4; // x0
  _QWORD *result; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(a1[1]) )
  {
    Table = CSVRow::getTable(a1[1]);
    LogicNameColorData::resetStatics(Table);
  }
  ValueAt = LogicData::getValueAt(a1, LogicNameColorData::sm_columnIndexRequiredHero);
  a1[11] = LogicDataTables::getCharacterByName(ValueAt, a1);
  v4 = LogicData::getValueAt(a1, LogicNameColorData::sm_columnIndexGradient);
  result = LogicDataTables::getColorGradientByName(v4, a1);
  a1[12] = result;
  return result;
}
// DD4560: using guessed type int LogicNameColorData::sm_columnIndexRequiredHero;
// 10723A0: using guessed type int LogicNameColorData::sm_columnIndexGradient;

//----- (000000000035507C) ----------------------------------------------------
__int64 __fastcall LogicNameColorData::getColorGradientData(__int64 a1)
{
  return *(a1 + 96);
}

//----- (00000000003F1C58) ----------------------------------------------------
__int64 __fastcall LogicNameColorData::getRequiredTotalTrophies(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicNameColorData::sm_columnIndexRequiredTotalTrophies);
}
// DF2EA8: using guessed type int LogicNameColorData::sm_columnIndexRequiredTotalTrophies;

//----- (00000000004538BC) ----------------------------------------------------
__int64 __fastcall LogicNameColorData::getColor(__int64 a1)
{
  void *ValueAt; // x0
  void *v3; // x0
  unsigned int v4; // w19
  _BYTE v6[16]; // [xsp+8h] [xbp-48h] BYREF
  _DWORD v7[4]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v8; // [xsp+28h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicNameColorData::sm_columnIndexColorCode);
  String::String(v7, ValueAt);
  if ( v7[0] )
  {
    v3 = CSVRow::getValueAt(*(a1 + 8), LogicNameColorData::sm_columnIndexColorCode);
    String::String(v6, v3);
    v4 = LogicStringUtil::strHexToInt(v6);
    String::~String(v6);
  }
  else
  {
    v4 = -10000;
  }
  String::~String(v7);
  return v4;
}
// DAA380: using guessed type int LogicNameColorData::sm_columnIndexColorCode;

//----- (000000000050F73C) ----------------------------------------------------
void __fastcall LogicNameColorData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-68h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-58h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-48h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-38h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-28h] BYREF
  __int64 v9; // [xsp+78h] [xbp-18h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v8, "ColorCode");
  LogicNameColorData::sm_columnIndexColorCode = LogicData::getAndAssertStringColumnIndex(a1, v8);
  String::~String(v8);
  String::String(v7, "Gradient");
  LogicNameColorData::sm_columnIndexGradient = LogicData::getAndAssertStringColumnIndex(a1, v7);
  String::~String(v7);
  String::String(v6, "RequiredExpLevel");
  LogicNameColorData::sm_columnIndexRequiredExpLevel = LogicData::getAndAssertIntColumnIndex(a1, v6);
  String::~String(v6);
  String::String(v5, "RequiredTotalTrophies");
  LogicNameColorData::sm_columnIndexRequiredTotalTrophies = LogicData::getAndAssertIntColumnIndex(a1, v5);
  String::~String(v5);
  String::String(v4, "RequiredSeasonPoints");
  LogicNameColorData::sm_columnIndexRequiredSeasonPoints = LogicData::getAndAssertIntColumnIndex(a1, v4);
  String::~String(v4);
  String::String(v3, "RequiredHero");
  LogicNameColorData::sm_columnIndexRequiredHero = LogicData::getAndAssertStringColumnIndex(a1, v3);
  String::~String(v3);
  String::String(v2, "SortOrder");
  LogicNameColorData::sm_columnIndexSortOrder = LogicData::getAndAssertIntColumnIndex(a1, v2);
  String::~String(v2);
}
// DA41EC: using guessed type int LogicNameColorData::sm_columnIndexRequiredExpLevel;
// DAA380: using guessed type int LogicNameColorData::sm_columnIndexColorCode;
// DD4560: using guessed type int LogicNameColorData::sm_columnIndexRequiredHero;
// DF2EA8: using guessed type int LogicNameColorData::sm_columnIndexRequiredTotalTrophies;
// DFBD80: using guessed type int LogicNameColorData::sm_columnIndexSortOrder;
// 1057F00: using guessed type int LogicNameColorData::sm_columnIndexRequiredSeasonPoints;
// 10723A0: using guessed type int LogicNameColorData::sm_columnIndexGradient;

//----- (00000000005ED3E0) ----------------------------------------------------
__int64 __fastcall LogicNameColorData::getSortOrder(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicNameColorData::sm_columnIndexSortOrder);
}
// DFBD80: using guessed type int LogicNameColorData::sm_columnIndexSortOrder;

//----- (0000000000620CF8) ----------------------------------------------------
__int64 __fastcall LogicNameColorData::getRequiredSeasonPoints(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicNameColorData::sm_columnIndexRequiredSeasonPoints);
}
// 1057F00: using guessed type int LogicNameColorData::sm_columnIndexRequiredSeasonPoints;

//----- (00000000006B6848) ----------------------------------------------------
void __fastcall LogicNameColorData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
}

//----- (000000000070F2E0) ----------------------------------------------------
char *__usercall LogicNameColorData::getColorCode@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  void *ValueAt; // x1

  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicNameColorData::sm_columnIndexColorCode);
  return String::String(a2, ValueAt);
}
// DAA380: using guessed type int LogicNameColorData::sm_columnIndexColorCode;

//----- (00000000007E2ABC) ----------------------------------------------------
__int64 __fastcall LogicNameColorData::getRequiredHero(__int64 a1)
{
  return *(a1 + 88);
}

//----- (000000000086EA48) ----------------------------------------------------
// Alternative name is '_ZN18LogicNameColorDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicNameColorData::LogicNameColorData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D4AEC8;
  a1[11] = 0;
  a1[12] = 0;
  return result;
}
// D4AEC8: using guessed type void (__fastcall *off_D4AEC8[2])(LogicData *__hidden this);

//----- (00000000008BE060) ----------------------------------------------------
__int64 __fastcall LogicNameColorData::getRequiredExpLevel(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicNameColorData::sm_columnIndexRequiredExpLevel);
}
// DA41EC: using guessed type int LogicNameColorData::sm_columnIndexRequiredExpLevel;

//----- (00000000009F98E0) ----------------------------------------------------
void __fastcall LogicNameColorData::~LogicNameColorData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
