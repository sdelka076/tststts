//
// Group: LogicClientAvatar
// Total functions: 91
//

//----- (0000000000194800) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getAvatarUserLevelTier(__int64 a1)
{
  int v1; // w8

  v1 = *(a1 + 152);
  if ( v1 > 10000 )
    return 3;
  if ( v1 <= 1000 )
    return v1 > 0;
  return 2;
}

//----- (0000000000194ACC) ----------------------------------------------------
void __fastcall LogicClientAvatar::validateCommodityType(__int64 a1, unsigned int a2)
{
  if ( a2 >= 8 )
    Debugger::error("LogicClientAvatar::validateCommodityType.");
}

//----- (00000000001B9688) ----------------------------------------------------
__int64 LogicClientAvatar::getOfflineAvatarIDHigh()
{
  return 1111;
}

//----- (00000000001BF950) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setDiamonds(__int64 result, int a2)
{
  *(result + 144) = a2;
  return result;
}

//----- (00000000001CD378) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setId(__int64 result, _QWORD *a2)
{
  *(result + 28) = *a2;
  return result;
}

//----- (00000000002285D4) ----------------------------------------------------
__int64 LogicClientAvatar::getOfflineAvatarIDLow()
{
  return 2222;
}

//----- (00000000002326A8) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setNameSetByUser(__int64 result, char a2)
{
  *(result + 192) = a2 & 1;
  return result;
}

//----- (000000000023F03C) ----------------------------------------------------
bool __fastcall LogicClientAvatar::isItemSelected(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x22
  __int64 v5; // x21
  __int64 v6; // x23

  v2 = *(a1 + 120);
  v3 = *(v2 + 12);
  if ( v3 < 1 )
    return 0;
  v5 = 0;
  v6 = 0;
  while ( !LogicData::equals(**(*v2 + 8 * v6), a2) )
  {
    ++v6;
    v5 += 0x100000000LL;
    if ( v3 == v6 )
      return 0;
  }
  return v6 != -1 && *(*(*v2 + (v5 >> 29)) + 8LL) == 2;
}

//----- (000000000023F7D8) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getHomeId(__int64 a1)
{
  return a1 + 44;
}

//----- (00000000002585DC) ----------------------------------------------------
// Alternative name is '_ZN17LogicClientAvatarC1Ev'
__int64 __fastcall LogicClientAvatar::LogicClientAvatar(__int64 a1)
{
  LogicAvatarChangeListener *v2; // x20
  _QWORD *v3; // x20
  _QWORD *v4; // x20
  _QWORD *v5; // x20
  _QWORD *v6; // x20
  _QWORD *v7; // x20
  _QWORD *v8; // x20
  _QWORD *v9; // x20
  __int64 *v10; // x20
  __int64 result; // x0

  LogicAvatar::LogicAvatar(a1);
  *a1 = off_D2C898;
  LogicLong::LogicLong((a1 + 28));
  LogicLong::LogicLong((a1 + 36));
  LogicLong::LogicLong((a1 + 44));
  String::String((a1 + 56));
  *(a1 + 160) = 0;
  *(a1 + 28) = 0;
  *(a1 + 44) = 0;
  *(a1 + 120) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 36) = 0;
  String::operator=(a1 + 56, str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9721);
  *(a1 + 192) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  *(a1 + 196) = 0xFFFFFFFFLL;
  *(a1 + 168) = 0;
  v2 = ___Znwm(8u);
  LogicAvatarChangeListener::LogicAvatarChangeListener(v2);
  *(a1 + 160) = v2;
  v3 = ___Znwm(0x10u);
  *v3 = 0;
  v3[1] = 8;
  *v3 = ___Znam(64);
  *(a1 + 72) = v3;
  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 8;
  *v4 = ___Znam(64);
  *(a1 + 80) = v4;
  v5 = ___Znwm(0x10u);
  *v5 = 0;
  v5[1] = 8;
  *v5 = ___Znam(64);
  *(a1 + 88) = v5;
  v6 = ___Znwm(0x10u);
  *v6 = 0;
  v6[1] = 8;
  *v6 = ___Znam(64);
  *(a1 + 96) = v6;
  v7 = ___Znwm(0x10u);
  *v7 = 0;
  v7[1] = 8;
  *v7 = ___Znam(64);
  *(a1 + 104) = v7;
  v8 = ___Znwm(0x10u);
  *v8 = 0;
  v8[1] = 8;
  *v8 = ___Znam(64);
  *(a1 + 112) = v8;
  v9 = ___Znwm(0x10u);
  *v9 = 0;
  v9[1] = 8;
  *v9 = ___Znam(64);
  *(a1 + 120) = v9;
  v10 = ___Znwm(0x10u);
  *v10 = 0;
  v10[1] = 8;
  result = ___Znam(64);
  *v10 = result;
  *(a1 + 128) = v10;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall _Znam(_QWORD);
// 593A58: using guessed type LogicAvatarChangeListener *LogicAvatarChangeListener::LogicAvatarChangeListener(LogicAvatarChangeListener *__hidden this);
// 5D5380: using guessed type LogicAvatar *LogicAvatar::LogicAvatar(LogicAvatar *__hidden this);
// 69AD50: using guessed type String *String::String(String *__hidden this);
// 8F1C64: using guessed type LogicLong *LogicLong::LogicLong(LogicLong *__hidden this);
// D2C898: using guessed type void (__fastcall *off_D2C898[2])(LogicClientAvatar *__hidden this);

//----- (000000000025ACBC) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::commodityValueChanged(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 160);
  if ( result )
    return (*(*result + 56LL))(result);
  return result;
}

//----- (0000000000261738) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getLoseCount(__int64 a1)
{
  return *(a1 + 176);
}

//----- (00000000002626C8) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getChangeListener(__int64 a1)
{
  return *(a1 + 160);
}

//----- (000000000029F288) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setBattleCount(__int64 result, int a2)
{
  *(result + 168) = a2;
  return result;
}

//----- (00000000002A89E8) ----------------------------------------------------
__int64 LogicClientAvatar::getFriendsListLastOpenedTime()
{
  return 0;
}

//----- (00000000002B9B74) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getHeroLevel(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x22
  __int64 v5; // x21
  __int64 v6; // x23

  v2 = *(a1 + 112);
  v3 = *(v2 + 12);
  if ( v3 < 1 )
    return 1;
  v5 = 0;
  v6 = 0;
  while ( !LogicData::equals(**(*v2 + 8 * v6), a2) )
  {
    ++v6;
    v5 += 0x100000000LL;
    if ( v3 == v6 )
      return 1;
  }
  if ( v6 == -1 )
    return 1;
  else
    return (*(*(*v2 + (v5 >> 29)) + 8LL) + 1);
}

//----- (00000000002BF400) ----------------------------------------------------
bool __fastcall LogicClientAvatar::hasName(__int64 a1)
{
  return *(a1 + 56) != 0;
}

//----- (000000000032922C) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getCommodityCount(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // x20
  __int64 v7; // x22
  __int64 v8; // x21
  __int64 v9; // x23

  if ( a2 >= 8 )
    Debugger::error("LogicClientAvatar::validateCommodityType.");
  v6 = *(a1 + 8LL * a2 + 72);
  v7 = *(v6 + 12);
  if ( v7 < 1 )
    return 0;
  v8 = 0;
  v9 = 0;
  while ( !LogicData::equals(**(*v6 + 8 * v9), a3) )
  {
    ++v9;
    v8 += 0x100000000LL;
    if ( v7 == v9 )
      return 0;
  }
  if ( v9 == -1 )
    return 0;
  else
    return *(*(*v6 + (v8 >> 29)) + 8LL);
}

//----- (00000000003297F8) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getAccountId(__int64 a1)
{
  return a1 + 36;
}

//----- (000000000035CA24) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getWinCount(__int64 a1)
{
  return *(a1 + 172);
}

//----- (0000000000393AB0) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getHeroLvlUpMaterial(__int64 a1)
{
  __int64 HeroLvlUpMaterialData; // x0
  __int64 v3; // x20
  __int64 v4; // x22
  __int64 v5; // x19
  __int64 v6; // x21
  __int64 v7; // x23

  HeroLvlUpMaterialData = LogicDataTables::getHeroLvlUpMaterialData();
  v3 = *(a1 + 72);
  v4 = *(v3 + 12);
  if ( v4 < 1 )
    return 0;
  v5 = HeroLvlUpMaterialData;
  v6 = 0;
  v7 = 0;
  while ( !LogicData::equals(**(*v3 + 8 * v7), v5) )
  {
    ++v7;
    v6 += 0x100000000LL;
    if ( v4 == v7 )
      return 0;
  }
  if ( v7 == -1 )
    return 0;
  else
    return *(*(*v3 + (v6 >> 29)) + 8LL);
}

//----- (0000000000396234) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getHeroPower(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x22
  __int64 v5; // x21
  __int64 v6; // x23

  v2 = *(a1 + 104);
  v3 = *(v2 + 12);
  if ( v3 < 1 )
    return 0;
  v5 = 0;
  v6 = 0;
  while ( !LogicData::equals(**(*v2 + 8 * v6), a2) )
  {
    ++v6;
    v5 += 0x100000000LL;
    if ( v3 == v6 )
      return 0;
  }
  if ( v6 == -1 )
    return 0;
  else
    return *(*(*v2 + (v5 >> 29)) + 8LL);
}

//----- (00000000003B67D8) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getId(__int64 a1)
{
  return a1 + 28;
}

//----- (00000000003ED900) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::commodityCountSetHelper(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned __int64 *v5; // x26
  __int64 v9; // x24
  __int64 v12; // x25
  __int64 v13; // x27
  __int64 v14; // x24
  int v15; // w27
  int v16; // w28
  __int64 v17; // x0
  unsigned __int64 v18; // x0
  __int64 *v19; // x8
  __int64 v20; // x9
  unsigned __int64 v21; // x25
  __int64 v22; // x11
  int v23; // w9
  _QWORD *v24; // x10
  __int64 v25; // x9
  bool v26; // cc
  __int64 v27; // x10
  _OWORD *v28; // x14
  __int64 *v29; // x13
  __int128 *v30; // x8
  __int64 v31; // x15
  __int128 v32; // q0
  __int128 v33; // q1
  __int64 v34; // t1
  unsigned __int64 v35; // x8
  __int64 result; // x0

  v5 = *(a1 + 8LL * a2 + 72);
  v9 = *(v5 + 3);
  if ( v9 >= 1 )
  {
    v12 = 0;
    v13 = 0;
    while ( !LogicData::equals(**(*v5 + 8 * v13), a3) )
    {
      ++v13;
      v12 += 0x100000000LL;
      if ( v9 == v13 )
        goto LABEL_8;
    }
    if ( (v13 & 0x80000000) == 0 )
    {
      v14 = *(*v5 + (v12 >> 29));
      goto LABEL_30;
    }
  }
LABEL_8:
  v14 = ___Znwm(0x10u);
  LogicDataSlot::LogicDataSlot(v14, a3, 0);
  v15 = *(v5 + 3);
  if ( v15 == *(v5 + 2) )
  {
    v16 = 2 * v15 ? 2 * v15 : 5;
    if ( v15 < v16 )
    {
      if ( v16 >> 61 )
        v17 = -1;
      else
        v17 = 8LL * v16;
      v18 = ___Znam(v17);
      v19 = *v5;
      v20 = (v15 - 1);
      v21 = v18;
      if ( v15 < 1 )
        goto LABEL_26;
      v22 = v20 + 1;
      if ( (v20 + 1) >= 4 )
      {
        v25 = 8 * v20 + 8;
        if ( v18 >= v19 + v25 || (v26 = v18 + v25 > v19, v23 = v15, v24 = v18, !v26) )
        {
          v27 = v22 & 0x1FFFFFFFCLL;
          v28 = (v18 + 16);
          v23 = v15 - (v22 & 0xFFFFFFFC);
          v29 = &v19[v27];
          v24 = (v18 + v27 * 8);
          v30 = (v19 + 2);
          v31 = v22 & 0x1FFFFFFFCLL;
          do
          {
            v32 = *(v30 - 1);
            v33 = *v30;
            v31 -= 4;
            v30 += 2;
            *(v28 - 1) = v32;
            *v28 = v33;
            v28 += 2;
          }
          while ( v31 );
          v19 = v29;
          if ( v22 == (v22 & 0x1FFFFFFFCLL) )
            goto LABEL_25;
        }
      }
      else
      {
        v23 = v15;
        v24 = v18;
      }
      do
      {
        v34 = *v19++;
        --v23;
        *v24++ = v34;
      }
      while ( v23 > 0 );
LABEL_25:
      v19 = *v5;
LABEL_26:
      if ( v19 )
      {
        ___ZdaPv(v19);
        v15 = *(v5 + 3);
      }
      *v5 = v21;
      *(v5 + 2) = v16;
    }
  }
  v35 = *v5;
  *(v5 + 3) = v15 + 1;
  *(v35 + 8LL * v15) = v14;
LABEL_30:
  *(v14 + 8) = a4;
  result = *(a1 + 160);
  if ( result )
    return (*(*result + 56LL))(result, a2, a3, a4, a5, 0);
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004006C0) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getPractiseAiDifficultyForHero(__int64 a1, __int64 a2)
{
  int Score; // w0
  __int64 v5; // x21
  int v6; // w19
  __int64 v7; // x23
  __int64 v8; // x22
  __int64 v9; // x24
  int v10; // w8
  int v11; // w8

  Score = LogicClientAvatar::getScore(a1);
  v5 = *(a1 + 80);
  v6 = Score;
  v7 = *(v5 + 12);
  if ( v7 < 1 )
    goto LABEL_8;
  v8 = 0;
  v9 = 0;
  while ( !LogicData::equals(**(*v5 + 8 * v9), a2) )
  {
    ++v9;
    v8 += 0x100000000LL;
    if ( v7 == v9 )
      goto LABEL_8;
  }
  if ( v9 == -1 )
LABEL_8:
    v10 = 0;
  else
    v10 = *(*(*v5 + (v8 >> 29)) + 8LL);
  v11 = v10 + v6 / 5;
  if ( v11 < 31 )
    return 0;
  if ( v11 < 81 )
    return 1;
  if ( v11 < 301 )
    return 2;
  if ( v11 < 501 )
    return 3;
  return 4;
}

//----- (000000000040DE04) ----------------------------------------------------
void __fastcall LogicClientAvatar::clearDataSlotArray(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v4; // x21
  __int64 v5; // x9
  void *v6; // x20

  v2 = *(a2 + 12);
  if ( v2 >= 1 )
  {
    do
    {
      v4 = v2 - 1;
      v5 = *a2 + 8 * v2;
      v6 = *(v5 - 8);
      if ( v6 )
      {
        LogicDataSlot::destruct(*(v5 - 8));
        ___ZdlPv(v6);
      }
      v2 = v4;
    }
    while ( v4 > 0 );
  }
  *(a2 + 12) = 0;
}

//----- (000000000040E0CC) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getItemCount(__int64 a1, int a2)
{
  __int64 Table; // x21
  int v5; // w23
  __int64 v6; // x24
  __int64 v7; // x26
  __int64 v8; // x27
  __int64 v9; // x28
  __int64 v10; // x22
  unsigned int v12; // [xsp+Ch] [xbp-54h]

  Table = LogicDataTables::getTable(23);
  if ( (*(*Table + 32LL))(Table) < 1 )
  {
    return 0;
  }
  else
  {
    v5 = 0;
    v12 = 0;
    do
    {
      v6 = (*(*Table + 40LL))(Table, v5);
      if ( LogicCardData::getMetaType(v6) == a2 && !LogicCardData::isDisabled(v6) )
      {
        v7 = *(a1 + 120);
        v8 = *(v7 + 12);
        if ( v8 >= 1 )
        {
          v9 = 0;
          v10 = 0;
          while ( !LogicData::equals(**(*v7 + 8 * v10), v6) )
          {
            ++v10;
            v9 += 0x100000000LL;
            if ( v8 == v10 )
              goto LABEL_3;
          }
          if ( v10 != -1 && (*(*(*v7 + (v9 >> 29)) + 8LL) - 1) <= 1 )
            v12 += LogicDataTables::isItemAvailable(*(a1 + 8), v6);
        }
      }
LABEL_3:
      ++v5;
    }
    while ( v5 < (*(*Table + 32LL))(Table) );
  }
  return v12;
}

//----- (000000000044571C) ----------------------------------------------------
bool __fastcall LogicClientAvatar::shouldGoToFirstTutorialBattle(__int64 a1)
{
  return *(a1 + 200) == 0;
}

//----- (0000000000455A68) ----------------------------------------------------
int32x2_t *__fastcall LogicClientAvatar::getDefaultAvatar(unsigned __int64 a1, char a2, char a3)
{
  int32x2_t *v6; // x19
  unsigned __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int64 Globals; // x0
  signed int v10; // w23
  __int64 v11; // x22
  unsigned __int64 v12; // x0
  __int64 GoldData; // x0
  __int64 HeroLvlUpMaterialData; // x0
  _QWORD *CardByName; // x22
  __int64 Target; // x0
  __int64 v17; // x21
  __int64 UnlockCardFor; // x0
  __int64 Table; // x20
  int v20; // w21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x22
  unsigned __int64 v24; // x25
  __int64 v25; // x26
  __int64 v26; // x27
  __int64 v27; // x28
  void *v29; // [xsp+8h] [xbp-78h] BYREF
  __int64 v30; // [xsp+10h] [xbp-70h]
  _BYTE v31[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v32; // [xsp+28h] [xbp-58h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = ___Znwm(0xD0u);
  LogicClientAvatar::LogicClientAvatar(v6);
  v7 = v6[20].n64_u64[0];
  if ( v7 && v7 != a1 )
  {
    (*(*v7 + 16LL))(v7);
    v8 = v6[20].n64_u64[0];
    if ( v8 )
      (*(*v8 + 8LL))(v8);
    v6[20].n64_u64[0] = 0;
  }
  v6[20].n64_u64[0] = a1;
  Globals = LogicDataTables::getGlobals();
  v10 = *(Globals + 92);
  v11 = Globals;
  if ( v10 )
  {
    if ( v10 <= 0 )
      Debugger::error(str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9721);
    v12 = v6[20].n64_u64[0];
    v6[18].n64_u64[0] = vadd_s32(v6[18], vdup_n_s32(v10)).n64_u64[0];
    if ( v12 )
      (*(*v12 + 40LL))(v12, v10, 0);
  }
  GoldData = LogicDataTables::getGoldData();
  LogicClientAvatar::setCommodityCount(v6, 0, GoldData, *(v11 + 96));
  HeroLvlUpMaterialData = LogicDataTables::getHeroLvlUpMaterialData();
  LogicClientAvatar::setCommodityCount(v6, 0, HeroLvlUpMaterialData, *(v11 + 100));
  String::String(v31, "ShotgunGirl_unlock");
  CardByName = LogicDataTables::getCardByName(v31, 0);
  String::~String(v31);
  LogicClientAvatar::unlockHero(v6, CardByName);
  Target = LogicCardData::getTarget(CardByName);
  LogicClientAvatar::setCommodityCount(v6, 7u, Target, 2);
  if ( (a2 & 1) != 0 )
  {
    v29 = 0;
    v30 = 0;
    LogicDataTables::getAllHeroes(0, &v29);
    if ( SHIDWORD(v30) >= 1 )
    {
      v17 = 0;
      do
      {
        UnlockCardFor = LogicDataTables::getUnlockCardFor(*(v29 + v17));
        LogicClientAvatar::unlockHero(v6, UnlockCardFor);
        ++v17;
      }
      while ( v17 < SHIDWORD(v30) );
    }
    if ( (a3 & 1) != 0 )
    {
      Table = LogicDataTables::getTable(23);
      if ( (*(*Table + 32LL))(Table) >= 1 )
      {
        v20 = 0;
        do
        {
          v23 = (*(*Table + 40LL))(Table, v20);
          if ( LogicCardData::getMetaType(v23) )
          {
            if ( LogicCardData::getMetaType(v23) == 4 )
            {
              if ( LogicCardData::isDisabled(v23) )
                goto LABEL_30;
              v24 = v6[15].n64_u64[0];
              v25 = *(v24 + 12);
              if ( v25 < 1 )
                goto LABEL_30;
              v26 = 0;
              v27 = 0;
              while ( !LogicData::equals(**(*v24 + 8 * v27), v23) )
              {
                ++v27;
                v26 += 0x100000000LL;
                if ( v25 == v27 )
                  goto LABEL_30;
              }
              if ( v27 == -1 || (*(*(*v24 + (v26 >> 29)) + 8LL) - 1) >= 2 )
LABEL_30:
                LogicClientAvatar::commodityCountSetHelper(v6, 6u, v23, 1u, 1u);
            }
          }
          else
          {
            v21 = LogicCardData::getTarget(v23);
            LogicClientAvatar::commodityCountChangeHelper(v6, 4u, v21, 1410, 1u, 0, 0);
            v22 = LogicCardData::getTarget(v23);
            LogicClientAvatar::setCommodityCount(v6, 5u, v22, 8);
          }
          ++v20;
        }
        while ( v20 < (*(*Table + 32LL))(Table) );
      }
    }
    if ( v29 )
      ___ZdaPv(v29);
  }
  return v6;
}

//----- (0000000000458E54) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setItemSelected(__int64 a1, __int64 a2)
{
  __int64 Table; // x21
  int v5; // w22
  __int64 v6; // x23
  __int64 Target; // x24
  int MetaType; // w24
  __int64 v9; // x24
  __int64 v10; // x26
  __int64 v11; // x27
  __int64 v12; // x28

  Table = LogicDataTables::getTable(23);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v5 = 0;
    do
    {
      v6 = (*(*Table + 40LL))(Table, v5);
      Target = LogicCardData::getTarget(v6);
      if ( Target == LogicCardData::getTarget(a2) )
      {
        MetaType = LogicCardData::getMetaType(v6);
        if ( MetaType == LogicCardData::getMetaType(a2) )
        {
          v9 = *(a1 + 120);
          v10 = *(v9 + 12);
          if ( v10 >= 1 )
          {
            v11 = 0;
            v12 = 0;
            while ( !LogicData::equals(**(*v9 + 8 * v12), v6) )
            {
              ++v12;
              v11 += 0x100000000LL;
              if ( v10 == v12 )
                goto LABEL_3;
            }
            if ( v12 != -1 && *(*(*v9 + (v11 >> 29)) + 8LL) == 2 )
              LogicClientAvatar::commodityCountSetHelper(a1, 6u, v6, 1u, 1u);
          }
        }
      }
LABEL_3:
      ++v5;
    }
    while ( v5 < (*(*Table + 32LL))(Table) );
  }
  return LogicClientAvatar::commodityCountSetHelper(a1, 6u, a2, 2u, 1u);
}

//----- (000000000048C630) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setNpcLoseCount(__int64 result, int a2)
{
  *(result + 188) = a2;
  return result;
}

//----- (000000000048D4D0) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getHeroSeenState(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x22
  __int64 v5; // x21
  __int64 v6; // x23

  v2 = *(a1 + 128);
  v3 = *(v2 + 12);
  if ( v3 < 1 )
    return 0;
  v5 = 0;
  v6 = 0;
  while ( !LogicData::equals(**(*v2 + 8 * v6), a2) )
  {
    ++v6;
    v5 += 0x100000000LL;
    if ( v3 == v6 )
      return 0;
  }
  if ( v6 == -1 )
    return 0;
  else
    return *(*(*v2 + (v5 >> 29)) + 8LL);
}

//----- (000000000050139C) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getHeroDisplayLevel(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x24
  unsigned int v8; // w21

  v2 = *(a1 + 112);
  v5 = *(v2 + 12);
  if ( v5 < 1 )
    goto LABEL_8;
  v6 = 0;
  v7 = 0;
  while ( !LogicData::equals(**(*v2 + 8 * v7), a2) )
  {
    ++v7;
    v6 += 0x100000000LL;
    if ( v5 == v7 )
      goto LABEL_8;
  }
  if ( v7 == -1 )
LABEL_8:
    v8 = 1;
  else
    v8 = *(*(*v2 + (v6 >> 29)) + 8LL) + 1;
  if ( LogicClientAvatar::getItemCount(a1, 4, a2) <= 0 )
    return v8;
  else
    return v8 + 1;
}

//----- (00000000005095C8) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::hasEnoughDiamonds(__int64 a1, int a2, char a3)
{
  int v3; // w9
  __int64 result; // x0
  __int64 GameListener; // x0

  v3 = *(a1 + 144);
  result = v3 >= a2;
  if ( v3 < a2 && (a3 & 1) != 0 )
  {
    result = *(a1 + 8);
    if ( result )
    {
      GameListener = LogicHomeMode::getGameListener(result);
      (*(*GameListener + 96LL))(GameListener);
      return 0;
    }
  }
  return result;
}

//----- (0000000000553B44) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::clone(__int64 a1)
{
  __int64 v2; // x19
  std::__shared_weak_count *v3; // x20
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  std::__shared_weak_count *v6; // x20
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  _QWORD v10[9]; // [xsp+8h] [xbp-98h] BYREF
  unsigned __int64 *v11; // [xsp+50h] [xbp-50h]
  unsigned __int64 *v12; // [xsp+60h] [xbp-40h]
  __int64 v13; // [xsp+78h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0xD0u);
  LogicClientAvatar::LogicClientAvatar(v2);
  ByteStream::ByteStream(v10, 256);
  (*(*a1 + 24LL))(a1, v10);
  ByteStream::resetOffset(v10);
  (*(*v2 + 32LL))(v2, v10);
  ByteStream::destruct(v10);
  v3 = v12;
  v10[7] = off_D78020;
  v10[0] = off_D5C468;
  if ( v12 )
  {
    v4 = v12 + 1;
    do
      v5 = __ldaxr(v4);
    while ( __stlxr(v5 - 1, v4) );
    if ( !v5 )
    {
      (*(*v3 + 16LL))(v3);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v3);
    }
  }
  v6 = v11;
  if ( v11 )
  {
    v7 = v11 + 1;
    do
      v8 = __ldaxr(v7);
    while ( __stlxr(v8 - 1, v7) );
    if ( !v8 )
    {
      (*(*v6 + 16LL))(v6);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v6);
    }
  }
  return v2;
}
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (0000000000557F34) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getCommodityAt(__int64 a1, unsigned int a2)
{
  if ( a2 >= 8 )
    Debugger::error("LogicClientAvatar::validateCommodityType.");
  return *(a1 + 8LL * a2 + 72);
}

//----- (0000000000558F80) ----------------------------------------------------
__int64 LogicClientAvatar::getOfflineAccountIDLow()
{
  return 4444;
}

//----- (0000000000591F4C) ----------------------------------------------------
void __fastcall LogicClientAvatar::useDiamonds(__int64 a1, int a2)
{
  int v4; // w8
  int v5; // w9

  if ( a2 < 0 )
    Debugger::error(str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9721);
  v4 = *(a1 + 144) - a2;
  v5 = (*(a1 + 148) - a2) & ~((*(a1 + 148) - a2) >> 31);
  *(a1 + 144) = v4;
  *(a1 + 148) = v5;
  if ( v4 < 0 )
    Debugger::error(str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9721);
}

//----- (0000000000596F64) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getPractiseAiDifficultyForHero(int a1, int a2)
{
  int v2; // w8

  v2 = a1 / 5 + a2;
  if ( v2 < 31 )
    return 0;
  if ( v2 < 81 )
    return 1;
  if ( v2 < 301 )
    return 2;
  if ( v2 < 501 )
    return 3;
  return 4;
}

//----- (00000000005C2518) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getWinLooseStreak(__int64 a1)
{
  return *(a1 + 180);
}

//----- (00000000005C3590) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::commodityCountChangeHelper(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char a6,
        unsigned int a7)
{
  int v7; // w20
  unsigned __int64 *v8; // x28
  __int64 v12; // x26
  __int64 v14; // x27
  __int64 v15; // x19
  __int64 v16; // x26
  int v17; // w27
  int v18; // w19
  __int64 v19; // x0
  unsigned __int64 v20; // x0
  __int64 *v21; // x8
  __int64 v22; // x9
  unsigned __int64 v23; // x21
  __int64 v24; // x11
  int v25; // w9
  _QWORD *v26; // x10
  __int64 v27; // x9
  bool v28; // cc
  __int64 v29; // x10
  _OWORD *v30; // x14
  __int64 *v31; // x13
  __int128 *v32; // x8
  __int64 v33; // x15
  __int128 v34; // q0
  __int128 v35; // q1
  __int64 v36; // t1
  unsigned __int64 v37; // x8
  int v38; // w27
  int Cap; // w0
  int v40; // w0
  __int64 v41; // x0

  if ( a2 > 7 )
  {
    Debugger::error("LogicClientAvatar::commodityCountChangeHelper: illegal commodity type");
    return 0;
  }
  v7 = a4;
  if ( a4 )
  {
    v8 = *(a1 + 8LL * a2 + 72);
    v12 = *(v8 + 3);
    if ( v12 >= 1 )
    {
      v14 = 0;
      v15 = 0;
      while ( !LogicData::equals(**(*v8 + 8 * v15), a3) )
      {
        ++v15;
        v14 += 0x100000000LL;
        if ( v12 == v15 )
          goto LABEL_11;
      }
      if ( (v15 & 0x80000000) == 0 )
      {
        v16 = *(*v8 + (v14 >> 29));
LABEL_33:
        v38 = *(v16 + 8);
        *(v16 + 8) = v38 + v7;
        if ( v7 >= 1 )
        {
          if ( LogicData::getDataType(a3) == 5 && (a6 & 1) == 0 )
          {
            Cap = LogicResourceData::getCap(a3);
            if ( Cap >= 1 )
            {
              v40 = LogicMath::min(*(v16 + 8), Cap);
              v7 = v40 - v38;
              *(v16 + 8) = v40;
            }
          }
          if ( v38 >= 1 && v7 >= 1 && (*(v16 + 8) & 0x80000000) != 0 )
            *(v16 + 8) = 0x7FFFFFFF;
        }
        v41 = *(a1 + 160);
        if ( v41 )
          (*(*v41 + 56LL))(v41, a2, a3, *(v16 + 8), a5, a7);
        return v7;
      }
    }
LABEL_11:
    v16 = ___Znwm(0x10u);
    LogicDataSlot::LogicDataSlot(v16, a3, 0);
    v17 = *(v8 + 3);
    if ( v17 != *(v8 + 2) || (2 * v17 ? (v18 = 2 * v17) : (v18 = 5), v17 >= v18) )
    {
LABEL_32:
      v37 = *v8;
      *(v8 + 3) = v17 + 1;
      *(v37 + 8LL * v17) = v16;
      goto LABEL_33;
    }
    if ( v18 >> 61 )
      v19 = -1;
    else
      v19 = 8LL * v18;
    v20 = ___Znam(v19);
    v21 = *v8;
    v22 = (v17 - 1);
    v23 = v20;
    if ( v17 < 1 )
    {
LABEL_29:
      if ( v21 )
      {
        ___ZdaPv(v21);
        v17 = *(v8 + 3);
      }
      *v8 = v23;
      *(v8 + 2) = v18;
      goto LABEL_32;
    }
    v24 = v22 + 1;
    if ( (v22 + 1) >= 4 )
    {
      v27 = 8 * v22 + 8;
      if ( v20 >= v21 + v27 || (v28 = v20 + v27 > v21, v25 = v17, v26 = v20, !v28) )
      {
        v29 = v24 & 0x1FFFFFFFCLL;
        v30 = (v20 + 16);
        v25 = v17 - (v24 & 0xFFFFFFFC);
        v31 = &v21[v29];
        v26 = (v20 + v29 * 8);
        v32 = (v21 + 2);
        v33 = v24 & 0x1FFFFFFFCLL;
        do
        {
          v34 = *(v32 - 1);
          v35 = *v32;
          v33 -= 4;
          v32 += 2;
          *(v30 - 1) = v34;
          *v30 = v35;
          v30 += 2;
        }
        while ( v33 );
        v21 = v31;
        if ( v24 == (v24 & 0x1FFFFFFFCLL) )
          goto LABEL_28;
      }
    }
    else
    {
      v25 = v17;
      v26 = v20;
    }
    do
    {
      v36 = *v21++;
      --v25;
      *v26++ = v36;
    }
    while ( v25 > 0 );
LABEL_28:
    v21 = *v8;
    goto LABEL_29;
  }
  return v7;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005DB514) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setAccountId(__int64 result, _QWORD *a2)
{
  *(result + 36) = *a2;
  return result;
}

//----- (0000000000609030) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getDataIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x22
  __int64 v6; // x19

  v3 = *(a2 + 12);
  if ( v3 < 1 )
  {
LABEL_5:
    LODWORD(v6) = -1;
  }
  else
  {
    v6 = 0;
    while ( !LogicData::equals(**(*a2 + 8 * v6), a3) )
    {
      if ( v3 == ++v6 )
        goto LABEL_5;
    }
  }
  return v6;
}

//----- (0000000000613D30) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getNameSetByUser(__int64 a1)
{
  return *(a1 + 192);
}

//----- (0000000000615F48) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setFreeDiamonds(__int64 result, int a2)
{
  *(result + 148) = a2;
  return result;
}

//----- (0000000000617ADC) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setHomeId(__int64 result, _QWORD *a2)
{
  *(result + 44) = *a2;
  return result;
}

//----- (000000000061F7C0) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::addFreeDiamonds(__int64 result, signed int a2, unsigned int a3)
{
  int32x2_t *v5; // x21

  if ( a2 )
  {
    v5 = result;
    if ( a2 <= 0 )
      Debugger::error(str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9721);
    result = v5[20].n64_i64[0];
    v5[18].n64_u64[0] = vadd_s32(v5[18], vdup_n_s32(a2)).n64_u64[0];
    if ( result )
      return (*(*result + 40LL))(result, a2, a3);
  }
  return result;
}

//----- (000000000062F300) ----------------------------------------------------
__int64 LogicClientAvatar::getXpForUpgrade()
{
  return 0;
}

//----- (000000000063DE34) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setNpcWinCount(__int64 result, int a2)
{
  *(result + 184) = a2;
  return result;
}

//----- (00000000006A0CC8) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::hasEnoughResources(
        __int64 a1,
        __int64 a2,
        signed int a3,
        char a4,
        __int64 a5,
        char a6)
{
  __int64 v6; // x25
  char v7; // w21
  __int64 v8; // x19
  __int64 v10; // x27
  __int64 v15; // x26
  __int64 v16; // x28
  int v17; // w8
  __int64 result; // x0
  __int64 GameListener; // x0

  v6 = *(a1 + 72);
  v7 = a6;
  v8 = a5;
  v10 = *(v6 + 12);
  if ( v10 < 1 )
  {
    v17 = 0;
  }
  else
  {
    v15 = 0;
    v16 = 0;
    while ( !LogicData::equals(**(*v6 + 8 * v16), a2) )
    {
      ++v16;
      v15 += 0x100000000LL;
      if ( v10 == v16 )
        goto LABEL_9;
    }
    if ( v16 != -1 )
    {
      v17 = *(*(*v6 + (v15 >> 29)) + 8LL);
      goto LABEL_10;
    }
LABEL_9:
    v17 = 0;
LABEL_10:
    v8 = a5;
    v7 = a6;
  }
  result = v17 >= a3;
  if ( v17 < a3 && (a4 & 1) != 0 )
  {
    result = *(a1 + 8);
    if ( result )
    {
      GameListener = LogicHomeMode::getGameListener(result);
      (*(*GameListener + 88LL))(GameListener, a2, a3, v8, v7 & 1);
      return 0;
    }
  }
  return result;
}

//----- (00000000006C88EC) ----------------------------------------------------
bool __fastcall LogicClientAvatar::isTutorialState(__int64 a1)
{
  return *(a1 + 200) < 2;
}

//----- (00000000006CA6FC) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::min(__int64 result, int a2)
{
  if ( result >= a2 )
    return a2;
  else
    return result;
}

//----- (00000000006CBDA4) ----------------------------------------------------
__int64 LogicClientAvatar::getOfflineAccountIDHigh()
{
  return 3333;
}

//----- (00000000006E6688) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::decode(__int64 a1, __int64 a2)
{
  __int64 i; // x25
  unsigned __int64 *v5; // x27
  __int64 v6; // x8
  __int64 v7; // x19
  __int64 v8; // x9
  void *v9; // x21
  int v10; // w0
  int v11; // w21
  int v12; // w28
  unsigned __int64 v13; // x8
  __int64 v14; // x22
  int v15; // w24
  int v16; // w19
  __int64 v17; // x0
  unsigned __int64 v18; // x0
  __int64 *v19; // x8
  __int64 v20; // x9
  unsigned __int64 v21; // x23
  __int64 v22; // x11
  int v23; // w9
  _QWORD *v24; // x10
  __int64 v25; // x9
  bool v26; // cc
  __int64 v27; // x10
  _OWORD *v28; // x14
  __int64 *v29; // x13
  __int128 *v30; // x8
  __int64 v31; // x15
  __int128 v32; // q0
  __int128 v33; // q1
  __int64 v34; // t1
  __int64 result; // x0
  int v36; // [xsp+0h] [xbp-90h]
  unsigned __int64 StatusReg; // [xsp+8h] [xbp-88h]
  _DWORD *v38; // [xsp+10h] [xbp-80h]
  _QWORD v39[2]; // [xsp+18h] [xbp-78h] BYREF
  _QWORD v40[3]; // [xsp+28h] [xbp-68h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v40[2] = *(StatusReg + 40);
  ByteStreamHelper::decodeLogicLong(a2, (a1 + 28));
  ByteStreamHelper::decodeLogicLong(a2, (a1 + 36));
  ByteStreamHelper::decodeLogicLong(a2, (a1 + 44));
  (*(*a2 + 168LL))(v40, a2, 200);
  String::operator=((a1 + 56), v40);
  String::~String(v40);
  *(a1 + 192) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 196) = (*(*a2 + 216LL))(a2);
  v38 = a1;
  if ( (*(*a2 + 248LL))(a2) != 8 )
  {
    String::format(v39, "received commodity count:%d, client commodity count:%d", v36, StatusReg);
    Debugger::error(v39);
    String::~String(v39);
  }
  for ( i = 0; i != 8; ++i )
  {
    v5 = *&v38[2 * i + 18];
    v6 = *(v5 + 3);
    if ( v6 >= 1 )
    {
      do
      {
        v7 = v6 - 1;
        v8 = *v5 + 8 * v6;
        v9 = *(v8 - 8);
        if ( v9 )
        {
          LogicDataSlot::destruct(*(v8 - 8));
          ___ZdlPv(v9);
        }
        v6 = v7;
      }
      while ( v7 > 0 );
    }
    *(v5 + 3) = 0;
    v10 = (*(*a2 + 248LL))(a2);
    if ( v10 >= 1 )
    {
      v11 = v10;
      v12 = 0;
      while ( 1 )
      {
        v14 = ___Znwm(0x10u);
        LogicDataSlot::LogicDataSlot(v14, 0, 0);
        LogicDataSlot::decode(v14, a2);
        v15 = *(v5 + 3);
        if ( v15 == *(v5 + 2) )
        {
          v16 = 2 * v15 ? 2 * v15 : 5;
          if ( v15 < v16 )
            break;
        }
LABEL_13:
        v13 = *v5;
        ++v12;
        *(v5 + 3) = v15 + 1;
        *(v13 + 8LL * v15) = v14;
        if ( v12 == v11 )
          goto LABEL_4;
      }
      if ( v16 >> 61 )
        v17 = -1;
      else
        v17 = 8LL * v16;
      v18 = ___Znam(v17);
      v19 = *v5;
      v20 = (v15 - 1);
      v21 = v18;
      if ( v15 < 1 )
      {
LABEL_32:
        if ( v19 )
        {
          ___ZdaPv(v19);
          v15 = *(v5 + 3);
        }
        *v5 = v21;
        *(v5 + 2) = v16;
        goto LABEL_13;
      }
      v22 = v20 + 1;
      if ( (v20 + 1) >= 4 )
      {
        v25 = v20;
        if ( v18 >= &v19[v25 + 1] || (v26 = v18 + v25 * 8 + 8 > v19, v23 = v15, v24 = v18, !v26) )
        {
          v27 = v22 & 0x1FFFFFFFCLL;
          v28 = (v18 + 16);
          v23 = v15 - (v22 & 0xFFFFFFFC);
          v29 = &v19[v27];
          v24 = (v18 + v27 * 8);
          v30 = (v19 + 2);
          v31 = v22 & 0x1FFFFFFFCLL;
          do
          {
            v32 = *(v30 - 1);
            v33 = *v30;
            v31 -= 4;
            v30 += 2;
            *(v28 - 1) = v32;
            *v28 = v33;
            v28 += 2;
          }
          while ( v31 );
          v19 = v29;
          if ( v22 == (v22 & 0x1FFFFFFFCLL) )
            goto LABEL_31;
        }
      }
      else
      {
        v23 = v15;
        v24 = v18;
      }
      do
      {
        v34 = *v19++;
        --v23;
        *v24++ = v34;
      }
      while ( v23 > 0 );
LABEL_31:
      v19 = *v5;
      goto LABEL_32;
    }
LABEL_4:
    ;
  }
  v38[36] = (*(*a2 + 248LL))(a2);
  v38[37] = (*(*a2 + 248LL))(a2);
  v38[34] = (*(*a2 + 248LL))(a2);
  v38[35] = (*(*a2 + 248LL))(a2);
  v38[38] = (*(*a2 + 248LL))(a2);
  v38[42] = (*(*a2 + 248LL))(a2);
  v38[43] = (*(*a2 + 248LL))(a2);
  v38[44] = (*(*a2 + 248LL))(a2);
  v38[45] = (*(*a2 + 248LL))(a2);
  v38[46] = (*(*a2 + 248LL))(a2);
  v38[47] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  v38[50] = result;
  return result;
}
// 6E676C: variable 'v36' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006EA518) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getBattleCount(__int64 a1)
{
  return *(a1 + 168);
}

//----- (00000000006F4528) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getDiamonds(__int64 a1)
{
  return *(a1 + 144);
}

//----- (0000000000702FF4) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getGold(__int64 a1)
{
  __int64 GoldData; // x0
  __int64 v3; // x20
  __int64 v4; // x22
  __int64 v5; // x19
  __int64 v6; // x21
  __int64 v7; // x23

  GoldData = LogicDataTables::getGoldData();
  v3 = *(a1 + 72);
  v4 = *(v3 + 12);
  if ( v4 < 1 )
    return 0;
  v5 = GoldData;
  v6 = 0;
  v7 = 0;
  while ( !LogicData::equals(**(*v3 + 8 * v7), v5) )
  {
    ++v7;
    v6 += 0x100000000LL;
    if ( v4 == v7 )
      return 0;
  }
  if ( v7 == -1 )
    return 0;
  else
    return *(*(*v3 + (v6 >> 29)) + 8LL);
}

//----- (00000000007130A0) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getInt(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicJSONObject::getJSONNumber(a2, a3);
  if ( result )
    return LogicJSONNumber::getIntValue(result);
  return result;
}

//----- (0000000000714030) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getAllHeroOrItemCards(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Table; // x22
  __int64 result; // x0
  int v7; // w23
  __int64 *v8; // x8
  __int64 v9; // x25
  __int64 v10; // x24
  __int64 v11; // x26
  __int64 v12; // x27
  __int64 v13; // x19
  int v14; // w26
  __int64 v15; // x24
  int v16; // w26
  int v17; // w27
  __int64 v18; // x0
  unsigned __int64 v19; // x0
  __int64 *v20; // x8
  __int64 v21; // x9
  unsigned __int64 v22; // x25
  __int64 v23; // x11
  int v24; // w9
  _QWORD *v25; // x10
  __int64 v26; // x9
  bool v27; // cc
  __int64 v28; // x10
  _OWORD *v29; // x14
  __int64 *v30; // x13
  __int128 *v31; // x8
  __int64 v32; // x15
  __int128 v33; // q0
  __int128 v34; // q1
  __int64 v35; // t1

  Table = LogicDataTables::getTable(23);
  result = (*(*Table + 32LL))(Table);
  if ( result >= 1 )
  {
    v7 = 0;
    while ( 1 )
    {
      v9 = (*(*Table + 40LL))(Table, v7);
      if ( LogicCardData::getTarget(v9) != a2 )
        goto LABEL_5;
      v10 = *(a1 + 72);
      v11 = *(v10 + 12);
      if ( v11 < 1 )
        goto LABEL_5;
      v12 = 0;
      v13 = 0;
      while ( !LogicData::equals(**(*v10 + 8 * v13), v9) )
      {
        ++v13;
        v12 += 0x100000000LL;
        if ( v11 == v13 )
          goto LABEL_5;
      }
      if ( v13 == -1 )
        goto LABEL_5;
      v14 = *(*(*v10 + (v12 >> 29)) + 8LL);
      if ( v14 < 1 )
        goto LABEL_5;
      v15 = ___Znwm(0x10u);
      LogicDataSlot::LogicDataSlot(v15, v9, v14);
      v16 = *(a3 + 12);
      if ( v16 == *(a3 + 8) )
      {
        v17 = 2 * v16 ? 2 * v16 : 5;
        if ( v16 < v17 )
          break;
      }
LABEL_4:
      v8 = *a3;
      *(a3 + 12) = v16 + 1;
      v8[v16] = v15;
LABEL_5:
      ++v7;
      result = (*(*Table + 32LL))(Table);
      if ( v7 >= result )
        return result;
    }
    if ( v17 >> 61 )
      v18 = -1;
    else
      v18 = 8LL * v17;
    v19 = ___Znam(v18);
    v20 = *a3;
    v21 = (v16 - 1);
    v22 = v19;
    if ( v16 < 1 )
    {
LABEL_32:
      if ( v20 )
      {
        ___ZdaPv(v20);
        v16 = *(a3 + 12);
      }
      *a3 = v22;
      *(a3 + 8) = v17;
      goto LABEL_4;
    }
    v23 = v21 + 1;
    if ( (v21 + 1) >= 4 )
    {
      v26 = v21;
      if ( v19 >= &v20[v26 + 1] || (v27 = v19 + v26 * 8 + 8 > v20, v24 = v16, v25 = v19, !v27) )
      {
        v28 = v23 & 0x1FFFFFFFCLL;
        v29 = (v19 + 16);
        v24 = v16 - (v23 & 0xFFFFFFFC);
        v30 = &v20[v28];
        v25 = (v19 + v28 * 8);
        v31 = (v20 + 2);
        v32 = v23 & 0x1FFFFFFFCLL;
        do
        {
          v33 = *(v31 - 1);
          v34 = *v31;
          v32 -= 4;
          v31 += 2;
          *(v29 - 1) = v33;
          *v29 = v34;
          v29 += 2;
        }
        while ( v32 );
        v20 = v30;
        if ( v23 == (v23 & 0x1FFFFFFFCLL) )
          goto LABEL_31;
      }
    }
    else
    {
      v24 = v16;
      v25 = v19;
    }
    do
    {
      v35 = *v20++;
      --v24;
      *v25++ = v35;
    }
    while ( v24 > 0 );
LABEL_31:
    v20 = *a3;
    goto LABEL_32;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000733154) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getSelectedItem(__int64 a1, int a2, __int64 a3)
{
  __int64 Table; // x22
  unsigned int v7; // w24
  __int64 v8; // x25
  __int64 v9; // x27
  __int64 v10; // x28
  __int64 v11; // x23
  __int64 v12; // x21
  __int64 v13; // x27
  __int64 v14; // x28
  __int64 v15; // x23
  __int64 v16; // x21
  __int64 v18; // [xsp+0h] [xbp-60h]
  __int64 v19; // [xsp+8h] [xbp-58h]

  Table = LogicDataTables::getTable(23);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v7 = 0;
    v18 = a1;
    v19 = 0;
    while ( 1 )
    {
      v8 = (*(*Table + 40LL))(Table, v7);
      if ( LogicCardData::getTarget(v8) == a3 && LogicCardData::getMetaType(v8) == a2 && !LogicCardData::isDisabled(v8) )
      {
        v9 = *(a1 + 120);
        v10 = *(v9 + 12);
        if ( v10 >= 1 )
        {
          v11 = 0;
          v12 = 0;
          while ( !LogicData::equals(**(*v9 + 8 * v12), v8) )
          {
            ++v12;
            v11 += 0x100000000LL;
            if ( v10 == v12 )
              goto LABEL_3;
          }
          if ( v12 == -1 || (*(*(*v9 + (v11 >> 29)) + 8LL) - 1) > 1 )
          {
LABEL_3:
            a1 = v18;
            goto LABEL_4;
          }
          a1 = v18;
          if ( !v19 )
            goto LABEL_23;
          v13 = *(v18 + 120);
          v14 = *(v13 + 12);
          if ( v14 >= 1 )
          {
            v15 = 0;
            v16 = 0;
            while ( !LogicData::equals(**(*v13 + 8 * v16), v8) )
            {
              ++v16;
              v15 += 0x100000000LL;
              if ( v14 == v16 )
                goto LABEL_3;
            }
            if ( v16 == -1 )
              goto LABEL_3;
            a1 = v18;
            if ( *(*(*v13 + (v15 >> 29)) + 8LL) == 2 )
LABEL_23:
              v19 = v8;
          }
        }
      }
LABEL_4:
      if ( ++v7 >= (*(*Table + 32LL))(Table) )
        return v19;
    }
  }
  return 0;
}

//----- (0000000000733AB4) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setWinCount(__int64 result, int a2)
{
  *(result + 172) = a2;
  return result;
}

//----- (000000000073F334) ----------------------------------------------------
_QWORD *__fastcall LogicClientAvatar::addPaidDiamonds(_QWORD *result, int a2)
{
  _QWORD *v2; // x8
  int v3; // w10

  if ( a2 )
  {
    v2 = result[20];
    v3 = *(result + 38) + a2;
    *(result + 36) += a2;
    *(result + 38) = v3;
    if ( v2 )
      return (*(*v2 + 48LL))(v2, v2);
  }
  return result;
}

//----- (0000000000771348) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getFreeDiamonds(__int64 a1)
{
  return *(a1 + 148);
}

//----- (00000000007B7AE0) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getNpcWinCount(__int64 a1)
{
  return *(a1 + 184);
}

//----- (00000000007BC6C4) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setLoseCount(__int64 result, int a2)
{
  *(result + 176) = a2;
  return result;
}

//----- (00000000007BF444) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 56, a2);
}

//----- (00000000007C7BC8) ----------------------------------------------------
void __fastcall LogicClientAvatar::setCommodityCount(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v8; // x25
  _QWORD *v9; // x22
  unsigned __int64 **v10; // x25
  __int64 v11; // t1
  __int64 v12; // x26
  __int64 v13; // x24
  __int64 v14; // x27
  unsigned __int64 *v15; // x26
  __int64 v16; // x27
  __int64 v17; // x22
  __int64 v18; // x28
  __int64 v19; // x22
  int v20; // w27
  int v21; // w28
  __int64 v22; // x0
  unsigned __int64 v23; // x0
  __int64 *v24; // x8
  __int64 v25; // x9
  unsigned __int64 v26; // x23
  __int64 v27; // x11
  int v28; // w9
  _QWORD *v29; // x10
  __int64 v30; // x9
  bool v31; // cc
  __int64 v32; // x10
  _OWORD *v33; // x14
  __int64 *v34; // x13
  __int128 *v35; // x8
  __int64 v36; // x15
  __int128 v37; // q0
  __int128 v38; // q1
  __int64 v39; // t1
  unsigned __int64 v40; // x8
  unsigned __int64 *v41; // x22
  __int64 v42; // x25
  __int64 v43; // x23
  __int64 v44; // x26
  __int64 v45; // x3
  __int64 v46; // x0
  int v47; // [xsp+Ch] [xbp-54h]

  if ( a2 >= 8 )
  {
    Debugger::error("LogicClientAvatar::validateCommodityType.");
    Debugger::error("LogicClientAvatar::validateCommodityType.");
  }
  v8 = a1 + 8LL * a2;
  v11 = *(v8 + 72);
  v10 = (v8 + 72);
  v9 = v11;
  v12 = *(v11 + 12);
  if ( v12 < 1 )
    goto LABEL_10;
  v13 = 0;
  v14 = 0;
  while ( !LogicData::equals(**(*v9 + 8 * v14), a3) )
  {
    ++v14;
    v13 += 0x100000000LL;
    if ( v12 == v14 )
      goto LABEL_10;
  }
  if ( v14 == -1 )
LABEL_10:
    v47 = 0;
  else
    v47 = *(*(*v9 + (v13 >> 29)) + 8LL);
  v15 = *v10;
  v16 = *(*v10 + 3);
  if ( v16 >= 1 )
  {
    v17 = 0;
    v18 = 0;
    while ( !LogicData::equals(**(*v15 + 8 * v18), a3) )
    {
      ++v18;
      v17 += 0x100000000LL;
      if ( v16 == v18 )
        goto LABEL_19;
    }
    if ( v18 != -1 )
    {
      *(*(*v15 + (v17 >> 29)) + 8LL) = a4;
      if ( a2 < 8 )
        goto LABEL_42;
      goto LABEL_41;
    }
  }
LABEL_19:
  v19 = ___Znwm(0x10u);
  LogicDataSlot::LogicDataSlot(v19, a3, a4);
  v20 = *(v15 + 3);
  if ( v20 == *(v15 + 2) )
  {
    v21 = 2 * v20 ? 2 * v20 : 5;
    if ( v20 < v21 )
    {
      if ( v21 >> 61 )
        v22 = -1;
      else
        v22 = 8LL * v21;
      v23 = ___Znam(v22);
      v24 = *v15;
      v25 = (v20 - 1);
      v26 = v23;
      if ( v20 < 1 )
        goto LABEL_37;
      v27 = v25 + 1;
      if ( (v25 + 1) >= 4 )
      {
        v30 = 8 * v25 + 8;
        if ( v23 >= v24 + v30 || (v31 = v23 + v30 > v24, v28 = v20, v29 = v23, !v31) )
        {
          v32 = v27 & 0x1FFFFFFFCLL;
          v33 = (v23 + 16);
          v28 = v20 - (v27 & 0xFFFFFFFC);
          v34 = &v24[v32];
          v29 = (v23 + v32 * 8);
          v35 = (v24 + 2);
          v36 = v27 & 0x1FFFFFFFCLL;
          do
          {
            v37 = *(v35 - 1);
            v38 = *v35;
            v36 -= 4;
            v35 += 2;
            *(v33 - 1) = v37;
            *v33 = v38;
            v33 += 2;
          }
          while ( v36 );
          v24 = v34;
          if ( v27 == (v27 & 0x1FFFFFFFCLL) )
            goto LABEL_36;
        }
      }
      else
      {
        v28 = v20;
        v29 = v23;
      }
      do
      {
        v39 = *v24++;
        --v28;
        *v29++ = v39;
      }
      while ( v28 > 0 );
LABEL_36:
      v24 = *v15;
LABEL_37:
      if ( v24 )
      {
        ___ZdaPv(v24);
        v20 = *(v15 + 3);
      }
      *v15 = v26;
      *(v15 + 2) = v21;
    }
  }
  v40 = *v15;
  *(v15 + 3) = v20 + 1;
  *(v40 + 8LL * v20) = v19;
  if ( a2 >= 8 )
LABEL_41:
    Debugger::error("LogicClientAvatar::validateCommodityType.");
LABEL_42:
  v41 = *v10;
  v42 = *(*v10 + 3);
  if ( v42 < 1 )
    goto LABEL_49;
  v43 = 0;
  v44 = 0;
  while ( !LogicData::equals(**(*v41 + 8 * v44), a3) )
  {
    ++v44;
    v43 += 0x100000000LL;
    if ( v42 == v44 )
      goto LABEL_49;
  }
  if ( v44 == -1 )
LABEL_49:
    v45 = 0;
  else
    v45 = *(*(*v41 + (v43 >> 29)) + 8LL);
  if ( v45 != v47 )
  {
    v46 = *(a1 + 160);
    if ( v46 )
      (*(*v46 + 56LL))(v46, a2, a3, v45, 0, 0);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007CB6F0) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setWinLooseStreak(__int64 result, int a2)
{
  *(result + 180) = a2;
  return result;
}

//----- (00000000007CB744) ----------------------------------------------------
bool __fastcall LogicClientAvatar::hasItem(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x22
  __int64 v6; // x21
  __int64 v7; // x23

  if ( LogicCardData::isDisabled(a2) )
    return 0;
  v4 = *(a1 + 120);
  v5 = *(v4 + 12);
  if ( v5 < 1 )
    return 0;
  v6 = 0;
  v7 = 0;
  while ( !LogicData::equals(**(*v4 + 8 * v7), a2) )
  {
    ++v7;
    v6 += 0x100000000LL;
    if ( v5 == v7 )
      return 0;
  }
  return v7 != -1 && (*(*(*v4 + (v6 >> 29)) + 8LL) - 1) < 2;
}

//----- (00000000007DDB94) ----------------------------------------------------
double __fastcall LogicClientAvatar::destruct(__int64 a1)
{
  __int64 v1; // x21
  __int64 v2; // x22
  __int64 v4; // x8
  void **v5; // x20
  __int64 v6; // x23
  __int64 v7; // x9
  void *v8; // x20
  __int64 v9; // x22
  __int64 v10; // x8
  void **v11; // x20
  __int64 v12; // x23
  __int64 v13; // x9
  void *v14; // x20
  __int64 v15; // x22
  __int64 v16; // x8
  void **v17; // x20
  __int64 v18; // x23
  __int64 v19; // x9
  void *v20; // x20
  __int64 v21; // x22
  __int64 v22; // x8
  void **v23; // x20
  __int64 v24; // x23
  __int64 v25; // x9
  void *v26; // x20
  __int64 v27; // x22
  __int64 v28; // x8
  void **v29; // x20
  __int64 v30; // x23
  __int64 v31; // x9
  void *v32; // x20
  __int64 v33; // x22
  __int64 v34; // x8
  void **v35; // x20
  __int64 v36; // x23
  __int64 v37; // x9
  void *v38; // x20
  __int64 v39; // x22
  __int64 v40; // x8
  void **v41; // x20
  __int64 v42; // x23
  __int64 v43; // x9
  void *v44; // x20
  __int64 v45; // x22
  __int64 v46; // x8
  void **v47; // x20
  __int64 v48; // x23
  __int64 v49; // x9
  void *v50; // x20
  __int64 v51; // x0
  __int64 v52; // x0
  double result; // d0

  v1 = a1 + 72;
  v2 = *(a1 + 72);
  v4 = *(v2 + 12);
  v5 = v2;
  if ( v4 < 1 )
  {
    *(v2 + 12) = 0;
    if ( !v2 )
      goto LABEL_10;
    goto LABEL_3;
  }
  do
  {
    v6 = v4 - 1;
    v7 = *v2 + 8 * v4;
    v8 = *(v7 - 8);
    if ( v8 )
    {
      LogicDataSlot::destruct(*(v7 - 8));
      ___ZdlPv(v8);
    }
    v4 = v6;
  }
  while ( v6 > 0 );
  v5 = *v1;
  *(v2 + 12) = 0;
  if ( v5 )
  {
LABEL_3:
    if ( *v5 )
      ___ZdaPv(*v5);
    ___ZdlPv(v5);
  }
LABEL_10:
  v9 = *(a1 + 80);
  *(a1 + 72) = 0;
  v10 = *(v9 + 12);
  v11 = v9;
  if ( v10 <= 0 )
  {
    *(v9 + 12) = 0;
    if ( !v9 )
      goto LABEL_19;
    goto LABEL_12;
  }
  do
  {
    v12 = v10 - 1;
    v13 = *v9 + 8 * v10;
    v14 = *(v13 - 8);
    if ( v14 )
    {
      LogicDataSlot::destruct(*(v13 - 8));
      ___ZdlPv(v14);
    }
    v10 = v12;
  }
  while ( v12 > 0 );
  v11 = *(a1 + 80);
  *(v9 + 12) = 0;
  if ( v11 )
  {
LABEL_12:
    if ( *v11 )
      ___ZdaPv(*v11);
    ___ZdlPv(v11);
  }
LABEL_19:
  v15 = *(a1 + 88);
  *(a1 + 80) = 0;
  v16 = *(v15 + 12);
  v17 = v15;
  if ( v16 < 1 )
  {
    *(v15 + 12) = 0;
    if ( !v15 )
      goto LABEL_28;
    goto LABEL_21;
  }
  do
  {
    v18 = v16 - 1;
    v19 = *v15 + 8 * v16;
    v20 = *(v19 - 8);
    if ( v20 )
    {
      LogicDataSlot::destruct(*(v19 - 8));
      ___ZdlPv(v20);
    }
    v16 = v18;
  }
  while ( v18 > 0 );
  v17 = *(a1 + 88);
  *(v15 + 12) = 0;
  if ( v17 )
  {
LABEL_21:
    if ( *v17 )
      ___ZdaPv(*v17);
    ___ZdlPv(v17);
  }
LABEL_28:
  v21 = *(a1 + 96);
  *(a1 + 88) = 0;
  v22 = *(v21 + 12);
  v23 = v21;
  if ( v22 < 1 )
  {
    *(v21 + 12) = 0;
    if ( !v21 )
      goto LABEL_37;
    goto LABEL_30;
  }
  do
  {
    v24 = v22 - 1;
    v25 = *v21 + 8 * v22;
    v26 = *(v25 - 8);
    if ( v26 )
    {
      LogicDataSlot::destruct(*(v25 - 8));
      ___ZdlPv(v26);
    }
    v22 = v24;
  }
  while ( v24 > 0 );
  v23 = *(a1 + 96);
  *(v21 + 12) = 0;
  if ( v23 )
  {
LABEL_30:
    if ( *v23 )
      ___ZdaPv(*v23);
    ___ZdlPv(v23);
  }
LABEL_37:
  v27 = *(a1 + 104);
  *(a1 + 96) = 0;
  v28 = *(v27 + 12);
  v29 = v27;
  if ( v28 < 1 )
  {
    *(v27 + 12) = 0;
    if ( !v27 )
      goto LABEL_46;
    goto LABEL_39;
  }
  do
  {
    v30 = v28 - 1;
    v31 = *v27 + 8 * v28;
    v32 = *(v31 - 8);
    if ( v32 )
    {
      LogicDataSlot::destruct(*(v31 - 8));
      ___ZdlPv(v32);
    }
    v28 = v30;
  }
  while ( v30 > 0 );
  v29 = *(a1 + 104);
  *(v27 + 12) = 0;
  if ( v29 )
  {
LABEL_39:
    if ( *v29 )
      ___ZdaPv(*v29);
    ___ZdlPv(v29);
  }
LABEL_46:
  v33 = *(a1 + 112);
  *(a1 + 104) = 0;
  v34 = *(v33 + 12);
  v35 = v33;
  if ( v34 < 1 )
  {
    *(v33 + 12) = 0;
    if ( !v33 )
      goto LABEL_55;
    goto LABEL_48;
  }
  do
  {
    v36 = v34 - 1;
    v37 = *v33 + 8 * v34;
    v38 = *(v37 - 8);
    if ( v38 )
    {
      LogicDataSlot::destruct(*(v37 - 8));
      ___ZdlPv(v38);
    }
    v34 = v36;
  }
  while ( v36 > 0 );
  v35 = *(a1 + 112);
  *(v33 + 12) = 0;
  if ( v35 )
  {
LABEL_48:
    if ( *v35 )
      ___ZdaPv(*v35);
    ___ZdlPv(v35);
  }
LABEL_55:
  v39 = *(a1 + 120);
  *(a1 + 112) = 0;
  v40 = *(v39 + 12);
  v41 = v39;
  if ( v40 < 1 )
  {
    *(v39 + 12) = 0;
    if ( !v39 )
      goto LABEL_64;
    goto LABEL_57;
  }
  do
  {
    v42 = v40 - 1;
    v43 = *v39 + 8 * v40;
    v44 = *(v43 - 8);
    if ( v44 )
    {
      LogicDataSlot::destruct(*(v43 - 8));
      ___ZdlPv(v44);
    }
    v40 = v42;
  }
  while ( v42 > 0 );
  v41 = *(a1 + 120);
  *(v39 + 12) = 0;
  if ( v41 )
  {
LABEL_57:
    if ( *v41 )
      ___ZdaPv(*v41);
    ___ZdlPv(v41);
  }
LABEL_64:
  v45 = *(a1 + 128);
  *(a1 + 120) = 0;
  v46 = *(v45 + 12);
  v47 = v45;
  if ( v46 < 1 )
  {
    *(v45 + 12) = 0;
    if ( !v45 )
      goto LABEL_73;
    goto LABEL_66;
  }
  do
  {
    v48 = v46 - 1;
    v49 = *v45 + 8 * v46;
    v50 = *(v49 - 8);
    if ( v50 )
    {
      LogicDataSlot::destruct(*(v49 - 8));
      ___ZdlPv(v50);
    }
    v46 = v48;
  }
  while ( v48 > 0 );
  v47 = *(a1 + 128);
  *(v45 + 12) = 0;
  if ( v47 )
  {
LABEL_66:
    if ( *v47 )
      ___ZdaPv(*v47);
    ___ZdlPv(v47);
  }
LABEL_73:
  v51 = *(a1 + 160);
  *(a1 + 128) = 0;
  if ( v51 )
  {
    (*(*v51 + 16LL))(v51);
    v52 = *(a1 + 160);
    if ( v52 )
      (*(*v52 + 8LL))(v52);
    *(a1 + 160) = 0;
  }
  LogicAvatar::destruct(a1);
  *(v1 + 32) = 0u;
  *(v1 + 48) = 0u;
  *v1 = 0u;
  *(v1 + 16) = 0u;
  *(a1 + 160) = 0;
  *(a1 + 28) = 0;
  *(a1 + 44) = 0;
  *(a1 + 36) = 0;
  String::operator=(a1 + 56, str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9721);
  *(a1 + 192) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  *(a1 + 196) = 0xFFFFFFFFLL;
  *(a1 + 168) = 0;
  *&result = 0xFFFFFFFFLL;
  return result;
}

//----- (00000000007F9360) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::increaseHeroPower(__int64 a1, __int64 a2, int a3)
{
  return LogicClientAvatar::commodityCountChangeHelper(a1, 4u, a2, a3, 1u, 0, 0);
}

//----- (00000000008616E8) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getNpcLoseCount(__int64 a1)
{
  return *(a1 + 188);
}

//----- (000000000089BCF0) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::createUpgrades(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x24
  int v8; // w21
  __int64 v9; // x22
  __int64 SelectedItem; // x23
  __int64 v11; // x0

  v2 = *(a1 + 112);
  v5 = *(v2 + 12);
  if ( v5 < 1 )
    goto LABEL_8;
  v6 = 0;
  v7 = 0;
  while ( !LogicData::equals(**(*v2 + 8 * v7), a2) )
  {
    ++v7;
    v6 += 0x100000000LL;
    if ( v5 == v7 )
      goto LABEL_8;
  }
  if ( v7 == -1 )
LABEL_8:
    v8 = 1;
  else
    v8 = *(*(*v2 + (v6 >> 29)) + 8LL) + 1;
  v9 = ___Znwm(0x18u);
  SelectedItem = LogicClientAvatar::getSelectedItem(a1, 4, a2);
  v11 = LogicClientAvatar::getSelectedItem(a1, 5, a2);
  LogicHeroUpgrades::LogicHeroUpgrades(v9, v8, SelectedItem, v11);
  return v9;
}

//----- (00000000008A2AE0) ----------------------------------------------------
void __fastcall LogicClientAvatar::setHeroLevel(__int64 a1, __int64 a2, int a3)
{
  LogicClientAvatar::setCommodityCount(a1, 5u, a2, a3 - 1);
}

//----- (00000000008B0C2C) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getResourceCount(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x22
  __int64 v5; // x21
  __int64 v6; // x23

  v2 = *(a1 + 72);
  v3 = *(v2 + 12);
  if ( v3 < 1 )
    return 0;
  v5 = 0;
  v6 = 0;
  while ( !LogicData::equals(**(*v2 + 8 * v6), a2) )
  {
    ++v6;
    v5 += 0x100000000LL;
    if ( v3 == v6 )
      return 0;
  }
  if ( v6 == -1 )
    return 0;
  else
    return *(*(*v2 + (v5 >> 29)) + 8LL);
}

//----- (00000000008BB62C) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getCardCount(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x22
  __int64 v5; // x21
  __int64 v6; // x23

  v2 = *(a1 + 72);
  v3 = *(v2 + 12);
  if ( v3 < 1 )
    return 0;
  v5 = 0;
  v6 = 0;
  while ( !LogicData::equals(**(*v2 + 8 * v6), a2) )
  {
    ++v6;
    v5 += 0x100000000LL;
    if ( v3 == v6 )
      return 0;
  }
  if ( v6 == -1 )
    return 0;
  else
    return *(*(*v2 + (v5 >> 29)) + 8LL);
}

//----- (00000000008C7D90) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setAvatarChangeListener(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 160);
  if ( result && result != a2 )
  {
    (*(*result + 16LL))(result);
    result = *(a1 + 160);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 160) = 0;
  }
  *(a1 + 160) = a2;
  return result;
}

//----- (00000000008C8574) ----------------------------------------------------
void __fastcall LogicClientAvatar::setHeroSeenState(__int64 a1, __int64 a2, int a3)
{
  LogicClientAvatar::setCommodityCount(a1, 7u, a2, a3);
}

//----- (00000000008DE2D0) ----------------------------------------------------
bool __fastcall LogicClientAvatar::isHeroOrItemUnlocked(__int64 a1, __int64 a2)
{
  __int64 UnlockCardFor; // x0
  __int64 v4; // x20
  __int64 v5; // x22
  __int64 v6; // x19
  __int64 v7; // x21
  __int64 v8; // x23

  UnlockCardFor = LogicDataTables::getUnlockCardFor(a2);
  v4 = *(a1 + 72);
  v5 = *(v4 + 12);
  if ( v5 < 1 )
    return 0;
  v6 = UnlockCardFor;
  v7 = 0;
  v8 = 0;
  while ( !LogicData::equals(**(*v4 + 8 * v8), v6) )
  {
    ++v8;
    v7 += 0x100000000LL;
    if ( v5 == v8 )
      return 0;
  }
  return v8 != -1 && *(*(*v4 + (v7 >> 29)) + 8LL) > 0;
}

//----- (0000000000900668) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::encode(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 i; // x23
  __int64 v7; // x22
  __int64 v8; // x21
  __int64 j; // x23
  __int64 v10; // x22
  __int64 v11; // x21
  __int64 k; // x23
  __int64 v13; // x22
  __int64 v14; // x21
  __int64 m; // x23
  __int64 v16; // x22
  __int64 v17; // x21
  __int64 n; // x23
  __int64 v19; // x22
  __int64 v20; // x21
  __int64 ii; // x23
  __int64 v22; // x22
  __int64 v23; // x21
  __int64 jj; // x23
  __int64 v25; // x22
  __int64 v26; // x21
  __int64 kk; // x23

  ByteStreamHelper::encodeLogicLong(a2, (a1 + 28));
  ByteStreamHelper::encodeLogicLong(a2, (a1 + 36));
  ByteStreamHelper::encodeLogicLong(a2, (a1 + 44));
  (*(*a2 + 32LL))(a2, a1 + 56);
  (*(*a2 + 64LL))(a2, *(a1 + 192));
  (*(*a2 + 72LL))(a2, *(a1 + 196));
  (*(*a2 + 128LL))(a2, 8);
  v4 = *(a1 + 72);
  v5 = *(v4 + 12);
  (*(*a2 + 128LL))(a2, v5);
  if ( v5 >= 1 )
  {
    for ( i = 0; i != v5; ++i )
      LogicDataSlot::encode(*(*v4 + 8 * i), a2);
  }
  v7 = *(a1 + 80);
  v8 = *(v7 + 12);
  (*(*a2 + 128LL))(a2, v8);
  if ( v8 > 0 )
  {
    for ( j = 0; j != v8; ++j )
      LogicDataSlot::encode(*(*v7 + 8 * j), a2);
  }
  v10 = *(a1 + 88);
  v11 = *(v10 + 12);
  (*(*a2 + 128LL))(a2, v11);
  if ( v11 >= 1 )
  {
    for ( k = 0; k != v11; ++k )
      LogicDataSlot::encode(*(*v10 + 8 * k), a2);
  }
  v13 = *(a1 + 96);
  v14 = *(v13 + 12);
  (*(*a2 + 128LL))(a2, v14);
  if ( v14 >= 1 )
  {
    for ( m = 0; m != v14; ++m )
      LogicDataSlot::encode(*(*v13 + 8 * m), a2);
  }
  v16 = *(a1 + 104);
  v17 = *(v16 + 12);
  (*(*a2 + 128LL))(a2, v17);
  if ( v17 >= 1 )
  {
    for ( n = 0; n != v17; ++n )
      LogicDataSlot::encode(*(*v16 + 8 * n), a2);
  }
  v19 = *(a1 + 112);
  v20 = *(v19 + 12);
  (*(*a2 + 128LL))(a2, v20);
  if ( v20 >= 1 )
  {
    for ( ii = 0; ii != v20; ++ii )
      LogicDataSlot::encode(*(*v19 + 8 * ii), a2);
  }
  v22 = *(a1 + 120);
  v23 = *(v22 + 12);
  (*(*a2 + 128LL))(a2, v23);
  if ( v23 >= 1 )
  {
    for ( jj = 0; jj != v23; ++jj )
      LogicDataSlot::encode(*(*v22 + 8 * jj), a2);
  }
  v25 = *(a1 + 128);
  v26 = *(v25 + 12);
  (*(*a2 + 128LL))(a2, v26);
  if ( v26 >= 1 )
  {
    for ( kk = 0; kk != v26; ++kk )
      LogicDataSlot::encode(*(*v25 + 8 * kk), a2);
  }
  (*(*a2 + 128LL))(a2, *(a1 + 144));
  (*(*a2 + 128LL))(a2, *(a1 + 148));
  (*(*a2 + 128LL))(a2, *(a1 + 136));
  (*(*a2 + 128LL))(a2, *(a1 + 140));
  (*(*a2 + 128LL))(a2, *(a1 + 152));
  (*(*a2 + 128LL))(a2, *(a1 + 168));
  (*(*a2 + 128LL))(a2, *(a1 + 172));
  (*(*a2 + 128LL))(a2, *(a1 + 176));
  (*(*a2 + 128LL))(a2, *(a1 + 180));
  (*(*a2 + 128LL))(a2, *(a1 + 184));
  (*(*a2 + 128LL))(a2, *(a1 + 188));
  return (*(*a2 + 128LL))(a2, *(a1 + 200));
}

//----- (0000000000906BD0) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getHeroScore(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x22
  __int64 v5; // x21
  __int64 v6; // x23

  v2 = *(a1 + 80);
  v3 = *(v2 + 12);
  if ( v3 < 1 )
    return 0;
  v5 = 0;
  v6 = 0;
  while ( !LogicData::equals(**(*v2 + 8 * v6), a2) )
  {
    ++v6;
    v5 += 0x100000000LL;
    if ( v3 == v6 )
      return 0;
  }
  if ( v6 == -1 )
    return 0;
  else
    return *(*(*v2 + (v5 >> 29)) + 8LL);
}

//----- (0000000000908B84) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::addCumulativePurchasedDiamonds(__int64 result, int a2)
{
  *(result + 152) += a2;
  return result;
}

//----- (0000000000910864) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getScore(__int64 a1)
{
  __int64 Table; // x20
  unsigned int v3; // w21
  int v4; // w22
  int v5; // w8
  __int64 v6; // x23
  __int64 v7; // x25
  __int64 v8; // x26
  __int64 v9; // x27
  __int64 v10; // x28

  Table = LogicDataTables::getTable(16);
  if ( (*(*Table + 32LL))(Table) < 1 )
  {
    return 0;
  }
  else
  {
    v3 = 0;
    v4 = 0;
    do
    {
      v6 = (*(*Table + 40LL))(Table, v4);
      if ( LogicCharacterData::isHero(v6) )
      {
        v7 = *(a1 + 80);
        v8 = *(v7 + 12);
        if ( v8 < 1 )
          goto LABEL_3;
        v9 = 0;
        v10 = 0;
        while ( !LogicData::equals(**(*v7 + 8 * v10), v6) )
        {
          ++v10;
          v9 += 0x100000000LL;
          if ( v8 == v10 )
            goto LABEL_3;
        }
        if ( v10 == -1 )
LABEL_3:
          v5 = 0;
        else
          v5 = *(*(*v7 + (v9 >> 29)) + 8LL);
        v3 += v5;
      }
      ++v4;
    }
    while ( v4 < (*(*Table + 32LL))(Table) );
  }
  return v3;
}

//----- (0000000000915558) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getDisplayedItem(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicClientAvatar::getSelectedItem(a1, a2, a3);
  if ( !result )
    return LogicDataTables::getItemFor(a3, a2);
  return result;
}

//----- (000000000092EC08) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setCumulativePurchasedDiamonds(__int64 result, int a2)
{
  *(result + 152) = a2;
  return result;
}

//----- (000000000094190C) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::unlockHero(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v5; // x21
  __int64 Target; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 result; // x0
  __int64 GameListener; // x20
  __int64 v12; // x1

  v3 = *(a1 + 160);
  if ( v3 )
  {
    (*(*v3 + 56LL))(v3, 0, a2, 1, 1, 0);
    v5 = *(a1 + 160);
    Target = LogicCardData::getTarget(a2);
    (*(*v5 + 56LL))(v5, 7, Target, 1, 1, 0);
  }
  LogicClientAvatar::setCommodityCount(a1, 0, a2, 1);
  v7 = LogicCardData::getTarget(a2);
  LogicClientAvatar::setCommodityCount(a1, 7u, v7, 1);
  v8 = *(a1 + 160);
  if ( v8 )
  {
    v9 = LogicCardData::getTarget(a2);
    (*(*v8 + 320LL))(v8, v9);
  }
  result = *(a1 + 8);
  if ( result )
  {
    result = LogicHomeMode::getGameListener(result);
    if ( result )
    {
      GameListener = LogicHomeMode::getGameListener(*(a1 + 8));
      v12 = LogicCardData::getTarget(a2);
      return (*(*GameListener + 544LL))(GameListener, v12);
    }
  }
  return result;
}

//----- (00000000009456CC) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getName(__int64 a1)
{
  return a1 + 56;
}

//----- (00000000009460EC) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::setItem(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x24
  __int64 result; // x0

  if ( LogicCardData::isDisabled(a2) )
    return LogicClientAvatar::commodityCountSetHelper(a1, 6u, a2, 1u, 1u);
  v4 = *(a1 + 120);
  v5 = *(v4 + 12);
  if ( v5 < 1 )
    return LogicClientAvatar::commodityCountSetHelper(a1, 6u, a2, 1u, 1u);
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    result = LogicData::equals(**(*v4 + 8 * v7), a2);
    if ( (result & 1) != 0 )
      break;
    ++v7;
    v6 += 0x100000000LL;
    if ( v5 == v7 )
      return LogicClientAvatar::commodityCountSetHelper(a1, 6u, a2, 1u, 1u);
  }
  if ( v7 == -1 || (*(*(*v4 + (v6 >> 29)) + 8LL) - 1) >= 2 )
    return LogicClientAvatar::commodityCountSetHelper(a1, 6u, a2, 1u, 1u);
  return result;
}

//----- (00000000009633D4) ----------------------------------------------------
__int64 __fastcall LogicClientAvatar::getItemCount(__int64 a1, int a2, __int64 a3)
{
  __int64 Table; // x22
  unsigned int v7; // w23
  int v8; // w24
  __int64 v9; // x25
  __int64 v10; // x27
  __int64 v11; // x28
  __int64 v12; // x23
  __int64 v13; // x21
  __int64 v14; // x9
  __int64 v16; // [xsp+0h] [xbp-60h]
  unsigned int v17; // [xsp+Ch] [xbp-54h]

  Table = LogicDataTables::getTable(23);
  if ( (*(*Table + 32LL))(Table) < 1 )
  {
    return 0;
  }
  else
  {
    v7 = 0;
    v8 = 0;
    v16 = a1;
    do
    {
      v9 = (*(*Table + 40LL))(Table, v8);
      if ( LogicCardData::getTarget(v9) == a3 && LogicCardData::getMetaType(v9) == a2 && !LogicCardData::isDisabled(v9) )
      {
        v10 = *(a1 + 120);
        v11 = *(v10 + 12);
        if ( v11 >= 1 )
        {
          v17 = v7;
          v12 = 0;
          v13 = 0;
          while ( !LogicData::equals(**(*v10 + 8 * v13), v9) )
          {
            ++v13;
            v12 += 0x100000000LL;
            if ( v11 == v13 )
              goto LABEL_3;
          }
          if ( v13 == -1 )
          {
LABEL_3:
            a1 = v16;
            v7 = v17;
            goto LABEL_4;
          }
          v14 = v12 >> 29;
          a1 = v16;
          v7 = v17;
          if ( (*(*(*v10 + v14) + 8LL) - 1) <= 1 )
            v7 = v17 + LogicDataTables::isItemAvailable(*(v16 + 8), v9);
        }
      }
LABEL_4:
      ++v8;
    }
    while ( v8 < (*(*Table + 32LL))(Table) );
  }
  return v7;
}

//----- (0000000000A0DF60) ----------------------------------------------------
void __fastcall LogicClientAvatar::~LogicClientAvatar(_QWORD *a1)
{
  *a1 = off_D2C898;
  String::~String((a1 + 7));
  ___ZdlPv(a1);
}
// D2C898: using guessed type void (__fastcall *off_D2C898[2])(LogicClientAvatar *__hidden this);

//----- (0000000000A5415C) ----------------------------------------------------
void __fastcall LogicClientAvatar::~LogicClientAvatar(_QWORD *a1)
{
  *a1 = off_D2C898;
  String::~String((a1 + 7));
  *(a1 + 36) = 0;
  *(a1 + 28) = 0;
  *(a1 + 44) = 0;
}
// D2C898: using guessed type void (__fastcall *off_D2C898[2])(LogicClientAvatar *__hidden this);
