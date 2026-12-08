//
// Group: LogicSeasonalSkinSectionData
// Total functions: 21
//

//----- (000000000019C060) ----------------------------------------------------
__int64 __fastcall LogicSeasonalSkinSectionData::getIncludedCampaign(__int64 a1, int a2)
{
  return *(**(a1 + 88) + 8LL * a2);
}

//----- (000000000029D804) ----------------------------------------------------
void *__fastcall LogicSeasonalSkinSectionData::getSectionTitleTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSeasonalSkinSectionData::sm_columnIndexSectionTitleTID);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00FB4: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexSectionTitleTID;

//----- (00000000002A4754) ----------------------------------------------------
void *__fastcall LogicSeasonalSkinSectionData::getSectionItemTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSeasonalSkinSectionData::sm_columnIndexSectionItemTID);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00670: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexSectionItemTID;

//----- (0000000000461E98) ----------------------------------------------------
void __fastcall LogicSeasonalSkinSectionData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-E8h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-D8h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-A8h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-48h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-38h] BYREF
  __int64 v14; // [xsp+C8h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v13, "Mode");
  LogicSeasonalSkinSectionData::sm_columnIndexMode = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicSeasonalSkinSectionData::sm_columnIndexMode) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11478);
  String::String(v12, "IncludedCampaigns");
  LogicSeasonalSkinSectionData::sm_columnIndexIncludedCampaigns = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicSeasonalSkinSectionData::sm_columnIndexIncludedCampaigns) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11478);
  String::String(v11, "SectionTitleTID");
  LogicSeasonalSkinSectionData::sm_columnIndexSectionTitleTID = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicSeasonalSkinSectionData::sm_columnIndexSectionTitleTID) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11478);
  String::String(v10, "SectionItemTID");
  LogicSeasonalSkinSectionData::sm_columnIndexSectionItemTID = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicSeasonalSkinSectionData::sm_columnIndexSectionItemTID) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11478);
  String::String(v9, "SectionInfoTID");
  LogicSeasonalSkinSectionData::sm_columnIndexSectionInfoTID = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicSeasonalSkinSectionData::sm_columnIndexSectionInfoTID) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11478);
  String::String(v8, "LastChanceSectionTID");
  LogicSeasonalSkinSectionData::sm_columnIndexLastChanceSectionTID = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicSeasonalSkinSectionData::sm_columnIndexLastChanceSectionTID) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11478);
  String::String(v7, "LastChanceSectionSeparately");
  LogicSeasonalSkinSectionData::sm_columnIndexLastChanceSectionSeparately = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicSeasonalSkinSectionData::sm_columnIndexLastChanceSectionSeparately) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11478);
  String::String(v6, "ShopItemCharacters");
  LogicSeasonalSkinSectionData::sm_columnIndexShopItemCharacters = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicSeasonalSkinSectionData::sm_columnIndexShopItemCharacters) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11478);
  String::String(v5, "GroupCampaign");
  LogicSeasonalSkinSectionData::sm_columnIndexGroupCampaign = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicSeasonalSkinSectionData::sm_columnIndexGroupCampaign) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11478);
  String::String(v4, "GroupShopItem");
  LogicSeasonalSkinSectionData::sm_columnIndexGroupShopItem = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicSeasonalSkinSectionData::sm_columnIndexGroupShopItem) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11478);
  String::String(v3, "CheckDataFromOffers");
  LogicSeasonalSkinSectionData::sm_columnIndexCheckDataFromOffers = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicSeasonalSkinSectionData::sm_columnIndexCheckDataFromOffers) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11478);
  String::String(v2, "PurchasePopupBg");
  LogicSeasonalSkinSectionData::sm_columnIndexPurchasePopupBg = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicSeasonalSkinSectionData::sm_columnIndexPurchasePopupBg) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11478);
}
// DA628C: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexSectionInfoTID;
// DACFD4: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexShopItemCharacters;
// DCB8A0: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexMode;
// DCC7AC: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexGroupCampaign;
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00670: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexSectionItemTID;
// E00FB4: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexSectionTitleTID;
// E1BBBC: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexLastChanceSectionTID;
// E21C74: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexGroupShopItem;
// E2262C: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexCheckDataFromOffers;
// F7D1E4: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexIncludedCampaigns;
// 1060748: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexPurchasePopupBg;
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069A14: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexLastChanceSectionSeparately;

//----- (0000000000540A08) ----------------------------------------------------
bool __fastcall LogicSeasonalSkinSectionData::isLastChanceSectionSeparately(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSeasonalSkinSectionData::sm_columnIndexLastChanceSectionSeparately);
}
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069A14: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexLastChanceSectionSeparately;

//----- (000000000055EF5C) ----------------------------------------------------
__int64 __fastcall LogicSeasonalSkinSectionData::getMode(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSeasonalSkinSectionData::sm_columnIndexMode);
}
// DCB8A0: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexMode;

//----- (000000000058E1F0) ----------------------------------------------------
void *__fastcall LogicSeasonalSkinSectionData::getGroupShopItem(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSeasonalSkinSectionData::sm_columnIndexGroupShopItem);
}
// E21C74: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexGroupShopItem;

//----- (00000000005D17CC) ----------------------------------------------------
bool __fastcall LogicSeasonalSkinSectionData::isGroupCampaign(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSeasonalSkinSectionData::sm_columnIndexGroupCampaign);
}
// DCC7AC: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexGroupCampaign;

//----- (00000000005DFEA4) ----------------------------------------------------
__int64 __fastcall LogicSeasonalSkinSectionData::getShopItemCharacter(__int64 a1, int a2)
{
  return *(**(a1 + 96) + 8LL * a2);
}

//----- (000000000060EB90) ----------------------------------------------------
bool __fastcall LogicSeasonalSkinSectionData::checkDataFromOffers(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSeasonalSkinSectionData::sm_columnIndexCheckDataFromOffers);
}
// E2262C: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexCheckDataFromOffers;

//----- (000000000061B660) ----------------------------------------------------
__int64 __fastcall LogicSeasonalSkinSectionData::getIncludedCampaignCount(__int64 a1)
{
  return *(*(a1 + 88) + 12LL);
}

//----- (0000000000659068) ----------------------------------------------------
void __fastcall LogicSeasonalSkinSectionData::createReferences(__int64 *a1)
{
  __int64 Table; // x0
  int ArraySizeAt; // w20
  _QWORD *v4; // x21
  __int64 v5; // x0
  __int64 *v6; // x0
  int v7; // w21
  __int64 *v8; // x8
  void *ValueAt; // x0
  __int64 v10; // x26
  _QWORD *SkinCampaignByName; // x0
  int v12; // w27
  _QWORD *v13; // x22
  int v14; // w28
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x9
  unsigned __int64 v19; // x23
  __int64 v20; // x11
  int v21; // w9
  _QWORD *v22; // x10
  __int64 v23; // x9
  bool v24; // cc
  __int64 v25; // x10
  _OWORD *v26; // x14
  __int64 *v27; // x13
  __int128 *v28; // x8
  __int64 v29; // x15
  __int128 v30; // q0
  __int128 v31; // q1
  __int64 v32; // t1
  int v33; // w20
  _QWORD *v34; // x21
  __int64 v35; // x0
  int v36; // w21
  __int64 *v37; // x8
  void *v38; // x0
  __int64 v39; // x26
  _QWORD *CharacterByName; // x0
  int v41; // w27
  _QWORD *v42; // x22
  int v43; // w28
  __int64 v44; // x0
  unsigned __int64 v45; // x0
  __int64 *v46; // x8
  __int64 v47; // x9
  unsigned __int64 v48; // x23
  __int64 v49; // x11
  int v50; // w9
  _QWORD *v51; // x10
  __int64 v52; // x9
  __int64 v53; // x10
  _OWORD *v54; // x14
  __int64 *v55; // x13
  __int128 *v56; // x8
  __int64 v57; // x15
  __int128 v58; // q0
  __int128 v59; // q1
  __int64 v60; // t1

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(a1[1]) )
  {
    Table = CSVRow::getTable(a1[1]);
    LogicSeasonalSkinSectionData::resetStatics(Table);
  }
  ArraySizeAt = CSVRow::getArraySizeAt(a1[1], LogicSeasonalSkinSectionData::sm_columnIndexIncludedCampaigns);
  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 0;
  *(v4 + 2) = ArraySizeAt;
  if ( ArraySizeAt >> 61 )
    v5 = -1;
  else
    v5 = 8LL * ArraySizeAt;
  *v4 = ___Znam(v5);
  v6 = a1[1];
  a1[11] = v4;
  if ( ArraySizeAt >= 1 )
  {
    v7 = 0;
    while ( 1 )
    {
      ValueAt = CSVRow::getValueAt(v6, LogicSeasonalSkinSectionData::sm_columnIndexIncludedCampaigns, v7);
      v10 = a1[11];
      SkinCampaignByName = LogicDataTables::getSkinCampaignByName(ValueAt, a1);
      v12 = *(v10 + 12);
      v13 = SkinCampaignByName;
      if ( v12 == *(v10 + 8) )
      {
        v14 = 2 * v12 ? 2 * v12 : 5;
        if ( v12 < v14 )
          break;
      }
LABEL_9:
      v8 = *v10;
      *(v10 + 12) = v12 + 1;
      ++v7;
      v8[v12] = v13;
      v6 = a1[1];
      if ( v7 == ArraySizeAt )
        goto LABEL_30;
    }
    if ( v14 >> 61 )
      v15 = -1;
    else
      v15 = 8LL * v14;
    v16 = ___Znam(v15);
    v17 = *v10;
    v18 = (v12 - 1);
    v19 = v16;
    if ( v12 < 1 )
    {
LABEL_28:
      if ( v17 )
      {
        ___ZdaPv(v17);
        v12 = *(v10 + 12);
      }
      *v10 = v19;
      *(v10 + 8) = v14;
      goto LABEL_9;
    }
    v20 = v18 + 1;
    if ( (v18 + 1) >= 4 )
    {
      v23 = v18;
      if ( v16 >= &v17[v23 + 1] || (v24 = v16 + v23 * 8 + 8 > v17, v21 = v12, v22 = v16, !v24) )
      {
        v25 = v20 & 0x1FFFFFFFCLL;
        v26 = (v16 + 16);
        v21 = v12 - (v20 & 0xFFFFFFFC);
        v27 = &v17[v25];
        v22 = (v16 + v25 * 8);
        v28 = (v17 + 2);
        v29 = v20 & 0x1FFFFFFFCLL;
        do
        {
          v30 = *(v28 - 1);
          v31 = *v28;
          v29 -= 4;
          v28 += 2;
          *(v26 - 1) = v30;
          *v26 = v31;
          v26 += 2;
        }
        while ( v29 );
        v17 = v27;
        if ( v20 == (v20 & 0x1FFFFFFFCLL) )
          goto LABEL_27;
      }
    }
    else
    {
      v21 = v12;
      v22 = v16;
    }
    do
    {
      v32 = *v17++;
      --v21;
      *v22++ = v32;
    }
    while ( v21 > 0 );
LABEL_27:
    v17 = *v10;
    goto LABEL_28;
  }
LABEL_30:
  v33 = CSVRow::getArraySizeAt(v6, LogicSeasonalSkinSectionData::sm_columnIndexShopItemCharacters);
  v34 = ___Znwm(0x10u);
  *v34 = 0;
  v34[1] = 0;
  *(v34 + 2) = v33;
  if ( v33 >> 61 )
    v35 = -1;
  else
    v35 = 8LL * v33;
  *v34 = ___Znam(v35);
  a1[12] = v34;
  if ( v33 >= 1 )
  {
    v36 = 0;
    while ( 1 )
    {
      v38 = CSVRow::getValueAt(a1[1], LogicSeasonalSkinSectionData::sm_columnIndexShopItemCharacters, v36);
      v39 = a1[12];
      CharacterByName = LogicDataTables::getCharacterByName(v38, a1);
      v41 = *(v39 + 12);
      v42 = CharacterByName;
      if ( v41 != *(v39 + 8) )
        goto LABEL_36;
      v43 = 2 * v41 ? 2 * v41 : 5;
      if ( v41 >= v43 )
        goto LABEL_36;
      v44 = v43 >> 61 ? -1LL : 8LL * v43;
      v45 = ___Znam(v44);
      v46 = *v39;
      v47 = (v41 - 1);
      v48 = v45;
      if ( v41 >= 1 )
        break;
LABEL_55:
      if ( v46 )
      {
        ___ZdaPv(v46);
        v41 = *(v39 + 12);
      }
      *v39 = v48;
      *(v39 + 8) = v43;
LABEL_36:
      v37 = *v39;
      ++v36;
      *(v39 + 12) = v41 + 1;
      v37[v41] = v42;
      if ( v36 == v33 )
        return;
    }
    v49 = v47 + 1;
    if ( (v47 + 1) >= 4 )
    {
      v52 = v47;
      if ( v45 >= &v46[v52 + 1] || (v24 = v45 + v52 * 8 + 8 > v46, v50 = v41, v51 = v45, !v24) )
      {
        v53 = v49 & 0x1FFFFFFFCLL;
        v54 = (v45 + 16);
        v50 = v41 - (v49 & 0xFFFFFFFC);
        v55 = &v46[v53];
        v51 = (v45 + v53 * 8);
        v56 = (v46 + 2);
        v57 = v49 & 0x1FFFFFFFCLL;
        do
        {
          v58 = *(v56 - 1);
          v59 = *v56;
          v57 -= 4;
          v56 += 2;
          *(v54 - 1) = v58;
          *v54 = v59;
          v54 += 2;
        }
        while ( v57 );
        v46 = v55;
        if ( v49 == (v49 & 0x1FFFFFFFCLL) )
          goto LABEL_54;
      }
    }
    else
    {
      v50 = v41;
      v51 = v45;
    }
    do
    {
      v60 = *v46++;
      --v50;
      *v51++ = v60;
    }
    while ( v50 > 0 );
LABEL_54:
    v46 = *v39;
    goto LABEL_55;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// DACFD4: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexShopItemCharacters;
// F7D1E4: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexIncludedCampaigns;

//----- (000000000066EAB4) ----------------------------------------------------
// Alternative name is '_ZN28LogicSeasonalSkinSectionDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicSeasonalSkinSectionData::LogicSeasonalSkinSectionData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D51EF8;
  a1[11] = 0;
  a1[12] = 0;
  return result;
}
// D51EF8: using guessed type void (__fastcall *off_D51EF8[2])(LogicSeasonalSkinSectionData *__hidden this);

//----- (000000000067F2B0) ----------------------------------------------------
void *__fastcall LogicSeasonalSkinSectionData::getPurchasePopupBg(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSeasonalSkinSectionData::sm_columnIndexPurchasePopupBg);
}
// 1060748: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexPurchasePopupBg;

//----- (00000000006C0C10) ----------------------------------------------------
void *__fastcall LogicSeasonalSkinSectionData::getLastChanceSectionTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSeasonalSkinSectionData::sm_columnIndexLastChanceSectionTID);
}
// E1BBBC: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexLastChanceSectionTID;

//----- (00000000006E351C) ----------------------------------------------------
__int64 __fastcall LogicSeasonalSkinSectionData::getShopItemCharacterCount(__int64 a1)
{
  return *(*(a1 + 96) + 12LL);
}

//----- (000000000075D5C0) ----------------------------------------------------
void __fastcall LogicSeasonalSkinSectionData::destruct(__int64 a1)
{
  void **v1; // x20
  _QWORD *v2; // x21
  void **v4; // x20

  v2 = (a1 + 88);
  v1 = *(a1 + 88);
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  v4 = *(a1 + 96);
  *(a1 + 88) = 0;
  if ( v4 )
  {
    if ( *v4 )
      ___ZdaPv(*v4);
    ___ZdlPv(v4);
  }
  *(a1 + 96) = 0;
  LogicData::destruct(a1);
  *v2 = 0;
  v2[1] = 0;
}

//----- (00000000008B86A8) ----------------------------------------------------
void *__fastcall LogicSeasonalSkinSectionData::getSectionInfoTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSeasonalSkinSectionData::sm_columnIndexSectionInfoTID);
}
// DA628C: using guessed type int LogicSeasonalSkinSectionData::sm_columnIndexSectionInfoTID;

//----- (00000000008D413C) ----------------------------------------------------
__int64 __fastcall LogicSeasonalSkinSectionData::isCampaignIncluded(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9

  v2 = *(a1 + 88);
  v3 = *(v2 + 12);
  while ( v3 >= 1 )
  {
    if ( *(*v2 + 8 * v3-- - 8) == a2 )
      return 1;
  }
  return 0;
}

//----- (0000000000983190) ----------------------------------------------------
void __fastcall LogicSeasonalSkinSectionData::~LogicSeasonalSkinSectionData(_QWORD *a1)
{
  a1[11] = 0;
  a1[12] = 0;
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//----- (0000000000A4DB50) ----------------------------------------------------
void __fastcall LogicSeasonalSkinSectionData::~LogicSeasonalSkinSectionData(_QWORD *a1)
{
  a1[11] = 0;
  a1[12] = 0;
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
