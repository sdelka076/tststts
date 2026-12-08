//
// Group: LogicCampaignData
// Total functions: 23
//

//----- (00000000001A178C) ----------------------------------------------------
void *__fastcall LogicCampaignData::getMap(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexMap);
}
// 1061748: using guessed type int LogicCampaignData::sm_columnIndexMap;

//----- (00000000001AF144) ----------------------------------------------------
void __fastcall LogicCampaignData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-128h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-118h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-F8h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-A8h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-78h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-68h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-58h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-48h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-38h] BYREF
  __int64 v18; // [xsp+108h] [xbp-28h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v17, "AllowedHeroes");
  LogicCampaignData::sm_columnIndexAllowedHeroes = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexAllowedHeroes) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v16, "LevelGenerationSeed");
  LogicCampaignData::sm_columnIndexLevelGenerationSeed = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexLevelGenerationSeed) != 1 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v15, "Map");
  LogicCampaignData::sm_columnIndexMap = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexMap) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v14, "Enemies");
  LogicCampaignData::sm_columnIndexEnemies = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexEnemies) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v13, "EnemyLevel");
  LogicCampaignData::sm_columnIndexEnemyLevel = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexEnemyLevel) != 1 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v12, "Boss");
  LogicCampaignData::sm_columnIndexBoss = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexBoss) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v11, "BossLevel");
  LogicCampaignData::sm_columnIndexBossLevel = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexBossLevel) != 1 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v10, "Base");
  LogicCampaignData::sm_columnIndexBase = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexBase) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v9, "NumBases");
  LogicCampaignData::sm_columnIndexNumBases = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexNumBases) != 1 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v8, "BaseLevel");
  LogicCampaignData::sm_columnIndexBaseLevel = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexBaseLevel) != 1 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v7, "Tower");
  LogicCampaignData::sm_columnIndexTower = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexTower) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v6, "NumTowers");
  LogicCampaignData::sm_columnIndexNumTowers = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexNumTowers) != 1 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v5, "TowerLevel");
  LogicCampaignData::sm_columnIndexTowerLevel = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexTowerLevel) != 1 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v4, "RequiredStars");
  LogicCampaignData::sm_columnIndexRequiredStars = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexRequiredStars) != 1 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v3, "Location");
  LogicCampaignData::sm_columnIndexLocation = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexLocation) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
  String::String(v2, "Reward");
  LogicCampaignData::sm_columnIndexReward = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicCampaignData::sm_columnIndexReward) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9983);
}
// D8FAB4: using guessed type int LogicCampaignData::sm_columnIndexBaseLevel;
// DA39B8: using guessed type int LogicCampaignData::sm_columnIndexBase;
// DA8692: using guessed type unsigned __int8 use_table[5144];
// DA9E50: using guessed type int LogicCampaignData::sm_columnIndexLocation;
// DC3448: using guessed type int LogicCampaignData::sm_columnIndexBossLevel;
// DC4458: using guessed type int LogicCampaignData::sm_columnIndexEnemies;
// DC493E: using guessed type unsigned __int16 index2[11561];
// DCA604: using guessed type int LogicCampaignData::sm_columnIndexAllowedHeroes;
// DD3710: using guessed type int LogicCampaignData::sm_columnIndexTowerLevel;
// DF5554: using guessed type int LogicCampaignData::sm_columnIndexEnemyLevel;
// E0F9A8: using guessed type int LogicCampaignData::sm_columnIndexNumTowers;
// E1F224: using guessed type int LogicCampaignData::sm_columnIndexBoss;
// F7F48C: using guessed type int LogicCampaignData::sm_columnIndexTower;
// 1061748: using guessed type int LogicCampaignData::sm_columnIndexMap;
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069494: using guessed type int LogicCampaignData::sm_columnIndexRequiredStars;
// 106F9D0: using guessed type int LogicCampaignData::sm_columnIndexReward;
// 106FC20: using guessed type int LogicCampaignData::sm_columnIndexNumBases;
// 11E2018: using guessed type int LogicCampaignData::sm_columnIndexLevelGenerationSeed;

//----- (00000000001BD534) ----------------------------------------------------
__int64 __fastcall LogicCampaignData::getBaseLevel(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexBaseLevel);
}
// D8FAB4: using guessed type int LogicCampaignData::sm_columnIndexBaseLevel;

//----- (00000000002895A4) ----------------------------------------------------
_QWORD *__fastcall LogicCampaignData::getBoss(__int64 a1)
{
  void *ValueAt; // x0

  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexBoss);
  return LogicDataTables::getCharacterByName(ValueAt, 0);
}
// E1F224: using guessed type int LogicCampaignData::sm_columnIndexBoss;

//----- (000000000036252C) ----------------------------------------------------
_QWORD *__fastcall LogicCampaignData::getLocation(__int64 a1)
{
  void *ValueAt; // x0

  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexLocation);
  return LogicDataTables::getLocationByName(ValueAt, 0);
}
// DA8692: using guessed type unsigned __int8 use_table[5144];
// DA9E50: using guessed type int LogicCampaignData::sm_columnIndexLocation;

//----- (00000000003E5540) ----------------------------------------------------
void __fastcall LogicCampaignData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  unsigned int *v4; // x19
  __int64 v5; // x23
  __int64 v6; // x24
  __int64 v7; // x8
  _QWORD *CharacterByName; // x0
  int v9; // w27
  _QWORD *v10; // x21
  int v11; // w25
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x22
  __int64 v17; // x11
  int v18; // w9
  _QWORD *v19; // x10
  __int64 v20; // x9
  bool v21; // cc
  __int64 v22; // x10
  _OWORD *v23; // x14
  __int64 *v24; // x13
  __int128 *v25; // x8
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // t1
  __int64 v30; // x21
  __int64 v31; // x23
  void *v32; // x22
  void *v33; // x0
  _QWORD *v34; // x0
  unsigned int *v35; // x21
  unsigned __int64 v36; // x8
  __int64 v37; // x26
  unsigned __int64 v38; // x27
  __int64 *v39; // x8
  __int64 v40; // x23
  char *v41; // x24
  __int64 v42; // x22
  _QWORD *ResourceByName; // x23
  int v44; // w0
  __int64 v45; // x24
  int v46; // w25
  int v47; // w28
  __int64 v48; // x0
  unsigned __int64 v49; // x0
  __int64 *v50; // x8
  __int64 v51; // x9
  unsigned __int64 v52; // x23
  __int64 v53; // x11
  int v54; // w9
  _QWORD *v55; // x10
  __int64 v56; // x9
  __int64 v57; // x10
  _OWORD *v58; // x14
  __int64 *v59; // x13
  __int128 *v60; // x8
  __int64 v61; // x15
  __int128 v62; // q0
  __int128 v63; // q1
  __int64 v64; // t1
  __int64 v65; // x8
  __int64 v66; // x9
  void *v67; // x20
  __int64 v68; // x22
  __int64 v69; // x23
  __int64 v70; // x8
  __int64 v71; // x9
  void *v72; // x20
  __int64 v73; // x21
  __int64 v74; // x22
  _BYTE v75[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v76[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v77[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v78[16]; // [xsp+38h] [xbp-68h] BYREF
  __int64 v79; // [xsp+48h] [xbp-58h]

  v79 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicCampaignData::resetStatics(Table);
  }
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexEnemies);
  String::String(v78, ValueAt);
  String::String(v77, ",");
  v4 = LogicStringUtil::split(v78, v77, 0);
  String::~String(v77);
  *(a1 + 100) = 0;
  v5 = v4[3];
  if ( v5 >= 1 )
  {
    v6 = 0;
    while ( 1 )
    {
      CharacterByName = LogicDataTables::getCharacterByName(*v4 + 16 * v6, 0);
      v9 = *(a1 + 100);
      v10 = CharacterByName;
      if ( v9 == *(a1 + 96) )
      {
        v11 = 2 * v9 ? 2 * v9 : 5;
        if ( v9 < v11 )
          break;
      }
LABEL_6:
      v7 = *(a1 + 88);
      ++v6;
      *(a1 + 100) = v9 + 1;
      *(v7 + 8LL * v9) = v10;
      if ( v6 == v5 )
        goto LABEL_27;
    }
    if ( v11 >> 61 )
      v12 = -1;
    else
      v12 = 8LL * v11;
    v13 = ___Znam(v12);
    v14 = *(a1 + 88);
    v15 = (v9 - 1);
    v16 = v13;
    if ( v9 < 1 )
    {
LABEL_25:
      if ( v14 )
      {
        ___ZdaPv(v14);
        v9 = *(a1 + 100);
      }
      *(a1 + 88) = v16;
      *(a1 + 96) = v11;
      goto LABEL_6;
    }
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = v15;
      if ( v13 >= &v14[v20 + 1] || (v21 = v13 + v20 * 8 + 8 > v14, v18 = v9, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v9 - (v17 & 0xFFFFFFFC);
        v24 = &v14[v22];
        v19 = (v13 + v22 * 8);
        v25 = (v14 + 2);
        v26 = v17 & 0x1FFFFFFFCLL;
        do
        {
          v27 = *(v25 - 1);
          v28 = *v25;
          v26 -= 4;
          v25 += 2;
          *(v23 - 1) = v27;
          *v23 = v28;
          v23 += 2;
        }
        while ( v26 );
        v14 = v24;
        if ( v17 == (v17 & 0x1FFFFFFFCLL) )
          goto LABEL_24;
      }
    }
    else
    {
      v18 = v9;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_24:
    v14 = *(a1 + 88);
    goto LABEL_25;
  }
LABEL_27:
  v30 = *(a1 + 104);
  if ( v30 )
  {
    if ( *(v30 + 12) < 1 )
      goto LABEL_79;
    v31 = 0;
    do
    {
      v32 = *(*v30 + 8 * v31);
      if ( v32 )
      {
        LogicDataSlot::destruct(*(*v30 + 8 * v31));
        ___ZdlPv(v32);
        v30 = *(a1 + 104);
      }
      ++v31;
    }
    while ( v31 < *(v30 + 12) );
    if ( v30 )
    {
LABEL_79:
      if ( *v30 )
        ___ZdaPv(*v30);
      ___ZdlPv(v30);
    }
    *(a1 + 104) = 0;
  }
  v33 = CSVRow::getValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexReward);
  String::String(v76, v33);
  v34 = ___Znwm(0x10u);
  *v34 = 0;
  v34[1] = 0;
  *(a1 + 104) = v34;
  String::String(v75, ":");
  v35 = LogicStringUtil::split(v76, v75, 0);
  String::~String(v75);
  v36 = v35[3];
  if ( v36 >= 2 )
  {
    v37 = 0;
    v38 = v36 >> 1;
    while ( 1 )
    {
      v40 = *v35 + 32 * v37;
      v41 = (*v35 + ((32 * v37) | 0x10));
      v42 = ___Znwm(0x10u);
      ResourceByName = LogicDataTables::getResourceByName(v40, 0);
      v44 = LogicStringUtil::convertToInt(v41);
      LogicDataSlot::LogicDataSlot(v42, ResourceByName, v44);
      v45 = *(a1 + 104);
      v46 = *(v45 + 12);
      if ( v46 == *(v45 + 8) )
      {
        v47 = 2 * v46 ? 2 * v46 : 5;
        if ( v46 < v47 )
          break;
      }
LABEL_41:
      v39 = *v45;
      ++v37;
      *(v45 + 12) = v46 + 1;
      v39[v46] = v42;
      if ( v37 == v38 )
        goto LABEL_62;
    }
    if ( v47 >> 61 )
      v48 = -1;
    else
      v48 = 8LL * v47;
    v49 = ___Znam(v48);
    v50 = *v45;
    v51 = (v46 - 1);
    v52 = v49;
    if ( v46 < 1 )
    {
LABEL_60:
      if ( v50 )
      {
        ___ZdaPv(v50);
        v46 = *(v45 + 12);
      }
      *v45 = v52;
      *(v45 + 8) = v47;
      goto LABEL_41;
    }
    v53 = v51 + 1;
    if ( (v51 + 1) >= 4 )
    {
      v56 = v51;
      if ( v49 >= &v50[v56 + 1] || (v21 = v49 + v56 * 8 + 8 > v50, v54 = v46, v55 = v49, !v21) )
      {
        v57 = v53 & 0x1FFFFFFFCLL;
        v58 = (v49 + 16);
        v54 = v46 - (v53 & 0xFFFFFFFC);
        v59 = &v50[v57];
        v55 = (v49 + v57 * 8);
        v60 = (v50 + 2);
        v61 = v53 & 0x1FFFFFFFCLL;
        do
        {
          v62 = *(v60 - 1);
          v63 = *v60;
          v61 -= 4;
          v60 += 2;
          *(v58 - 1) = v62;
          *v58 = v63;
          v58 += 2;
        }
        while ( v61 );
        v50 = v59;
        if ( v53 == (v53 & 0x1FFFFFFFCLL) )
          goto LABEL_59;
      }
    }
    else
    {
      v54 = v46;
      v55 = v49;
    }
    do
    {
      v64 = *v50++;
      --v54;
      *v55++ = v64;
    }
    while ( v54 > 0 );
LABEL_59:
    v50 = *v45;
    goto LABEL_60;
  }
LABEL_62:
  if ( v35 )
  {
    v65 = *v35;
    if ( *v35 )
    {
      v67 = (v65 - 8);
      v66 = *(v65 - 8);
      if ( v66 )
      {
        v68 = 16 * v66;
        v69 = v65 - 16;
        do
        {
          String::~String(v69 + v68);
          v68 -= 16;
        }
        while ( v68 );
      }
      ___ZdaPv(v67);
    }
    ___ZdlPv(v35);
  }
  if ( v4 )
  {
    v70 = *v4;
    if ( *v4 )
    {
      v72 = (v70 - 8);
      v71 = *(v70 - 8);
      if ( v71 )
      {
        v73 = 16 * v71;
        v74 = v70 - 16;
        do
        {
          String::~String(v74 + v73);
          v73 -= 16;
        }
        while ( v73 );
      }
      ___ZdaPv(v72);
    }
    ___ZdlPv(v4);
  }
  String::~String(v76);
  String::~String(v78);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// DC4458: using guessed type int LogicCampaignData::sm_columnIndexEnemies;
// 106F9D0: using guessed type int LogicCampaignData::sm_columnIndexReward;

//----- (00000000003FE044) ----------------------------------------------------
__int64 __fastcall LogicCampaignData::getEnemies(__int64 a1)
{
  return a1 + 88;
}

//----- (000000000040DC10) ----------------------------------------------------
__int64 __fastcall LogicCampaignData::getEnemyLevel(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexEnemyLevel);
}
// DF5554: using guessed type int LogicCampaignData::sm_columnIndexEnemyLevel;

//----- (0000000000481208) ----------------------------------------------------
__int64 __fastcall LogicCampaignData::getRandomEnemy(__int64 a1, int *a2)
{
  return *(*(a1 + 88) + 8LL * LogicRandom::rand(a2, *(a1 + 100)));
}

//----- (000000000049C35C) ----------------------------------------------------
// Alternative name is '_ZN17LogicCampaignDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicCampaignData::LogicCampaignData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  a1[12] = 0;
  a1[13] = 0;
  *a1 = off_D66540;
  a1[11] = 0;
  return result;
}
// D66540: using guessed type void (__fastcall *off_D66540[2])(LogicCampaignData *__hidden this);

//----- (000000000049C96C) ----------------------------------------------------
_QWORD *__fastcall LogicCampaignData::getBase(__int64 a1)
{
  void *ValueAt; // x0

  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexBase);
  return LogicDataTables::getCharacterByName(ValueAt, 0);
}
// DA39B8: using guessed type int LogicCampaignData::sm_columnIndexBase;

//----- (000000000054DD38) ----------------------------------------------------
char **__fastcall LogicCampaignData::getAllowedHeroes(__int64 a1)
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
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexAllowedHeroes);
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
// DC493E: using guessed type unsigned __int16 index2[11561];
// DCA604: using guessed type int LogicCampaignData::sm_columnIndexAllowedHeroes;

//----- (0000000000562808) ----------------------------------------------------
__int64 __fastcall LogicCampaignData::getNumBases(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexNumBases);
}
// 106FC20: using guessed type int LogicCampaignData::sm_columnIndexNumBases;

//----- (0000000000569CD8) ----------------------------------------------------
__int64 __fastcall LogicCampaignData::getTowerLevel(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexTowerLevel);
}
// DD3710: using guessed type int LogicCampaignData::sm_columnIndexTowerLevel;

//----- (00000000005F0344) ----------------------------------------------------
void __fastcall LogicCampaignData::destruct(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x22
  void *v4; // x21

  LogicData::destruct(a1);
  v2 = *(a1 + 104);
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
        v2 = *(a1 + 104);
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
    *(a1 + 104) = 0;
  }
  *(a1 + 104) = 0;
}

//----- (000000000068FAB0) ----------------------------------------------------
__int64 __fastcall LogicCampaignData::getBossLevel(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexBossLevel);
}
// DC3448: using guessed type int LogicCampaignData::sm_columnIndexBossLevel;

//----- (000000000072B670) ----------------------------------------------------
__int64 __fastcall LogicCampaignData::getNumTowers(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexNumTowers);
}
// E0F9A8: using guessed type int LogicCampaignData::sm_columnIndexNumTowers;

//----- (00000000007CB6F8) ----------------------------------------------------
__int64 __fastcall LogicCampaignData::getLevelGenerationSeed(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexLevelGenerationSeed);
}
// 11E2018: using guessed type int LogicCampaignData::sm_columnIndexLevelGenerationSeed;

//----- (00000000007F1CC4) ----------------------------------------------------
__int64 __fastcall LogicCampaignData::getRequiredStars(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexRequiredStars);
}
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069494: using guessed type int LogicCampaignData::sm_columnIndexRequiredStars;

//----- (00000000008D8FB4) ----------------------------------------------------
void __fastcall LogicCampaignData::clearRewards(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x22
  void *v4; // x21

  v1 = *(a1 + 104);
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
        v1 = *(a1 + 104);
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
    *(a1 + 104) = 0;
  }
}

//----- (0000000000976F8C) ----------------------------------------------------
_QWORD *__fastcall LogicCampaignData::getTower(__int64 a1)
{
  void *ValueAt; // x0

  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicCampaignData::sm_columnIndexTower);
  return LogicDataTables::getCharacterByName(ValueAt, 0);
}
// F7F48C: using guessed type int LogicCampaignData::sm_columnIndexTower;

//----- (000000000098CC00) ----------------------------------------------------
void __fastcall LogicCampaignData::~LogicCampaignData(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20

  *a1 = off_D66540;
  v3 = a1 + 11;
  v2 = a1[11];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D66540: using guessed type void (__fastcall *off_D66540[2])(LogicCampaignData *__hidden this);

//----- (0000000000A56114) ----------------------------------------------------
void __fastcall LogicCampaignData::~LogicCampaignData(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x20

  *a1 = off_D66540;
  v3 = a1 + 11;
  v2 = a1[11];
  if ( v2 )
    ___ZdaPv(v2);
  *v3 = 0;
  v3[1] = 0;
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D66540: using guessed type void (__fastcall *off_D66540[2])(LogicCampaignData *__hidden this);
