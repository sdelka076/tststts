//
// Group: LogicEmoteData
// Total functions: 20
//

//----- (0000000000276BF8) ----------------------------------------------------
__int64 __fastcall LogicEmoteData::getSkin(__int64 a1)
{
  return *(a1 + 96);
}

//----- (0000000000278C48) ----------------------------------------------------
void __fastcall LogicEmoteData::createReferences(__int64 *a1)
{
  __int64 Table; // x0
  __int64 v3; // x20
  _DWORD *Value; // x20
  __int64 v5; // x20
  _DWORD *v6; // x20
  __int64 v7; // x20
  _DWORD *v8; // x20
  __int64 v9; // x20
  void *v10; // x0
  _BYTE v11[16]; // [xsp+8h] [xbp-78h] BYREF
  _DWORD v12[4]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v15[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v16; // [xsp+58h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(a1[1]) )
  {
    Table = CSVRow::getTable(a1[1]);
    LogicEmoteData::resetStatics(Table);
  }
  v3 = a1[1];
  a1[11] = 0;
  String::String(v15, "Character");
  Value = CSVRow::getValue(v3, v15, 0);
  String::~String(v15);
  if ( *Value )
    a1[11] = LogicDataTables::getCharacterByName(Value, a1);
  v5 = a1[1];
  a1[12] = 0;
  String::String(v14, "Skin");
  v6 = CSVRow::getValue(v5, v14, 0);
  String::~String(v14);
  if ( *v6 )
    a1[12] = LogicDataTables::getSkinByName(v6, a1);
  v7 = a1[1];
  a1[13] = 0;
  String::String(v13, "EmoteBundle");
  v8 = CSVRow::getValue(v7, v13, 0);
  String::~String(v13);
  if ( *v8 )
    a1[13] = LogicDataTables::getEmoteBundleByName(v8, a1);
  v9 = a1[1];
  a1[14] = 0;
  String::String(v11, "SoundEffect");
  v10 = CSVRow::getValue(v9, v11, 0);
  String::String(v12, v10);
  String::~String(v11);
  if ( v12[0] )
    a1[14] = LogicDataTables::getSoundByName(v12, a1);
  String::~String(v12);
}

//----- (00000000003E51F4) ----------------------------------------------------
void *__fastcall LogicEmoteData::getExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicEmoteData::sm_columnIndexExportName);
}
// E0A348: using guessed type int LogicEmoteData::sm_columnIndexExportName;

//----- (0000000000459660) ----------------------------------------------------
__int64 __fastcall LogicEmoteData::getBattleCategory(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicEmoteData::sm_columnIndexBattleCategory);
}
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 10715C4: using guessed type int LogicEmoteData::sm_columnIndexBattleCategory;

//----- (000000000048C140) ----------------------------------------------------
__int64 __fastcall LogicEmoteData::getSoundData(__int64 a1)
{
  return *(a1 + 112);
}

//----- (0000000000533F40) ----------------------------------------------------
bool __fastcall LogicEmoteData::getIsDefaultBattleEmote(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicEmoteData::sm_columnIndexIsDefaultBattleEmote);
}
// DA634C: using guessed type int LogicEmoteData::sm_columnIndexIsDefaultBattleEmote;

//----- (000000000059C3B0) ----------------------------------------------------
void *__fastcall LogicEmoteData::getFileName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicEmoteData::sm_columnIndexFileName);
}
// D8C980: using guessed type int LogicEmoteData::sm_columnIndexFileName;

//----- (000000000059D0E8) ----------------------------------------------------
__int64 __fastcall LogicEmoteData::getSfxIndex(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicEmoteData::sm_columnIndexSfxIndex);
}
// E088F4: using guessed type int LogicEmoteData::sm_columnIndexSfxIndex;

//----- (00000000005F80F0) ----------------------------------------------------
bool __fastcall LogicEmoteData::getDisabled(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicEmoteData::sm_columnIndexDisabled);
}
// D918A4: using guessed type int LogicEmoteData::sm_columnIndexDisabled;

//----- (000000000063FAC4) ----------------------------------------------------
__int64 __fastcall LogicEmoteData::getEmoteType(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicEmoteData::sm_columnIndexEmoteType);
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEAF0: using guessed type int LogicEmoteData::sm_columnIndexEmoteType;

//----- (000000000069AC40) ----------------------------------------------------
__int64 __fastcall LogicEmoteData::getCharacter(__int64 a1)
{
  return *(a1 + 88);
}

//----- (00000000007468FC) ----------------------------------------------------
__int64 __fastcall LogicEmoteData::getRarity(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicEmoteData::sm_columnIndexRarity);
}
// F7E7EC: using guessed type int LogicEmoteData::sm_columnIndexRarity;

//----- (00000000007691DC) ----------------------------------------------------
bool __fastcall LogicEmoteData::isPicto(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicEmoteData::sm_columnIndexIsPicto);
}
// F7F490: using guessed type int LogicEmoteData::sm_columnIndexIsPicto;

//----- (0000000000862678) ----------------------------------------------------
bool __fastcall LogicEmoteData::isLockedForChronos(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicEmoteData::sm_columnIndexLockedForChronos);
}
// DEA640: using guessed type int LogicEmoteData::sm_columnIndexLockedForChronos;

//----- (000000000089D0D0) ----------------------------------------------------
// Alternative name is '_ZN14LogicEmoteDataC1EP6CSVRowP14LogicDataTable'
long double __fastcall LogicEmoteData::LogicEmoteData(__int64 a1, __int64 a2, __int64 a3)
{
  long double result; // q0

  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D4E1A0;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *&result = 0u;
  return result;
}
// D4E1A0: using guessed type void (__fastcall *off_D4E1A0[2])(LogicData *__hidden this);

//----- (00000000008B303C) ----------------------------------------------------
__int64 __fastcall LogicEmoteData::getEmoteBundle(__int64 a1)
{
  return *(a1 + 104);
}

//----- (000000000093FD74) ----------------------------------------------------
long double __fastcall LogicEmoteData::destruct(__int64 a1)
{
  long double result; // q0

  LogicData::destruct(a1);
  *(a1 + 104) = 0u;
  *(a1 + 88) = 0u;
  *&result = 0u;
  return result;
}

//----- (000000000096149C) ----------------------------------------------------
__int64 __fastcall LogicEmoteData::getBundleCode(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicEmoteData::sm_columnIndexBundleCode);
}
// DF7E7C: using guessed type int LogicEmoteData::sm_columnIndexBundleCode;

//----- (0000000000964D48) ----------------------------------------------------
void __fastcall LogicEmoteData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-98h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-58h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-48h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-38h] BYREF
  __int64 v12; // [xsp+A8h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v11, "Disabled");
  LogicEmoteData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicEmoteData::sm_columnIndexDisabled) != 2 )
    Debugger::error(&str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10835);
  String::String(v10, "FileName");
  LogicEmoteData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicEmoteData::sm_columnIndexFileName) )
    Debugger::error(&str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10835);
  String::String(v9, "ExportName");
  LogicEmoteData::sm_columnIndexExportName = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicEmoteData::sm_columnIndexExportName) )
    Debugger::error(&str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10835);
  String::String(v8, "BattleCategory");
  LogicEmoteData::sm_columnIndexBattleCategory = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicEmoteData::sm_columnIndexBattleCategory) != 1 )
    Debugger::error(&str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10835);
  String::String(v7, "EmoteType");
  LogicEmoteData::sm_columnIndexEmoteType = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicEmoteData::sm_columnIndexEmoteType) != 1 )
    Debugger::error(&str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10835);
  String::String(v6, "LockedForChronos");
  LogicEmoteData::sm_columnIndexLockedForChronos = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicEmoteData::sm_columnIndexLockedForChronos) != 2 )
    Debugger::error(&str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10835);
  String::String(v5, "Rarity");
  LogicEmoteData::sm_columnIndexRarity = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicEmoteData::sm_columnIndexRarity) != 1 )
    Debugger::error(&str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10835);
  String::String(v4, "IsDefaultBattleEmote");
  LogicEmoteData::sm_columnIndexIsDefaultBattleEmote = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicEmoteData::sm_columnIndexIsDefaultBattleEmote) != 2 )
    Debugger::error(&str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10835);
  String::String(v3, "IsPicto");
  LogicEmoteData::sm_columnIndexIsPicto = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicEmoteData::sm_columnIndexIsPicto) != 2 )
    Debugger::error(&str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10835);
  String::String(v2, "SfxIndex");
  LogicEmoteData::sm_columnIndexSfxIndex = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicEmoteData::sm_columnIndexSfxIndex) != 1 )
    Debugger::error(&str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10835);
}
// D8C980: using guessed type int LogicEmoteData::sm_columnIndexFileName;
// D918A4: using guessed type int LogicEmoteData::sm_columnIndexDisabled;
// DA634C: using guessed type int LogicEmoteData::sm_columnIndexIsDefaultBattleEmote;
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEAF0: using guessed type int LogicEmoteData::sm_columnIndexEmoteType;
// DEA640: using guessed type int LogicEmoteData::sm_columnIndexLockedForChronos;
// E088F4: using guessed type int LogicEmoteData::sm_columnIndexSfxIndex;
// E0A348: using guessed type int LogicEmoteData::sm_columnIndexExportName;
// F7E7EC: using guessed type int LogicEmoteData::sm_columnIndexRarity;
// F7F490: using guessed type int LogicEmoteData::sm_columnIndexIsPicto;
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 10715C4: using guessed type int LogicEmoteData::sm_columnIndexBattleCategory;

//----- (0000000000A3E918) ----------------------------------------------------
void __fastcall LogicEmoteData::~LogicEmoteData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
