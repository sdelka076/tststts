//
// Group: LogicGameModeVariationData
// Total functions: 28
//

//----- (000000000018F1D0) ----------------------------------------------------
void __fastcall LogicGameModeVariationData::createReferences(__int64 *a1)
{
  __int64 Table; // x0
  int InstanceID; // w20
  __int64 v4; // x20
  void *Value; // x0
  _QWORD *LocalNotificationByName; // x0
  __int64 v7; // x20
  void *v8; // x0
  void *ValueAt; // x0
  int v10; // [xsp+0h] [xbp-70h]
  _DWORD v11[4]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-48h] BYREF
  _QWORD v14[3]; // [xsp+38h] [xbp-38h] BYREF

  v14[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(a1[1]) )
  {
    Table = CSVRow::getTable(a1[1]);
    LogicGameModeVariationData::resetStatics(Table);
  }
  InstanceID = LogicData::getInstanceID(a1);
  if ( InstanceID != CSVRow::getIntegerValueAt(a1[1], LogicGameModeVariationData::sm_columnIndexVariation) )
  {
    LogicData::getInstanceID(a1);
    CSVRow::getIntegerValueAt(a1[1], LogicGameModeVariationData::sm_columnIndexVariation);
    String::format(v14, "LogicGameModeVariationData getInstanceID() = %d != %d = getVariation()", v10, v11[0]);
    Debugger::error(v14);
    String::~String(v14);
  }
  v4 = a1[1];
  String::String(v12, "StartNotification");
  Value = CSVRow::getValue(v4, v12, 0);
  String::String(v13, Value);
  String::~String(v12);
  LocalNotificationByName = LogicDataTables::getLocalNotificationByName(v13, a1);
  v7 = a1[1];
  a1[11] = LocalNotificationByName;
  String::String(v11, "EndNotification");
  v8 = CSVRow::getValue(v7, v11, 0);
  String::operator=(v13, v8);
  String::~String(v11);
  a1[12] = LogicDataTables::getLocalNotificationByName(v13, a1);
  ValueAt = CSVRow::getValueAt(a1[1], LogicGameModeVariationData::sm_columnIndexFallbackPlayerMapEnvironment);
  a1[13] = LogicDataTables::getPlayerMapEnvironmentByName(ValueAt, a1);
  String::~String(v13);
}
// 18F268: variable 'v10' is possibly undefined
// D8F4FC: using guessed type int LogicGameModeVariationData::sm_columnIndexFallbackPlayerMapEnvironment;
// E1CABC: using guessed type int LogicGameModeVariationData::sm_columnIndexVariation;

//----- (0000000000195834) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getGameModeRoomIconName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexGameModeRoomIconName);
}
// DFDF14: using guessed type int LogicGameModeVariationData::sm_columnIndexGameModeRoomIconName;

//----- (00000000001A3ED4) ----------------------------------------------------
// Alternative name is '_ZN26LogicGameModeVariationDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicGameModeVariationData::LogicGameModeVariationData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  a1[12] = 0;
  a1[13] = 0;
  *a1 = off_D61610;
  a1[11] = 0;
  return result;
}
// D61610: using guessed type void (__fastcall *off_D61610[2])(LogicData *__hidden this);

//----- (00000000001BCA5C) ----------------------------------------------------
__int64 __fastcall LogicGameModeVariationData::tryFindFallbackPlayerMapLocationThemeData(__int64 a1)
{
  __int64 v1; // x19
  int IntegerValueAt; // w1

  v1 = *(a1 + 104);
  if ( !v1 )
    return 0;
  IntegerValueAt = CSVRow::getIntegerValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexVariation);
  return LogicPlayerMapEnvironmentData::getLocationThemeForVariation(v1, IntegerValueAt);
}
// E1CABC: using guessed type int LogicGameModeVariationData::sm_columnIndexVariation;

//----- (00000000001C9428) ----------------------------------------------------
void __fastcall LogicGameModeVariationData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-188h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-178h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-168h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-158h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-148h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-138h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-128h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-118h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-108h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-F8h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-E8h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-D8h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-C8h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-B8h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-A8h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-98h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-88h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-78h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-68h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-58h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-48h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-38h] BYREF
  __int64 v24; // [xsp+168h] [xbp-28h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v23, "Variation");
  LogicGameModeVariationData::sm_columnIndexVariation = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexVariation) != 1 )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v22, "Disabled");
  LogicGameModeVariationData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexDisabled) != 2 )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v21, "ChatSuggestionItemName");
  LogicGameModeVariationData::sm_columnIndexChatSuggestionItemName = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexChatSuggestionItemName) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v20, "GameModeRoomIconName");
  LogicGameModeVariationData::sm_columnIndexGameModeRoomIconName = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexGameModeRoomIconName) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v19, "GameModeIconName");
  LogicGameModeVariationData::sm_columnIndexGameModeIconName = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexGameModeIconName) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v18, "BannerOverrideSWF");
  LogicGameModeVariationData::sm_columnIndexBannerOverrideSWF = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexBannerOverrideSWF) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v17, "BannerOverrideExportName");
  LogicGameModeVariationData::sm_columnIndexBannerOverrideExportName = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexBannerOverrideExportName) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v16, "SquareBannerOverrideSWF");
  LogicGameModeVariationData::sm_columnIndexSquareBannerOverrideSWF = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexSquareBannerOverrideSWF) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v15, "SquareBannerOverrideExportName");
  LogicGameModeVariationData::sm_columnIndexSquareBannerOverrideExportName = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexSquareBannerOverrideExportName) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v14, "ScoreSfx");
  LogicGameModeVariationData::sm_columnIndexScoreSfx = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexScoreSfx) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v13, "OpponentScoreSfx");
  LogicGameModeVariationData::sm_columnIndexOpponentScoreSfx = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexOpponentScoreSfx) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v12, "ScoreText");
  LogicGameModeVariationData::sm_columnIndexScoreText = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexScoreText) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v11, "ScoreOpponentText");
  LogicGameModeVariationData::sm_columnIndexScoreOpponentText = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexScoreOpponentText) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v10, "ScoreTextEnd");
  LogicGameModeVariationData::sm_columnIndexScoreTextMatchEnd = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexScoreTextMatchEnd) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v9, "ScoreOpponentTextEnd");
  LogicGameModeVariationData::sm_columnIndexScoreOpponentTextMatchEnd = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexScoreOpponentTextMatchEnd) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v8, "FriendlyMenuOrder");
  LogicGameModeVariationData::sm_columnIndexFriendlyMenuOrder = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexFriendlyMenuOrder) != 1 )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v7, "IntroText");
  LogicGameModeVariationData::sm_columnIndexIntroText = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexIntroText) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v6, "IntroDescText");
  LogicGameModeVariationData::sm_columnIndexIntroDescText = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexIntroDescText) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v5, "IntroDescText2");
  LogicGameModeVariationData::sm_columnIndexIntroDescText2 = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexIntroDescText2) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v4, "Color");
  LogicGameModeVariationData::sm_columnIndexColor = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexColor) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v3, "FallbackPlayerMapEnvironment");
  LogicGameModeVariationData::sm_columnIndexFallbackPlayerMapEnvironment = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexFallbackPlayerMapEnvironment) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
  String::String(v2, "ShortName");
  LogicGameModeVariationData::sm_columnIndexShortName = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicGameModeVariationData::sm_columnIndexShortName) )
    Debugger::error(str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10852);
}
// D8F4FC: using guessed type int LogicGameModeVariationData::sm_columnIndexFallbackPlayerMapEnvironment;
// D8F7A0: using guessed type int LogicGameModeVariationData::sm_columnIndexScoreSfx;
// DAA75C: using guessed type int LogicGameModeVariationData::sm_columnIndexBannerOverrideSWF;
// DB2E8C: using guessed type int LogicGameModeVariationData::sm_columnIndexScoreOpponentTextMatchEnd;
// DC1E2C: using guessed type int LogicGameModeVariationData::sm_columnIndexBannerOverrideExportName;
// DC445C: using guessed type int LogicGameModeVariationData::sm_columnIndexFriendlyMenuOrder;
// DDA604: using guessed type int LogicGameModeVariationData::sm_columnIndexScoreOpponentText;
// DDCA28: using guessed type int LogicGameModeVariationData::sm_columnIndexIntroDescText2;
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEC88: using guessed type int LogicGameModeVariationData::sm_columnIndexGameModeIconName;
// DF60C4: using guessed type int LogicGameModeVariationData::sm_columnIndexIntroText;
// DFD284: using guessed type int LogicGameModeVariationData::sm_columnIndexColor;
// DFDF14: using guessed type int LogicGameModeVariationData::sm_columnIndexGameModeRoomIconName;
// E05E04: using guessed type _DWORD comp_data[1464];
// E0766C: using guessed type int LogicGameModeVariationData::sm_columnIndexIntroDescText;
// E1B450: using guessed type int LogicGameModeVariationData::sm_columnIndexDisabled;
// E1CABC: using guessed type int LogicGameModeVariationData::sm_columnIndexVariation;
// E220C0: using guessed type int LogicGameModeVariationData::sm_columnIndexScoreText;
// E236B4: using guessed type int LogicGameModeVariationData::sm_columnIndexOpponentScoreSfx;
// F7D3A4: using guessed type int LogicGameModeVariationData::sm_columnIndexSquareBannerOverrideExportName;
// F7D62C: using guessed type int LogicGameModeVariationData::sm_columnIndexChatSuggestionItemName;
// 1057E18: using guessed type int LogicGameModeVariationData::sm_columnIndexScoreTextMatchEnd;
// 1067544: using guessed type int LogicGameModeVariationData::sm_columnIndexShortName;
// 11E2070: using guessed type int LogicGameModeVariationData::sm_columnIndexSquareBannerOverrideSWF;

//----- (000000000022A3BC) ----------------------------------------------------
void __fastcall LogicGameModeVariationData::destruct(_QWORD *a1)
{
  LogicData::destruct(a1);
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
}

//----- (00000000002AAAD4) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getOpponentScoreSfx(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexOpponentScoreSfx);
}
// E236B4: using guessed type int LogicGameModeVariationData::sm_columnIndexOpponentScoreSfx;

//----- (00000000002B3D4C) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getScoreText(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexScoreText);
}
// E220C0: using guessed type int LogicGameModeVariationData::sm_columnIndexScoreText;

//----- (00000000002BE35C) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getScoreTextMatchEnd(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexScoreTextMatchEnd);
}
// 1057E18: using guessed type int LogicGameModeVariationData::sm_columnIndexScoreTextMatchEnd;

//----- (000000000040ECB8) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getBannerOverrideExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexBannerOverrideExportName);
}
// DC1E2C: using guessed type int LogicGameModeVariationData::sm_columnIndexBannerOverrideExportName;

//----- (0000000000427E90) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getIntroDescText2(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexIntroDescText2);
}
// DDCA28: using guessed type int LogicGameModeVariationData::sm_columnIndexIntroDescText2;

//----- (000000000042E5FC) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getScoreOpponentTextMatchEnd(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexScoreOpponentTextMatchEnd);
}
// DB2E8C: using guessed type int LogicGameModeVariationData::sm_columnIndexScoreOpponentTextMatchEnd;

//----- (000000000043AB54) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getSquareBannerOverrideExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexSquareBannerOverrideExportName);
}
// F7D3A4: using guessed type int LogicGameModeVariationData::sm_columnIndexSquareBannerOverrideExportName;

//----- (00000000004583D4) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getBannerOverrideSWF(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexBannerOverrideSWF);
}
// DAA75C: using guessed type int LogicGameModeVariationData::sm_columnIndexBannerOverrideSWF;

//----- (000000000051A63C) ----------------------------------------------------
__int64 __fastcall LogicGameModeVariationData::getVariation(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexVariation);
}
// E1CABC: using guessed type int LogicGameModeVariationData::sm_columnIndexVariation;

//----- (00000000005D3318) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getChatSuggestionItemName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexChatSuggestionItemName);
}
// F7D62C: using guessed type int LogicGameModeVariationData::sm_columnIndexChatSuggestionItemName;

//----- (00000000005DAD0C) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getShortName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexShortName);
}
// 1067544: using guessed type int LogicGameModeVariationData::sm_columnIndexShortName;

//----- (0000000000618900) ----------------------------------------------------
bool __fastcall LogicGameModeVariationData::hasBannerOverride(__int64 a1)
{
  return *CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexBannerOverrideSWF)
      && *CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexBannerOverrideExportName) != 0;
}
// DAA75C: using guessed type int LogicGameModeVariationData::sm_columnIndexBannerOverrideSWF;
// DC1E2C: using guessed type int LogicGameModeVariationData::sm_columnIndexBannerOverrideExportName;

//----- (00000000006272AC) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getScoreSfx(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexScoreSfx);
}
// D8F7A0: using guessed type int LogicGameModeVariationData::sm_columnIndexScoreSfx;

//----- (0000000000629CD8) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getGameModeIconName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexGameModeIconName);
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEC88: using guessed type int LogicGameModeVariationData::sm_columnIndexGameModeIconName;

//----- (00000000006CA144) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getScoreOpponentText(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexScoreOpponentText);
}
// DDA604: using guessed type int LogicGameModeVariationData::sm_columnIndexScoreOpponentText;

//----- (000000000072B468) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getSquareBannerOverrideSWF(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexSquareBannerOverrideSWF);
}
// 11E2070: using guessed type int LogicGameModeVariationData::sm_columnIndexSquareBannerOverrideSWF;

//----- (000000000087967C) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getIntroText(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexIntroText);
}
// DF60C4: using guessed type int LogicGameModeVariationData::sm_columnIndexIntroText;

//----- (00000000008B4538) ----------------------------------------------------
bool __fastcall LogicGameModeVariationData::isEnabled(__int64 a1)
{
  return !CSVRow::getBooleanValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexDisabled);
}
// E1B450: using guessed type int LogicGameModeVariationData::sm_columnIndexDisabled;

//----- (00000000008D3AE0) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getColor(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexColor);
}
// DFD284: using guessed type int LogicGameModeVariationData::sm_columnIndexColor;

//----- (00000000008FCD90) ----------------------------------------------------
__int64 __fastcall LogicGameModeVariationData::getFriendlyMenuOrder(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexFriendlyMenuOrder);
}
// DC445C: using guessed type int LogicGameModeVariationData::sm_columnIndexFriendlyMenuOrder;

//----- (0000000000900AA4) ----------------------------------------------------
void *__fastcall LogicGameModeVariationData::getIntroDescText(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicGameModeVariationData::sm_columnIndexIntroDescText);
}
// E05E04: using guessed type _DWORD comp_data[1464];
// E0766C: using guessed type int LogicGameModeVariationData::sm_columnIndexIntroDescText;

//----- (0000000000A2D114) ----------------------------------------------------
void __fastcall LogicGameModeVariationData::~LogicGameModeVariationData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
