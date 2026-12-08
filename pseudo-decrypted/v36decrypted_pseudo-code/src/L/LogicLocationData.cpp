//
// Group: LogicLocationData
// Total functions: 16
//

//----- (000000000023472C) ----------------------------------------------------
_QWORD *__fastcall LogicLocationData::createReferences(__int64 *a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  void *v4; // x0
  _QWORD *result; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(a1[1]) )
  {
    Table = CSVRow::getTable(a1[1]);
    LogicLocationData::resetStatics(Table);
  }
  ValueAt = CSVRow::getValueAt(a1[1], LogicLocationData::sm_columnIndexLocationTheme);
  a1[11] = LogicDataTables::getLocationThemeByName(ValueAt, a1);
  v4 = CSVRow::getValueAt(a1[1], LogicLocationData::sm_columnIndexGameModeVariation);
  result = LogicDataTables::getGameModeVariationByName(v4, a1);
  a1[12] = result;
  return result;
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEB3C: using guessed type int LogicLocationData::sm_columnIndexLocationTheme;
// E1ABD8: using guessed type int LogicLocationData::sm_columnIndexGameModeVariation;

//----- (000000000023FEC4) ----------------------------------------------------
void *__fastcall LogicLocationData::getBannerOverrideExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationData::sm_columnIndexBannerOverrideExportName);
}
// 1058DB4: using guessed type int LogicLocationData::sm_columnIndexBannerOverrideExportName;

//----- (00000000002B17AC) ----------------------------------------------------
void __fastcall LogicLocationData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
}

//----- (00000000002D7FC4) ----------------------------------------------------
__int64 __fastcall LogicLocationData::getFallbackLocationForFriendlyTeam(int a1)
{
  int v1; // w23
  int v2; // w22
  __int64 Table; // x19
  unsigned int v4; // w21
  __int64 v5; // x20
  unsigned int v6; // w21
  unsigned int Variation; // w22
  int v8; // w1

  if ( a1 >= 10 )
    v1 = 10;
  else
    v1 = a1;
  if ( v1 <= LogicGamePlayUtil::getPlayerCountWithGameModeVariation(0) )
    v2 = 0;
  else
    v2 = 6;
  Table = LogicDataTables::getTable(15);
  if ( (*(*Table + 32LL))(Table) < 1 )
  {
LABEL_13:
    if ( (*(*Table + 32LL))(Table) < 1 )
    {
      return 0;
    }
    else
    {
      v6 = 0;
      while ( 1 )
      {
        v5 = (*(*Table + 40LL))(Table, v6);
        Variation = LogicGameModeVariationData::getVariation(*(v5 + 96));
        if ( !CSVRow::getBooleanValueAt(*(v5 + 8), LogicLocationData::sm_columnIndexDisabled)
          && (LogicBattleModeServer::isSpecialEvent(Variation, v8) & 1) == 0
          && v1 <= LogicGamePlayUtil::getPlayerCountWithGameModeVariation(Variation) )
        {
          break;
        }
        if ( ++v6 >= (*(*Table + 32LL))(Table) )
          return 0;
      }
    }
  }
  else
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (*(*Table + 40LL))(Table, v4);
      if ( !CSVRow::getBooleanValueAt(*(v5 + 8), LogicLocationData::sm_columnIndexDisabled)
        && LogicGameModeVariationData::getVariation(*(v5 + 96)) == v2 )
      {
        break;
      }
      if ( ++v4 >= (*(*Table + 32LL))(Table) )
        goto LABEL_13;
    }
  }
  return v5;
}
// 2D80F4: variable 'v8' is possibly undefined
// 8F10D0: using guessed type _QWORD LogicBattleModeServer::isSpecialEvent(LogicBattleModeServer *__hidden this, int);
// E1E0D0: using guessed type int LogicLocationData::sm_columnIndexDisabled;

//----- (00000000002E5B00) ----------------------------------------------------
bool __fastcall LogicLocationData::hasBannerOverride(__int64 a1)
{
  return *CSVRow::getValueAt(*(a1 + 8), LogicLocationData::sm_columnIndexBannerOverrideSWF)
      && *CSVRow::getValueAt(*(a1 + 8), LogicLocationData::sm_columnIndexBannerOverrideExportName) != 0;
}
// DFA6EC: using guessed type int LogicLocationData::sm_columnIndexBannerOverrideSWF;
// 1058DB4: using guessed type int LogicLocationData::sm_columnIndexBannerOverrideExportName;

//----- (0000000000393A5C) ----------------------------------------------------
// Alternative name is '_ZN17LogicLocationDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicLocationData::LogicLocationData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D29F40;
  a1[11] = 0;
  a1[12] = 0;
  return result;
}
// D29F40: using guessed type void (__fastcall *off_D29F40[2])(LogicData *__hidden this);

//----- (000000000040E264) ----------------------------------------------------
void *__fastcall LogicLocationData::getBannerSWF(__int64 *a1)
{
  if ( *CSVRow::getValueAt(a1[1], LogicLocationData::sm_columnIndexBannerOverrideSWF)
    && *CSVRow::getValueAt(a1[1], LogicLocationData::sm_columnIndexBannerOverrideExportName) )
  {
    return CSVRow::getValueAt(a1[1], LogicLocationData::sm_columnIndexBannerOverrideSWF);
  }
  if ( LogicGameModeVariationData::hasBannerOverride(a1[12]) )
    return LogicGameModeVariationData::getBannerOverrideSWF(a1[12]);
  return LogicLocationThemeData::getBannerSWF(a1[11]);
}
// DFA6EC: using guessed type int LogicLocationData::sm_columnIndexBannerOverrideSWF;
// 1058DB4: using guessed type int LogicLocationData::sm_columnIndexBannerOverrideExportName;

//----- (0000000000475DB4) ----------------------------------------------------
__int64 __fastcall LogicLocationData::getGameModeVariation(__int64 a1)
{
  return LogicGameModeVariationData::getVariation(*(a1 + 96));
}

//----- (00000000005609AC) ----------------------------------------------------
void *__fastcall LogicLocationData::getBannerExportName(__int64 *a1)
{
  if ( *CSVRow::getValueAt(a1[1], LogicLocationData::sm_columnIndexBannerOverrideSWF)
    && *CSVRow::getValueAt(a1[1], LogicLocationData::sm_columnIndexBannerOverrideExportName) )
  {
    return CSVRow::getValueAt(a1[1], LogicLocationData::sm_columnIndexBannerOverrideExportName);
  }
  if ( LogicGameModeVariationData::hasBannerOverride(a1[12]) )
    return LogicGameModeVariationData::getBannerOverrideExportName(a1[12]);
  return LogicLocationThemeData::getBannerExportName(a1[11]);
}
// DFA6EC: using guessed type int LogicLocationData::sm_columnIndexBannerOverrideSWF;
// 1058DB4: using guessed type int LogicLocationData::sm_columnIndexBannerOverrideExportName;

//----- (0000000000653614) ----------------------------------------------------
void *__fastcall LogicLocationData::getCommunityCredit(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationData::sm_columnIndexCredit);
}
// 106CFC4: using guessed type int LogicLocationData::sm_columnIndexCredit;

//----- (00000000006E58D8) ----------------------------------------------------
char *__usercall LogicLocationData::getMap@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  void *ValueAt; // x1

  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicLocationData::sm_columnIndexMap);
  return String::String(a2, ValueAt);
}
// E0F290: using guessed type int LogicLocationData::sm_columnIndexMap;

//----- (00000000007C2D20) ----------------------------------------------------
void __fastcall LogicLocationData::resetStatics(__int64 a1)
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
  String::String(v9, "Map");
  LogicLocationData::sm_columnIndexMap = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicLocationData::sm_columnIndexMap) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11145);
  String::String(v8, "GameModeVariation");
  LogicLocationData::sm_columnIndexGameModeVariation = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicLocationData::sm_columnIndexGameModeVariation) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11145);
  String::String(v7, "SupportingCampaignGround");
  LogicLocationData::sm_columnIndexSupportingCampaignGround = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicLocationData::sm_columnIndexSupportingCampaignGround) != 2 )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11145);
  String::String(v6, "BannerOverrideSWF");
  LogicLocationData::sm_columnIndexBannerOverrideSWF = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicLocationData::sm_columnIndexBannerOverrideSWF) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11145);
  String::String(v5, "BannerOverrideExportName");
  LogicLocationData::sm_columnIndexBannerOverrideExportName = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicLocationData::sm_columnIndexBannerOverrideExportName) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11145);
  String::String(v4, "Disabled");
  LogicLocationData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicLocationData::sm_columnIndexDisabled) != 2 )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11145);
  String::String(v3, "CommunityCredit");
  LogicLocationData::sm_columnIndexCredit = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicLocationData::sm_columnIndexCredit) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11145);
  String::String(v2, "LocationTheme");
  LogicLocationData::sm_columnIndexLocationTheme = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicLocationData::sm_columnIndexLocationTheme) )
    Debugger::error(str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11145);
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEB3C: using guessed type int LogicLocationData::sm_columnIndexLocationTheme;
// DF5DF0: using guessed type int LogicLocationData::sm_columnIndexSupportingCampaignGround;
// DFA6EC: using guessed type int LogicLocationData::sm_columnIndexBannerOverrideSWF;
// E0F290: using guessed type int LogicLocationData::sm_columnIndexMap;
// E1ABD8: using guessed type int LogicLocationData::sm_columnIndexGameModeVariation;
// E1E0D0: using guessed type int LogicLocationData::sm_columnIndexDisabled;
// 1058DB4: using guessed type int LogicLocationData::sm_columnIndexBannerOverrideExportName;
// 106CFC4: using guessed type int LogicLocationData::sm_columnIndexCredit;

//----- (00000000007EFD14) ----------------------------------------------------
bool __fastcall LogicLocationData::isDisabled(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicLocationData::sm_columnIndexDisabled);
}
// E1E0D0: using guessed type int LogicLocationData::sm_columnIndexDisabled;

//----- (00000000008BC73C) ----------------------------------------------------
bool __fastcall LogicLocationData::isSupportingCampaignGround(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicLocationData::sm_columnIndexSupportingCampaignGround);
}
// DF5DF0: using guessed type int LogicLocationData::sm_columnIndexSupportingCampaignGround;

//----- (00000000009724F8) ----------------------------------------------------
void *__fastcall LogicLocationData::getBannerOverrideSWF(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicLocationData::sm_columnIndexBannerOverrideSWF);
}
// DFA6EC: using guessed type int LogicLocationData::sm_columnIndexBannerOverrideSWF;

//----- (0000000000A4B314) ----------------------------------------------------
void __fastcall LogicLocationData::~LogicLocationData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
