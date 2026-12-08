//
// Group: LogicShopItemData
// Total functions: 33
//

//----- (00000000001BF478) ----------------------------------------------------
void *__fastcall LogicShopItemData::getSeparatedSectionTeaseAsset(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexSeparatedSectionTeaseAsset);
}
// DC2BF8: using guessed type int LogicShopItemData::sm_columnIndexSeparatedSectionTeaseAsset;

//----- (0000000000217A20) ----------------------------------------------------
void *__fastcall LogicShopItemData::getPopupItemAsset(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexPopupItemAsset);
}
// DCD080: using guessed type int LogicShopItemData::sm_columnIndexPopupItemAsset;

//----- (00000000002366A8) ----------------------------------------------------
void *__fastcall LogicShopItemData::getRankedGoalQuestAsset(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexRankedGoalQuestAsset);
}
// DA6C88: using guessed type int LogicShopItemData::sm_columnIndexRankedGoalQuestAsset;

//----- (0000000000279AF0) ----------------------------------------------------
void *__fastcall LogicShopItemData::getBrawlPassAssetPaid(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexBrawlPassAssetPaid);
}
// DDB870: using guessed type int LogicShopItemData::sm_columnIndexBrawlPassAssetPaid;

//----- (00000000002B2920) ----------------------------------------------------
void *__fastcall LogicShopItemData::getOfferAssetQuarter(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexOfferAssetQuarter);
}
// D8C128: using guessed type int LogicShopItemData::sm_columnIndexOfferAssetQuarter;

//----- (0000000000327160) ----------------------------------------------------
void __fastcall LogicShopItemData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicShopItemData::resetStatics(Table);
  }
}

//----- (00000000003294A0) ----------------------------------------------------
void *__fastcall LogicShopItemData::getFileName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexFileName);
}
// DA4740: using guessed type int LogicShopItemData::sm_columnIndexFileName;

//----- (0000000000395A14) ----------------------------------------------------
void *__fastcall LogicShopItemData::getChallengeRewardFrame(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexChallengeRewardFrame);
}
// DDBC14: using guessed type int LogicShopItemData::sm_columnIndexChallengeRewardFrame;

//----- (00000000003A5DDC) ----------------------------------------------------
void *__fastcall LogicShopItemData::getRankedRewardAsset(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexRankedRewardAsset);
}
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069294: using guessed type int LogicShopItemData::sm_columnIndexRankedRewardAsset;

//----- (0000000000411554) ----------------------------------------------------
void *__fastcall LogicShopItemData::getShopItemAsset(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexShopItemAsset);
}
// DFFCC4: using guessed type int LogicShopItemData::sm_columnIndexShopItemAsset;

//----- (000000000043C968) ----------------------------------------------------
void *__fastcall LogicShopItemData::getOfferAssetRankProfile(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexOfferAssetRankProfile);
}
// E05E04: using guessed type _DWORD comp_data[1464];
// E07714: using guessed type int LogicShopItemData::sm_columnIndexOfferAssetRankProfile;

//----- (0000000000466A20) ----------------------------------------------------
void *__fastcall LogicShopItemData::getOfferAssetRankLarge(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexOfferAssetRankLarge);
}
// 106391C: using guessed type int LogicShopItemData::sm_columnIndexOfferAssetRankLarge;

//----- (000000000047D178) ----------------------------------------------------
void *__fastcall LogicShopItemData::getShopItemBg(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexShopItemBg);
}
// DAA71C: using guessed type int LogicShopItemData::sm_columnIndexShopItemBg;

//----- (0000000000495EA0) ----------------------------------------------------
void *__fastcall LogicShopItemData::getBrawlPassAssetFree(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexBrawlPassAssetFree);
}
// DFD28C: using guessed type int LogicShopItemData::sm_columnIndexBrawlPassAssetFree;

//----- (0000000000500F1C) ----------------------------------------------------
__int64 __fastcall LogicShopItemData::getIconFrame(__int64 a1, int a2)
{
  __int64 *v3; // x0
  int ArraySizeAt; // w21
  int v6; // w0
  int v7; // w22
  int v8; // w23
  int IntegerValueAt; // w0
  int v10; // w1
  int v11; // w2

  v3 = *(a1 + 8);
  if ( a2 == -1 )
  {
    v10 = LogicShopItemData::sm_columnIndexIconFrames;
  }
  else
  {
    ArraySizeAt = CSVRow::getArraySizeAt(v3, LogicShopItemData::sm_columnIndexIconFrames);
    v6 = CSVRow::getArraySizeAt(*(a1 + 8), LogicShopItemData::sm_columnIndexMaxPerFrame);
    if ( ArraySizeAt >= 1 )
    {
      v7 = v6;
      v8 = 0;
      if ( v6 > 0 )
        goto LABEL_6;
      while ( ArraySizeAt != ++v8 )
      {
        if ( v8 < v7 )
        {
LABEL_6:
          IntegerValueAt = CSVRow::getIntegerValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexMaxPerFrame, v8);
          if ( IntegerValueAt == -1 || IntegerValueAt >= a2 )
          {
            v3 = *(a1 + 8);
            v10 = LogicShopItemData::sm_columnIndexIconFrames;
            v11 = v8;
            return CSVRow::getIntegerValueAt(v3, v10, v11);
          }
        }
      }
    }
    v3 = *(a1 + 8);
    v10 = LogicShopItemData::sm_columnIndexIconFrames;
  }
  v11 = 0;
  return CSVRow::getIntegerValueAt(v3, v10, v11);
}
// F7EDFC: using guessed type int LogicShopItemData::sm_columnIndexMaxPerFrame;
// 1063168: using guessed type int LogicShopItemData::sm_columnIndexIconFrames;

//----- (00000000005861DC) ----------------------------------------------------
void *__fastcall LogicShopItemData::getConfirmBg(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexConfirmBg);
}
// DF6654: using guessed type int LogicShopItemData::sm_columnIndexConfirmBg;

//----- (00000000005D39DC) ----------------------------------------------------
void __fastcall LogicShopItemData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-208h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-1F8h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-1E8h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-1D8h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-1C8h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-1B8h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-1A8h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-198h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-188h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-178h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-168h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-158h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-148h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-138h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-128h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-118h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-108h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-F8h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-E8h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-D8h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-C8h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-B8h] BYREF
  _BYTE v24[16]; // [xsp+168h] [xbp-A8h] BYREF
  _BYTE v25[16]; // [xsp+178h] [xbp-98h] BYREF
  _BYTE v26[16]; // [xsp+188h] [xbp-88h] BYREF
  _BYTE v27[16]; // [xsp+198h] [xbp-78h] BYREF
  _BYTE v28[16]; // [xsp+1A8h] [xbp-68h] BYREF
  _BYTE v29[16]; // [xsp+1B8h] [xbp-58h] BYREF
  _BYTE v30[16]; // [xsp+1C8h] [xbp-48h] BYREF
  _BYTE v31[16]; // [xsp+1D8h] [xbp-38h] BYREF
  __int64 v32; // [xsp+1E8h] [xbp-28h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v31, "FileName");
  LogicShopItemData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v31);
  String::~String(v31);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexFileName) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v30, "OfferType");
  LogicShopItemData::sm_columnIndexOfferType = CSVTable::getColumnIndexByName(a1, v30);
  String::~String(v30);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexOfferType) != 1 )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v29, "AcceptToOffers");
  LogicShopItemData::sm_columnIndexAcceptToOffers = CSVTable::getColumnIndexByName(a1, v29);
  String::~String(v29);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexAcceptToOffers) != 2 )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v28, "AcceptToChallengeRewards");
  LogicShopItemData::sm_columnIndexAcceptToChallengeRewards = CSVTable::getColumnIndexByName(a1, v28);
  String::~String(v28);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexAcceptToChallengeRewards) != 2 )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v27, "ShopItemAsset");
  LogicShopItemData::sm_columnIndexShopItemAsset = CSVTable::getColumnIndexByName(a1, v27);
  String::~String(v27);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexShopItemAsset) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v26, "PopupItemAsset");
  LogicShopItemData::sm_columnIndexPopupItemAsset = CSVTable::getColumnIndexByName(a1, v26);
  String::~String(v26);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexPopupItemAsset) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v25, "ShopItemBg");
  LogicShopItemData::sm_columnIndexShopItemBg = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexShopItemBg) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v24, "ConfirmItemAsset");
  LogicShopItemData::sm_columnIndexConfirmAsset = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexConfirmAsset) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v23, "ConfirmItemBg");
  LogicShopItemData::sm_columnIndexConfirmBg = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexConfirmBg) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v22, "IconFrameNumber");
  LogicShopItemData::sm_columnIndexIconFrames = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexIconFrames) != 1 )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v21, "MaxResourcePerFrame");
  LogicShopItemData::sm_columnIndexMaxPerFrame = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexMaxPerFrame) != 1 )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v20, "MiniOfferAsset");
  LogicShopItemData::sm_columnIndexMiniOfferAsset = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexMiniOfferAsset) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v19, "LegendaryOfferAsset");
  LogicShopItemData::sm_columnIndexLegendaryOfferAsset = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexLegendaryOfferAsset) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v18, "SeasonalEventOfferAsset");
  LogicShopItemData::sm_columnIndexSeasonalEventOfferAsset = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexSeasonalEventOfferAsset) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v17, "SeparatedSectionOfferAsset");
  LogicShopItemData::sm_columnIndexSeparatedSectionOfferAsset = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexSeparatedSectionOfferAsset) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v16, "SeparatedSectionTeaseAsset");
  LogicShopItemData::sm_columnIndexSeparatedSectionTeaseAsset = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexSeparatedSectionTeaseAsset) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v15, "OfferAssetSolo");
  LogicShopItemData::sm_columnIndexOfferAssetSolo = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexOfferAssetSolo) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v14, "OfferAssetHalf");
  LogicShopItemData::sm_columnIndexOfferAssetHalf = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexOfferAssetHalf) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v13, "OfferAssetQuarter");
  LogicShopItemData::sm_columnIndexOfferAssetQuarter = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexOfferAssetQuarter) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v12, "OfferAssetRankLarge");
  LogicShopItemData::sm_columnIndexOfferAssetRankLarge = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexOfferAssetRankLarge) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v11, "OfferAssetRankProfile");
  LogicShopItemData::sm_columnIndexOfferAssetRankProfile = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexOfferAssetRankProfile) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v10, "SoloOfferBgFrames");
  LogicShopItemData::sm_columnIndexSoloOfferBgFrames = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexSoloOfferBgFrames) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v9, "BrawlPassAssetPaid");
  LogicShopItemData::sm_columnIndexBrawlPassAssetPaid = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexBrawlPassAssetPaid) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v8, "BrawlPassAssetFree");
  LogicShopItemData::sm_columnIndexBrawlPassAssetFree = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexBrawlPassAssetFree) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v7, "RankedRewardAsset");
  LogicShopItemData::sm_columnIndexRankedRewardAsset = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexRankedRewardAsset) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v6, "RankedGoalAsset");
  LogicShopItemData::sm_columnIndexRankedGoalAsset = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexRankedGoalAsset) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v5, "RankedGoalQuestAsset");
  LogicShopItemData::sm_columnIndexRankedGoalQuestAsset = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexRankedGoalQuestAsset) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v4, "RewardDescTID");
  LogicShopItemData::sm_columnIndexRewardDescTID = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexRewardDescTID) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v3, "ChallengeRewardFrame");
  LogicShopItemData::sm_columnIndexChallengeRewardFrame = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexChallengeRewardFrame) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
  String::String(v2, "ChallengeRewardAsset");
  LogicShopItemData::sm_columnIndexChallengeRewardAsset = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicShopItemData::sm_columnIndexChallengeRewardAsset) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11491);
}
// D8AFDC: using guessed type int LogicShopItemData::sm_columnIndexConfirmAsset;
// D8C128: using guessed type int LogicShopItemData::sm_columnIndexOfferAssetQuarter;
// D8F62C: using guessed type int LogicShopItemData::sm_columnIndexOfferAssetSolo;
// D91754: using guessed type int LogicShopItemData::sm_columnIndexLegendaryOfferAsset;
// DA4740: using guessed type int LogicShopItemData::sm_columnIndexFileName;
// DA6C88: using guessed type int LogicShopItemData::sm_columnIndexRankedGoalQuestAsset;
// DAA71C: using guessed type int LogicShopItemData::sm_columnIndexShopItemBg;
// DC2BF8: using guessed type int LogicShopItemData::sm_columnIndexSeparatedSectionTeaseAsset;
// DCD080: using guessed type int LogicShopItemData::sm_columnIndexPopupItemAsset;
// DD7F38: using guessed type int LogicShopItemData::sm_columnIndexChallengeRewardAsset;
// DDB870: using guessed type int LogicShopItemData::sm_columnIndexBrawlPassAssetPaid;
// DDBC14: using guessed type int LogicShopItemData::sm_columnIndexChallengeRewardFrame;
// DF35A0: using guessed type int LogicShopItemData::sm_columnIndexOfferAssetHalf;
// DF6654: using guessed type int LogicShopItemData::sm_columnIndexConfirmBg;
// DFB2A8: using guessed type int LogicShopItemData::sm_columnIndexMiniOfferAsset;
// DFD28C: using guessed type int LogicShopItemData::sm_columnIndexBrawlPassAssetFree;
// DFF498: using guessed type int LogicShopItemData::sm_columnIndexSoloOfferBgFrames;
// DFFCC4: using guessed type int LogicShopItemData::sm_columnIndexShopItemAsset;
// E05E04: using guessed type _DWORD comp_data[1464];
// E07714: using guessed type int LogicShopItemData::sm_columnIndexOfferAssetRankProfile;
// F7C724: using guessed type int LogicShopItemData::sm_columnIndexOfferType;
// F7EDFC: using guessed type int LogicShopItemData::sm_columnIndexMaxPerFrame;
// 1059064: using guessed type int LogicShopItemData::sm_columnIndexSeparatedSectionOfferAsset;
// 105A140: using guessed type int LogicShopItemData::sm_columnIndexRewardDescTID;
// 106102C: using guessed type int LogicShopItemData::sm_columnIndexSeasonalEventOfferAsset;
// 1063168: using guessed type int LogicShopItemData::sm_columnIndexIconFrames;
// 106391C: using guessed type int LogicShopItemData::sm_columnIndexOfferAssetRankLarge;
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069294: using guessed type int LogicShopItemData::sm_columnIndexRankedRewardAsset;
// 106C1C8: using guessed type int LogicShopItemData::sm_columnIndexRankedGoalAsset;
// 106CCDC: using guessed type int LogicShopItemData::sm_columnIndexAcceptToChallengeRewards;
// 11E0004: using guessed type int LogicShopItemData::sm_columnIndexAcceptToOffers;

//----- (00000000005D4640) ----------------------------------------------------
void *__fastcall LogicShopItemData::getSeasonalEventOfferAsset(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexSeasonalEventOfferAsset);
}
// 106102C: using guessed type int LogicShopItemData::sm_columnIndexSeasonalEventOfferAsset;

//----- (00000000005D8490) ----------------------------------------------------
void *__fastcall LogicShopItemData::getRewardDescTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexRewardDescTID);
}
// 105A140: using guessed type int LogicShopItemData::sm_columnIndexRewardDescTID;

//----- (00000000006153A8) ----------------------------------------------------
void *__fastcall LogicShopItemData::getMiniOfferAsset(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexMiniOfferAsset);
}
// DFB2A8: using guessed type int LogicShopItemData::sm_columnIndexMiniOfferAsset;

//----- (000000000064A568) ----------------------------------------------------
void *__fastcall LogicShopItemData::getOfferAssetSolo(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexOfferAssetSolo);
}
// D8F62C: using guessed type int LogicShopItemData::sm_columnIndexOfferAssetSolo;

//----- (00000000006536F8) ----------------------------------------------------
bool __fastcall LogicShopItemData::acceptToChallengeRewards(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexAcceptToChallengeRewards);
}
// 106CCDC: using guessed type int LogicShopItemData::sm_columnIndexAcceptToChallengeRewards;

//----- (0000000000663058) ----------------------------------------------------
void *__fastcall LogicShopItemData::getSeparatedSectionOfferAsset(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexSeparatedSectionOfferAsset);
}
// 1059064: using guessed type int LogicShopItemData::sm_columnIndexSeparatedSectionOfferAsset;

//----- (000000000066F2C0) ----------------------------------------------------
void *__fastcall LogicShopItemData::getSoloOfferBgFrames(__int64 a1, int a2)
{
  int v3; // w19
  __int64 *v4; // x22

  if ( a2 == -1
    || (v3 = a2,
        v4 = (a1 + 8),
        CSVRow::getArraySizeAt(*(a1 + 8), LogicShopItemData::sm_columnIndexSoloOfferBgFrames) < a2) )
  {
    v3 = 0;
    v4 = (a1 + 8);
  }
  return CSVRow::getValueAt(*v4, LogicShopItemData::sm_columnIndexSoloOfferBgFrames, v3);
}
// DFF498: using guessed type int LogicShopItemData::sm_columnIndexSoloOfferBgFrames;

//----- (00000000006FE090) ----------------------------------------------------
bool __fastcall LogicShopItemData::acceptToOffers(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexAcceptToOffers);
}
// 11E0004: using guessed type int LogicShopItemData::sm_columnIndexAcceptToOffers;

//----- (000000000072377C) ----------------------------------------------------
// Alternative name is '_ZN17LogicShopItemDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicShopItemData::LogicShopItemData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D74438;
  return result;
}
// D74438: using guessed type void (__fastcall *off_D74438[2])(LogicData *__hidden this);

//----- (0000000000724FEC) ----------------------------------------------------
__int64 __fastcall LogicShopItemData::getOfferType(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexOfferType);
}
// F7C724: using guessed type int LogicShopItemData::sm_columnIndexOfferType;

//----- (0000000000759DCC) ----------------------------------------------------
void *__fastcall LogicShopItemData::getRankedGoalAsset(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexRankedGoalAsset);
}
// 106C1C8: using guessed type int LogicShopItemData::sm_columnIndexRankedGoalAsset;

//----- (0000000000765E48) ----------------------------------------------------
void *__fastcall LogicShopItemData::getOfferAssetHalf(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexOfferAssetHalf);
}
// DF35A0: using guessed type int LogicShopItemData::sm_columnIndexOfferAssetHalf;

//----- (0000000000900D64) ----------------------------------------------------
void *__fastcall LogicShopItemData::getConfirmAsset(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexConfirmAsset);
}
// D8AFDC: using guessed type int LogicShopItemData::sm_columnIndexConfirmAsset;

//----- (00000000009084B8) ----------------------------------------------------
void *__fastcall LogicShopItemData::getChallengeRewardAsset(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexChallengeRewardAsset);
}
// DD7F38: using guessed type int LogicShopItemData::sm_columnIndexChallengeRewardAsset;

//----- (000000000090A44C) ----------------------------------------------------
void *__fastcall LogicShopItemData::getLegendaryOfferAsset(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicShopItemData::sm_columnIndexLegendaryOfferAsset);
}
// D91754: using guessed type int LogicShopItemData::sm_columnIndexLegendaryOfferAsset;

//----- (0000000000A295C8) ----------------------------------------------------
void __fastcall LogicShopItemData::~LogicShopItemData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
