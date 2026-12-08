//
// Group: LogicBossData
// Total functions: 14
//

//----- (0000000000276378) ----------------------------------------------------
_QWORD *__fastcall LogicBossData::getBoss(__int64 a1)
{
  void *ValueAt; // x0

  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicBossData::sm_columnIndexBoss);
  return LogicDataTables::getCharacterByName(ValueAt, 0);
}
// DFE364: using guessed type int LogicBossData::sm_columnIndexBoss;

//----- (00000000002D7080) ----------------------------------------------------
char **__fastcall LogicBossData::getAllowedHeroes(__int64 a1)
{
  void *ValueAt; // x0
  char **v2; // x19
  unsigned int *v3; // x20
  __int64 v4; // x25
  char *v5; // x23
  char *v6; // x26
  int v7; // w24
  __int64 v8; // x27
  char *v9; // x22
  int v10; // w28
  bool v11; // zf
  _QWORD *CharacterByName; // x21
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x10
  __int64 v17; // x8
  __int64 *v18; // x8
  _QWORD *v19; // x9
  __int64 v20; // t1
  __int64 v21; // x9
  _OWORD *v22; // x12
  __int128 *v23; // x13
  __int64 v24; // x14
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // x8
  __int64 v28; // x9
  void *v29; // x21
  __int64 v30; // x22
  __int64 v31; // x23
  unsigned __int64 v33; // [xsp+10h] [xbp-80h]
  _BYTE v34[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v35[16]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v36; // [xsp+38h] [xbp-58h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicBossData::sm_columnIndexAllowedHeroes);
  String::String(v35, ValueAt);
  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  String::String(v34, ",");
  v3 = LogicStringUtil::split(v35, v34, 0);
  String::~String(v34);
  v4 = v3[3];
  if ( v4 >= 1 )
  {
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v33 = 0;
    while ( 1 )
    {
      CharacterByName = LogicDataTables::getCharacterByName(*v3 + 16 * v8, 0);
      if ( v8 == v7 )
      {
        v10 = 2 * v7 ? 2 * v7 : 5;
        if ( v7 < v10 )
          break;
      }
      v9 = v5;
      v10 = v7;
LABEL_4:
      *(v2 + 3) = v8 + 1;
      v11 = v8 + 1 == v4;
      *&v6[8 * v8] = CharacterByName;
      v5 = v9;
      v7 = v10;
      ++v8;
      if ( v11 )
        goto LABEL_27;
    }
    if ( v10 >> 61 )
      v13 = -1;
    else
      v13 = 8LL * v10;
    v14 = ___Znam(v13);
    v15 = (v7 - 1);
    v9 = v14;
    if ( v7 < 1 )
    {
LABEL_20:
      if ( v6 )
        ___ZdaPv(v5);
      v6 = v9;
      *v2 = v9;
      *(v2 + 2) = v10;
      v33 = v9;
      goto LABEL_4;
    }
    v16 = v15 + 1;
    if ( (v15 + 1) >= 4 && ((v17 = 8 * v15, v14 >= &v6[v17 + 8]) || v33 >= v14 + v17 + 8) )
    {
      v21 = 8 * (v16 & 0x1FFFFFFFCLL);
      v22 = (v14 + 16);
      v7 -= v16 & 0xFFFFFFFC;
      v18 = &v6[v21];
      v19 = (v14 + v21);
      v23 = (v6 + 16);
      v24 = v16 & 0x1FFFFFFFCLL;
      do
      {
        v25 = *(v23 - 1);
        v26 = *v23;
        v24 -= 4;
        v23 += 2;
        *(v22 - 1) = v25;
        *v22 = v26;
        v22 += 2;
      }
      while ( v24 );
      if ( v16 == (v16 & 0x1FFFFFFFCLL) )
        goto LABEL_19;
    }
    else
    {
      v18 = v6;
      v19 = v14;
    }
    do
    {
      v20 = *v18++;
      --v7;
      *v19++ = v20;
    }
    while ( v7 > 0 );
LABEL_19:
    v5 = *v2;
    v6 = *v2;
    goto LABEL_20;
  }
LABEL_27:
  if ( v3 )
  {
    v27 = *v3;
    if ( *v3 )
    {
      v29 = (v27 - 8);
      v28 = *(v27 - 8);
      if ( v28 )
      {
        v30 = 16 * v28;
        v31 = v27 - 16;
        do
        {
          String::~String(v31 + v30);
          v30 -= 16;
        }
        while ( v30 );
      }
      ___ZdaPv(v29);
    }
    ___ZdlPv(v3);
  }
  String::~String(v35);
  return v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// DB3450: using guessed type int LogicBossData::sm_columnIndexAllowedHeroes;

//----- (00000000003F6E14) ----------------------------------------------------
_QWORD *__fastcall LogicBossData::getLocation(__int64 a1)
{
  void *ValueAt; // x0

  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicBossData::sm_columnIndexLocation);
  return LogicDataTables::getLocationByName(ValueAt, 0);
}
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B728: using guessed type int LogicBossData::sm_columnIndexLocation;

//----- (000000000048BA18) ----------------------------------------------------
__int64 __fastcall LogicBossData::getRequiredCampaignProgressToUnlock(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicBossData::sm_columnIndexCampaignProgressToUnlock);
}
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071580: using guessed type int LogicBossData::sm_columnIndexCampaignProgressToUnlock;

//----- (00000000005089F4) ----------------------------------------------------
void __fastcall LogicBossData::clearRewards(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x22
  void *v4; // x21

  v1 = *(a1 + 88);
  if ( v1 )
  {
    if ( *(v1 + 12) < 1 )
      goto LABEL_14;
    v3 = 0;
    do
    {
      v4 = *(*v1 + 8 * v3);
      if ( v4 )
      {
        LogicDataSlot::destruct(*(*v1 + 8 * v3));
        ___ZdlPv(v4);
        v1 = *(a1 + 88);
      }
      ++v3;
    }
    while ( v3 < *(v1 + 12) );
    if ( v1 )
    {
LABEL_14:
      if ( *v1 )
        ___ZdaPv(*v1);
      ___ZdlPv(v1);
    }
    *(a1 + 88) = 0;
  }
}

//----- (00000000006B3FE8) ----------------------------------------------------
void __fastcall LogicBossData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-38h] BYREF
  __int64 v11; // [xsp+98h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, "AllowedHeroes");
  LogicBossData::sm_columnIndexAllowedHeroes = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicBossData::sm_columnIndexAllowedHeroes) )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9970);
  String::String(v9, "LevelGenerationSeed");
  LogicBossData::sm_columnIndexLevelGenerationSeed = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicBossData::sm_columnIndexLevelGenerationSeed) != 1 )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9970);
  String::String(v8, "Map");
  LogicBossData::sm_columnIndexMap = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicBossData::sm_columnIndexMap) )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9970);
  String::String(v7, "Boss");
  LogicBossData::sm_columnIndexBoss = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicBossData::sm_columnIndexBoss) )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9970);
  String::String(v6, "BossLevel");
  LogicBossData::sm_columnIndexBossLevel = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicBossData::sm_columnIndexBossLevel) != 1 )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9970);
  String::String(v5, "Location");
  LogicBossData::sm_columnIndexLocation = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicBossData::sm_columnIndexLocation) )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9970);
  String::String(v4, "Reward");
  LogicBossData::sm_columnIndexReward = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicBossData::sm_columnIndexReward) )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9970);
  String::String(v3, "PlayerCount");
  LogicBossData::sm_columnIndexPlayerCount = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicBossData::sm_columnIndexPlayerCount) != 1 )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9970);
  String::String(v2, "RequiredCampaignProgressToUnlock");
  LogicBossData::sm_columnIndexCampaignProgressToUnlock = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicBossData::sm_columnIndexCampaignProgressToUnlock) != 1 )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9970);
}
// D8CA6C: using guessed type unsigned int lzham::g_prob_cost[2048];
// D8EA7C: using guessed type int LogicBossData::sm_columnIndexBossLevel;
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B728: using guessed type int LogicBossData::sm_columnIndexLocation;
// DB2CB0: using guessed type int LogicBossData::sm_columnIndexLevelGenerationSeed;
// DB3450: using guessed type int LogicBossData::sm_columnIndexAllowedHeroes;
// DFD254: using guessed type int LogicBossData::sm_columnIndexMap;
// DFE364: using guessed type int LogicBossData::sm_columnIndexBoss;
// 105A380: using guessed type int LogicBossData::sm_columnIndexReward;
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071580: using guessed type int LogicBossData::sm_columnIndexCampaignProgressToUnlock;
// 11E364C: using guessed type int LogicBossData::sm_columnIndexPlayerCount;

//----- (0000000000723084) ----------------------------------------------------
void __fastcall LogicBossData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  __int64 v3; // x20
  __int64 v4; // x22
  void *v5; // x21
  void *ValueAt; // x0
  _QWORD *v7; // x0
  unsigned int *v8; // x20
  unsigned __int64 v9; // x8
  __int64 v10; // x25
  unsigned __int64 v11; // x26
  __int64 *v12; // x8
  __int64 v13; // x22
  char *v14; // x23
  __int64 v15; // x21
  _QWORD *ResourceByName; // x22
  int v17; // w0
  __int64 v18; // x23
  int v19; // w28
  int v20; // w24
  __int64 v21; // x0
  unsigned __int64 v22; // x0
  __int64 *v23; // x8
  __int64 v24; // x9
  unsigned __int64 v25; // x22
  __int64 v26; // x11
  int v27; // w9
  _QWORD *v28; // x10
  __int64 v29; // x9
  bool v30; // cc
  __int64 v31; // x10
  _OWORD *v32; // x14
  __int64 *v33; // x13
  __int128 *v34; // x8
  __int64 v35; // x15
  __int128 v36; // q0
  __int128 v37; // q1
  __int64 v38; // t1
  __int64 v39; // x8
  __int64 v40; // x9
  void *v41; // x19
  __int64 v42; // x21
  __int64 v43; // x22
  _BYTE v44[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v45[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v46; // [xsp+28h] [xbp-58h]

  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicBossData::resetStatics(Table);
  }
  v3 = *(a1 + 88);
  if ( v3 )
  {
    if ( *(v3 + 12) < 1 )
      goto LABEL_48;
    v4 = 0;
    do
    {
      v5 = *(*v3 + 8 * v4);
      if ( v5 )
      {
        LogicDataSlot::destruct(*(*v3 + 8 * v4));
        ___ZdlPv(v5);
        v3 = *(a1 + 88);
      }
      ++v4;
    }
    while ( v4 < *(v3 + 12) );
    if ( v3 )
    {
LABEL_48:
      if ( *v3 )
        ___ZdaPv(*v3);
      ___ZdlPv(v3);
    }
    *(a1 + 88) = 0;
  }
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicBossData::sm_columnIndexReward);
  String::String(v45, ValueAt);
  v7 = ___Znwm(0x10u);
  *v7 = 0;
  v7[1] = 0;
  *(a1 + 88) = v7;
  String::String(v44, ":");
  v8 = LogicStringUtil::split(v45, v44, 0);
  String::~String(v44);
  v9 = v8[3];
  if ( v9 >= 2 )
  {
    v10 = 0;
    v11 = v9 >> 1;
    while ( 1 )
    {
      v13 = *v8 + 32 * v10;
      v14 = (*v8 + ((32 * v10) | 0x10));
      v15 = ___Znwm(0x10u);
      ResourceByName = LogicDataTables::getResourceByName(v13, 0);
      v17 = LogicStringUtil::convertToInt(v14);
      LogicDataSlot::LogicDataSlot(v15, ResourceByName, v17);
      v18 = *(a1 + 88);
      v19 = *(v18 + 12);
      if ( v19 == *(v18 + 8) )
      {
        v20 = 2 * v19 ? 2 * v19 : 5;
        if ( v19 < v20 )
          break;
      }
LABEL_17:
      v12 = *v18;
      ++v10;
      *(v18 + 12) = v19 + 1;
      v12[v19] = v15;
      if ( v10 == v11 )
        goto LABEL_38;
    }
    if ( v20 >> 61 )
      v21 = -1;
    else
      v21 = 8LL * v20;
    v22 = ___Znam(v21);
    v23 = *v18;
    v24 = (v19 - 1);
    v25 = v22;
    if ( v19 < 1 )
    {
LABEL_36:
      if ( v23 )
      {
        ___ZdaPv(v23);
        v19 = *(v18 + 12);
      }
      *v18 = v25;
      *(v18 + 8) = v20;
      goto LABEL_17;
    }
    v26 = v24 + 1;
    if ( (v24 + 1) >= 4 )
    {
      v29 = v24;
      if ( v22 >= &v23[v29 + 1] || (v30 = v22 + v29 * 8 + 8 > v23, v27 = v19, v28 = v22, !v30) )
      {
        v31 = v26 & 0x1FFFFFFFCLL;
        v32 = (v22 + 16);
        v27 = v19 - (v26 & 0xFFFFFFFC);
        v33 = &v23[v31];
        v28 = (v22 + v31 * 8);
        v34 = (v23 + 2);
        v35 = v26 & 0x1FFFFFFFCLL;
        do
        {
          v36 = *(v34 - 1);
          v37 = *v34;
          v35 -= 4;
          v34 += 2;
          *(v32 - 1) = v36;
          *v32 = v37;
          v32 += 2;
        }
        while ( v35 );
        v23 = v33;
        if ( v26 == (v26 & 0x1FFFFFFFCLL) )
          goto LABEL_35;
      }
    }
    else
    {
      v27 = v19;
      v28 = v22;
    }
    do
    {
      v38 = *v23++;
      --v27;
      *v28++ = v38;
    }
    while ( v27 > 0 );
LABEL_35:
    v23 = *v18;
    goto LABEL_36;
  }
LABEL_38:
  if ( v8 )
  {
    v39 = *v8;
    if ( *v8 )
    {
      v41 = (v39 - 8);
      v40 = *(v39 - 8);
      if ( v40 )
      {
        v42 = 16 * v40;
        v43 = v39 - 16;
        do
        {
          String::~String(v43 + v42);
          v42 -= 16;
        }
        while ( v42 );
      }
      ___ZdaPv(v41);
    }
    ___ZdlPv(v8);
  }
  String::~String(v45);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 105A380: using guessed type int LogicBossData::sm_columnIndexReward;

//----- (00000000007B9A2C) ----------------------------------------------------
__int64 __fastcall LogicBossData::getBossLevel(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicBossData::sm_columnIndexBossLevel);
}
// D8CA6C: using guessed type unsigned int lzham::g_prob_cost[2048];
// D8EA7C: using guessed type int LogicBossData::sm_columnIndexBossLevel;

//----- (00000000007BEBC4) ----------------------------------------------------
void *__fastcall LogicBossData::getMap(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicBossData::sm_columnIndexMap);
}
// DFD254: using guessed type int LogicBossData::sm_columnIndexMap;

//----- (00000000007CD524) ----------------------------------------------------
void __fastcall LogicBossData::destruct(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x22
  void *v4; // x21

  LogicData::destruct(a1);
  v2 = *(a1 + 88);
  if ( v2 )
  {
    if ( *(v2 + 12) < 1 )
      goto LABEL_15;
    v3 = 0;
    do
    {
      v4 = *(*v2 + 8 * v3);
      if ( v4 )
      {
        LogicDataSlot::destruct(*(*v2 + 8 * v3));
        ___ZdlPv(v4);
        v2 = *(a1 + 88);
      }
      ++v3;
    }
    while ( v3 < *(v2 + 12) );
    if ( v2 )
    {
LABEL_15:
      if ( *v2 )
        ___ZdaPv(*v2);
      ___ZdlPv(v2);
    }
    *(a1 + 88) = 0;
  }
  *(a1 + 88) = 0;
}

//----- (00000000007FC5D4) ----------------------------------------------------
__int64 __fastcall LogicBossData::getLevelGenerationSeed(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicBossData::sm_columnIndexLevelGenerationSeed);
}
// DB2CB0: using guessed type int LogicBossData::sm_columnIndexLevelGenerationSeed;

//----- (0000000000907114) ----------------------------------------------------
// Alternative name is '_ZN13LogicBossDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicBossData::LogicBossData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D59920;
  a1[11] = 0;
  return result;
}
// D59920: using guessed type void (__fastcall *off_D59920[2])(LogicData *__hidden this);

//----- (0000000000967190) ----------------------------------------------------
__int64 __fastcall LogicBossData::getPlayerCount(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicBossData::sm_columnIndexPlayerCount);
}
// 11E364C: using guessed type int LogicBossData::sm_columnIndexPlayerCount;

//----- (00000000009F20E4) ----------------------------------------------------
void __fastcall LogicBossData::~LogicBossData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
