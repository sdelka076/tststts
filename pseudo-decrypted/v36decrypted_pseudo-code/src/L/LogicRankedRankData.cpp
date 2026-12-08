//
// Group: LogicRankedRankData
// Total functions: 10
//

//----- (00000000003A9980) ----------------------------------------------------
void *__fastcall LogicRankedRankData::getRankIconTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicRankedRankData::sm_columnIndexRankIconTID);
}
// E05E04: using guessed type _DWORD comp_data[1464];
// E07744: using guessed type int LogicRankedRankData::sm_columnIndexRankIconTID;

//----- (00000000003F1C68) ----------------------------------------------------
__int64 __fastcall LogicRankedRankData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  __int64 result; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicRankedRankData::resetStatics(Table);
  }
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicRankedRankData::sm_columnIndexHexColor);
  result = LogicStringUtil::strHexToInt(ValueAt);
  *(a1 + 84) = result;
  return result;
}
// DF8DEC: using guessed type int LogicRankedRankData::sm_columnIndexHexColor;

//----- (0000000000405668) ----------------------------------------------------
void *__fastcall LogicRankedRankData::getRankIconTextFieldName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicRankedRankData::sm_columnIndexRankIconTextField);
}
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A374: using guessed type int LogicRankedRankData::sm_columnIndexRankIconTextField;

//----- (0000000000553728) ----------------------------------------------------
__int64 __fastcall LogicRankedRankData::getHexColor(__int64 a1)
{
  return *(a1 + 84);
}

//----- (00000000006EF834) ----------------------------------------------------
// Alternative name is '_ZN19LogicRankedRankDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicRankedRankData::LogicRankedRankData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D22D80;
  *(a1 + 84) = 0;
  return result;
}
// D22D80: using guessed type void (__fastcall *off_D22D80[2])(LogicData *__hidden this);

//----- (000000000073CE88) ----------------------------------------------------
void __fastcall LogicRankedRankData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-48h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-38h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-28h] BYREF
  __int64 v7; // [xsp+58h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v6, "Rank");
  LogicRankedRankData::sm_columnIndexRank = LogicData::getAndAssertIntColumnIndex(a1, v6);
  String::~String(v6);
  String::String(v5, "FrameLabel");
  LogicRankedRankData::sm_columnIndexFrameLabel = LogicData::getAndAssertStringColumnIndex(a1, v5);
  String::~String(v5);
  String::String(v4, "RankIconTextField");
  LogicRankedRankData::sm_columnIndexRankIconTextField = LogicData::getAndAssertStringColumnIndex(a1, v4);
  String::~String(v4);
  String::String(v3, "RankIconTID");
  LogicRankedRankData::sm_columnIndexRankIconTID = LogicData::getAndAssertStringColumnIndex(a1, v3);
  String::~String(v3);
  String::String(v2, "HexColor");
  LogicRankedRankData::sm_columnIndexHexColor = LogicData::getAndAssertStringColumnIndex(a1, v2);
  String::~String(v2);
}
// D91F24: using guessed type int LogicRankedRankData::sm_columnIndexFrameLabel;
// DA8692: using guessed type unsigned __int8 use_table[5144];
// DA9B2C: using guessed type int LogicRankedRankData::sm_columnIndexRank;
// DF8DEC: using guessed type int LogicRankedRankData::sm_columnIndexHexColor;
// E05E04: using guessed type _DWORD comp_data[1464];
// E07744: using guessed type int LogicRankedRankData::sm_columnIndexRankIconTID;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A374: using guessed type int LogicRankedRankData::sm_columnIndexRankIconTextField;

//----- (00000000007BE568) ----------------------------------------------------
__int64 __fastcall LogicRankedRankData::getRank(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicRankedRankData::sm_columnIndexRank);
}
// DA8692: using guessed type unsigned __int8 use_table[5144];
// DA9B2C: using guessed type int LogicRankedRankData::sm_columnIndexRank;

//----- (00000000007E09F0) ----------------------------------------------------
void *__fastcall LogicRankedRankData::getFrameLabel(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicRankedRankData::sm_columnIndexFrameLabel);
}
// D91F24: using guessed type int LogicRankedRankData::sm_columnIndexFrameLabel;

//----- (000000000090CBC0) ----------------------------------------------------
void __fastcall LogicRankedRankData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 84) = 0;
}

//----- (0000000000A1C7A8) ----------------------------------------------------
void __fastcall LogicRankedRankData::~LogicRankedRankData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
