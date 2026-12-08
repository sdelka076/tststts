//
// Group: LogicChallengeData
// Total functions: 26
//

//----- (00000000001A0DAC) ----------------------------------------------------
void *__fastcall LogicChallengeData::getCompletedTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexCompletedTID);
}
// DDBBC4: using guessed type int LogicChallengeData::sm_columnIndexCompletedTID;

//----- (00000000001B1D60) ----------------------------------------------------
void *__fastcall LogicChallengeData::getBattleEndWinLabelTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexBattleEndWinLabelTID);
}
// F7B788: using guessed type int LogicChallengeData::sm_columnIndexBattleEndWinLabelTID;

//----- (00000000001B8BF0) ----------------------------------------------------
void *__fastcall LogicChallengeData::getBattleEndHeaderTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexBattleEndHeaderTID);
}
// E0AEE4: using guessed type int LogicChallengeData::sm_columnIndexBattleEndHeaderTID;

//----- (00000000001C5A00) ----------------------------------------------------
void *__fastcall LogicChallengeData::getTeaserTitleTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexTeaserTitleTID);
}
// D8FB24: using guessed type int LogicChallengeData::sm_columnIndexTeaserTitleTID;

//----- (00000000001CCD34) ----------------------------------------------------
void __fastcall LogicChallengeData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 124) = 0;
  *(a1 + 140) = 0;
  *(a1 + 156) = 0;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  *(a1 + 88) = 0;
}

//----- (00000000001CE88C) ----------------------------------------------------
void *__fastcall LogicChallengeData::getMilestoneRewardPopupTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexMilestoneRewardPopupTID);
}
// E1B030: using guessed type int LogicChallengeData::sm_columnIndexMilestoneRewardPopupTID;

//----- (0000000000270F44) ----------------------------------------------------
void *__fastcall LogicChallengeData::getRewardUnlockItem(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexRewardUnlockItem);
}
// 106855C: using guessed type int LogicChallengeData::sm_columnIndexRewardUnlockItem;

//----- (00000000002B6C8C) ----------------------------------------------------
// Alternative name is '_ZN18LogicChallengeDataC1EP6CSVRowP14LogicDataTable'
long double __fastcall LogicChallengeData::LogicChallengeData(__int64 a1, __int64 a2, __int64 a3)
{
  long double result; // q0

  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D712E8;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0;
  *&result = 0u;
  return result;
}
// D712E8: using guessed type void (__fastcall *off_D712E8[2])(LogicChallengeData *__hidden this);

//----- (00000000002D23C8) ----------------------------------------------------
bool __fastcall LogicChallengeData::isDisabled(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexDisabled);
}
// DD364C: using guessed type int LogicChallengeData::sm_columnIndexDisabled;

//----- (00000000003662C4) ----------------------------------------------------
__int64 __fastcall LogicChallengeData::getHomeLogoAsset(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x22

  if ( *(a1 + 124) < 1 )
    return *(a1 + 144);
  v4 = 0;
  v5 = 0;
  while ( !String::equals(*(a1 + 112) + v4, a2) )
  {
    ++v5;
    v4 += 16;
    if ( v5 >= *(a1 + 124) )
      return *(a1 + 144);
  }
  return *(a1 + 144) + v4;
}

//----- (00000000003F1FBC) ----------------------------------------------------
void *__fastcall LogicChallengeData::getRewardItem(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexRewardItem);
}
// D9047C: using guessed type int LogicChallengeData::sm_columnIndexRewardItem;

//----- (00000000003F4040) ----------------------------------------------------
__int64 __fastcall LogicChallengeData::getChallengeId(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexChallengeId);
}
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071220: using guessed type int LogicChallengeData::sm_columnIndexChallengeId;

//----- (0000000000410330) ----------------------------------------------------
void *__fastcall LogicChallengeData::getEventAsset(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexEventAsset);
}
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A52C: using guessed type int LogicChallengeData::sm_columnIndexEventAsset;

//----- (000000000042AF8C) ----------------------------------------------------
void *__fastcall LogicChallengeData::getFileName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexFileName);
}
// 1064504: using guessed type int LogicChallengeData::sm_columnIndexFileName;

//----- (000000000044C1D4) ----------------------------------------------------
void *__fastcall LogicChallengeData::getStageTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexStageTID);
}
// DD5D7C: using guessed type int LogicChallengeData::sm_columnIndexStageTID;

//----- (000000000059CBC8) ----------------------------------------------------
void *__fastcall LogicChallengeData::getCompletionRewardPopupTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexCompletionRewardPopupTID);
}
// 106736C: using guessed type int LogicChallengeData::sm_columnIndexCompletionRewardPopupTID;

//----- (00000000005FB10C) ----------------------------------------------------
void *__fastcall LogicChallengeData::getChatItem(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexChatItem);
}
// DF39F4: using guessed type int LogicChallengeData::sm_columnIndexChatItem;

//----- (00000000005FEC24) ----------------------------------------------------
void *__fastcall LogicChallengeData::getBattleEndWinTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexBattleEndWinTID);
}
// E10C34: using guessed type int LogicChallengeData::sm_columnIndexBattleEndWinTID;

//----- (000000000060085C) ----------------------------------------------------
void __fastcall LogicChallengeData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-148h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-138h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-128h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-118h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-108h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-F8h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-E8h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-D8h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-C8h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-B8h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-A8h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-98h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-88h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-78h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-68h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-58h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-48h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-38h] BYREF
  __int64 v20; // [xsp+128h] [xbp-28h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v19, "Disabled");
  LogicChallengeData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexDisabled) != 2 )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v18, "FileName");
  LogicChallengeData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexFileName) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v17, "ChallengeId");
  LogicChallengeData::sm_columnIndexChallengeId = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexChallengeId) != 1 )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v16, "EventAsset");
  LogicChallengeData::sm_columnIndexEventAsset = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexEventAsset) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v15, "RewardItem");
  LogicChallengeData::sm_columnIndexRewardItem = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexRewardItem) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v14, "ChatItem");
  LogicChallengeData::sm_columnIndexChatItem = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexChatItem) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v13, "StageTID");
  LogicChallengeData::sm_columnIndexStageTID = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexStageTID) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v12, "RewardTID");
  LogicChallengeData::sm_columnIndexRewardTID = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexRewardTID) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v11, "CompletedTID");
  LogicChallengeData::sm_columnIndexCompletedTID = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexCompletedTID) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v10, "HeaderFrame");
  LogicChallengeData::sm_columnIndexHeaderFrame = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexHeaderFrame) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v9, "RewardUnlockedItem");
  LogicChallengeData::sm_columnIndexRewardUnlockItem = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexRewardUnlockItem) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v8, "CompletionRewardPopupTID");
  LogicChallengeData::sm_columnIndexCompletionRewardPopupTID = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexCompletionRewardPopupTID) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v7, "MilestoneRewardPopupTID");
  LogicChallengeData::sm_columnIndexMilestoneRewardPopupTID = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexMilestoneRewardPopupTID) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v6, "BattleEndHeaderTID");
  LogicChallengeData::sm_columnIndexBattleEndHeaderTID = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexBattleEndHeaderTID) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v5, "BattleEndWinLabelTID");
  LogicChallengeData::sm_columnIndexBattleEndWinLabelTID = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexBattleEndWinLabelTID) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v4, "BattleEndWinTID");
  LogicChallengeData::sm_columnIndexBattleEndWinTID = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexBattleEndWinTID) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v3, "TeaserTitleTID");
  LogicChallengeData::sm_columnIndexTeaserTitleTID = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexTeaserTitleTID) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
  String::String(v2, "TeaserInfoTID");
  LogicChallengeData::sm_columnIndexTeaserInfoTID = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicChallengeData::sm_columnIndexTeaserInfoTID) )
    Debugger::error(&str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10171);
}
// D8FB24: using guessed type int LogicChallengeData::sm_columnIndexTeaserTitleTID;
// D9047C: using guessed type int LogicChallengeData::sm_columnIndexRewardItem;
// D9FF50: using guessed type int LogicChallengeData::sm_columnIndexTeaserInfoTID;
// DD364C: using guessed type int LogicChallengeData::sm_columnIndexDisabled;
// DD5D7C: using guessed type int LogicChallengeData::sm_columnIndexStageTID;
// DDBBC4: using guessed type int LogicChallengeData::sm_columnIndexCompletedTID;
// DDD4E0: using guessed type int LogicChallengeData::sm_columnIndexRewardTID;
// DF39F4: using guessed type int LogicChallengeData::sm_columnIndexChatItem;
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00FEC: using guessed type int LogicChallengeData::sm_columnIndexHeaderFrame;
// E0AEE4: using guessed type int LogicChallengeData::sm_columnIndexBattleEndHeaderTID;
// E10C34: using guessed type int LogicChallengeData::sm_columnIndexBattleEndWinTID;
// E1B030: using guessed type int LogicChallengeData::sm_columnIndexMilestoneRewardPopupTID;
// F7B788: using guessed type int LogicChallengeData::sm_columnIndexBattleEndWinLabelTID;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A52C: using guessed type int LogicChallengeData::sm_columnIndexEventAsset;
// 1064504: using guessed type int LogicChallengeData::sm_columnIndexFileName;
// 106736C: using guessed type int LogicChallengeData::sm_columnIndexCompletionRewardPopupTID;
// 106855C: using guessed type int LogicChallengeData::sm_columnIndexRewardUnlockItem;
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071220: using guessed type int LogicChallengeData::sm_columnIndexChallengeId;

//----- (00000000006107EC) ----------------------------------------------------
__int64 __fastcall LogicChallengeData::getLogoAsset(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x22

  if ( *(a1 + 124) < 1 )
    return *(a1 + 128);
  v4 = 0;
  v5 = 0;
  while ( !String::equals(*(a1 + 112) + v4, a2) )
  {
    ++v5;
    v4 += 16;
    if ( v5 >= *(a1 + 124) )
      return *(a1 + 128);
  }
  return *(a1 + 128) + v4;
}

//----- (00000000006A2920) ----------------------------------------------------
void *__fastcall LogicChallengeData::getRewardTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexRewardTID);
}
// DDD4E0: using guessed type int LogicChallengeData::sm_columnIndexRewardTID;

//----- (00000000006A9170) ----------------------------------------------------
void *__fastcall LogicChallengeData::getHeaderFrame(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexHeaderFrame);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00FEC: using guessed type int LogicChallengeData::sm_columnIndexHeaderFrame;

//----- (00000000008D3A18) ----------------------------------------------------
void *__fastcall LogicChallengeData::getTeaserInfoTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicChallengeData::sm_columnIndexTeaserInfoTID);
}
// D9FF50: using guessed type int LogicChallengeData::sm_columnIndexTeaserInfoTID;

//----- (000000000097B23C) ----------------------------------------------------
void __fastcall LogicChallengeData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  int LongestArraySize; // w20
  __int64 *v4; // x23
  int ColumnIndexByName; // w23
  __int64 *v6; // x24
  int v7; // w24
  __int64 *v8; // x25
  int v9; // w25
  int i; // w26
  _DWORD *v11; // x28
  __int64 v12; // x9
  void *ValueAt; // x0
  int v14; // w8
  __int64 v15; // x28
  int v16; // w8
  int v17; // w1
  __int64 v18; // x9
  void *v19; // x0
  int v20; // w8
  __int64 v21; // x28
  int v22; // w8
  int v23; // w1
  __int64 v24; // x9
  void *v25; // x0
  int v26; // w8
  int v27; // w8
  int v28; // w1
  _DWORD *v29; // x0
  int v30; // w8
  int v31; // w1
  __int64 v32; // x20
  void *Value; // x0
  _QWORD *LocalNotificationByName; // x0
  __int64 v35; // x20
  void *v36; // x0
  _QWORD *v37; // x0
  __int64 v38; // x20
  void *v39; // x0
  _BYTE v40[16]; // [xsp+18h] [xbp-D8h] BYREF
  _BYTE v41[16]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v42[16]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v43[16]; // [xsp+48h] [xbp-A8h] BYREF
  _DWORD v44[4]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v45[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v46[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v47[16]; // [xsp+88h] [xbp-68h] BYREF
  __int64 v48; // [xsp+98h] [xbp-58h]

  v48 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicChallengeData::resetStatics(Table);
  }
  LongestArraySize = CSVRow::getLongestArraySize(*(a1 + 8));
  LogicArrayList<String>::ensureCapacity(a1 + 112, LongestArraySize);
  LogicArrayList<String>::ensureCapacity(a1 + 128, LongestArraySize);
  v4 = *(a1 + 8);
  String::String(v47, "Locale");
  ColumnIndexByName = CSVRow::getColumnIndexByName(v4, v47);
  String::~String(v47);
  v6 = *(a1 + 8);
  String::String(v46, "LogoAsset");
  v7 = CSVRow::getColumnIndexByName(v6, v46);
  String::~String(v46);
  v8 = *(a1 + 8);
  String::String(v45, "HomeScreenLogo");
  v9 = CSVRow::getColumnIndexByName(v8, v45);
  String::~String(v45);
  if ( LongestArraySize >= 1 )
  {
    for ( i = 0; i != LongestArraySize; ++i )
    {
      ValueAt = CSVRow::getValueAt(*(a1 + 8), ColumnIndexByName, i);
      v14 = *(a1 + 124);
      v15 = ValueAt;
      if ( v14 == *(a1 + 120) )
      {
        v16 = 2 * v14;
        if ( v16 )
          v17 = v16;
        else
          v17 = 5;
        LogicArrayList<String>::ensureCapacity(a1 + 112, v17);
        v14 = *(a1 + 124);
      }
      v18 = *(a1 + 112);
      *(a1 + 124) = v14 + 1;
      String::operator=(v18 + 16LL * v14, v15);
      v19 = CSVRow::getValueAt(*(a1 + 8), v7, i);
      v20 = *(a1 + 140);
      v21 = v19;
      if ( v20 == *(a1 + 136) )
      {
        v22 = 2 * v20;
        if ( v22 )
          v23 = v22;
        else
          v23 = 5;
        LogicArrayList<String>::ensureCapacity(a1 + 128, v23);
        v20 = *(a1 + 140);
      }
      v24 = *(a1 + 128);
      *(a1 + 140) = v20 + 1;
      String::operator=(v24 + 16LL * v20, v21);
      v25 = CSVRow::getValueAt(*(a1 + 8), v9, i);
      String::String(v44, v25);
      if ( v44[0] )
      {
        v26 = *(a1 + 156);
        if ( v26 == *(a1 + 152) )
        {
          v27 = 2 * v26;
          if ( v27 )
            v28 = v27;
          else
            v28 = 5;
          LogicArrayList<String>::ensureCapacity(a1 + 144, v28);
          v26 = *(a1 + 156);
        }
        v11 = v44;
      }
      else
      {
        v29 = CSVRow::getValueAt(*(a1 + 8), v7, i);
        v26 = *(a1 + 156);
        v11 = v29;
        if ( v26 == *(a1 + 152) )
        {
          v30 = 2 * v26;
          if ( v30 )
            v31 = v30;
          else
            v31 = 5;
          LogicArrayList<String>::ensureCapacity(a1 + 144, v31);
          v26 = *(a1 + 156);
        }
      }
      v12 = *(a1 + 144);
      *(a1 + 156) = v26 + 1;
      String::operator=(v12 + 16LL * v26, v11);
      String::~String(v44);
    }
  }
  v32 = *(a1 + 8);
  String::String(v42, "StartNotification");
  Value = CSVRow::getValue(v32, v42, 0);
  String::String(v43, Value);
  String::~String(v42);
  LocalNotificationByName = LogicDataTables::getLocalNotificationByName(v43, a1);
  v35 = *(a1 + 8);
  *(a1 + 88) = LocalNotificationByName;
  String::String(v41, "ReminderNotification");
  v36 = CSVRow::getValue(v35, v41, 0);
  String::operator=(v43, v36);
  String::~String(v41);
  v37 = LogicDataTables::getLocalNotificationByName(v43, a1);
  v38 = *(a1 + 8);
  *(a1 + 96) = v37;
  String::String(v40, "RewardSkin");
  v39 = CSVRow::getValue(v38, v40, 0);
  *(a1 + 104) = LogicDataTables::getSkinByName(v39, a1);
  String::~String(v40);
  String::~String(v43);
}

//----- (0000000000A3AA6C) ----------------------------------------------------
void __fastcall LogicChallengeData::~LogicChallengeData(_QWORD *a1)
{
  __int64 v1; // x8
  _QWORD *v2; // x21
  __int64 v4; // x9
  void *v5; // x20
  __int64 v6; // x22
  __int64 v7; // x23
  __int64 v8; // x8
  __int64 v9; // x9
  void *v10; // x20
  __int64 v11; // x22
  __int64 v12; // x23
  __int64 v13; // x8
  __int64 v14; // x9
  void *v15; // x20
  __int64 v16; // x22
  __int64 v17; // x23

  *a1 = off_D712E8;
  v2 = a1 + 18;
  v1 = a1[18];
  if ( v1 )
  {
    v5 = (v1 - 8);
    v4 = *(v1 - 8);
    if ( v4 )
    {
      v6 = 16 * v4;
      v7 = v1 - 16;
      do
      {
        String::~String(v7 + v6);
        v6 -= 16;
      }
      while ( v6 );
    }
    ___ZdaPv(v5);
  }
  *v2 = 0;
  v2[1] = 0;
  v8 = a1[16];
  if ( v8 )
  {
    v10 = (v8 - 8);
    v9 = *(v8 - 8);
    if ( v9 )
    {
      v11 = 16 * v9;
      v12 = v8 - 16;
      do
      {
        String::~String(v12 + v11);
        v11 -= 16;
      }
      while ( v11 );
    }
    ___ZdaPv(v10);
  }
  a1[16] = 0;
  a1[17] = 0;
  v13 = a1[14];
  if ( v13 )
  {
    v15 = (v13 - 8);
    v14 = *(v13 - 8);
    if ( v14 )
    {
      v16 = 16 * v14;
      v17 = v13 - 16;
      do
      {
        String::~String(v17 + v16);
        v16 -= 16;
      }
      while ( v16 );
    }
    ___ZdaPv(v15);
  }
  a1[14] = 0;
  a1[15] = 0;
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D712E8: using guessed type void (__fastcall *off_D712E8[2])(LogicChallengeData *__hidden this);

//----- (0000000000A67600) ----------------------------------------------------
void __fastcall LogicChallengeData::~LogicChallengeData(_QWORD *a1)
{
  LogicChallengeData::~LogicChallengeData(a1);
  ___ZdlPv(a1);
}
