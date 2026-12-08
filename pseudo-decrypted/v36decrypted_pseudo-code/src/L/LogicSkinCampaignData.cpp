//
// Group: LogicSkinCampaignData
// Total functions: 8
//

//----- (00000000001BE634) ----------------------------------------------------
bool __fastcall LogicSkinCampaignData::isSkinBuyRequiresExclusiveOption(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkinCampaignData::sm_columnIndexSkinBuyRequiresExclusiveOption);
}
// 106899C: using guessed type int LogicSkinCampaignData::sm_columnIndexSkinBuyRequiresExclusiveOption;

//----- (00000000002734DC) ----------------------------------------------------
void __fastcall LogicSkinCampaignData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v5; // [xsp+38h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, "InfoTID");
  LogicSkinCampaignData::sm_columnIndexInfoTID = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicSkinCampaignData::sm_columnIndexInfoTID) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11588);
  String::String(v3, "BgItemName");
  LogicSkinCampaignData::sm_columnIndexBgItemName = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicSkinCampaignData::sm_columnIndexBgItemName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11588);
  String::String(v2, "SkinBuyRequiresExclusiveOption");
  LogicSkinCampaignData::sm_columnIndexSkinBuyRequiresExclusiveOption = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicSkinCampaignData::sm_columnIndexSkinBuyRequiresExclusiveOption) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11588);
}
// DFD5BC: using guessed type int LogicSkinCampaignData::sm_columnIndexBgItemName;
// 1062C50: using guessed type int LogicSkinCampaignData::sm_columnIndexInfoTID;
// 106899C: using guessed type int LogicSkinCampaignData::sm_columnIndexSkinBuyRequiresExclusiveOption;

//----- (0000000000503D34) ----------------------------------------------------
// Alternative name is '_ZN21LogicSkinCampaignDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicSkinCampaignData::LogicSkinCampaignData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D6CD80;
  return result;
}
// D6CD80: using guessed type void (__fastcall *off_D6CD80[2])(LogicSkinCampaignData *__hidden this);

//----- (0000000000511A30) ----------------------------------------------------
void __fastcall LogicSkinCampaignData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicSkinCampaignData::resetStatics(Table);
  }
}

//----- (0000000000532FD8) ----------------------------------------------------
void *__fastcall LogicSkinCampaignData::getInfoTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinCampaignData::sm_columnIndexInfoTID);
}
// 1062C50: using guessed type int LogicSkinCampaignData::sm_columnIndexInfoTID;

//----- (00000000007BD738) ----------------------------------------------------
void *__fastcall LogicSkinCampaignData::getBgItemName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinCampaignData::sm_columnIndexBgItemName);
}
// DFD5BC: using guessed type int LogicSkinCampaignData::sm_columnIndexBgItemName;

//----- (00000000009AEA84) ----------------------------------------------------
void __fastcall LogicSkinCampaignData::~LogicSkinCampaignData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//----- (00000000009E24F0) ----------------------------------------------------
void __fastcall LogicSkinCampaignData::~LogicSkinCampaignData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
