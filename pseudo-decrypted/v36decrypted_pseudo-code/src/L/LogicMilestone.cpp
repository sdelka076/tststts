//
// Group: LogicMilestone
// Total functions: 16
//

//----- (00000000001C8554) ----------------------------------------------------
void __fastcall LogicMilestone::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-138h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-128h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-118h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-108h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-F8h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-E8h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-D8h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-C8h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-B8h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-A8h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-98h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-88h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-78h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-68h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-58h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-48h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-38h] BYREF
  __int64 v19; // [xsp+118h] [xbp-28h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v18, "Type");
  LogicMilestone::sm_columnIndexType = LogicData::getAndAssertIntColumnIndex(a1, v18);
  String::~String(v18);
  String::String(v17, "Index");
  LogicMilestone::sm_columnIndexIndex = LogicData::getAndAssertIntColumnIndex(a1, v17);
  String::~String(v17);
  String::String(v16, "ProgressStart");
  LogicMilestone::sm_columnIndexProgressStart = LogicData::getAndAssertIntColumnIndex(a1, v16);
  String::~String(v16);
  String::String(v15, "Progress");
  LogicMilestone::sm_columnIndexProgress = LogicData::getAndAssertIntColumnIndex(a1, v15);
  String::~String(v15);
  String::String(v14, "League");
  LogicMilestone::sm_columnIndexLeague = LogicData::getAndAssertIntColumnIndex(a1, v14);
  String::~String(v14);
  String::String(v13, "Tier");
  LogicMilestone::sm_columnIndexTier = LogicData::getAndAssertIntColumnIndex(a1, v13);
  String::~String(v13);
  String::String(v12, "Season");
  LogicMilestone::sm_columnIndexSeason = LogicData::getAndAssertIntColumnIndex(a1, v12);
  String::~String(v12);
  String::String(v11, "HeroPowerUnlock");
  LogicMilestone::sm_columnIndexHeroPowerUnlock = LogicData::getAndAssertIntColumnIndex(a1, v11);
  String::~String(v11);
  String::String(v10, "PrimaryLvlUpRewardType");
  LogicMilestone::sm_columnIndexPrimaryLvlUpRewardType = LogicData::getAndAssertIntColumnIndex(a1, v10);
  String::~String(v10);
  String::String(v9, "PrimaryLvlUpRewardCount");
  LogicMilestone::sm_columnIndexPrimaryLvlUpRewardCount = LogicData::getAndAssertIntColumnIndex(a1, v9);
  String::~String(v9);
  String::String(v8, "PrimaryLvlUpRewardExtraData");
  LogicMilestone::sm_columnIndexPrimaryLvlUpRewardExtraData = LogicData::getAndAssertIntColumnIndex(a1, v8);
  String::~String(v8);
  String::String(v7, "PrimaryLvlUpRewardData");
  LogicMilestone::sm_columnIndexPrimaryLvlUpRewardData = LogicData::getAndAssertStringColumnIndex(a1, v7);
  String::~String(v7);
  String::String(v6, "SecondaryLvlUpRewardType");
  LogicMilestone::sm_columnIndexSecondaryLvlUpRewardType = LogicData::getAndAssertIntColumnIndex(a1, v6);
  String::~String(v6);
  String::String(v5, "SecondaryLvlUpRewardCount");
  LogicMilestone::sm_columnIndexSecondaryLvlUpRewardCount = LogicData::getAndAssertIntColumnIndex(a1, v5);
  String::~String(v5);
  String::String(v4, "SecondaryLvlUpRewardExtraData");
  LogicMilestone::sm_columnIndexSecondaryLvlUpRewardExtraData = LogicData::getAndAssertIntColumnIndex(a1, v4);
  String::~String(v4);
  String::String(v3, "SecondaryLvlUpRewardData");
  LogicMilestone::sm_columnIndexSecondaryLvlUpRewardData = LogicData::getAndAssertStringColumnIndex(a1, v3);
  String::~String(v3);
  String::String(v2, "DependsOnIndex");
  LogicMilestone::sm_columnIndexDependsOnIndex = LogicData::getAndAssertIntColumnIndex(a1, v2);
  String::~String(v2);
}
// D8B0C0: using guessed type int LogicMilestone::sm_columnIndexTier;
// D8B5E8: using guessed type int LogicMilestone::sm_columnIndexProgress;
// DA209C: using guessed type int LogicMilestone::sm_columnIndexType;
// DACA64: using guessed type int LogicMilestone::sm_columnIndexProgressStart;
// DC1D38: using guessed type int LogicMilestone::sm_columnIndexSecondaryLvlUpRewardExtraData;
// DC3F2C: using guessed type int LogicMilestone::sm_columnIndexSecondaryLvlUpRewardData;
// DCBC2C: using guessed type int LogicMilestone::sm_columnIndexLeague;
// DD5D68: using guessed type int LogicMilestone::sm_columnIndexSecondaryLvlUpRewardType;
// DF1AAC: using guessed type int LogicMilestone::sm_columnIndexIndex;
// E0A40C: using guessed type int LogicMilestone::sm_columnIndexSeason;
// E19820: using guessed type int LogicMilestone::sm_columnIndexPrimaryLvlUpRewardCount;
// 1017258: using guessed type int LogicMilestone::sm_columnIndexSecondaryLvlUpRewardCount;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A808: using guessed type int LogicMilestone::sm_columnIndexPrimaryLvlUpRewardExtraData;
// 105A328: using guessed type int LogicMilestone::sm_columnIndexHeroPowerUnlock;
// 1063EA0: using guessed type int LogicMilestone::sm_columnIndexPrimaryLvlUpRewardData;
// 10818D0: using guessed type int LogicMilestone::sm_columnIndexPrimaryLvlUpRewardType;
// 11E3600: using guessed type int LogicMilestone::sm_columnIndexDependsOnIndex;

//----- (000000000026CD48) ----------------------------------------------------
__int64 __fastcall LogicMilestone::getProgress(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMilestone::sm_columnIndexProgress);
}
// D8B5E8: using guessed type int LogicMilestone::sm_columnIndexProgress;

//----- (00000000002B18C4) ----------------------------------------------------
__int64 __fastcall LogicMilestone::destruct(__int64 a1)
{
  double v2; // d0
  __int64 result; // x0

  v2 = LogicData::destruct(a1);
  result = *(a1 + 96);
  if ( result )
  {
    (*(*result + 16LL))(result, v2);
    result = *(a1 + 96);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 96) = 0;
  }
  *(a1 + 84) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  return result;
}

//----- (00000000003A5880) ----------------------------------------------------
__int64 __fastcall LogicMilestone::getDependsOnIndex(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMilestone::sm_columnIndexDependsOnIndex);
}
// 11E3600: using guessed type int LogicMilestone::sm_columnIndexDependsOnIndex;

//----- (00000000003F528C) ----------------------------------------------------
__int64 __fastcall LogicMilestone::getProgressStart(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMilestone::sm_columnIndexProgressStart);
}
// DACA64: using guessed type int LogicMilestone::sm_columnIndexProgressStart;

//----- (0000000000472284) ----------------------------------------------------
__int64 __fastcall LogicMilestone::getHeroPowerUnlock(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMilestone::sm_columnIndexHeroPowerUnlock);
}
// 105A328: using guessed type int LogicMilestone::sm_columnIndexHeroPowerUnlock;

//----- (000000000053CCD4) ----------------------------------------------------
__int64 __fastcall LogicMilestone::getLeague(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMilestone::sm_columnIndexLeague);
}
// DCBC2C: using guessed type int LogicMilestone::sm_columnIndexLeague;

//----- (00000000005D07FC) ----------------------------------------------------
// Alternative name is '_ZN14LogicMilestoneC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicMilestone::LogicMilestone(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *(a1 + 84) = 0;
  *(a1 + 88) = 0;
  *a1 = off_D24688;
  *(a1 + 96) = 0;
  return result;
}
// D24688: using guessed type void (__fastcall *off_D24688[2])(LogicData *__hidden this);

//----- (00000000005DBB3C) ----------------------------------------------------
void __fastcall LogicMilestone::createReferences(__int64 a1)
{
  __int64 Table; // x0
  int IntegerValueAt; // w0
  _QWORD *v4; // x8
  __int64 v5; // x0
  _QWORD *v6; // x20

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicMilestone::resetStatics(Table);
  }
  *(a1 + 84) = CSVRow::getIntegerValueAt(*(a1 + 8), LogicMilestone::sm_columnIndexType);
  IntegerValueAt = CSVRow::getIntegerValueAt(*(a1 + 8), LogicMilestone::sm_columnIndexSeason);
  v4 = *(a1 + 96);
  *(a1 + 88) = IntegerValueAt;
  if ( v4 )
  {
    (*(*v4 + 16LL))(v4, v4);
    v5 = *(a1 + 96);
    if ( v5 )
      (*(*v5 + 8LL))(v5);
    *(a1 + 96) = 0;
  }
  v6 = ___Znwm(0x18u);
  LogicRewards::LogicRewards(v6);
  *(a1 + 96) = v6;
  LogicMilestone::parseReward(
    a1,
    v6,
    LogicMilestone::sm_columnIndexPrimaryLvlUpRewardType,
    LogicMilestone::sm_columnIndexPrimaryLvlUpRewardCount,
    LogicMilestone::sm_columnIndexPrimaryLvlUpRewardExtraData,
    LogicMilestone::sm_columnIndexPrimaryLvlUpRewardData);
  LogicMilestone::parseReward(
    a1,
    *(a1 + 96),
    LogicMilestone::sm_columnIndexSecondaryLvlUpRewardType,
    LogicMilestone::sm_columnIndexSecondaryLvlUpRewardCount,
    LogicMilestone::sm_columnIndexSecondaryLvlUpRewardExtraData,
    LogicMilestone::sm_columnIndexSecondaryLvlUpRewardData);
}
// DA209C: using guessed type int LogicMilestone::sm_columnIndexType;
// DC1D38: using guessed type int LogicMilestone::sm_columnIndexSecondaryLvlUpRewardExtraData;
// DC3F2C: using guessed type int LogicMilestone::sm_columnIndexSecondaryLvlUpRewardData;
// DD5D68: using guessed type int LogicMilestone::sm_columnIndexSecondaryLvlUpRewardType;
// E0A40C: using guessed type int LogicMilestone::sm_columnIndexSeason;
// E19820: using guessed type int LogicMilestone::sm_columnIndexPrimaryLvlUpRewardCount;
// 1017258: using guessed type int LogicMilestone::sm_columnIndexSecondaryLvlUpRewardCount;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A808: using guessed type int LogicMilestone::sm_columnIndexPrimaryLvlUpRewardExtraData;
// 1063EA0: using guessed type int LogicMilestone::sm_columnIndexPrimaryLvlUpRewardData;
// 10818D0: using guessed type int LogicMilestone::sm_columnIndexPrimaryLvlUpRewardType;

//----- (00000000006CD374) ----------------------------------------------------
void __fastcall LogicMilestone::parseReward(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6)
{
  int IntegerValueAt; // w22
  void *v12; // x0
  _QWORD *SkinByName; // x21
  __int64 v14; // x20
  __int64 v15; // x23
  int InstanceID; // w0
  int v17; // w22
  int v18; // w23
  __int64 v19; // x0
  unsigned __int64 v20; // x0
  __int64 *v21; // x8
  __int64 v22; // x9
  unsigned __int64 v23; // x21
  __int64 v24; // x11
  int v25; // w9
  _QWORD *v26; // x10
  int v27; // w24
  int v28; // w0
  __int64 v29; // x0
  unsigned __int64 v30; // x0
  __int64 v31; // x9
  __int64 v32; // x11
  int v33; // w9
  _QWORD *v34; // x10
  void *ValueAt; // x0
  _QWORD *CharacterByName; // x21
  __int64 v37; // x0
  __int64 v38; // x0
  unsigned __int64 v39; // x0
  __int64 v40; // x9
  __int64 v41; // x11
  int v42; // w9
  _QWORD *v43; // x10
  void *v44; // x0
  _QWORD *EmoteByName; // x21
  int v46; // w0
  __int64 v47; // x0
  unsigned __int64 v48; // x0
  __int64 v49; // x9
  __int64 v50; // x11
  int v51; // w9
  _QWORD *v52; // x10
  void *v53; // x0
  _QWORD *v54; // x21
  __int64 v55; // x0
  __int64 v56; // x0
  unsigned __int64 v57; // x0
  __int64 v58; // x9
  __int64 v59; // x11
  int v60; // w9
  _QWORD *v61; // x10
  __int64 v62; // x9
  bool v63; // cc
  __int64 v64; // x10
  _OWORD *v65; // x14
  __int64 *v66; // x13
  __int128 *v67; // x8
  __int64 v68; // x15
  __int128 v69; // q0
  __int128 v70; // q1
  __int64 v71; // t1
  __int64 v72; // x9
  __int64 v73; // x10
  _OWORD *v74; // x14
  __int64 *v75; // x13
  __int128 *v76; // x8
  __int64 v77; // x15
  __int128 v78; // q0
  __int128 v79; // q1
  __int64 v80; // t1
  __int64 v81; // x9
  __int64 v82; // x10
  _OWORD *v83; // x14
  __int64 *v84; // x13
  __int128 *v85; // x8
  __int64 v86; // x15
  __int128 v87; // q0
  __int128 v88; // q1
  __int64 v89; // t1
  __int64 v90; // x9
  __int64 v91; // x10
  _OWORD *v92; // x14
  __int64 *v93; // x13
  __int128 *v94; // x8
  __int64 v95; // x15
  __int128 v96; // q0
  __int128 v97; // q1
  __int64 v98; // t1
  __int64 v99; // x9
  __int64 v100; // x10
  _OWORD *v101; // x14
  __int64 *v102; // x13
  __int128 *v103; // x8
  __int64 v104; // x15
  __int128 v105; // q0
  __int128 v106; // q1
  __int64 v107; // t1
  __int64 v108; // x8

  IntegerValueAt = LogicData::getIntegerValueAt(a1, a3);
  switch ( IntegerValueAt )
  {
    case -1:
      return;
    case 3:
      ValueAt = LogicData::getValueAt(a1, a6);
      CharacterByName = LogicDataTables::getCharacterByName(ValueAt, a1);
      v37 = ___Znwm(0x18u);
      *(v37 + 8) = CharacterByName;
      *(v37 + 16) = 0;
      v14 = v37;
      *v37 = 0x100000003LL;
      v17 = *(a2 + 20);
      if ( v17 != *(a2 + 16) )
        goto LABEL_95;
      v18 = 2 * v17 ? 2 * v17 : 5;
      if ( v17 >= v18 )
        goto LABEL_95;
      if ( v18 >> 61 )
        v38 = -1;
      else
        v38 = 8LL * v18;
      v39 = ___Znam(v38);
      v21 = *(a2 + 8);
      v40 = (v17 - 1);
      v23 = v39;
      if ( v17 < 1 )
        goto LABEL_92;
      v41 = v40 + 1;
      if ( (v40 + 1) < 4 )
      {
        v42 = v17;
        v43 = v39;
        do
        {
LABEL_76:
          v89 = *v21++;
          --v42;
          *v43++ = v89;
        }
        while ( v42 > 0 );
        goto LABEL_91;
      }
      v81 = 8 * v40 + 8;
      if ( v39 < v21 + v81 )
      {
        v63 = v39 + v81 > v21;
        v42 = v17;
        v43 = v39;
        if ( v63 )
          goto LABEL_76;
      }
      v82 = v41 & 0x1FFFFFFFCLL;
      v83 = (v39 + 16);
      v42 = v17 - (v41 & 0xFFFFFFFC);
      v84 = &v21[v82];
      v43 = (v39 + v82 * 8);
      v85 = (v21 + 2);
      v86 = v41 & 0x1FFFFFFFCLL;
      do
      {
        v87 = *(v85 - 1);
        v88 = *v85;
        v86 -= 4;
        v85 += 2;
        *(v83 - 1) = v87;
        *v83 = v88;
        v83 += 2;
      }
      while ( v86 );
      v21 = v84;
      if ( v41 != (v41 & 0x1FFFFFFFCLL) )
        goto LABEL_76;
      goto LABEL_91;
    case 4:
    case 24:
      v12 = LogicData::getValueAt(a1, a6);
      SkinByName = LogicDataTables::getSkinByName(v12, a1);
      v14 = ___Znwm(0x18u);
      v15 = *(SkinByName[21] + 88LL);
      InstanceID = LogicData::getInstanceID(SkinByName);
      *(v14 + 8) = v15;
      *(v14 + 16) = InstanceID;
      *v14 = IntegerValueAt;
      *(v14 + 4) = 1;
      v17 = *(a2 + 20);
      if ( v17 != *(a2 + 16) )
        goto LABEL_95;
      v18 = 2 * v17 ? 2 * v17 : 5;
      if ( v17 >= v18 )
        goto LABEL_95;
      if ( v18 >> 61 )
        v19 = -1;
      else
        v19 = 8LL * v18;
      v20 = ___Znam(v19);
      v21 = *(a2 + 8);
      v22 = (v17 - 1);
      v23 = v20;
      if ( v17 < 1 )
        goto LABEL_92;
      v24 = v22 + 1;
      if ( (v22 + 1) < 4 )
      {
        v25 = v17;
        v26 = v20;
        do
        {
LABEL_62:
          v71 = *v21++;
          --v25;
          *v26++ = v71;
        }
        while ( v25 > 0 );
        goto LABEL_91;
      }
      v62 = 8 * v22 + 8;
      if ( v20 < v21 + v62 )
      {
        v63 = v20 + v62 > v21;
        v25 = v17;
        v26 = v20;
        if ( v63 )
          goto LABEL_62;
      }
      v64 = v24 & 0x1FFFFFFFCLL;
      v65 = (v20 + 16);
      v25 = v17 - (v24 & 0xFFFFFFFC);
      v66 = &v21[v64];
      v26 = (v20 + v64 * 8);
      v67 = (v21 + 2);
      v68 = v24 & 0x1FFFFFFFCLL;
      do
      {
        v69 = *(v67 - 1);
        v70 = *v67;
        v68 -= 4;
        v67 += 2;
        *(v65 - 1) = v69;
        *v65 = v70;
        v65 += 2;
      }
      while ( v68 );
      v21 = v66;
      if ( v24 != (v24 & 0x1FFFFFFFCLL) )
        goto LABEL_62;
      goto LABEL_91;
    case 19:
      v44 = LogicData::getValueAt(a1, a6);
      EmoteByName = LogicDataTables::getEmoteByName(v44, a1);
      v14 = ___Znwm(0x18u);
      v46 = LogicData::getInstanceID(EmoteByName);
      *(v14 + 8) = 0;
      *(v14 + 16) = v46;
      *v14 = 0x100000013LL;
      v17 = *(a2 + 20);
      if ( v17 != *(a2 + 16) )
        goto LABEL_95;
      v18 = 2 * v17 ? 2 * v17 : 5;
      if ( v17 >= v18 )
        goto LABEL_95;
      if ( v18 >> 61 )
        v47 = -1;
      else
        v47 = 8LL * v18;
      v48 = ___Znam(v47);
      v21 = *(a2 + 8);
      v49 = (v17 - 1);
      v23 = v48;
      if ( v17 < 1 )
        goto LABEL_92;
      v50 = v49 + 1;
      if ( (v49 + 1) < 4 )
      {
        v51 = v17;
        v52 = v48;
        do
        {
LABEL_90:
          v107 = *v21++;
          --v51;
          *v52++ = v107;
        }
        while ( v51 > 0 );
        goto LABEL_91;
      }
      v99 = 8 * v49 + 8;
      if ( v48 < v21 + v99 )
      {
        v63 = v48 + v99 > v21;
        v51 = v17;
        v52 = v48;
        if ( v63 )
          goto LABEL_90;
      }
      v100 = v50 & 0x1FFFFFFFCLL;
      v101 = (v48 + 16);
      v51 = v17 - (v50 & 0xFFFFFFFC);
      v102 = &v21[v100];
      v52 = (v48 + v100 * 8);
      v103 = (v21 + 2);
      v104 = v50 & 0x1FFFFFFFCLL;
      do
      {
        v105 = *(v103 - 1);
        v106 = *v103;
        v104 -= 4;
        v103 += 2;
        *(v101 - 1) = v105;
        *v101 = v106;
        v101 += 2;
      }
      while ( v104 );
      v21 = v102;
      if ( v50 != (v50 & 0x1FFFFFFFCLL) )
        goto LABEL_90;
      goto LABEL_91;
    case 22:
      v53 = LogicData::getValueAt(a1, a6);
      v54 = LogicDataTables::getCharacterByName(v53, a1);
      v55 = ___Znwm(0x18u);
      *(v55 + 8) = v54;
      *(v55 + 16) = 0;
      v14 = v55;
      *v55 = 0x100000016LL;
      v17 = *(a2 + 20);
      if ( v17 != *(a2 + 16) )
        goto LABEL_95;
      v18 = 2 * v17 ? 2 * v17 : 5;
      if ( v17 >= v18 )
        goto LABEL_95;
      if ( v18 >> 61 )
        v56 = -1;
      else
        v56 = 8LL * v18;
      v57 = ___Znam(v56);
      v21 = *(a2 + 8);
      v58 = (v17 - 1);
      v23 = v57;
      if ( v17 < 1 )
        goto LABEL_92;
      v59 = v58 + 1;
      if ( (v58 + 1) < 4 )
      {
        v60 = v17;
        v61 = v57;
        do
        {
LABEL_83:
          v98 = *v21++;
          --v60;
          *v61++ = v98;
        }
        while ( v60 > 0 );
        goto LABEL_91;
      }
      v90 = 8 * v58 + 8;
      if ( v57 < v21 + v90 )
      {
        v63 = v57 + v90 > v21;
        v60 = v17;
        v61 = v57;
        if ( v63 )
          goto LABEL_83;
      }
      v91 = v59 & 0x1FFFFFFFCLL;
      v92 = (v57 + 16);
      v60 = v17 - (v59 & 0xFFFFFFFC);
      v93 = &v21[v91];
      v61 = (v57 + v91 * 8);
      v94 = (v21 + 2);
      v95 = v59 & 0x1FFFFFFFCLL;
      do
      {
        v96 = *(v94 - 1);
        v97 = *v94;
        v95 -= 4;
        v94 += 2;
        *(v92 - 1) = v96;
        *v92 = v97;
        v92 += 2;
      }
      while ( v95 );
      v21 = v93;
      if ( v59 != (v59 & 0x1FFFFFFFCLL) )
        goto LABEL_83;
      goto LABEL_91;
    default:
      v14 = ___Znwm(0x18u);
      v27 = LogicData::getIntegerValueAt(a1, a4);
      v28 = LogicData::getIntegerValueAt(a1, a5);
      *v14 = IntegerValueAt;
      *(v14 + 4) = v27;
      *(v14 + 8) = 0;
      *(v14 + 16) = v28;
      v17 = *(a2 + 20);
      if ( v17 != *(a2 + 16) )
        goto LABEL_95;
      v18 = 2 * v17 ? 2 * v17 : 5;
      if ( v17 >= v18 )
        goto LABEL_95;
      if ( v18 >> 61 )
        v29 = -1;
      else
        v29 = 8LL * v18;
      v30 = ___Znam(v29);
      v21 = *(a2 + 8);
      v31 = (v17 - 1);
      v23 = v30;
      if ( v17 < 1 )
        goto LABEL_92;
      v32 = v31 + 1;
      if ( (v31 + 1) < 4 )
      {
        v33 = v17;
        v34 = v30;
        do
        {
LABEL_69:
          v80 = *v21++;
          --v33;
          *v34++ = v80;
        }
        while ( v33 > 0 );
        goto LABEL_91;
      }
      v72 = 8 * v31 + 8;
      if ( v30 < v21 + v72 )
      {
        v63 = v30 + v72 > v21;
        v33 = v17;
        v34 = v30;
        if ( v63 )
          goto LABEL_69;
      }
      v73 = v32 & 0x1FFFFFFFCLL;
      v74 = (v30 + 16);
      v33 = v17 - (v32 & 0xFFFFFFFC);
      v75 = &v21[v73];
      v34 = (v30 + v73 * 8);
      v76 = (v21 + 2);
      v77 = v32 & 0x1FFFFFFFCLL;
      do
      {
        v78 = *(v76 - 1);
        v79 = *v76;
        v77 -= 4;
        v76 += 2;
        *(v74 - 1) = v78;
        *v74 = v79;
        v74 += 2;
      }
      while ( v77 );
      v21 = v75;
      if ( v32 != (v32 & 0x1FFFFFFFCLL) )
        goto LABEL_69;
LABEL_91:
      v21 = *(a2 + 8);
LABEL_92:
      if ( v21 )
      {
        ___ZdaPv(v21);
        v17 = *(a2 + 20);
      }
      *(a2 + 8) = v23;
      *(a2 + 16) = v18;
LABEL_95:
      v108 = *(a2 + 8);
      *(a2 + 20) = v17 + 1;
      *(v108 + 8LL * v17) = v14;
      return;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000712C6C) ----------------------------------------------------
__int64 __fastcall LogicMilestone::getTier(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMilestone::sm_columnIndexTier);
}
// D8B0C0: using guessed type int LogicMilestone::sm_columnIndexTier;

//----- (000000000072C4AC) ----------------------------------------------------
__int64 __fastcall LogicMilestone::getUnlockForMetaType(int a1)
{
  unsigned int v1; // w8

  if ( a1 == 4 )
    v1 = 2;
  else
    v1 = -1;
  if ( a1 == 5 )
    return 1;
  else
    return v1;
}

//----- (0000000000766CA8) ----------------------------------------------------
__int64 __fastcall LogicMilestone::getIndex(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMilestone::sm_columnIndexIndex);
}
// DF1AAC: using guessed type int LogicMilestone::sm_columnIndexIndex;

//----- (00000000007BC084) ----------------------------------------------------
__int64 __fastcall LogicMilestone::getRewardCount(__int64 a1, int a2)
{
  int v2; // w17
  __int64 v3; // x9
  signed __int64 v4; // x8
  __int64 v5; // x9
  signed __int64 v6; // x10
  __int64 result; // x0
  int v8; // w11
  int v9; // w12
  int **v10; // x13
  unsigned __int64 v11; // x14
  int v12; // w16
  int v13; // w15
  int *v14; // x2
  int v15; // w16
  int v16; // w15
  _DWORD *v17; // x11

  v3 = *(a1 + 96);
  v4 = *(v3 + 20);
  if ( v4 < 1 )
    return 0;
  v5 = *(v3 + 8);
  if ( v4 == 1 )
  {
    v6 = 0;
    result = 0;
    do
    {
LABEL_20:
      v17 = *(v5 + 8 * v6);
      if ( *v17 == a2 )
        result = (v17[1] + result);
      ++v6;
    }
    while ( v6 < v4 );
    return result;
  }
  v6 = v4 & 0xFFFFFFFFFFFFFFFELL;
  v8 = 0;
  v9 = 0;
  v10 = (v5 + 8);
  v11 = v4 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v14 = *(v10 - 1);
    v15 = *v14;
    v16 = **v10;
    if ( *v14 == a2 )
      v2 = v14[1];
    if ( v16 == a2 )
      LODWORD(v14) = (*v10)[1];
    if ( v15 == a2 )
      v12 = v2;
    else
      v12 = 0;
    if ( v16 == a2 )
      v13 = v14;
    else
      v13 = 0;
    v8 += v12;
    v11 -= 2LL;
    v9 += v13;
    v10 += 2;
  }
  while ( v11 );
  result = (v9 + v8);
  if ( v6 != v4 )
    goto LABEL_20;
  return result;
}
// 7BC0D0: variable 'v2' is possibly undefined

//----- (0000000000904AD0) ----------------------------------------------------
__int64 __fastcall LogicMilestone::getPrimaryRewardCount(__int64 a1, int a2)
{
  _DWORD *v2; // x8

  v2 = **(*(a1 + 96) + 8LL);
  if ( *v2 == a2 )
    return v2[1];
  else
    return 0;
}

//----- (000000000099FC84) ----------------------------------------------------
void __fastcall LogicMilestone::~LogicMilestone(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
