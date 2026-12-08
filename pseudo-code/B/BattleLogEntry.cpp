//
// Group: BattleLogEntry
// Total functions: 16
//

//----- (000000000022DC2C) ----------------------------------------------------
__int64 __fastcall BattleLogEntry::getLocationGlobalID(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return LogicData::getGlobalID(result);
  return result;
}

//----- (00000000002BC454) ----------------------------------------------------
__int64 __fastcall BattleLogEntry::getTeamMember(__int64 a1, int a2, int a3, _DWORD *a4)
{
  __int64 v4; // x8
  __int64 v9; // x24
  __int64 v10; // x23
  __int64 i; // x10

  v4 = *(a1 + 108);
  if ( v4 >= 1 )
  {
    if ( a4 )
    {
      v9 = 0;
      while ( 1 )
      {
        v10 = *(*(a1 + 96) + 8 * v9);
        if ( *(v10 + 16) == a2 && (*v10 != 1 || !LogicLong::equals(a4, *(v10 + 8))) )
        {
          if ( !a3 )
            return v10;
          --a3;
        }
        if ( ++v9 >= *(a1 + 108) )
          return 0;
      }
    }
    for ( i = 0; i < v4; ++i )
    {
      v10 = *(*(a1 + 96) + 8 * i);
      if ( *(v10 + 16) == a2 )
      {
        if ( !a3 )
          return v10;
        --a3;
      }
    }
  }
  return 0;
}

//----- (00000000002D8C1C) ----------------------------------------------------
__int64 __fastcall BattleLogEntry::findHumanPlayerById(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x22
  __int64 v5; // x21

  if ( *(a1 + 108) < 1 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *(*(a1 + 96) + 8 * v4);
    if ( LogicLong::equals(*(v5 + 8), a2) && *v5 == 1 )
      break;
    if ( ++v4 >= *(a1 + 108) )
      return 0;
  }
  return v5;
}

//----- (00000000002E6380) ----------------------------------------------------
// Alternative name is '_ZN14BattleLogEntryC1EP10ByteStream'
__int64 __fastcall BattleLogEntry::BattleLogEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 **v5; // x26
  int v6; // w0
  int v7; // w22
  int v8; // w27
  __int64 v9; // x8
  __int64 v10; // x23
  int v11; // w25
  int v12; // w21
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x24
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  _QWORD *v31; // x22
  _QWORD *v32; // x21
  __int64 result; // x0
  _QWORD *v34; // x21
  int *v35; // [xsp+8h] [xbp-78h]
  _QWORD v36[3]; // [xsp+18h] [xbp-68h] BYREF

  v2 = a1 + 128;
  v36[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 104) = 0;
  *(a1 + 96) = 0;
  v5 = (a1 + 96);
  String::String((a1 + 128));
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 72) = 0;
  *(a1 + 76) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 61) = 0;
  *(a1 + 84) = 0;
  *(a1 + 88) = 0;
  *(a1 + 112) = 0;
  *(a1 + 40) = -1;
  *(a1 + 80) = -1;
  *(a1 + 120) = -1;
  v35 = v2;
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12025);
  *(a1 + 164) = 0;
  *(a1 + 168) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 36) = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  *(a1 + 12) = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 24) = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 40) = (*(*a2 + 248LL))(a2);
  *(a1 + 48) = (*(*a2 + 264LL))(a2);
  *(a1 + 56) = (*(*a2 + 264LL))(a2);
  *(a1 + 64) = (*(*a2 + 248LL))(a2);
  *(a1 + 68) = (*(*a2 + 208LL))(a2) & 1;
  v6 = (*(*a2 + 248LL))(a2);
  if ( v6 >= 1 )
  {
    v7 = v6;
    v8 = 0;
    while ( 1 )
    {
      v10 = ___Znwm(0x38u);
      BattleLogPlayerEntry::BattleLogPlayerEntry(v10, a2);
      v11 = *(a1 + 108);
      if ( v11 == *(a1 + 104) )
      {
        v12 = 2 * v11 ? 2 * v11 : 5;
        if ( v11 < v12 )
          break;
      }
LABEL_4:
      v9 = *(a1 + 96);
      ++v8;
      *(a1 + 108) = v11 + 1;
      *(v9 + 8LL * v11) = v10;
      if ( v8 == v7 )
        goto LABEL_25;
    }
    if ( v12 >> 61 )
      v13 = -1;
    else
      v13 = 8LL * v12;
    v14 = ___Znam(v13);
    v15 = *v5;
    v16 = (v11 - 1);
    v17 = v14;
    if ( v11 < 1 )
    {
LABEL_23:
      if ( v15 )
      {
        ___ZdaPv(v15);
        v11 = *(a1 + 108);
      }
      *(a1 + 96) = v17;
      *(a1 + 104) = v12;
      goto LABEL_4;
    }
    v18 = v16 + 1;
    if ( (v16 + 1) >= 4 )
    {
      v21 = v16;
      if ( v14 >= &v15[v21 + 1] || (v22 = v14 + v21 * 8 + 8 > v15, v19 = v11, v20 = v14, !v22) )
      {
        v23 = v18 & 0x1FFFFFFFCLL;
        v24 = (v14 + 16);
        v19 = v11 - (v18 & 0xFFFFFFFC);
        v25 = &v15[v23];
        v20 = (v14 + v23 * 8);
        v26 = (v15 + 2);
        v27 = v18 & 0x1FFFFFFFCLL;
        do
        {
          v28 = *(v26 - 1);
          v29 = *v26;
          v27 -= 4;
          v26 += 2;
          *(v24 - 1) = v28;
          *v24 = v29;
          v24 += 2;
        }
        while ( v27 );
        v15 = v25;
        if ( v18 == (v18 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v19 = v11;
      v20 = v14;
    }
    do
    {
      v30 = *v15++;
      --v19;
      *v20++ = v30;
    }
    while ( v19 > 0 );
LABEL_22:
    v15 = *v5;
    goto LABEL_23;
  }
LABEL_25:
  *(a1 + 72) = (*(*a2 + 248LL))(a2);
  *(a1 + 76) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 80) = (*(*a2 + 248LL))(a2);
  *(a1 + 84) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 88) = (*(*a2 + 248LL))(a2);
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v31 = ___Znwm(8u);
    LogicLong::LogicLong(v31);
    *(a1 + 112) = v31;
    ByteStreamHelper::decodeLogicLong(a2, v31);
    *(a1 + 120) = (*(*a2 + 248LL))(a2);
    (*(*a2 + 168LL))(v36, a2, 900000);
    String::operator=(v35, v36);
    String::~String(v36);
    v32 = ___Znwm(8u);
    LogicLong::LogicLong(v32);
    *(a1 + 144) = v32;
    ByteStreamHelper::decodeLogicLong(a2, v32);
  }
  result = (*(*a2 + 208LL))(a2);
  if ( (result & 1) != 0 )
  {
    v34 = ___Znwm(0x18u);
    LogicUuid::LogicUuid(v34);
    *(a1 + 152) = v34;
    LogicUuid::decode(v34, a2);
    *(a1 + 160) = (*(*a2 + 208LL))(a2) & 1;
    *(a1 + 164) = (*(*a2 + 248LL))(a2);
    result = (*(*a2 + 248LL))(a2);
    *(a1 + 168) = result;
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000042DAE8) ----------------------------------------------------
void __fastcall BattleLogEntry::setPlayerMapInfo(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  void *v6; // x0
  void *v11; // x0

  v6 = *(a1 + 112);
  if ( v6 )
    ___ZdlPv(v6);
  *(a1 + 112) = a2;
  *(a1 + 120) = a3;
  String::operator=(a1 + 128, a4);
  v11 = *(a1 + 144);
  if ( v11 )
    ___ZdlPv(v11);
  *(a1 + 144) = a5;
}

//----- (000000000045944C) ----------------------------------------------------
__int64 __fastcall BattleLogEntry::destruct(__int64 a1)
{
  int v1; // w9
  __int64 v3; // x0
  void *v4; // x0
  void *v5; // x0
  __int64 result; // x0
  void **v7; // x13
  int v8; // w8
  void *v9; // x20
  unsigned __int64 v10; // x10
  int v11; // w9
  void **v12; // x11
  _OWORD *v13; // x13
  __int64 v14; // x14
  __int128 v15; // q1
  _QWORD *v16; // x10

  v1 = *(a1 + 108);
  if ( v1 )
  {
    do
    {
      v7 = *(a1 + 96);
      v8 = v1 - 1;
      v9 = *v7;
      *(a1 + 108) = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v10 = (v1 - 2) + 1LL;
        v11 = v1 - 1;
        v12 = v7;
        if ( v10 < 4 )
          goto LABEL_15;
        v11 = v8 - (v10 & 0xFFFFFFFC);
        v12 = &v7[v10 & 0x1FFFFFFFCLL];
        v13 = v7 + 2;
        v14 = v10 & 0x1FFFFFFFCLL;
        do
        {
          v15 = *(v13 + 8);
          v14 -= 4;
          *(v13 - 1) = *(v13 - 8);
          *v13 = v15;
          v13 += 2;
        }
        while ( v14 );
        if ( v10 != (v10 & 0x1FFFFFFFCLL) )
        {
LABEL_15:
          v16 = v12 + 1;
          do
          {
            --v11;
            *(v16 - 1) = *v16;
            ++v16;
          }
          while ( v11 > 0 );
        }
      }
      if ( v9 )
      {
        BattleLogPlayerEntry::destruct(v9);
        ___ZdlPv(v9);
        v8 = *(a1 + 108);
      }
      v1 = v8;
    }
    while ( v8 );
  }
  v3 = *(a1 + 152);
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 112);
  *(a1 + 152) = 0;
  if ( v4 )
    ___ZdlPv(v4);
  v5 = *(a1 + 144);
  *(a1 + 112) = 0;
  if ( v5 )
    ___ZdlPv(v5);
  *(a1 + 144) = 0;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 72) = 0;
  *(a1 + 76) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 61) = 0;
  *(a1 + 84) = 0;
  *(a1 + 88) = 0;
  *(a1 + 112) = 0;
  *(a1 + 40) = -1;
  *(a1 + 80) = -1;
  *(a1 + 120) = -1;
  result = String::operator=(a1 + 128, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12025);
  *(a1 + 164) = 0;
  *(a1 + 168) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  return result;
}

//----- (0000000000541F60) ----------------------------------------------------
__int64 __fastcall BattleLogEntry::setRankedMatchInfo(__int64 a1, __int64 a2, char a3, int a4, int a5)
{
  __int64 result; // x0
  char v10; // w23

  result = *(a1 + 152);
  v10 = a3 & 1;
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 152) = a2;
  *(a1 + 160) = v10;
  *(a1 + 164) = a4;
  *(a1 + 168) = a5;
  return result;
}

//----- (000000000058C198) ----------------------------------------------------
char *__usercall BattleLogEntry::getLocationTID@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v2; // x0
  void *TID; // x1

  v2 = *(a1 + 24);
  if ( !v2 )
    return String::String(a2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12025);
  TID = LogicData::getTID(v2);
  return String::String(a2, TID);
}

//----- (00000000006352EC) ----------------------------------------------------
__int64 __fastcall BattleLogEntry::getTeamMemberForRank(__int64 a1, int a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 i; // x10
  __int64 result; // x0

  v3 = *(a1 + 108);
  if ( v3 >= 1 )
  {
    v4 = *(a1 + 96);
    for ( i = 0; i < v3; ++i )
    {
      result = *(v4 + 8 * i);
      if ( *(result + 40) == a2 )
      {
        if ( !a3 )
          return result;
        --a3;
      }
    }
  }
  return 0;
}

//----- (00000000006745CC) ----------------------------------------------------
// Alternative name is '_ZN14BattleLogEntryC1EiiiibPK17LogicLocationDataP20LogicBattlePlayerMap'
__int64 __fastcall BattleLogEntry::BattleLogEntry(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        char a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x21
  char v16; // w27
  __int64 result; // x0
  _DWORD *v18; // x22
  int v19; // w23
  __int64 MapId; // x0
  __int64 MapName; // x0
  _DWORD *v22; // x21
  __int64 AccountId; // x0

  v8 = a1 + 128;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  v16 = a6 & 1;
  String::String((a1 + 128));
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 72) = 0;
  *(a1 + 76) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 61) = 0;
  *(a1 + 84) = 0;
  *(a1 + 88) = 0;
  *(a1 + 112) = 0;
  *(a1 + 40) = -1;
  *(a1 + 80) = -1;
  *(a1 + 120) = -1;
  result = String::operator=(v8, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12025);
  *(a1 + 164) = 0;
  *(a1 + 168) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *a1 = a2;
  *(a1 + 4) = a3;
  *(a1 + 8) = a4;
  *(a1 + 12) = a5;
  *(a1 + 16) = v16;
  *(a1 + 24) = a7;
  if ( a8 )
  {
    v18 = ___Znwm(8u);
    v19 = *LogicBattlePlayerMap::getMapId(a8);
    MapId = LogicBattlePlayerMap::getMapId(a8);
    LogicLong::LogicLong(v18, v19, *(MapId + 4));
    *(a1 + 112) = v18;
    *(a1 + 120) = LogicBattlePlayerMap::getGameModeVariation(a8);
    MapName = LogicBattlePlayerMap::getMapName(a8);
    String::operator=(v8, MapName);
    v22 = ___Znwm(8u);
    LODWORD(v18) = *LogicBattlePlayerMap::getAccountId(a8);
    AccountId = LogicBattlePlayerMap::getAccountId(a8);
    result = LogicLong::LogicLong(v22, v18, *(AccountId + 4));
    *(a1 + 144) = v22;
  }
  return result;
}
// 6D6714: using guessed type __int64 __fastcall LogicBattlePlayerMap::getMapId(_QWORD);

//----- (000000000067592C) ----------------------------------------------------
__int64 __fastcall BattleLogEntry::BattleLogEntry(__int64 a1)
{
  __int64 v1; // x20
  __int64 result; // x0

  v1 = a1 + 128;
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  String::String((a1 + 128));
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 72) = 0;
  *(a1 + 76) = 0;
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 61) = 0;
  *(a1 + 84) = 0;
  *(a1 + 88) = 0;
  *(a1 + 112) = 0;
  *(a1 + 40) = -1;
  *(a1 + 80) = -1;
  *(a1 + 120) = -1;
  result = String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12025);
  *(a1 + 164) = 0;
  *(a1 + 168) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  return result;
}

//----- (00000000006F6FD4) ----------------------------------------------------
bool __fastcall BattleLogEntry::isChampionshipChallenge(__int64 a1)
{
  return *(a1 + 80) == 0;
}

//----- (00000000007BF2A4) ----------------------------------------------------
__int64 __fastcall BattleLogEntry::getGameModeVariation(__int64 a1)
{
  if ( *(a1 + 24) )
    return LogicLocationData::getGameModeVariation(*(a1 + 24));
  else
    return *(a1 + 120);
}

//----- (00000000007FC9F0) ----------------------------------------------------
bool __fastcall BattleLogEntry::isRanked(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 152);
  if ( !v1 )
    return 0;
  if ( *(v1 + 8) )
    return 1;
  return *(v1 + 16) != 0;
}

//----- (00000000008A0488) ----------------------------------------------------
__int64 __fastcall BattleLogEntry::getLocationInstanceID(__int64 a1)
{
  __int64 v1; // x0

  v1 = *(a1 + 24);
  if ( v1 )
    return LogicData::getInstanceID(v1);
  else
    return 0xFFFFFFFFLL;
}

//----- (00000000008E4504) ----------------------------------------------------
__int64 __fastcall BattleLogEntry::encode(unsigned int *a1, _QWORD *a2)
{
  __int64 v4; // x21
  void (__fastcall *v5)(_QWORD *, __int64); // x8
  void (__fastcall *v6)(_QWORD *, __int64); // x2
  __int64 v7; // x1
  _QWORD *v8; // x0

  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[9]);
  (*(*a2 + 128LL))(a2, a1[1]);
  (*(*a2 + 128LL))(a2, a1[2]);
  (*(*a2 + 128LL))(a2, a1[3]);
  (*(*a2 + 64LL))(a2, *(a1 + 16));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 3));
  (*(*a2 + 128LL))(a2, a1[8]);
  (*(*a2 + 128LL))(a2, a1[10]);
  (*(*a2 + 144LL))(a2, *(a1 + 6));
  (*(*a2 + 144LL))(a2, *(a1 + 7));
  (*(*a2 + 128LL))(a2, a1[16]);
  (*(*a2 + 64LL))(a2, *(a1 + 68));
  (*(*a2 + 128LL))(a2, a1[27]);
  if ( a1[27] >= 1 )
  {
    v4 = 0;
    do
      BattleLogPlayerEntry::encode(*(*(a1 + 12) + 8 * v4++), a2);
    while ( v4 < a1[27] );
  }
  (*(*a2 + 128LL))(a2, a1[18]);
  (*(*a2 + 64LL))(a2, *(a1 + 76));
  (*(*a2 + 128LL))(a2, a1[20]);
  (*(*a2 + 64LL))(a2, *(a1 + 84));
  (*(*a2 + 128LL))(a2, a1[22]);
  v5 = *(*a2 + 64LL);
  if ( *(a1 + 14) )
  {
    v5(a2, 1);
    ByteStreamHelper::encodeLogicLong(a2, *(a1 + 14));
    (*(*a2 + 128LL))(a2, a1[30]);
    (*(*a2 + 32LL))(a2, a1 + 32);
    ByteStreamHelper::encodeLogicLong(a2, *(a1 + 18));
  }
  else
  {
    v5(a2, 0);
  }
  v6 = *(*a2 + 64LL);
  if ( *(a1 + 19) )
  {
    v6(a2, 1);
    LogicUuid::encode(*(a1 + 19), a2);
    (*(*a2 + 64LL))(a2, *(a1 + 160));
    (*(*a2 + 128LL))(a2, a1[41]);
    v7 = a1[42];
    v8 = a2;
    v6 = *(*a2 + 128LL);
  }
  else
  {
    v8 = a2;
    v7 = 0;
  }
  return (v6)(v8, v7);
}
