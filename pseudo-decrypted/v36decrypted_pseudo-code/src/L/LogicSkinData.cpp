//
// Group: LogicSkinData
// Total functions: 89
//

//----- (000000000018B4AC) ----------------------------------------------------
bool __fastcall LogicSkinData::isGoldSkin(__int64 a1)
{
  return *(a1 + 200) == LogicDataTables::getGoldSkinCampaignData();
}

//----- (000000000018DC1C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setHeroScreenLoopFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setHeroScreenLoopFace(*(a1 + 168), a2);
}

//----- (0000000000195508) ----------------------------------------------------
void __fastcall LogicSkinData::setRedSpecular(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 136, a2);
  v4 = *(a1 + 8);
  String::String(v5, "RedSpecular");
  CSVRow::setStringValue(v4, a2, v5, 0);
  String::~String(v5);
}

//----- (000000000019E790) ----------------------------------------------------
void __fastcall LogicSkinData::setUltiLocksAttackAngle(__int64 a1, char a2)
{
  LogicSkinConfData::setUltiLocksAttackAngle(*(a1 + 168), a2 & 1);
}

//----- (00000000001BA2B4) ----------------------------------------------------
// Alternative name is '_ZN13LogicSkinDataC1EP6CSVRowP14LogicDataTable'
long double __fastcall LogicSkinData::LogicSkinData(__int64 a1, __int64 a2, __int64 a3)
{
  long double result; // q0

  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D33658;
  String::String((a1 + 88));
  String::String((a1 + 104));
  String::String((a1 + 120));
  String::String((a1 + 136));
  String::String((a1 + 152));
  *(a1 + 196) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 168) = 0u;
  *&result = 0u;
  return result;
}
// D33658: using guessed type void (__fastcall *off_D33658[2])(LogicSkinData *__hidden this);

//----- (00000000001C92A8) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setSadAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setSadAnim(*(a1 + 168), a2);
}

//----- (0000000000217418) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setPortraitCameraFile(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setPortraitCameraFile(*(a1 + 168), a2);
}

//----- (0000000000217918) ----------------------------------------------------
void *__fastcall LogicSkinData::getCommunityCredit(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexCredit);
}
// DC493E: using guessed type unsigned __int16 index2[11561];
// DCAF44: using guessed type int LogicSkinData::sm_columnIndexCredit;

//----- (000000000021B9E0) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setSadEffect(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(*(a1 + 168) + 8LL), a2, LogicSkinConfData::sm_columnIndexSadEffect, 0);
}
// DA39F4: using guessed type int LogicSkinConfData::sm_columnIndexSadEffect;

//----- (00000000002649DC) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setSignatureFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setSignatureFace(*(a1 + 168), a2);
}

//----- (000000000029FB7C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setHeroScreenFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setHeroScreenFace(*(a1 + 168), a2);
}

//----- (00000000002A35D4) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setSadEnterAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setSadEnterAnim(*(a1 + 168), a2);
}

//----- (00000000002BD368) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setGadgetModel(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setGadgetModel(*(a1 + 168), a2);
}

//----- (00000000002BE688) ----------------------------------------------------
bool __fastcall LogicSkinData::isSilverSkin(__int64 a1)
{
  return *(a1 + 200) == LogicDataTables::getSilverSkinCampaignData();
}

//----- (00000000002C271C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setIntroCameraFile(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setIntroCameraFile(*(a1 + 168), a2);
}

//----- (00000000002D4A0C) ----------------------------------------------------
bool __fastcall LogicSkinData::isArchiveSkin(__int64 a1)
{
  return *(a1 + 200) == LogicDataTables::getArchivedSkinCampaignData();
}

//----- (000000000035A8EC) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setSadLoopAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setSadLoopAnim(*(a1 + 168), a2);
}

//----- (00000000003633BC) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setName(__int64 a1, __int64 a2)
{
  LogicData::setName(a1, a2);
  (*(**(a1 + 168) + 96LL))(*(a1 + 168), a2);
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinData::sm_columnIndexConf, 0);
}
// DAC7DC: using guessed type int LogicSkinData::sm_columnIndexConf;

//----- (000000000039021C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::getConfData(__int64 a1)
{
  return *(a1 + 168);
}

//----- (00000000003950C4) ----------------------------------------------------
void __fastcall LogicSkinData::setAttackLocksAttackAngle(__int64 a1, char a2)
{
  LogicSkinConfData::setAttackLocksAttackAngle(*(a1 + 168), a2 & 1);
}

//----- (000000000039ABA4) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setHeroScreenIdleAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setHeroScreenIdleAnim(*(a1 + 168), a2);
}

//----- (00000000003AC3D4) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setPrimarySkillRecoilAnim2(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(*(a1 + 168) + 8LL), a2, LogicSkinConfData::sm_columnIndexRecoilAnim2, 0);
}
// E1A0B0: using guessed type int LogicSkinConfData::sm_columnIndexRecoilAnim2;

//----- (00000000003EE8E8) ----------------------------------------------------
bool __fastcall LogicSkinData::hasCampaignData(__int64 a1, __int64 a2)
{
  return *(a1 + 200) == a2;
}

//----- (00000000003F69EC) ----------------------------------------------------
void __fastcall LogicSkinData::setBlueSpecular(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 120, a2);
  v4 = *(a1 + 8);
  String::String(v5, "BlueSpecular");
  CSVRow::setStringValue(v4, a2, v5, 0);
  String::~String(v5);
}

//----- (00000000003FFDB8) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setIntroFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setIntroFace(*(a1 + 168), a2);
}

//----- (000000000041942C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setProfileAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setProfileAnim(*(a1 + 168), a2);
}

//----- (0000000000428A70) ----------------------------------------------------
bool __fastcall LogicSkinData::isValidSkinFeature(__int64 a1)
{
  return LogicSkinData::getSkinFeatureIndex(a1) != -1;
}

//----- (000000000044BEE0) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setPushBackAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setPushBackAnim(*(a1 + 168), a2);
}

//----- (0000000000457D7C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setIdleAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setIdleAnim(*(a1 + 168), a2);
}

//----- (0000000000467D98) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setPrimarySkillRecoilAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setPrimarySkillRecoilAnim(*(a1 + 168), a2);
}

//----- (00000000004731E8) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setLobbyEffect(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setLobbyEffect(*(a1 + 168), a2);
}

//----- (0000000000473DC0) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setPrimarySkillAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setPrimarySkillAnim(*(a1 + 168), a2);
}

//----- (0000000000495BAC) ----------------------------------------------------
__int64 __fastcall LogicSkinData::getSkinGroupId(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexGroupId);
}
// E20884: using guessed type int LogicSkinData::sm_columnIndexGroupId;

//----- (0000000000503CD8) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setHappyFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setHappyFace(*(a1 + 168), a2);
}

//----- (00000000005048E4) ----------------------------------------------------
void *__fastcall LogicSkinData::getRawFeaturesList(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexFeatures);
}
// E1E1EC: using guessed type int LogicSkinData::sm_columnIndexFeatures;

//----- (00000000005307F8) ----------------------------------------------------
__int64 __fastcall LogicSkinData::getConfDataMutable(__int64 a1)
{
  return *(a1 + 168);
}

//----- (000000000054E918) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setBossAutoAttackRecoilAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setBossAutoAttackRecoilAnim(*(a1 + 168), a2);
}

//----- (000000000055EF34) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setWalkFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setWalkFace(*(a1 + 168), a2);
}

//----- (0000000000566A50) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setLobbyLoopAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setLobbyLoopAnim(*(a1 + 168), a2);
}

//----- (0000000000590A80) ----------------------------------------------------
void *__fastcall LogicSkinData::getShopTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexShopTID);
}
// E010D4: using guessed type int LogicSkinData::sm_columnIndexShopTID;

//----- (0000000000594BF8) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setBossAutoAttackAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setBossAutoAttackAnim(*(a1 + 168), a2);
}

//----- (00000000005D2254) ----------------------------------------------------
void *__fastcall LogicSkinData::getIconOverride(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexIconOverride);
}
// E0BFE4: using guessed type int LogicSkinData::sm_columnIndexIconOverride;

//----- (00000000005D2640) ----------------------------------------------------
__int64 __fastcall LogicSkinData::getCostInGems(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexCostGems);
}
// DF25BC: using guessed type int LogicSkinData::sm_columnIndexCostGems;

//----- (00000000005D6F08) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setLobbyFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setLobbyFace(*(a1 + 168), a2);
}

//----- (00000000005E3A48) ----------------------------------------------------
void __fastcall LogicSkinData::resetStatics(__int64 a1)
{
  int ColumnIndexByName; // w20
  int v3; // w20
  int v4; // w20
  int v5; // w20
  _BYTE v6[16]; // [xsp+8h] [xbp-178h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-168h] BYREF
  _BYTE v8[16]; // [xsp+28h] [xbp-158h] BYREF
  _BYTE v9[16]; // [xsp+38h] [xbp-148h] BYREF
  _BYTE v10[16]; // [xsp+48h] [xbp-138h] BYREF
  _BYTE v11[16]; // [xsp+58h] [xbp-128h] BYREF
  _BYTE v12[16]; // [xsp+68h] [xbp-118h] BYREF
  _BYTE v13[16]; // [xsp+78h] [xbp-108h] BYREF
  _BYTE v14[16]; // [xsp+88h] [xbp-F8h] BYREF
  _BYTE v15[16]; // [xsp+98h] [xbp-E8h] BYREF
  _BYTE v16[16]; // [xsp+A8h] [xbp-D8h] BYREF
  _BYTE v17[16]; // [xsp+B8h] [xbp-C8h] BYREF
  _BYTE v18[16]; // [xsp+C8h] [xbp-B8h] BYREF
  _BYTE v19[16]; // [xsp+D8h] [xbp-A8h] BYREF
  _BYTE v20[16]; // [xsp+E8h] [xbp-98h] BYREF
  _BYTE v21[16]; // [xsp+F8h] [xbp-88h] BYREF
  _BYTE v22[16]; // [xsp+108h] [xbp-78h] BYREF
  _BYTE v23[16]; // [xsp+118h] [xbp-68h] BYREF
  _BYTE v24[16]; // [xsp+128h] [xbp-58h] BYREF
  _BYTE v25[16]; // [xsp+138h] [xbp-48h] BYREF
  _BYTE v26[16]; // [xsp+148h] [xbp-38h] BYREF
  __int64 v27; // [xsp+158h] [xbp-28h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v26, "BlueTexture");
  ColumnIndexByName = CSVTable::getColumnIndexByName(a1, v26);
  String::~String(v26);
  if ( CSVTable::getColumnType(a1, ColumnIndexByName) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v25, "RedTexture");
  v3 = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, v3) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v24, "BlueSpecular");
  v4 = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, v4) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v23, "RedSpecular");
  v5 = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, v5) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v22, "Conf");
  LogicSkinData::sm_columnIndexConf = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexConf) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v21, "PetSkin");
  LogicSkinData::sm_columnIndexPetSkin = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexPetSkin) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v20, "PetSkin2");
  LogicSkinData::sm_columnIndexSecondaryPetSkin = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexSecondaryPetSkin) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v19, "LastChance");
  LogicSkinData::sm_columnIndexLastChance = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexLastChance) != 2 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v18, "MasterSkin");
  LogicSkinData::sm_columnIndexMasterSkin = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexMasterSkin) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v17, "CostGems");
  LogicSkinData::sm_columnIndexCostGems = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexCostGems) != 1 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v16, "CostCoins");
  LogicSkinData::sm_columnIndexCostCoins = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexCostCoins) != 1 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v15, "CostStarPoints");
  LogicSkinData::sm_columnIndexCostStarPoints = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexCostStarPoints) != 1 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v14, "ObtainType");
  LogicSkinData::sm_columnIndexObtainType = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexObtainType) != 1 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v13, "ObtainTypeCN");
  LogicSkinData::sm_columnIndexObtainTypeCn = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexObtainTypeCn) != 1 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v12, "Campaign");
  LogicSkinData::sm_columnIndexCampaign = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexCampaign) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v11, "ShopTID");
  LogicSkinData::sm_columnIndexShopTID = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexShopTID) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v10, "Features");
  LogicSkinData::sm_columnIndexFeatures = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexFeatures) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v9, "CommunityCredit");
  LogicSkinData::sm_columnIndexCredit = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexCredit) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v8, "IconOverride");
  LogicSkinData::sm_columnIndexIconOverride = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexIconOverride) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v7, "MaterialsFile");
  LogicSkinData::sm_columnIndexMaterialsFile = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexMaterialsFile) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  String::String(v6, "SkinGroupId");
  LogicSkinData::sm_columnIndexGroupId = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicSkinData::sm_columnIndexGroupId) != 1 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
}
// DA7590: using guessed type int LogicSkinData::sm_columnIndexMasterSkin;
// DA8692: using guessed type unsigned __int8 use_table[5144];
// DA9EA0: using guessed type int LogicSkinData::sm_columnIndexPetSkin;
// DAAB88: using guessed type int LogicSkinData::sm_columnIndexObtainTypeCn;
// DAC2C8: using guessed type int LogicSkinData::sm_columnIndexLastChance;
// DAC7DC: using guessed type int LogicSkinData::sm_columnIndexConf;
// DC493E: using guessed type unsigned __int16 index2[11561];
// DCAF44: using guessed type int LogicSkinData::sm_columnIndexCredit;
// DD6078: using guessed type int LogicSkinData::sm_columnIndexCostStarPoints;
// DF25BC: using guessed type int LogicSkinData::sm_columnIndexCostGems;
// DFC53C: using guessed type int LogicSkinData::sm_columnIndexCampaign;
// DFE430: using guessed type int LogicSkinData::sm_columnIndexObtainType;
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00AF4: using guessed type int LogicSkinData::sm_columnIndexMaterialsFile;
// E010D4: using guessed type int LogicSkinData::sm_columnIndexShopTID;
// E0BFE4: using guessed type int LogicSkinData::sm_columnIndexIconOverride;
// E1E1EC: using guessed type int LogicSkinData::sm_columnIndexFeatures;
// E20884: using guessed type int LogicSkinData::sm_columnIndexGroupId;
// 1070C98: using guessed type int LogicSkinData::sm_columnIndexCostCoins;
// 1082A54: using guessed type int LogicSkinData::sm_columnIndexSecondaryPetSkin;

//----- (00000000005FCA4C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setIntroAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setIntroAnim(*(a1 + 168), a2);
}

//----- (00000000005FF678) ----------------------------------------------------
__int64 __fastcall LogicSkinData::getSkinFeatureIndex(__int64 a1)
{
  if ( String::equals(a1, "MODEL") )
    return 0;
  if ( String::equals(a1, "PET") )
    return 1;
  if ( String::equals(a1, "TURRET") )
    return 2;
  if ( String::equals(a1, "VFX") )
    return 3;
  if ( String::equals(a1, "ANIM") )
    return 4;
  if ( String::equals(a1, "SFX") )
    return 5;
  if ( String::equals(a1, "VOICE") )
    return 6;
  if ( String::equals(a1, "TEXTURE") )
    return 7;
  if ( String::equals(a1, "COLOR") )
    return 8;
  return 0xFFFFFFFFLL;
}

//----- (00000000006033B8) ----------------------------------------------------
long double __fastcall LogicSkinData::destruct(__int64 a1)
{
  long double result; // q0

  LogicData::destruct(a1);
  *(a1 + 196) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 168) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000060B7D0) ----------------------------------------------------
__int64 __fastcall LogicSkinData::getCostInCoins(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexCostCoins);
}
// 1070C98: using guessed type int LogicSkinData::sm_columnIndexCostCoins;

//----- (0000000000628358) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setWalkAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setWalkAnim(*(a1 + 168), a2);
}

//----- (000000000062E38C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setIdleFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setIdleFace(*(a1 + 168), a2);
}

//----- (00000000006402CC) ----------------------------------------------------
void *__fastcall LogicSkinData::getMaterialsFile(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexMaterialsFile);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00AF4: using guessed type int LogicSkinData::sm_columnIndexMaterialsFile;

//----- (0000000000643034) ----------------------------------------------------
__int64 __fastcall LogicSkinData::getSkinFeatureBitMask(__int64 a1)
{
  int *v2; // x19
  __int64 v3; // x21
  __int64 v4; // x23
  unsigned int v5; // w20
  int SkinFeatureIndex; // w0
  __int64 v7; // x8
  __int64 v8; // x9
  void *v9; // x21
  __int64 v10; // x23
  __int64 v11; // x24
  _QWORD v13[2]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v15; // [xsp+28h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v14, ",");
  v2 = LogicStringUtil::split(a1, v14, 0);
  String::~String(v14);
  if ( v2[3] < 1 )
  {
    v5 = 0;
    v7 = *v2;
    if ( !*v2 )
      goto LABEL_11;
  }
  else
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do
    {
      String::trim((*v2 + v3), v13);
      SkinFeatureIndex = LogicSkinData::getSkinFeatureIndex(v13);
      v5 |= (1 << SkinFeatureIndex) & ~(SkinFeatureIndex >> 31);
      String::~String(v13);
      ++v4;
      v3 += 16;
    }
    while ( v4 < v2[3] );
    v7 = *v2;
    if ( !*v2 )
      goto LABEL_11;
  }
  v9 = (v7 - 8);
  v8 = *(v7 - 8);
  if ( v8 )
  {
    v10 = 16 * v8;
    v11 = v7 - 16;
    do
    {
      String::~String(v11 + v10);
      v10 -= 16;
    }
    while ( v10 );
  }
  ___ZdaPv(v9);
LABEL_11:
  ___ZdlPv(v2);
  return v5;
}

//----- (0000000000645034) ----------------------------------------------------
void __fastcall LogicSkinData::setRedTexture(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 104, a2);
  v4 = *(a1 + 8);
  String::String(v5, "RedTexture");
  CSVRow::setStringValue(v4, a2, v5, 0);
  String::~String(v5);
}

//----- (000000000064A65C) ----------------------------------------------------
bool __fastcall LogicSkinData::isLastChance(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexLastChance);
}
// DAC2C8: using guessed type int LogicSkinData::sm_columnIndexLastChance;

//----- (0000000000658EC4) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setMaterialsFile(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinData::sm_columnIndexMaterialsFile, 0);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00AF4: using guessed type int LogicSkinData::sm_columnIndexMaterialsFile;

//----- (000000000065E1DC) ----------------------------------------------------
__int64 __fastcall LogicSkinData::getObtainType(__int64 a1)
{
  char isChinaVersion; // w0
  int *v3; // x9

  isChinaVersion = LogicVersion::isChinaVersion();
  v3 = &LogicSkinData::sm_columnIndexObtainTypeCn;
  if ( (isChinaVersion & 1) == 0 )
    v3 = &LogicSkinData::sm_columnIndexObtainType;
  return CSVRow::getIntegerValueAt(*(a1 + 8), *v3);
}
// DAAB88: using guessed type int LogicSkinData::sm_columnIndexObtainTypeCn;
// DFE430: using guessed type int LogicSkinData::sm_columnIndexObtainType;

//----- (0000000000682784) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setReloadingAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setReloadingAnim(*(a1 + 168), a2);
}

//----- (000000000068D620) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setLobbyLoopFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setLobbyLoopFace(*(a1 + 168), a2);
}

//----- (00000000006AF0A0) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setHeroScreenLoopAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setHeroScreenLoopAnim(*(a1 + 168), a2);
}

//----- (00000000006B9F6C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setProfileFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setProfileFace(*(a1 + 168), a2);
}

//----- (00000000006E6610) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setSignatureAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setSignatureAnim(*(a1 + 168), a2);
}

//----- (0000000000705AEC) ----------------------------------------------------
void __fastcall LogicSkinData::setOutlineShader(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 152, a2);
  v4 = *(a1 + 8);
  String::String(v5, "OutlineShader");
  CSVRow::setStringValue(v4, a2, v5, 0);
  String::~String(v5);
}

//----- (0000000000713B70) ----------------------------------------------------
char *__usercall LogicSkinData::getSkinFeatureLineTID@<X0>(__int64 a1@<X0>, unsigned int a2@<W1>, __int64 a3@<X8>)
{
  int v4; // w9
  int v5; // w10
  int v6; // w0

  if ( a2 >= 9 )
    return String::String(a3, &LogicSkinData::EMPTY_STRING);
  v4 = *(a1 + 208);
  if ( (v4 & 1) == 0 )
  {
    v5 = -1;
    if ( (v4 & 2) == 0 )
      goto LABEL_11;
LABEL_8:
    if ( ++v5 == a2 )
    {
      v6 = 1;
      return LogicSkinData::getSkinFeatureTID(v6, a3);
    }
    goto LABEL_11;
  }
  v5 = 0;
  v6 = 0;
  if ( !a2 )
    return LogicSkinData::getSkinFeatureTID(v6, a3);
  if ( (v4 & 2) != 0 )
    goto LABEL_8;
LABEL_11:
  if ( (v4 & 4) != 0 && (++v5, v5 == a2) )
  {
    v6 = 2;
  }
  else if ( (v4 & 8) != 0 && (++v5, v5 == a2) )
  {
    v6 = 3;
  }
  else if ( (v4 & 0x10) != 0 && (++v5, v5 == a2) )
  {
    v6 = 4;
  }
  else if ( (v4 & 0x20) != 0 && (++v5, v5 == a2) )
  {
    v6 = 5;
  }
  else if ( (v4 & 0x40) != 0 && (++v5, v5 == a2) )
  {
    v6 = 6;
  }
  else if ( (v4 & 0x80) != 0 && (++v5, v5 == a2) )
  {
    v6 = 7;
  }
  else
  {
    if ( (v4 & 0x100) == 0 || v5 + 1 != a2 )
      return String::String(a3, &LogicSkinData::EMPTY_STRING);
    v6 = 8;
  }
  return LogicSkinData::getSkinFeatureTID(v6, a3);
}

//----- (000000000071D41C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setSecondarySkillRecoilAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setSecondarySkillRecoilAnim(*(a1 + 168), a2);
}

//----- (000000000074AFDC) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setHeroScreenIdleFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setHeroScreenIdleFace(*(a1 + 168), a2);
}

//----- (000000000074BA0C) ----------------------------------------------------
void __fastcall LogicSkinData::setBlueTexture(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::operator=(a1 + 88, a2);
  v4 = *(a1 + 8);
  String::String(v5, "BlueTexture");
  CSVRow::setStringValue(v4, a2, v5, 0);
  String::~String(v5);
}

//----- (00000000007BF77C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::isBuyOptionRewarded(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 200);
  if ( result )
    return LogicSkinCampaignData::isSkinBuyRequiresExclusiveOption(result);
  return result;
}

//----- (00000000007CC51C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::getCostInStarPoints(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexCostStarPoints);
}
// DD6078: using guessed type int LogicSkinData::sm_columnIndexCostStarPoints;

//----- (000000000086BA6C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setHeroScreenEffect(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setHeroScreenEffect(*(a1 + 168), a2);
}

//----- (000000000086F7C4) ----------------------------------------------------
__int64 __fastcall LogicSkinData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  __int64 v3; // x20
  void *Value; // x0
  __int64 v5; // x20
  void *v6; // x0
  __int64 v7; // x20
  void *v8; // x0
  __int64 v9; // x20
  void *v10; // x0
  __int64 v11; // x20
  void *v12; // x0
  void *ValueAt; // x0
  _QWORD *SkinConfByName; // x0
  _DWORD *v15; // x0
  _DWORD *v16; // x0
  _DWORD *v17; // x0
  _DWORD *v18; // x0
  _QWORD *SkinCampaignByName; // x0
  void *v20; // x0
  __int64 result; // x0
  _BYTE v22[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v23[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v24[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v25[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v26[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v27; // [xsp+58h] [xbp-28h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicSkinData::resetStatics(Table);
  }
  v3 = *(a1 + 8);
  String::String(v26, "BlueTexture");
  Value = CSVRow::getValue(v3, v26, 0);
  String::operator=(a1 + 88, Value);
  String::~String(v26);
  v5 = *(a1 + 8);
  String::String(v25, "RedTexture");
  v6 = CSVRow::getValue(v5, v25, 0);
  String::operator=(a1 + 104, v6);
  String::~String(v25);
  v7 = *(a1 + 8);
  String::String(v24, "BlueSpecular");
  v8 = CSVRow::getValue(v7, v24, 0);
  String::operator=(a1 + 120, v8);
  String::~String(v24);
  v9 = *(a1 + 8);
  String::String(v23, "RedSpecular");
  v10 = CSVRow::getValue(v9, v23, 0);
  String::operator=(a1 + 136, v10);
  String::~String(v23);
  v11 = *(a1 + 8);
  String::String(v22, "OutlineShader");
  v12 = CSVRow::getValue(v11, v22, 0);
  String::operator=(a1 + 152, v12);
  String::~String(v22);
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexConf);
  SkinConfByName = LogicDataTables::getSkinConfByName(ValueAt, a1);
  *(a1 + 168) = SkinConfByName;
  if ( !SkinConfByName )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11706);
  v15 = CSVRow::getValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexPetSkin);
  if ( *v15 )
    *(a1 + 176) = LogicDataTables::getSkinByName(v15, a1);
  v16 = CSVRow::getValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexSecondaryPetSkin);
  if ( *v16 )
    *(a1 + 184) = LogicDataTables::getSkinByName(v16, a1);
  v17 = CSVRow::getValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexMasterSkin);
  if ( *v17 )
    *(a1 + 192) = LogicDataTables::getSkinByName(v17, a1);
  v18 = CSVRow::getValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexCampaign);
  if ( *v18 )
    SkinCampaignByName = LogicDataTables::getSkinCampaignByName(v18, a1);
  else
    SkinCampaignByName = 0;
  *(a1 + 200) = SkinCampaignByName;
  v20 = CSVRow::getValueAt(*(a1 + 8), LogicSkinData::sm_columnIndexFeatures);
  result = LogicSkinData::getSkinFeatureBitMask(v20);
  *(a1 + 208) = result;
  return result;
}
// DA7590: using guessed type int LogicSkinData::sm_columnIndexMasterSkin;
// DA8692: using guessed type unsigned __int8 use_table[5144];
// DA9EA0: using guessed type int LogicSkinData::sm_columnIndexPetSkin;
// DAC7DC: using guessed type int LogicSkinData::sm_columnIndexConf;
// DFC53C: using guessed type int LogicSkinData::sm_columnIndexCampaign;
// E1E1EC: using guessed type int LogicSkinData::sm_columnIndexFeatures;
// 1082A54: using guessed type int LogicSkinData::sm_columnIndexSecondaryPetSkin;

//----- (0000000000870064) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setHappyEnterAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setHappyEnterAnim(*(a1 + 168), a2);
}

//----- (000000000087E2D8) ----------------------------------------------------
bool __fastcall LogicSkinData::isUsingAnimation(__int64 a1, __int64 a2)
{
  __int64 *v2; // x20
  void *IdleAnim; // x0
  void *WalkAnim; // x0
  void *PrimarySkillAnim; // x0
  void *SecondarySkillAnim; // x0
  void *RecoilAnim; // x0
  void *RecoilAnim2; // x0
  void *UltiRecoilAnim; // x0
  void *UltiRecoilAnim2; // x0
  void *ReloadingAnim; // x0
  void *PushbackAnim; // x0
  void *HappyAnim; // x0
  void *SadAnim; // x0
  void *HeroScreenAnim; // x0
  void *HappyLoopAnim; // x0
  void *SadLoopAnim; // x0
  void *HeroScreenLoopAnim; // x0
  void *HeroScreenIdleAnim; // x0
  void *SignatureAnim; // x0
  void *HappyEnterAnim; // x0
  void *SadEnterAnim; // x0
  void *ProfileAnim; // x0
  void *IntroAnim; // x1

  v2 = (a1 + 168);
  IdleAnim = LogicSkinConfData::getIdleAnim(*(a1 + 168));
  if ( String::equals(a2, IdleAnim) )
    return 1;
  WalkAnim = LogicSkinConfData::getWalkAnim(*v2);
  if ( String::equals(a2, WalkAnim) )
    return 1;
  PrimarySkillAnim = LogicSkinConfData::getPrimarySkillAnim(*v2);
  if ( String::equals(a2, PrimarySkillAnim) )
    return 1;
  SecondarySkillAnim = LogicSkinConfData::getSecondarySkillAnim(*v2);
  if ( String::equals(a2, SecondarySkillAnim) )
    return 1;
  RecoilAnim = LogicSkinConfData::getRecoilAnim(*v2);
  if ( String::equals(a2, RecoilAnim) )
    return 1;
  RecoilAnim2 = LogicSkinConfData::getRecoilAnim2(*v2);
  if ( String::equals(a2, RecoilAnim2) )
    return 1;
  UltiRecoilAnim = LogicSkinConfData::getUltiRecoilAnim(*v2);
  if ( String::equals(a2, UltiRecoilAnim) )
    return 1;
  UltiRecoilAnim2 = LogicSkinConfData::getUltiRecoilAnim2(*v2);
  if ( String::equals(a2, UltiRecoilAnim2) )
    return 1;
  ReloadingAnim = LogicSkinConfData::getReloadingAnim(*v2);
  if ( String::equals(a2, ReloadingAnim) )
    return 1;
  PushbackAnim = LogicSkinConfData::getPushbackAnim(*v2);
  if ( String::equals(a2, PushbackAnim) )
    return 1;
  HappyAnim = LogicSkinConfData::getHappyAnim(*v2);
  if ( String::equals(a2, HappyAnim) )
    return 1;
  SadAnim = LogicSkinConfData::getSadAnim(*v2);
  if ( String::equals(a2, SadAnim) )
    return 1;
  HeroScreenAnim = LogicSkinConfData::getHeroScreenAnim(*v2);
  if ( String::equals(a2, HeroScreenAnim) )
    return 1;
  HappyLoopAnim = LogicSkinConfData::getHappyLoopAnim(*v2);
  if ( String::equals(a2, HappyLoopAnim) )
    return 1;
  SadLoopAnim = LogicSkinConfData::getSadLoopAnim(*v2);
  if ( String::equals(a2, SadLoopAnim) )
    return 1;
  HeroScreenLoopAnim = LogicSkinConfData::getHeroScreenLoopAnim(*v2);
  if ( String::equals(a2, HeroScreenLoopAnim) )
    return 1;
  HeroScreenIdleAnim = LogicSkinConfData::getHeroScreenIdleAnim(*v2);
  if ( String::equals(a2, HeroScreenIdleAnim) )
    return 1;
  SignatureAnim = LogicSkinConfData::getSignatureAnim(*v2);
  if ( String::equals(a2, SignatureAnim) )
    return 1;
  HappyEnterAnim = LogicSkinConfData::getHappyEnterAnim(*v2);
  if ( String::equals(a2, HappyEnterAnim) )
    return 1;
  SadEnterAnim = LogicSkinConfData::getSadEnterAnim(*v2);
  if ( String::equals(a2, SadEnterAnim) )
    return 1;
  ProfileAnim = LogicSkinConfData::getProfileAnim(*v2);
  if ( String::equals(a2, ProfileAnim) )
    return 1;
  IntroAnim = LogicSkinConfData::getIntroAnim(*v2);
  return String::equals(a2, IntroAnim);
}

//----- (000000000089D11C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setModel(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setModel(*(a1 + 168), a2);
}

//----- (00000000008A89BC) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setHappyAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setHappyAnim(*(a1 + 168), a2);
}

//----- (00000000008AA76C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setHappyLoopFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setHappyLoopFace(*(a1 + 168), a2);
}

//----- (00000000008BD804) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setHappyLoopAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setHappyLoopAnim(*(a1 + 168), a2);
}

//----- (00000000008D8F44) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setSadLoopFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setSadLoopFace(*(a1 + 168), a2);
}

//----- (00000000008E24B8) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setSadFace(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setSadFace(*(a1 + 168), a2);
}

//----- (00000000008E3B94) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setSignatureEffect(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setSignatureEffect(*(a1 + 168), a2);
}

//----- (0000000000916C70) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setSecondarySkillRecoilAnim2(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setSecondarySkillRecoilAnim2(*(a1 + 168), a2);
}

//----- (0000000000921A60) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setBossAutoAttackRecoilAnim2(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setBossAutoAttackRecoilAnim2(*(a1 + 168), a2);
}

//----- (000000000092CBAC) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setHeroScreenAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setHeroScreenAnim(*(a1 + 168), a2);
}

//----- (0000000000944900) ----------------------------------------------------
char *__usercall LogicSkinData::getSkinFeatureTID@<X0>(int a1@<W0>, __int64 a2@<X8>)
{
  char *v2; // x1
  char *result; // x0

  switch ( a1 )
  {
    case 0:
      v2 = "TID_SKIN_FEATURE_MODEL";
      goto LABEL_3;
    case 1:
      v2 = "TID_SKIN_FEATURE_PET";
      goto LABEL_3;
    case 2:
      v2 = "TID_SKIN_FEATURE_TURRET";
      goto LABEL_3;
    case 3:
      v2 = "TID_SKIN_FEATURE_VFX";
      goto LABEL_3;
    case 4:
      v2 = "TID_SKIN_FEATURE_ANIM";
      goto LABEL_3;
    case 5:
      v2 = "TID_SKIN_FEATURE_SFX";
      goto LABEL_3;
    case 6:
      v2 = "TID_SKIN_FEATURE_VOICE";
      goto LABEL_3;
    case 7:
      v2 = "TID_SKIN_FEATURE_TEXTURE";
      goto LABEL_3;
    case 8:
      v2 = "TID_SKIN_FEATURE_COLOR";
LABEL_3:
      result = String::String(a2, v2);
      break;
    default:
      result = String::String(a2, &LogicSkinData::EMPTY_STRING);
      break;
  }
  return result;
}

//----- (0000000000959C4C) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setLobbyAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setLobbyAnim(*(a1 + 168), a2);
}

//----- (00000000009633CC) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setSecondarySkillAnim(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setSecondarySkillAnim(*(a1 + 168), a2);
}

//----- (00000000009789FC) ----------------------------------------------------
__int64 __fastcall LogicSkinData::setHappyEffect(__int64 a1, __int64 a2)
{
  return LogicSkinConfData::setHappyEffect(*(a1 + 168), a2);
}

//----- (0000000000A1EC64) ----------------------------------------------------
void __fastcall LogicSkinData::~LogicSkinData(_QWORD *a1)
{
  *a1 = off_D33658;
  String::~String((a1 + 19));
  String::~String((a1 + 17));
  String::~String((a1 + 15));
  String::~String((a1 + 13));
  String::~String((a1 + 11));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D33658: using guessed type void (__fastcall *off_D33658[2])(LogicSkinData *__hidden this);
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//----- (0000000000A3F5CC) ----------------------------------------------------
void __fastcall LogicSkinData::~LogicSkinData(_QWORD *a1)
{
  *a1 = off_D33658;
  String::~String((a1 + 19));
  String::~String((a1 + 17));
  String::~String((a1 + 15));
  String::~String((a1 + 13));
  String::~String((a1 + 11));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D33658: using guessed type void (__fastcall *off_D33658[2])(LogicSkinData *__hidden this);
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
