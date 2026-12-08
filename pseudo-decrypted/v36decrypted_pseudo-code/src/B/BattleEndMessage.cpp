//
// Group: BattleEndMessage
// Total functions: 37
//

//----- (00000000001B53D8) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyDailyQuest(int a1, int a2, int a3, int a4, int a5, __int64 a6, int a7)
{
  __int64 v14; // x0
  __int64 v15; // x22
  int v16; // w8

  v14 = ___Znwm(0x48u);
  *(v14 + 56) = 0xFFFFFFFFLL;
  v15 = v14;
  *(v14 + 24) = 0;
  *(v14 + 32) = 0;
  *(v14 + 48) = 0;
  *(v14 + 64) = 0;
  *(v14 + 8) = a1;
  *(v14 + 12) = a3;
  *(v14 + 16) = a5;
  *(v14 + 20) = a2;
  *(v14 + 44) = -1;
  *v14 = 1;
  *(v14 + 40) = 0;
  if ( !String::equals(a6, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008) )
    *(v15 + 48) = LogicDataTables::getCharacterByName(a6, 0);
  v16 = (a5 - a3) & ~((a5 - a3) >> 31);
  if ( v16 >= a4 )
    v16 = a4;
  *(v15 + 36) = 43200;
  *(v15 + 56) = a7;
  *(v15 + 60) = v16;
  *(v15 + 64) = 1;
  *(v15 + 44) = -1;
  return v15;
}

//----- (000000000021DB2C) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::getStarPointRewardForCompletedGoals(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  unsigned int v6; // w21
  __int64 v7; // x0
  int RewardCount; // w0

  v2 = *(a1 + 256);
  if ( *(v2 + 12) < 1 )
  {
    return 0;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    do
    {
      v7 = *(*v2 + 8 * v5);
      if ( *(v7 + 84) == a2 )
      {
        RewardCount = LogicMilestone::getRewardCount(v7, 17);
        v2 = *(a1 + 256);
        v6 += RewardCount;
      }
      ++v5;
    }
    while ( v5 < *(v2 + 12) );
  }
  return v6;
}

//----- (00000000002432FC) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::setGenericDummyData(__int64 a1)
{
  __int64 Table; // x0
  __int64 result; // x0

  Table = LogicDataTables::getTable(28);
  result = (*(*Table + 40LL))(Table, 0);
  *(a1 + 272) = result;
  return result;
}

//----- (000000000025C494) ----------------------------------------------------
long double __fastcall BattleEndMessage::destruct(__int64 a1)
{
  __int64 v2; // x20
  __int64 *v3; // x22
  __int64 v4; // x23
  void *v5; // x21
  __int64 v6; // x20
  __int64 v7; // x23
  void *v8; // x21
  char **v9; // x20
  int v10; // w9
  char *v11; // x12
  int v12; // w8
  unsigned __int64 v13; // x10
  char *v14; // x9
  _OWORD *v15; // x12
  __int64 v16; // x13
  __int128 v17; // q1
  _QWORD *v18; // x9
  __int64 v19; // x20
  __int64 v20; // x23
  void *v21; // x21
  __int64 v22; // x0
  void *v23; // x0
  __int64 v24; // x0
  void **v25; // x20
  __int64 v26; // x0
  long double v27; // q0
  __int64 v28; // x0
  long double result; // q0

  PiranhaMessage::destruct(a1);
  v3 = (a1 + 240);
  v2 = *(a1 + 240);
  if ( v2 )
  {
    if ( *(v2 + 12) < 1 )
      goto LABEL_70;
    v4 = 0;
    do
    {
      v5 = *(*v2 + 8 * v4);
      if ( v5 )
      {
        PlayerEntry::destruct(*(*v2 + 8 * v4));
        ___ZdlPv(v5);
        v2 = *v3;
      }
      ++v4;
    }
    while ( v4 < *(v2 + 12) );
    if ( v2 )
    {
LABEL_70:
      if ( *v2 )
        ___ZdaPv(*v2);
      ___ZdlPv(v2);
    }
    *v3 = 0;
  }
  v6 = *(a1 + 248);
  if ( v6 )
  {
    if ( *(v6 + 12) < 1 )
      goto LABEL_71;
    v7 = 0;
    do
    {
      v8 = *(*v6 + 8 * v7);
      if ( v8 )
      {
        XpEntry::destruct(*(*v6 + 8 * v7));
        ___ZdlPv(v8);
        v6 = *(a1 + 248);
      }
      ++v7;
    }
    while ( v7 < *(v6 + 12) );
    if ( v6 )
    {
LABEL_71:
      if ( *v6 )
        ___ZdaPv(*v6);
      ___ZdlPv(v6);
    }
    *(a1 + 248) = 0;
  }
  v9 = *(a1 + 256);
  if ( !v9 )
    goto LABEL_42;
  v10 = *(v9 + 3);
  if ( !v10 )
  {
LABEL_38:
    if ( *v9 )
      ___ZdaPv(*v9);
    ___ZdlPv(v9);
    goto LABEL_41;
  }
  do
  {
    v11 = *v9;
    v12 = v10 - 1;
    *(v9 + 3) = v10 - 1;
    if ( v10 - 1 >= 1 )
    {
      v13 = (v10 - 2) + 1LL;
      if ( v13 >= 4 )
      {
        v12 -= (v10 - 1) & 0xFFFFFFFC;
        v14 = &v11[8 * (v13 & 0x1FFFFFFFCLL)];
        v15 = v11 + 16;
        v16 = v13 & 0x1FFFFFFFCLL;
        do
        {
          v17 = *(v15 + 8);
          v16 -= 4;
          *(v15 - 1) = *(v15 - 8);
          *v15 = v17;
          v15 += 2;
        }
        while ( v16 );
        if ( v13 == (v13 & 0x1FFFFFFFCLL) )
          goto LABEL_26;
      }
      else
      {
        v14 = v11;
      }
      v18 = v14 + 8;
      do
      {
        --v12;
        *(v18 - 1) = *v18;
        ++v18;
      }
      while ( v12 > 0 );
LABEL_26:
      v9 = *(a1 + 256);
    }
    v10 = *(v9 + 3);
  }
  while ( v10 );
  if ( v9 )
    goto LABEL_38;
LABEL_41:
  *(a1 + 256) = 0;
LABEL_42:
  v19 = *(a1 + 264);
  if ( v19 )
  {
    if ( *(v19 + 12) < 1 )
      goto LABEL_72;
    v20 = 0;
    do
    {
      v21 = *(*v19 + 8 * v20);
      if ( v21 )
      {
        LogicMilestoneProgress::destruct(*(*v19 + 8 * v20));
        ___ZdlPv(v21);
        v19 = *(a1 + 264);
      }
      ++v20;
    }
    while ( v20 < *(v19 + 12) );
    if ( v19 )
    {
LABEL_72:
      if ( *v19 )
        ___ZdaPv(*v19);
      ___ZdlPv(v19);
    }
    *(a1 + 264) = 0;
  }
  v22 = *(a1 + 280);
  if ( v22 )
  {
    PlayAgainStatus::destruct(v22);
    v23 = *(a1 + 280);
    if ( v23 )
      ___ZdlPv(v23);
    *(a1 + 280) = 0;
  }
  v24 = *(a1 + 288);
  if ( v24 )
  {
    LogicQuests::destruct(v24);
    v25 = *(a1 + 288);
    if ( v25 )
    {
      if ( *v25 )
        ___ZdaPv(*v25);
      ___ZdlPv(v25);
    }
    *(a1 + 288) = 0;
  }
  v26 = *(a1 + 296);
  if ( v26 )
  {
    v27 = LogicRankedMatchRoundState::destruct(v26);
    v28 = *(a1 + 296);
    if ( v28 )
      (*(*v28 + 8LL))(v28, v27);
    *(a1 + 296) = 0;
  }
  *(a1 + 197) = 0;
  *(a1 + 208) = 0;
  *(a1 + 216) = 0;
  *(a1 + 223) = 0;
  *(a1 + 236) = 0;
  *(a1 + 320) = 0;
  *(a1 + 184) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 232) = -1;
  *(a1 + 272) = 0u;
  *(a1 + 288) = 0u;
  *v3 = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 300) = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000284D98) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyBossFightMessage(char a1, char a2, int a3)
{
  __int64 v6; // x19
  _BOOL4 v7; // w24
  __int64 Table; // x0
  __int64 v9; // x21
  _QWORD *v10; // x22
  _QWORD *v11; // x23
  _BOOL4 *v12; // x0
  int v13; // w11
  int v14; // w8

  v6 = ___Znwm(0x148u);
  v7 = (a2 & 1) == 0;
  PiranhaMessage::PiranhaMessage(v6, 0, 8000);
  *(v6 + 208) = 0;
  *(v6 + 216) = 0;
  *(v6 + 223) = 0;
  *(v6 + 236) = 0;
  *(v6 + 320) = 0;
  *(v6 + 304) = 0;
  *(v6 + 136) = 0;
  *(v6 + 144) = 0;
  *v6 = off_D39EE8;
  *(v6 + 160) = 0u;
  *(v6 + 176) = 0u;
  *(v6 + 189) = 0u;
  *(v6 + 232) = -1;
  *(v6 + 240) = 0u;
  *(v6 + 256) = 0u;
  *(v6 + 272) = 0u;
  *(v6 + 288) = 0u;
  *(v6 + 152) = 4;
  *(v6 + 156) = v7;
  *(v6 + 312) = -1;
  Table = LogicDataTables::getTable(28);
  *(v6 + 272) = (*(*Table + 40LL))(Table, 0);
  *(v6 + 288) = BattleEndMessage::createDummyQuests(a3);
  *(v6 + 240) = BattleEndMessage::createDummyBossFightPlayers(a1 & 1, a3, a2 & 1);
  *(v6 + 184) = 117;
  v9 = ___Znwm(0x10u);
  v10 = ___Znwm(8u);
  *v10 = 0xA00000008LL;
  v11 = ___Znam(40);
  *v9 = v11;
  *v11 = v10;
  *(v9 + 8) = 0x100000005LL;
  v12 = ___Znwm(8u);
  if ( (a2 & 1) != 0 )
    v13 = 8;
  else
    v13 = 4;
  v11[1] = v12;
  *(v9 + 12) = 2;
  if ( (a2 & 1) != 0 )
    v14 = 10;
  else
    v14 = 30;
  *v12 = v7;
  v12[1] = v13;
  *(v6 + 248) = v9;
  *(v6 + 160) = v14;
  BattleEndMessage::setDummyMilestoneProgress(v6);
  return v6;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D39EE8: using guessed type void (__fastcall *off_D39EE8[2])(PiranhaMessage *__hidden this);

//----- (0000000000326738) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::getMvpXp(__int64 a1)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  _DWORD *v5; // x11

  v1 = *(a1 + 248);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  v3 = *v1;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(v3 + 8 * v4);
    if ( *v5 == 8 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return v5[1];
}

//----- (0000000000360068) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyCoopSurvivalMessage(char a1, int a2)
{
  __int64 v4; // x19
  __int64 Table; // x0
  __int64 v6; // x20
  _QWORD *v7; // x21
  _QWORD *v8; // x22
  _QWORD *v9; // x0

  v4 = ___Znwm(0x148u);
  PiranhaMessage::PiranhaMessage(v4, 0, 8000);
  *v4 = off_D39EE8;
  *(v4 + 208) = 0;
  *(v4 + 216) = 0;
  *(v4 + 223) = 0;
  *(v4 + 236) = 0;
  *(v4 + 320) = 0;
  *(v4 + 304) = 0;
  *(v4 + 136) = 0;
  *(v4 + 144) = 0;
  *(v4 + 160) = 0u;
  *(v4 + 176) = 0u;
  *(v4 + 189) = 0u;
  *(v4 + 232) = -1;
  *(v4 + 240) = 0u;
  *(v4 + 256) = 0u;
  *(v4 + 272) = 0u;
  *(v4 + 288) = 0u;
  *(v4 + 152) = 3;
  *(v4 + 156) = (a1 & 1) == 0;
  *(v4 + 312) = -1;
  Table = LogicDataTables::getTable(28);
  *(v4 + 272) = (*(*Table + 40LL))(Table, 0);
  *(v4 + 288) = BattleEndMessage::createDummyQuests(a2);
  *(v4 + 240) = BattleEndMessage::createDummyCoopPlayers(a2);
  *(v4 + 184) = 2;
  v6 = ___Znwm(0x10u);
  v7 = ___Znwm(8u);
  *v7 = 0xA00000008LL;
  v8 = ___Znam(40);
  *v6 = v8;
  *v8 = v7;
  *(v6 + 8) = 5;
  v9 = ___Znwm(8u);
  v8[1] = v9;
  *(v6 + 12) = 2;
  *v9 = 0x50000000ALL;
  *(v4 + 248) = v6;
  *(v4 + 160) = 10;
  BattleEndMessage::setDummyMilestoneProgress(v4);
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D39EE8: using guessed type void (__fastcall *off_D39EE8[2])(PiranhaMessage *__hidden this);

//----- (00000000003A4034) ----------------------------------------------------
bool __fastcall BattleEndMessage::isChampionshipChallenge(__int64 a1)
{
  return *(a1 + 232) == 0;
}

//----- (00000000003FBFA4) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyFriendlyDeathmatchMessage(int a1, int a2)
{
  __int64 v4; // x19
  __int64 Table; // x0
  _QWORD *v6; // x21
  __int64 v7; // x22
  __int64 DefaultDisplayData; // x23
  _QWORD *v9; // x0
  _BYTE v11[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v12; // [xsp+18h] [xbp-48h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = ___Znwm(0x148u);
  PiranhaMessage::PiranhaMessage(v4, 0, 8000);
  *v4 = off_D39EE8;
  *(v4 + 208) = 0;
  *(v4 + 216) = 0;
  *(v4 + 223) = 0;
  *(v4 + 236) = 0;
  *(v4 + 320) = 0;
  *(v4 + 304) = 0;
  *(v4 + 136) = 0;
  *(v4 + 144) = 0;
  *(v4 + 160) = 0u;
  *(v4 + 176) = 0u;
  *(v4 + 189) = 0u;
  *(v4 + 232) = -1;
  *(v4 + 240) = 0u;
  *(v4 + 256) = 0u;
  *(v4 + 272) = 0u;
  *(v4 + 288) = 0u;
  *(v4 + 152) = 2;
  *(v4 + 156) = a1;
  *(v4 + 312) = -1;
  Table = LogicDataTables::getTable(28);
  *(v4 + 272) = (*(*Table + 40LL))(Table, 0);
  *(v4 + 229) = 1;
  v6 = ___Znwm(0x10u);
  v7 = ___Znwm(0x38u);
  String::String(v11, "##RySTyPAyNE##");
  DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v11);
  *(v7 + 8) = LogicDataTables::getHeroByIndex(a2);
  *(v7 + 16) = 0;
  *(v7 + 40) = 0;
  *(v7 + 48) = DefaultDisplayData;
  *v7 = 1;
  *(v7 + 2) = 0;
  *(v7 + 24) = xmmword_B9A000;
  v9 = ___Znam(40);
  *v6 = v9;
  *v9 = v7;
  v6[1] = 0x100000005LL;
  String::~String(v11);
  *(v4 + 240) = v6;
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9A000: using guessed type __int128 xmmword_B9A000;
// D39EE8: using guessed type void (__fastcall *off_D39EE8[2])(PiranhaMessage *__hidden this);

//----- (000000000043C5D4) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyRewards(int a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  int v4; // w9
  int v5; // w22
  __int64 v6; // x20
  int v7; // w23
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x21
  __int64 v13; // x11
  int v14; // w9
  _QWORD *v15; // x10
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x14
  __int64 *v20; // x13
  __int128 *v21; // x8
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  __int64 v25; // t1
  __int64 v26; // x8

  v2 = ___Znwm(0x18u);
  LogicRewards::LogicRewards(v2);
  v3 = ___Znwm(0x18u);
  v4 = *(v2 + 16);
  v5 = *(v2 + 20);
  v6 = v3;
  *v3 = 11;
  *(v3 + 4) = a1;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
  if ( v5 != v4 )
    goto LABEL_22;
  v7 = 2 * v5 ? 2 * v5 : 5;
  if ( v5 >= v7 )
    goto LABEL_22;
  if ( v7 >> 61 )
    v8 = -1;
  else
    v8 = 8LL * v7;
  v9 = ___Znam(v8);
  v10 = *(v2 + 8);
  v11 = (v5 - 1);
  v12 = v9;
  if ( v5 >= 1 )
  {
    v13 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v16 = 8 * v11 + 8;
      if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = v5, v15 = v9, !v17) )
      {
        v18 = v13 & 0x1FFFFFFFCLL;
        v19 = (v9 + 16);
        v14 = v5 - (v13 & 0xFFFFFFFC);
        v20 = &v10[v18];
        v15 = (v9 + v18 * 8);
        v21 = (v10 + 2);
        v22 = v13 & 0x1FFFFFFFCLL;
        do
        {
          v23 = *(v21 - 1);
          v24 = *v21;
          v22 -= 4;
          v21 += 2;
          *(v19 - 1) = v23;
          *v19 = v24;
          v19 += 2;
        }
        while ( v22 );
        v10 = v20;
        if ( v13 == (v13 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v14 = v5;
      v15 = v9;
    }
    do
    {
      v25 = *v10++;
      --v14;
      *v15++ = v25;
    }
    while ( v14 > 0 );
LABEL_18:
    v10 = *(v2 + 8);
  }
  if ( v10 )
  {
    ___ZdaPv(v10);
    v5 = *(v2 + 20);
  }
  *(v2 + 8) = v12;
  *(v2 + 16) = v7;
LABEL_22:
  v26 = *(v2 + 8);
  *(v2 + 20) = v5 + 1;
  *(v26 + 8LL * v5) = v6;
  return v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000440554) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyDeathmatchMessage(int a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v9; // x19
  __int64 Table; // x0
  _QWORD *v11; // x24
  _QWORD *v12; // x20
  _QWORD *v13; // x0
  unsigned __int64 *v14; // x20
  int PlayerCount; // w0
  int v16; // w24
  int v17; // w25
  unsigned __int64 v18; // x8
  __int64 Player; // x0
  __int64 v20; // x26
  __int64 v21; // x0
  __int64 Name; // x0
  __int64 v23; // x27
  bool v24; // w21
  __int64 v25; // x8
  int v26; // w9
  int v27; // w28
  int v28; // w21
  __int64 v29; // x0
  unsigned __int64 v30; // x0
  __int64 *v31; // x8
  __int64 v32; // x9
  unsigned __int64 v33; // x27
  __int64 v34; // x11
  int v35; // w9
  _QWORD *v36; // x10
  __int64 v37; // x9
  bool v38; // cc
  __int64 v39; // x10
  _OWORD *v40; // x14
  __int64 *v41; // x13
  __int128 *v42; // x8
  __int64 v43; // x15
  __int128 v44; // q0
  __int128 v45; // q1
  __int64 v46; // t1
  __int64 v47; // x21
  __int64 DefaultDisplayData; // x22
  __int64 HeroByIndex; // x0
  int v50; // w9
  int v51; // w23
  int v52; // w24
  __int64 v53; // x0
  unsigned __int64 v54; // x0
  __int64 *v55; // x8
  __int64 v56; // x9
  unsigned __int64 v57; // x22
  __int64 v58; // x11
  int v59; // w9
  _QWORD *v60; // x10
  __int64 v61; // x9
  __int64 v62; // x10
  _OWORD *v63; // x14
  __int64 *v64; // x13
  __int128 *v65; // x8
  __int64 v66; // x15
  __int128 v67; // q0
  __int128 v68; // q1
  __int64 v69; // t1
  unsigned __int64 v70; // x8
  _BYTE v73[16]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v74; // [xsp+38h] [xbp-58h]

  v74 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = ___Znwm(0x148u);
  PiranhaMessage::PiranhaMessage(v9, 0, 8000);
  *v9 = off_D39EE8;
  *(v9 + 208) = 0;
  *(v9 + 216) = 0;
  *(v9 + 223) = 0;
  *(v9 + 236) = 0;
  *(v9 + 320) = 0;
  *(v9 + 304) = 0;
  *(v9 + 136) = 0;
  *(v9 + 144) = 0;
  *(v9 + 232) = -1;
  *(v9 + 312) = -1;
  *(v9 + 160) = 0u;
  *(v9 + 176) = 0u;
  *(v9 + 189) = 0u;
  *(v9 + 240) = 0u;
  *(v9 + 256) = 0u;
  *(v9 + 272) = 0u;
  *(v9 + 288) = 0u;
  *(v9 + 152) = 2;
  *(v9 + 156) = a1;
  *(v9 + 228) = 1;
  *(v9 + 160) = 34;
  Table = LogicDataTables::getTable(28);
  *(v9 + 272) = (*(*Table + 40LL))(Table, 0);
  *(v9 + 288) = BattleEndMessage::createDummyQuests(a5);
  v11 = ___Znwm(0x10u);
  *(v9 + 164) = 12 - 2 * a1;
  v12 = ___Znwm(8u);
  *v12 = 0x300000000LL;
  v13 = ___Znam(40);
  *v11 = v13;
  *v13 = v12;
  v11[1] = 0x100000005LL;
  *(v9 + 248) = v11;
  v14 = ___Znwm(0x10u);
  *v14 = 0;
  v14[1] = 0;
  if ( !a2 )
  {
    v47 = ___Znwm(0x38u);
    String::String(v73, "##RySTyPAyNE##");
    DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v73);
    HeroByIndex = LogicDataTables::getHeroByIndex(0);
    v50 = *(v14 + 2);
    v51 = *(v14 + 3);
    *(v47 + 40) = 0;
    *(v47 + 48) = DefaultDisplayData;
    *v47 = 1;
    *(v47 + 2) = 0;
    *(v47 + 8) = HeroByIndex;
    *(v47 + 16) = 0;
    *(v47 + 24) = xmmword_B9A0B0;
    if ( v51 != v50 || (2 * v51 ? (v52 = 2 * v51) : (v52 = 5), v51 >= v52) )
    {
LABEL_50:
      v70 = *v14;
      *(v14 + 3) = v51 + 1;
      *(v70 + 8LL * v51) = v47;
      String::~String(v73);
      goto LABEL_51;
    }
    if ( v52 >> 61 )
      v53 = -1;
    else
      v53 = 8LL * v52;
    v54 = ___Znam(v53);
    v55 = *v14;
    v56 = (v51 - 1);
    v57 = v54;
    if ( v51 < 1 )
    {
LABEL_47:
      if ( v55 )
      {
        ___ZdaPv(v55);
        v51 = *(v14 + 3);
      }
      *v14 = v57;
      *(v14 + 2) = v52;
      goto LABEL_50;
    }
    v58 = v56 + 1;
    if ( (v56 + 1) >= 4 )
    {
      v61 = 8 * v56 + 8;
      if ( v54 >= v55 + v61 || (v38 = v54 + v61 > v55, v59 = v51, v60 = v54, !v38) )
      {
        v62 = v58 & 0x1FFFFFFFCLL;
        v63 = (v54 + 16);
        v59 = v51 - (v58 & 0xFFFFFFFC);
        v64 = &v55[v62];
        v60 = (v54 + v62 * 8);
        v65 = (v55 + 2);
        v66 = v58 & 0x1FFFFFFFCLL;
        do
        {
          v67 = *(v65 - 1);
          v68 = *v65;
          v66 -= 4;
          v65 += 2;
          *(v63 - 1) = v67;
          *v63 = v68;
          v63 += 2;
        }
        while ( v66 );
        v55 = v64;
        if ( v58 == (v58 & 0x1FFFFFFFCLL) )
          goto LABEL_46;
      }
    }
    else
    {
      v59 = v51;
      v60 = v54;
    }
    do
    {
      v69 = *v55++;
      --v59;
      *v60++ = v69;
    }
    while ( v59 > 0 );
LABEL_46:
    v55 = *v14;
    goto LABEL_47;
  }
  PlayerCount = LogicBattleModeServer::getPlayerCount(a2);
  if ( PlayerCount >= 1 )
  {
    v16 = PlayerCount;
    v17 = 0;
    while ( 1 )
    {
      Player = LogicBattleModeServer::getPlayer(a2, v17);
      if ( v17 != a3 || !Player )
        goto LABEL_6;
      v20 = ___Znwm(0x38u);
      v21 = LogicBattleModeServer::getPlayer(a2, a3);
      Name = LogicPlayer::getName(v21);
      v23 = LogicDataTables::createDefaultDisplayData(Name);
      v24 = *(LogicBattleModeServer::getPlayer(a2, a3) + 12) != a4;
      v25 = *(LogicBattleModeServer::getPlayer(a2, a3) + 56);
      *v20 = 1;
      v26 = *(v14 + 2);
      v27 = *(v14 + 3);
      *(v20 + 40) = 0;
      *(v20 + 48) = v23;
      *(v20 + 1) = v24;
      *(v20 + 2) = 0;
      *(v20 + 8) = v25;
      *(v20 + 16) = 0;
      *(v20 + 24) = xmmword_B9A0A0;
      if ( v27 == v26 )
      {
        v28 = 2 * v27 ? 2 * v27 : 5;
        if ( v27 < v28 )
          break;
      }
LABEL_5:
      v18 = *v14;
      *(v14 + 3) = v27 + 1;
      *(v18 + 8LL * v27) = v20;
LABEL_6:
      if ( ++v17 == v16 )
        goto LABEL_51;
    }
    if ( v28 >> 61 )
      v29 = -1;
    else
      v29 = 8LL * v28;
    v30 = ___Znam(v29);
    v31 = *v14;
    v32 = (v27 - 1);
    v33 = v30;
    if ( v27 < 1 )
    {
LABEL_27:
      if ( v31 )
      {
        ___ZdaPv(v31);
        v27 = *(v14 + 3);
      }
      *v14 = v33;
      *(v14 + 2) = v28;
      goto LABEL_5;
    }
    v34 = v32 + 1;
    if ( (v32 + 1) >= 4 )
    {
      v37 = v32;
      if ( v30 >= &v31[v37 + 1] || (v38 = v30 + v37 * 8 + 8 > v31, v35 = v27, v36 = v30, !v38) )
      {
        v39 = v34 & 0x1FFFFFFFCLL;
        v40 = (v30 + 16);
        v35 = v27 - (v34 & 0xFFFFFFFC);
        v41 = &v31[v39];
        v36 = (v30 + v39 * 8);
        v42 = (v31 + 2);
        v43 = v34 & 0x1FFFFFFFCLL;
        do
        {
          v44 = *(v42 - 1);
          v45 = *v42;
          v43 -= 4;
          v42 += 2;
          *(v40 - 1) = v44;
          *v40 = v45;
          v40 += 2;
        }
        while ( v43 );
        v31 = v41;
        if ( v34 == (v34 & 0x1FFFFFFFCLL) )
          goto LABEL_26;
      }
    }
    else
    {
      v35 = v27;
      v36 = v30;
    }
    do
    {
      v46 = *v31++;
      --v35;
      *v36++ = v46;
    }
    while ( v35 > 0 );
LABEL_26:
    v31 = *v14;
    goto LABEL_27;
  }
LABEL_51:
  *(v9 + 240) = v14;
  BattleEndMessage::setDummyMilestoneProgress(v9);
  return v9;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9A0A0: using guessed type __int128 xmmword_B9A0A0;
// B9A0B0: using guessed type __int128 xmmword_B9A0B0;
// D39EE8: using guessed type void (__fastcall *off_D39EE8[2])(PiranhaMessage *__hidden this);

//----- (000000000044C454) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyCoopPlayers(int a1)
{
  __int64 v2; // x19
  __int64 v3; // x22
  __int64 DefaultDisplayData; // x21
  _QWORD *v5; // x21
  __int64 v6; // x22
  __int64 v7; // x23
  __int64 v8; // x22
  __int64 v9; // x23
  _BYTE v11[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-58h] BYREF
  __int64 v14; // [xsp+38h] [xbp-48h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x10u);
  v3 = ___Znwm(0x38u);
  String::String(v13, "mambo");
  DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v13);
  *(v3 + 8) = LogicDataTables::getHeroByIndex(a1);
  *(v3 + 16) = 0;
  *(v3 + 40) = 0;
  *(v3 + 48) = DefaultDisplayData;
  *v3 = 0;
  *(v3 + 2) = 0;
  *(v3 + 24) = xmmword_B9A0D0;
  v5 = ___Znam(40);
  *v2 = v5;
  *v5 = v3;
  *(v2 + 8) = 5;
  String::~String(v13);
  v6 = ___Znwm(0x38u);
  String::String(v12, str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12013);
  v7 = LogicDataTables::createDefaultDisplayData(v12);
  *(v6 + 8) = LogicDataTables::getHeroByIndex((a1 + 5) % 30);
  *(v6 + 16) = 0;
  *(v6 + 40) = 0;
  *(v6 + 48) = v7;
  *v6 = 1;
  *(v6 + 2) = 1;
  *(v6 + 24) = xmmword_B9A0E0;
  v5[1] = v6;
  String::~String(v12);
  v8 = ___Znwm(0x38u);
  String::String(v11, "ZZAAP76");
  v9 = LogicDataTables::createDefaultDisplayData(v11);
  *(v8 + 8) = LogicDataTables::getHeroByIndex((a1 + 11) % 30);
  *(v8 + 16) = 0;
  *(v8 + 40) = 0;
  *(v8 + 48) = v9;
  *v8 = 0;
  *(v8 + 2) = 0;
  *(v2 + 12) = 3;
  *(v8 + 24) = xmmword_B9A0F0;
  v5[2] = v8;
  String::~String(v11);
  return v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9A0D0: using guessed type __int128 xmmword_B9A0D0;
// B9A0E0: using guessed type __int128 xmmword_B9A0E0;
// B9A0F0: using guessed type __int128 xmmword_B9A0F0;

//----- (00000000004523A8) ----------------------------------------------------
_BYTE *__fastcall BattleEndMessage::getOwnPlayer(__int64 a1)
{
  __int64 *v1; // x9
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x10
  _BYTE *result; // x0

  v1 = *(a1 + 240);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  v3 = *v1;
  v4 = 0;
  while ( 1 )
  {
    result = *(v3 + 8 * v4);
    if ( *result )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return result;
}

//----- (0000000000509D60) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::getCompletedGoal(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 result; // x0

  v2 = *(a1 + 256);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  v5 = 0;
  while ( 1 )
  {
    result = *(v4 + 8 * v5);
    if ( *(result + 84) == a2 )
      break;
    if ( ++v5 >= v3 )
      return 0;
  }
  return result;
}

//----- (000000000055DE18) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyMessage(char a1, int a2, __int64 a3, int a4, int a5, char a6, int a7)
{
  __int64 v12; // x19
  int v13; // w8
  __int64 Table; // x0
  int v15; // w8
  __int64 v16; // x25
  _QWORD *v17; // x26
  _QWORD *v18; // x27
  _QWORD *v19; // x0
  _QWORD *v20; // x26
  _QWORD *v21; // x0
  __int64 v22; // x23
  int PlayerCount; // w0
  int v24; // w24
  int v25; // w25
  __int64 *v26; // x8
  __int64 v27; // x26
  __int64 Player; // x0
  __int64 Name; // x0
  __int64 DefaultDisplayData; // x27
  bool v31; // w20
  bool v32; // w28
  __int64 v33; // x21
  __int64 v34; // x8
  int v35; // w9
  int v36; // w28
  int v37; // w20
  __int64 v38; // x0
  unsigned __int64 v39; // x0
  __int64 *v40; // x8
  __int64 v41; // x9
  unsigned __int64 v42; // x27
  __int64 v43; // x11
  int v44; // w9
  _QWORD *v45; // x10
  __int64 v46; // x9
  bool v47; // cc
  __int64 v48; // x10
  _OWORD *v49; // x14
  __int64 *v50; // x13
  __int128 *v51; // x8
  __int64 v52; // x15
  __int128 v53; // q0
  __int128 v54; // q1
  __int64 v55; // t1
  __int64 *v57; // [xsp+8h] [xbp-68h]

  v12 = ___Znwm(0x148u);
  PiranhaMessage::PiranhaMessage(v12, 0, 8000);
  *(v12 + 208) = 0;
  *(v12 + 216) = 0;
  *(v12 + 223) = 0;
  *(v12 + 236) = 0;
  *v12 = off_D39EE8;
  *(v12 + 160) = 0u;
  *(v12 + 176) = 0u;
  *(v12 + 189) = 0u;
  *(v12 + 232) = -1;
  *(v12 + 240) = 0u;
  *(v12 + 312) = -1;
  *(v12 + 227) = a1 & 1;
  *(v12 + 152) = 1;
  *(v12 + 156) = a2;
  *(v12 + 228) = 1;
  if ( a2 )
    v13 = 4;
  else
    v13 = 8;
  *(v12 + 304) = 0;
  v57 = (v12 + 240);
  *(v12 + 320) = 0;
  *(v12 + 256) = 0u;
  *(v12 + 272) = 0u;
  *(v12 + 288) = 0u;
  *(v12 + 136) = 0;
  *(v12 + 144) = 0;
  *(v12 + 160) = v13;
  Table = LogicDataTables::getTable(28);
  *(v12 + 272) = (*(*Table + 40LL))(Table, 0);
  *(v12 + 288) = BattleEndMessage::createDummyQuests(a7);
  if ( (a6 & 1) != 0 )
    v15 = 2;
  else
    v15 = 0;
  *(v12 + 220) = v15;
  v16 = ___Znwm(0x10u);
  *v16 = 0;
  *(v16 + 8) = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
      *(v12 + 164) = -5;
    else
      *(v12 + 164) = 0;
    v20 = ___Znwm(8u);
    *v20 = 0x500000001LL;
    v21 = ___Znam(40);
    *v16 = v21;
    *v21 = v20;
    *(v16 + 8) = 0x100000005LL;
    *(v12 + 248) = v16;
    if ( a3 )
      goto LABEL_14;
LABEL_11:
    *v57 = BattleEndMessage::createDummyTvstPlayers(a2, a7);
    goto LABEL_42;
  }
  *(v12 + 164) = 12;
  v17 = ___Znwm(8u);
  *v17 = 0x300000000LL;
  v18 = ___Znam(40);
  *v16 = v18;
  *v18 = v17;
  *(v16 + 8) = 5;
  v19 = ___Znwm(8u);
  *(v16 + 12) = 2;
  v18[1] = v19;
  *v19 = 0xA00000008LL;
  *(v12 + 248) = v16;
  if ( !a3 )
    goto LABEL_11;
LABEL_14:
  v22 = ___Znwm(0x10u);
  *v22 = 0;
  *(v22 + 8) = 0;
  PlayerCount = LogicBattleModeServer::getPlayerCount(a3);
  if ( PlayerCount >= 1 )
  {
    v24 = PlayerCount;
    v25 = 0;
    while ( 1 )
    {
      while ( !LogicBattleModeServer::getPlayer(a3, v25) )
      {
        if ( ++v25 == v24 )
          goto LABEL_41;
      }
      v27 = ___Znwm(0x38u);
      Player = LogicBattleModeServer::getPlayer(a3, v25);
      Name = LogicPlayer::getName(Player);
      DefaultDisplayData = LogicDataTables::createDefaultDisplayData(Name);
      v31 = v25 == a4;
      v32 = *(LogicBattleModeServer::getPlayer(a3, v25) + 12) != a5;
      v33 = *(LogicBattleModeServer::getPlayer(a3, v25) + 56);
      v34 = *(LogicBattleModeServer::getPlayer(a3, v25) + 24);
      *(v27 + 1) = v32;
      v35 = *(v22 + 8);
      v36 = *(v22 + 12);
      ++v25;
      *(v27 + 8) = v33;
      *(v27 + 16) = v34;
      *(v27 + 40) = 0;
      *(v27 + 48) = DefaultDisplayData;
      *v27 = v31;
      *(v27 + 2) = v31;
      *(v27 + 24) = -4294967173LL;
      *(v27 + 32) = 10;
      *(v27 + 36) = v25;
      if ( v36 == v35 )
      {
        v37 = 2 * v36 ? 2 * v36 : 5;
        if ( v36 < v37 )
          break;
      }
LABEL_17:
      v26 = *v22;
      *(v22 + 12) = v36 + 1;
      v26[v36] = v27;
      if ( v25 == v24 )
        goto LABEL_41;
    }
    if ( v37 >> 61 )
      v38 = -1;
    else
      v38 = 8LL * v37;
    v39 = ___Znam(v38);
    v40 = *v22;
    v41 = (v36 - 1);
    v42 = v39;
    if ( v36 < 1 )
    {
LABEL_39:
      if ( v40 )
      {
        ___ZdaPv(v40);
        v36 = *(v22 + 12);
      }
      *v22 = v42;
      *(v22 + 8) = v37;
      goto LABEL_17;
    }
    v43 = v41 + 1;
    if ( (v41 + 1) >= 4 )
    {
      v46 = v41;
      if ( v39 >= &v40[v46 + 1] || (v47 = v39 + v46 * 8 + 8 > v40, v44 = v36, v45 = v39, !v47) )
      {
        v48 = v43 & 0x1FFFFFFFCLL;
        v49 = (v39 + 16);
        v44 = v36 - (v43 & 0xFFFFFFFC);
        v50 = &v40[v48];
        v45 = (v39 + v48 * 8);
        v51 = (v40 + 2);
        v52 = v43 & 0x1FFFFFFFCLL;
        do
        {
          v53 = *(v51 - 1);
          v54 = *v51;
          v52 -= 4;
          v51 += 2;
          *(v49 - 1) = v53;
          *v49 = v54;
          v49 += 2;
        }
        while ( v52 );
        v40 = v50;
        if ( v43 == (v43 & 0x1FFFFFFFCLL) )
          goto LABEL_38;
      }
    }
    else
    {
      v44 = v36;
      v45 = v39;
    }
    do
    {
      v55 = *v40++;
      --v44;
      *v45++ = v55;
    }
    while ( v44 > 0 );
LABEL_38:
    v40 = *v22;
    goto LABEL_39;
  }
LABEL_41:
  *v57 = v22;
LABEL_42:
  BattleEndMessage::setDummyMilestoneProgress(v12);
  return v12;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D39EE8: using guessed type void (__fastcall *off_D39EE8[2])(PiranhaMessage *__hidden this);

//----- (00000000005DA34C) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyBossFightPlayers(char a1, int a2, char a3)
{
  __int64 v6; // x19
  __int64 v7; // x24
  __int64 DefaultDisplayData; // x21
  char v9; // w27
  _QWORD *v10; // x21
  __int64 v11; // x24
  __int64 v12; // x25
  char v13; // w28
  __int64 HeroByIndex; // x0
  char v15; // w9
  bool v16; // w26
  __int64 v17; // x22
  __int64 v18; // x23
  __int64 v19; // x22
  __int64 v20; // x23
  __int64 v21; // x22
  __int64 v22; // x23
  __int64 v23; // x22
  __int64 v24; // x23
  _QWORD *v25; // x20
  __int64 v26; // x9
  __int64 v27; // x10
  __int64 v28; // x11
  __int64 v29; // x12
  void *v30; // x0
  _BYTE v32[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v33[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v34[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v35[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v36[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v37[16]; // [xsp+58h] [xbp-68h] BYREF
  __int64 v38; // [xsp+68h] [xbp-58h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = ___Znwm(0x10u);
  v7 = ___Znwm(0x38u);
  String::String(v37, "mambo");
  DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v37);
  v9 = a1 & 1;
  *(v7 + 8) = LogicDataTables::getHeroByIndex(a2);
  *(v7 + 16) = 0;
  *(v7 + 40) = 0;
  *(v7 + 48) = DefaultDisplayData;
  *v7 = 0;
  *(v7 + 1) = a1 & 1;
  *(v7 + 2) = 0;
  *(v7 + 24) = xmmword_B9A210;
  v10 = ___Znam(40);
  *v6 = v10;
  *v10 = v7;
  *(v6 + 8) = 5;
  String::~String(v37);
  v11 = ___Znwm(0x38u);
  String::String(v36, str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12013);
  v12 = LogicDataTables::createDefaultDisplayData(v36);
  v13 = a3 ^ 1;
  HeroByIndex = LogicDataTables::getHeroByIndex(a2 + 3);
  if ( (a1 & 1) != 0 )
    v15 = a3 ^ 1;
  else
    v15 = a3;
  v16 = (a1 & 1) == 0;
  *(v11 + 8) = HeroByIndex;
  *(v11 + 16) = 0;
  *(v11 + 40) = 0;
  *(v11 + 48) = v12;
  *(v11 + 1) = v9;
  *v11 = v16;
  *(v11 + 2) = v15 & 1;
  *(v11 + 24) = xmmword_B9A220;
  v10[1] = v11;
  if ( (a1 & 1) != 0 )
    v13 = a3;
  String::~String(v36);
  v17 = ___Znwm(0x38u);
  String::String(v35, "ZZAAP76");
  v18 = LogicDataTables::createDefaultDisplayData(v35);
  *(v17 + 8) = LogicDataTables::getHeroByIndex((a2 + 6) % 30);
  *(v17 + 16) = 0;
  *(v17 + 40) = 0;
  *(v17 + 48) = v18;
  *v17 = 0;
  *(v17 + 1) = v9;
  *(v17 + 2) = 0;
  *(v17 + 24) = xmmword_B9A230;
  v10[2] = v17;
  String::~String(v35);
  v19 = ___Znwm(0x38u);
  String::String(v34, "quintessence");
  v20 = LogicDataTables::createDefaultDisplayData(v34);
  *(v19 + 8) = LogicDataTables::getHeroByIndex((a2 + 9) % 30);
  *(v19 + 16) = 0;
  *(v19 + 40) = 0;
  *(v19 + 48) = v20;
  *v19 = 0;
  *(v19 + 1) = v9;
  *(v19 + 2) = 0;
  *(v19 + 24) = xmmword_B9A240;
  v10[3] = v19;
  String::~String(v34);
  v21 = ___Znwm(0x38u);
  String::String(v33, "##RySTyPAyNE##");
  v22 = LogicDataTables::createDefaultDisplayData(v33);
  *(v21 + 8) = LogicDataTables::getHeroByIndex((a2 + 11) % 30);
  *(v21 + 16) = 0;
  *(v21 + 40) = 0;
  *(v21 + 48) = v22;
  *v21 = v9;
  *(v21 + 1) = v16;
  *(v6 + 12) = 5;
  *(v21 + 2) = v13 & 1;
  *(v21 + 24) = xmmword_B9A250;
  v10[4] = v21;
  String::~String(v33);
  v23 = ___Znwm(0x38u);
  String::String(v32, "thickUnderbelly91");
  v24 = LogicDataTables::createDefaultDisplayData(v32);
  *(v23 + 8) = LogicDataTables::getHeroByIndex((a2 + 17) % 30);
  *(v23 + 16) = 0;
  *(v23 + 40) = 0;
  *(v23 + 48) = v24;
  *v23 = 0;
  *(v23 + 1) = v9;
  *(v23 + 2) = 0;
  *(v23 + 24) = xmmword_B9A260;
  v25 = ___Znam(80);
  v26 = v10[1];
  v27 = v10[2];
  v28 = v10[3];
  v29 = v10[4];
  v30 = *v6;
  *v25 = *v10;
  v25[1] = v26;
  v25[2] = v27;
  v25[3] = v28;
  v25[4] = v29;
  if ( v30 )
    ___ZdaPv(v30);
  *v6 = v25;
  v25[5] = v23;
  *(v6 + 8) = 0x60000000ALL;
  String::~String(v32);
  return v6;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9A210: using guessed type __int128 xmmword_B9A210;
// B9A220: using guessed type __int128 xmmword_B9A220;
// B9A230: using guessed type __int128 xmmword_B9A230;
// B9A240: using guessed type __int128 xmmword_B9A240;
// B9A250: using guessed type __int128 xmmword_B9A250;
// B9A260: using guessed type __int128 xmmword_B9A260;

//----- (00000000005F5020) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyTimedQuest(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v17; // x0
  __int64 v18; // x23
  int v19; // w8

  v17 = ___Znwm(0x48u);
  *(v17 + 56) = 0xFFFFFFFFLL;
  v18 = v17;
  *(v17 + 24) = 0;
  *(v17 + 32) = 0;
  *(v17 + 48) = 0;
  *(v17 + 64) = 0;
  *(v17 + 8) = a1;
  *(v17 + 12) = a3;
  *(v17 + 16) = a5;
  *(v17 + 20) = a2;
  *(v17 + 44) = -1;
  *v17 = 1;
  *(v17 + 40) = 0;
  if ( !String::equals(a6, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008) )
    *(v18 + 48) = LogicDataTables::getCharacterByName(a6, 0);
  v19 = (a5 - a3) & ~((a5 - a3) >> 31);
  if ( v19 >= a4 )
    v19 = a4;
  *(v18 + 36) = 86400 * a8 - 43200;
  *(v18 + 56) = a7;
  *(v18 + 60) = v19;
  *(v18 + 64) = a8;
  *(v18 + 44) = a9;
  return v18;
}

//----- (000000000060C1D8) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyTvstPlayers(int a1, int a2)
{
  __int64 v4; // x19
  __int64 v5; // x23
  __int64 DefaultDisplayData; // x21
  _QWORD *v7; // x21
  __int64 v8; // x23
  __int64 v9; // x24
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x22
  __int64 v13; // x23
  __int64 v14; // x22
  __int64 v15; // x23
  __int64 v16; // x22
  __int64 v17; // x23
  _QWORD *v18; // x20
  __int64 v19; // x9
  __int64 v20; // x10
  __int64 v21; // x11
  __int64 v22; // x12
  void *v23; // x0
  _BYTE v25[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v26[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v27[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v28[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v29[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v30[16]; // [xsp+58h] [xbp-68h] BYREF
  __int64 v31; // [xsp+68h] [xbp-58h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = ___Znwm(0x10u);
  v5 = ___Znwm(0x38u);
  String::String(v30, "mambo");
  DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v30);
  *(v5 + 8) = LogicDataTables::getHeroByIndex(a2);
  *(v5 + 16) = 0;
  *(v5 + 40) = 0;
  *(v5 + 48) = DefaultDisplayData;
  *v5 = 256;
  *(v5 + 2) = 0;
  *(v5 + 24) = xmmword_B9A290;
  v7 = ___Znam(40);
  *v4 = v7;
  *v7 = v5;
  *(v4 + 8) = 5;
  String::~String(v30);
  v8 = ___Znwm(0x38u);
  String::String(v29, str_14_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12013);
  v9 = LogicDataTables::createDefaultDisplayData(v29);
  *(v8 + 8) = LogicDataTables::getHeroByIndex((a2 + 5) % 30);
  *(v8 + 16) = 0;
  *(v8 + 40) = 0;
  *(v8 + 48) = v9;
  *v8 = 256;
  *(v8 + 2) = a1 != 0;
  *(v8 + 24) = xmmword_B9A2A0;
  v7[1] = v8;
  LOBYTE(v9) = a1 == 0;
  String::~String(v29);
  v10 = ___Znwm(0x38u);
  String::String(v28, "ZZAAP76");
  v11 = LogicDataTables::createDefaultDisplayData(v28);
  *(v10 + 8) = LogicDataTables::getHeroByIndex((a2 + 9) % 30);
  *(v10 + 16) = 0;
  *(v10 + 40) = 0;
  *(v10 + 48) = v11;
  *v10 = 256;
  *(v10 + 2) = 0;
  *(v10 + 24) = xmmword_B9A2B0;
  v7[2] = v10;
  String::~String(v28);
  v12 = ___Znwm(0x38u);
  String::String(v27, "quintessence");
  v13 = LogicDataTables::createDefaultDisplayData(v27);
  *(v12 + 8) = LogicDataTables::getHeroByIndex((a2 + 11) % 30);
  *(v12 + 16) = 0;
  *(v12 + 40) = 0;
  *(v12 + 48) = v13;
  *v12 = 0;
  *(v12 + 2) = 0;
  *(v12 + 24) = xmmword_B9A2C0;
  v7[3] = v12;
  String::~String(v27);
  v14 = ___Znwm(0x38u);
  String::String(v26, "##RySTyPAyNE##");
  v15 = LogicDataTables::createDefaultDisplayData(v26);
  *(v14 + 8) = LogicDataTables::getHeroByIndex((a2 + 14) % 30);
  *(v14 + 16) = 0;
  *(v14 + 40) = 0;
  *(v14 + 48) = v15;
  *(v14 + 2) = v9;
  *(v4 + 12) = 5;
  *v14 = 1;
  *(v14 + 24) = xmmword_B9A2D0;
  v7[4] = v14;
  String::~String(v26);
  v16 = ___Znwm(0x38u);
  String::String(v25, "1");
  v17 = LogicDataTables::createDefaultDisplayData(v25);
  *(v16 + 8) = LogicDataTables::getHeroByIndex((a2 + 17) % 30);
  *(v16 + 16) = 0;
  *(v16 + 40) = 0;
  *(v16 + 48) = v17;
  *v16 = 0;
  *(v16 + 2) = 0;
  *(v16 + 24) = xmmword_B9A2E0;
  v18 = ___Znam(80);
  v19 = v7[1];
  v20 = v7[2];
  v21 = v7[3];
  v22 = v7[4];
  v23 = *v4;
  *v18 = *v7;
  v18[1] = v19;
  v18[2] = v20;
  v18[3] = v21;
  v18[4] = v22;
  if ( v23 )
    ___ZdaPv(v23);
  *v4 = v18;
  v18[5] = v16;
  *(v4 + 8) = 0x60000000ALL;
  String::~String(v25);
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9A290: using guessed type __int128 xmmword_B9A290;
// B9A2A0: using guessed type __int128 xmmword_B9A2A0;
// B9A2B0: using guessed type __int128 xmmword_B9A2B0;
// B9A2C0: using guessed type __int128 xmmword_B9A2C0;
// B9A2D0: using guessed type __int128 xmmword_B9A2D0;
// B9A2E0: using guessed type __int128 xmmword_B9A2E0;

//----- (0000000000623830) ----------------------------------------------------
_DWORD *__fastcall BattleEndMessage::setDummyMilestoneProgress(__int64 a1)
{
  __int64 v2; // x20
  __int64 Table; // x0
  __int64 v4; // x21
  __int64 *v5; // x22
  __int64 v6; // x0
  __int64 v7; // x21
  _DWORD *v8; // x22
  _QWORD *v9; // x23
  _DWORD *v10; // x22
  _DWORD *result; // x0

  v2 = ___Znwm(0x10u);
  *v2 = 0;
  *(v2 + 8) = 0;
  Table = LogicDataTables::getTable(39);
  v4 = (*(*Table + 40LL))(Table, 0);
  v5 = ___Znam(40);
  *v2 = v5;
  *v5 = v4;
  *(v2 + 8) = 0x100000005LL;
  v6 = LogicDataTables::getTable(39);
  v5[1] = (*(*v6 + 40LL))(v6, 1);
  *(v2 + 12) = 2;
  v7 = ___Znwm(0x10u);
  v8 = ___Znwm(0xCu);
  LogicMilestoneProgress::LogicMilestoneProgress(v8, 1, 15, 15);
  v9 = ___Znam(40);
  *v7 = v9;
  *v9 = v8;
  *(v7 + 8) = 5;
  v10 = ___Znwm(0xCu);
  result = LogicMilestoneProgress::LogicMilestoneProgress(v10, 5, 25, 25);
  *(v7 + 12) = 2;
  v9[1] = v10;
  *(a1 + 256) = v2;
  *(a1 + 264) = v7;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000623B6C) ----------------------------------------------------
_DWORD *__fastcall BattleEndMessage::getProgressedMilestone(__int64 a1, int a2)
{
  __int64 *v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  _DWORD *result; // x0

  v2 = *(a1 + 264);
  v3 = *(v2 + 3);
  if ( v3 < 1 )
    return 0;
  v4 = *v2;
  v5 = 0;
  while ( 1 )
  {
    result = *(v4 + 8 * v5);
    if ( *result == a2 )
      break;
    if ( ++v5 >= v3 )
      return 0;
  }
  return result;
}

//----- (00000000006538E0) ----------------------------------------------------
__int64 BattleEndMessage::getMessageType()
{
  return 23456;
}

//----- (00000000006593E8) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::getRewardCount(__int64 a1, int a2, int a3)
{
  __int64 v3; // x8
  __int64 v7; // x23
  unsigned int v8; // w22
  __int64 v9; // x0
  int RewardCount; // w0

  v3 = *(a1 + 256);
  if ( *(v3 + 12) < 1 )
  {
    return 0;
  }
  else
  {
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = *(*v3 + 8 * v7);
      if ( *(v9 + 84) == a2 )
      {
        RewardCount = LogicMilestone::getRewardCount(v9, a3);
        v3 = *(a1 + 256);
        v8 += RewardCount;
      }
      ++v7;
    }
    while ( v7 < *(v3 + 12) );
  }
  return v8;
}

//----- (00000000006A1FC0) ----------------------------------------------------
__int64 BattleEndMessage::getServiceNodeType()
{
  return 27;
}

//----- (00000000006AA9A4) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::getKeyRewardForCompletedGoals(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  unsigned int v6; // w21
  __int64 v7; // x0
  int RewardCount; // w0

  v2 = *(a1 + 256);
  if ( *(v2 + 12) < 1 )
  {
    return 0;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    do
    {
      v7 = *(*v2 + 8 * v5);
      if ( *(v7 + 84) == a2 )
      {
        RewardCount = LogicMilestone::getRewardCount(v7, 11);
        v2 = *(a1 + 256);
        v6 += RewardCount;
      }
      ++v5;
    }
    while ( v5 < *(v2 + 12) );
  }
  return v6;
}

//----- (0000000000720BF4) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyQuest(int a1, int a2, int a3, int a4, int a5, __int64 a6, int a7)
{
  __int64 v14; // x0
  __int64 v15; // x23
  int v16; // w8

  v14 = ___Znwm(0x48u);
  *(v14 + 56) = 0xFFFFFFFFLL;
  v15 = v14;
  *(v14 + 24) = 0;
  *(v14 + 32) = 0;
  *(v14 + 48) = 0;
  *(v14 + 64) = 0;
  *(v14 + 8) = a1;
  *(v14 + 12) = a3;
  *(v14 + 16) = a5;
  *(v14 + 20) = a2;
  *(v14 + 44) = -1;
  *v14 = 1;
  *(v14 + 40) = 0;
  if ( !String::equals(a6, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008) )
    *(v15 + 48) = LogicDataTables::getCharacterByName(a6, 0);
  v16 = (a5 - a3) & ~((a5 - a3) >> 31);
  if ( v16 >= a4 )
    v16 = a4;
  *(v15 + 56) = a7;
  *(v15 + 60) = v16;
  return v15;
}

//----- (000000000072BF20) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyFriendlyTvstMessage(int a1, int a2)
{
  __int64 v4; // x21
  __int64 Table; // x0

  v4 = ___Znwm(0x148u);
  PiranhaMessage::PiranhaMessage(v4, 0, 8000);
  *(v4 + 208) = 0;
  *(v4 + 216) = 0;
  *(v4 + 223) = 0;
  *(v4 + 236) = 0;
  *(v4 + 320) = 0;
  *(v4 + 304) = 0;
  *(v4 + 136) = 0;
  *(v4 + 144) = 0;
  *v4 = off_D39EE8;
  *(v4 + 160) = 0u;
  *(v4 + 176) = 0u;
  *(v4 + 189) = 0u;
  *(v4 + 232) = -1;
  *(v4 + 240) = 0u;
  *(v4 + 256) = 0u;
  *(v4 + 272) = 0u;
  *(v4 + 288) = 0u;
  *(v4 + 152) = 1;
  *(v4 + 156) = a1;
  *(v4 + 312) = -1;
  Table = LogicDataTables::getTable(28);
  *(v4 + 272) = (*(*Table + 40LL))(Table, 0);
  *(v4 + 288) = BattleEndMessage::createDummyQuests(a2);
  *(v4 + 229) = 1;
  *(v4 + 240) = BattleEndMessage::createDummyTvstPlayers(a1, a2);
  return v4;
}
// D39EE8: using guessed type void (__fastcall *off_D39EE8[2])(PiranhaMessage *__hidden this);

//----- (000000000074532C) ----------------------------------------------------
unsigned __int64 *__fastcall BattleEndMessage::createDummyQuests(int a1)
{
  unsigned __int64 *v2; // x19
  __int64 v3; // x0
  __int64 v4; // x21
  int v5; // w9
  int v6; // w24
  int v7; // w25
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x22
  __int64 v13; // x11
  int v14; // w9
  _QWORD *v15; // x10
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x14
  __int64 *v20; // x13
  __int128 *v21; // x8
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  __int64 v25; // t1
  unsigned __int64 v26; // x8
  __int64 v27; // x21
  int v28; // w8
  int v29; // w24
  int v30; // w25
  __int64 v31; // x0
  unsigned __int64 v32; // x0
  __int64 *v33; // x8
  __int64 v34; // x9
  unsigned __int64 v35; // x22
  __int64 v36; // x11
  int v37; // w9
  _QWORD *v38; // x10
  __int64 v39; // x9
  __int64 v40; // x10
  _OWORD *v41; // x14
  __int64 *v42; // x13
  __int128 *v43; // x8
  __int64 v44; // x15
  __int128 v45; // q0
  __int128 v46; // q1
  __int64 v47; // t1
  unsigned __int64 v48; // x8
  __int64 v49; // x0
  __int64 v50; // x21
  int v51; // w9
  int v52; // w24
  int v53; // w25
  __int64 v54; // x0
  unsigned __int64 v55; // x0
  __int64 *v56; // x8
  __int64 v57; // x9
  unsigned __int64 v58; // x22
  __int64 v59; // x11
  int v60; // w9
  _QWORD *v61; // x10
  __int64 v62; // x9
  __int64 v63; // x10
  _OWORD *v64; // x14
  __int64 *v65; // x13
  __int128 *v66; // x8
  __int64 v67; // x15
  __int128 v68; // q0
  __int128 v69; // q1
  __int64 v70; // t1
  unsigned __int64 v71; // x8
  __int64 v72; // x0
  __int64 v73; // x21
  int v74; // w9
  int v75; // w24
  int v76; // w25
  __int64 v77; // x0
  unsigned __int64 v78; // x0
  __int64 *v79; // x8
  __int64 v80; // x9
  unsigned __int64 v81; // x22
  __int64 v82; // x11
  int v83; // w9
  _QWORD *v84; // x10
  __int64 v85; // x9
  __int64 v86; // x10
  _OWORD *v87; // x14
  __int64 *v88; // x13
  __int128 *v89; // x8
  __int64 v90; // x15
  __int128 v91; // q0
  __int128 v92; // q1
  __int64 v93; // t1
  unsigned __int64 v94; // x8
  __int64 v95; // x0
  __int64 v96; // x21
  int v97; // w8
  int v98; // w24
  int v99; // w25
  __int64 v100; // x0
  unsigned __int64 v101; // x0
  __int64 *v102; // x8
  __int64 v103; // x9
  unsigned __int64 v104; // x22
  __int64 v105; // x11
  int v106; // w9
  _QWORD *v107; // x10
  __int64 v108; // x9
  __int64 v109; // x10
  _OWORD *v110; // x14
  __int64 *v111; // x13
  __int128 *v112; // x8
  __int64 v113; // x15
  __int128 v114; // q0
  __int128 v115; // q1
  __int64 v116; // t1
  unsigned __int64 v117; // x8
  __int64 v118; // x21
  int v119; // w9
  int v120; // w24
  int v121; // w25
  __int64 v122; // x0
  unsigned __int64 v123; // x0
  __int64 *v124; // x8
  __int64 v125; // x9
  unsigned __int64 v126; // x22
  __int64 v127; // x11
  int v128; // w9
  _QWORD *v129; // x10
  __int64 v130; // x9
  __int64 v131; // x10
  _OWORD *v132; // x14
  __int64 *v133; // x13
  __int128 *v134; // x8
  __int64 v135; // x15
  __int128 v136; // q0
  __int128 v137; // q1
  __int64 v138; // t1
  unsigned __int64 v139; // x8
  __int64 v140; // x0
  __int64 v141; // x21
  int v142; // w8
  int v143; // w24
  int v144; // w25
  __int64 v145; // x0
  unsigned __int64 v146; // x0
  __int64 *v147; // x8
  __int64 v148; // x9
  unsigned __int64 v149; // x22
  __int64 v150; // x11
  int v151; // w9
  _QWORD *v152; // x10
  __int64 v153; // x9
  __int64 v154; // x10
  _OWORD *v155; // x14
  __int64 *v156; // x13
  __int128 *v157; // x8
  __int64 v158; // x15
  __int128 v159; // q0
  __int128 v160; // q1
  __int64 v161; // t1
  unsigned __int64 v162; // x8
  __int64 v163; // x0
  __int64 v164; // x21
  int v165; // w8
  int v166; // w24
  int v167; // w25
  __int64 v168; // x0
  unsigned __int64 v169; // x0
  __int64 *v170; // x8
  __int64 v171; // x9
  unsigned __int64 v172; // x22
  __int64 v173; // x11
  int v174; // w9
  _QWORD *v175; // x10
  __int64 v176; // x9
  __int64 v177; // x10
  _OWORD *v178; // x14
  __int64 *v179; // x13
  __int128 *v180; // x8
  __int64 v181; // x15
  __int128 v182; // q0
  __int128 v183; // q1
  __int64 v184; // t1
  unsigned __int64 v185; // x8
  __int64 v186; // x0
  __int64 v187; // x21
  int v188; // w22
  bool v189; // zf
  int v190; // w24
  __int64 v191; // x0
  unsigned __int64 v192; // x0
  __int64 *v193; // x8
  __int64 v194; // x9
  unsigned __int64 v195; // x20
  __int64 v196; // x11
  int v197; // w9
  _QWORD *v198; // x10
  __int64 v199; // x9
  __int64 v200; // x10
  _OWORD *v201; // x14
  __int64 *v202; // x13
  __int128 *v203; // x8
  __int64 v204; // x15
  __int128 v205; // q0
  __int128 v206; // q1
  __int64 v207; // t1
  unsigned __int64 v208; // x8
  _BYTE v210[16]; // [xsp+18h] [xbp-D8h] BYREF
  _BYTE v211[16]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v212[16]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v213[16]; // [xsp+48h] [xbp-A8h] BYREF
  _BYTE v214[16]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v215[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v216[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v217[16]; // [xsp+88h] [xbp-68h] BYREF
  _BYTE v218[16]; // [xsp+98h] [xbp-58h] BYREF
  __int64 v219; // [xsp+A8h] [xbp-48h]

  v219 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x10u);
  LogicQuests::LogicQuests(v2);
  String::String(v218, "Sniper");
  v3 = ___Znwm(0x48u);
  *(v3 + 56) = 0xFFFFFFFFLL;
  v4 = v3;
  *(v3 + 24) = 0;
  *(v3 + 32) = 0;
  *(v3 + 48) = 0;
  *(v3 + 64) = 0;
  *(v3 + 16) = 0x960000000ALL;
  *(v3 + 44) = -1;
  *v3 = xmmword_B9A5E0;
  *(v3 + 40) = 0;
  if ( !String::equals(v218, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008) )
    *(v4 + 48) = LogicDataTables::getCharacterByName(v218, 0);
  v5 = *(v2 + 2);
  v6 = *(v2 + 3);
  *(v4 + 56) = 0x1FFFFFFFFLL;
  if ( v6 == v5 )
  {
    v7 = 2 * v6 ? 2 * v6 : 5;
    if ( v6 < v7 )
    {
      if ( v7 >> 61 )
        v8 = -1;
      else
        v8 = 8LL * v7;
      v9 = ___Znam(v8);
      v10 = *v2;
      v11 = (v6 - 1);
      v12 = v9;
      if ( v6 < 1 )
        goto LABEL_21;
      v13 = v11 + 1;
      if ( (v11 + 1) >= 4 )
      {
        v16 = 8 * v11 + 8;
        if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = v6, v15 = v9, !v17) )
        {
          v18 = v13 & 0x1FFFFFFFCLL;
          v19 = (v9 + 16);
          v14 = v6 - (v13 & 0xFFFFFFFC);
          v20 = &v10[v18];
          v15 = (v9 + v18 * 8);
          v21 = (v10 + 2);
          v22 = v13 & 0x1FFFFFFFCLL;
          do
          {
            v23 = *(v21 - 1);
            v24 = *v21;
            v22 -= 4;
            v21 += 2;
            *(v19 - 1) = v23;
            *v19 = v24;
            v19 += 2;
          }
          while ( v22 );
          v10 = v20;
          if ( v13 == (v13 & 0x1FFFFFFFCLL) )
            goto LABEL_20;
        }
      }
      else
      {
        v14 = v6;
        v15 = v9;
      }
      do
      {
        v25 = *v10++;
        --v14;
        *v15++ = v25;
      }
      while ( v14 > 0 );
LABEL_20:
      v10 = *v2;
LABEL_21:
      if ( v10 )
      {
        ___ZdaPv(v10);
        v6 = *(v2 + 3);
      }
      *v2 = v12;
      *(v2 + 2) = v7;
    }
  }
  v26 = *v2;
  *(v2 + 3) = v6 + 1;
  *(v26 + 8LL * v6) = v4;
  String::~String(v218);
  String::String(v217, "Sniper");
  v27 = ___Znwm(0x48u);
  *(v27 + 24) = 0;
  *(v27 + 32) = 0;
  *(v27 + 48) = 0;
  *(v27 + 64) = 0;
  *v27 = xmmword_B9A5E0;
  *(v27 + 16) = 0x9B0000000ALL;
  *(v27 + 56) = 0xFFFFFFFFLL;
  *(v27 + 44) = -1;
  *(v27 + 40) = 0;
  if ( !String::equals(v217, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008) )
    *(v27 + 48) = LogicDataTables::getCharacterByName(v217, 0);
  v28 = *(v2 + 2);
  v29 = *(v2 + 3);
  *(v27 + 56) = 0x1FFFFFFFFLL;
  if ( v29 == v28 )
  {
    v30 = 2 * v29 ? 2 * v29 : 5;
    if ( v29 < v30 )
    {
      if ( v30 >> 61 )
        v31 = -1;
      else
        v31 = 8LL * v30;
      v32 = ___Znam(v31);
      v33 = *v2;
      v34 = (v29 - 1);
      v35 = v32;
      if ( v29 < 1 )
        goto LABEL_44;
      v36 = v34 + 1;
      if ( (v34 + 1) >= 4 )
      {
        v39 = 8 * v34 + 8;
        if ( v32 >= v33 + v39 || (v17 = v32 + v39 > v33, v37 = v29, v38 = v32, !v17) )
        {
          v40 = v36 & 0x1FFFFFFFCLL;
          v41 = (v32 + 16);
          v37 = v29 - (v36 & 0xFFFFFFFC);
          v42 = &v33[v40];
          v38 = (v32 + v40 * 8);
          v43 = (v33 + 2);
          v44 = v36 & 0x1FFFFFFFCLL;
          do
          {
            v45 = *(v43 - 1);
            v46 = *v43;
            v44 -= 4;
            v43 += 2;
            *(v41 - 1) = v45;
            *v41 = v46;
            v41 += 2;
          }
          while ( v44 );
          v33 = v42;
          if ( v36 == (v36 & 0x1FFFFFFFCLL) )
            goto LABEL_43;
        }
      }
      else
      {
        v37 = v29;
        v38 = v32;
      }
      do
      {
        v47 = *v33++;
        --v37;
        *v38++ = v47;
      }
      while ( v37 > 0 );
LABEL_43:
      v33 = *v2;
LABEL_44:
      if ( v33 )
      {
        ___ZdaPv(v33);
        v29 = *(v2 + 3);
      }
      *v2 = v35;
      *(v2 + 2) = v30;
    }
  }
  v48 = *v2;
  *(v2 + 3) = v29 + 1;
  *(v48 + 8LL * v29) = v27;
  String::~String(v217);
  String::String(v216, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008);
  v49 = ___Znwm(0x48u);
  *(v49 + 56) = 0xFFFFFFFFLL;
  v50 = v49;
  *(v49 + 24) = 0;
  *(v49 + 32) = 0;
  *(v49 + 48) = 0;
  *(v49 + 64) = 0;
  *(v49 + 16) = 0x3E800002710LL;
  *(v49 + 44) = -1;
  *v49 = xmmword_B9A5F0;
  *(v49 + 40) = 0;
  if ( !String::equals(v216, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008) )
    *(v50 + 48) = LogicDataTables::getCharacterByName(v216, 0);
  v51 = *(v2 + 2);
  v52 = *(v2 + 3);
  *(v50 + 56) = 0x1D880000000BLL;
  if ( v52 == v51 )
  {
    v53 = 2 * v52 ? 2 * v52 : 5;
    if ( v52 < v53 )
    {
      if ( v53 >> 61 )
        v54 = -1;
      else
        v54 = 8LL * v53;
      v55 = ___Znam(v54);
      v56 = *v2;
      v57 = (v52 - 1);
      v58 = v55;
      if ( v52 < 1 )
        goto LABEL_67;
      v59 = v57 + 1;
      if ( (v57 + 1) >= 4 )
      {
        v62 = 8 * v57 + 8;
        if ( v55 >= v56 + v62 || (v17 = v55 + v62 > v56, v60 = v52, v61 = v55, !v17) )
        {
          v63 = v59 & 0x1FFFFFFFCLL;
          v64 = (v55 + 16);
          v60 = v52 - (v59 & 0xFFFFFFFC);
          v65 = &v56[v63];
          v61 = (v55 + v63 * 8);
          v66 = (v56 + 2);
          v67 = v59 & 0x1FFFFFFFCLL;
          do
          {
            v68 = *(v66 - 1);
            v69 = *v66;
            v67 -= 4;
            v66 += 2;
            *(v64 - 1) = v68;
            *v64 = v69;
            v64 += 2;
          }
          while ( v67 );
          v56 = v65;
          if ( v59 == (v59 & 0x1FFFFFFFCLL) )
            goto LABEL_66;
        }
      }
      else
      {
        v60 = v52;
        v61 = v55;
      }
      do
      {
        v70 = *v56++;
        --v60;
        *v61++ = v70;
      }
      while ( v60 > 0 );
LABEL_66:
      v56 = *v2;
LABEL_67:
      if ( v56 )
      {
        ___ZdaPv(v56);
        v52 = *(v2 + 3);
      }
      *v2 = v58;
      *(v2 + 2) = v53;
    }
  }
  v71 = *v2;
  *(v2 + 3) = v52 + 1;
  *(v71 + 8LL * v52) = v50;
  String::~String(v216);
  String::String(v215, "BullDude");
  v72 = ___Znwm(0x48u);
  *(v72 + 56) = 0xFFFFFFFFLL;
  v73 = v72;
  *(v72 + 24) = 0;
  *(v72 + 32) = 0;
  *(v72 + 48) = 0;
  *(v72 + 64) = 0;
  *(v72 + 16) = 0x1F40000000ALL;
  *(v72 + 44) = -1;
  *v72 = xmmword_B9A600;
  *(v72 + 40) = 0;
  if ( !String::equals(v215, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008) )
    *(v73 + 48) = LogicDataTables::getCharacterByName(v215, 0);
  v74 = *(v2 + 2);
  v75 = *(v2 + 3);
  *(v73 + 56) = 0x4FFFFFFFFLL;
  if ( v75 == v74 )
  {
    v76 = 2 * v75 ? 2 * v75 : 5;
    if ( v75 < v76 )
    {
      if ( v76 >> 61 )
        v77 = -1;
      else
        v77 = 8LL * v76;
      v78 = ___Znam(v77);
      v79 = *v2;
      v80 = (v75 - 1);
      v81 = v78;
      if ( v75 < 1 )
        goto LABEL_90;
      v82 = v80 + 1;
      if ( (v80 + 1) >= 4 )
      {
        v85 = 8 * v80 + 8;
        if ( v78 >= v79 + v85 || (v17 = v78 + v85 > v79, v83 = v75, v84 = v78, !v17) )
        {
          v86 = v82 & 0x1FFFFFFFCLL;
          v87 = (v78 + 16);
          v83 = v75 - (v82 & 0xFFFFFFFC);
          v88 = &v79[v86];
          v84 = (v78 + v86 * 8);
          v89 = (v79 + 2);
          v90 = v82 & 0x1FFFFFFFCLL;
          do
          {
            v91 = *(v89 - 1);
            v92 = *v89;
            v90 -= 4;
            v89 += 2;
            *(v87 - 1) = v91;
            *v87 = v92;
            v87 += 2;
          }
          while ( v90 );
          v79 = v88;
          if ( v82 == (v82 & 0x1FFFFFFFCLL) )
            goto LABEL_89;
        }
      }
      else
      {
        v83 = v75;
        v84 = v78;
      }
      do
      {
        v93 = *v79++;
        --v83;
        *v84++ = v93;
      }
      while ( v83 > 0 );
LABEL_89:
      v79 = *v2;
LABEL_90:
      if ( v79 )
      {
        ___ZdaPv(v79);
        v75 = *(v2 + 3);
      }
      *v2 = v81;
      *(v2 + 2) = v76;
    }
  }
  v94 = *v2;
  *(v2 + 3) = v75 + 1;
  *(v94 + 8LL * v75) = v73;
  String::~String(v215);
  String::String(v214, "BullDude");
  v95 = ___Znwm(0x48u);
  *(v95 + 56) = 0xFFFFFFFFLL;
  v96 = v95;
  *(v95 + 24) = 0;
  *(v95 + 32) = 0;
  *(v95 + 48) = 0;
  *(v95 + 64) = 0;
  *(v95 + 16) = 0x6400000003LL;
  *(v95 + 44) = -1;
  *v95 = xmmword_B9A610;
  *(v95 + 40) = 0;
  if ( !String::equals(v214, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008) )
    *(v96 + 48) = LogicDataTables::getCharacterByName(v214, 0);
  v97 = *(v2 + 2);
  v98 = *(v2 + 3);
  *(v96 + 56) = 0x1FFFFFFFFLL;
  if ( v98 == v97 )
  {
    v99 = 2 * v98 ? 2 * v98 : 5;
    if ( v98 < v99 )
    {
      if ( v99 >> 61 )
        v100 = -1;
      else
        v100 = 8LL * v99;
      v101 = ___Znam(v100);
      v102 = *v2;
      v103 = (v98 - 1);
      v104 = v101;
      if ( v98 < 1 )
        goto LABEL_113;
      v105 = v103 + 1;
      if ( (v103 + 1) >= 4 )
      {
        v108 = 8 * v103 + 8;
        if ( v101 >= v102 + v108 || (v17 = v101 + v108 > v102, v106 = v98, v107 = v101, !v17) )
        {
          v109 = v105 & 0x1FFFFFFFCLL;
          v110 = (v101 + 16);
          v106 = v98 - (v105 & 0xFFFFFFFC);
          v111 = &v102[v109];
          v107 = (v101 + v109 * 8);
          v112 = (v102 + 2);
          v113 = v105 & 0x1FFFFFFFCLL;
          do
          {
            v114 = *(v112 - 1);
            v115 = *v112;
            v113 -= 4;
            v112 += 2;
            *(v110 - 1) = v114;
            *v110 = v115;
            v110 += 2;
          }
          while ( v113 );
          v102 = v111;
          if ( v105 == (v105 & 0x1FFFFFFFCLL) )
            goto LABEL_112;
        }
      }
      else
      {
        v106 = v98;
        v107 = v101;
      }
      do
      {
        v116 = *v102++;
        --v106;
        *v107++ = v116;
      }
      while ( v106 > 0 );
LABEL_112:
      v102 = *v2;
LABEL_113:
      if ( v102 )
      {
        ___ZdaPv(v102);
        v98 = *(v2 + 3);
      }
      *v2 = v104;
      *(v2 + 2) = v99;
    }
  }
  v117 = *v2;
  *(v2 + 3) = v98 + 1;
  *(v117 + 8LL * v98) = v96;
  String::~String(v214);
  String::String(v213, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008);
  v118 = ___Znwm(0x48u);
  *(v118 + 24) = 0;
  *(v118 + 32) = 0;
  *(v118 + 48) = 0;
  *(v118 + 64) = 0;
  *v118 = xmmword_B9A5F0;
  *(v118 + 16) = 0x3E800002710LL;
  *(v118 + 56) = 0xFFFFFFFFLL;
  *(v118 + 44) = -1;
  *(v118 + 40) = 0;
  if ( !String::equals(v213, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008) )
    *(v118 + 48) = LogicDataTables::getCharacterByName(v213, 0);
  v119 = *(v2 + 2);
  v120 = *(v2 + 3);
  *(v118 + 56) = 0x1D8800000009LL;
  if ( v120 == v119 )
  {
    v121 = 2 * v120 ? 2 * v120 : 5;
    if ( v120 < v121 )
    {
      if ( v121 >> 61 )
        v122 = -1;
      else
        v122 = 8LL * v121;
      v123 = ___Znam(v122);
      v124 = *v2;
      v125 = (v120 - 1);
      v126 = v123;
      if ( v120 < 1 )
        goto LABEL_136;
      v127 = v125 + 1;
      if ( (v125 + 1) >= 4 )
      {
        v130 = 8 * v125 + 8;
        if ( v123 >= v124 + v130 || (v17 = v123 + v130 > v124, v128 = v120, v129 = v123, !v17) )
        {
          v131 = v127 & 0x1FFFFFFFCLL;
          v132 = (v123 + 16);
          v128 = v120 - (v127 & 0xFFFFFFFC);
          v133 = &v124[v131];
          v129 = (v123 + v131 * 8);
          v134 = (v124 + 2);
          v135 = v127 & 0x1FFFFFFFCLL;
          do
          {
            v136 = *(v134 - 1);
            v137 = *v134;
            v135 -= 4;
            v134 += 2;
            *(v132 - 1) = v136;
            *v132 = v137;
            v132 += 2;
          }
          while ( v135 );
          v124 = v133;
          if ( v127 == (v127 & 0x1FFFFFFFCLL) )
            goto LABEL_135;
        }
      }
      else
      {
        v128 = v120;
        v129 = v123;
      }
      do
      {
        v138 = *v124++;
        --v128;
        *v129++ = v138;
      }
      while ( v128 > 0 );
LABEL_135:
      v124 = *v2;
LABEL_136:
      if ( v124 )
      {
        ___ZdaPv(v124);
        v120 = *(v2 + 3);
      }
      *v2 = v126;
      *(v2 + 2) = v121;
    }
  }
  v139 = *v2;
  *(v2 + 3) = v120 + 1;
  *(v139 + 8LL * v120) = v118;
  String::~String(v213);
  String::String(v212, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008);
  v140 = ___Znwm(0x48u);
  *(v140 + 56) = 0xFFFFFFFFLL;
  v141 = v140;
  *(v140 + 24) = 0;
  *(v140 + 32) = 0;
  *(v140 + 48) = 0;
  *(v140 + 64) = 0;
  *(v140 + 16) = 0x1F400000003LL;
  *(v140 + 44) = -1;
  *v140 = xmmword_B9A620;
  *(v140 + 40) = 0;
  if ( !String::equals(v212, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008) )
    *(v141 + 48) = LogicDataTables::getCharacterByName(v212, 0);
  v142 = *(v2 + 2);
  v143 = *(v2 + 3);
  *(v141 + 56) = 0x1FFFFFFFFLL;
  if ( v143 == v142 )
  {
    v144 = 2 * v143 ? 2 * v143 : 5;
    if ( v143 < v144 )
    {
      if ( v144 >> 61 )
        v145 = -1;
      else
        v145 = 8LL * v144;
      v146 = ___Znam(v145);
      v147 = *v2;
      v148 = (v143 - 1);
      v149 = v146;
      if ( v143 < 1 )
        goto LABEL_159;
      v150 = v148 + 1;
      if ( (v148 + 1) >= 4 )
      {
        v153 = 8 * v148 + 8;
        if ( v146 >= v147 + v153 || (v17 = v146 + v153 > v147, v151 = v143, v152 = v146, !v17) )
        {
          v154 = v150 & 0x1FFFFFFFCLL;
          v155 = (v146 + 16);
          v151 = v143 - (v150 & 0xFFFFFFFC);
          v156 = &v147[v154];
          v152 = (v146 + v154 * 8);
          v157 = (v147 + 2);
          v158 = v150 & 0x1FFFFFFFCLL;
          do
          {
            v159 = *(v157 - 1);
            v160 = *v157;
            v158 -= 4;
            v157 += 2;
            *(v155 - 1) = v159;
            *v155 = v160;
            v155 += 2;
          }
          while ( v158 );
          v147 = v156;
          if ( v150 == (v150 & 0x1FFFFFFFCLL) )
            goto LABEL_158;
        }
      }
      else
      {
        v151 = v143;
        v152 = v146;
      }
      do
      {
        v161 = *v147++;
        --v151;
        *v152++ = v161;
      }
      while ( v151 > 0 );
LABEL_158:
      v147 = *v2;
LABEL_159:
      if ( v147 )
      {
        ___ZdaPv(v147);
        v143 = *(v2 + 3);
      }
      *v2 = v149;
      *(v2 + 2) = v144;
    }
  }
  v162 = *v2;
  *(v2 + 3) = v143 + 1;
  *(v162 + 8LL * v143) = v141;
  String::~String(v212);
  String::String(v211, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008);
  v163 = ___Znwm(0x48u);
  *(v163 + 56) = 0xFFFFFFFFLL;
  v164 = v163;
  *(v163 + 24) = 0;
  *(v163 + 32) = 0;
  *(v163 + 48) = 0;
  *(v163 + 64) = 0;
  *(v163 + 16) = 0x1F400000003LL;
  *(v163 + 44) = -1;
  *v163 = xmmword_B9A630;
  *(v163 + 40) = 0;
  if ( !String::equals(v211, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008) )
    *(v164 + 48) = LogicDataTables::getCharacterByName(v211, 0);
  v165 = *(v2 + 2);
  v166 = *(v2 + 3);
  *(v164 + 56) = 0x1FFFFFFFFLL;
  if ( v166 == v165 )
  {
    v167 = 2 * v166 ? 2 * v166 : 5;
    if ( v166 < v167 )
    {
      if ( v167 >> 61 )
        v168 = -1;
      else
        v168 = 8LL * v167;
      v169 = ___Znam(v168);
      v170 = *v2;
      v171 = (v166 - 1);
      v172 = v169;
      if ( v166 < 1 )
        goto LABEL_182;
      v173 = v171 + 1;
      if ( (v171 + 1) >= 4 )
      {
        v176 = 8 * v171 + 8;
        if ( v169 >= v170 + v176 || (v17 = v169 + v176 > v170, v174 = v166, v175 = v169, !v17) )
        {
          v177 = v173 & 0x1FFFFFFFCLL;
          v178 = (v169 + 16);
          v174 = v166 - (v173 & 0xFFFFFFFC);
          v179 = &v170[v177];
          v175 = (v169 + v177 * 8);
          v180 = (v170 + 2);
          v181 = v173 & 0x1FFFFFFFCLL;
          do
          {
            v182 = *(v180 - 1);
            v183 = *v180;
            v181 -= 4;
            v180 += 2;
            *(v178 - 1) = v182;
            *v178 = v183;
            v178 += 2;
          }
          while ( v181 );
          v170 = v179;
          if ( v173 == (v173 & 0x1FFFFFFFCLL) )
            goto LABEL_181;
        }
      }
      else
      {
        v174 = v166;
        v175 = v169;
      }
      do
      {
        v184 = *v170++;
        --v174;
        *v175++ = v184;
      }
      while ( v174 > 0 );
LABEL_181:
      v170 = *v2;
LABEL_182:
      if ( v170 )
      {
        ___ZdaPv(v170);
        v166 = *(v2 + 3);
      }
      *v2 = v172;
      *(v2 + 2) = v167;
    }
  }
  v185 = *v2;
  *(v2 + 3) = v166 + 1;
  *(v185 + 8LL * v166) = v164;
  String::~String(v211);
  String::String(v210, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008);
  v186 = ___Znwm(0x48u);
  *(v186 + 56) = 0xFFFFFFFFLL;
  v187 = v186;
  *(v186 + 24) = 0;
  *(v186 + 32) = 0;
  *(v186 + 48) = 0;
  *(v186 + 64) = 0;
  *(v186 + 16) = 0x6400000001LL;
  *(v186 + 44) = -1;
  *v186 = xmmword_B9A640;
  *(v186 + 40) = 0;
  if ( !String::equals(v210, &str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12008) )
    *(v187 + 48) = LogicDataTables::getCharacterByName(v210, 0);
  *(v187 + 56) = 0x100000012LL;
  String::~String(v210);
  v188 = *(v2 + 3);
  v189 = v188 == *(v2 + 2);
  *(v187 + 24) = 100;
  *(v187 + 28) = a1 % 5;
  *(v187 + 32) = 5;
  if ( v189 )
  {
    v190 = 2 * v188 ? 2 * v188 : 5;
    if ( v188 < v190 )
    {
      if ( v190 >> 61 )
        v191 = -1;
      else
        v191 = 8LL * v190;
      v192 = ___Znam(v191);
      v193 = *v2;
      v194 = (v188 - 1);
      v195 = v192;
      if ( v188 < 1 )
      {
LABEL_206:
        if ( v193 )
        {
          ___ZdaPv(v193);
          v188 = *(v2 + 3);
        }
        *v2 = v195;
        *(v2 + 2) = v190;
        goto LABEL_209;
      }
      v196 = v194 + 1;
      if ( (v194 + 1) >= 4 )
      {
        v199 = 8 * v194 + 8;
        if ( v192 >= v193 + v199 || (v17 = v192 + v199 > v193, v197 = v188, v198 = v192, !v17) )
        {
          v200 = v196 & 0x1FFFFFFFCLL;
          v201 = (v192 + 16);
          v197 = v188 - (v196 & 0xFFFFFFFC);
          v202 = &v193[v200];
          v198 = (v192 + v200 * 8);
          v203 = (v193 + 2);
          v204 = v196 & 0x1FFFFFFFCLL;
          do
          {
            v205 = *(v203 - 1);
            v206 = *v203;
            v204 -= 4;
            v203 += 2;
            *(v201 - 1) = v205;
            *v201 = v206;
            v201 += 2;
          }
          while ( v204 );
          v193 = v202;
          if ( v196 == (v196 & 0x1FFFFFFFCLL) )
            goto LABEL_205;
        }
      }
      else
      {
        v197 = v188;
        v198 = v192;
      }
      do
      {
        v207 = *v193++;
        --v197;
        *v198++ = v207;
      }
      while ( v197 > 0 );
LABEL_205:
      v193 = *v2;
      goto LABEL_206;
    }
  }
LABEL_209:
  v208 = *v2;
  *(v2 + 3) = v188 + 1;
  *(v208 + 8LL * v188) = v187;
  return v2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9A5E0: using guessed type __int128 xmmword_B9A5E0;
// B9A5F0: using guessed type __int128 xmmword_B9A5F0;
// B9A600: using guessed type __int128 xmmword_B9A600;
// B9A610: using guessed type __int128 xmmword_B9A610;
// B9A620: using guessed type __int128 xmmword_B9A620;
// B9A630: using guessed type __int128 xmmword_B9A630;
// B9A640: using guessed type __int128 xmmword_B9A640;

//----- (000000000075B09C) ----------------------------------------------------
void __fastcall BattleEndMessage::decode(__int64 a1)
{
  __int64 v2; // x21
  int VInt; // w21
  _QWORD *v4; // x22
  __int64 v5; // x0
  int v6; // w24
  __int64 *v7; // x8
  __int64 v8; // x22
  __int64 v9; // x26
  int v10; // w27
  int v11; // w28
  __int64 v12; // x0
  unsigned __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x9
  unsigned __int64 v16; // x23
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
  int v30; // w21
  _QWORD *v31; // x22
  __int64 v32; // x0
  int v33; // w24
  __int64 *v34; // x8
  _QWORD *v35; // x22
  __int64 v36; // x26
  int v37; // w27
  int v38; // w28
  __int64 v39; // x0
  unsigned __int64 v40; // x0
  __int64 *v41; // x8
  __int64 v42; // x9
  unsigned __int64 v43; // x23
  __int64 v44; // x11
  int v45; // w9
  _QWORD *v46; // x10
  __int64 v47; // x9
  __int64 v48; // x10
  _OWORD *v49; // x14
  __int64 *v50; // x13
  __int128 *v51; // x8
  __int64 v52; // x15
  __int128 v53; // q0
  __int128 v54; // q1
  __int64 v55; // t1
  int v56; // w21
  unsigned __int64 *v57; // x22
  __int64 v58; // x0
  int v59; // w25
  __int64 DataReference; // x0
  int v61; // w27
  __int64 v62; // x23
  int v63; // w28
  __int64 v64; // x0
  unsigned __int64 v65; // x0
  __int64 *v66; // x8
  __int64 v67; // x9
  unsigned __int64 v68; // x24
  __int64 v69; // x11
  int v70; // w9
  _QWORD *v71; // x10
  __int64 v72; // x9
  __int64 v73; // x10
  _OWORD *v74; // x14
  __int64 *v75; // x13
  __int128 *v76; // x8
  __int64 v77; // x15
  __int128 v78; // q0
  __int128 v79; // q1
  __int64 v80; // t1
  unsigned __int64 v81; // x8
  int v82; // w21
  _QWORD *v83; // x22
  __int64 v84; // x0
  int v85; // w24
  __int64 *v86; // x8
  _DWORD *v87; // x22
  __int64 v88; // x26
  int v89; // w27
  int v90; // w28
  __int64 v91; // x0
  unsigned __int64 v92; // x0
  __int64 *v93; // x8
  __int64 v94; // x9
  unsigned __int64 v95; // x23
  __int64 v96; // x11
  int v97; // w9
  _QWORD *v98; // x10
  __int64 v99; // x9
  __int64 v100; // x10
  _OWORD *v101; // x14
  __int64 *v102; // x13
  __int128 *v103; // x8
  __int64 v104; // x15
  __int128 v105; // q0
  __int128 v106; // q1
  __int64 v107; // t1
  __int64 v108; // x21
  unsigned __int64 *v109; // x21
  __int64 v110; // x21
  _DWORD *v111; // x21

  PiranhaMessage::decode(a1);
  *(a1 + 136) = ByteStream::readLongLong(a1 + 16);
  *(a1 + 144) = ByteStream::readLongLong(a1 + 16);
  *(a1 + 152) = ByteStream::readVInt(a1 + 16);
  *(a1 + 156) = ByteStream::readVInt(a1 + 16);
  *(a1 + 160) = ByteStream::readVInt(a1 + 16);
  *(a1 + 164) = ByteStream::readVInt(a1 + 16);
  *(a1 + 168) = ByteStream::readVInt(a1 + 16);
  *(a1 + 172) = ByteStream::readVInt(a1 + 16);
  *(a1 + 176) = ByteStream::readVInt(a1 + 16);
  *(a1 + 180) = ByteStream::readVInt(a1 + 16);
  *(a1 + 184) = ByteStream::readVInt(a1 + 16);
  *(a1 + 188) = ByteStream::readVInt(a1 + 16);
  *(a1 + 192) = ByteStream::readVInt(a1 + 16);
  if ( ByteStream::readBoolean(a1 + 16) )
  {
    v2 = ___Znwm(0x18u);
    LogicGemOffer::LogicGemOffer(v2, a1 + 16);
    *(a1 + 208) = v2;
  }
  *(a1 + 196) = ByteStream::readVInt(a1 + 16);
  *(a1 + 200) = ByteStream::readVInt(a1 + 16);
  *(a1 + 204) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 216) = ByteStream::readVInt(a1 + 16);
  *(a1 + 220) = ByteStream::readVInt(a1 + 16);
  *(a1 + 224) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 225) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 226) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 227) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 228) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 229) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 230) = ByteStream::readBoolean(a1 + 16);
  *(a1 + 232) = ByteStream::readVInt(a1 + 16);
  *(a1 + 236) = ByteStream::readBoolean(a1 + 16);
  VInt = ByteStream::readVInt(a1 + 16);
  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 0;
  *(v4 + 2) = VInt;
  if ( VInt >> 61 )
    v5 = -1;
  else
    v5 = 8LL * VInt;
  *v4 = ___Znam(v5);
  *(a1 + 240) = v4;
  if ( VInt >= 1 )
  {
    v6 = 0;
    while ( 1 )
    {
      v8 = ___Znwm(0x38u);
      PlayerEntry::PlayerEntry(v8);
      v9 = *(a1 + 240);
      v10 = *(v9 + 12);
      if ( v10 == *(v9 + 8) )
      {
        v11 = 2 * v10 ? 2 * v10 : 5;
        if ( v10 < v11 )
          break;
      }
LABEL_9:
      v7 = *v9;
      *(v9 + 12) = v10 + 1;
      v7[v10] = v8;
      PlayerEntry::decode(v8, a1 + 16);
      if ( ++v6 == VInt )
        goto LABEL_30;
    }
    if ( v11 >> 61 )
      v12 = -1;
    else
      v12 = 8LL * v11;
    v13 = ___Znam(v12);
    v14 = *v9;
    v15 = (v10 - 1);
    v16 = v13;
    if ( v10 < 1 )
    {
LABEL_28:
      if ( v14 )
      {
        ___ZdaPv(v14);
        v10 = *(v9 + 12);
      }
      *v9 = v16;
      *(v9 + 8) = v11;
      goto LABEL_9;
    }
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = v15;
      if ( v13 >= &v14[v20 + 1] || (v21 = v13 + v20 * 8 + 8 > v14, v18 = v10, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v10 - (v17 & 0xFFFFFFFC);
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
          goto LABEL_27;
      }
    }
    else
    {
      v18 = v10;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_27:
    v14 = *v9;
    goto LABEL_28;
  }
LABEL_30:
  v30 = ByteStream::readVInt(a1 + 16);
  v31 = ___Znwm(0x10u);
  *v31 = 0;
  v31[1] = 0;
  *(v31 + 2) = v30;
  if ( v30 >> 61 )
    v32 = -1;
  else
    v32 = 8LL * v30;
  *v31 = ___Znam(v32);
  *(a1 + 248) = v31;
  if ( v30 >= 1 )
  {
    v33 = 0;
    while ( 1 )
    {
      v35 = ___Znwm(8u);
      XpEntry::XpEntry(v35);
      v36 = *(a1 + 248);
      v37 = *(v36 + 12);
      if ( v37 == *(v36 + 8) )
      {
        v38 = 2 * v37 ? 2 * v37 : 5;
        if ( v37 < v38 )
          break;
      }
LABEL_36:
      v34 = *v36;
      *(v36 + 12) = v37 + 1;
      v34[v37] = v35;
      XpEntry::decode(v35, a1 + 16);
      if ( ++v33 == v30 )
        goto LABEL_57;
    }
    if ( v38 >> 61 )
      v39 = -1;
    else
      v39 = 8LL * v38;
    v40 = ___Znam(v39);
    v41 = *v36;
    v42 = (v37 - 1);
    v43 = v40;
    if ( v37 < 1 )
    {
LABEL_55:
      if ( v41 )
      {
        ___ZdaPv(v41);
        v37 = *(v36 + 12);
      }
      *v36 = v43;
      *(v36 + 8) = v38;
      goto LABEL_36;
    }
    v44 = v42 + 1;
    if ( (v42 + 1) >= 4 )
    {
      v47 = v42;
      if ( v40 >= &v41[v47 + 1] || (v21 = v40 + v47 * 8 + 8 > v41, v45 = v37, v46 = v40, !v21) )
      {
        v48 = v44 & 0x1FFFFFFFCLL;
        v49 = (v40 + 16);
        v45 = v37 - (v44 & 0xFFFFFFFC);
        v50 = &v41[v48];
        v46 = (v40 + v48 * 8);
        v51 = (v41 + 2);
        v52 = v44 & 0x1FFFFFFFCLL;
        do
        {
          v53 = *(v51 - 1);
          v54 = *v51;
          v52 -= 4;
          v51 += 2;
          *(v49 - 1) = v53;
          *v49 = v54;
          v49 += 2;
        }
        while ( v52 );
        v41 = v50;
        if ( v44 == (v44 & 0x1FFFFFFFCLL) )
          goto LABEL_54;
      }
    }
    else
    {
      v45 = v37;
      v46 = v40;
    }
    do
    {
      v55 = *v41++;
      --v45;
      *v46++ = v55;
    }
    while ( v45 > 0 );
LABEL_54:
    v41 = *v36;
    goto LABEL_55;
  }
LABEL_57:
  v56 = ByteStream::readVInt(a1 + 16);
  v57 = ___Znwm(0x10u);
  *v57 = 0;
  v57[1] = 0;
  *(v57 + 2) = v56;
  if ( v56 >> 61 )
    v58 = -1;
  else
    v58 = 8LL * v56;
  *v57 = ___Znam(v58);
  *(a1 + 256) = v57;
  if ( v56 >= 1 )
  {
    v59 = 0;
    while ( 1 )
    {
      DataReference = ByteStreamHelper::readDataReference(a1 + 16);
      v61 = *(v57 + 3);
      v62 = DataReference;
      if ( v61 != *(v57 + 2) )
        goto LABEL_83;
      v63 = 2 * v61 ? 2 * v61 : 5;
      if ( v61 >= v63 )
        goto LABEL_83;
      v64 = v63 >> 61 ? -1LL : 8LL * v63;
      v65 = ___Znam(v64);
      v66 = *v57;
      v67 = (v61 - 1);
      v68 = v65;
      if ( v61 >= 1 )
        break;
LABEL_80:
      if ( v66 )
      {
        ___ZdaPv(v66);
        v61 = *(v57 + 3);
      }
      *v57 = v68;
      *(v57 + 2) = v63;
LABEL_83:
      v81 = *v57;
      ++v59;
      *(v57 + 3) = v61 + 1;
      *(v81 + 8LL * v61) = v62;
      if ( v59 == v56 )
        goto LABEL_85;
      v57 = *(a1 + 256);
    }
    v69 = v67 + 1;
    if ( (v67 + 1) >= 4 )
    {
      v72 = v67;
      if ( v65 >= &v66[v72 + 1] || (v21 = v65 + v72 * 8 + 8 > v66, v70 = v61, v71 = v65, !v21) )
      {
        v73 = v69 & 0x1FFFFFFFCLL;
        v74 = (v65 + 16);
        v70 = v61 - (v69 & 0xFFFFFFFC);
        v75 = &v66[v73];
        v71 = (v65 + v73 * 8);
        v76 = (v66 + 2);
        v77 = v69 & 0x1FFFFFFFCLL;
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
        v66 = v75;
        if ( v69 == (v69 & 0x1FFFFFFFCLL) )
          goto LABEL_79;
      }
    }
    else
    {
      v70 = v61;
      v71 = v65;
    }
    do
    {
      v80 = *v66++;
      --v70;
      *v71++ = v80;
    }
    while ( v70 > 0 );
LABEL_79:
    v66 = *v57;
    goto LABEL_80;
  }
LABEL_85:
  v82 = ByteStream::readVInt(a1 + 16);
  v83 = ___Znwm(0x10u);
  *v83 = 0;
  v83[1] = 0;
  *(v83 + 2) = v82;
  if ( v82 >> 61 )
    v84 = -1;
  else
    v84 = 8LL * v82;
  *v83 = ___Znam(v84);
  *(a1 + 264) = v83;
  if ( v82 >= 1 )
  {
    v85 = 0;
    while ( 1 )
    {
      v87 = ___Znwm(0xCu);
      LogicMilestoneProgress::LogicMilestoneProgress(v87);
      v88 = *(a1 + 264);
      v89 = *(v88 + 12);
      if ( v89 == *(v88 + 8) )
      {
        v90 = 2 * v89 ? 2 * v89 : 5;
        if ( v89 < v90 )
          break;
      }
LABEL_91:
      v86 = *v88;
      *(v88 + 12) = v89 + 1;
      v86[v89] = v87;
      LogicMilestoneProgress::decode(v87, a1 + 16);
      if ( ++v85 == v82 )
        goto LABEL_112;
    }
    if ( v90 >> 61 )
      v91 = -1;
    else
      v91 = 8LL * v90;
    v92 = ___Znam(v91);
    v93 = *v88;
    v94 = (v89 - 1);
    v95 = v92;
    if ( v89 < 1 )
    {
LABEL_110:
      if ( v93 )
      {
        ___ZdaPv(v93);
        v89 = *(v88 + 12);
      }
      *v88 = v95;
      *(v88 + 8) = v90;
      goto LABEL_91;
    }
    v96 = v94 + 1;
    if ( (v94 + 1) >= 4 )
    {
      v99 = v94;
      if ( v92 >= &v93[v99 + 1] || (v21 = v92 + v99 * 8 + 8 > v93, v97 = v89, v98 = v92, !v21) )
      {
        v100 = v96 & 0x1FFFFFFFCLL;
        v101 = (v92 + 16);
        v97 = v89 - (v96 & 0xFFFFFFFC);
        v102 = &v93[v100];
        v98 = (v92 + v100 * 8);
        v103 = (v93 + 2);
        v104 = v96 & 0x1FFFFFFFCLL;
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
        v93 = v102;
        if ( v96 == (v96 & 0x1FFFFFFFCLL) )
          goto LABEL_109;
      }
    }
    else
    {
      v97 = v89;
      v98 = v92;
    }
    do
    {
      v107 = *v93++;
      --v97;
      *v98++ = v107;
    }
    while ( v97 > 0 );
LABEL_109:
    v93 = *v88;
    goto LABEL_110;
  }
LABEL_112:
  *(a1 + 272) = ByteStreamHelper::readDataReference(a1 + 16);
  if ( ByteStream::readBoolean(a1 + 16) )
  {
    v108 = ___Znwm(0x20u);
    PlayAgainStatus::PlayAgainStatus(v108, a1 + 16);
    *(a1 + 280) = v108;
  }
  if ( ByteStream::readBoolean(a1 + 16) )
  {
    v109 = ___Znwm(0x10u);
    LogicQuests::LogicQuests(v109, a1 + 16);
    *(a1 + 288) = v109;
  }
  *(a1 + 304) = ByteStream::readVInt(a1 + 16);
  *(a1 + 308) = ByteStream::readVInt(a1 + 16);
  if ( ByteStream::readBoolean(a1 + 16) )
  {
    v110 = ___Znwm(0x58u);
    LogicRankedMatchRoundState::LogicRankedMatchRoundState(v110, a1 + 16);
    *(a1 + 296) = v110;
  }
  *(a1 + 312) = ByteStream::readVInt(a1 + 16);
  if ( ByteStream::readBoolean(a1 + 16) )
  {
    v111 = ___Znwm(0x18u);
    ChronosTextEntry::ChronosTextEntry(v111, a1 + 16);
    *(a1 + 320) = v111;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000076FF58) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::getGameResultXp(__int64 a1)
{
  __int64 *v1; // x10
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x9
  _DWORD *v5; // x13

  v1 = *(a1 + 248);
  v2 = *(v1 + 3);
  if ( v2 < 1 )
    return 0;
  v3 = *v1;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(v3 + 8 * v4);
    if ( *v5 <= 0xCu && ((1 << *v5) & 0x1403) != 0 )
      break;
    if ( ++v4 >= v2 )
      return 0;
  }
  return v5[1];
}

//----- (00000000007ED524) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyProLeagueMessage(char a1, int a2, char a3)
{
  __int64 result; // x0
  int v5; // w8

  result = BattleEndMessage::createDummyMessage(0, (a1 & 1) == 0, 0, 1, 0, 0, a2);
  if ( (a3 & 1) != 0 )
    v5 = 3;
  else
    v5 = 0;
  *(result + 230) = 1;
  *(result + 228) = 0;
  *(result + 188) = v5;
  *(result + 164) = 0x1E00000000LL;
  *(result + 224) = 0;
  return result;
}

//----- (00000000008B301C) ----------------------------------------------------
bool __fastcall BattleEndMessage::isPsgChallenge(__int64 a1)
{
  return *(a1 + 232) == 1;
}

//----- (00000000008B429C) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyChampionshipChallengeMessage(
        int a1,
        char a2,
        int a3,
        int a4,
        char a5,
        char a6)
{
  char v6; // w23
  __int64 DummyMessage; // x21
  int v12; // w26
  int v13; // w27
  __int64 v14; // x23
  __int64 v15; // x0
  int v16; // w8
  int v17; // w8
  char v18; // w9
  _QWORD *CharacterByName; // x0
  __int64 v20; // d0
  _BYTE *v21; // x0
  _QWORD *EmoteByName; // x0
  int InstanceID; // w0
  _QWORD *v24; // x24
  _QWORD *SkinByName; // x0
  _BYTE v27[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v28[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v29[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v30[16]; // [xsp+38h] [xbp-68h] BYREF
  __int64 v31; // [xsp+48h] [xbp-58h]

  v6 = ~a2;
  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DummyMessage = BattleEndMessage::createDummyMessage(0, (a2 & 1) == 0, 0, 1, 0, 0, a3);
  if ( a1 )
    v12 = 4;
  else
    v12 = 3;
  if ( a1 )
    v13 = 2;
  else
    v13 = 1;
  if ( (v6 & 1) != 0 )
  {
    v17 = 0;
    v14 = 0;
    v18 = 0;
  }
  else
  {
    v14 = 0;
    switch ( a4 )
    {
      case 1:
      case 12:
      case 16:
      case 17:
      case 28:
        v15 = ___Znwm(0x18u);
        v14 = v15;
        v16 = 100;
        goto LABEL_12;
      case 3:
        v14 = ___Znwm(0x18u);
        String::String(v29, "DeadMariachi");
        CharacterByName = LogicDataTables::getCharacterByName(v29, 0);
        v20 = 0x100000003LL;
        *(v14 + 8) = CharacterByName;
        v21 = v29;
        *(v14 + 16) = 0;
        goto LABEL_15;
      case 6:
      case 10:
      case 14:
        v15 = ___Znwm(0x18u);
        v14 = v15;
        v16 = 1;
LABEL_12:
        *(v15 + 8) = 0;
        *v15 = a4;
        *(v15 + 4) = v16;
        *(v15 + 16) = 0;
        break;
      case 19:
        v14 = ___Znwm(0x18u);
        String::String(v30, "emoji_champie_lighter");
        EmoteByName = LogicDataTables::getEmoteByName(v30, 0);
        InstanceID = LogicData::getInstanceID(EmoteByName);
        v20 = 0x100000013LL;
        *(v14 + 16) = InstanceID;
        v21 = v30;
        *(v14 + 8) = 0;
LABEL_15:
        *v14 = v20;
        String::~String(v21);
        break;
      case 24:
        v14 = ___Znwm(0x18u);
        String::String(v28, "Roller");
        v24 = LogicDataTables::getCharacterByName(v28, 0);
        String::String(v27, "RollerPunk");
        SkinByName = LogicDataTables::getSkinByName(v27, 0);
        *(v14 + 16) = LogicData::getInstanceID(SkinByName);
        *(v14 + 8) = v24;
        *v14 = 0x100000018LL;
        String::~String(v27);
        String::~String(v28);
        break;
      default:
        break;
    }
    v18 = a5 & 1;
    v17 = 12;
  }
  *(DummyMessage + 232) = a1;
  *(DummyMessage + 208) = v14;
  *(DummyMessage + 236) = v18;
  *(DummyMessage + 192) = v17;
  *(DummyMessage + 196) = v13;
  *(DummyMessage + 200) = v12;
  *(DummyMessage + 164) = 0;
  *(DummyMessage + 228) = 0;
  *(DummyMessage + 224) = 0;
  *(DummyMessage + 204) = a6 & 1;
  return DummyMessage;
}

//----- (00000000008FC318) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyRaidBossMessage(char a1, int a2)
{
  __int64 v4; // x19
  _BOOL4 v5; // w23
  __int64 Table; // x0
  _BOOL4 ***v7; // x21
  _BOOL4 *v8; // x22
  _BOOL4 **v9; // x0
  int v10; // w8

  v4 = ___Znwm(0x148u);
  v5 = (a1 & 1) == 0;
  PiranhaMessage::PiranhaMessage(v4, 0, 8000);
  *v4 = off_D39EE8;
  *(v4 + 208) = 0;
  *(v4 + 216) = 0;
  *(v4 + 223) = 0;
  *(v4 + 236) = 0;
  *(v4 + 320) = 0;
  *(v4 + 304) = 0;
  *(v4 + 136) = 0;
  *(v4 + 144) = 0;
  *(v4 + 160) = 0u;
  *(v4 + 176) = 0u;
  *(v4 + 189) = 0u;
  *(v4 + 232) = -1;
  *(v4 + 240) = 0u;
  *(v4 + 256) = 0u;
  *(v4 + 272) = 0u;
  *(v4 + 288) = 0u;
  *(v4 + 152) = 6;
  *(v4 + 156) = v5;
  *(v4 + 312) = -1;
  Table = LogicDataTables::getTable(28);
  *(v4 + 272) = (*(*Table + 40LL))(Table, 0);
  *(v4 + 288) = BattleEndMessage::createDummyQuests(a2);
  *(v4 + 240) = BattleEndMessage::createDummyCoopPlayers(a2);
  *(v4 + 184) = 7;
  v7 = ___Znwm(0x10u);
  v8 = ___Znwm(8u);
  *v8 = v5;
  v8[1] = 10;
  v9 = ___Znam(40);
  *v7 = v9;
  *v9 = v8;
  if ( (a1 & 1) != 0 )
    v10 = 50;
  else
    v10 = 10;
  *(v4 + 248) = v7;
  v7[1] = 0x100000005LL;
  *(v4 + 160) = v10;
  BattleEndMessage::setDummyMilestoneProgress(v4);
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D39EE8: using guessed type void (__fastcall *off_D39EE8[2])(PiranhaMessage *__hidden this);

//----- (00000000009295BC) ----------------------------------------------------
unsigned int *__fastcall BattleEndMessage::encode(__int64 a1)
{
  __int64 v2; // x21
  __int64 i; // x22
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 j; // x22
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 k; // x22
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 m; // x22
  unsigned int *v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  unsigned int *result; // x0

  PiranhaMessage::encode();
  ByteStream::writeLongLong(a1 + 16, *(a1 + 136));
  ByteStream::writeLongLong(a1 + 16, *(a1 + 144));
  ByteStream::writeVInt(a1 + 16, *(a1 + 152));
  ByteStream::writeVInt(a1 + 16, *(a1 + 156));
  ByteStream::writeVInt(a1 + 16, *(a1 + 160));
  ByteStream::writeVInt(a1 + 16, *(a1 + 164));
  ByteStream::writeVInt(a1 + 16, *(a1 + 168));
  ByteStream::writeVInt(a1 + 16, *(a1 + 172));
  ByteStream::writeVInt(a1 + 16, *(a1 + 176));
  ByteStream::writeVInt(a1 + 16, *(a1 + 180));
  ByteStream::writeVInt(a1 + 16, *(a1 + 184));
  ByteStream::writeVInt(a1 + 16, *(a1 + 188));
  ByteStream::writeVInt(a1 + 16, *(a1 + 192));
  if ( *(a1 + 208) )
  {
    ByteStream::writeBoolean(a1 + 16, 1);
    LogicGemOffer::encode(*(a1 + 208), (a1 + 16));
  }
  else
  {
    ByteStream::writeBoolean(a1 + 16, 0);
  }
  ByteStream::writeVInt(a1 + 16, *(a1 + 196));
  ByteStream::writeVInt(a1 + 16, *(a1 + 200));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 204));
  ByteStream::writeVInt(a1 + 16, *(a1 + 216));
  ByteStream::writeVInt(a1 + 16, *(a1 + 220));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 224));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 225));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 226));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 227));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 228));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 229));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 230));
  ByteStream::writeVInt(a1 + 16, *(a1 + 232));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 236));
  v2 = *(*(a1 + 240) + 12LL);
  ByteStream::writeVInt(a1 + 16, *(*(a1 + 240) + 12LL));
  if ( v2 >= 1 )
  {
    for ( i = 0; i != v2; ++i )
      PlayerEntry::encode(*(**(a1 + 240) + 8 * i), (a1 + 16));
  }
  v4 = *(a1 + 248);
  if ( v4 )
  {
    v5 = *(v4 + 12);
    ByteStream::writeVInt(a1 + 16, *(v4 + 12));
    if ( v5 >= 1 )
    {
      for ( j = 0; j != v5; ++j )
        XpEntry::encode(*(**(a1 + 248) + 8 * j), a1 + 16);
    }
    v7 = *(a1 + 256);
    if ( v7 )
    {
LABEL_12:
      v8 = *(v7 + 12);
      ByteStream::writeVInt(a1 + 16, *(v7 + 12));
      if ( v8 >= 1 )
      {
        for ( k = 0; k != v8; ++k )
          ByteStreamHelper::writeDataReference((a1 + 16), *(**(a1 + 256) + 8 * k));
      }
      v10 = *(a1 + 264);
      if ( v10 )
        goto LABEL_16;
LABEL_22:
      ByteStream::writeVInt(a1 + 16, 0);
      goto LABEL_23;
    }
  }
  else
  {
    ByteStream::writeVInt(a1 + 16, 0);
    v7 = *(a1 + 256);
    if ( v7 )
      goto LABEL_12;
  }
  ByteStream::writeVInt(a1 + 16, 0);
  v10 = *(a1 + 264);
  if ( !v10 )
    goto LABEL_22;
LABEL_16:
  v11 = *(v10 + 12);
  ByteStream::writeVInt(a1 + 16, *(v10 + 12));
  if ( v11 >= 1 )
  {
    for ( m = 0; m != v11; ++m )
      LogicMilestoneProgress::encode(*(**(a1 + 264) + 8 * m), a1 + 16);
  }
LABEL_23:
  ByteStreamHelper::writeDataReference((a1 + 16), *(a1 + 272));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 280) != 0);
  v13 = *(a1 + 280);
  if ( v13 )
    PlayAgainStatus::encode(v13, a1 + 16);
  ByteStream::writeBoolean(a1 + 16, *(a1 + 288) != 0);
  v14 = *(a1 + 288);
  if ( v14 )
    LogicQuests::encode(v14, (a1 + 16));
  ByteStream::writeVInt(a1 + 16, *(a1 + 304));
  ByteStream::writeVInt(a1 + 16, *(a1 + 308));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 296) != 0);
  v15 = *(a1 + 296);
  if ( v15 )
    LogicRankedMatchRoundState::encode(v15, a1 + 16);
  ByteStream::writeVInt(a1 + 16, *(a1 + 312));
  ByteStream::writeBoolean(a1 + 16, *(a1 + 320) != 0);
  result = *(a1 + 320);
  if ( result )
    return ChronosTextEntry::encode(result, a1 + 16);
  return result;
}

//----- (000000000092ED70) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyTeamDeathmatchMessage(int a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v9; // x19
  __int64 Table; // x0
  _QWORD *v11; // x24
  _QWORD *v12; // x20
  _QWORD *v13; // x0
  unsigned __int64 *v14; // x20
  int PlayerCount; // w0
  int v16; // w24
  int v17; // w25
  unsigned __int64 v18; // x8
  __int64 v19; // x26
  __int64 Player; // x0
  __int64 Name; // x0
  __int64 v22; // x27
  bool v23; // w28
  __int64 v24; // x8
  int v25; // w10
  int v26; // w28
  int v27; // w22
  __int64 v28; // x0
  unsigned __int64 v29; // x0
  __int64 *v30; // x8
  __int64 v31; // x9
  unsigned __int64 v32; // x27
  __int64 v33; // x11
  int v34; // w9
  _QWORD *v35; // x10
  __int64 v36; // x9
  bool v37; // cc
  __int64 v38; // x10
  _OWORD *v39; // x14
  __int64 *v40; // x13
  __int128 *v41; // x8
  __int64 v42; // x15
  __int128 v43; // q0
  __int128 v44; // q1
  __int64 v45; // t1
  __int64 v46; // x21
  __int64 DefaultDisplayData; // x22
  __int64 HeroByIndex; // x0
  int v49; // w9
  int v50; // w23
  int v51; // w24
  __int64 v52; // x0
  unsigned __int64 v53; // x0
  __int64 *v54; // x8
  __int64 v55; // x9
  unsigned __int64 v56; // x22
  __int64 v57; // x11
  int v58; // w9
  _QWORD *v59; // x10
  __int64 v60; // x9
  __int64 v61; // x10
  _OWORD *v62; // x14
  __int64 *v63; // x13
  __int128 *v64; // x8
  __int64 v65; // x15
  __int128 v66; // q0
  __int128 v67; // q1
  __int64 v68; // t1
  unsigned __int64 v69; // x8
  __int64 v70; // x21
  __int64 v71; // x22
  __int64 v72; // x0
  int v73; // w9
  int v74; // w23
  int v75; // w24
  __int64 v76; // x0
  unsigned __int64 v77; // x0
  __int64 *v78; // x8
  __int64 v79; // x9
  unsigned __int64 v80; // x22
  __int64 v81; // x11
  int v82; // w9
  _QWORD *v83; // x10
  __int64 v84; // x9
  __int64 v85; // x10
  _OWORD *v86; // x14
  __int64 *v87; // x13
  __int128 *v88; // x8
  __int64 v89; // x15
  __int128 v90; // q0
  __int128 v91; // q1
  __int64 v92; // t1
  unsigned __int64 v93; // x8
  _BYTE v96[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v97[16]; // [xsp+28h] [xbp-78h] BYREF
  __int64 v98; // [xsp+38h] [xbp-68h]

  v98 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = ___Znwm(0x148u);
  PiranhaMessage::PiranhaMessage(v9, 0, 8000);
  *v9 = off_D39EE8;
  *(v9 + 208) = 0;
  *(v9 + 216) = 0;
  *(v9 + 223) = 0;
  *(v9 + 236) = 0;
  *(v9 + 320) = 0;
  *(v9 + 304) = 0;
  *(v9 + 136) = 0;
  *(v9 + 144) = 0;
  *(v9 + 232) = -1;
  *(v9 + 312) = -1;
  *(v9 + 160) = 0u;
  *(v9 + 176) = 0u;
  *(v9 + 189) = 0u;
  *(v9 + 240) = 0u;
  *(v9 + 256) = 0u;
  *(v9 + 272) = 0u;
  *(v9 + 288) = 0u;
  *(v9 + 152) = 5;
  *(v9 + 156) = a1;
  *(v9 + 228) = 1;
  *(v9 + 160) = 34;
  Table = LogicDataTables::getTable(28);
  *(v9 + 272) = (*(*Table + 40LL))(Table, 0);
  *(v9 + 288) = BattleEndMessage::createDummyQuests(a5);
  v11 = ___Znwm(0x10u);
  *(v9 + 164) = 15 - 5 * a1;
  v12 = ___Znwm(8u);
  *v12 = 0x300000000LL;
  v13 = ___Znam(40);
  *v11 = v13;
  *v13 = v12;
  v11[1] = 0x100000005LL;
  *(v9 + 248) = v11;
  v14 = ___Znwm(0x10u);
  *v14 = 0;
  v14[1] = 0;
  if ( !a2 )
  {
    v46 = ___Znwm(0x38u);
    String::String(v97, "Dude1");
    DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v97);
    HeroByIndex = LogicDataTables::getHeroByIndex(0);
    v49 = *(v14 + 2);
    v50 = *(v14 + 3);
    *(v46 + 40) = 0;
    *(v46 + 48) = DefaultDisplayData;
    *v46 = 1;
    *(v46 + 2) = 0;
    *(v46 + 8) = HeroByIndex;
    *(v46 + 16) = 0;
    *(v46 + 24) = xmmword_B9A7D0;
    if ( v50 != v49 )
      goto LABEL_50;
    v51 = 2 * v50 ? 2 * v50 : 5;
    if ( v50 >= v51 )
      goto LABEL_50;
    if ( v51 >> 61 )
      v52 = -1;
    else
      v52 = 8LL * v51;
    v53 = ___Znam(v52);
    v54 = *v14;
    v55 = (v50 - 1);
    v56 = v53;
    if ( v50 < 1 )
    {
LABEL_47:
      if ( v54 )
      {
        ___ZdaPv(v54);
        v50 = *(v14 + 3);
      }
      *v14 = v56;
      *(v14 + 2) = v51;
LABEL_50:
      v69 = *v14;
      *(v14 + 3) = v50 + 1;
      *(v69 + 8LL * v50) = v46;
      String::~String(v97);
      v70 = ___Znwm(0x38u);
      String::String(v96, "Dude2");
      v71 = LogicDataTables::createDefaultDisplayData(v96);
      v72 = LogicDataTables::getHeroByIndex(1);
      v73 = *(v14 + 2);
      v74 = *(v14 + 3);
      *(v70 + 40) = 0;
      *(v70 + 48) = v71;
      *v70 = 0;
      *(v70 + 2) = 0;
      *(v70 + 8) = v72;
      *(v70 + 16) = 0;
      *(v70 + 24) = xmmword_B9A7E0;
      if ( v74 != v73 || (2 * v74 ? (v75 = 2 * v74) : (v75 = 5), v74 >= v75) )
      {
LABEL_71:
        v93 = *v14;
        *(v14 + 3) = v74 + 1;
        *(v93 + 8LL * v74) = v70;
        String::~String(v96);
        goto LABEL_72;
      }
      if ( v75 >> 61 )
        v76 = -1;
      else
        v76 = 8LL * v75;
      v77 = ___Znam(v76);
      v78 = *v14;
      v79 = (v74 - 1);
      v80 = v77;
      if ( v74 < 1 )
      {
LABEL_68:
        if ( v78 )
        {
          ___ZdaPv(v78);
          v74 = *(v14 + 3);
        }
        *v14 = v80;
        *(v14 + 2) = v75;
        goto LABEL_71;
      }
      v81 = v79 + 1;
      if ( (v79 + 1) >= 4 )
      {
        v84 = 8 * v79 + 8;
        if ( v77 >= v78 + v84 || (v37 = v77 + v84 > v78, v82 = v74, v83 = v77, !v37) )
        {
          v85 = v81 & 0x1FFFFFFFCLL;
          v86 = (v77 + 16);
          v82 = v74 - (v81 & 0xFFFFFFFC);
          v87 = &v78[v85];
          v83 = (v77 + v85 * 8);
          v88 = (v78 + 2);
          v89 = v81 & 0x1FFFFFFFCLL;
          do
          {
            v90 = *(v88 - 1);
            v91 = *v88;
            v89 -= 4;
            v88 += 2;
            *(v86 - 1) = v90;
            *v86 = v91;
            v86 += 2;
          }
          while ( v89 );
          v78 = v87;
          if ( v81 == (v81 & 0x1FFFFFFFCLL) )
            goto LABEL_67;
        }
      }
      else
      {
        v82 = v74;
        v83 = v77;
      }
      do
      {
        v92 = *v78++;
        --v82;
        *v83++ = v92;
      }
      while ( v82 > 0 );
LABEL_67:
      v78 = *v14;
      goto LABEL_68;
    }
    v57 = v55 + 1;
    if ( (v55 + 1) >= 4 )
    {
      v60 = 8 * v55 + 8;
      if ( v53 >= v54 + v60 || (v37 = v53 + v60 > v54, v58 = v50, v59 = v53, !v37) )
      {
        v61 = v57 & 0x1FFFFFFFCLL;
        v62 = (v53 + 16);
        v58 = v50 - (v57 & 0xFFFFFFFC);
        v63 = &v54[v61];
        v59 = (v53 + v61 * 8);
        v64 = (v54 + 2);
        v65 = v57 & 0x1FFFFFFFCLL;
        do
        {
          v66 = *(v64 - 1);
          v67 = *v64;
          v65 -= 4;
          v64 += 2;
          *(v62 - 1) = v66;
          *v62 = v67;
          v62 += 2;
        }
        while ( v65 );
        v54 = v63;
        if ( v57 == (v57 & 0x1FFFFFFFCLL) )
          goto LABEL_46;
      }
    }
    else
    {
      v58 = v50;
      v59 = v53;
    }
    do
    {
      v68 = *v54++;
      --v58;
      *v59++ = v68;
    }
    while ( v58 > 0 );
LABEL_46:
    v54 = *v14;
    goto LABEL_47;
  }
  PlayerCount = LogicBattleModeServer::getPlayerCount(a2);
  if ( PlayerCount >= 1 )
  {
    v16 = PlayerCount;
    v17 = 0;
    while ( 1 )
    {
      if ( !LogicBattleModeServer::getPlayer(a2, v17) || *(LogicBattleModeServer::getPlayer(a2, v17) + 12) != a4 )
        goto LABEL_6;
      v19 = ___Znwm(0x38u);
      Player = LogicBattleModeServer::getPlayer(a2, v17);
      Name = LogicPlayer::getName(Player);
      v22 = LogicDataTables::createDefaultDisplayData(Name);
      v23 = *(LogicBattleModeServer::getPlayer(a2, v17) + 12) != a4;
      v24 = *(LogicBattleModeServer::getPlayer(a2, v17) + 56);
      *(v19 + 1) = v23;
      v25 = *(v14 + 2);
      v26 = *(v14 + 3);
      *(v19 + 8) = v24;
      *(v19 + 16) = 0;
      *(v19 + 40) = 0;
      *(v19 + 48) = v22;
      *v19 = v17 == a3;
      *(v19 + 2) = 0;
      *(v19 + 24) = -4294967173LL;
      *(v19 + 32) = 2;
      *(v19 + 36) = v17 + 1;
      if ( v26 == v25 )
      {
        v27 = 2 * v26 ? 2 * v26 : 5;
        if ( v26 < v27 )
          break;
      }
LABEL_5:
      v18 = *v14;
      *(v14 + 3) = v26 + 1;
      *(v18 + 8LL * v26) = v19;
LABEL_6:
      if ( ++v17 == v16 )
        goto LABEL_72;
    }
    if ( v27 >> 61 )
      v28 = -1;
    else
      v28 = 8LL * v27;
    v29 = ___Znam(v28);
    v30 = *v14;
    v31 = (v26 - 1);
    v32 = v29;
    if ( v26 < 1 )
    {
LABEL_27:
      if ( v30 )
      {
        ___ZdaPv(v30);
        v26 = *(v14 + 3);
      }
      *v14 = v32;
      *(v14 + 2) = v27;
      goto LABEL_5;
    }
    v33 = v31 + 1;
    if ( (v31 + 1) >= 4 )
    {
      v36 = v31;
      if ( v29 >= &v30[v36 + 1] || (v37 = v29 + v36 * 8 + 8 > v30, v34 = v26, v35 = v29, !v37) )
      {
        v38 = v33 & 0x1FFFFFFFCLL;
        v39 = (v29 + 16);
        v34 = v26 - (v33 & 0xFFFFFFFC);
        v40 = &v30[v38];
        v35 = (v29 + v38 * 8);
        v41 = (v30 + 2);
        v42 = v33 & 0x1FFFFFFFCLL;
        do
        {
          v43 = *(v41 - 1);
          v44 = *v41;
          v42 -= 4;
          v41 += 2;
          *(v39 - 1) = v43;
          *v39 = v44;
          v39 += 2;
        }
        while ( v42 );
        v30 = v40;
        if ( v33 == (v33 & 0x1FFFFFFFCLL) )
          goto LABEL_26;
      }
    }
    else
    {
      v34 = v26;
      v35 = v29;
    }
    do
    {
      v45 = *v30++;
      --v34;
      *v35++ = v45;
    }
    while ( v34 > 0 );
LABEL_26:
    v30 = *v14;
    goto LABEL_27;
  }
LABEL_72:
  *(v9 + 240) = v14;
  BattleEndMessage::setDummyMilestoneProgress(v9);
  return v9;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9A7D0: using guessed type __int128 xmmword_B9A7D0;
// B9A7E0: using guessed type __int128 xmmword_B9A7E0;
// D39EE8: using guessed type void (__fastcall *off_D39EE8[2])(PiranhaMessage *__hidden this);

//----- (000000000095BED0) ----------------------------------------------------
__int64 __fastcall BattleEndMessage::createDummyRankedMessage(char a1, int a2, int a3, int a4, int a5)
{
  __int64 DummyMessage; // x19
  __int64 v9; // x22
  int v10; // w8
  int v11; // w8
  int v12; // w9
  _QWORD *v13; // x23
  __int64 Table; // x23
  __int64 v15; // x24
  __int64 v16; // x25
  _QWORD *v17; // x26
  __int64 v18; // x27
  __int64 v19; // x27
  int InstanceID; // w0
  __int64 v21; // x23
  __int64 v22; // x24
  _QWORD *v23; // x25
  __int64 v24; // x26
  __int64 v25; // x26
  _QWORD *SkinByName; // x24
  _QWORD *v27; // x23
  __int64 v28; // x26
  __int64 v29; // x0
  __int64 v30; // x27
  _QWORD *v31; // x26
  __int64 v32; // x24
  _QWORD *v33; // x0
  int v34; // w8
  int v35; // w9
  __int128 v36; // q0
  int v38; // w8
  __int64 v40; // [xsp+8h] [xbp-98h]
  int v41; // [xsp+14h] [xbp-8Ch]
  _BYTE v42[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v43[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v44[16]; // [xsp+38h] [xbp-68h] BYREF
  __int64 v45; // [xsp+48h] [xbp-58h]

  v45 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DummyMessage = BattleEndMessage::createDummyMessage(0, (a1 & 1) == 0, 0, 1, 0, 0, a2);
  v9 = ___Znwm(0x58u);
  LogicRankedMatchRoundState::LogicRankedMatchRoundState(v9);
  v11 = a5 - (v10 & 0xFFFFFFFC);
  v12 = a5 / 4 % 3;
  *(v9 + 12) = 1;
  switch ( v11 )
  {
    case 3:
      v36 = xmmword_B9A820;
      break;
    case 2:
      v36 = xmmword_B9A830;
      break;
    case 1:
      v41 = a5 / 4 % 3;
      *(v9 + 20) = xmmword_B9A840;
      v13 = ___Znwm(0x10u);
      LogicRankRewardConfig::LogicRankRewardConfig(v13);
      v13[1] = 0x4D200000004LL;
      LogicRankedMatchRoundState::setUnlockedSeasonEndReward(v9, v13);
      Table = LogicDataTables::getTable(28);
      String::String(v44, "rank01");
      v15 = (*(*Table + 48LL))(Table, v44, 0);
      String::~String(v44);
      if ( v15 )
      {
        v16 = ___Znwm(0x18u);
        LogicPlayerRewardData::LogicPlayerRewardData(v16);
        *(v16 + 16) = 4;
        v17 = ___Znwm(0x18u);
        LogicRewardConfig::LogicRewardConfig(v17);
        v18 = ___Znwm(0x10u);
        LogicCondition::LogicCondition(v18, 2, 4);
        LogicRewardConfig::setCondition(v17, v18);
        v19 = ___Znwm(0x18u);
        InstanceID = LogicData::getInstanceID(v15);
        *(v19 + 8) = 0;
        *(v19 + 16) = InstanceID;
        *v19 = 0x100000019LL;
        LogicRewardConfig::setReward(v17, v19);
        LogicPlayerRewardData::setRewardConfig(v16, v17);
        LogicRankedMatchRoundState::addMidSeasonRewardData(v9, v16);
      }
      String::String(v43, "rank02");
      v21 = (*(*Table + 48LL))(Table, v43, 0);
      String::~String(v43);
      if ( v21 )
      {
        v22 = ___Znwm(0x18u);
        LogicPlayerRewardData::LogicPlayerRewardData(v22);
        *(v22 + 16) = 4;
        v23 = ___Znwm(0x18u);
        LogicRewardConfig::LogicRewardConfig(v23);
        v24 = ___Znwm(0x10u);
        LogicCondition::LogicCondition(v24, 2, 7);
        LogicRewardConfig::setCondition(v23, v24);
        v25 = ___Znwm(0x18u);
        *(v25 + 16) = LogicData::getInstanceID(v21);
        *(v25 + 8) = 0;
        *v25 = 0x100000019LL;
        LogicRewardConfig::setReward(v23, v25);
        LogicPlayerRewardData::setRewardConfig(v22, v23);
        LogicRankedMatchRoundState::addMidSeasonRewardData(v9, v22);
      }
      String::String(v42, "ArtilleryDudeSmuggler");
      SkinByName = LogicDataTables::getSkinByName(v42, 0);
      String::~String(v42);
      if ( SkinByName )
      {
        v40 = ___Znwm(0x18u);
        LogicPlayerRewardData::LogicPlayerRewardData(v40);
        *(v40 + 16) = 5;
        v27 = ___Znwm(0x18u);
        LogicRewardConfig::LogicRewardConfig(v27);
        v28 = ___Znwm(0x10u);
        LogicCondition::LogicCondition(v28, 1, 16);
        LogicRewardConfig::setCondition(v27, v28);
        v29 = ___Znwm(0x18u);
        v30 = *(SkinByName[21] + 88LL);
        v31 = v29;
        *(v29 + 16) = LogicData::getInstanceID(SkinByName);
        v31[1] = v30;
        *v31 = 0x10000001ALL;
        LogicRewardConfig::setReward(v27, v31);
        LogicPlayerRewardData::setRewardConfig(v40, v27);
        LogicRankedMatchRoundState::addMidSeasonRewardData(v9, v40);
        v32 = ___Znwm(0x18u);
        LogicPlayerRewardData::LogicPlayerRewardData(v32);
        *(v32 + 16) = 2;
        v33 = LogicRewardConfig::copy(v27);
        LogicPlayerRewardData::setRewardConfig(v32, v33);
        LogicRankedMatchRoundState::addMidSeasonRewardDataBefore(v9, v32);
      }
      v12 = v41;
      v34 = *(v9 + 20);
      if ( !v41 )
        goto LABEL_11;
LABEL_16:
      if ( v12 == 1 )
        v35 = ++v34;
      else
        v35 = v34 + 1;
      goto LABEL_19;
    default:
      v36 = xmmword_B9A850;
      break;
  }
  *(v9 + 20) = v36;
  v34 = *(v9 + 20);
  if ( v12 )
    goto LABEL_16;
LABEL_11:
  v35 = v34;
LABEL_19:
  *(v9 + 16) = v34;
  if ( a4 < 2 && a3 < 2 )
    v38 = a3 + a4 + 1;
  else
    v38 = 0;
  *(v9 + 8) = v35;
  *(v9 + 36) = a3;
  *(v9 + 40) = a4;
  *(v9 + 44) = v38;
  if ( v38 >= 1 )
    *(v9 + 48) = 5;
  *(DummyMessage + 296) = v9;
  *(DummyMessage + 164) = 0;
  *(DummyMessage + 228) = 0;
  *(DummyMessage + 224) = 0;
  return DummyMessage;
}
// 95BF68: variable 'v10' is possibly undefined
// B9A820: using guessed type __int128 xmmword_B9A820;
// B9A830: using guessed type __int128 xmmword_B9A830;
// B9A840: using guessed type __int128 xmmword_B9A840;
// B9A850: using guessed type __int128 xmmword_B9A850;

//----- (0000000000A352B0) ----------------------------------------------------
void __fastcall BattleEndMessage::~BattleEndMessage(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
