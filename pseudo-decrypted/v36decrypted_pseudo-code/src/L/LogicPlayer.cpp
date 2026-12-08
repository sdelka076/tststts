//
// Group: LogicPlayer
// Total functions: 87
//

//----- (000000000019CE20) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getBoltsCollected(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 18; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (00000000001AE350) ----------------------------------------------------
void __fastcall LogicPlayer::resetKillStreak(__int64 a1)
{
  LogicPlayer::setStatInternal(a1, 23, 0);
}

//----- (00000000001B6E60) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getDamageDoneToSiegeBot(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 15; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (00000000001CFFCC) ----------------------------------------------------
void __fastcall LogicPlayer::damageReceived(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 9, a2);
}

//----- (000000000021ED00) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getTicksInObjective(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 24; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (000000000022C6E8) ----------------------------------------------------
__int64 __fastcall LogicPlayer::removeXpBonus(__int64 result, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x10
  __int64 v4; // x9
  int v5; // w13
  int v6; // w11
  unsigned __int64 v7; // x15
  __int64 v8; // x12
  __int64 v9; // x8
  _OWORD *v10; // x9
  __int128 v11; // q1
  _QWORD *v12; // x8

  v2 = *(result + 116);
  if ( v2 >= 1 )
  {
    v3 = *(result + 104);
    v4 = 0;
    v5 = v2 - 2;
    while ( **(v3 + 8 * v4) != a2 )
    {
      ++v4;
      --v5;
      if ( v2 == v4 )
        return result;
    }
    *(result + 116) = v2 - 1;
    if ( v2 - 1 > v4 )
    {
      v6 = v2 - 1 - v4;
      if ( v6 >= 1 )
      {
        v7 = (v2 - v4 - 2) + 1LL;
        v8 = v3 + 8LL * v4;
        if ( v7 <= 3 )
          goto LABEL_12;
        v8 += 8 * (v7 & 0x1FFFFFFFCLL);
        v6 = (~(v5 + 1) | 3) + v2 - v4;
        v9 = ((v2 - 2 - v4) + 1LL) & 0x1FFFFFFFCLL;
        v10 = (v3 + 8LL * v4 + 16);
        do
        {
          v11 = *(v10 + 8);
          v9 -= 4;
          *(v10 - 1) = *(v10 - 8);
          *v10 = v11;
          v10 += 2;
        }
        while ( v9 );
        if ( v7 != (v7 & 0x1FFFFFFFCLL) )
        {
LABEL_12:
          v12 = (v8 + 8);
          do
          {
            --v6;
            *(v12 - 1) = *v12;
            ++v12;
          }
          while ( v6 > 0 );
        }
      }
    }
  }
  return result;
}

//----- (0000000000232808) ----------------------------------------------------
void __fastcall LogicPlayer::playerHealed(__int64 a1, int a2, char a3)
{
  int v6; // w1

  LogicPlayer::addXpBonus(a1, 11, a2);
  if ( (a3 & 1) != 0 )
    v6 = 26;
  else
    v6 = 25;
  LogicPlayer::addXpBonus(a1, v6, a2);
}

//----- (000000000023364C) ----------------------------------------------------
void __fastcall LogicPlayer::setCooldownOnDeath(__int64 a1, int a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int128 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int *v12; // x9
  _DWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x13
  __int128 *v18; // x14
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  int v22; // t1
  __int64 v23; // x8

  v2 = *(a1 + 100);
  if ( v2 != *(a1 + 96) )
    goto LABEL_21;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_21;
  if ( v5 >> 62 )
    v6 = -1;
  else
    v6 = 4LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 88);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) < 8 )
    {
      v12 = *(a1 + 88);
      v13 = v7;
      do
      {
LABEL_17:
        v22 = *v12++;
        --v2;
        *v13++ = v22;
      }
      while ( v2 > 0 );
      goto LABEL_18;
    }
    v14 = 4 * v9 + 4;
    if ( v7 < v8 + v14 )
    {
      v15 = v7 + v14 > v8;
      v12 = *(a1 + 88);
      v13 = v7;
      if ( v15 )
        goto LABEL_17;
    }
    v16 = 4 * (v11 & 0x1FFFFFFF8LL);
    v17 = (v7 + 16);
    v2 -= v11 & 0xFFFFFFF8;
    v12 = (v8 + v16);
    v13 = (v7 + v16);
    v18 = v8 + 1;
    v19 = v11 & 0x1FFFFFFF8LL;
    do
    {
      v20 = *(v18 - 1);
      v21 = *v18;
      v19 -= 8;
      v18 += 2;
      *(v17 - 1) = v20;
      *v17 = v21;
      v17 += 2;
    }
    while ( v19 );
    if ( v11 != (v11 & 0x1FFFFFFF8LL) )
      goto LABEL_17;
  }
LABEL_18:
  if ( v8 )
    ___ZdaPv(v8);
  v2 = *(a1 + 100);
  *(a1 + 88) = v10;
  *(a1 + 96) = v5;
LABEL_21:
  v23 = *(a1 + 88);
  *(a1 + 100) = v2 + 1;
  *(v23 + 4LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000023B2C8) ----------------------------------------------------
void __fastcall LogicPlayer::setMVP(__int64 a1)
{
  LogicPlayer::addXpBonus(a1, 8, 1);
}

//----- (000000000023F3CC) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getShotsOnGoalSaved(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 30; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (00000000002445B8) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getName(__int64 a1)
{
  return *(a1 + 280);
}

//----- (0000000000245D64) ----------------------------------------------------
void __fastcall LogicPlayer::goalsScored(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 19, a2);
}

//----- (000000000025F880) ----------------------------------------------------
void __fastcall LogicPlayer::boltsCollected(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 18, a2);
}

//----- (00000000002BEB4C) ----------------------------------------------------
void __fastcall LogicPlayer::siegeBotDamaged(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 15, a2);
}

//----- (00000000002DE158) ----------------------------------------------------
void __fastcall LogicPlayer::objectivesRecovered(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 28, a2);
}

//----- (0000000000328760) ----------------------------------------------------
__int64 __fastcall LogicPlayer::calculateMVPScore(__int64 result)
{
  __int64 v1; // x8
  _QWORD *v2; // x10
  int v3; // w9
  _DWORD *v4; // x15
  int v5; // w15
  __int64 v6; // x15
  unsigned __int64 v7; // x16
  __int64 v8; // x15
  __int64 v9; // x15

  v1 = *(result + 116);
  *(result + 120) = 0;
  if ( v1 >= 1 )
  {
    v2 = *(result + 104);
    v3 = 0;
    do
    {
      v4 = *v2;
      switch ( **v2 )
      {
        case 0:
          v3 += 30000;
          goto LABEL_14;
        case 2:
          v3 += 700 * v4[1];
          goto LABEL_14;
        case 3:
          v5 = v4[1];
          goto LABEL_10;
        case 4:
          v6 = 1717986919LL * v4[1];
          v7 = v6 >> 63;
          v8 = v6 >> 33;
          goto LABEL_13;
        case 5:
          v5 = 3 * v4[1];
LABEL_10:
          v3 += v5 / 4;
          goto LABEL_14;
        case 6:
          v3 += v4[1] / 2;
          goto LABEL_14;
        case 7:
          v9 = 1717986919LL * v4[1];
          v7 = v9 >> 63;
          v8 = v9 >> 36;
LABEL_13:
          v3 += v8 + v7;
          goto LABEL_14;
        case 9:
        case 0xB:
        case 0xE:
        case 0xF:
          v3 += v4[1] / 8;
LABEL_14:
          *(result + 120) = v3;
          break;
        default:
          break;
      }
      --v1;
      ++v2;
    }
    while ( v1 );
  }
  return result;
}

//----- (00000000003A13CC) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getHealingDoneToBrawlers(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 11; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (00000000003A6088) ----------------------------------------------------
void __fastcall LogicPlayer::potentialDamageDealt(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 7, a2);
}

//----- (00000000003F4D38) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getXpBonuses(__int64 a1)
{
  return a1 + 104;
}

//----- (0000000000416A34) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getStarsLost(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 21; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (0000000000420E84) ----------------------------------------------------
bool __fastcall LogicPlayer::hasUlti(__int64 a1)
{
  return *(a1 + 72) == *(a1 + 76);
}

//----- (00000000004395B0) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getShotsOnGoal(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 29; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (000000000043F854) ----------------------------------------------------
void __fastcall LogicPlayer::gameLost(__int64 a1)
{
  LogicPlayer::addXpBonus(a1, 1, 1);
}

//----- (00000000004553CC) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getDamageDoneToPets(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 14; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (000000000048889C) ----------------------------------------------------
void __fastcall LogicPlayer::setEmptyName(__int64 a1)
{
  __int64 v1; // x19
  _BYTE v2[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 280);
  String::String(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12110);
  String::operator=(v1, v2);
  String::~String(v2);
}

//----- (000000000051FCE0) ----------------------------------------------------
__int64 __fastcall LogicPlayer::setPrevPos(__int64 result, int a2, int a3)
{
  *(result + 32) = a2;
  *(result + 36) = a3;
  return result;
}

//----- (000000000052D2E0) ----------------------------------------------------
__int64 __fastcall LogicPlayer::clone(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  int v4; // w21
  int v5; // w22
  int v6; // w23
  __int64 v7; // x24
  __int64 v8; // x25
  __int64 v9; // x0
  __int64 v10; // x26
  _QWORD *v11; // x0

  v2 = ___Znwm(0x130u);
  v3 = PlayerDisplayData::clone(*(a1 + 280));
  v4 = *(a1 + 8);
  v5 = *(a1 + 12);
  v6 = *(a1 + 16);
  v7 = *(a1 + 56);
  v8 = v3;
  if ( !*(a1 + 168) )
  {
    v10 = 0;
    v11 = *(a1 + 176);
    if ( !v11 )
      goto LABEL_4;
    goto LABEL_3;
  }
  LogicHeroUpgrades::clone(*(a1 + 168));
  v10 = v9;
  v11 = *(a1 + 176);
  if ( v11 )
LABEL_3:
    v11 = LogicBattleEmotes::clone(v11);
LABEL_4:
  LogicPlayer::LogicPlayer(v2, a1, v8, v4, v5, v6, v7, v10, v11, *(a1 + 65), *(a1 + 24));
  *(v2 + 296) = *(a1 + 296);
  return v2;
}
// 52D338: variable 'v9' is possibly undefined

//----- (00000000005500F8) ----------------------------------------------------
void __fastcall LogicPlayer::gameDraw(__int64 a1)
{
  LogicPlayer::addXpBonus(a1, 12, 1);
}

//----- (000000000055D484) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getHealingDoneToTeamMates(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 25; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (000000000055D8D4) ----------------------------------------------------
__int64 __fastcall LogicPlayer::resetCooldownsOnDeath(__int64 result)
{
  *(result + 100) = 0;
  return result;
}

//----- (00000000005681D0) ----------------------------------------------------
void __fastcall LogicPlayer::killedPlayer(__int64 a1, int a2, int a3)
{
  int v3; // w23
  int v7; // w24
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int128 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x22
  __int64 v13; // x11
  int *v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x13
  __int128 *v20; // x14
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  int v24; // t1
  __int64 v25; // x8
  int v26; // w22
  int v27; // w23
  __int64 v28; // x0
  unsigned __int64 v29; // x0
  __int128 *v30; // x8
  __int64 v31; // x9
  unsigned __int64 v32; // x21
  __int64 v33; // x11
  int *v34; // x9
  _DWORD *v35; // x10
  __int64 v36; // x9
  __int64 v37; // x10
  _OWORD *v38; // x13
  __int128 *v39; // x14
  __int64 v40; // x15
  __int128 v41; // q0
  __int128 v42; // q1
  int v43; // t1
  __int64 v44; // x8

  v3 = *(a1 + 140);
  if ( v3 != *(a1 + 136) )
    goto LABEL_21;
  v7 = 2 * v3 ? 2 * v3 : 5;
  if ( v3 >= v7 )
    goto LABEL_21;
  if ( v7 >> 62 )
    v8 = -1;
  else
    v8 = 4LL * v7;
  v9 = ___Znam(v8);
  v10 = *(a1 + 128);
  v11 = (v3 - 1);
  v12 = v9;
  if ( v3 >= 1 )
  {
    v13 = v11 + 1;
    if ( (v11 + 1) >= 8 )
    {
      v16 = 4 * v11 + 4;
      if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = *(a1 + 128), v15 = v9, !v17) )
      {
        v18 = 4 * (v13 & 0x1FFFFFFF8LL);
        v19 = (v9 + 16);
        v3 -= v13 & 0xFFFFFFF8;
        v14 = (v10 + v18);
        v15 = (v9 + v18);
        v20 = v10 + 1;
        v21 = v13 & 0x1FFFFFFF8LL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 8;
          v20 += 2;
          *(v19 - 1) = v22;
          *v19 = v23;
          v19 += 2;
        }
        while ( v21 );
        if ( v13 == (v13 & 0x1FFFFFFF8LL) )
          goto LABEL_18;
      }
    }
    else
    {
      v14 = *(a1 + 128);
      v15 = v9;
    }
    do
    {
      v24 = *v14++;
      --v3;
      *v15++ = v24;
    }
    while ( v3 > 0 );
  }
LABEL_18:
  if ( v10 )
    ___ZdaPv(v10);
  v3 = *(a1 + 140);
  *(a1 + 128) = v12;
  *(a1 + 136) = v7;
LABEL_21:
  v25 = *(a1 + 128);
  *(a1 + 140) = v3 + 1;
  *(v25 + 4LL * v3) = a2;
  v26 = *(a1 + 156);
  if ( v26 != *(a1 + 152) )
    goto LABEL_41;
  v27 = 2 * v26 ? 2 * v26 : 5;
  if ( v26 >= v27 )
    goto LABEL_41;
  if ( v27 >> 62 )
    v28 = -1;
  else
    v28 = 4LL * v27;
  v29 = ___Znam(v28);
  v30 = *(a1 + 144);
  v31 = (v26 - 1);
  v32 = v29;
  if ( v26 >= 1 )
  {
    v33 = v31 + 1;
    if ( (v31 + 1) < 8 )
    {
      v34 = *(a1 + 144);
      v35 = v29;
      do
      {
LABEL_37:
        v43 = *v34++;
        --v26;
        *v35++ = v43;
      }
      while ( v26 > 0 );
      goto LABEL_38;
    }
    v36 = 4 * v31 + 4;
    if ( v29 < v30 + v36 )
    {
      v17 = v29 + v36 > v30;
      v34 = *(a1 + 144);
      v35 = v29;
      if ( v17 )
        goto LABEL_37;
    }
    v37 = 4 * (v33 & 0x1FFFFFFF8LL);
    v38 = (v29 + 16);
    v26 -= v33 & 0xFFFFFFF8;
    v34 = (v30 + v37);
    v35 = (v29 + v37);
    v39 = v30 + 1;
    v40 = v33 & 0x1FFFFFFF8LL;
    do
    {
      v41 = *(v39 - 1);
      v42 = *v39;
      v40 -= 8;
      v39 += 2;
      *(v38 - 1) = v41;
      *v38 = v42;
      v38 += 2;
    }
    while ( v40 );
    if ( v33 != (v33 & 0x1FFFFFFF8LL) )
      goto LABEL_37;
  }
LABEL_38:
  if ( v30 )
    ___ZdaPv(v30);
  v26 = *(a1 + 156);
  *(a1 + 144) = v32;
  *(a1 + 152) = v27;
LABEL_41:
  v44 = *(a1 + 144);
  *(a1 + 156) = v26 + 1;
  *(v44 + 4LL * v26) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000056E140) ----------------------------------------------------
void __fastcall LogicPlayer::playerDied(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 13, 1);
  LogicPlayer::addXpBonus(a1, 4, -200 * a2);
}

//----- (00000000005849E8) ----------------------------------------------------
void __fastcall LogicPlayer::playerKilled(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x11
  __int64 v5; // x10
  int v6; // w2

  LogicPlayer::addXpBonus(a1, 2, 1);
  LogicPlayer::addXpBonus(a1, 23, 1);
  v2 = *(a1 + 116);
  if ( v2 >= 1 )
  {
    v3 = *(a1 + 104);
    v4 = *(a1 + 116);
    v5 = v3;
    while ( **v5 != 23 )
    {
      --v4;
      v5 += 8;
      if ( !v4 )
      {
        v6 = 0;
        goto LABEL_7;
      }
    }
    v6 = *(*v5 + 4LL);
LABEL_7:
    while ( **v3 != 31 )
    {
      --v2;
      v3 += 8;
      if ( !v2 )
      {
        if ( v6 <= 0 )
          return;
        goto LABEL_10;
      }
    }
    if ( v6 > *(*v3 + 4LL) )
LABEL_10:
      LogicPlayer::setStatInternal(a1, 31, v6);
  }
}

//----- (0000000000587D3C) ----------------------------------------------------
void __fastcall LogicPlayer::gemsCollected(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 16, a2);
}

//----- (000000000058F184) ----------------------------------------------------
void __fastcall LogicPlayer::starsGained(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 20, a2);
}

//----- (000000000059C20C) ----------------------------------------------------
void __fastcall LogicPlayer::addXpBonus(__int64 a1, int a2, int a3)
{
  __int64 v3; // x8
  __int64 v7; // x9
  _DWORD *v8; // x20
  int v9; // w22
  int v10; // w23
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x21
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  __int64 v29; // x8

  v3 = *(a1 + 116);
  if ( v3 < 1 )
  {
LABEL_5:
    v8 = ___Znwm(8u);
    LogicVector2::LogicVector2(v8, a2, a3);
    v9 = *(a1 + 116);
    if ( v9 != *(a1 + 112) )
      goto LABEL_27;
    v10 = 2 * v9 ? 2 * v9 : 5;
    if ( v9 >= v10 )
      goto LABEL_27;
    if ( v10 >> 61 )
      v11 = -1;
    else
      v11 = 8LL * v10;
    v12 = ___Znam(v11);
    v13 = *(a1 + 104);
    v14 = (v9 - 1);
    v15 = v12;
    if ( v9 < 1 )
    {
LABEL_24:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(a1 + 116);
      }
      *(a1 + 104) = v15;
      *(a1 + 112) = v10;
LABEL_27:
      v29 = *(a1 + 104);
      *(a1 + 116) = v9 + 1;
      *(v29 + 8LL * v9) = v8;
      return;
    }
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = 8 * v14 + 8;
      if ( v12 >= v13 + v19 || (v20 = v12 + v19 > v13, v17 = v9, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v9 - (v16 & 0xFFFFFFFC);
        v23 = &v13[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v13 + 2);
        v25 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v22 - 1) = v26;
          *v22 = v27;
          v22 += 2;
        }
        while ( v25 );
        v13 = v23;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_23;
      }
    }
    else
    {
      v17 = v9;
      v18 = v12;
    }
    do
    {
      v28 = *v13++;
      --v17;
      *v18++ = v28;
    }
    while ( v17 > 0 );
LABEL_23:
    v13 = *(a1 + 104);
    goto LABEL_24;
  }
  v7 = *(a1 + 104);
  while ( **v7 != a2 )
  {
    --v3;
    v7 += 8;
    if ( !v3 )
      goto LABEL_5;
  }
  *(*v7 + 4LL) += a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005EB748) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getAccessoryUseCount(__int64 a1)
{
  __int64 *v1; // x8

  v1 = *(a1 + 264);
  if ( v1 )
    return LogicAccessoryData::getChargeCount(*v1) - *(*(a1 + 264) + 8LL);
  else
    return 0;
}

//----- (00000000005F5614) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getStatInternal(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 i; // x9

  v2 = *(a1 + 116);
  if ( v2 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != a2; i += 8 )
  {
    if ( !--v2 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (0000000000607330) ----------------------------------------------------
__int64 __fastcall LogicPlayer::increaseDamageDoneForTick(__int64 result, int a2)
{
  *(result + 248) += a2;
  return result;
}

//----- (000000000061694C) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getDamageDoneToBrawlers(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 3; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (0000000000619490) ----------------------------------------------------
void __fastcall LogicPlayer::baseDefended(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 6, a2);
}

//----- (0000000000621958) ----------------------------------------------------
void __fastcall LogicPlayer::coinsHeld(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 4, a2);
}

//----- (000000000062FA1C) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getCardValueForPassive(__int64 a1, int a2, int a3)
{
  __int64 v3; // x0

  v3 = *(a1 + 168);
  if ( v3 )
    return LogicHeroUpgrades::getCardValueForPassive(v3, a2, a3);
  else
    return 0xFFFFFFFFLL;
}

//----- (0000000000632050) ----------------------------------------------------
void __fastcall LogicPlayer::playerDamaged(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 3, a2);
}

//----- (0000000000648B70) ----------------------------------------------------
__int64 __fastcall LogicPlayer::removeDamagedEnemyUltiFullFlag(__int64 a1)
{
  unsigned int v1; // w8

  v1 = *(a1 + 184);
  *(a1 + 184) = 0;
  return v1;
}

//----- (000000000065A2E0) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getSpeedIncrease(__int64 a1)
{
  return *(a1 + 84);
}

//----- (0000000000671D18) ----------------------------------------------------
__int64 __fastcall LogicPlayer::chargeUlti(__int64 a1, int a2, char a3, char a4, char a5)
{
  __int64 result; // x0
  int v11; // w21
  __int64 v12; // x0
  int v13; // w8
  int v14; // w8

  result = *(a1 + 56);
  if ( !result )
    return result;
  result = LogicCharacterData::getUltiChargeMul(result);
  if ( !result )
    return result;
  if ( *(a1 + 72) < *(a1 + 76) )
  {
    if ( (a4 & 1) != 0 )
    {
      v11 = 100;
      if ( (a5 & 1) == 0 )
        goto LABEL_17;
    }
    else
    {
      v12 = *(a1 + 56);
      if ( (a3 & 1) != 0 )
      {
        result = LogicCharacterData::getUltiChargeUltiMul(v12);
        v11 = result;
        if ( (a5 & 1) == 0 )
          goto LABEL_17;
      }
      else
      {
        result = LogicCharacterData::getUltiChargeMul(v12);
        v11 = result;
        if ( (a5 & 1) == 0 )
        {
LABEL_17:
          v14 = a2 * v11 / 100 + *(a1 + 72);
          if ( v14 > *(a1 + 76) )
            v14 = *(a1 + 76);
          *(a1 + 72) = v14;
          return result;
        }
      }
    }
    v13 = *(a1 + 276);
    if ( v13 < 21 )
    {
      result = 100;
    }
    else
    {
      result = LogicMath::max((120 - v13), 50);
      v13 = *(a1 + 276);
    }
    a2 = result * a2 / 100;
    *(a1 + 276) = v13 + 1;
    goto LABEL_17;
  }
  if ( (a4 & 1) == 0 )
    *(a1 + 184) = 1;
  return result;
}

//----- (00000000006AECAC) ----------------------------------------------------
void __fastcall LogicPlayer::increaseTicksInObjective(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 24, a2);
}

//----- (00000000006B9F1C) ----------------------------------------------------
__int64 __fastcall LogicPlayer::setTeamingScore(__int64 result, int a2)
{
  int v2; // w8

  v2 = *(result + 204);
  *(result + 200) = a2;
  if ( v2 < a2 )
    *(result + 204) = a2;
  return result;
}

//----- (00000000006BDFB0) ----------------------------------------------------
__int64 __fastcall LogicPlayer::encode(__int64 a1, _QWORD *a2)
{
  unsigned int *v4; // x0
  __int64 v5; // x0

  LogicLong::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 8));
  (*(*a2 + 128LL))(a2, *(a1 + 12));
  (*(*a2 + 128LL))(a2, *(a1 + 84));
  (*(*a2 + 72LL))(a2, *(a1 + 16));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 56));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 24));
  (*(*a2 + 64LL))(a2, *(a1 + 168) != 0);
  v4 = *(a1 + 168);
  if ( v4 )
    LogicHeroUpgrades::encode(v4, a2);
  (*(*a2 + 64LL))(a2, *(a1 + 176) != 0);
  v5 = *(a1 + 176);
  if ( v5 )
    LogicBattleEmotes::encode(v5, a2);
  PlayerDisplayData::encode(*(a1 + 280), a2);
  return (*(*a2 + 64LL))(a2, *(a1 + 296));
}

//----- (00000000006C9D7C) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getGemsLost(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 17; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (00000000006D7854) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getHighestKillStreak(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 31; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (00000000006ED918) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getDeaths(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 13; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (0000000000723DE8) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getGemsCollected(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 16; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (000000000072AA78) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getDPS(__int64 a1)
{
  __int64 v1; // x9
  __int64 v2; // x8
  int v3; // w10
  int v4; // w12
  _BOOL4 v5; // w12
  int v6; // w1
  int v7; // w19
  __int64 v8; // x11
  __int64 v9; // x10
  __int64 v10; // x13
  unsigned __int64 v11; // x12
  unsigned __int64 v12; // x13
  __int64 v13; // x8
  unsigned __int64 v14; // x12
  int v15; // w12
  int32x4_t *v17; // x14
  int32x4_t v18; // q0
  int32x4_t *v19; // x14
  unsigned __int64 v20; // x15
  int32x4_t v21; // q1
  int32x4_t v22; // q2
  int32x4_t v23; // q3
  bool v24; // zf

  v1 = *(a1 + 244);
  if ( v1 < 1 )
    return 0;
  v2 = 0;
  v3 = -1;
  v4 = -1;
  do
  {
    if ( *(*(a1 + 232) + 4 * v2) >= 1 )
    {
      v5 = v3 != -1;
      if ( v3 == -1 )
        v3 = v2;
      v4 = v2 - v5;
    }
    ++v2;
  }
  while ( v1 != v2 );
  if ( v3 == -1 )
    return 0;
  v6 = v4 - v3 + 1;
  if ( v6 < 20 )
    ++v4;
  v7 = 0;
  if ( v3 <= v4 && v3 < v1 )
  {
    v8 = v3;
    v9 = v4;
    if ( v8 <= v4 )
      v10 = v4;
    else
      v10 = v8;
    v11 = ~v8 + v1;
    v12 = v10 - v8;
    v13 = *(a1 + 232);
    if ( v11 >= v12 )
      v11 = v12;
    v14 = v11 + 1;
    if ( v14 > 7 )
    {
      v17 = (v13 + 4 * v8);
      v18 = 0u;
      v8 += v14 & 0xFFFFFFFFFFFFFFF8LL;
      v19 = v17 + 1;
      v20 = v14 & 0xFFFFFFFFFFFFFFF8LL;
      v21 = 0u;
      do
      {
        v22 = v19[-1];
        v23 = *v19;
        v20 -= 8LL;
        v19 += 2;
        v18 = vaddq_s32(v22, v18);
        v21 = vaddq_s32(v23, v21);
      }
      while ( v20 );
      v24 = v14 == (v14 & 0xFFFFFFFFFFFFFFF8LL);
      v15 = vaddvq_s32(vaddq_s32(v21, v18));
      if ( v24 )
      {
LABEL_26:
        v7 = 20 * v15;
        return (v7 / LogicMath::max(20, v6));
      }
    }
    else
    {
      v15 = 0;
    }
    do
    {
      v15 += *(v13 + 4 * v8);
      if ( v8 >= v9 )
        break;
      ++v8;
    }
    while ( v8 < v1 );
    goto LABEL_26;
  }
  return (v7 / LogicMath::max(20, v6));
}

//----- (000000000072FCD4) ----------------------------------------------------
void __fastcall LogicPlayer::starsLost(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 21, a2);
}

//----- (000000000074CC00) ----------------------------------------------------
void __fastcall LogicPlayer::gemsLost(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 17, a2);
}

//----- (000000000075BC64) ----------------------------------------------------
void __fastcall LogicPlayer::ultiUsed(__int64 a1)
{
  *(a1 + 72) = 0;
  LogicPlayer::addXpBonus(a1, 22, 1);
}

//----- (0000000000768D28) ----------------------------------------------------
_DWORD *__fastcall LogicPlayer::resetEventsOnTick(_DWORD *result)
{
  result[35] = 0;
  result[39] = 0;
  result[62] = 0;
  return result;
}

//----- (00000000007BB940) ----------------------------------------------------
__int64 __fastcall LogicPlayer::setTutorialActive(__int64 result)
{
  *(result + 76) = 3840;
  return result;
}

//----- (00000000007BD790) ----------------------------------------------------
bool __fastcall LogicPlayer::canResurrect(__int64 a1)
{
  __int64 v2; // x0
  _BOOL8 result; // x0

  result = 0;
  if ( !*(a1 + 64) && *(a1 + 48) != 1 )
  {
    v2 = *(a1 + 168);
    if ( v2 )
    {
      if ( LogicHeroUpgrades::getCardValueForPassive(v2, 65, 1) != -1 && !*(a1 + 257) )
        return 1;
    }
  }
  return result;
}

//----- (00000000007C236C) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getUltiesUsed(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 22; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (00000000007C7B84) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getObjectivesStolen(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 27; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (00000000007C80DC) ----------------------------------------------------
void __fastcall LogicPlayer::savedShotOnGoal(__int64 a1)
{
  LogicPlayer::addXpBonus(a1, 30, 1);
}

//----- (00000000007CFD20) ----------------------------------------------------
void __fastcall LogicPlayer::shotOnGoal(__int64 a1)
{
  LogicPlayer::addXpBonus(a1, 29, 1);
}

//----- (00000000007DC5B4) ----------------------------------------------------
__int64 __fastcall LogicPlayer::calculateSpeedIncrease(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 168);
  *(a1 + 84) = 0;
  if ( result )
  {
    result = LogicHeroUpgrades::getCardValueForPassive(result, 29, 1);
    if ( (result & 0x80000000) == 0 )
      *(a1 + 84) = result;
  }
  return result;
}

//----- (00000000007E3100) ----------------------------------------------------
__n128 __fastcall LogicPlayer::destruct(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x21
  void ***v4; // x0
  void *v5; // x0
  int v6; // w8
  __int64 i; // x22
  __int64 v8; // x9
  void *v9; // x20
  __int64 v10; // x0
  void *v11; // x20
  _QWORD *v12; // x20
  void *v13; // x0
  __n128 result; // q0

  v3 = a1 + 168;
  v2 = *(a1 + 168);
  if ( v2 )
  {
    LogicHeroUpgrades::destruct(v2);
    if ( *v3 )
      ___ZdlPv(*v3);
    *v3 = 0;
  }
  v4 = *(a1 + 176);
  if ( v4 )
  {
    LogicBattleEmotes::destruct(v4);
    v5 = *(a1 + 176);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 176) = 0;
  }
  v6 = *(a1 + 116);
  if ( v6 >= 1 )
  {
    for ( i = 0; i < v6; ++i )
    {
      v8 = *(a1 + 104);
      v9 = *(v8 + 8 * i);
      if ( v9 )
      {
        LogicVector2::destruct(*(v8 + 8 * i));
        ___ZdlPv(v9);
        v6 = *(a1 + 116);
      }
    }
  }
  v10 = *(a1 + 280);
  if ( v10 )
  {
    PlayerDisplayData::destruct(v10);
    v11 = *(a1 + 280);
    if ( v11 )
    {
      String::~String(*(a1 + 280));
      ___ZdlPv(v11);
    }
    *(a1 + 280) = 0;
  }
  v12 = *(a1 + 264);
  if ( v12 )
  {
    v13 = v12[9];
    if ( v13 )
      ___ZdaPv(v13);
    ___ZdlPv(v12);
  }
  *(a1 + 64) = 1;
  *(a1 + 76) = 4000;
  *(a1 + 80) = 0;
  *(a1 + 68) = 0;
  *(a1 + 116) = 0;
  *(a1 + 188) = 0;
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 56) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 24) = 0;
  *(a1 + 48) = 0;
  *(a1 + 84) = 0;
  *(a1 + 66) = 0;
  *(a1 + 160) = 0;
  *(a1 + 8) = -1;
  *(a1 + 16) = -1;
  *v3 = 0;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
  *(a1 + 212) = -1;
  *(a1 + 216) = 0;
  *(a1 + 264) = 0;
  *(a1 + 248) = 0;
  *(a1 + 255) = 0;
  *(a1 + 220) = -1;
  *(a1 + 228) = 0;
  *(a1 + 272) = 0;
  *(a1 + 276) = 0;
  *(a1 + 298) = 0;
  *(a1 + 280) = 0;
  *(a1 + 288) = 0xFFFFFFFFLL;
  *(a1 + 196) = xmmword_B99FD0;
  *(a1 + 296) = 0;
  return result;
}
// B99FD0: using guessed type __int128 xmmword_B99FD0;

//----- (00000000007E32E0) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getDamageDoneToSafe(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 5; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (00000000007FF2C0) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getHealingDoneToSelf(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 26; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (000000000085C930) ----------------------------------------------------
__int64 __fastcall LogicPlayer::petDamaged(LogicPlayer *a1, int a2)
{
  return LogicPlayer::addXpBonus(a1, 14, a2);
}
// 59C20C: using guessed type _QWORD LogicPlayer::addXpBonus(LogicPlayer *__hidden this, int, int);

//----- (0000000000863118) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getGoalsScored(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 19; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (00000000008648C4) ----------------------------------------------------
void __fastcall LogicPlayer::gameWon(__int64 a1)
{
  LogicPlayer::addXpBonus(a1, 0, 1);
}

//----- (0000000000873820) ----------------------------------------------------
void __fastcall LogicPlayer::objectivesStolen(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 27, a2);
}

//----- (0000000000878F34) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getKillStreak(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 23; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (0000000000898A94) ----------------------------------------------------
__int64 __fastcall LogicPlayer::increaseTeamingScore(__int64 result, int a2)
{
  int v2; // w9
  int v3; // w8

  v2 = *(result + 204);
  v3 = (*(result + 200) + a2) & ~((*(result + 200) + a2) >> 31);
  *(result + 200) = v3;
  if ( v3 > v2 )
    *(result + 204) = v3;
  return result;
}

//----- (0000000000898E1C) ----------------------------------------------------
void __fastcall LogicPlayer::tickDamageDone(__int64 a1)
{
  int v1; // w22
  int v3; // w21
  int v4; // w25
  int v5; // w23
  int v6; // w26
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int128 *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x20
  __int64 v12; // x11
  __int64 v13; // x9
  int *v14; // x9
  _DWORD *v15; // x10
  int v16; // t1
  __int64 v17; // x8
  __int64 v18; // x10
  _OWORD *v19; // x13
  __int128 *v20; // x14
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  _DWORD *v24; // x8
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x12
  int v28; // w9
  __int64 v29; // x9
  __int64 v30; // x11
  int v31; // w10
  int v32; // w12
  _BOOL4 v33; // w12
  int v34; // w1
  int v35; // w20
  __int64 v36; // x11
  __int64 v37; // x10
  __int64 v38; // x13
  unsigned __int64 v39; // x12
  unsigned __int64 v40; // x13
  unsigned __int64 v41; // x12
  int v42; // w12
  _BYTE *v43; // x8
  int32x4_t *v44; // x14
  int32x4_t v45; // q0
  int32x4_t *v46; // x14
  unsigned __int64 v47; // x15
  int32x4_t v48; // q1
  int32x4_t v49; // q2
  int32x4_t v50; // q3
  bool v51; // zf
  int v52; // w0
  __int64 v53; // x8

  v1 = LogicPlayer::DAMAGE_DONE_TRACKED_SECONDS;
  v3 = 20 * LogicPlayer::DAMAGE_DONE_TRACKED_SECONDS;
  if ( !*(a1 + 244) && LogicPlayer::DAMAGE_DONE_TRACKED_SECONDS >= 1 )
  {
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      if ( v4 != *(a1 + 240) )
        goto LABEL_21;
      v6 = 2 * v4 ? 2 * v4 : 5;
      if ( v4 >= v6 )
        goto LABEL_21;
      if ( v6 >> 62 )
        v7 = -1;
      else
        v7 = 4LL * v6;
      v8 = ___Znam(v7);
      v9 = *(a1 + 232);
      v10 = (v4 - 1);
      v11 = v8;
      if ( v4 >= 1 )
      {
        v12 = v10 + 1;
        if ( (v10 + 1) >= 8 && ((v13 = 4 * v10, v8 >= v9 + v13 + 4) || v8 + v13 + 4 <= v9) )
        {
          v18 = 4 * (v12 & 0x1FFFFFFF8LL);
          v19 = (v8 + 16);
          v4 -= v12 & 0xFFFFFFF8;
          v14 = (v9 + v18);
          v15 = (v8 + v18);
          v20 = v9 + 1;
          v21 = v12 & 0x1FFFFFFF8LL;
          do
          {
            v22 = *(v20 - 1);
            v23 = *v20;
            v21 -= 8;
            v20 += 2;
            *(v19 - 1) = v22;
            *v19 = v23;
            v19 += 2;
          }
          while ( v21 );
          if ( v12 == (v12 & 0x1FFFFFFF8LL) )
            goto LABEL_18;
        }
        else
        {
          v14 = *(a1 + 232);
          v15 = v8;
        }
        do
        {
          v16 = *v14++;
          --v4;
          *v15++ = v16;
        }
        while ( v4 > 0 );
      }
LABEL_18:
      if ( v9 )
        ___ZdaPv(v9);
      v4 = *(a1 + 244);
      *(a1 + 232) = v11;
      *(a1 + 240) = v6;
LABEL_21:
      v17 = *(a1 + 232);
      ++v5;
      *(a1 + 244) = v4 + 1;
      *(v17 + 4LL * v4) = 0;
      if ( v5 >= v3 )
        break;
      v4 = *(a1 + 244);
    }
  }
  v24 = *(a1 + 232);
  if ( v3 > 1 )
  {
    v25 = ((v3 - 4) | 2) - 2LL;
    do
    {
      v26 = &v24[v25];
      v27 = v25 + 2;
      --v25;
      v26[3] = v26[2];
    }
    while ( v27 > 0 );
  }
  *v24 = *(a1 + 248);
  if ( *(a1 + 248) )
  {
    *(a1 + 248) = 0;
LABEL_33:
    v29 = *(a1 + 244);
    if ( v29 < 1 )
      goto LABEL_52;
    v30 = 0;
    v31 = -1;
    v32 = -1;
    do
    {
      if ( v24[v30] >= 1 )
      {
        v33 = v31 != -1;
        if ( v31 == -1 )
          v31 = v30;
        v32 = v30 - v33;
      }
      ++v30;
    }
    while ( v29 != v30 );
    if ( v31 == -1 )
    {
LABEL_52:
      v43 = (a1 + 256);
      goto LABEL_61;
    }
    v34 = v32 - v31 + 1;
    if ( v34 < 20 )
      ++v32;
    v35 = 0;
    if ( v31 >= v29 || v31 > v32 )
    {
LABEL_59:
      v52 = LogicMath::max(20, v34);
      v43 = (a1 + 256);
      if ( v35 / v52 >= 1 )
      {
        *v43 = 1;
        return;
      }
LABEL_61:
      if ( !*v43 )
        return;
      goto LABEL_62;
    }
    v36 = v31;
    v37 = v32;
    if ( v36 <= v32 )
      v38 = v32;
    else
      v38 = v36;
    v39 = ~v36 + v29;
    v40 = v38 - v36;
    if ( v39 >= v40 )
      v39 = v40;
    v41 = v39 + 1;
    if ( v41 > 7 )
    {
      v44 = &v24[v36];
      v45 = 0u;
      v36 += v41 & 0xFFFFFFFFFFFFFFF8LL;
      v46 = v44 + 1;
      v47 = v41 & 0xFFFFFFFFFFFFFFF8LL;
      v48 = 0u;
      do
      {
        v49 = v46[-1];
        v50 = *v46;
        v47 -= 8LL;
        v46 += 2;
        v45 = vaddq_s32(v49, v45);
        v48 = vaddq_s32(v50, v48);
      }
      while ( v47 );
      v51 = v41 == (v41 & 0xFFFFFFFFFFFFFFF8LL);
      v42 = vaddvq_s32(vaddq_s32(v48, v45));
      if ( v51 )
      {
LABEL_58:
        v35 = 20 * v42;
        goto LABEL_59;
      }
    }
    else
    {
      v42 = 0;
    }
    do
    {
      v42 += v24[v36];
      if ( v36 >= v37 )
        break;
      ++v36;
    }
    while ( v36 < v29 );
    goto LABEL_58;
  }
  v28 = *(a1 + 252) + 1;
  *(a1 + 248) = 0;
  *(a1 + 252) = v28;
  if ( v28 < 20 * LogicPlayer::NO_DAMAGE_DONE_RESET_TIME_SECONDS )
    goto LABEL_33;
LABEL_62:
  if ( v1 >= 1 )
  {
    if ( v3 <= 1 )
      v53 = 1;
    else
      v53 = v3;
    __memset(*(a1 + 232), 0, 4 * v53);
  }
  *(a1 + 252) = 0;
  *(a1 + 256) = 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1017FB0: using guessed type int LogicPlayer::NO_DAMAGE_DONE_RESET_TIME_SECONDS;
// 1069424: using guessed type int LogicPlayer::DAMAGE_DONE_TRACKED_SECONDS;

//----- (000000000089922C) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getObjectivesRecovered(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 28; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (000000000089BACC) ----------------------------------------------------
__int64 __fastcall LogicPlayer::decode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  _QWORD *v5; // x21
  __int64 v6; // x21
  __int64 result; // x0

  LogicLong::decode(a1, a2);
  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  *(a1 + 12) = (*(*a2 + 248LL))(a2);
  *(a1 + 84) = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = (*(*a2 + 216LL))(a2);
  *(a1 + 56) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 24) = ByteStreamHelper::readDataReference(a2);
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v4 = ___Znwm(0x18u);
    LogicHeroUpgrades::LogicHeroUpgrades(v4);
    *(a1 + 168) = v4;
    LogicHeroUpgrades::decode(v4, a2);
  }
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v5 = ___Znwm(8u);
    LogicBattleEmotes::LogicBattleEmotes(v5);
    *(a1 + 176) = v5;
    LogicBattleEmotes::decode(v5, a2);
  }
  v6 = ___Znwm(0x20u);
  PlayerDisplayData::PlayerDisplayData(v6, a2);
  *(a1 + 280) = v6;
  result = (*(*a2 + 208LL))(a2);
  *(a1 + 296) = result & 1;
  return result;
}

//----- (00000000008B6998) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getStarsGained(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 20; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}

//----- (00000000008EFC00) ----------------------------------------------------
__int64 __fastcall LogicPlayer::removeMVP(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x10
  __int64 v3; // x9
  int v4; // w13
  int v5; // w11
  unsigned __int64 v6; // x15
  __int64 v7; // x12
  __int64 v8; // x8
  _OWORD *v9; // x9
  __int128 v10; // q1
  _QWORD *v11; // x8

  v1 = *(result + 116);
  if ( v1 >= 1 )
  {
    v2 = *(result + 104);
    v3 = 0;
    v4 = v1 - 2;
    while ( **(v2 + 8 * v3) != 8 )
    {
      ++v3;
      --v4;
      if ( v1 == v3 )
        return result;
    }
    *(result + 116) = v1 - 1;
    if ( v1 - 1 > v3 )
    {
      v5 = v1 - 1 - v3;
      if ( v5 >= 1 )
      {
        v6 = (v1 - v3 - 2) + 1LL;
        v7 = v2 + 8LL * v3;
        if ( v6 <= 3 )
          goto LABEL_12;
        v7 += 8 * (v6 & 0x1FFFFFFFCLL);
        v5 = (~(v4 + 1) | 3) + v1 - v3;
        v8 = ((v1 - 2 - v3) + 1LL) & 0x1FFFFFFFCLL;
        v9 = (v2 + 8LL * v3 + 16);
        do
        {
          v10 = *(v9 + 8);
          v8 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v10;
          v9 += 2;
        }
        while ( v8 );
        if ( v6 != (v6 & 0x1FFFFFFFCLL) )
        {
LABEL_12:
          v11 = (v7 + 8);
          do
          {
            --v5;
            *(v11 - 1) = *v11;
            ++v11;
          }
          while ( v5 > 0 );
        }
      }
    }
  }
  return result;
}

//----- (00000000008EFE90) ----------------------------------------------------
// Alternative name is '_ZN11LogicPlayerC1EPK9LogicLongP17PlayerDisplayDataiiiPK18LogicCharacterDataP17LogicHeroUpgradesP17LogicBattleEmotesbPK13LogicSkinData'
__int64 __fastcall LogicPlayer::LogicPlayer(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        __int64 a11)
{
  __int64 v18; // x8
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 Accessory; // x0
  __int64 result; // x0

  LogicLong::LogicLong(a1);
  *(a1 + 104) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 68) = 0;
  *(a1 + 116) = 0;
  *(a1 + 64) = 1;
  *(a1 + 220) = -1;
  *(a1 + 288) = 0xFFFFFFFFLL;
  *(a1 + 212) = -1;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 80) = 0;
  *(a1 + 66) = 0;
  *(a1 + 160) = 0;
  *(a1 + 188) = 0;
  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  *(a1 + 216) = 0;
  *(a1 + 264) = 0;
  *(a1 + 248) = 0;
  *(a1 + 255) = 0;
  *(a1 + 228) = 0;
  *(a1 + 272) = 0;
  *(a1 + 276) = 0;
  *(a1 + 298) = 0;
  *(a1 + 296) = 0;
  *(a1 + 76) = 4000;
  *(a1 + 196) = xmmword_B99FD0;
  v18 = *a2;
  *(a1 + 8) = a4;
  *(a1 + 12) = a5;
  *(a1 + 16) = a6;
  *(a1 + 65) = a10 & 1;
  *(a1 + 24) = a11;
  *(a1 + 56) = a7;
  *a1 = v18;
  *(a1 + 280) = a3;
  if ( !a8 )
  {
    result = 0;
    *(a1 + 168) = 0;
    *(a1 + 176) = a9;
LABEL_7:
    *(a1 + 84) = result;
    return result;
  }
  v19 = *(a8 + 16);
  if ( v19 )
  {
    v20 = ___Znwm(0x68u);
    Accessory = LogicCardData::getAccessory(v19);
    LogicAccessory::LogicAccessory(v20, Accessory);
    *(a1 + 264) = v20;
  }
  *(a1 + 168) = a8;
  *(a1 + 176) = a9;
  *(a1 + 84) = 0;
  result = LogicHeroUpgrades::getCardValueForPassive(a8, 29, 1);
  if ( (result & 0x80000000) == 0 )
    goto LABEL_7;
  return result;
}
// B99FD0: using guessed type __int128 xmmword_B99FD0;

//----- (00000000008F3364) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getCooldownOnDeath(__int64 a1, int a2)
{
  if ( a2 < 0 || *(a1 + 100) <= a2 )
    return 0;
  else
    return *(*(a1 + 88) + 4LL * a2);
}

//----- (000000000090720C) ----------------------------------------------------
void __fastcall LogicPlayer::setStatInternal(__int64 a1, int a2, int a3)
{
  __int64 v3; // x8
  __int64 v7; // x9
  _DWORD *v8; // x20
  int v9; // w22
  int v10; // w23
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x21
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  __int64 v29; // x8

  v3 = *(a1 + 116);
  if ( v3 < 1 )
  {
LABEL_5:
    v8 = ___Znwm(8u);
    LogicVector2::LogicVector2(v8, a2, a3);
    v9 = *(a1 + 116);
    if ( v9 != *(a1 + 112) )
      goto LABEL_27;
    v10 = 2 * v9 ? 2 * v9 : 5;
    if ( v9 >= v10 )
      goto LABEL_27;
    if ( v10 >> 61 )
      v11 = -1;
    else
      v11 = 8LL * v10;
    v12 = ___Znam(v11);
    v13 = *(a1 + 104);
    v14 = (v9 - 1);
    v15 = v12;
    if ( v9 < 1 )
    {
LABEL_24:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v9 = *(a1 + 116);
      }
      *(a1 + 104) = v15;
      *(a1 + 112) = v10;
LABEL_27:
      v29 = *(a1 + 104);
      *(a1 + 116) = v9 + 1;
      *(v29 + 8LL * v9) = v8;
      return;
    }
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = 8 * v14 + 8;
      if ( v12 >= v13 + v19 || (v20 = v12 + v19 > v13, v17 = v9, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v9 - (v16 & 0xFFFFFFFC);
        v23 = &v13[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v13 + 2);
        v25 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v22 - 1) = v26;
          *v22 = v27;
          v22 += 2;
        }
        while ( v25 );
        v13 = v23;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_23;
      }
    }
    else
    {
      v17 = v9;
      v18 = v12;
    }
    do
    {
      v28 = *v13++;
      --v17;
      *v18++ = v28;
    }
    while ( v17 > 0 );
LABEL_23:
    v13 = *(a1 + 104);
    goto LABEL_24;
  }
  v7 = *(a1 + 104);
  while ( **v7 != a2 )
  {
    --v3;
    v7 += 8;
    if ( !v3 )
      goto LABEL_5;
  }
  *(*v7 + 4LL) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000090C9F4) ----------------------------------------------------
void __fastcall LogicPlayer::baseDamaged(__int64 a1, int a2)
{
  LogicPlayer::addXpBonus(a1, 5, a2);
}

//----- (000000000090FA24) ----------------------------------------------------
// Alternative name is '_ZN11LogicPlayerC1Ev'
long double __fastcall LogicPlayer::LogicPlayer(__int64 a1)
{
  LogicLong::LogicLong(a1);
  *(a1 + 104) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 64) = 1;
  *(a1 + 68) = 0;
  *(a1 + 116) = 0;
  *(a1 + 188) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 56) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 24) = 0;
  *(a1 + 48) = 0;
  *(a1 + 80) = 0;
  *(a1 + 66) = 0;
  *(a1 + 160) = 0;
  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  *(a1 + 216) = 0;
  *(a1 + 264) = 0;
  *(a1 + 248) = 0;
  *(a1 + 255) = 0;
  *(a1 + 228) = 0;
  *(a1 + 272) = 0;
  *(a1 + 276) = 0;
  *(a1 + 298) = 0;
  *(a1 + 8) = -1;
  *(a1 + 16) = -1;
  *(a1 + 212) = -1;
  *(a1 + 220) = -1;
  *(a1 + 76) = 4000;
  *(a1 + 280) = 0;
  *(a1 + 288) = 0xFFFFFFFFLL;
  *(a1 + 196) = xmmword_B99FD0;
  *(a1 + 296) = 0;
  return *&xmmword_B99FD0;
}
// B99FD0: using guessed type __int128 xmmword_B99FD0;

//----- (00000000009308C8) ----------------------------------------------------
__int64 __fastcall LogicPlayer::setSpawnPos(__int64 result, int a2, int a3)
{
  *(result + 32) = a2;
  *(result + 36) = a3;
  *(result + 216) = 1;
  return result;
}

//----- (000000000093CB28) ----------------------------------------------------
__int64 __fastcall LogicPlayer::getDamageReceived(__int64 a1)
{
  __int64 v1; // x8
  __int64 i; // x9

  v1 = *(a1 + 116);
  if ( v1 < 1 )
    return 0;
  for ( i = *(a1 + 104); **i != 9; i += 8 )
  {
    if ( !--v1 )
      return 0;
  }
  return *(*i + 4LL);
}
