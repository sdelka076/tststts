//
// Group: LogicBattleModeServer
// Total functions: 90
//

//----- (000000000019C748) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getRandomTileIndexForSpawningHero(__int64 a1)
{
  __int64 v1; // x23
  __int64 GameObjects; // x0
  __int64 v3; // x26
  __int64 v4; // x25
  _QWORD *v5; // x22
  unsigned int v6; // w8
  int v7; // w0
  __int64 v8; // x21
  char v9; // w20
  int v10; // w8
  int v11; // w28
  int v12; // w19
  int v13; // w27
  int v14; // w0
  __int64 v15; // x23
  __int64 CharacterData; // x0
  __int64 v17; // x8
  unsigned int v18; // w11
  __int64 v19; // x8
  unsigned int v20; // w19
  _BOOL4 v21; // w9
  int TileIndex; // w0
  __int64 v23; // x9
  int v24; // w13
  int v25; // w14
  int v26; // w11
  unsigned int v27; // w15
  __int64 v29; // [xsp+0h] [xbp-70h]
  unsigned int v30; // [xsp+Ch] [xbp-64h]
  int *v31; // [xsp+10h] [xbp-60h]
  unsigned int v32; // [xsp+1Ch] [xbp-54h]

  v1 = a1;
  if ( !*(*(a1 + 120) + 72LL) )
    Debugger::error("Map Loader NULL");
  GameObjects = LogicGameObjectManagerServer::getGameObjects(*v1);
  v3 = *(GameObjects + 12);
  v4 = *(v1 + 548);
  v31 = (v1 + 32);
  if ( v3 <= 0 )
  {
    v19 = *(v1 + 120);
    v20 = 0;
    do
    {
      TileIndex = LogicMapLoader::getTileIndex(*(v19 + 72), 49, -1, v31);
      v30 = TileIndex;
      if ( v4 < 1 )
        break;
      v19 = *(v1 + 120);
      v23 = 0;
      v26 = *(v19 + 144);
      v24 = 300 * (TileIndex / v26) + 150;
      v25 = 300 * (TileIndex % v26) + 150;
      LOBYTE(v26) = 1;
      do
      {
        v27 = (*(*(v1 + 536) + 4 * v23) - v25) * (*(*(v1 + 536) + 4 * v23) - v25)
            + (*(*(v1 + 552) + 4 * v23) - v24) * (*(*(v1 + 552) + 4 * v23) - v24);
        v26 = v26 & (v27 > 0x6F3C8F);
        if ( v27 <= 0x6F3C8F )
          break;
        ++v23;
      }
      while ( v23 < v4 );
      v21 = v20++ < 0x32;
    }
    while ( (v21 & (v26 ^ 1) & 1) != 0 );
    return v30;
  }
  v5 = GameObjects;
  v6 = 0;
  v29 = v1;
  do
  {
    v32 = v6;
    v7 = LogicMapLoader::getTileIndex(*(*(v1 + 120) + 72LL), 49, -1, v31);
    v8 = 0;
    v9 = 1;
    v10 = *(*(v1 + 120) + 144LL);
    v30 = v7;
    v11 = 300 * (v7 / v10) + 150;
    v12 = 300 * (v7 % v10) + 150;
    do
    {
      v15 = *(*v5 + 8 * v8);
      if ( (*(*v15 + 64LL))(v15) )
      {
        if ( (*(*v15 + 64LL))(v15) != 2 || *(LogicAreaEffectServer::getAreaEffectData(v15) + 144) != 9 )
          goto LABEL_7;
      }
      else
      {
        CharacterData = LogicCharacterServer::getCharacterData(v15);
        if ( !LogicCharacterData::isHero(CharacterData) )
          goto LABEL_7;
      }
      v13 = LogicGameObjectServer::getX(v15) - v12;
      v14 = LogicGameObjectServer::getY(v15);
      v9 &= (v13 * v13 + (v14 - v11) * (v14 - v11)) >= 0x6F3C90;
      if ( (v13 * v13 + (v14 - v11) * (v14 - v11)) < 0x6F3C90 )
        break;
LABEL_7:
      ++v8;
    }
    while ( v3 != v8 );
    if ( (v9 & 1) != 0 )
    {
      v1 = v29;
      if ( v4 > 0 )
      {
        v17 = 0;
        v9 = 1;
        do
        {
          v18 = (*(*(v29 + 536) + 4 * v17) - v12) * (*(*(v29 + 536) + 4 * v17) - v12)
              + (*(*(v29 + 552) + 4 * v17) - v11) * (*(*(v29 + 552) + 4 * v17) - v11);
          v9 &= v18 > 0x6F3C8F;
          if ( v18 <= 0x6F3C8F )
            break;
          ++v17;
        }
        while ( v17 < v4 );
      }
    }
    else
    {
      v1 = v29;
    }
    if ( v32 > 0x31 )
      break;
    v6 = v32 + 1;
  }
  while ( (v9 & 1) == 0 );
  return v30;
}
// 192848: using guessed type __int64 __fastcall LogicAreaEffectServer::getAreaEffectData(_QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);

//----- (000000000019E378) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::setLocation(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x0
  void *v5; // x0
  int GameModeVariation; // w0
  int v7; // w8

  if ( a2 )
  {
    v2 = result;
    v3 = *(result + 96);
    if ( v3 )
    {
      LogicBattlePlayerMap::destruct(v3);
      v5 = *(v2 + 96);
      if ( v5 )
        ___ZdlPv(v5);
      *(v2 + 96) = 0;
    }
    *(v2 + 88) = a2;
    GameModeVariation = LogicLocationData::getGameModeVariation(a2);
    *(v2 + 236) = GameModeVariation;
    result = LogicGamePlayUtil::getPlayerCountWithGameModeVariation(GameModeVariation);
    v7 = LogicBattleModeServer::ORBS_TO_COLLECT_NORMAL;
    *(v2 + 240) = result;
    *(v2 + 244) = v7;
    *(v2 + 248) = LogicBattleModeServer::SUDDEN_DEATH_NORMAL;
  }
  return result;
}
// D91AD0: using guessed type int LogicBattleModeServer::SUDDEN_DEATH_NORMAL;
// DAD058: using guessed type int LogicBattleModeServer::ORBS_TO_COLLECT_NORMAL;

//----- (00000000001A1120) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::findOrCreateTeamMember(__int64 a1, int a2)
{
  __int64 v2; // x19
  __int64 v3; // x21
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x11
  int v7; // w22
  int v8; // w23
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x20
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  __int64 *v27; // x8

  v3 = *(*(a1 + 184) + 8LL * a2);
  v4 = *(v3 + 12);
  if ( v4 < 1 )
  {
LABEL_7:
    v2 = ___Znwm(0x10u);
    LogicTeamMemberElement::LogicTeamMemberElement(v2);
    v7 = *(v3 + 12);
    if ( v7 != *(v3 + 8) || (2 * v7 ? (v8 = 2 * v7) : (v8 = 5), v7 >= v8) )
    {
LABEL_28:
      v27 = *v3;
      *(v3 + 12) = v7 + 1;
      v27[v7] = v2;
      return v2;
    }
    if ( v8 >> 61 )
      v9 = -1;
    else
      v9 = 8LL * v8;
    v10 = ___Znam(v9);
    v11 = *v3;
    v12 = (v7 - 1);
    v13 = v10;
    if ( v7 < 1 )
    {
LABEL_25:
      if ( v11 )
      {
        ___ZdaPv(v11);
        v7 = *(v3 + 12);
      }
      *v3 = v13;
      *(v3 + 8) = v8;
      goto LABEL_28;
    }
    v14 = v12 + 1;
    if ( (v12 + 1) >= 4 )
    {
      v17 = 8 * v12 + 8;
      if ( v10 >= v11 + v17 || (v18 = v10 + v17 > v11, v15 = v7, v16 = v10, !v18) )
      {
        v19 = v14 & 0x1FFFFFFFCLL;
        v20 = (v10 + 16);
        v15 = v7 - (v14 & 0xFFFFFFFC);
        v21 = &v11[v19];
        v16 = (v10 + v19 * 8);
        v22 = (v11 + 2);
        v23 = v14 & 0x1FFFFFFFCLL;
        do
        {
          v24 = *(v22 - 1);
          v25 = *v22;
          v23 -= 4;
          v22 += 2;
          *(v20 - 1) = v24;
          *v20 = v25;
          v20 += 2;
        }
        while ( v23 );
        v11 = v21;
        if ( v14 == (v14 & 0x1FFFFFFFCLL) )
          goto LABEL_24;
      }
    }
    else
    {
      v15 = v7;
      v16 = v10;
    }
    do
    {
      v26 = *v11++;
      --v15;
      *v16++ = v26;
    }
    while ( v15 > 0 );
LABEL_24:
    v11 = *v3;
    goto LABEL_25;
  }
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*v3 + 8 * v5);
    if ( !*(v6 + 9) )
      v2 = *(*v3 + 8 * v5);
    if ( *(v6 + 9) != 1 )
      return v2;
    if ( ++v5 >= v4 )
      goto LABEL_7;
  }
}
// 1A1290: variable 'v2' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000001A1A48) ----------------------------------------------------
void __fastcall LogicBattleModeServer::addEventModifiersFromMapLoader(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v5; // x21

  v1 = *(a1 + 120);
  if ( v1 )
  {
    v2 = *(v1 + 72);
    if ( v2 )
    {
      v3 = *(v2 + 40);
      if ( v3 )
      {
        if ( *(v3 + 12) >= 1 )
        {
          v5 = 0;
          do
            LogicBattleModeServer::addEventModifier(a1, *(*v3 + 4 * v5++));
          while ( v5 < *(v3 + 12) );
        }
      }
    }
  }
}

//----- (00000000001A8D3C) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getBotTeamForRound(__int64 a1, int a2)
{
  if ( *(a1 + 604) <= a2 )
    return 0xFFFFFFFFLL;
  else
    return *(*(a1 + 592) + 4LL * a2);
}

//----- (000000000023AE58) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getGameListener(__int64 a1)
{
  return *(a1 + 40);
}

//----- (0000000000251074) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getRandomInt(__int64 a1, int a2, int a3)
{
  return LogicRandom::rand((a1 + 32), a3 - a2) + a2;
}

//----- (0000000000255A2C) ----------------------------------------------------
void __fastcall LogicBattleModeServer::tickPetrols(__int64 a1)
{
  __int64 v1; // x22
  int v2; // w24
  int v4; // w23
  __int64 v5; // x25
  int v6; // w26
  int v7; // w27
  LogicPetrolServer *v8; // x20
  __int64 v9; // x10
  __int64 v10; // x9
  __int64 v11; // x28
  _DWORD *v12; // x21
  int v13; // w8
  unsigned __int64 v14; // x12
  __int64 v15; // x11
  __int64 v16; // x10
  _OWORD *v17; // x9
  __int128 v18; // q1
  _QWORD *v19; // x9

  v1 = *(a1 + 964);
  if ( v1 >= 1 )
  {
    v2 = ~v1;
    v4 = 0;
    v5 = v1 + 1;
    v6 = ~v1;
    do
    {
      v7 = v1--;
      v8 = *(*(a1 + 952) + 8 * v1);
      if ( (LogicPetrolServer::tick(v8, *a1) & 1) != 0 )
      {
        LODWORD(v9) = *(a1 + 964);
        v10 = *(a1 + 952);
        if ( v9 >= 1 )
        {
          v11 = 0;
          do
          {
            v12 = *(v10 + 8 * v11);
            if ( v12[1] == *(v8 + 1)
              && LogicMath::abs((v12[3] - *(v8 + 3))) <= 1
              && LogicMath::abs((v12[4] - *(v8 + 4))) <= 1 )
            {
              LogicPetrolServer::ignite(v12, *a1, *(v8 + 8));
            }
            v9 = *(a1 + 964);
            v10 = *(a1 + 952);
            ++v11;
          }
          while ( v11 < v9 );
        }
        *(a1 + 964) = v9 - 1;
        if ( v9 > v7 )
        {
          v13 = v9 - 1 - v1;
          if ( v13 >= 1 )
          {
            v14 = (v9 + v4 + v2) + 1LL;
            v15 = v10 + 8 * v1;
            if ( v14 < 4 )
              goto LABEL_18;
            v13 -= v14 & 0xFFFFFFFC;
            v15 += 8 * (v14 & 0x1FFFFFFFCLL);
            v16 = ((v9 + v6) + 1LL) & 0x1FFFFFFFCLL;
            v17 = (v10 + 8 * v5);
            do
            {
              v18 = *(v17 + 8);
              v16 -= 4;
              *(v17 - 1) = *(v17 - 8);
              *v17 = v18;
              v17 += 2;
            }
            while ( v16 );
            if ( v14 != (v14 & 0x1FFFFFFFCLL) )
            {
LABEL_18:
              v19 = (v15 + 8);
              do
              {
                --v13;
                *(v19 - 1) = *v19;
                ++v19;
              }
              while ( v13 > 0 );
            }
          }
        }
        if ( v8 )
        {
          LogicPetrolServer::destruct(v8);
          ___ZdlPv(v8);
        }
      }
      ++v4;
      ++v6;
      --v5;
    }
    while ( v1 > 0 );
  }
}
// 42A0BC: using guessed type _QWORD LogicPetrolServer::destruct(LogicPetrolServer *__hidden this);
// 513160: using guessed type __int64 __fastcall LogicMath::abs(_QWORD);
// 62FA44: using guessed type _QWORD LogicPetrolServer::tick(LogicPetrolServer *__hidden this, LogicGameObjectManagerServer *);

//----- (000000000025F2DC) ----------------------------------------------------
_DWORD *__fastcall LogicBattleModeServer::executeOneTick(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 **v6; // x22
  _DWORD *v7; // x23
  __int64 v8; // x0
  bool IsGameOver; // w0
  int v10; // w28
  __int64 v11; // x8
  __int64 v12; // x27
  char v13; // w26
  __int64 v14; // x24
  __int64 v15; // x25
  char v16; // w0
  __int64 v17; // x8
  __int64 v18; // x24
  char v19; // w0
  __int64 v20; // x3
  __int64 v21; // x8
  __int64 v22; // x5
  __int64 v23; // x25
  __int64 v24; // x24
  __int64 v25; // x24
  __int64 v26; // x8
  __int64 v27; // x9
  int v28; // w10
  int v29; // w12
  __int64 v30; // x24
  _DWORD *result; // x0
  int v32; // w8
  bool v33; // vf
  int v34; // w8
  _DWORD *v35; // [xsp+18h] [xbp-58h]

  v6 = (a1 + 128);
  v7 = (a1 + 24);
  v35 = (a1 + 24);
  if ( *(a1 + 171) )
    goto LABEL_6;
LABEL_4:
  IsGameOver = LogicBattleModeServer::calculateIsGameOver(a1);
  *(a1 + 171) = IsGameOver;
  if ( IsGameOver )
    LogicBattleModeServer::calculateXpBonuses(a1);
  while ( 1 )
  {
LABEL_6:
    LogicBattleModeServer::tick(a1);
    if ( *(a1 + 24) % 260 )
    {
LABEL_7:
      v10 = -1;
      if ( !*(a1 + 252) )
        goto LABEL_8;
      goto LABEL_18;
    }
    if ( *(a1 + 171) )
    {
      v10 = -1;
    }
    else
    {
      if ( *(a1 + 112) < 1 )
        goto LABEL_7;
      v25 = 0;
      do
        LogicPlayer::calculateMVPScore(*(*(a1 + 128) + 8 * v25++));
      while ( v25 < *(a1 + 112) );
      v26 = *(a1 + 112);
      if ( v26 < 1 )
        goto LABEL_7;
      v27 = 0;
      v28 = 0;
      v10 = -1;
      do
      {
        v29 = *(*(*(a1 + 128) + 8 * v27) + 120LL);
        if ( v29 > v28 )
          v10 = v27;
        ++v27;
        if ( v29 > v28 )
          v28 = v29;
      }
      while ( v26 != v27 );
    }
    if ( !*(a1 + 252) )
    {
LABEL_8:
      LODWORD(v11) = *(a1 + 116);
      if ( v11 < 1 )
      {
        v13 = 0;
      }
      else
      {
        v12 = 0;
        v13 = 0;
        do
        {
          v17 = *((*v6)[v12] + 12);
          if ( (v17 & 0x80000000) != 0 || *(a1 + 112) <= v17 )
            v14 = 0;
          else
            v14 = *(*(a1 + 184) + 8 * v17);
          v15 = *(*a2 + 8 * v12);
          BitStream::resetOffset(v15);
          v16 = LogicGameObjectManagerServer::encode(
                  *a1,
                  v15,
                  *(a1 + 120),
                  *(*(a1 + 128) + 8 * v12),
                  v6,
                  v14,
                  *(a1 + 24),
                  *(a1 + 224),
                  *(a1 + 236),
                  v10);
          v11 = *(a1 + 116);
          ++v12;
          v13 |= v16;
        }
        while ( v12 < v11 );
        v7 = v35;
      }
      if ( *(a1 + 236) == 7 )
      {
        if ( (v13 & 1) != 0 )
        {
          if ( v11 >= 1 )
          {
            v23 = 0;
            do
            {
              v24 = *(*a2 + 8 * v23);
              BitStream::writeBoolean(v24, 1);
              BitStream::writePositiveIntMax32767(v24, *(*a1 + 168LL));
              BitStream::writePositiveIntMax65535(v24, *(*a1 + 172LL));
              ++v23;
            }
            while ( v23 < *(a1 + 116) );
          }
        }
        else if ( v11 >= 1 )
        {
          v30 = 0;
          do
            BitStream::writeBoolean(*(*a2 + 8 * v30++), 0);
          while ( v30 < *(a1 + 116) );
        }
      }
      if ( a3 )
      {
        BitStream::resetOffset(a3);
        LogicGameObjectManagerServer::encode(*a1, a3, *(a1 + 120), 0, v6, 0, *(a1 + 24), *(a1 + 224), *(a1 + 236), v10);
      }
      goto LABEL_54;
    }
LABEL_18:
    v18 = ___Znwm(0x28u);
    BitStream::BitStream(v18, 1500);
    if ( LogicBattleModeServer::SPECTATE_DEBUG )
    {
      v19 = LogicGameObjectManagerServer::encode(
              *a1,
              v18,
              *(a1 + 120),
              0,
              v6,
              0,
              *(a1 + 24),
              *(a1 + 224),
              *(a1 + 236),
              v10);
    }
    else
    {
      v20 = **v6;
      v21 = *(v20 + 12);
      if ( (v21 & 0x80000000) != 0 || *(a1 + 112) <= v21 )
        v22 = 0;
      else
        v22 = *(*(a1 + 184) + 8 * v21);
      v19 = LogicGameObjectManagerServer::encode(
              *a1,
              v18,
              *(a1 + 120),
              v20,
              v6,
              v22,
              *(a1 + 24),
              *(a1 + 224),
              *(a1 + 236),
              v10);
    }
    if ( *(a1 + 236) == 7 )
    {
      if ( (v19 & 1) != 0 )
      {
        BitStream::writeBoolean(v18, 1);
        BitStream::writePositiveIntMax32767(v18, *(*a1 + 168LL));
        BitStream::writePositiveIntMax65535(v18, *(*a1 + 172LL));
      }
      else
      {
        BitStream::writeBoolean(v18, 0);
      }
    }
    (*(**(a1 + 40) + 504LL))(*(a1 + 40), *(a1 + 24), v18);
LABEL_54:
    result = LogicTime::increaseTick(v7);
    v32 = *(a1 + 916);
    v33 = __OFSUB__(v32, 1);
    v34 = v32 - 1;
    if ( v34 < 0 != v33 )
      return result;
    v8 = *a1;
    *(a1 + 916) = v34;
    LogicGameObjectManagerServer::preTick(v8, v6);
    if ( !*(a1 + 171) )
      goto LABEL_4;
  }
}
// 11EF060: using guessed type char LogicBattleModeServer::SPECTATE_DEBUG;

//----- (0000000000269838) ----------------------------------------------------
long double __fastcall LogicBattleModeServer::destruct(__int64 a1)
{
  int v1; // w8
  __int64 i; // x21
  __int64 v4; // x9
  _QWORD *v5; // x20
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0
  void *v10; // x0
  __int64 v11; // x21
  __int64 *v12; // x20
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  _QWORD *v16; // x20
  void *v17; // x0
  void *v18; // x0
  void *v19; // x0
  void *v20; // x0
  void *v21; // x0
  void *v22; // x0
  __int64 j; // x22
  __int64 v24; // x8
  __int64 v25; // x20
  _DWORD *v26; // x20
  int v27; // w9
  void **v28; // x0
  __int64 v29; // x23
  void *v30; // x8
  int v31; // w8
  __int64 k; // x22
  __int64 v33; // x9
  void *v34; // x20
  __int64 v35; // x22
  __int64 m; // x23
  __int64 v37; // x8
  __int64 v38; // x20
  __int64 v39; // x0
  void *v40; // x0
  long double result; // q0

  v1 = *(a1 + 140);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(a1 + 128);
      v5 = *(v4 + 8 * i);
      if ( v5 )
      {
        LogicPlayer::destruct(*(v4 + 8 * i));
        v6 = v5[29];
        if ( v6 )
          ___ZdaPv(v6);
        v5[29] = 0;
        v5[30] = 0;
        v7 = v5[18];
        if ( v7 )
          ___ZdaPv(v7);
        v5[18] = 0;
        v5[19] = 0;
        v8 = v5[16];
        if ( v8 )
          ___ZdaPv(v8);
        v5[16] = 0;
        v5[17] = 0;
        v9 = v5[13];
        if ( v9 )
          ___ZdaPv(v9);
        v5[13] = 0;
        v5[14] = 0;
        v10 = v5[11];
        if ( v10 )
          ___ZdaPv(v10);
        ___ZdlPv(v5);
        v1 = *(a1 + 140);
      }
    }
  }
  v11 = *(a1 + 76);
  if ( v11 >= 1 )
  {
    do
    {
      v24 = *(a1 + 64) + 8 * v11;
      v25 = *(v24 - 8);
      --v11;
      if ( v25 )
      {
        (*(*v25 + 56LL))(*(v24 - 8));
        (*(*v25 + 8LL))(v25);
      }
    }
    while ( v11 > 0 );
  }
  if ( *a1 )
  {
    LogicGameObjectManagerServer::destruct(*a1);
    v12 = *a1;
    if ( *a1 )
    {
      LogicGameObjectManagerServer::~LogicGameObjectManagerServer(*a1);
      ___ZdlPv(v12);
    }
    *a1 = 0;
  }
  LogicTime::destruct((a1 + 24));
  *(a1 + 40) = 0;
  v13 = *(a1 + 56);
  if ( v13 )
  {
    (*(*v13 + 16LL))(v13);
    v14 = *(a1 + 56);
    if ( v14 )
      (*(*v14 + 8LL))(v14);
    *(a1 + 56) = 0;
  }
  LogicRandom::destruct((a1 + 32));
  v15 = *(a1 + 120);
  if ( v15 )
  {
    LogicTileMap::destruct(v15);
    v16 = *(a1 + 120);
    if ( v16 )
    {
      v17 = v16[14];
      if ( v17 )
        ___ZdaPv(v17);
      v16[14] = 0;
      v16[15] = 0;
      v18 = v16[12];
      if ( v18 )
        ___ZdaPv(v18);
      v16[12] = 0;
      v16[13] = 0;
      v19 = v16[10];
      if ( v19 )
        ___ZdaPv(v19);
      v16[10] = 0;
      v16[11] = 0;
      v20 = v16[6];
      if ( v20 )
        ___ZdaPv(v20);
      v16[6] = 0;
      v16[7] = 0;
      v21 = v16[4];
      if ( v21 )
        ___ZdaPv(v21);
      v16[4] = 0;
      v16[5] = 0;
      v22 = v16[1];
      if ( v22 )
        ___ZdaPv(v22);
      ___ZdlPv(v16);
    }
    *(a1 + 120) = 0;
  }
  if ( *(a1 + 196) >= 1 )
  {
    for ( j = 0; j < *(a1 + 196); ++j )
    {
      v26 = *(*(a1 + 184) + 8 * j);
      v27 = v26[3];
      v28 = *v26;
      if ( v27 >= 1 )
      {
        v29 = 0;
        v30 = *v28;
        if ( *v28 )
          goto LABEL_51;
        while ( ++v29 < v27 )
        {
          v30 = v28[v29];
          if ( v30 )
          {
LABEL_51:
            ___ZdlPv(v30);
            v27 = v26[3];
            v28 = *v26;
          }
        }
      }
      if ( v28 )
        ___ZdaPv(v28);
      ___ZdlPv(v26);
    }
  }
  v31 = *(a1 + 964);
  if ( v31 >= 1 )
  {
    for ( k = 0; k < v31; ++k )
    {
      v33 = *(a1 + 952);
      v34 = *(v33 + 8 * k);
      if ( v34 )
      {
        LogicPetrolServer::destruct(*(v33 + 8 * k));
        ___ZdlPv(v34);
        v31 = *(a1 + 964);
      }
    }
  }
  *(a1 + 964) = 0;
  LogicVector2::destruct((a1 + 144));
  LogicVector2::destruct((a1 + 152));
  v35 = *(a1 + 500);
  if ( v35 >= 1 )
  {
    for ( m = 0; m != v35; ++m )
    {
      v37 = *(a1 + 488);
      v38 = *(v37 + 8 * m);
      if ( v38 )
      {
        (*(*v38 + 56LL))(*(v37 + 8 * m));
        (*(*v38 + 8LL))(v38);
      }
    }
  }
  v39 = *(a1 + 96);
  if ( v39 )
  {
    LogicBattlePlayerMap::destruct(v39);
    v40 = *(a1 + 96);
    if ( v40 )
      ___ZdlPv(v40);
    *(a1 + 96) = 0;
  }
  *(a1 + 28) = 0;
  *(a1 + 260) = 0;
  *(a1 + 80) = 0;
  *(a1 + 313) = 0;
  *(a1 + 316) = 0;
  *(a1 + 208) = 0;
  *a1 = 0;
  *(a1 + 200) = 0;
  *(a1 + 8) = 0u;
  *(a1 + 56) = 0;
  *(a1 + 40) = 0u;
  *(a1 + 120) = 0;
  *(a1 + 104) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 176) = 0;
  *(a1 + 216) = 0;
  *(a1 + 224) = 0u;
  *(a1 + 240) = 0;
  *(a1 + 244) = xmmword_B99900;
  *(a1 + 261) = 0;
  *(a1 + 263) = 1;
  *(a1 + 272) = -1;
  *(a1 + 264) = 0;
  *(a1 + 268) = 0;
  *(a1 + 292) = 0;
  *(a1 + 320) = 0;
  *(a1 + 568) = 0;
  *(a1 + 572) = 0;
  *(a1 + 896) = 0;
  *(a1 + 898) = 0;
  *(a1 + 900) = 0;
  *(a1 + 276) = -1;
  *(a1 + 284) = -1;
  *(a1 + 300) = 0;
  *(a1 + 305) = 0;
  *(a1 + 904) = 0u;
  *&result = 0u;
  return result;
}
// B99900: using guessed type __int128 xmmword_B99900;

//----- (0000000000270D1C) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getAreaEffect(__int64 *a1, int a2)
{
  __int64 result; // x0

  if ( a2 < 1 )
    return 0;
  result = LogicGameObjectManagerServer::getGameObjectByID(*a1, a2);
  if ( !result )
    return 0;
  return result;
}

//----- (000000000027B1C4) ----------------------------------------------------
bool __fastcall LogicBattleModeServer::calculateIsGameOver(__int64 a1)
{
  int v3; // w22
  bool v4; // w20
  __int64 Characters; // x0
  __int64 v6; // x8
  __int64 *v7; // x21
  __int64 v8; // x23
  __int64 v9; // x20
  __int64 CharacterData; // x0
  int v11; // w21
  __int64 CarryableData; // x0
  int BattleTicks; // w0
  int v14; // w1
  int v15; // w2
  int v16; // w3
  int v17; // w4
  int v18; // w8
  signed __int64 v19; // x8
  __int64 *v20; // x9
  unsigned __int64 v21; // x10
  int v22; // w21
  int v23; // w20
  __int64 v24; // x11
  int v25; // w12
  int v26; // w11
  bool v27; // zf
  int v28; // w12
  int v29; // w11
  int v30; // w12
  int v31; // w13
  int v32; // w14
  __int64 *v33; // x15
  unsigned __int64 v34; // x16
  __int64 v35; // x0
  __int64 v36; // x17
  bool v37; // zf
  bool v39; // zf
  int v41; // w0
  int v42; // w17
  int v43; // w8
  _DWORD *v44; // x23
  int v45; // w9
  int v46; // w9
  int v47; // w24

  if ( *(a1 + 169) )
    return 1;
  if ( *(a1 + 898) && *(a1 + 172) != 5 )
    return 0;
  v3 = *(a1 + 24);
  if ( *(a1 + 236) != 22 )
    goto LABEL_14;
  if ( *(a1 + 876) > 0 )
  {
    v4 = 1;
    goto LABEL_15;
  }
  Characters = LogicGameObjectManagerServer::getCharacters(*a1);
  v6 = *(Characters + 12);
  if ( v6 )
  {
    v7 = *Characters;
    v8 = 8 * v6;
    while ( 1 )
    {
      v9 = *v7;
      CharacterData = LogicCharacterServer::getCharacterData(*v7);
      if ( LogicCharacterData::isCarryable(CharacterData) && ((*(*v9 + 96LL))(v9) & 1) != 0 )
        break;
      v8 -= 8;
      ++v7;
      if ( !v8 )
        goto LABEL_14;
    }
    v11 = LogicGameObjectServer::getZ(v9);
    CarryableData = LogicCharacterServer::getCarryableData(v9);
    v4 = v11 > LogicCarryableData::getMinHeightForGrab(CarryableData);
  }
  else
  {
LABEL_14:
    v4 = 0;
  }
LABEL_15:
  BattleTicks = LogicGameModeUtil::getBattleTicks(*(a1 + 236));
  if ( !v4 && v3 >= BattleTicks - 1 || *(a1 + 261) )
    return 1;
  v18 = *(a1 + 172);
  if ( (v18 - 1) >= 2 )
  {
    if ( v18 == 5 )
      return *(a1 + 253) != 0;
    return 0;
  }
  if ( *(a1 + 236) )
    return 0;
  v19 = *(a1 + 112);
  if ( v19 < 1 )
  {
    v23 = 0;
    v22 = 0;
  }
  else
  {
    v20 = *(a1 + 128);
    if ( v19 == 1 )
    {
      v21 = 0;
      v22 = 0;
      v23 = 0;
      v24 = *v20;
      if ( *v20 )
        goto LABEL_25;
      while ( ++v21 < v19 )
      {
LABEL_24:
        v24 = v20[v21];
        if ( v24 )
        {
LABEL_25:
          v25 = *(v24 + 12);
          v26 = *(v24 + 40);
          v27 = v25 == 0;
          if ( v25 )
            v28 = 0;
          else
            v28 = v26;
          if ( v27 )
            v26 = 0;
          v23 += v28;
          v22 += v26;
        }
      }
    }
    else
    {
      v21 = v19 & 0xFFFFFFFFFFFFFFFELL;
      v29 = 0;
      v30 = 0;
      v31 = 0;
      v32 = 0;
      v33 = v20 + 1;
      v34 = v19 & 0xFFFFFFFFFFFFFFFELL;
      v35 = *v20;
      v36 = v20[1];
      if ( *v20 )
        goto LABEL_63;
      while ( 1 )
      {
        if ( v36 )
          v16 = *(v36 + 12);
        if ( v35 )
          v15 = *(v35 + 40);
        if ( v36 )
          v17 = *(v36 + 40);
        v37 = v16 == 0;
        if ( v16 )
          v16 = v17;
        else
          v16 = 0;
        if ( !v37 || v36 == 0 )
          v17 = 0;
        v39 = v14 == 0;
        if ( v14 )
          v14 = v15;
        else
          v14 = 0;
        if ( !v39 || v35 == 0 )
          v15 = 0;
        v41 = v35 ? v14 : 0;
        v42 = v36 ? v16 : 0;
        v32 += v17;
        v31 += v15;
        v29 += v41;
        v34 -= 2LL;
        v30 += v42;
        v33 += 2;
        if ( !v34 )
          break;
        v35 = *(v33 - 1);
        v36 = *v33;
        if ( v35 )
LABEL_63:
          v14 = *(v35 + 12);
      }
      v23 = v32 + v31;
      v22 = v30 + v29;
      if ( v21 != v19 )
        goto LABEL_24;
    }
  }
  v43 = *(a1 + 244);
  if ( v23 >= v43 || v22 >= v43 )
  {
    if ( v23 == v22 )
    {
      *(a1 + 224) = 0;
    }
    else if ( v23 > v22 && ((v45 = *(a1 + 228), v45 < v43) || v45 <= *(a1 + 232))
           || v22 > v23 && ((v46 = *(a1 + 232), v46 < v43) || v46 <= *(a1 + 228)) )
    {
      *(a1 + 224) = v3 + 20 * *(a1 + 248);
    }
    v44 = (a1 + 224);
    v47 = *(a1 + 224);
    if ( v47 < LogicGameModeUtil::getBattleTicks(0) )
    {
      if ( v3 >= *v44 && *v44 )
        return 1;
      goto LABEL_88;
    }
  }
  else
  {
    v44 = (a1 + 224);
  }
  *v44 = 0;
LABEL_88:
  *(a1 + 228) = v23;
  *(a1 + 232) = v22;
  return 0;
}
// 27B398: variable 'v16' is possibly undefined
// 27B39C: variable 'v17' is possibly undefined
// 27B3A8: variable 'v14' is possibly undefined
// 27B3AC: variable 'v15' is possibly undefined
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);

//----- (000000000027E4F0) ----------------------------------------------------
void __fastcall LogicBattleModeServer::addPetrol(__int64 a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  __int64 v7; // x20
  __int64 v11; // x27
  __int64 v12; // x0
  int v13; // w21
  __int64 v14; // x8
  __int64 v15; // x9
  int v16; // w10
  bool v17; // cc
  int v18; // w20
  int v19; // w23
  __int64 v20; // x24
  int v21; // w28
  __int64 v22; // x9
  int v23; // w11
  _DWORD **v24; // x8
  _DWORD *v25; // x26
  int v26; // w10
  int v27; // w13
  int v28; // w12
  int v29; // w11
  unsigned __int64 v30; // x10
  __int64 v31; // x13
  _OWORD *v32; // x9
  __int128 v33; // q1
  _QWORD *v34; // x8
  int v35; // w12
  bool v36; // w13
  int v37; // w13
  int v38; // w12
  int v39; // w11
  unsigned __int64 v40; // x10
  __int64 v41; // x13
  _OWORD *v42; // x9
  __int128 v43; // q1
  _QWORD *v44; // x8
  int v45; // w21
  __int64 v46; // x23
  int v47; // w24
  __int64 v48; // x10
  int v49; // w9
  _DWORD **v50; // x8
  _DWORD *v51; // x26
  int v52; // w11
  int v53; // w13
  int v54; // w11
  int v55; // w9
  unsigned __int64 v56; // x11
  __int64 v57; // x13
  _OWORD *v58; // x10
  __int128 v59; // q1
  _QWORD *v60; // x8
  __int64 v61; // x26
  int v62; // w21
  int v63; // w22
  __int64 v64; // x0
  unsigned __int64 v65; // x0
  __int64 *v66; // x8
  __int64 v67; // x9
  unsigned __int64 v68; // x20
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
  __int64 v81; // x8

  v7 = *(a1 + 964);
  v11 = v7;
  if ( a5 < 0 )
  {
    v13 = -1;
    goto LABEL_19;
  }
  if ( *(a1 + 112) > a5 && *(a1 + 140) > a5 )
  {
    v12 = *(*(a1 + 128) + 8LL * a5);
    if ( v12 )
    {
      v13 = -1;
      if ( LogicPlayer::getCardValueForPassive(v12, 96, 1) >= 1 && v7 >= 1 )
      {
        v14 = *(a1 + 952);
        v13 = -1;
        v15 = v7;
        do
        {
          v16 = *(*v14 + 28LL);
          if ( v16 != a7 )
          {
            v17 = v16 > v13 || v13 < 0;
            if ( v17 )
              v13 = *(*v14 + 28LL);
          }
          --v15;
          v14 += 8;
        }
        while ( v15 );
      }
LABEL_19:
      if ( v7 >= 1 )
        goto LABEL_20;
      goto LABEL_70;
    }
  }
  v13 = -1;
  if ( v7 >= 1 )
  {
LABEL_20:
    v18 = ~v7;
    if ( a7 < 1 )
    {
      v45 = 0;
      v46 = v11 + 1;
      v47 = v18;
      while ( 1 )
      {
        v48 = *(a1 + 952);
        v49 = v11--;
        v50 = (v48 + 8 * v11);
        v51 = *v50;
        if ( **v50 == a5 && v51[3] == a2 && v51[4] == a3 )
        {
          v52 = v51[7];
          if ( v52 < 1 || v52 == a7 )
            return;
          v53 = *(a1 + 964);
          v54 = v53 - 1;
          *(a1 + 964) = v53 - 1;
          if ( v53 <= v49 )
            goto LABEL_53;
          v55 = v54 - v11;
          if ( v54 - v11 < 1 )
            goto LABEL_53;
          v56 = (v53 + v45 + v18) + 1LL;
          if ( v56 < 4 )
            goto LABEL_66;
          v55 -= v56 & 0xFFFFFFFC;
          v50 += v56 & 0x1FFFFFFFCLL;
          v57 = ((v53 + v47) + 1LL) & 0x1FFFFFFFCLL;
          v58 = (v48 + 8 * v46);
          do
          {
            v59 = *(v58 + 8);
            v57 -= 4;
            *(v58 - 1) = *(v58 - 8);
            *v58 = v59;
            v58 += 2;
          }
          while ( v57 );
          if ( v56 != (v56 & 0x1FFFFFFFCLL) )
          {
LABEL_66:
            v60 = v50 + 1;
            do
            {
              --v55;
              *(v60 - 1) = *v60;
              ++v60;
            }
            while ( v55 > 0 );
          }
          if ( v51 )
          {
LABEL_53:
            LogicPetrolServer::destruct(v51);
            ___ZdlPv(v51);
          }
        }
        ++v45;
        ++v47;
        --v46;
        if ( v11 <= 0 )
          goto LABEL_70;
      }
    }
    v19 = 0;
    v20 = v11 + 1;
    v21 = v18;
    while ( 1 )
    {
      v22 = *(a1 + 952);
      v23 = v11--;
      v24 = (v22 + 8 * v11);
      v25 = *v24;
      if ( **v24 != a5 )
        goto LABEL_23;
      v26 = v19 + v18;
      if ( v25[3] != a2 )
        break;
      v35 = v25[7];
      v36 = v35 < 1;
      if ( v25[4] != a3 )
        goto LABEL_39;
      if ( v35 < 1 || v35 == a7 )
        return;
      v27 = *(a1 + 964);
      v28 = v27 - 1;
      *(a1 + 964) = v27 - 1;
      if ( v27 > v23 )
      {
        v29 = v28 - v11;
        if ( v28 - v11 >= 1 )
        {
          v30 = (v27 + v26) + 1LL;
          if ( v30 < 4 )
            goto LABEL_36;
          v29 -= v30 & 0xFFFFFFFC;
          v24 += v30 & 0x1FFFFFFFCLL;
          v31 = ((v27 + v21) + 1LL) & 0x1FFFFFFFCLL;
          v32 = (v22 + 8 * v20);
          do
          {
            v33 = *(v32 + 8);
            v31 -= 4;
            *(v32 - 1) = *(v32 - 8);
            *v32 = v33;
            v32 += 2;
          }
          while ( v31 );
          if ( v30 != (v30 & 0x1FFFFFFFCLL) )
          {
LABEL_36:
            v34 = v24 + 1;
            do
            {
              --v29;
              *(v34 - 1) = *v34;
              ++v34;
            }
            while ( v29 > 0 );
          }
LABEL_50:
          if ( !v25 )
            goto LABEL_23;
        }
      }
LABEL_22:
      LogicPetrolServer::destruct(v25);
      ___ZdlPv(v25);
LABEL_23:
      ++v19;
      ++v21;
      --v20;
      if ( v11 <= 0 )
        goto LABEL_70;
    }
    v35 = v25[7];
    v36 = v35 < 1;
LABEL_39:
    if ( v35 == v13 || v36 || v35 == a7 )
      goto LABEL_23;
    v37 = *(a1 + 964);
    v38 = v37 - 1;
    *(a1 + 964) = v37 - 1;
    if ( v37 > v23 )
    {
      v39 = v38 - v11;
      if ( v38 - v11 >= 1 )
      {
        v40 = (v37 + v26) + 1LL;
        if ( v40 < 4 )
          goto LABEL_48;
        v39 -= v40 & 0xFFFFFFFC;
        v24 += v40 & 0x1FFFFFFFCLL;
        v41 = ((v37 + v21) + 1LL) & 0x1FFFFFFFCLL;
        v42 = (v22 + 8 * v20);
        do
        {
          v43 = *(v42 + 8);
          v41 -= 4;
          *(v42 - 1) = *(v42 - 8);
          *v42 = v43;
          v42 += 2;
        }
        while ( v41 );
        if ( v40 != (v40 & 0x1FFFFFFFCLL) )
        {
LABEL_48:
          v44 = v24 + 1;
          do
          {
            --v39;
            *(v44 - 1) = *v44;
            ++v44;
          }
          while ( v39 > 0 );
        }
        goto LABEL_50;
      }
    }
    goto LABEL_22;
  }
LABEL_70:
  v61 = ___Znwm(0x24u);
  LogicPetrolServer::LogicPetrolServer(v61, a2, a3, a4, a5, a6, a7);
  v62 = *(a1 + 964);
  if ( v62 != *(a1 + 960) )
    goto LABEL_91;
  v63 = 2 * v62 ? 2 * v62 : 5;
  if ( v62 >= v63 )
    goto LABEL_91;
  if ( v63 >> 61 )
    v64 = -1;
  else
    v64 = 8LL * v63;
  v65 = ___Znam(v64);
  v66 = *(a1 + 952);
  v67 = (v62 - 1);
  v68 = v65;
  if ( v62 >= 1 )
  {
    v69 = v67 + 1;
    if ( (v67 + 1) >= 4 )
    {
      v72 = 8 * v67 + 8;
      if ( v65 >= v66 + v72 || (v17 = v65 + v72 > v66, v70 = v62, v71 = v65, !v17) )
      {
        v73 = v69 & 0x1FFFFFFFCLL;
        v74 = (v65 + 16);
        v70 = v62 - (v69 & 0xFFFFFFFC);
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
          goto LABEL_87;
      }
    }
    else
    {
      v70 = v62;
      v71 = v65;
    }
    do
    {
      v80 = *v66++;
      --v70;
      *v71++ = v80;
    }
    while ( v70 > 0 );
LABEL_87:
    v66 = *(a1 + 952);
  }
  if ( v66 )
  {
    ___ZdaPv(v66);
    v62 = *(a1 + 964);
  }
  *(a1 + 952) = v68;
  *(a1 + 960) = v63;
LABEL_91:
  v81 = *(a1 + 952);
  *(a1 + 964) = v62 + 1;
  *(v81 + 8LL * v62) = v61;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000029DA50) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::stopAI(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v2; // x21
  _QWORD *v3; // x19
  __int64 v4; // x22
  __int64 v5; // x20

  result = LogicGameObjectManagerServer::getGameObjects(*a1);
  v2 = *(result + 12);
  if ( v2 >= 1 )
  {
    v3 = result;
    v4 = 0;
    do
    {
      v5 = *(*v3 + 8 * v4);
      result = (*(*v5 + 64LL))(v5);
      if ( result )
        break;
      if ( !*(v5 + 337) && *(v5 + 60) != -1 )
      {
        result = LogicCharacterServer::isPet(v5);
        if ( (result & 1) == 0 )
          continue;
      }
      result = LogicCharacterServer::stopMovement(v5);
      ++v4;
    }
    while ( v2 != v4 );
  }
  return result;
}
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);

//----- (00000000002A20E0) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getSecondsGone(__int64 a1)
{
  return (*(a1 + 24) / 20);
}

//----- (00000000002A2F6C) ----------------------------------------------------
float __fastcall LogicBattleModeServer::getMovementSpeedFactor(int a1, int a2, int a3, int a4, int a5)
{
  float result; // s0
  int v6; // w10
  float v7; // s0

  result = 1.0;
  if ( a1 && (a5 - a3) | (a4 - a2) )
  {
    if ( a1 < 0 )
      v6 = -1;
    else
      v6 = 1;
    v7 = ((a4 - a2) * v6) / LogicMath::sqrt((a4 - a2) * (a4 - a2) + (a5 - a3) * (a5 - a3));
    if ( v7 < 0.0 )
      v7 = v7 * 0.5;
    return (v7 * 0.5) + 1.0;
  }
  return result;
}

//----- (00000000002A6244) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getPlayerCount(__int64 a1)
{
  return *(a1 + 112);
}

//----- (00000000002A7E60) ----------------------------------------------------
void __fastcall LogicBattleModeServer::updatePlayerPositions(__int64 *a1)
{
  __int64 v1; // x8
  __int64 v3; // x9
  __int64 i; // x10
  __int64 *v5; // x12
  signed __int64 v6; // x11
  __int64 v7; // x12
  signed __int64 v8; // x13
  __int64 *v9; // x14
  unsigned __int64 v10; // x15
  __int64 v11; // x16
  __int64 v12; // x17
  __int64 v13; // x14
  __int64 v14; // x23
  __int64 v15; // x25
  __int64 GameObjectByID; // x0
  __int64 v17; // x20
  int v18; // w21
  int v19; // w22
  __int64 TeamMember; // x0
  __int64 GameObjects; // x0
  __int64 v22; // x24
  _QWORD *v23; // x20
  __int64 j; // x25
  _DWORD *v25; // x21
  __int64 CharacterData; // x0
  int v27; // w1
  __int64 v28; // x22
  int v29; // w23
  int v30; // w0
  __int64 v31; // x20
  __int64 *v32; // x21
  int v33; // w11
  int v34; // w22
  __int64 v35; // x12
  __int64 v36; // x10
  void *v37; // x0
  int v38; // w8
  int v39; // w9
  unsigned __int64 v40; // x11
  _OWORD *v41; // x12
  __int64 v42; // x14
  __int128 v43; // q1
  _QWORD *v44; // x10

  v1 = *(a1 + 49);
  if ( v1 >= 1 )
  {
    v3 = a1[23];
    for ( i = 0; i < v1; ++i )
    {
      v5 = *(v3 + 8 * i);
      v6 = *(v5 + 3);
      if ( v6 >= 1 )
      {
        v7 = *v5;
        if ( v6 == 1 )
        {
          v8 = 0;
        }
        else
        {
          v8 = v6 & 0xFFFFFFFFFFFFFFFELL;
          v9 = (v7 + 8);
          v10 = v6 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            v11 = *(v9 - 1);
            v12 = *v9;
            v10 -= 2LL;
            v9 += 2;
            *(v11 + 9) = 0;
            *(v12 + 9) = 0;
          }
          while ( v10 );
          if ( v8 == v6 )
            continue;
        }
        do
        {
          v13 = *(v7 + 8 * v8++);
          *(v13 + 9) = 0;
        }
        while ( v8 < v6 );
      }
    }
  }
  if ( *(a1 + 28) >= 1 )
  {
    v14 = 0;
    do
    {
      v15 = *(a1[16] + 8 * v14);
      GameObjectByID = LogicGameObjectManagerServer::getGameObjectByID(*a1, *(v15 + 16));
      if ( GameObjectByID )
      {
        v17 = GameObjectByID;
        v18 = LogicGameObjectServer::getX(GameObjectByID);
        v19 = LogicGameObjectServer::getY(v17);
        LogicPlayer::setPrevPos(*(a1[16] + 8 * v14), v18, v19);
        LODWORD(v17) = LogicCharacterServer::getVisionRange(v17);
        TeamMember = LogicBattleModeServer::findOrCreateTeamMember(a1, *(v15 + 12));
        *TeamMember = v18;
        *(TeamMember + 4) = v19;
        *(TeamMember + 8) = 256;
        *(TeamMember + 12) = v17;
      }
      ++v14;
    }
    while ( v14 < *(a1 + 28) );
  }
  GameObjects = LogicGameObjectManagerServer::getGameObjects(*a1);
  v22 = *(GameObjects + 12);
  if ( v22 >= 1 )
  {
    v23 = GameObjects;
    for ( j = 0; j != v22; ++j )
    {
      v25 = *(*v23 + 8 * j);
      if ( (*(*v25 + 64LL))(v25) )
        break;
      if ( ((*(*v25 + 96LL))(v25) & 1) != 0 )
      {
        CharacterData = LogicCharacterServer::getCharacterData(v25);
        if ( !LogicCharacterData::isHero(CharacterData) && (LogicCharacterServer::isObject(v25) & 1) == 0 )
        {
          v27 = v25[16];
          if ( (v27 & 0x80000000) == 0 && v27 < *(a1 + 28) )
          {
            v28 = LogicBattleModeServer::findOrCreateTeamMember(a1, v27);
            v29 = LogicGameObjectServer::getX(v25);
            v30 = LogicGameObjectServer::getY(v25);
            *v28 = v29;
            *(v28 + 4) = v30;
            *(v28 + 8) = 256;
            *(v28 + 12) = 2;
          }
        }
      }
    }
  }
  if ( *(a1 + 49) >= 1 )
  {
    v31 = 0;
    do
    {
      v32 = *(a1[23] + 8 * v31);
      v33 = *(v32 + 3);
      if ( v33 >= 1 )
      {
        v34 = 0;
        do
        {
          v35 = *v32;
          v36 = *v32 + 8LL * v34;
          v37 = *v36;
          if ( *(*v36 + 9LL) )
          {
            ++v34;
          }
          else
          {
            v38 = v33 - 1;
            v39 = v33 - 1 - v34;
            *(v32 + 3) = v33 - 1;
            if ( v33 - 1 > v34 && v39 >= 1 )
            {
              v40 = (v33 - v34 - 2) + 1LL;
              if ( v40 < 4 )
                goto LABEL_41;
              v39 -= v40 & 0xFFFFFFFC;
              v36 += 8 * (v40 & 0x1FFFFFFFCLL);
              v41 = (v35 + 8LL * v34 + 16);
              v42 = v40 & 0x1FFFFFFFCLL;
              do
              {
                v43 = *(v41 + 8);
                v42 -= 4;
                *(v41 - 1) = *(v41 - 8);
                *v41 = v43;
                v41 += 2;
              }
              while ( v42 );
              if ( v40 != (v40 & 0x1FFFFFFFCLL) )
              {
LABEL_41:
                v44 = (v36 + 8);
                do
                {
                  --v39;
                  *(v44 - 1) = *v44;
                  ++v44;
                }
                while ( v39 > 0 );
              }
            }
            if ( v37 )
            {
              ___ZdlPv(v37);
              v33 = *(v32 + 3);
            }
            else
            {
              v33 = v38;
            }
          }
        }
        while ( v34 < v33 );
      }
      ++v31;
    }
    while ( v31 < *(a1 + 49) );
  }
}
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);

//----- (0000000000323A74) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::updatePlayerStatus(__int64 result)
{
  __int64 v1; // x19
  __int64 i; // x22
  __int64 v3; // x20
  LogicCharacterServer *v4; // x21
  LogicAccessory *v5; // x0

  if ( *(result + 112) >= 1 )
  {
    v1 = result;
    for ( i = 0; i < *(v1 + 112); ++i )
    {
      v3 = *(*(v1 + 128) + 8 * i);
      if ( !LogicGameObjectManagerServer::getGameObjectByID(*v1, *(v3 + 16)) && *(v3 + 64) )
      {
        *(v3 + 64) = 0;
        *(v3 + 216) = 0;
        *(v3 + 48) = *(v1 + 24);
      }
      result = LogicGameObjectManagerServer::getGameObjectByID(*v1, *(v3 + 16));
      if ( result )
      {
        v4 = result;
        LogicPlayer::coinsHeld(v3, *(result + 628));
        v5 = *(v3 + 264);
        if ( v5 )
          LogicAccessory::updateAccessory(v5, v4);
        if ( *(v4 + 107) )
          LogicPlayer::coinsHeld(v3, 2);
        result = LogicGameModeUtil::isSoloMode(*(v1 + 236));
        if ( (result & 1) == 0 )
        {
          if ( *(v3 + 65) || *(v1 + 24) < LogicCharacterServer::DEPLOY_TICKS_FIRST_SPAWN )
          {
            *(v3 + 160) = 0;
          }
          else
          {
            result = LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(*(v1 + 236));
            if ( (result & 1) == 0 || *(v1 + 263) )
            {
              ++*(v3 + 160);
              if ( !*(v1 + 171) )
                continue;
LABEL_17:
              *(v3 + 160) = 0;
              continue;
            }
          }
        }
      }
      if ( *(v1 + 171) )
        goto LABEL_17;
    }
  }
  return result;
}
// 282E50: using guessed type _QWORD LogicAccessory::updateAccessory(LogicAccessory *__hidden this, LogicCharacterServer *);
// 11F7A70: using guessed type int LogicCharacterServer::DEPLOY_TICKS_FIRST_SPAWN;

//----- (0000000000364E84) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::debugForceEndGame(__int64 result, int a2, int a3)
{
  __int64 v3; // x11
  __int64 v4; // x9
  int v5; // w8
  __int64 v6; // x10
  __int64 v7; // x12
  int v8; // w13
  __int64 v9; // x14
  int v10; // w15
  int v11; // w10
  char v12; // w11

  v3 = *(result + 128);
  *(result + 261) = 1;
  v4 = *(v3 + 8LL * a3);
  v5 = *(v4 + 12);
  if ( *(result + 172) )
  {
    if ( a2 > 0 )
    {
LABEL_3:
      *(result + 272) = v5;
      return result;
    }
  }
  else
  {
    v6 = *(result + 140);
    if ( v6 >= 1 )
    {
      v7 = 0;
      v8 = -1;
      do
      {
        v9 = *(v3 + 8 * v7);
        if ( !*(v9 + 48) )
        {
          v10 = *(result + 24);
          *(v9 + 64) = 0;
          *(v9 + 48) = v8 + v10;
        }
        ++v7;
        --v8;
      }
      while ( v7 < v6 );
    }
    if ( !a2 )
      goto LABEL_15;
    v11 = -2 - v6;
    if ( a2 <= 0 )
    {
      v12 = 0;
    }
    else
    {
      v11 = 0;
      v12 = 1;
    }
    *(v4 + 48) = *(result + 24) + v11;
    *(v4 + 64) = v12;
    if ( a2 > 0 )
      goto LABEL_3;
  }
  if ( (a2 & 0x80000000) == 0 )
  {
LABEL_15:
    *(result + 272) = 100;
    return result;
  }
  *(result + 272) = v5 == 0;
  return result;
}

//----- (0000000000390B64) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::setPlayerMap(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x0
  void *v5; // x0
  int GameModeVariation; // w0
  int v7; // w8

  if ( a2 )
  {
    v2 = result;
    v3 = *(result + 96);
    *(v2 + 88) = 0;
    if ( v3 )
    {
      LogicBattlePlayerMap::destruct(v3);
      v5 = *(v2 + 96);
      if ( v5 )
        ___ZdlPv(v5);
      *(v2 + 96) = 0;
    }
    *(v2 + 96) = a2;
    GameModeVariation = LogicBattlePlayerMap::getGameModeVariation(a2);
    *(v2 + 236) = GameModeVariation;
    result = LogicGamePlayUtil::getPlayerCountWithGameModeVariation(GameModeVariation);
    v7 = LogicBattleModeServer::ORBS_TO_COLLECT_NORMAL;
    *(v2 + 240) = result;
    *(v2 + 244) = v7;
    *(v2 + 248) = LogicBattleModeServer::SUDDEN_DEATH_NORMAL;
  }
  return result;
}
// D91AD0: using guessed type int LogicBattleModeServer::SUDDEN_DEATH_NORMAL;
// DAD058: using guessed type int LogicBattleModeServer::ORBS_TO_COLLECT_NORMAL;

//----- (0000000000394FEC) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getGameModeFromVariation(int a1)
{
  unsigned int v3; // w8

  if ( (LogicGameModeUtil::hasMoreThanTwoTeams(a1) & 1) != 0 )
    return 0;
  if ( (LogicGameModeUtil::isCoop(a1) & 1) != 0 )
    return 3;
  if ( a1 == 12 )
    v3 = 5;
  else
    v3 = 2;
  if ( a1 == 13 )
    return 8;
  else
    return v3;
}

//----- (000000000039E1BC) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::setRaidDifficulty(__int64 result, int a2)
{
  *(result + 316) = a2;
  return result;
}

//----- (00000000003A1390) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::hasEventModifier(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x10

  v2 = *(a1 + 324);
  if ( v2 < 1 )
    return 0;
  v3 = 0;
  while ( *(*(a1 + 328) + 4 * v3) != a2 )
  {
    if ( ++v3 >= v2 )
      return 0;
  }
  return 1;
}

//----- (00000000003EE234) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::trainingTargetDamaged(__int64 result)
{
  *(result + 160) = 80;
  return result;
}

//----- (00000000003EE8F8) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::addPlayer(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int32 a6,
        __int64 a7,
        char a8,
        __int64 a9)
{
  unsigned __int32 v11; // w20
  char v17; // w28
  __int64 v18; // x22
  __int64 v19; // x3
  int32x2_t *v20; // x0

  v11 = a6;
  if ( a6 == -1 )
    v11 = *(a1 + 112);
  v17 = a8 & 1;
  v18 = ___Znwm(0x130u);
  LogicPlayer::LogicPlayer(v18, a2, a7, *(a1 + 112), v11, -1, a3, a4, a5, a8 & 1, a9);
  v19 = *(a1 + 112);
  *(*(a1 + 128) + 8 * v19) = v18;
  *(a1 + 112) = v19 + 1;
  if ( (a8 & 1) == 0 )
    ++*(a1 + 116);
  v20 = LogicBattleModeServer::spawnHero(a1, a3, a4, v19, v11, v17);
  *(v18 + 16) = LogicGameObjectServer::getGlobalID(v20);
  if ( *(a1 + 172) == 5 )
    LogicPlayer::setTutorialActive(v18);
  return v18;
}

//----- (0000000000413220) ----------------------------------------------------
bool __fastcall LogicBattleModeServer::isPlayerAlive(__int64 *a1, int a2)
{
  return LogicGameObjectManagerServer::getGameObjectByID(*a1, *(*(a1[16] + 8LL * a2) + 16LL)) != 0;
}

//----- (0000000000413A04) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::handleClientInput(__int64 result, __int64 a2, int a3)
{
  int XForAutoshoot; // w22
  int v4; // w28
  int YForAutoshoot; // w21
  __int64 v7; // x19
  __int64 v8; // x25
  int v9; // w1
  int v10; // w26
  __int64 *v11; // x20
  int v12; // w19
  int v13; // w0
  int DistanceSquaredBetween; // w0
  int v15; // w19
  int v16; // w23
  int v17; // w23
  int v18; // w17
  signed __int64 v19; // x8
  int v20; // w23
  __int64 *v21; // x9
  unsigned __int64 v22; // x10
  char v23; // w11
  __int64 v24; // x12
  unsigned int v25; // w9
  int v26; // w8
  int v27; // w20
  int v28; // w8
  __int64 v29; // x9
  int v30; // w10
  int v31; // w9
  __int64 *v32; // x12
  char v33; // w11
  unsigned __int64 v34; // x14
  char v35; // w13
  bool v36; // w16
  bool v37; // w15
  __int64 v38; // x15
  __int64 v39; // x16
  char v40; // w1
  char v41; // w2
  __int64 v42; // x24
  __int64 v43; // x8
  int v44; // w21
  __int64 v45; // x20
  int v46; // w22
  int v47; // w0
  __int64 v48; // x24
  int v49; // w19
  int v50; // w0
  int Angle; // w0
  __int64 v52; // x25
  __int64 v53; // x24
  __int64 v54; // x0
  __int64 CarryableData; // x0
  bool ThrowOverWalls; // w25
  __int64 GameObjectByID; // x0
  __int64 v58; // x23
  bool v59; // w23
  char v60; // w23
  int v61; // w0
  __int64 v62; // x24
  int v63; // w25
  int v64; // w0
  int v65; // w0
  __int64 v66; // x25
  int v67; // w26
  int v68; // w0
  int v69; // w0
  __int64 v70; // x26
  int v71; // w27
  int v72; // w0
  int v73; // w0
  __int64 v74; // x27
  int v75; // w0
  signed int v76; // w23
  int v77; // w23
  int v78; // w24
  int v79; // w21
  int v80; // w23
  __int64 CurrentActiveOrCastingSkill; // x19
  unsigned int v82; // [xsp+3Ch] [xbp-54h]

  v4 = *(a2 + 4);
  XForAutoshoot = *(a2 + 8);
  YForAutoshoot = *(a2 + 12);
  v7 = result;
  if ( v4 != 9 && *(result + 171) )
    return result;
  if ( a3 < 0 || *(result + 112) <= a3 || *(result + 140) <= a3 )
  {
    v10 = 0;
    v8 = 0;
  }
  else
  {
    v8 = *(*(result + 128) + 8LL * a3);
    if ( v8 )
    {
      v9 = *(v8 + 16);
      v10 = 1;
      goto LABEL_11;
    }
    v10 = 0;
  }
  v9 = -1;
LABEL_11:
  result = LogicGameObjectManagerServer::getGameObjectByID(*result, v9);
  if ( result )
  {
    v11 = result;
    switch ( v4 )
    {
      case 4:
        goto LABEL_35;
      case 9:
        goto LABEL_38;
      case 11:
        result = LogicGameModeUtil::isSinglePlayerMode(*(v7 + 236));
        if ( (result & 1) == 0 )
          goto LABEL_14;
        return result;
      case 12:
        goto LABEL_27;
      default:
LABEL_14:
        result = LogicCharacterServer::getState(v11);
        if ( result == 4 )
          return result;
        result = LogicGameModeUtil::roundResetsWhenObjectiveIsMissing(*(v7 + 236));
        if ( (result & 1) != 0 && !*(v7 + 263) )
          return result;
        if ( *(v7 + 300) > 0 )
          return result;
        result = (*(*v11 + 96))(v11);
        if ( (result & 1) == 0 )
          return result;
        result = LogicCharacterServer::getControlledProjectile();
        if ( v4 == 3 )
        {
          result = LogicCharacterServer::isMoving(v11);
          if ( (result & 1) == 0 || *(v11 + 344) )
            return result;
          LogicCharacterServer::stopMovement(v11);
          return LogicCharacterServer::resetAFKTicks(v11);
        }
        if ( v4 == 2 )
        {
          v12 = LogicGameObjectServer::getX(v11);
          v13 = LogicGameObjectServer::getY(v11);
          DistanceSquaredBetween = LogicGamePlayUtil::getDistanceSquaredBetween(v12, v13, XForAutoshoot, YForAutoshoot);
          if ( DistanceSquaredBetween >= 810001 )
          {
            v15 = LogicMath::sqrt(DistanceSquaredBetween);
            v16 = LogicGameObjectServer::getX(v11);
            XForAutoshoot = (900 * (XForAutoshoot - LogicGameObjectServer::getX(v11))) / v15 + v16;
            v17 = LogicGameObjectServer::getY(v11);
            YForAutoshoot = (900 * (YForAutoshoot - LogicGameObjectServer::getY(v11))) / v15 + v17;
          }
          LogicCharacterServer::moveTo(v11, XForAutoshoot, YForAutoshoot, 0, 0, 0, 0);
          return LogicCharacterServer::resetAFKTicks(v11);
        }
        v48 = result;
        if ( v4 == 10 && result )
        {
          if ( (YForAutoshoot | XForAutoshoot) < 0 )
          {
            Angle = -1;
          }
          else
          {
            v49 = XForAutoshoot - LogicGameObjectServer::getX(result);
            v50 = LogicGameObjectServer::getY(v48);
            Angle = LogicMath::getAngle(v49, YForAutoshoot - v50);
          }
          *(v48 + 396) = Angle;
          return LogicCharacterServer::resetAFKTicks(v11);
        }
        if ( v4 == 7 && !result )
          return LogicCharacterServer::setCarryableAim(v11, XForAutoshoot, YForAutoshoot);
        if ( result || *(a2 + 4) > 1 )
        {
          if ( v4 == 5 && !result )
            return LogicCharacterServer::ultiEnabled(v11);
          if ( v4 == 6 && !result )
            return LogicCharacterServer::ultiDisabled(v11);
          if ( !((v4 != 8) | (v10 ^ 1) & 1) )
          {
            result = *(v8 + 264);
            if ( result )
            {
              LogicAccessory::triggerAccessory(result, v11, XForAutoshoot, YForAutoshoot);
              return LogicCharacterServer::resetAFKTicks(v11);
            }
          }
        }
        else
        {
          v52 = v11[107];
          if ( v4 )
          {
            result = LogicCharacterServer::getUltiSkill(v11);
            v53 = result;
            if ( !result )
              return result;
          }
          else
          {
            result = LogicCharacterServer::getWeaponSkill(v11);
            v53 = result;
            if ( !result )
              return result;
          }
          if ( (v52 == 0) != (*(a2 + 32) != 0) )
          {
            v54 = v11[107];
            if ( v54 )
            {
              CarryableData = LogicCharacterServer::getCarryableData(v54);
              ThrowOverWalls = LogicCarryableData::getThrowOverWalls(CarryableData);
            }
            else
            {
              ThrowOverWalls = 0;
            }
            if ( (LogicSkillData::isPositionalTargeted(v53) & 1) == 0 && !ThrowOverWalls && *(a2 + 20) == 0 )
            {
              XForAutoshoot += LogicGameObjectServer::getX(v11);
              YForAutoshoot += LogicGameObjectServer::getY(v11);
            }
            if ( *(a2 + 20) )
            {
              if ( *(a2 + 21) )
              {
                GameObjectByID = LogicGameObjectManagerServer::getGameObjectByID(*v7, *(a2 + 16));
                if ( GameObjectByID )
                {
                  v58 = GameObjectByID;
                  if ( !(*(*GameObjectByID + 64LL))(GameObjectByID) )
                  {
                    XForAutoshoot = LogicCharacterServer::getXForAutoshoot(v58);
                    YForAutoshoot = LogicCharacterServer::getYForAutoshoot(v58);
                  }
                }
              }
            }
            if ( !v11[107] )
            {
              v59 = *(v11 + 16) == 1;
              v60 = v59 & (LogicGameModeUtil::hasMoreThanTwoTeams(*(v7 + 236)) ^ 1);
              v61 = LogicGameObjectServer::getX(v11);
              v62 = *(v7 + 120);
              v63 = v61;
              v64 = LogicGameObjectServer::getX(v11);
              v82 = v63 - LogicTileMap::getVisibilityRadiusLogicXLeft(v62, v64);
              v65 = LogicGameObjectServer::getX(v11);
              v66 = *(v7 + 120);
              v67 = v65;
              v68 = LogicGameObjectServer::getX(v11);
              LODWORD(v66) = LogicTileMap::getVisibilityRadiusLogicXRight(v66, v68) + v67;
              v69 = LogicGameObjectServer::getY(v11);
              v70 = *(v7 + 120);
              v71 = v69;
              v72 = LogicGameObjectServer::getY(v11);
              LODWORD(v70) = v71 - LogicTileMap::getVisibilityRadiusLogicYUp(v70, v72, v60);
              v73 = LogicGameObjectServer::getY(v11);
              v74 = *(v7 + 120);
              LODWORD(v62) = v73;
              v75 = LogicGameObjectServer::getY(v11);
              v76 = LogicTileMap::getVisibilityRadiusLogicYDown(v74, v75, v60) + v62;
              XForAutoshoot = LogicMath::clamp(XForAutoshoot, v82, v66);
              YForAutoshoot = LogicMath::clamp(YForAutoshoot, v70, v76);
            }
            v77 = XForAutoshoot - LogicGameObjectServer::getX(v11);
            v78 = YForAutoshoot - LogicGameObjectServer::getY(v11);
            result = LogicMath::sqrt(v77 * v77 + v78 * v78);
            if ( result <= 99 )
            {
              if ( result )
              {
                v79 = 100 * v77 / result;
                v80 = 100 * v78 / result;
                XForAutoshoot = LogicGameObjectServer::getX(v11) + v79;
                result = LogicGameObjectServer::getY(v11);
                YForAutoshoot = result + v80;
                if ( !v11[107] )
                  goto LABEL_113;
                goto LABEL_124;
              }
              XForAutoshoot += 100;
            }
            if ( !v11[107] )
            {
LABEL_113:
              if ( v4 == 1 )
              {
                result = LogicCharacterServer::hasUlti(v11);
                if ( (result & 1) != 0 )
                {
                  if ( !*(v11 + 913) )
                    LogicCharacterServer::ultiEnabled(v11);
                  LogicCharacterServer::activateSkill(v11, 1, XForAutoshoot, YForAutoshoot);
                  result = LogicCharacterServer::resetAFKTicks(v11);
                  *(v7 + 254) = 1;
                  return result;
                }
              }
              if ( v4 )
                return result;
              if ( *(v11 + 913) )
                LogicCharacterServer::ultiDisabled(v11);
              LogicCharacterServer::activateSkill(v11, 0, XForAutoshoot, YForAutoshoot);
              return LogicCharacterServer::resetAFKTicks(v11);
            }
LABEL_124:
            CurrentActiveOrCastingSkill = LogicCharacterServer::getCurrentActiveOrCastingSkill(v11);
            result = LogicCharacterServer::isPlayerControlRemoved(v11);
            if ( (result & 1) != 0 )
              return result;
            result = LogicCharacterServer::hasBuff();
            if ( (result & 1) != 0 )
              return result;
            if ( CurrentActiveOrCastingSkill )
            {
              result = LogicSkillData::canMoveAtSameTime(CurrentActiveOrCastingSkill);
              if ( (result & 1) == 0 )
                return result;
            }
            if ( v4 == 1 && (result = LogicCharacterServer::hasUlti(v11), (result & 1) != 0) )
            {
              if ( !*(v11 + 913) )
                LogicCharacterServer::ultiEnabled(v11);
              LogicCharacterServer::throwCarryable(v11, XForAutoshoot, YForAutoshoot, 1);
            }
            else
            {
              if ( v4 )
                return result;
              if ( *(v11 + 913) )
                LogicCharacterServer::ultiDisabled(v11);
              LogicCharacterServer::throwCarryable(v11, XForAutoshoot, YForAutoshoot, 0);
            }
            return LogicCharacterServer::resetAFKTicks(v11);
          }
        }
        break;
    }
  }
  else
  {
    switch ( v4 )
    {
      case 4:
LABEL_35:
        v25 = *(v7 + 172);
        if ( v25 <= 7 && ((1 << v25) & 0xC2) != 0 )
          *(v7 + 169) = 1;
        return result;
      case 9:
LABEL_38:
        if ( !v10 )
          return result;
        v26 = *(a2 + 24);
        if ( (v26 & 0xFFFFFFFE) == 6 )
        {
          *(v8 + 296) = v26 == 6;
          return result;
        }
        v27 = *(v7 + 171);
        result = LogicDataTables::getGlobals();
        v28 = *(v8 + 224);
        if ( v28 <= 0 )
        {
          v31 = *(v7 + 24);
        }
        else
        {
          v29 = 240;
          if ( !v27 )
            v29 = 236;
          v30 = *(result + v29);
          v31 = *(v7 + 24);
          if ( v31 < v30 + v28 )
            return result;
        }
        *(v8 + 220) = *(a2 + 24);
        *(v8 + 224) = v31;
        return result;
      case 12:
LABEL_27:
        result = LogicGameModeUtil::isBattleRoyale(*(v7 + 236));
        if ( (v10 & result) == 1 )
        {
          *(v8 + 297) = 1;
          v19 = *(v7 + 140);
          if ( v19 >= 1 )
          {
            v20 = *(v8 + 12);
            v21 = *(v7 + 128);
            if ( v19 == 1 )
            {
              v22 = 0;
              v23 = 1;
              v24 = *v21;
              if ( *v21 )
                goto LABEL_33;
              while ( ++v22 < v19 )
              {
LABEL_32:
                v24 = v21[v22];
                if ( v24 )
                {
LABEL_33:
                  if ( *(v24 + 12) == v20 )
                    v23 &= *(v24 + 297) != 0;
                }
              }
            }
            else
            {
              v22 = v19 & 0xFFFFFFFFFFFFFFFELL;
              v32 = v21 + 1;
              v33 = 1;
              v34 = v19 & 0xFFFFFFFFFFFFFFFELL;
              v35 = 1;
              do
              {
                v38 = *(v32 - 1);
                v39 = *v32;
                v40 = *v32 != 0;
                if ( v38 )
                  v18 = *(v38 + 12);
                if ( v39 )
                  LODWORD(result) = *(v39 + 12);
                v41 = v38 == 0;
                if ( v18 == v20 && v38 != 0 )
                  v41 = *(v38 + 297);
                if ( result == v20 && *v32 != 0 )
                  v40 = *(v39 + 297);
                v36 = v39 == 0 || result != v20;
                result = v41 != 0;
                v37 = v38 == 0 || v18 != v20;
                v18 = v40 != 0;
                v33 &= result | v37;
                v34 -= 2LL;
                v35 &= v18 | v36;
                v32 += 2;
              }
              while ( v34 );
              v23 = v35 & v33;
              if ( v22 != v19 )
                goto LABEL_32;
            }
            if ( (v23 & 1) != 0 )
            {
              v42 = 0;
              do
              {
                v43 = *(*(v7 + 128) + 8 * v42);
                if ( v43 )
                {
                  if ( *(v43 + 12) == v20 )
                  {
                    if ( *(v43 + 64) )
                    {
                      result = LogicGameObjectManagerServer::getGameObjectByID(*v7, *(v43 + 16));
                      if ( result )
                      {
                        v44 = *(result + 176);
                        v45 = result;
                        v46 = LogicGameObjectServer::getX(result);
                        v47 = LogicGameObjectServer::getY(v45);
                        result = LogicCharacterServer::causeDamage(v45, -1, v44, 0, 0, 0, v46, v47, 0, 1, 0, 1, 1, 1);
                      }
                    }
                  }
                }
                ++v42;
              }
              while ( v42 < *(v7 + 140) );
            }
          }
        }
        break;
    }
  }
  return result;
}
// 413DE4: conditional instruction was optimized away because w8.4>=1
// 413D34: variable 'v18' is possibly undefined
// 23F020: using guessed type _QWORD LogicCharacterServer::throwCarryable(LogicCharacterServer *__hidden this, int, int, bool);
// 5958DC: using guessed type _QWORD LogicAccessory::triggerAccessory(LogicAccessory *__hidden this, LogicCharacterServer *, int, int);

//----- (000000000041A428) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getRoundResetTimer(__int64 a1)
{
  return *(a1 + 300);
}

//----- (000000000043C0CC) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getBotLevelForRound(__int64 a1, int a2)
{
  if ( *(a1 + 620) <= a2 )
    return 0xFFFFFFFFLL;
  else
    return *(*(a1 + 608) + 4LL * a2);
}

//----- (000000000044FCD0) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::requestCancelMatch(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  int v3; // w11
  __int64 v4; // x12
  int v5; // w12
  int v6; // w13

  v1 = *(a1 + 112);
  if ( v1 >= 1 )
  {
    v2 = 0;
    v3 = 0;
    v4 = **(a1 + 128);
    if ( v4 )
      goto LABEL_6;
LABEL_3:
    v5 = v3;
    while ( 1 )
    {
      ++v2;
      v3 = v5;
      if ( v2 >= v1 )
        break;
      v4 = *(*(a1 + 128) + 8 * v2);
      if ( !v4 )
        goto LABEL_3;
LABEL_6:
      v6 = *(v4 + 65);
      v5 = v3 | (*(v4 + 65) == 0);
      if ( !v6 && ((v3 ^ 1) & 1) == 0 )
        return 0;
    }
  }
  *(a1 + 261) = 1;
  return 1;
}

//----- (0000000000459928) ----------------------------------------------------
void __fastcall LogicBattleModeServer::handleOfflineInputMessage(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // x8
  int v5; // w23
  int v8; // w24
  __int64 v9; // x0
  unsigned __int64 v10; // x0
  __int64 *v11; // x8
  __int64 v12; // x9
  unsigned __int64 v13; // x22
  __int64 v14; // x11
  int v15; // w9
  _QWORD *v16; // x10
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  __int64 v27; // x8
  int v28; // w22
  int v29; // w23
  __int64 v30; // x0
  unsigned __int64 v31; // x0
  __int128 *v32; // x8
  __int64 v33; // x9
  unsigned __int64 v34; // x21
  __int64 v35; // x11
  int *v36; // x9
  _DWORD *v37; // x10
  __int64 v38; // x9
  __int64 v39; // x10
  _OWORD *v40; // x13
  __int128 *v41; // x14
  __int64 v42; // x15
  __int128 v43; // q0
  __int128 v44; // q1
  int v45; // t1
  __int64 v46; // x8

  v3 = a2[19];
  if ( !v3 || !*(v3 + 12) )
  {
    (*(*a2 + 56LL))(a2);
    (*(*a2 + 8LL))(a2);
    return;
  }
  v5 = *(a1 + 500);
  if ( v5 == *(a1 + 496) )
  {
    v8 = 2 * v5 ? 2 * v5 : 5;
    if ( v5 < v8 )
    {
      if ( v8 >> 61 )
        v9 = -1;
      else
        v9 = 8LL * v8;
      v10 = ___Znam(v9);
      v11 = *(a1 + 488);
      v12 = (v5 - 1);
      v13 = v10;
      if ( v5 < 1 )
        goto LABEL_22;
      v14 = v12 + 1;
      if ( (v12 + 1) >= 4 )
      {
        v17 = 8 * v12 + 8;
        if ( v10 >= v11 + v17 || (v18 = v10 + v17 > v11, v15 = v5, v16 = v10, !v18) )
        {
          v19 = v14 & 0x1FFFFFFFCLL;
          v20 = (v10 + 16);
          v15 = v5 - (v14 & 0xFFFFFFFC);
          v21 = &v11[v19];
          v16 = (v10 + v19 * 8);
          v22 = (v11 + 2);
          v23 = v14 & 0x1FFFFFFFCLL;
          do
          {
            v24 = *(v22 - 1);
            v25 = *v22;
            v23 -= 4;
            v22 += 2;
            *(v20 - 1) = v24;
            *v20 = v25;
            v20 += 2;
          }
          while ( v23 );
          v11 = v21;
          if ( v14 == (v14 & 0x1FFFFFFFCLL) )
            goto LABEL_21;
        }
      }
      else
      {
        v15 = v5;
        v16 = v10;
      }
      do
      {
        v26 = *v11++;
        --v15;
        *v16++ = v26;
      }
      while ( v15 > 0 );
LABEL_21:
      v11 = *(a1 + 488);
LABEL_22:
      if ( v11 )
      {
        ___ZdaPv(v11);
        v5 = *(a1 + 500);
      }
      *(a1 + 488) = v13;
      *(a1 + 496) = v8;
    }
  }
  v27 = *(a1 + 488);
  *(a1 + 500) = v5 + 1;
  *(v27 + 8LL * v5) = a2;
  v28 = *(a1 + 516);
  if ( v28 != *(a1 + 512) )
    goto LABEL_45;
  v29 = 2 * v28 ? 2 * v28 : 5;
  if ( v28 >= v29 )
    goto LABEL_45;
  if ( v29 >> 62 )
    v30 = -1;
  else
    v30 = 4LL * v29;
  v31 = ___Znam(v30);
  v32 = *(a1 + 504);
  v33 = (v28 - 1);
  v34 = v31;
  if ( v28 >= 1 )
  {
    v35 = v33 + 1;
    if ( (v33 + 1) >= 8 )
    {
      v38 = 4 * v33 + 4;
      if ( v31 >= v32 + v38 || (v18 = v31 + v38 > v32, v36 = *(a1 + 504), v37 = v31, !v18) )
      {
        v39 = 4 * (v35 & 0x1FFFFFFF8LL);
        v40 = (v31 + 16);
        v28 -= v35 & 0xFFFFFFF8;
        v36 = (v32 + v39);
        v37 = (v31 + v39);
        v41 = v32 + 1;
        v42 = v35 & 0x1FFFFFFF8LL;
        do
        {
          v43 = *(v41 - 1);
          v44 = *v41;
          v42 -= 8;
          v41 += 2;
          *(v40 - 1) = v43;
          *v40 = v44;
          v40 += 2;
        }
        while ( v42 );
        if ( v35 == (v35 & 0x1FFFFFFF8LL) )
          goto LABEL_42;
      }
    }
    else
    {
      v36 = *(a1 + 504);
      v37 = v31;
    }
    do
    {
      v45 = *v36++;
      --v28;
      *v37++ = v45;
    }
    while ( v28 > 0 );
  }
LABEL_42:
  if ( v32 )
    ___ZdaPv(v32);
  v28 = *(a1 + 516);
  *(a1 + 504) = v34;
  *(a1 + 512) = v29;
LABEL_45:
  v46 = *(a1 + 504);
  *(a1 + 516) = v28 + 1;
  *(v46 + 4LL * v28) = a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000519790) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getTileMap(__int64 a1)
{
  return *(a1 + 120);
}

//----- (000000000053EAC0) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getLogicRandom(__int64 a1)
{
  return a1 + 32;
}

//----- (000000000055668C) ----------------------------------------------------
void __fastcall LogicBattleModeServer::increaseBotDamageToBase(__int64 a1, int a2, int a3)
{
  int v3; // w24
  int v7; // w23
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

  v3 = *(a1 + 588);
  if ( v3 > a2 )
    goto LABEL_21;
  v7 = a2 + 1;
  if ( *(a1 + 584) <= a2 )
  {
    if ( v7 >> 62 )
      v8 = -1;
    else
      v8 = 4LL * v7;
    v9 = ___Znam(v8);
    v10 = *(a1 + 576);
    v11 = (v3 - 1);
    v12 = v9;
    if ( v3 < 1 )
      goto LABEL_15;
    v13 = v11 + 1;
    if ( (v11 + 1) >= 8 )
    {
      v16 = 4 * v11 + 4;
      if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = *(a1 + 576), v15 = v9, !v17) )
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
          goto LABEL_15;
      }
    }
    else
    {
      v14 = *(a1 + 576);
      v15 = v9;
    }
    do
    {
      v24 = *v14++;
      --v3;
      *v15++ = v24;
    }
    while ( v3 > 0 );
LABEL_15:
    if ( v10 )
      ___ZdaPv(v10);
    v3 = *(a1 + 588);
    *(a1 + 576) = v12;
    *(a1 + 584) = v7;
  }
  if ( v3 <= a2 )
    __memset((*(a1 + 576) + 4LL * v3), 0, 4 * (v7 - v3));
  *(a1 + 588) = v7;
LABEL_21:
  *(*(a1 + 576) + 4LL * a2) += a3;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000055793C) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::isPlayFieldMirroredForPlayer(int a1, int a2)
{
  return (a1 == 1) & (LogicGameModeUtil::hasMoreThanTwoTeams(a2) ^ 1);
}

//----- (000000000057749C) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::isValidModifier(int a1)
{
  if ( (a1 - 1) > 0xD )
    return 0;
  else
    return (0x300Fu >> (a1 - 1)) & 1;
}

//----- (00000000005824EC) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getRandomInt(__int64 a1, int a2)
{
  return LogicRandom::rand((a1 + 32), a2);
}

//----- (0000000000591E10) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getLogicTime(__int64 a1)
{
  return a1 + 24;
}

//----- (0000000000591E94) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::tick(__int64 a1)
{
  if ( *(a1 + 236) == 10 && *(a1 + 316) >= 3 && !*(a1 + 313) )
    *(a1 + 313) = 1;
  LogicGameObjectManagerServer::tick(*a1);
  LogicTileMap::tick(*(a1 + 120), a1);
  LogicBattleModeServer::tickSpawnEventStuffDelayed(a1);
  if ( !*(a1 + 171) )
  {
    LogicBattleModeServer::tickSpawnHeroes(a1);
    if ( *(a1 + 236) == 13 )
      LogicBattleModeServer::tickTraining(a1);
  }
  LogicBattleModeServer::tickPetrols(a1);
  LogicBattleModeServer::updatePlayerPositions(a1);
  return LogicBattleModeServer::updatePlayerStatus(a1);
}

//----- (0000000000594CCC) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getRandomTileIndexForObject(
        __int64 a1,
        int a2,
        int a3,
        _QWORD *a4,
        int a5,
        int a6,
        int a7)
{
  __int64 v7; // x8
  int *v13; // x24
  int v14; // w26
  unsigned int i; // w25
  __int64 result; // x0
  int v17; // w9
  int v18; // w10
  int v19; // w11
  bool v20; // cc
  char v21; // w9
  __int64 v22; // x12
  int v23; // w10
  _DWORD *v24; // x13
  int v25; // w14
  unsigned int v27; // w28
  int v28; // w11
  int v29; // w9
  int v30; // w10
  int v31; // w11
  __int64 v32; // x12
  _DWORD *v33; // x13
  int v34; // w14
  __int64 v35; // [xsp+8h] [xbp-58h]

  v7 = *(a1 + 120);
  v13 = (a1 + 32);
  v14 = ~a6;
  v35 = a3;
  if ( a7 == 2 )
  {
    for ( i = 0; ; ++i )
    {
      result = LogicMapLoader::getTileIndex(*(v7 + 72), a2, -1, v13);
      v7 = *(a1 + 120);
      v17 = *(v7 + 144);
      v18 = result / v17;
      v19 = result % v17;
      if ( result % v17 < a6 )
        break;
      v20 = v19 <= v17 + v14;
      v21 = 0;
      if ( !v20 || v18 < a6 )
        goto LABEL_16;
      if ( v18 > *(v7 + 148) + v14 || v18 > *(v7 + 148) / 2 - 2 )
        break;
      v22 = v35;
      v23 = -300 * v18 - 150;
      while ( v22 >= 1 )
      {
        if ( v22 <= *(a1 + 112) )
          v25 = a5;
        else
          v25 = 150;
        v24 = *(*a4 + 8 * v22-- - 8);
        if ( (-300 * v19 - 150 + *v24) * (-300 * v19 - 150 + *v24) + (v23 + v24[1]) * (v23 + v24[1]) < (v25 * v25) )
          goto LABEL_15;
      }
      v21 = 1;
      if ( i > 0x12A )
        return result;
LABEL_17:
      if ( (v21 & 1) != 0 )
        return result;
    }
LABEL_15:
    v21 = 0;
LABEL_16:
    if ( i > 0x12A )
      return result;
    goto LABEL_17;
  }
  v27 = 0;
  do
  {
    result = LogicMapLoader::getTileIndex(*(v7 + 72), a2, -1, v13);
    v7 = *(a1 + 120);
    v28 = *(v7 + 144);
    v29 = result / v28;
    v30 = result % v28;
    if ( result % v28 < a6 )
    {
LABEL_38:
      v31 = 0;
LABEL_39:
      if ( v27 > 0x12A )
        return result;
      goto LABEL_40;
    }
    v20 = v30 <= v28 + v14;
    v31 = 0;
    if ( !v20 || v29 < a6 )
      goto LABEL_39;
    if ( v29 > *(v7 + 148) + v14 )
      goto LABEL_38;
    if ( a7 == 3 )
    {
      if ( v29 != *(v7 + 148) / 2 )
        goto LABEL_38;
    }
    else if ( a7 == 1 && v29 < *(v7 + 148) / 2 + 2 )
    {
      goto LABEL_38;
    }
    v32 = v35;
    while ( v32 >= 1 )
    {
      if ( v32 <= *(a1 + 112) )
        v34 = a5;
      else
        v34 = 150;
      v33 = *(*a4 + 8 * v32-- - 8);
      if ( (-300 * v30 - 150 + *v33) * (-300 * v30 - 150 + *v33)
         + (-300 * v29 - 150 + v33[1]) * (-300 * v29 - 150 + v33[1]) < (v34 * v34) )
        goto LABEL_38;
    }
    v31 = 1;
    if ( v27 > 0x12A )
      break;
LABEL_40:
    ++v27;
  }
  while ( !v31 );
  return result;
}

//----- (0000000000596278) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::forceGameOver(__int64 result)
{
  *(result + 261) = 1;
  return result;
}

//----- (00000000005C1DD4) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::setControlledByBot(__int64 *a1, int a2, char a3)
{
  char v3; // w19
  __int64 v4; // x8
  __int64 result; // x0

  v3 = a3 & 1;
  v4 = *(a1[16] + 8LL * a2);
  *(v4 + 65) = a3 & 1;
  if ( (a3 & 1) != 0 )
    *(v4 + 160) = 0;
  result = LogicGameObjectManagerServer::getGameObjectByID(*a1, *(v4 + 16));
  if ( result )
    *(result + 337) = v3;
  return result;
}

//----- (00000000005C28FC) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getTeamObjectiveScore(__int64 a1, int a2, int a3)
{
  __int64 v3; // x8

  v3 = a1 + 688;
  if ( a2 )
    v3 = a1 + 704;
  if ( *(v3 + 12) <= a3 )
    return 0;
  else
    return *(*v3 + 4LL * a3);
}

//----- (00000000005C6FE4) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::isRoboWarsNoRobos(__int64 a1)
{
  return *(a1 + 568);
}

//----- (00000000005D5B5C) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getMillisecondsGone(__int64 a1)
{
  return (50 * *(a1 + 24));
}

//----- (00000000005DB878) ----------------------------------------------------
__int64 LogicBattleModeServer::countBossObjectivesLeft()
{
  return 1;
}

//----- (00000000005F1CE0) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::setBotDifficulty(__int64 result, int a2)
{
  *(result + 256) = a2;
  return result;
}

//----- (00000000005FA058) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::tickSpawnEventStuffDelayed(__int64 result)
{
  _QWORD *v1; // x19
  __int64 v2; // x24
  __int64 v3; // x8
  int v4; // w9
  bool v5; // vf
  int v6; // w9
  __int64 v7; // x0
  __int64 GameObjectByData; // x20
  int v9; // w4
  int v10; // w5
  __int64 v11; // x0
  __int64 v12; // x20
  unsigned int v13; // w21
  unsigned int v14; // w22
  unsigned int FlyingHeight; // w0
  int v16; // w21
  __int64 CharacterData; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x20
  int Damage; // w21
  __int64 GameObjects; // x0
  __int64 v24; // x25
  _QWORD *v25; // x22
  __int64 i; // x26
  _DWORD *v27; // x23
  __int64 v28; // x0

  if ( *(result + 324) >= 1 )
  {
    v1 = result;
    v2 = 0;
    do
    {
      v3 = v1[47];
      v4 = *(v3 + 4 * v2);
      v5 = __OFSUB__(v4, 1);
      v6 = v4 - 1;
      if ( v6 < 0 == v5 )
      {
        *(v3 + 4 * v2) = v6;
        if ( !v6 )
        {
          v7 = *(v1[53] + 8 * v2);
          if ( v7 )
          {
            GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(v7);
            LogicGameObjectServer::setPosition(GameObjectByData, *(v1[43] + 4 * v2), *(v1[45] + 4 * v2), 0);
            *(GameObjectByData + 60) = -1;
            LogicGameObjectManagerServer::addLogicGameObject(*v1, GameObjectByData);
            v9 = *(v1[43] + 4 * v2);
            v10 = *(v1[45] + 4 * v2);
            LogicItemServer::setFromToPosition(GameObjectByData, v9, v10, 400, v9, v10, 0);
            *(GameObjectByData + 124) = 400000;
          }
          v11 = *(v1[55] + 8 * v2);
          if ( v11 )
          {
            v12 = LogicGameObjectFactoryServer::createGameObjectByData(v11);
            v13 = *(v1[43] + 4 * v2);
            v14 = *(v1[45] + 4 * v2);
            FlyingHeight = LogicCharacterData::getFlyingHeight(*(v1[55] + 8 * v2));
            LogicCharacterServer::setStartPosition(v12, v13, v14, FlyingHeight);
            *(v12 + 60) = -1;
            *(v12 + 424) = *(v1 + 6);
            v16 = *(v1[59] + 4 * v2);
            if ( v16 >= 1 )
            {
              CharacterData = LogicCharacterServer::getCharacterData(v12);
              v18 = 274877907LL * ((LogicCharacterData::getHitpoints(CharacterData) * v16) / 1000 + 500);
              LogicCharacterServer::setMaxHealth(v12, 1000 * ((v18 >> 38) + (v18 >> 63)));
              v19 = LogicCharacterServer::getCharacterData(v12);
              v20 = 1374389535LL * ((LogicCharacterData::getAutoAttackDamage(v19) * (v16 - 1000)) / 1000 + 25);
              *(v12 + 636) = 50 * ((v20 >> 36) + (v20 >> 63));
            }
            LogicGameObjectManagerServer::addLogicGameObject(*v1, v12);
          }
          result = *(v1[57] + 8 * v2);
          if ( result )
          {
            v21 = LogicGameObjectFactoryServer::createGameObjectByData(result);
            LogicGameObjectServer::setPosition(v21, *(v1[43] + 4 * v2), *(v1[45] + 4 * v2), 0);
            *(v21 + 60) = -1;
            Damage = LogicAreaEffectData::getDamage(*(v1[57] + 8 * v2));
            if ( (LogicGameModeUtil::isTypeOfBossFight(*(v1 + 59)) & 1) != 0 )
            {
              GameObjects = LogicGameObjectManagerServer::getGameObjects(*v1);
              v24 = *(GameObjects + 12);
              if ( v24 >= 1 )
              {
                v25 = GameObjects;
                for ( i = 0; v24 != i; ++i )
                {
                  v27 = *(*v25 + 8 * i);
                  if ( (*(*v27 + 64LL))(v27) )
                    break;
                  if ( ((*(*v27 + 96LL))(v27) & 1) != 0 )
                  {
                    v28 = LogicCharacterServer::getCharacterData(v27);
                    if ( (LogicCharacterData::isBoss(v28) & 1) != 0 )
                    {
                      Damage += 500 * v27[211];
                      break;
                    }
                  }
                }
              }
              *(v21 + 64) = 1;
            }
            *(v21 + 92) = Damage;
            *(v21 + 96) = 0;
            LogicGameObjectManagerServer::addLogicGameObject(*v1, v21);
            result = LogicAreaEffectServer::trigger(v21);
          }
        }
      }
      ++v2;
    }
    while ( v2 < *(v1 + 81) );
  }
  return result;
}
// 2CA8A0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::addLogicGameObject(_QWORD, _QWORD);
// 354CB0: using guessed type __int64 __fastcall LogicCharacterData::isBoss(_QWORD);
// 437350: using guessed type __int64 __fastcall LogicAreaEffectData::getDamage(_QWORD);
// 45B5BC: using guessed type __int64 __fastcall LogicGameModeUtil::isTypeOfBossFight(_QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 49A6A4: using guessed type _QWORD LogicAreaEffectServer::trigger(LogicAreaEffectServer *__hidden this);
// 49B688: using guessed type _QWORD LogicItemServer::setFromToPosition(LogicItemServer *__hidden this, int, int, int, int, int, int);
// 60B350: using guessed type __int64 __fastcall LogicGameObjectServer::setPosition(_QWORD, _QWORD, _QWORD, _QWORD);
// 62F11C: using guessed type __int64 __fastcall LogicCharacterData::getAutoAttackDamage(_QWORD);
// 66CED4: using guessed type __int64 __fastcall LogicCharacterData::getFlyingHeight(_QWORD);
// 6DB078: using guessed type _QWORD LogicCharacterServer::setMaxHealth(LogicCharacterServer *__hidden this, int);
// 74DC78: using guessed type __int64 __fastcall LogicGameObjectFactoryServer::createGameObjectByData(_QWORD);
// 761934: using guessed type __int64 __fastcall LogicCharacterData::getHitpoints(_QWORD);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);

//----- (0000000000621168) ----------------------------------------------------
int32x2_t *__fastcall LogicBattleModeServer::spawnHero(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int32 a4,
        unsigned __int32 a5,
        char a6)
{
  int32x2_t *GameObjectByData; // x19
  int v12; // w8
  int v13; // w9

  GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(a2);
  LogicGameObjectManagerServer::addLogicGameObject(*a1, GameObjectByData);
  GameObjectByData[7].n64_u32[1] = a4;
  GameObjectByData[8].n64_u32[0] = a5;
  GameObjectByData[42].n64_u8[1] = a6 & 1;
  LogicCharacterServer::setUpgrades(GameObjectByData, a3);
  GameObjectByData[53].n64_u32[0] = *(a1 + 24);
  LogicCharacterServer::setDefaultStartRotation(GameObjectByData);
  if ( (LogicGameModeUtil::playersCollectBountyStars(*(a1 + 236)) & 1) != 0 && *(a1 + 172) != 5 )
    GameObjectByData[78].n64_u32[1] = 2;
  if ( (LogicGameModeUtil::hasSpawnProtectionInTheStart(*(a1 + 236)) & 1) != 0 )
  {
    v12 = *(a1 + 24);
    v13 = LogicBattleModeServer::INTRO_TICKS;
    GameObjectByData[35].n64_u8[0] = 1;
    GameObjectByData[53].n64_u32[1] = v13 + v12;
  }
  return GameObjectByData;
}
// E0135C: using guessed type int LogicBattleModeServer::INTRO_TICKS;

//----- (0000000000625D1C) ----------------------------------------------------
void __fastcall LogicBattleModeServer::tickSpawnHeroes(_QWORD *a1)
{
  int v2; // w22
  __int64 v3; // x21
  __int64 v4; // x23
  int v5; // w20
  int RespawnSeconds; // w24
  int canResurrect; // w25
  __int64 v8; // x8
  bool v9; // zf
  int v10; // w11
  __int64 v11; // x8
  __int64 v12; // x26
  _QWORD *v13; // x0
  _DWORD *v14; // x27
  __int64 v15; // x20
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 GameObjectByID; // x0
  int v19; // w22
  __int64 v20; // x26
  int v21; // w28
  __int64 v22; // x0
  unsigned __int64 v23; // x0
  __int64 *v24; // x8
  __int64 v25; // x9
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
  unsigned __int64 v39; // x22
  void *v40; // x0
  int v41; // w20
  __int64 v42; // x28
  int v43; // w22
  int v44; // w20
  int v45; // w8
  int v46; // w22
  int v47; // w8
  int v48; // w1
  int v49; // w2
  int TileIndex; // w0
  int v51; // w22
  __int64 v52; // x0
  unsigned __int64 v53; // x0
  __int64 *v54; // x8
  __int64 v55; // x9
  unsigned __int64 v56; // x27
  __int64 v57; // x11
  int v58; // w9
  _QWORD *v59; // x10
  int v60; // w27
  int v61; // w26
  int v62; // w1
  int v63; // w2
  __int64 v64; // x9
  __int64 v65; // x10
  _OWORD *v66; // x14
  __int64 *v67; // x13
  __int128 *v68; // x8
  __int64 v69; // x15
  __int128 v70; // q0
  __int128 v71; // q1
  __int64 v72; // t1
  __int64 v73; // x8
  int v74; // w20
  int v75; // w22
  __int64 v76; // x0
  unsigned __int64 v77; // x0
  __int128 *v78; // x8
  __int64 v79; // x9
  unsigned __int64 v80; // x28
  __int64 v81; // x11
  int *v82; // x9
  _DWORD *v83; // x10
  __int64 v84; // x9
  __int64 v85; // x10
  _OWORD *v86; // x13
  __int128 *v87; // x14
  __int64 v88; // x15
  __int128 v89; // q0
  __int128 v90; // q1
  int v91; // t1
  __int64 v92; // x8
  int v93; // w20
  int v94; // w22
  __int64 v95; // x0
  unsigned __int64 v96; // x0
  __int128 *v97; // x8
  __int64 v98; // x9
  unsigned __int64 v99; // x28
  __int64 v100; // x11
  int *v101; // x9
  _DWORD *v102; // x10
  __int64 v103; // x9
  __int64 v104; // x10
  _OWORD *v105; // x13
  __int128 *v106; // x14
  __int64 v107; // x15
  __int128 v108; // q0
  __int128 v109; // q1
  int v110; // t1
  __int64 v111; // x8
  int *v112; // x8
  int v113; // w8
  int v114; // w22
  __int64 v115; // x9
  _QWORD *AreaEffectByName; // x28
  __int64 GameObjectByData; // x28
  __int64 v118; // x9
  __int64 v119; // x8
  __int64 v120; // x11
  __int64 v121; // x10
  __int64 v122; // x12
  __int64 v123; // x14
  __int64 v124; // x8
  unsigned int v125; // w28
  unsigned int v126; // w27
  int v127; // w13
  int v128; // w10
  unsigned __int64 v129; // x12
  __int64 v130; // x13
  __int64 v131; // x9
  _OWORD *v132; // x13
  __int64 v133; // x14
  __int128 v134; // q1
  _QWORD *v135; // x9
  int v136; // w10
  int v137; // w9
  unsigned __int64 v138; // x11
  __int64 v139; // x13
  __int64 v140; // x10
  _OWORD *v141; // x13
  __int64 v142; // x14
  __int128 v143; // q1
  _DWORD *v144; // x10
  int v145; // w10
  __int64 v146; // x11
  int v147; // w9
  unsigned __int64 v148; // x10
  __int64 v149; // x12
  __int64 v150; // x8
  _OWORD *v151; // x12
  __int64 v152; // x13
  __int128 v153; // q1
  _DWORD *v154; // x8
  __int64 v155; // x1
  __int64 v156; // x2
  unsigned __int32 v157; // w3
  unsigned __int32 v158; // w4
  char v159; // w5
  int32x2_t *v160; // x26
  __int64 v161; // x8
  unsigned __int32 v162; // w20
  __int64 CharacterData; // x0
  unsigned int FlyingHeight; // w0
  __int64 v165; // x24
  __int64 v166; // x25
  int v167; // w0
  int CooldownOnDeath; // w0
  __int64 Data; // x27
  __int64 v170; // x0
  int v171; // w8
  __int64 v172; // x27
  int CardValueForPassive; // w27
  __int64 v174; // x0
  __int64 v175; // x25
  int v176; // w20
  __int64 v177; // x0
  int v178; // w8
  __int64 v179; // x24
  char isOkToReduceCooldown; // w27
  int v181; // w0
  int v182; // w8
  __int64 v183; // x27
  __int64 GameObjects; // x0
  __int64 v185; // x20
  _QWORD *v186; // x24
  __int64 i; // x22
  int GlobalID; // w0
  __int64 v189; // x25
  int v190; // [xsp+Ch] [xbp-94h]
  int v191; // [xsp+10h] [xbp-90h]
  int v192; // [xsp+14h] [xbp-8Ch]
  int *v193; // [xsp+18h] [xbp-88h]
  int v194; // [xsp+20h] [xbp-80h]
  int v195; // [xsp+24h] [xbp-7Ch]
  int v196; // [xsp+30h] [xbp-70h]
  int v197; // [xsp+34h] [xbp-6Ch]
  _BYTE v198[16]; // [xsp+38h] [xbp-68h] BYREF
  __int64 v199; // [xsp+48h] [xbp-58h]

  v199 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 75) <= 10 && *(a1 + 28) >= 1 )
  {
    v2 = *(a1 + 6);
    v3 = 0;
    v193 = (a1 + 4);
    v190 = 0;
    v192 = 0;
    v197 = v2 + 40;
    v195 = v2;
    do
    {
      v4 = *(a1[16] + 8 * v3);
      v5 = *(v4 + 48);
      RespawnSeconds = LogicGameModeUtil::getRespawnSeconds(*(a1 + 59));
      canResurrect = LogicPlayer::canResurrect(v4);
      if ( (canResurrect & 1) != 0 )
      {
        v8 = *(a1 + 133);
        while ( v8 >= 1 )
        {
          v9 = *(a1[65] + 8 * v8-- - 8) == v4;
          if ( v9 )
            goto LABEL_11;
        }
        v5 = v197 - 20 * RespawnSeconds;
        *(v4 + 48) = v5;
        if ( RespawnSeconds != -1 )
          goto LABEL_15;
      }
      else
      {
LABEL_11:
        if ( RespawnSeconds != -1 )
          goto LABEL_15;
      }
      if ( ((*(a1 + 75) != 10) & ~canResurrect) != 0 )
        goto LABEL_5;
LABEL_15:
      if ( *(v4 + 64) )
        goto LABEL_5;
      v10 = v5 + 20 * RespawnSeconds;
      if ( v2 < v10 - 40 )
        goto LABEL_167;
      v11 = *(a1 + 133);
      while ( v11 >= 1 )
      {
        v9 = *(a1[65] + 8 * v11-- - 8) == v4;
        if ( v9 )
        {
          if ( *(v4 + 48) != 1 )
            goto LABEL_166;
          break;
        }
      }
      v196 = v5 + 20 * RespawnSeconds;
      if ( canResurrect & 1 | ((LogicGameModeUtil::shouldSpawnCloseToTeammate(*(a1 + 59)) & 1) == 0) )
      {
        v12 = 0;
LABEL_59:
        v41 = *(a1 + 133);
        if ( v41 >= 1 )
        {
          v42 = 0;
          while ( *(a1[65] + 8 * v42) != v4 )
          {
            if ( v41 == ++v42 )
              goto LABEL_83;
          }
          if ( v42 != -1 )
          {
            v43 = 0;
            v44 = *(v4 + 48);
            if ( (canResurrect & 1) == 0 )
              goto LABEL_66;
LABEL_116:
            v61 = *(v4 + 32);
            v60 = *(v4 + 36);
            if ( v43 )
            {
LABEL_117:
              v194 = v44;
              v74 = *(a1 + 137);
              if ( v74 == *(a1 + 136) )
              {
                v75 = 2 * v74 ? 2 * v74 : 5;
                if ( v74 < v75 )
                {
                  if ( v75 >> 62 )
                    v76 = -1;
                  else
                    v76 = 4LL * v75;
                  v77 = ___Znam(v76);
                  v78 = a1[67];
                  v79 = (v74 - 1);
                  v80 = v77;
                  if ( v74 >= 1 )
                  {
                    v81 = v79 + 1;
                    if ( (v79 + 1) < 8 )
                    {
                      v82 = a1[67];
                      v83 = v77;
                      goto LABEL_135;
                    }
                    v84 = 4 * v79;
                    if ( v77 < v78 + v84 + 4 )
                    {
                      v30 = v77 + v84 + 4 > v78;
                      v82 = a1[67];
                      v83 = v77;
                      if ( v30 )
                        goto LABEL_249;
                    }
                    v85 = 4 * (v81 & 0x1FFFFFFF8LL);
                    v86 = (v77 + 16);
                    v74 -= v81 & 0xFFFFFFF8;
                    v82 = (v78 + v85);
                    v83 = (v77 + v85);
                    v87 = v78 + 1;
                    v88 = v81 & 0x1FFFFFFF8LL;
                    do
                    {
                      v89 = *(v87 - 1);
                      v90 = *v87;
                      v88 -= 8;
                      v87 += 2;
                      *(v86 - 1) = v89;
                      *v86 = v90;
                      v86 += 2;
                    }
                    while ( v88 );
                    if ( v81 != (v81 & 0x1FFFFFFF8LL) )
                    {
LABEL_249:
                      do
                      {
LABEL_135:
                        v91 = *v82++;
                        --v74;
                        *v83++ = v91;
                      }
                      while ( v74 > 0 );
                    }
                  }
                  if ( v78 )
                    ___ZdaPv(v78);
                  v74 = *(a1 + 137);
                  a1[67] = v80;
                  *(a1 + 136) = v75;
                }
              }
              v92 = a1[67];
              *(a1 + 137) = v74 + 1;
              *(v92 + 4LL * v74) = v61;
              v93 = *(a1 + 141);
              if ( v93 == *(a1 + 140) )
              {
                v94 = 2 * v93 ? 2 * v93 : 5;
                if ( v93 < v94 )
                {
                  if ( v94 >> 62 )
                    v95 = -1;
                  else
                    v95 = 4LL * v94;
                  v96 = ___Znam(v95);
                  v97 = a1[69];
                  v98 = (v93 - 1);
                  v99 = v96;
                  if ( v93 >= 1 )
                  {
                    v100 = v98 + 1;
                    if ( (v98 + 1) < 8 )
                    {
                      v101 = a1[69];
                      v102 = v96;
                      goto LABEL_155;
                    }
                    v103 = 4 * v98;
                    if ( v96 < v97 + v103 + 4 )
                    {
                      v30 = v96 + v103 + 4 > v97;
                      v101 = a1[69];
                      v102 = v96;
                      if ( v30 )
                        goto LABEL_250;
                    }
                    v104 = 4 * (v100 & 0x1FFFFFFF8LL);
                    v105 = (v96 + 16);
                    v93 -= v100 & 0xFFFFFFF8;
                    v101 = (v97 + v104);
                    v102 = (v96 + v104);
                    v106 = v97 + 1;
                    v107 = v100 & 0x1FFFFFFF8LL;
                    do
                    {
                      v108 = *(v106 - 1);
                      v109 = *v106;
                      v107 -= 8;
                      v106 += 2;
                      *(v105 - 1) = v108;
                      *v105 = v109;
                      v105 += 2;
                    }
                    while ( v107 );
                    if ( v100 != (v100 & 0x1FFFFFFF8LL) )
                    {
LABEL_250:
                      do
                      {
LABEL_155:
                        v110 = *v101++;
                        --v93;
                        *v102++ = v110;
                      }
                      while ( v93 > 0 );
                    }
                  }
                  if ( v97 )
                    ___ZdaPv(v97);
                  v93 = *(a1 + 141);
                  a1[69] = v99;
                  *(a1 + 140) = v94;
                }
              }
              v111 = a1[69];
              *(a1 + 141) = v93 + 1;
              v112 = (v111 + 4LL * v93);
              v44 = v194;
LABEL_163:
              *v112 = v60;
              LogicPlayer::setSpawnPos(v4, v61, v60);
              if ( v44 != 1 )
              {
                String::String(v198, "HeroSpawn");
                AreaEffectByName = LogicDataTables::getAreaEffectByName(v198, 0);
                String::~String(v198);
                GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(AreaEffectByName);
                LogicGameObjectServer::setPosition(GameObjectByData, v61, v60, 0);
                *(GameObjectByData + 60) = *(v4 + 8);
                LogicGameObjectManagerServer::addLogicGameObject(*a1, GameObjectByData);
                LogicAreaEffectServer::trigger(GameObjectByData);
              }
              goto LABEL_165;
            }
LABEL_162:
            v115 = 4LL * v42;
            *(a1[67] + v115) = v61;
            v112 = (a1[69] + v115);
            goto LABEL_163;
          }
        }
LABEL_83:
        if ( v41 == *(a1 + 132) )
        {
          v51 = 2 * v41 ? 2 * v41 : 5;
          if ( v41 < v51 )
          {
            if ( v51 >> 61 )
              v52 = -1;
            else
              v52 = 8LL * v51;
            v53 = ___Znam(v52);
            v54 = a1[65];
            v55 = (v41 - 1);
            v56 = v53;
            if ( v41 >= 1 )
            {
              v57 = v55 + 1;
              if ( (v55 + 1) < 4 )
              {
                v58 = v41;
                v59 = v53;
                goto LABEL_110;
              }
              v64 = v55;
              if ( v53 < &v54[v64 + 1] )
              {
                v30 = v53 + v64 * 8 + 8 > v54;
                v58 = v41;
                v59 = v53;
                if ( v30 )
                  goto LABEL_251;
              }
              v65 = v57 & 0x1FFFFFFFCLL;
              v66 = (v53 + 16);
              v58 = v41 - (v57 & 0xFFFFFFFC);
              v67 = &v54[v65];
              v59 = (v53 + v65 * 8);
              v68 = (v54 + 2);
              v69 = v57 & 0x1FFFFFFFCLL;
              do
              {
                v70 = *(v68 - 1);
                v71 = *v68;
                v69 -= 4;
                v68 += 2;
                *(v66 - 1) = v70;
                *v66 = v71;
                v66 += 2;
              }
              while ( v69 );
              v54 = v67;
              if ( v57 != (v57 & 0x1FFFFFFFCLL) )
              {
LABEL_251:
                do
                {
LABEL_110:
                  v72 = *v54++;
                  --v58;
                  *v59++ = v72;
                }
                while ( v58 > 0 );
              }
              v54 = a1[65];
            }
            if ( v54 )
            {
              ___ZdaPv(v54);
              v41 = *(a1 + 133);
            }
            a1[65] = v56;
            *(a1 + 132) = v51;
          }
        }
        v73 = a1[65];
        LODWORD(v42) = -1;
        v43 = 1;
        *(a1 + 133) = v41 + 1;
        *(v73 + 8LL * v41) = v4;
        v44 = *(v4 + 48);
        if ( (canResurrect & 1) != 0 )
          goto LABEL_116;
LABEL_66:
        if ( !*(a1[15] + 72LL) )
        {
          Debugger::error("Map Loader NULL");
          v60 = 0;
          v61 = 0;
          if ( v43 )
            goto LABEL_117;
          goto LABEL_162;
        }
        v45 = *(a1 + 43);
        v191 = v43;
        if ( (v45 - 1) < 2 )
          goto LABEL_73;
        if ( v45 == 7 || v45 == 3 )
        {
          if ( (LogicGameModeUtil::isTypeOfBossFight(*(a1 + 59)) & 1) != 0 )
          {
            v45 = *(a1 + 43);
            goto LABEL_72;
          }
LABEL_73:
          v46 = *(*(a1[16] + 8 * v3) + 12LL);
          v47 = LogicGameModeUtil::modeHasSecondaryRespawnPoints(*(a1 + 59)) & (v44 != 1);
          if ( v46 )
          {
            if ( v47 )
              v48 = 55;
            else
              v48 = 50;
            if ( v44 == 1 )
              v49 = v192;
            else
              v49 = -1;
            TileIndex = LogicMapLoader::getTileIndex(*(a1[15] + 72LL), v48, v49, v193);
            if ( LogicBattleModeServer::ART_TEST )
              TileIndex = *(a1[15] + 148LL) * *(a1[15] + 144LL) / 2 + 1;
            ++v192;
          }
          else
          {
            if ( v47 )
              v62 = 54;
            else
              v62 = 49;
            if ( v44 == 1 )
              v63 = v190;
            else
              v63 = -1;
            TileIndex = LogicMapLoader::getTileIndex(*(a1[15] + 72LL), v62, v63, v193);
            if ( LogicBattleModeServer::ART_TEST )
              TileIndex = *(a1[15] + 148LL) * *(a1[15] + 144LL) / 2 - 1;
            ++v190;
          }
        }
        else
        {
LABEL_72:
          if ( v45 == 8 )
            goto LABEL_73;
          if ( (LogicGameModeUtil::shouldSpawnCloseToTeammate(*(a1 + 59)) & 1) != 0 )
            TileIndex = LogicBattleModeServer::getBattleRoyaleSpawnTileIndex(a1, v12);
          else
            TileIndex = LogicBattleModeServer::getRandomTileIndexForSpawningHero(a1);
        }
        v113 = *(a1[15] + 144LL);
        v114 = TileIndex / v113;
        v61 = LogicRandom::rand(v193, 0) + 300 * (TileIndex % v113) + 150;
        v60 = LogicRandom::rand(v193, 0) + 300 * v114 + 150;
        if ( v191 )
          goto LABEL_117;
        goto LABEL_162;
      }
      v13 = ___Znwm(0x10u);
      *v13 = 0;
      v13[1] = 0;
      v14 = v13;
      if ( *(a1 + 28) < 1 )
        goto LABEL_56;
      v15 = 0;
      do
      {
        v17 = *(a1[16] + 8 * v15);
        if ( v17 )
        {
          if ( *(v17 + 12) == *(v4 + 12) )
          {
            if ( *(v17 + 64) )
            {
              GameObjectByID = LogicGameObjectManagerServer::getGameObjectByID(*a1, *(v17 + 16));
              if ( GameObjectByID )
              {
                v19 = v14[3];
                v20 = GameObjectByID;
                if ( v19 == v14[2] )
                {
                  v21 = 2 * v19 ? 2 * v19 : 5;
                  if ( v19 < v21 )
                  {
                    if ( v21 >> 61 )
                      v22 = -1;
                    else
                      v22 = 8LL * v21;
                    v23 = ___Znam(v22);
                    v24 = *v14;
                    v25 = (v19 - 1);
                    if ( v19 >= 1 )
                    {
                      v26 = v25 + 1;
                      if ( (v25 + 1) < 4 )
                      {
                        v27 = v19;
                        v28 = v23;
                        goto LABEL_49;
                      }
                      v29 = v25;
                      if ( v23 < &v24[v29 + 1] )
                      {
                        v30 = v23 + v29 * 8 + 8 > v24;
                        v27 = v19;
                        v28 = v23;
                        if ( v30 )
                          goto LABEL_252;
                      }
                      v31 = v26 & 0x1FFFFFFFCLL;
                      v32 = (v23 + 16);
                      v27 = v19 - (v26 & 0xFFFFFFFC);
                      v33 = &v24[v31];
                      v28 = (v23 + v31 * 8);
                      v34 = (v24 + 2);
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
                      v24 = v33;
                      if ( v26 != (v26 & 0x1FFFFFFFCLL) )
                      {
LABEL_252:
                        do
                        {
LABEL_49:
                          v38 = *v24++;
                          --v27;
                          *v28++ = v38;
                        }
                        while ( v27 > 0 );
                      }
                      v24 = *v14;
                    }
                    if ( v24 )
                    {
                      v39 = v23;
                      ___ZdaPv(v24);
                      v23 = v39;
                      v19 = v14[3];
                    }
                    *v14 = v23;
                    v14[2] = v21;
                  }
                }
                v16 = *v14;
                v14[3] = v19 + 1;
                *(v16 + 8LL * v19) = v20;
              }
            }
          }
        }
        ++v15;
      }
      while ( v15 < *(a1 + 28) );
      if ( !v14[3] )
      {
LABEL_56:
        v40 = *v14;
        v12 = 0;
        if ( !*v14 )
          goto LABEL_58;
LABEL_57:
        ___ZdaPv(v40);
        goto LABEL_58;
      }
      v40 = *v14;
      v12 = **v14;
      if ( *v14 )
        goto LABEL_57;
LABEL_58:
      ___ZdlPv(v14);
      if ( v12 )
        goto LABEL_59;
LABEL_165:
      v2 = v195;
      v10 = v196;
LABEL_166:
      if ( !*(v4 + 64) )
      {
LABEL_167:
        if ( v2 >= v10 )
        {
          v118 = *(a1 + 133);
          v119 = v118;
          do
          {
            if ( v119 < 1 )
              goto LABEL_5;
            v120 = a1[65];
            v9 = *(v120 + 8 * v119-- - 8) == v4;
          }
          while ( !v9 );
          if ( v118 < 1 )
          {
            LODWORD(v121) = -1;
          }
          else
          {
            v121 = 0;
            while ( *(v120 + 8 * v121) != v4 )
            {
              if ( v118 == ++v121 )
              {
                LODWORD(v121) = -1;
                break;
              }
            }
          }
          v122 = a1[67];
          v123 = 4LL * v121;
          v124 = v121;
          v125 = *(v122 + v123);
          v126 = *(a1[69] + v123);
          v127 = v118 - 1;
          *(a1 + 133) = v118 - 1;
          if ( v118 - 1 > v121 )
          {
            v128 = v127 - v121;
            if ( v127 - v124 >= 1 )
            {
              v129 = (v118 - v124 - 2) + 1LL;
              v130 = v120 + 8 * v124;
              if ( v129 < 4 )
              {
                v131 = v120 + 8 * v124;
                goto LABEL_185;
              }
              v128 -= (v118 - v124 - 1) & 0xFFFFFFFC;
              v131 = v130 + 8 * (v129 & 0x1FFFFFFFCLL);
              v132 = (v130 + 16);
              v133 = v129 & 0x1FFFFFFFCLL;
              do
              {
                v134 = *(v132 + 8);
                v133 -= 4;
                *(v132 - 1) = *(v132 - 8);
                *v132 = v134;
                v132 += 2;
              }
              while ( v133 );
              if ( v129 != (v129 & 0x1FFFFFFFCLL) )
              {
LABEL_185:
                v135 = (v131 + 8);
                do
                {
                  --v128;
                  *(v135 - 1) = *v135;
                  ++v135;
                }
                while ( v128 > 0 );
              }
              v122 = a1[67];
            }
          }
          v136 = *(a1 + 137);
          *(a1 + 137) = v136 - 1;
          if ( v136 - 1 > v124 )
          {
            v137 = v136 - 1 - v124;
            if ( v137 >= 1 )
            {
              v138 = (v136 - v124 - 2) + 1LL;
              v139 = v122 + 4 * v124;
              if ( v138 < 8 )
              {
                v140 = v122 + 4 * v124;
                goto LABEL_195;
              }
              v137 -= (v136 - v124 - 1) & 0xFFFFFFF8;
              v140 = v139 + 4 * (v138 & 0x1FFFFFFF8LL);
              v141 = (v139 + 16);
              v142 = v138 & 0x1FFFFFFF8LL;
              do
              {
                v143 = *(v141 + 4);
                v142 -= 8;
                *(v141 - 1) = *(v141 - 12);
                *v141 = v143;
                v141 += 2;
              }
              while ( v142 );
              if ( v138 != (v138 & 0x1FFFFFFF8LL) )
              {
LABEL_195:
                v144 = (v140 + 4);
                do
                {
                  --v137;
                  *(v144 - 1) = *v144;
                  ++v144;
                }
                while ( v137 > 0 );
              }
            }
          }
          v145 = *(a1 + 141);
          v146 = a1[69];
          *(a1 + 141) = v145 - 1;
          if ( v145 - 1 > v124 )
          {
            v147 = v145 - 1 - v124;
            if ( v147 >= 1 )
            {
              v148 = (v145 - v124 - 2) + 1LL;
              v149 = v146 + 4 * v124;
              if ( v148 < 8 )
              {
                v150 = v146 + 4 * v124;
                goto LABEL_204;
              }
              v147 -= v148 & 0xFFFFFFF8;
              v150 = v149 + 4 * (v148 & 0x1FFFFFFF8LL);
              v151 = (v149 + 16);
              v152 = v148 & 0x1FFFFFFF8LL;
              do
              {
                v153 = *(v151 + 4);
                v152 -= 8;
                *(v151 - 1) = *(v151 - 12);
                *v151 = v153;
                v151 += 2;
              }
              while ( v152 );
              if ( v148 != (v148 & 0x1FFFFFFF8LL) )
              {
LABEL_204:
                v154 = (v150 + 4);
                do
                {
                  --v147;
                  *(v154 - 1) = *v154;
                  ++v154;
                }
                while ( v147 > 0 );
              }
            }
          }
          v155 = *(v4 + 56);
          v156 = *(v4 + 168);
          v157 = *(v4 + 8);
          v158 = *(v4 + 12);
          v159 = *(v4 + 65);
          *(v4 + 64) = 1;
          *(v4 + 216) = 0;
          v160 = LogicBattleModeServer::spawnHero(a1, v155, v156, v157, v158, v159);
          *(v4 + 16) = LogicGameObjectServer::getGlobalID(v160);
          LogicPlayer::resetKillStreak(v4);
          if ( (canResurrect & 1) != 0 )
          {
            *(v4 + 257) = 1;
            v161 = 1374389535LL * (v160[22].n64_u32[1] * LogicPlayer::getCardValueForPassive(v4, 65, 1));
            v160[22].n64_u32[0] = (v161 >> 37) + (v161 >> 63);
          }
          if ( *(v4 + 48) != 1 )
          {
            v162 = *(a1 + 6);
            if ( (canResurrect & 1) != 0 )
              v162 -= LogicPlayer::getCardValueForPassive(v4, 65, 2);
            v160[53].n64_u32[1] = v162;
            v160[35].n64_u8[0] = 1;
          }
          CharacterData = LogicCharacterServer::getCharacterData(v160);
          FlyingHeight = LogicCharacterData::getFlyingHeight(CharacterData);
          LogicCharacterServer::setStartPosition(v160, v125, v126, FlyingHeight);
          if ( v160[41].n64_i32[1] >= 1 )
          {
            if ( (canResurrect & 1) != 0 )
            {
              v165 = 0;
              do
              {
                v166 = *(v160[40].n64_u64[0] + 8 * v165);
                if ( (LogicSkillServer::isOkToReduceCooldown() & 1) != 0 )
                {
                  v167 = 0;
                }
                else
                {
                  CooldownOnDeath = LogicPlayer::getCooldownOnDeath(v4, v165);
                  v167 = LogicMath::max(0, CooldownOnDeath);
                }
                *(v166 + 12) = v167;
                Data = LogicSkillServer::getData(v166);
                if ( Data == *(LogicCharacterServer::getCharacterData(v160) + 432) )
                {
                  if ( *(a1 + 75) < 1 )
                  {
                    v171 = 0;
                  }
                  else
                  {
                    v170 = LogicSkillServer::getData(v166);
                    v171 = 1000 * LogicSkillData::getMaxCharge(v170);
                  }
                  *(v166 + 16) = v171;
                }
                v172 = LogicSkillServer::getData(v166);
                if ( v172 == *(LogicCharacterServer::getCharacterData(v160) + 432) )
                {
                  CardValueForPassive = LogicPlayer::getCardValueForPassive(v4, 65, 3);
                  v174 = LogicSkillServer::getData(v166);
                  *(v166 + 16) = (1000 * CardValueForPassive * LogicSkillData::getMaxCharge(v174)) / 100;
                }
                ++v165;
              }
              while ( v165 < v160[41].n64_i32[1] );
            }
            else
            {
              v175 = 0;
              v176 = -1000 * RespawnSeconds;
              do
              {
                v179 = *(v160[40].n64_u64[0] + 8 * v175);
                isOkToReduceCooldown = LogicSkillServer::isOkToReduceCooldown();
                v181 = LogicPlayer::getCooldownOnDeath(v4, v175);
                if ( (isOkToReduceCooldown & 1) != 0 )
                  v182 = v176;
                else
                  v182 = 0;
                *(v179 + 12) = LogicMath::max(0, v181 + v182);
                v183 = LogicSkillServer::getData(v179);
                if ( v183 == *(LogicCharacterServer::getCharacterData(v160) + 432) )
                {
                  if ( *(a1 + 75) >= 1 )
                  {
                    v177 = LogicSkillServer::getData(v179);
                    v178 = 1000 * LogicSkillData::getMaxCharge(v177);
                  }
                  else
                  {
                    v178 = 0;
                  }
                  *(v179 + 16) = v178;
                }
                ++v175;
              }
              while ( v175 < v160[41].n64_i32[1] );
            }
          }
          v160[78].n64_u32[1] = *(v4 + 68);
          GameObjects = LogicGameObjectManagerServer::getGameObjects(*a1);
          v185 = *(GameObjects + 12);
          if ( v185 >= 1 )
          {
            v186 = GameObjects;
            for ( i = 0; i != v185; ++i )
            {
              v189 = *(*v186 + 8 * i);
              if ( (*(*v189 + 64LL))(v189) || v189 == v160 || *(v189 + 60) != *(v4 + 8) )
              {
                if ( (*(*v189 + 64LL))(v189) == 3 && *(v189 + 60) == *(v4 + 8) )
                  *(v189 + 104) = v160;
              }
              else
              {
                GlobalID = LogicGameObjectServer::getGlobalID(v160);
                LogicCharacterServer::setParentGID(v189, GlobalID);
                v160[103].n64_u32[1] = 40;
              }
            }
          }
          v2 = v195;
        }
      }
LABEL_5:
      ++v3;
    }
    while ( v3 < *(a1 + 28) );
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);
// 11F00C0: using guessed type char LogicBattleModeServer::ART_TEST;

//----- (0000000000639CB8) ----------------------------------------------------
_DWORD *__fastcall LogicBattleModeServer::setRandomSeed(__int64 a1, int a2)
{
  *(a1 + 28) = a2;
  return LogicRandom::setIteratedRandomSeed((a1 + 32), a2);
}

//----- (000000000063F0E0) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getTick(__int64 a1)
{
  return *(a1 + 24);
}

//----- (0000000000644184) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getTeamScore(__int64 a1, int a2)
{
  int v2; // w17
  int v3; // w8
  signed __int64 v4; // x8
  __int64 *v5; // x9
  unsigned __int64 v6; // x10
  __int64 result; // x0
  __int64 v8; // x11
  int v9; // w11
  int v10; // w12
  __int64 *v11; // x13
  unsigned __int64 v12; // x14
  __int64 v13; // x15
  __int64 v14; // x16
  int v15; // w2
  int v16; // w3
  bool v17; // zf
  int v18; // w16
  bool v19; // zf
  int v20; // w15
  int v21; // w4
  int v22; // w5
  int v23; // w2
  int v24; // w3

  v3 = *(a1 + 272);
  if ( v3 == 100 )
    return 0;
  if ( v3 != -1 )
  {
    if ( v3 == a2 )
      return 10;
    else
      return 0;
  }
  v4 = *(a1 + 112);
  if ( v4 < 1 )
    return 0;
  v5 = *(a1 + 128);
  if ( v4 == 1 )
  {
    v6 = 0;
    result = 0;
    v8 = *v5;
    if ( *v5 )
      goto LABEL_8;
    while ( ++v6 < v4 )
    {
LABEL_7:
      v8 = v5[v6];
      if ( v8 )
      {
LABEL_8:
        if ( *(v8 + 12) == a2 )
          result = (*(v8 + 40) + result);
      }
    }
  }
  else
  {
    v6 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v9 = 0;
    v10 = 0;
    v11 = v5 + 1;
    v12 = v4 & 0xFFFFFFFFFFFFFFFELL;
    v14 = *v5;
    v13 = v5[1];
    if ( *v5 )
      goto LABEL_36;
    while ( 1 )
    {
      if ( v13 )
        LODWORD(a1) = *(v13 + 12);
      v21 = v2 == a2;
      v22 = a1 == a2;
      v23 = v21 & (v14 != 0);
      v24 = v22 & (v13 != 0);
      if ( v23 == 1 )
        v21 = *(v14 + 40);
      if ( (v22 & (v13 != 0)) != 0 )
        v22 = *(v13 + 40);
      v15 = v23 ? v21 : 0;
      v16 = v24 ? v22 : 0;
      v17 = v2 == a2 || v14 == 0;
      v18 = v17 ? v15 : 0;
      v19 = a1 == a2 || v13 == 0;
      v20 = v19 ? v16 : 0;
      v9 += v18;
      v12 -= 2LL;
      v10 += v20;
      v11 += 2;
      if ( !v12 )
        break;
      v14 = *(v11 - 1);
      v13 = *v11;
      if ( v14 )
LABEL_36:
        v2 = *(v14 + 12);
    }
    result = (v10 + v9);
    if ( v6 != v4 )
      goto LABEL_7;
  }
  return result;
}
// 644238: variable 'v2' is possibly undefined

//----- (000000000064917C) ----------------------------------------------------
void __fastcall LogicBattleModeServer::tickTraining(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  bool v4; // vf
  __int64 v5; // x8
  int *v6; // x22
  int v7; // w21
  char *v8; // x26
  char *v9; // x24
  char *v10; // x27
  int v11; // w23
  int v12; // w20
  int v13; // w28
  char *v14; // x8
  _DWORD *v15; // x9
  int v16; // w25
  int v17; // w21
  __int64 v18; // x0
  unsigned __int64 v19; // x0
  char *v20; // x11
  __int64 v21; // x8
  __int64 v22; // x10
  int *v23; // x8
  _DWORD *v24; // x9
  int v25; // w21
  __int64 v26; // x0
  unsigned __int64 v27; // x0
  unsigned __int64 v28; // x11
  __int64 v29; // x8
  __int64 v30; // x10
  int *v31; // x8
  _DWORD *v32; // x9
  int v33; // w21
  __int64 v34; // x0
  unsigned __int64 v35; // x0
  char *v36; // x11
  __int64 v37; // x8
  __int64 v38; // x10
  int *v39; // x8
  _DWORD *v40; // x9
  int v41; // w21
  __int64 v42; // x0
  unsigned __int64 v43; // x0
  char *v44; // x11
  __int64 v45; // x8
  __int64 v46; // x10
  char *v47; // x8
  _DWORD *v48; // x9
  __int64 v49; // x8
  bool v50; // cf
  __int64 v51; // x9
  _OWORD *v52; // x12
  __int128 *v53; // x13
  __int64 v54; // x14
  __int128 v55; // q0
  __int128 v56; // q1
  int v57; // t1
  __int64 v58; // x8
  __int64 v59; // x9
  _OWORD *v60; // x12
  __int128 *v61; // x13
  __int64 v62; // x14
  __int128 v63; // q0
  __int128 v64; // q1
  int v65; // t1
  __int64 v66; // x8
  __int64 v67; // x9
  _OWORD *v68; // x12
  __int128 *v69; // x13
  __int64 v70; // x14
  __int128 v71; // q0
  __int128 v72; // q1
  int v73; // t1
  __int64 v74; // x8
  __int64 v75; // x9
  _OWORD *v76; // x12
  __int128 *v77; // x13
  __int64 v78; // x14
  __int128 v79; // q0
  __int128 v80; // q1
  int v81; // t1
  int v82; // w9
  _BYTE *v83; // x25
  void **v84; // x23
  _QWORD *CharacterByName; // x24
  __int64 v86; // x22
  __int64 v87; // x20
  int v88; // w21
  __int64 v89; // x8
  int v90; // w21
  __int64 v91; // x8
  __int64 GameObjectByData; // x25
  unsigned int FlyingHeight; // w0
  int v95; // w27
  int v96; // w28
  __int64 v97; // x0
  unsigned __int64 v98; // x0
  __int128 *v99; // x8
  __int64 v100; // x9
  unsigned __int64 v101; // x26
  __int64 v102; // x11
  int *v103; // x9
  _DWORD *v104; // x10
  __int64 v105; // x9
  bool v106; // cc
  __int64 v107; // x10
  _OWORD *v108; // x13
  __int128 *v109; // x14
  __int64 v110; // x15
  __int128 v111; // q0
  __int128 v112; // q1
  int v113; // t1
  __int64 v114; // x8
  int v115; // w21
  int v116; // w27
  __int64 v117; // x0
  unsigned __int64 v118; // x0
  __int128 *v119; // x8
  __int64 v120; // x9
  unsigned __int64 v121; // x26
  __int64 v122; // x11
  int *v123; // x9
  _DWORD *v124; // x10
  __int64 v125; // x9
  __int64 v126; // x10
  _OWORD *v127; // x13
  __int128 *v128; // x14
  __int64 v129; // x15
  __int128 v130; // q0
  __int128 v131; // q1
  int v132; // t1
  int v133; // w8
  __int64 v134; // x9
  int v135; // w26
  __int64 v136; // x0
  unsigned __int64 v137; // x0
  __int128 *v138; // x8
  __int64 v139; // x9
  unsigned __int64 v140; // x25
  __int64 v141; // x11
  int *v142; // x9
  _DWORD *v143; // x10
  __int64 v144; // x9
  __int64 v145; // x10
  _OWORD *v146; // x13
  __int128 *v147; // x14
  __int64 v148; // x15
  __int128 v149; // q0
  __int128 v150; // q1
  int v151; // t1
  int v152; // [xsp+Ch] [xbp-204h]
  void *v153; // [xsp+10h] [xbp-200h]
  void *v154; // [xsp+18h] [xbp-1F8h]
  void *v155; // [xsp+20h] [xbp-1F0h]
  void *v156; // [xsp+28h] [xbp-1E8h]
  void *v157; // [xsp+30h] [xbp-1E0h]
  _DWORD *v158; // [xsp+38h] [xbp-1D8h]
  unsigned __int64 v159; // [xsp+40h] [xbp-1D0h]
  void *v160; // [xsp+48h] [xbp-1C8h]
  unsigned __int64 v161; // [xsp+50h] [xbp-1C0h]
  unsigned __int64 v162; // [xsp+58h] [xbp-1B8h]
  void *v163; // [xsp+60h] [xbp-1B0h]
  _DWORD *v164; // [xsp+68h] [xbp-1A8h]
  unsigned __int64 v165; // [xsp+70h] [xbp-1A0h]
  void *v166; // [xsp+78h] [xbp-198h]
  _DWORD *v167; // [xsp+80h] [xbp-190h]
  unsigned __int64 v168; // [xsp+88h] [xbp-188h]
  void *v169; // [xsp+90h] [xbp-180h]
  unsigned __int64 v170; // [xsp+B8h] [xbp-158h]
  unsigned __int64 v171; // [xsp+C0h] [xbp-150h]
  unsigned __int64 v172; // [xsp+C8h] [xbp-148h]
  unsigned __int64 v173; // [xsp+D0h] [xbp-140h]
  void *v174; // [xsp+D8h] [xbp-138h]
  void *v175; // [xsp+E0h] [xbp-130h]
  void *v176; // [xsp+E8h] [xbp-128h]
  void *v177; // [xsp+F0h] [xbp-120h]
  char *v178; // [xsp+F8h] [xbp-118h]
  unsigned __int64 v179; // [xsp+100h] [xbp-110h]
  char *v180; // [xsp+108h] [xbp-108h]
  char *v181; // [xsp+110h] [xbp-100h]
  int v182; // [xsp+110h] [xbp-100h]
  int v183; // [xsp+11Ch] [xbp-F4h]
  char *v184; // [xsp+120h] [xbp-F0h] BYREF
  __int64 v185; // [xsp+128h] [xbp-E8h] BYREF
  void *v186; // [xsp+130h] [xbp-E0h] BYREF
  __int64 v187; // [xsp+138h] [xbp-D8h] BYREF
  char *v188; // [xsp+140h] [xbp-D0h] BYREF
  __int64 v189; // [xsp+148h] [xbp-C8h] BYREF
  char *v190; // [xsp+150h] [xbp-C0h] BYREF
  __int64 v191; // [xsp+158h] [xbp-B8h] BYREF
  _BYTE v192[16]; // [xsp+160h] [xbp-B0h] BYREF
  _BYTE v193[16]; // [xsp+170h] [xbp-A0h] BYREF
  _BYTE v194[16]; // [xsp+180h] [xbp-90h] BYREF
  _BYTE v195[16]; // [xsp+190h] [xbp-80h] BYREF
  __int64 v196; // [xsp+1A0h] [xbp-70h]

  v196 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 140) < 1 )
    v2 = 0;
  else
    v2 = **(a1 + 128);
  LogicPlayer::tickDamageDone(v2);
  v3 = *(a1 + 160);
  v4 = __OFSUB__(v3--, 1);
  *(a1 + 160) = v3;
  if ( !((v3 < 0) ^ v4 | (v3 == 0)) )
    return;
  v5 = *(a1 + 120);
  v6 = *(v5 + 72);
  v7 = *(v5 + 144);
  LODWORD(v5) = *(v5 + 148);
  v190 = 0;
  v191 = 0;
  v188 = 0;
  v189 = 0;
  v186 = 0;
  v187 = 0;
  v152 = v5;
  v184 = 0;
  v185 = 0;
  v183 = v7;
  if ( v5 >= 1 )
  {
    v170 = 0;
    v8 = v184;
    v9 = v188;
    v10 = v190;
    v11 = 0;
    v153 = 0;
    v154 = 0;
    v155 = 0;
    v156 = 0;
    v168 = 0;
    v169 = 0;
    v167 = 0;
    v177 = 0;
    v173 = 0;
    v181 = 0;
    v165 = 0;
    v166 = 0;
    v163 = 0;
    v164 = 0;
    v175 = 0;
    v176 = 0;
    v171 = 0;
    v172 = 0;
    v179 = 0;
    v180 = 0;
    v161 = 0;
    v162 = 0;
    v159 = 0;
    v160 = 0;
    v174 = 0;
    v178 = 0;
    v157 = v186;
    v158 = 0;
    if ( v7 < 1 )
    {
LABEL_8:
      while ( ++v11 != v152 )
      {
        if ( v7 >= 1 )
          goto LABEL_10;
      }
      v184 = v8;
      v188 = v9;
      v190 = v10;
      v186 = v157;
      goto LABEL_109;
    }
LABEL_10:
    v12 = 0;
    v13 = v11 * v7;
    while ( 2 )
    {
      switch ( LogicMapLoader::get(v6, v12, v11) )
      {
        case '0':
          v16 = HIDWORD(v191);
          if ( HIDWORD(v191) != v191 )
          {
            v14 = &v191 + 4;
            v177 = v169;
            v15 = v167;
            v181 = v167;
            v173 = v168;
            goto LABEL_13;
          }
          if ( 2 * HIDWORD(v191) )
            v17 = 2 * HIDWORD(v191);
          else
            v17 = 5;
          if ( SHIDWORD(v191) >= v17 )
          {
            v14 = &v191 + 4;
            v177 = v169;
            v15 = v167;
            v181 = v167;
            v173 = v168;
            goto LABEL_12;
          }
          if ( v17 >> 62 )
            v18 = -1;
          else
            v18 = 4LL * v17;
          v19 = ___Znam(v18);
          v20 = v181;
          v21 = (v16 - 1);
          v10 = v19;
          if ( v16 < 1 )
            goto LABEL_84;
          v22 = v21 + 1;
          if ( (v21 + 1) >= 8 )
          {
            v58 = 4 * v21;
            if ( v19 >= &v181[v58 + 4] || (v50 = v173 >= v19 + v58 + 4, v23 = v181, v24 = v19, v50) )
            {
              v59 = 4 * (v22 & 0x1FFFFFFF8LL);
              v60 = (v19 + 16);
              v16 -= v22 & 0xFFFFFFF8;
              v23 = &v181[v59];
              v24 = (v19 + v59);
              v61 = (v181 + 16);
              v62 = v22 & 0x1FFFFFFF8LL;
              do
              {
                v63 = *(v61 - 1);
                v64 = *v61;
                v62 -= 8;
                v61 += 2;
                *(v60 - 1) = v63;
                *v60 = v64;
                v60 += 2;
              }
              while ( v62 );
              v20 = v181;
              if ( v22 == (v22 & 0x1FFFFFFF8LL) )
                goto LABEL_84;
            }
          }
          else
          {
            v23 = v181;
            v24 = v19;
          }
          do
          {
            v65 = *v23++;
            --v16;
            *v24++ = v65;
          }
          while ( v16 > 0 );
LABEL_84:
          if ( v20 )
            ___ZdaPv(v177);
          v16 = HIDWORD(v191);
          v14 = &v191 + 4;
          LODWORD(v191) = v17;
          v15 = v10;
          v154 = v10;
          v156 = v10;
          v168 = v10;
          v169 = v10;
          v167 = v10;
          v177 = v10;
          v173 = v10;
          v181 = v10;
          goto LABEL_12;
        case '2':
          v16 = HIDWORD(v189);
          if ( HIDWORD(v189) != v189 )
          {
            v14 = &v189 + 4;
            v176 = v166;
            v15 = v164;
            v180 = v164;
            v172 = v165;
            goto LABEL_13;
          }
          if ( 2 * HIDWORD(v189) )
            v33 = 2 * HIDWORD(v189);
          else
            v33 = 5;
          if ( SHIDWORD(v189) >= v33 )
          {
            v14 = &v189 + 4;
            v176 = v166;
            v15 = v164;
            v180 = v164;
            v172 = v165;
            goto LABEL_12;
          }
          if ( v33 >> 62 )
            v34 = -1;
          else
            v34 = 4LL * v33;
          v35 = ___Znam(v34);
          v36 = v180;
          v37 = (v16 - 1);
          v9 = v35;
          if ( v16 < 1 )
            goto LABEL_94;
          v38 = v37 + 1;
          if ( (v37 + 1) < 8 )
          {
            v39 = v180;
            v40 = v35;
            do
            {
LABEL_93:
              v73 = *v39++;
              --v16;
              *v40++ = v73;
            }
            while ( v16 > 0 );
            goto LABEL_94;
          }
          v66 = 4 * v37;
          if ( v35 < &v180[v66 + 4] )
          {
            v50 = v172 >= v35 + v66 + 4;
            v39 = v180;
            v40 = v35;
            if ( !v50 )
              goto LABEL_93;
          }
          v67 = 4 * (v38 & 0x1FFFFFFF8LL);
          v68 = (v35 + 16);
          v16 -= v38 & 0xFFFFFFF8;
          v39 = &v180[v67];
          v40 = (v35 + v67);
          v69 = (v180 + 16);
          v70 = v38 & 0x1FFFFFFF8LL;
          do
          {
            v71 = *(v69 - 1);
            v72 = *v69;
            v70 -= 8;
            v69 += 2;
            *(v68 - 1) = v71;
            *v68 = v72;
            v68 += 2;
          }
          while ( v70 );
          v36 = v180;
          if ( v38 != (v38 & 0x1FFFFFFF8LL) )
            goto LABEL_93;
LABEL_94:
          if ( v36 )
            ___ZdaPv(v176);
          v16 = HIDWORD(v189);
          v14 = &v189 + 4;
          LODWORD(v189) = v33;
          v15 = v9;
          v153 = v9;
          v155 = v9;
          v165 = v9;
          v166 = v9;
          v164 = v9;
          v176 = v9;
          v172 = v9;
          v180 = v9;
          goto LABEL_12;
        case '3':
          v16 = HIDWORD(v187);
          if ( HIDWORD(v187) != v187 )
          {
            v14 = &v187 + 4;
            v175 = v163;
            v15 = v161;
            v179 = v161;
            v171 = v162;
            goto LABEL_13;
          }
          if ( 2 * HIDWORD(v187) )
            v25 = 2 * HIDWORD(v187);
          else
            v25 = 5;
          if ( SHIDWORD(v187) >= v25 )
          {
            v14 = &v187 + 4;
            v175 = v163;
            v15 = v161;
            v179 = v161;
            v171 = v162;
            goto LABEL_12;
          }
          if ( v25 >> 62 )
            v26 = -1;
          else
            v26 = 4LL * v25;
          v27 = ___Znam(v26);
          v28 = v179;
          v29 = (v16 - 1);
          v157 = v27;
          if ( v16 < 1 )
            goto LABEL_74;
          v30 = v29 + 1;
          if ( (v29 + 1) < 8 )
          {
            v31 = v179;
            v32 = v27;
            do
            {
LABEL_73:
              v57 = *v31++;
              --v16;
              *v32++ = v57;
            }
            while ( v16 > 0 );
            goto LABEL_74;
          }
          v49 = 4 * v29;
          if ( v27 < v179 + v49 + 4 )
          {
            v50 = v171 >= v27 + v49 + 4;
            v31 = v179;
            v32 = v27;
            if ( !v50 )
              goto LABEL_73;
          }
          v51 = 4 * (v30 & 0x1FFFFFFF8LL);
          v52 = (v27 + 16);
          v16 -= v30 & 0xFFFFFFF8;
          v31 = (v179 + v51);
          v32 = (v27 + v51);
          v53 = (v179 + 16);
          v54 = v30 & 0x1FFFFFFF8LL;
          do
          {
            v55 = *(v53 - 1);
            v56 = *v53;
            v54 -= 8;
            v53 += 2;
            *(v52 - 1) = v55;
            *v52 = v56;
            v52 += 2;
          }
          while ( v54 );
          v28 = v179;
          if ( v30 != (v30 & 0x1FFFFFFF8LL) )
            goto LABEL_73;
LABEL_74:
          if ( v28 )
          {
            ___ZdaPv(v175);
            v27 = v157;
          }
          v16 = HIDWORD(v187);
          v14 = &v187 + 4;
          LODWORD(v187) = v25;
          v15 = v27;
          v162 = v27;
          v163 = v27;
          v161 = v27;
          v175 = v27;
          v171 = v27;
          v179 = v27;
          goto LABEL_12;
        case '4':
          v16 = HIDWORD(v185);
          if ( HIDWORD(v185) != v185 )
          {
            v14 = &v185 + 4;
            v174 = v160;
            v15 = v158;
            v178 = v158;
            v170 = v159;
            goto LABEL_13;
          }
          if ( 2 * HIDWORD(v185) )
            v41 = 2 * HIDWORD(v185);
          else
            v41 = 5;
          if ( SHIDWORD(v185) >= v41 )
          {
            v14 = &v185 + 4;
            v174 = v160;
            v15 = v158;
            v178 = v158;
            v170 = v159;
            goto LABEL_12;
          }
          if ( v41 >> 62 )
            v42 = -1;
          else
            v42 = 4LL * v41;
          v43 = ___Znam(v42);
          v44 = v178;
          v45 = (v16 - 1);
          v8 = v43;
          if ( v16 < 1 )
            goto LABEL_104;
          v46 = v45 + 1;
          if ( (v45 + 1) < 8 )
          {
            v47 = v178;
            v48 = v43;
            do
            {
LABEL_103:
              v81 = *v47;
              v47 += 4;
              --v16;
              *v48++ = v81;
            }
            while ( v16 > 0 );
            goto LABEL_104;
          }
          v74 = 4 * v45;
          if ( v43 < &v178[v74 + 4] )
          {
            v50 = v170 >= v43 + v74 + 4;
            v47 = v178;
            v48 = v43;
            if ( !v50 )
              goto LABEL_103;
          }
          v75 = 4 * (v46 & 0x1FFFFFFF8LL);
          v76 = (v43 + 16);
          v16 -= v46 & 0xFFFFFFF8;
          v47 = &v178[v75];
          v48 = (v43 + v75);
          v77 = (v178 + 16);
          v78 = v46 & 0x1FFFFFFF8LL;
          do
          {
            v79 = *(v77 - 1);
            v80 = *v77;
            v78 -= 8;
            v77 += 2;
            *(v76 - 1) = v79;
            *v76 = v80;
            v76 += 2;
          }
          while ( v78 );
          v44 = v178;
          if ( v46 != (v46 & 0x1FFFFFFF8LL) )
            goto LABEL_103;
LABEL_104:
          if ( v44 )
            ___ZdaPv(v174);
          v16 = HIDWORD(v185);
          v14 = &v185 + 4;
          v15 = v8;
          LODWORD(v185) = v41;
          v159 = v8;
          v160 = v8;
          v158 = v8;
          v174 = v8;
          v170 = v8;
          v178 = v8;
LABEL_12:
          v7 = v183;
LABEL_13:
          *v14 = v16 + 1;
          v15[v16] = v12 + v13;
LABEL_14:
          if ( ++v12 != v7 )
            continue;
          goto LABEL_8;
        default:
          goto LABEL_14;
      }
    }
  }
  v153 = 0;
  v154 = 0;
  v155 = 0;
  v156 = 0;
LABEL_109:
  v82 = 0;
  do
  {
    v182 = v82;
    if ( v82 == 2 )
    {
      v83 = v193;
      String::String(v193, "TrainingDummyBig");
      v84 = &v186;
    }
    else if ( v82 == 1 )
    {
      v83 = v194;
      String::String(v194, "TrainingDummySmall");
      v84 = &v188;
    }
    else if ( v82 )
    {
      v83 = v192;
      String::String(v192, "TrainingDummyShooting");
      v84 = &v184;
    }
    else
    {
      v83 = v195;
      String::String(v195, "TrainingDummyMedium");
      v84 = &v190;
    }
    CharacterByName = LogicDataTables::getCharacterByName(v83, 0);
    String::~String(v83);
    v86 = *(v84 + 3);
    if ( v86 >= 1 )
    {
      v87 = 0;
      while ( 1 )
      {
        v90 = *(*v84 + v87);
        v91 = *(a1 + 636);
        while ( v91 >= 1 )
        {
          if ( *(*(a1 + 624) + 4 * v91-- - 4) == v90 )
            goto LABEL_122;
        }
        GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(CharacterByName);
        FlyingHeight = LogicCharacterData::getFlyingHeight(CharacterByName);
        LogicCharacterServer::setStartPosition(
          GameObjectByData,
          (300 * (v90 % v183) + 150),
          (300 * (v90 / v183) + 150),
          FlyingHeight);
        *(GameObjectByData + 60) = 0x1FFFFFFFFLL;
        *(GameObjectByData + 424) = *(a1 + 24);
        LogicGameObjectManagerServer::addLogicGameObject(*a1, GameObjectByData);
        v95 = *(a1 + 636);
        if ( v95 == *(a1 + 632) )
        {
          v96 = 2 * v95 ? 2 * v95 : 5;
          if ( v95 < v96 )
            break;
        }
LABEL_148:
        v114 = *(a1 + 624);
        *(a1 + 636) = v95 + 1;
        *(v114 + 4LL * v95) = v90;
        v115 = *(a1 + 668);
        if ( v115 != *(a1 + 664) )
          goto LABEL_168;
        v116 = 2 * v115 ? 2 * v115 : 5;
        if ( v115 >= v116 )
          goto LABEL_168;
        if ( v116 >> 62 )
          v117 = -1;
        else
          v117 = 4LL * v116;
        v118 = ___Znam(v117);
        v119 = *(a1 + 656);
        v120 = (v115 - 1);
        v121 = v118;
        if ( v115 >= 1 )
        {
          v122 = v120 + 1;
          if ( (v120 + 1) >= 8 )
          {
            v125 = 4 * v120;
            if ( v118 >= v119 + v125 + 4 || (v106 = v118 + v125 + 4 > v119, v123 = *(a1 + 656), v124 = v118, !v106) )
            {
              v126 = 4 * (v122 & 0x1FFFFFFF8LL);
              v127 = (v118 + 16);
              v115 -= v122 & 0xFFFFFFF8;
              v123 = (v119 + v126);
              v124 = (v118 + v126);
              v128 = v119 + 1;
              v129 = v122 & 0x1FFFFFFF8LL;
              do
              {
                v130 = *(v128 - 1);
                v131 = *v128;
                v129 -= 8;
                v128 += 2;
                *(v127 - 1) = v130;
                *v127 = v131;
                v127 += 2;
              }
              while ( v129 );
              if ( v122 == (v122 & 0x1FFFFFFF8LL) )
                goto LABEL_165;
            }
          }
          else
          {
            v123 = *(a1 + 656);
            v124 = v118;
          }
          do
          {
            v132 = *v123++;
            --v115;
            *v124++ = v132;
          }
          while ( v115 > 0 );
        }
LABEL_165:
        if ( v119 )
          ___ZdaPv(v119);
        v115 = *(a1 + 668);
        *(a1 + 656) = v121;
        *(a1 + 664) = v116;
LABEL_168:
        v133 = *(GameObjectByData + 8);
        v134 = *(a1 + 656);
        *(a1 + 668) = v115 + 1;
        *(v134 + 4LL * v115) = v133;
        v88 = *(a1 + 684);
        if ( v88 != *(a1 + 680) )
          goto LABEL_121;
        v135 = 2 * v88 ? 2 * v88 : 5;
        if ( v88 >= v135 )
          goto LABEL_121;
        if ( v135 >> 62 )
          v136 = -1;
        else
          v136 = 4LL * v135;
        v137 = ___Znam(v136);
        v138 = *(a1 + 672);
        v139 = (v88 - 1);
        v140 = v137;
        if ( v88 >= 1 )
        {
          v141 = v139 + 1;
          if ( (v139 + 1) >= 8 )
          {
            v144 = 4 * v139;
            if ( v137 >= v138 + v144 + 4 || (v106 = v137 + v144 + 4 > v138, v142 = *(a1 + 672), v143 = v137, !v106) )
            {
              v145 = 4 * (v141 & 0x1FFFFFFF8LL);
              v146 = (v137 + 16);
              v88 -= v141 & 0xFFFFFFF8;
              v142 = (v138 + v145);
              v143 = (v137 + v145);
              v147 = v138 + 1;
              v148 = v141 & 0x1FFFFFFF8LL;
              do
              {
                v149 = *(v147 - 1);
                v150 = *v147;
                v148 -= 8;
                v147 += 2;
                *(v146 - 1) = v149;
                *v146 = v150;
                v146 += 2;
              }
              while ( v148 );
              if ( v141 == (v141 & 0x1FFFFFFF8LL) )
                goto LABEL_185;
            }
          }
          else
          {
            v142 = *(a1 + 672);
            v143 = v137;
          }
          do
          {
            v151 = *v142++;
            --v88;
            *v143++ = v151;
          }
          while ( v88 > 0 );
        }
LABEL_185:
        if ( v138 )
          ___ZdaPv(v138);
        v88 = *(a1 + 684);
        *(a1 + 672) = v140;
        *(a1 + 680) = v135;
LABEL_121:
        v89 = *(a1 + 672);
        *(a1 + 684) = v88 + 1;
        *(v89 + 4LL * v88) = 0;
LABEL_122:
        if ( ++v87 == v86 )
          goto LABEL_110;
      }
      if ( v96 >> 62 )
        v97 = -1;
      else
        v97 = 4LL * v96;
      v98 = ___Znam(v97);
      v99 = *(a1 + 624);
      v100 = (v95 - 1);
      v101 = v98;
      if ( v95 >= 1 )
      {
        v102 = v100 + 1;
        if ( (v100 + 1) >= 8 )
        {
          v105 = 4 * v100;
          if ( v98 >= v99 + v105 + 4 || (v106 = v98 + v105 + 4 > v99, v103 = *(a1 + 624), v104 = v98, !v106) )
          {
            v107 = 4 * (v102 & 0x1FFFFFFF8LL);
            v108 = (v98 + 16);
            v95 -= v102 & 0xFFFFFFF8;
            v103 = (v99 + v107);
            v104 = (v98 + v107);
            v109 = v99 + 1;
            v110 = v102 & 0x1FFFFFFF8LL;
            do
            {
              v111 = *(v109 - 1);
              v112 = *v109;
              v110 -= 8;
              v109 += 2;
              *(v108 - 1) = v111;
              *v108 = v112;
              v108 += 2;
            }
            while ( v110 );
            if ( v102 == (v102 & 0x1FFFFFFF8LL) )
              goto LABEL_145;
          }
        }
        else
        {
          v103 = *(a1 + 624);
          v104 = v98;
        }
        do
        {
          v113 = *v103++;
          --v95;
          *v104++ = v113;
        }
        while ( v95 > 0 );
      }
LABEL_145:
      if ( v99 )
        ___ZdaPv(v99);
      v95 = *(a1 + 636);
      *(a1 + 624) = v101;
      *(a1 + 632) = v96;
      goto LABEL_148;
    }
LABEL_110:
    v82 = v182 + 1;
  }
  while ( v182 != 3 );
  if ( v184 )
    ___ZdaPv(v184);
  if ( v186 )
    ___ZdaPv(v186);
  if ( v155 )
    ___ZdaPv(v153);
  if ( v156 )
    ___ZdaPv(v154);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006823BC) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getBattleRoyaleSpawnTileIndex(__int64 a1, __int64 a2)
{
  int v4; // w0
  int v5; // w27
  int v6; // w0
  int v7; // w20
  int SizeSubtilesForPathfinding; // w22
  signed int v9; // w26
  int v10; // w23
  int v11; // w20
  int v12; // w21
  int v13; // w0
  int v14; // w28
  int v15; // w26
  int v16; // w21
  int v17; // w24
  bool v18; // cc
  int v19; // w8
  int v20; // w27
  int v21; // w25
  int v23; // [xsp+0h] [xbp-60h]
  int v24; // [xsp+4h] [xbp-5Ch]
  int v25; // [xsp+Ch] [xbp-54h]

  if ( !*(*(a1 + 120) + 72LL) )
    Debugger::error("Map Loader NULL");
  v4 = LogicGameObjectServer::getX(a2);
  v5 = LogicTileMap::logicToPathFinderTile(v4);
  v6 = LogicGameObjectServer::getY(a2);
  v7 = LogicTileMap::logicToPathFinderTile(v6);
  SizeSubtilesForPathfinding = LogicCharacterServer::getSizeSubtilesForPathfinding(a2);
  if ( (LogicSkillServer::blockedForCastType(v5, v7, 1, *(a1 + 120), SizeSubtilesForPathfinding) & 1) != 0 )
  {
    v23 = v7;
    v9 = v7 + 15;
    v10 = LogicMath::clamp(v5 - 15, 0, *(*(a1 + 120) + 160LL) - 1);
    v11 = LogicMath::clamp(v7 - 15, 0, *(*(a1 + 120) + 164LL) - 1);
    v12 = LogicMath::clamp(v5 + 15, 0, *(*(a1 + 120) + 160LL) - 1);
    v13 = LogicMath::clamp(v9, 0, *(*(a1 + 120) + 164LL) - 1);
    v14 = -1;
    v25 = v12;
    if ( v10 > v12 )
    {
      v16 = -1;
    }
    else
    {
      v15 = v13;
      v16 = -1;
      if ( v11 <= v13 )
      {
        v17 = 0x7FFFFFFF;
        v16 = -1;
        v14 = -1;
        v24 = v5;
        do
        {
          v19 = v10 - v5;
          v20 = v11;
          v21 = v19 * v19;
          do
          {
            if ( (LogicSkillServer::blockedForCastType(v10, v20, 1, *(a1 + 120), SizeSubtilesForPathfinding) & 1) == 0
              && v21 + (v20 - v23) * (v20 - v23) < v17 )
            {
              v17 = v21 + (v20 - v23) * (v20 - v23);
              v14 = v10;
              v16 = v20;
            }
            v18 = v20++ < v15;
          }
          while ( v18 );
          v5 = v24;
          v18 = v10++ < v25;
        }
        while ( v18 );
      }
    }
    v7 = v23;
    if ( v14 != -1 )
    {
      v5 = v14;
      v7 = v16;
    }
  }
  return (v5 / 3 + *(*(a1 + 120) + 144LL) * (v7 / 3));
}

//----- (0000000000687F0C) ----------------------------------------------------
__int64 LogicBattleModeServer::isLaserBallOverTime()
{
  return 0;
}

//----- (0000000000698F9C) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getTicksGone(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000006AA7B8) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getTeamMemberPositions(__int64 a1, int a2)
{
  if ( a2 < 0 || *(a1 + 112) <= a2 )
    return 0;
  else
    return *(*(a1 + 184) + 8LL * a2);
}

//----- (00000000006BB30C) ----------------------------------------------------
void __fastcall LogicBattleModeServer::calculateXpBonuses(__int64 a1)
{
  int v2; // w0
  int v3; // w1
  int v4; // w17
  int v5; // w8
  __int64 v6; // x9
  __int64 *v7; // x10
  unsigned __int64 v8; // x11
  int v9; // w21
  int v10; // w12
  int v11; // w13
  __int64 *v12; // x14
  unsigned __int64 v13; // x15
  __int64 v14; // x16
  __int64 v15; // x17
  int v16; // w2
  int v17; // w3
  bool v18; // zf
  bool v19; // zf
  int v20; // w16
  int v21; // w4
  int v22; // w5
  int v23; // w2
  int v24; // w3
  __int64 v25; // x9
  __int64 *v26; // x10
  __int64 v27; // x11
  __int64 v28; // x8
  __int64 *v29; // x9
  unsigned __int64 v30; // x10
  int v31; // w22
  int v32; // w11
  int v33; // w12
  __int64 *v34; // x13
  unsigned __int64 v35; // x14
  __int64 v36; // x15
  __int64 v37; // x16
  int v38; // w1
  int v39; // w2
  bool v40; // zf
  int v41; // w16
  bool v42; // zf
  int v43; // w15
  int v44; // w3
  int v45; // w4
  int v46; // w1
  int v47; // w2
  __int64 v48; // x8
  __int64 *v49; // x9
  __int64 v50; // x10
  __int64 v51; // x23
  __int64 v52; // x8
  __int64 v53; // x20
  __int64 v54; // x0
  int v55; // w10
  __int64 v56; // x23
  __int64 v57; // x20
  __int64 v58; // x0
  __int64 v59; // x23
  __int64 v60; // x20
  __int64 GameObjectByID; // x0
  __int64 v62; // x20
  __int64 v63; // x8
  __int64 v64; // x9
  __int64 v65; // x11
  int v66; // w12
  int v67; // w10
  int v68; // w13

  v2 = LogicGameModeUtil::giveMVPAtGameEnd(*(a1 + 236));
  if ( (v2 & 1) == 0 )
    return;
  v5 = *(a1 + 272);
  if ( v5 == 100 )
    goto LABEL_7;
  if ( v5 != -1 )
  {
    if ( v5 )
      v9 = 0;
    else
      v9 = 10;
    goto LABEL_46;
  }
  v6 = *(a1 + 112);
  if ( v6 < 1 )
  {
LABEL_7:
    v9 = 0;
    goto LABEL_50;
  }
  v7 = *(a1 + 128);
  if ( v6 == 1 )
  {
    v8 = 0;
    v9 = 0;
LABEL_41:
    v25 = v6 - v8;
    v26 = &v7[v8];
    v27 = *v26;
    if ( *v26 )
      goto LABEL_44;
    while ( 1 )
    {
      --v25;
      ++v26;
      if ( !v25 )
        break;
      v27 = *v26;
      if ( *v26 )
      {
LABEL_44:
        if ( !*(v27 + 12) )
          v9 += *(v27 + 40);
      }
    }
    goto LABEL_46;
  }
  v8 = v6 & 0xFFFFFFFFFFFFFFFELL;
  v10 = 0;
  v11 = 0;
  v12 = v7 + 1;
  v13 = v6 & 0xFFFFFFFFFFFFFFFELL;
  v15 = *v7;
  v14 = v7[1];
  if ( *v7 )
    goto LABEL_33;
  while ( 1 )
  {
    if ( v14 )
      v3 = *(v14 + 12);
    v21 = v2 == 0;
    v22 = v3 == 0;
    v23 = v21 & (v15 != 0);
    v24 = v22 & (v14 != 0);
    if ( v23 == 1 )
      v21 = *(v15 + 40);
    if ( (v22 & (v14 != 0)) != 0 )
      v22 = *(v14 + 40);
    v16 = v23 ? v21 : 0;
    v17 = v24 ? v22 : 0;
    v18 = !v2 || v15 == 0;
    v4 = v18 ? v16 : 0;
    v19 = !v3 || v14 == 0;
    v20 = v19 ? v17 : 0;
    v10 += v4;
    v13 -= 2LL;
    v11 += v20;
    v12 += 2;
    if ( !v13 )
      break;
    v15 = *(v12 - 1);
    v14 = *v12;
    if ( v15 )
LABEL_33:
      v2 = *(v15 + 12);
  }
  v9 = v11 + v10;
  if ( v8 != v6 )
    goto LABEL_41;
LABEL_46:
  if ( v5 != -1 )
  {
    if ( v5 == 1 )
      v31 = 10;
    else
      v31 = 0;
    goto LABEL_89;
  }
  v28 = *(a1 + 112);
  if ( v28 < 1 )
  {
LABEL_50:
    v31 = 0;
    goto LABEL_89;
  }
  v29 = *(a1 + 128);
  if ( v28 == 1 )
  {
    v30 = 0;
    v31 = 0;
  }
  else
  {
    v30 = v28 & 0xFFFFFFFFFFFFFFFELL;
    v32 = 0;
    v33 = 0;
    v34 = v29 + 1;
    v35 = v28 & 0xFFFFFFFFFFFFFFFELL;
    v37 = *v29;
    v36 = v29[1];
    if ( *v29 )
      goto LABEL_76;
    while ( 1 )
    {
      if ( v36 )
        v2 = *(v36 + 12);
      v44 = v4 == 1;
      v45 = v2 == 1;
      v46 = v44 & (v37 != 0);
      v47 = v45 & (v36 != 0);
      if ( v46 == 1 )
        v44 = *(v37 + 40);
      if ( (v45 & (v36 != 0)) != 0 )
        v45 = *(v36 + 40);
      v38 = v46 ? v44 : 0;
      v39 = v47 ? v45 : 0;
      v40 = v4 == 1 || v37 == 0;
      v41 = v40 ? v38 : 0;
      v42 = v2 == 1 || v36 == 0;
      v43 = v42 ? v39 : 0;
      v32 += v41;
      v35 -= 2LL;
      v33 += v43;
      v34 += 2;
      if ( !v35 )
        break;
      v37 = *(v34 - 1);
      v36 = *v34;
      if ( v37 )
LABEL_76:
        v4 = *(v37 + 12);
    }
    v31 = v33 + v32;
    if ( v30 == v28 )
      goto LABEL_89;
  }
  v48 = v28 - v30;
  v49 = &v29[v30];
  v50 = *v49;
  if ( *v49 )
    goto LABEL_87;
  while ( 1 )
  {
    --v48;
    ++v49;
    if ( !v48 )
      break;
    v50 = *v49;
    if ( *v49 )
    {
LABEL_87:
      if ( *(v50 + 12) == 1 )
        v31 += *(v50 + 40);
    }
  }
LABEL_89:
  if ( *(a1 + 112) >= 1 )
  {
    if ( v9 <= v31 )
    {
      if ( v31 <= v9 )
      {
        v59 = 0;
        do
        {
          v60 = *(*(a1 + 128) + 8 * v59);
          GameObjectByID = LogicGameObjectManagerServer::getGameObjectByID(*a1, *(v60 + 16));
          if ( GameObjectByID )
            LogicPlayer::coinsHeld(v60, 400 * *(GameObjectByID + 628));
          if ( v9 == v31 )
            LogicPlayer::gameDraw(v60);
          else
            LogicPlayer::gameLost(v60);
          v52 = *(a1 + 112);
          ++v59;
        }
        while ( v59 < v52 );
      }
      else
      {
        v56 = 0;
        do
        {
          v57 = *(*(a1 + 128) + 8 * v56);
          v58 = LogicGameObjectManagerServer::getGameObjectByID(*a1, *(v57 + 16));
          if ( v58 )
            LogicPlayer::coinsHeld(v57, 400 * *(v58 + 628));
          if ( *(v57 + 12) == 1 )
          {
            LogicPlayer::gameWon(v57);
          }
          else if ( v9 == v31 )
          {
            LogicPlayer::gameDraw(v57);
          }
          else
          {
            LogicPlayer::gameLost(v57);
          }
          v52 = *(a1 + 112);
          ++v56;
        }
        while ( v56 < v52 );
      }
    }
    else
    {
      v51 = 0;
      do
      {
        v53 = *(*(a1 + 128) + 8 * v51);
        v54 = LogicGameObjectManagerServer::getGameObjectByID(*a1, *(v53 + 16));
        if ( v54 )
          LogicPlayer::coinsHeld(v53, 400 * *(v54 + 628));
        v55 = *(v53 + 12);
        if ( !v55 || v31 > v9 && v55 == 1 )
        {
          LogicPlayer::gameWon(v53);
        }
        else if ( v9 == v31 )
        {
          LogicPlayer::gameDraw(v53);
        }
        else
        {
          LogicPlayer::gameLost(v53);
        }
        v52 = *(a1 + 112);
        ++v51;
      }
      while ( v51 < v52 );
    }
    if ( v52 >= 1 )
    {
      v62 = 0;
      do
        LogicPlayer::calculateMVPScore(*(*(a1 + 128) + 8 * v62++));
      while ( v62 < *(a1 + 112) );
      v63 = *(a1 + 112);
      if ( v63 >= 1 )
      {
        v64 = *(a1 + 128);
        v65 = 0;
        v66 = 0;
        v67 = -1;
        do
        {
          v68 = *(*(v64 + 8 * v65) + 120LL);
          if ( v68 > v66 )
            v67 = v65;
          ++v65;
          if ( v68 > v66 )
            v66 = v68;
        }
        while ( v63 != v65 );
        if ( v67 != -1 )
          LogicPlayer::setMVP(*(v64 + 8LL * v67));
      }
    }
  }
}
// 6BB478: conditional instruction was optimized away because w8.4!=64
// 6BB3C0: variable 'v3' is possibly undefined
// 6BB4F4: variable 'v4' is possibly undefined

//----- (00000000006BD39C) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getGameModeForOfflinePractiseFromVariation(int a1)
{
  if ( (LogicGameModeUtil::hasMoreThanTwoTeams(a1) & 1) != 0 )
    return 6;
  if ( (LogicGameModeUtil::isCoop(a1) & 1) != 0 )
    return 7;
  if ( a1 == 13 )
    return 8;
  return 1;
}

//----- (00000000006BF01C) ----------------------------------------------------
bool __fastcall LogicBattleModeServer::isPlayerAFK(__int64 a1, int a2)
{
  __int64 v2; // x8
  int v3; // w19

  if ( *(a1 + 172) == 8 )
    return 0;
  v2 = *(*(a1 + 128) + 8LL * a2);
  if ( !v2 )
    return 0;
  v3 = *(v2 + 160);
  return v3 >= 20 * *(LogicDataTables::getGlobals() + 88);
}

//----- (00000000006EB3D0) ----------------------------------------------------
void __fastcall LogicBattleModeServer::addEventModifier(__int64 a1, unsigned int a2)
{
  int v3; // w23
  __int64 v5; // x8
  __int64 v6; // x9
  int v8; // w10
  int v9; // w24
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int128 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x21
  __int64 v15; // x11
  int *v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x13
  __int128 *v22; // x14
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  int v26; // t1
  __int64 v27; // x9
  int v28; // w23
  int v29; // w24
  __int64 v30; // x0
  unsigned __int64 v31; // x0
  __int128 *v32; // x8
  __int64 v33; // x9
  unsigned __int64 v34; // x21
  __int64 v35; // x11
  int *v36; // x9
  _DWORD *v37; // x10
  __int64 v38; // x9
  __int64 v39; // x10
  _OWORD *v40; // x13
  __int128 *v41; // x14
  __int64 v42; // x15
  __int128 v43; // q0
  __int128 v44; // q1
  int v45; // t1
  __int64 v46; // x8
  int v47; // w23
  int v48; // w24
  __int64 v49; // x0
  unsigned __int64 v50; // x0
  __int128 *v51; // x8
  __int64 v52; // x9
  unsigned __int64 v53; // x21
  __int64 v54; // x11
  int *v55; // x9
  _DWORD *v56; // x10
  __int64 v57; // x9
  __int64 v58; // x10
  _OWORD *v59; // x13
  __int128 *v60; // x14
  __int64 v61; // x15
  __int128 v62; // q0
  __int128 v63; // q1
  int v64; // t1
  __int64 v65; // x8
  int v66; // w23
  int v67; // w24
  __int64 v68; // x0
  unsigned __int64 v69; // x0
  __int128 *v70; // x8
  __int64 v71; // x9
  unsigned __int64 v72; // x21
  __int64 v73; // x11
  int *v74; // x9
  _DWORD *v75; // x10
  __int64 v76; // x9
  __int64 v77; // x10
  _OWORD *v78; // x13
  __int128 *v79; // x14
  __int64 v80; // x15
  __int128 v81; // q0
  __int128 v82; // q1
  int v83; // t1
  __int64 v84; // x8
  int v85; // w23
  int v86; // w24
  __int64 v87; // x0
  unsigned __int64 v88; // x0
  __int128 *v89; // x8
  __int64 v90; // x9
  unsigned __int64 v91; // x21
  __int64 v92; // x11
  int *v93; // x9
  _DWORD *v94; // x10
  __int64 v95; // x9
  __int64 v96; // x10
  _OWORD *v97; // x13
  __int128 *v98; // x14
  __int64 v99; // x15
  __int128 v100; // q0
  __int128 v101; // q1
  int v102; // t1
  __int64 v103; // x8
  int v104; // w23
  int v105; // w24
  __int64 v106; // x0
  unsigned __int64 v107; // x0
  __int128 *v108; // x8
  __int64 v109; // x9
  unsigned __int64 v110; // x21
  __int64 v111; // x11
  int *v112; // x9
  _DWORD *v113; // x10
  __int64 v114; // x9
  __int64 v115; // x10
  _OWORD *v116; // x13
  __int128 *v117; // x14
  __int64 v118; // x15
  __int128 v119; // q0
  __int128 v120; // q1
  int v121; // t1
  __int64 v122; // x8
  int v123; // w23
  int v124; // w24
  __int64 v125; // x0
  unsigned __int64 v126; // x0
  __int64 *v127; // x8
  __int64 v128; // x9
  unsigned __int64 v129; // x21
  __int64 v130; // x11
  int v131; // w9
  _QWORD *v132; // x10
  __int64 v133; // x9
  __int64 v134; // x10
  _OWORD *v135; // x14
  __int64 *v136; // x13
  __int128 *v137; // x8
  __int64 v138; // x15
  __int128 v139; // q0
  __int128 v140; // q1
  __int64 v141; // t1
  __int64 v142; // x8
  int v143; // w23
  int v144; // w24
  __int64 v145; // x0
  unsigned __int64 v146; // x0
  __int64 *v147; // x8
  __int64 v148; // x9
  unsigned __int64 v149; // x21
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
  __int64 v162; // x8
  int v163; // w23
  int v164; // w24
  __int64 v165; // x0
  unsigned __int64 v166; // x0
  __int64 *v167; // x8
  __int64 v168; // x9
  unsigned __int64 v169; // x21
  __int64 v170; // x11
  int v171; // w9
  _QWORD *v172; // x10
  __int64 v173; // x9
  __int64 v174; // x10
  _OWORD *v175; // x14
  __int64 *v176; // x13
  __int128 *v177; // x8
  __int64 v178; // x15
  __int128 v179; // q0
  __int128 v180; // q1
  __int64 v181; // t1
  __int64 v182; // x8
  int v183; // w23
  int v184; // w24
  __int64 v185; // x0
  unsigned __int64 v186; // x0
  __int128 *v187; // x8
  __int64 v188; // x9
  unsigned __int64 v189; // x21
  __int64 v190; // x11
  int *v191; // x9
  _DWORD *v192; // x10
  __int64 v193; // x9
  __int64 v194; // x10
  _OWORD *v195; // x13
  __int128 *v196; // x14
  __int64 v197; // x15
  __int128 v198; // q0
  __int128 v199; // q1
  int v200; // t1
  __int64 v201; // x8
  __int64 GameObjects; // x0
  __int64 v203; // x23
  _QWORD *v204; // x20
  __int64 i; // x24
  LogicCharacterServer *v206; // x21
  __int64 CharacterData; // x0
  const LogicSkillData *SkillByName; // x0
  __int64 j; // x24
  LogicCharacterServer *v210; // x21
  __int64 v211; // x0
  const LogicSkillData *v212; // x0
  _BYTE v213[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v214[16]; // [xsp+18h] [xbp-48h] BYREF
  __int64 v215; // [xsp+28h] [xbp-38h]

  v215 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 > 0xE || ((1 << a2) & 0x601E) == 0 )
    return;
  v3 = *(a1 + 340);
  v5 = v3;
  v6 = v3;
  while ( v6 >= 1 )
  {
    if ( *(*(a1 + 328) + 4 * v6-- - 4) == a2 )
      return;
  }
  v8 = *(a1 + 336);
  ++*(a1 + 324);
  if ( v3 == v8 )
  {
    v9 = 2 * v3 ? 2 * v3 : 5;
    if ( v3 < v9 )
    {
      if ( v9 >> 62 )
        v10 = -1;
      else
        v10 = 4LL * v9;
      v11 = ___Znam(v10);
      v12 = *(a1 + 328);
      v13 = (v3 - 1);
      v14 = v11;
      if ( v3 < 1 )
        goto LABEL_25;
      v15 = v13 + 1;
      if ( (v13 + 1) >= 8 )
      {
        v18 = 4 * v13 + 4;
        if ( v11 >= v12 + v18 || (v19 = v11 + v18 > v12, v16 = *(a1 + 328), v17 = v11, !v19) )
        {
          v20 = 4 * (v15 & 0x1FFFFFFF8LL);
          v21 = (v11 + 16);
          v3 -= v15 & 0xFFFFFFF8;
          v16 = (v12 + v20);
          v17 = (v11 + v20);
          v22 = v12 + 1;
          v23 = v15 & 0x1FFFFFFF8LL;
          do
          {
            v24 = *(v22 - 1);
            v25 = *v22;
            v23 -= 8;
            v22 += 2;
            *(v21 - 1) = v24;
            *v21 = v25;
            v21 += 2;
          }
          while ( v23 );
          if ( v15 == (v15 & 0x1FFFFFFF8LL) )
            goto LABEL_25;
        }
      }
      else
      {
        v16 = *(a1 + 328);
        v17 = v11;
      }
      do
      {
        v26 = *v16++;
        --v3;
        *v17++ = v26;
      }
      while ( v3 > 0 );
LABEL_25:
      if ( v12 )
        ___ZdaPv(v12);
      v3 = *(a1 + 340);
      *(a1 + 328) = v14;
      *(a1 + 336) = v9;
      v5 = v3;
    }
  }
  v27 = *(a1 + 328);
  *(a1 + 340) = v3 + 1;
  *(v27 + 4 * v5) = a2;
  v28 = *(a1 + 356);
  if ( v28 != *(a1 + 352) )
    goto LABEL_48;
  v29 = 2 * v28 ? 2 * v28 : 5;
  if ( v28 >= v29 )
    goto LABEL_48;
  if ( v29 >> 62 )
    v30 = -1;
  else
    v30 = 4LL * v29;
  v31 = ___Znam(v30);
  v32 = *(a1 + 344);
  v33 = (v28 - 1);
  v34 = v31;
  if ( v28 >= 1 )
  {
    v35 = v33 + 1;
    if ( (v33 + 1) >= 8 )
    {
      v38 = 4 * v33 + 4;
      if ( v31 >= v32 + v38 || (v19 = v31 + v38 > v32, v36 = *(a1 + 344), v37 = v31, !v19) )
      {
        v39 = 4 * (v35 & 0x1FFFFFFF8LL);
        v40 = (v31 + 16);
        v28 -= v35 & 0xFFFFFFF8;
        v36 = (v32 + v39);
        v37 = (v31 + v39);
        v41 = v32 + 1;
        v42 = v35 & 0x1FFFFFFF8LL;
        do
        {
          v43 = *(v41 - 1);
          v44 = *v41;
          v42 -= 8;
          v41 += 2;
          *(v40 - 1) = v43;
          *v40 = v44;
          v40 += 2;
        }
        while ( v42 );
        if ( v35 == (v35 & 0x1FFFFFFF8LL) )
          goto LABEL_45;
      }
    }
    else
    {
      v36 = *(a1 + 344);
      v37 = v31;
    }
    do
    {
      v45 = *v36++;
      --v28;
      *v37++ = v45;
    }
    while ( v28 > 0 );
  }
LABEL_45:
  if ( v32 )
    ___ZdaPv(v32);
  v28 = *(a1 + 356);
  *(a1 + 344) = v34;
  *(a1 + 352) = v29;
LABEL_48:
  v46 = *(a1 + 344);
  *(a1 + 356) = v28 + 1;
  *(v46 + 4LL * v28) = 0;
  v47 = *(a1 + 372);
  if ( v47 != *(a1 + 368) )
    goto LABEL_68;
  v48 = 2 * v47 ? 2 * v47 : 5;
  if ( v47 >= v48 )
    goto LABEL_68;
  if ( v48 >> 62 )
    v49 = -1;
  else
    v49 = 4LL * v48;
  v50 = ___Znam(v49);
  v51 = *(a1 + 360);
  v52 = (v47 - 1);
  v53 = v50;
  if ( v47 >= 1 )
  {
    v54 = v52 + 1;
    if ( (v52 + 1) >= 8 )
    {
      v57 = 4 * v52 + 4;
      if ( v50 >= v51 + v57 || (v19 = v50 + v57 > v51, v55 = *(a1 + 360), v56 = v50, !v19) )
      {
        v58 = 4 * (v54 & 0x1FFFFFFF8LL);
        v59 = (v50 + 16);
        v47 -= v54 & 0xFFFFFFF8;
        v55 = (v51 + v58);
        v56 = (v50 + v58);
        v60 = v51 + 1;
        v61 = v54 & 0x1FFFFFFF8LL;
        do
        {
          v62 = *(v60 - 1);
          v63 = *v60;
          v61 -= 8;
          v60 += 2;
          *(v59 - 1) = v62;
          *v59 = v63;
          v59 += 2;
        }
        while ( v61 );
        if ( v54 == (v54 & 0x1FFFFFFF8LL) )
          goto LABEL_65;
      }
    }
    else
    {
      v55 = *(a1 + 360);
      v56 = v50;
    }
    do
    {
      v64 = *v55++;
      --v47;
      *v56++ = v64;
    }
    while ( v47 > 0 );
  }
LABEL_65:
  if ( v51 )
    ___ZdaPv(v51);
  v47 = *(a1 + 372);
  *(a1 + 360) = v53;
  *(a1 + 368) = v48;
LABEL_68:
  v65 = *(a1 + 360);
  *(a1 + 372) = v47 + 1;
  *(v65 + 4LL * v47) = 0;
  v66 = *(a1 + 388);
  if ( v66 != *(a1 + 384) )
    goto LABEL_88;
  v67 = 2 * v66 ? 2 * v66 : 5;
  if ( v66 >= v67 )
    goto LABEL_88;
  if ( v67 >> 62 )
    v68 = -1;
  else
    v68 = 4LL * v67;
  v69 = ___Znam(v68);
  v70 = *(a1 + 376);
  v71 = (v66 - 1);
  v72 = v69;
  if ( v66 >= 1 )
  {
    v73 = v71 + 1;
    if ( (v71 + 1) >= 8 )
    {
      v76 = 4 * v71 + 4;
      if ( v69 >= v70 + v76 || (v19 = v69 + v76 > v70, v74 = *(a1 + 376), v75 = v69, !v19) )
      {
        v77 = 4 * (v73 & 0x1FFFFFFF8LL);
        v78 = (v69 + 16);
        v66 -= v73 & 0xFFFFFFF8;
        v74 = (v70 + v77);
        v75 = (v69 + v77);
        v79 = v70 + 1;
        v80 = v73 & 0x1FFFFFFF8LL;
        do
        {
          v81 = *(v79 - 1);
          v82 = *v79;
          v80 -= 8;
          v79 += 2;
          *(v78 - 1) = v81;
          *v78 = v82;
          v78 += 2;
        }
        while ( v80 );
        if ( v73 == (v73 & 0x1FFFFFFF8LL) )
          goto LABEL_85;
      }
    }
    else
    {
      v74 = *(a1 + 376);
      v75 = v69;
    }
    do
    {
      v83 = *v74++;
      --v66;
      *v75++ = v83;
    }
    while ( v66 > 0 );
  }
LABEL_85:
  if ( v70 )
    ___ZdaPv(v70);
  v66 = *(a1 + 388);
  *(a1 + 376) = v72;
  *(a1 + 384) = v67;
LABEL_88:
  v84 = *(a1 + 376);
  *(a1 + 388) = v66 + 1;
  *(v84 + 4LL * v66) = 9999999;
  v85 = *(a1 + 404);
  if ( v85 != *(a1 + 400) )
    goto LABEL_108;
  v86 = 2 * v85 ? 2 * v85 : 5;
  if ( v85 >= v86 )
    goto LABEL_108;
  if ( v86 >> 62 )
    v87 = -1;
  else
    v87 = 4LL * v86;
  v88 = ___Znam(v87);
  v89 = *(a1 + 392);
  v90 = (v85 - 1);
  v91 = v88;
  if ( v85 >= 1 )
  {
    v92 = v90 + 1;
    if ( (v90 + 1) >= 8 )
    {
      v95 = 4 * v90 + 4;
      if ( v88 >= v89 + v95 || (v19 = v88 + v95 > v89, v93 = *(a1 + 392), v94 = v88, !v19) )
      {
        v96 = 4 * (v92 & 0x1FFFFFFF8LL);
        v97 = (v88 + 16);
        v85 -= v92 & 0xFFFFFFF8;
        v93 = (v89 + v96);
        v94 = (v88 + v96);
        v98 = v89 + 1;
        v99 = v92 & 0x1FFFFFFF8LL;
        do
        {
          v100 = *(v98 - 1);
          v101 = *v98;
          v99 -= 8;
          v98 += 2;
          *(v97 - 1) = v100;
          *v97 = v101;
          v97 += 2;
        }
        while ( v99 );
        if ( v92 == (v92 & 0x1FFFFFFF8LL) )
          goto LABEL_105;
      }
    }
    else
    {
      v93 = *(a1 + 392);
      v94 = v88;
    }
    do
    {
      v102 = *v93++;
      --v85;
      *v94++ = v102;
    }
    while ( v85 > 0 );
  }
LABEL_105:
  if ( v89 )
    ___ZdaPv(v89);
  v85 = *(a1 + 404);
  *(a1 + 392) = v91;
  *(a1 + 400) = v86;
LABEL_108:
  v103 = *(a1 + 392);
  *(a1 + 404) = v85 + 1;
  *(v103 + 4LL * v85) = 0;
  v104 = *(a1 + 420);
  if ( v104 != *(a1 + 416) )
    goto LABEL_128;
  v105 = 2 * v104 ? 2 * v104 : 5;
  if ( v104 >= v105 )
    goto LABEL_128;
  if ( v105 >> 62 )
    v106 = -1;
  else
    v106 = 4LL * v105;
  v107 = ___Znam(v106);
  v108 = *(a1 + 408);
  v109 = (v104 - 1);
  v110 = v107;
  if ( v104 >= 1 )
  {
    v111 = v109 + 1;
    if ( (v109 + 1) >= 8 )
    {
      v114 = 4 * v109 + 4;
      if ( v107 >= v108 + v114 || (v19 = v107 + v114 > v108, v112 = *(a1 + 408), v113 = v107, !v19) )
      {
        v115 = 4 * (v111 & 0x1FFFFFFF8LL);
        v116 = (v107 + 16);
        v104 -= v111 & 0xFFFFFFF8;
        v112 = (v108 + v115);
        v113 = (v107 + v115);
        v117 = v108 + 1;
        v118 = v111 & 0x1FFFFFFF8LL;
        do
        {
          v119 = *(v117 - 1);
          v120 = *v117;
          v118 -= 8;
          v117 += 2;
          *(v116 - 1) = v119;
          *v116 = v120;
          v116 += 2;
        }
        while ( v118 );
        if ( v111 == (v111 & 0x1FFFFFFF8LL) )
          goto LABEL_125;
      }
    }
    else
    {
      v112 = *(a1 + 408);
      v113 = v107;
    }
    do
    {
      v121 = *v112++;
      --v104;
      *v113++ = v121;
    }
    while ( v104 > 0 );
  }
LABEL_125:
  if ( v108 )
    ___ZdaPv(v108);
  v104 = *(a1 + 420);
  *(a1 + 408) = v110;
  *(a1 + 416) = v105;
LABEL_128:
  v122 = *(a1 + 408);
  *(a1 + 420) = v104 + 1;
  *(v122 + 4LL * v104) = 0;
  v123 = *(a1 + 436);
  if ( v123 != *(a1 + 432) )
    goto LABEL_149;
  v124 = 2 * v123 ? 2 * v123 : 5;
  if ( v123 >= v124 )
    goto LABEL_149;
  if ( v124 >> 61 )
    v125 = -1;
  else
    v125 = 8LL * v124;
  v126 = ___Znam(v125);
  v127 = *(a1 + 424);
  v128 = (v123 - 1);
  v129 = v126;
  if ( v123 >= 1 )
  {
    v130 = v128 + 1;
    if ( (v128 + 1) >= 4 )
    {
      v133 = 8 * v128 + 8;
      if ( v126 >= v127 + v133 || (v19 = v126 + v133 > v127, v131 = v123, v132 = v126, !v19) )
      {
        v134 = v130 & 0x1FFFFFFFCLL;
        v135 = (v126 + 16);
        v131 = v123 - (v130 & 0xFFFFFFFC);
        v136 = &v127[v134];
        v132 = (v126 + v134 * 8);
        v137 = (v127 + 2);
        v138 = v130 & 0x1FFFFFFFCLL;
        do
        {
          v139 = *(v137 - 1);
          v140 = *v137;
          v138 -= 4;
          v137 += 2;
          *(v135 - 1) = v139;
          *v135 = v140;
          v135 += 2;
        }
        while ( v138 );
        v127 = v136;
        if ( v130 == (v130 & 0x1FFFFFFFCLL) )
          goto LABEL_145;
      }
    }
    else
    {
      v131 = v123;
      v132 = v126;
    }
    do
    {
      v141 = *v127++;
      --v131;
      *v132++ = v141;
    }
    while ( v131 > 0 );
LABEL_145:
    v127 = *(a1 + 424);
  }
  if ( v127 )
  {
    ___ZdaPv(v127);
    v123 = *(a1 + 436);
  }
  *(a1 + 424) = v129;
  *(a1 + 432) = v124;
LABEL_149:
  v142 = *(a1 + 424);
  *(a1 + 436) = v123 + 1;
  *(v142 + 8LL * v123) = 0;
  v143 = *(a1 + 452);
  if ( v143 != *(a1 + 448) )
    goto LABEL_170;
  v144 = 2 * v143 ? 2 * v143 : 5;
  if ( v143 >= v144 )
    goto LABEL_170;
  if ( v144 >> 61 )
    v145 = -1;
  else
    v145 = 8LL * v144;
  v146 = ___Znam(v145);
  v147 = *(a1 + 440);
  v148 = (v143 - 1);
  v149 = v146;
  if ( v143 >= 1 )
  {
    v150 = v148 + 1;
    if ( (v148 + 1) >= 4 )
    {
      v153 = 8 * v148 + 8;
      if ( v146 >= v147 + v153 || (v19 = v146 + v153 > v147, v151 = v143, v152 = v146, !v19) )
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
          goto LABEL_166;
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
LABEL_166:
    v147 = *(a1 + 440);
  }
  if ( v147 )
  {
    ___ZdaPv(v147);
    v143 = *(a1 + 452);
  }
  *(a1 + 440) = v149;
  *(a1 + 448) = v144;
LABEL_170:
  v162 = *(a1 + 440);
  *(a1 + 452) = v143 + 1;
  *(v162 + 8LL * v143) = 0;
  v163 = *(a1 + 468);
  if ( v163 != *(a1 + 464) )
    goto LABEL_191;
  v164 = 2 * v163 ? 2 * v163 : 5;
  if ( v163 >= v164 )
    goto LABEL_191;
  if ( v164 >> 61 )
    v165 = -1;
  else
    v165 = 8LL * v164;
  v166 = ___Znam(v165);
  v167 = *(a1 + 456);
  v168 = (v163 - 1);
  v169 = v166;
  if ( v163 >= 1 )
  {
    v170 = v168 + 1;
    if ( (v168 + 1) >= 4 )
    {
      v173 = 8 * v168 + 8;
      if ( v166 >= v167 + v173 || (v19 = v166 + v173 > v167, v171 = v163, v172 = v166, !v19) )
      {
        v174 = v170 & 0x1FFFFFFFCLL;
        v175 = (v166 + 16);
        v171 = v163 - (v170 & 0xFFFFFFFC);
        v176 = &v167[v174];
        v172 = (v166 + v174 * 8);
        v177 = (v167 + 2);
        v178 = v170 & 0x1FFFFFFFCLL;
        do
        {
          v179 = *(v177 - 1);
          v180 = *v177;
          v178 -= 4;
          v177 += 2;
          *(v175 - 1) = v179;
          *v175 = v180;
          v175 += 2;
        }
        while ( v178 );
        v167 = v176;
        if ( v170 == (v170 & 0x1FFFFFFFCLL) )
          goto LABEL_187;
      }
    }
    else
    {
      v171 = v163;
      v172 = v166;
    }
    do
    {
      v181 = *v167++;
      --v171;
      *v172++ = v181;
    }
    while ( v171 > 0 );
LABEL_187:
    v167 = *(a1 + 456);
  }
  if ( v167 )
  {
    ___ZdaPv(v167);
    v163 = *(a1 + 468);
  }
  *(a1 + 456) = v169;
  *(a1 + 464) = v164;
LABEL_191:
  v182 = *(a1 + 456);
  *(a1 + 468) = v163 + 1;
  *(v182 + 8LL * v163) = 0;
  v183 = *(a1 + 484);
  if ( v183 == *(a1 + 480) )
  {
    v184 = 2 * v183 ? 2 * v183 : 5;
    if ( v183 < v184 )
    {
      if ( v184 >> 62 )
        v185 = -1;
      else
        v185 = 4LL * v184;
      v186 = ___Znam(v185);
      v187 = *(a1 + 472);
      v188 = (v183 - 1);
      v189 = v186;
      if ( v183 < 1 )
        goto LABEL_208;
      v190 = v188 + 1;
      if ( (v188 + 1) >= 8 )
      {
        v193 = 4 * v188 + 4;
        if ( v186 >= v187 + v193 || (v19 = v186 + v193 > v187, v191 = *(a1 + 472), v192 = v186, !v19) )
        {
          v194 = 4 * (v190 & 0x1FFFFFFF8LL);
          v195 = (v186 + 16);
          v183 -= v190 & 0xFFFFFFF8;
          v191 = (v187 + v194);
          v192 = (v186 + v194);
          v196 = v187 + 1;
          v197 = v190 & 0x1FFFFFFF8LL;
          do
          {
            v198 = *(v196 - 1);
            v199 = *v196;
            v197 -= 8;
            v196 += 2;
            *(v195 - 1) = v198;
            *v195 = v199;
            v195 += 2;
          }
          while ( v197 );
          if ( v190 == (v190 & 0x1FFFFFFF8LL) )
            goto LABEL_208;
        }
      }
      else
      {
        v191 = *(a1 + 472);
        v192 = v186;
      }
      do
      {
        v200 = *v191++;
        --v183;
        *v192++ = v200;
      }
      while ( v183 > 0 );
LABEL_208:
      if ( v187 )
        ___ZdaPv(v187);
      v183 = *(a1 + 484);
      *(a1 + 472) = v189;
      *(a1 + 480) = v184;
    }
  }
  v201 = *(a1 + 472);
  *(a1 + 484) = v183 + 1;
  *(v201 + 4LL * v183) = -1;
  if ( a2 - 9 <= 1 )
  {
    GameObjects = LogicGameObjectManagerServer::getGameObjects(*a1);
    v203 = *(GameObjects + 12);
    if ( v203 >= 1 )
    {
      v204 = GameObjects;
      if ( a2 == 9 )
      {
        for ( i = 0; i != v203; ++i )
        {
          v206 = *(*v204 + 8 * i);
          if ( (*(*v206 + 64LL))(v206) )
            break;
          CharacterData = LogicCharacterServer::getCharacterData(v206);
          if ( (LogicCharacterData::isBoss(CharacterData) & 1) != 0 )
          {
            String::String(v214, "BossRaceBossChainLightning");
            SkillByName = LogicDataTables::getSkillByName(v214, 0);
            LogicCharacterServer::swapSkillTo(v206, 0, SkillByName);
            String::~String(v214);
          }
        }
      }
      else
      {
        for ( j = 0; j != v203; ++j )
        {
          v210 = *(*v204 + 8 * j);
          if ( (*(*v210 + 64LL))(v210) )
            break;
          v211 = LogicCharacterServer::getCharacterData(v210);
          if ( (LogicCharacterData::isBoss(v211) & 1) != 0 )
          {
            String::String(v213, "BossRaceBossRockets");
            v212 = LogicDataTables::getSkillByName(v213, 0);
            LogicCharacterServer::swapSkillTo(v210, 0, v212);
            String::~String(v213);
          }
        }
      }
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 5EC7CC: using guessed type _QWORD LogicCharacterServer::swapSkillTo(LogicCharacterServer *__hidden this, int, const LogicSkillData *);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);

//----- (0000000000705018) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getPlayer(__int64 a1, int a2)
{
  if ( a2 < 0 || *(a1 + 140) <= a2 )
    return 0;
  else
    return *(*(a1 + 128) + 8LL * a2);
}

//----- (0000000000707130) ----------------------------------------------------
void __fastcall LogicBattleModeServer::addGameObjects(__int64 a1, __int64 a2, char a3, __int64 a4, int a5, __int64 a6)
{
  _QWORD *v6; // x21
  int v7; // w8
  int NumTileCodes; // w27
  int v9; // w0
  int v10; // w0
  int v11; // w20
  int v12; // w8
  int v13; // w24
  unsigned __int64 *v14; // x23
  __int64 v15; // x0
  int v16; // w20
  unsigned __int64 v17; // x8
  _DWORD *v18; // x25
  int v19; // w22
  int v20; // w19
  __int64 v21; // x0
  unsigned __int64 v22; // x0
  __int64 *v23; // x8
  __int64 v24; // x9
  unsigned __int64 v25; // x26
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
  int v39; // w8
  int v40; // w20
  __int64 v41; // x22
  int v42; // w19
  int v43; // w8
  int *v44; // x9
  __int64 v45; // x8
  unsigned int v46; // w9
  int v47; // w8
  int TileIndex; // w0
  __int64 v49; // x8
  __int64 v50; // x9
  int v51; // w9
  int v52; // w10
  int v53; // w11
  int v54; // w8
  __int64 v55; // x8
  int v56; // w19
  int v57; // w11
  int v58; // w9
  int v59; // w10
  int v60; // w11
  int v61; // w9
  int v62; // w10
  __int64 v63; // x11
  __int64 v64; // x12
  _DWORD *v65; // x13
  unsigned int v66; // w11
  bool v67; // cf
  __int64 v68; // x8
  int v69; // w19
  int v70; // w11
  int v71; // w9
  int v72; // w10
  int v73; // w11
  int v74; // w9
  int v75; // w10
  __int64 v76; // x11
  __int64 v77; // x12
  _DWORD *v78; // x13
  unsigned int v79; // w11
  int v80; // w9
  int v81; // w20
  int v82; // w19
  int v83; // w23
  __int64 v84; // x22
  const char *v85; // x20
  const char *v86; // x26
  __int64 GameObjectByID; // x25
  __int64 CharacterData; // x0
  unsigned int FlyingHeight; // w0
  __int64 v90; // x8
  __int64 v91; // x8
  _BYTE *v92; // x25
  _BYTE *v93; // x0
  char *v94; // x1
  int v95; // w8
  _QWORD *CharacterByName; // x27
  int Hitpoints; // w28
  int v98; // w0
  int v99; // w17
  __int64 v100; // x9
  __int64 v101; // x10
  unsigned __int64 v102; // x11
  float v103; // s0
  _QWORD *ItemByName; // x27
  __int64 GameObjectByData; // x25
  _BYTE *v106; // x27
  _BYTE *v107; // x0
  char *v108; // x1
  int v109; // w8
  _QWORD *v110; // x25
  __int64 v111; // x27
  const char *v112; // x25
  int v113; // w20
  int v114; // w19
  int v115; // w21
  __int64 v116; // x0
  unsigned __int64 v117; // x0
  __int64 v118; // x9
  unsigned __int64 v119; // x28
  __int128 *v120; // x8
  __int64 v121; // x11
  int *v122; // x9
  _DWORD *v123; // x10
  _BYTE *v124; // x0
  int v125; // w28
  __int64 *v126; // x12
  float v127; // s0
  unsigned __int64 v128; // x13
  float v129; // s1
  __int64 v130; // x16
  _DWORD *v131; // x15
  int *v132; // x14
  __int64 v133; // x12
  __int64 v134; // x10
  _DWORD *v135; // x11
  __int64 v136; // x8
  const char *v137; // x19
  __int64 v138; // x25
  unsigned int *v139; // x8
  unsigned int v140; // w23
  unsigned int v141; // w26
  unsigned int v142; // w0
  __int64 v143; // x9
  __int64 v144; // x10
  _OWORD *v145; // x13
  __int128 *v146; // x14
  __int64 v147; // x15
  __int128 v148; // q0
  __int128 v149; // q1
  int v150; // t1
  __int64 v151; // x8
  int v152; // w19
  int v153; // w20
  __int64 v154; // x0
  unsigned __int64 v155; // x0
  __int128 *v156; // x8
  __int64 v157; // x9
  unsigned __int64 v158; // x28
  __int64 v159; // x11
  int *v160; // x9
  _DWORD *v161; // x10
  __int64 v162; // x9
  __int64 v163; // x10
  _OWORD *v164; // x13
  __int128 *v165; // x14
  __int64 v166; // x15
  __int128 v167; // q0
  __int128 v168; // q1
  int v169; // t1
  int v170; // w8
  __int64 v171; // x9
  int v172; // w19
  int v173; // w20
  __int64 v174; // x0
  unsigned __int64 v175; // x0
  __int128 *v176; // x8
  __int64 v177; // x9
  unsigned __int64 v178; // x27
  __int64 v179; // x11
  int *v180; // x9
  _DWORD *v181; // x10
  __int64 v182; // x9
  __int64 v183; // x10
  _OWORD *v184; // x13
  __int128 *v185; // x14
  __int64 v186; // x15
  __int128 v187; // q0
  __int128 v188; // q1
  int v189; // t1
  __int64 v190; // x8
  __int64 v191; // x19
  int v192; // w8
  __int64 v193; // x20
  int v194; // w21
  _BYTE *v195; // x24
  _BYTE *v196; // x0
  char *v197; // x1
  _QWORD *v198; // x25
  __int64 v199; // x24
  int v200; // w8
  unsigned int v201; // w26
  __int64 v202; // x0
  unsigned int v203; // w0
  int v204; // w9
  _QWORD *v205; // x21
  __int64 v206; // x8
  __int64 LocationThemeData; // x0
  int v208; // w8
  __int64 v209; // x8
  int v210; // w19
  int v211; // w24
  int v212; // w25
  __int64 *Tile; // x0
  __int64 v214; // x20
  __int64 GameObjects; // x0
  __int64 v216; // x20
  _QWORD *v217; // x23
  __int64 v218; // x21
  int v219; // w27
  int v220; // w28
  int v221; // w22
  int v222; // w0
  int DistanceSquaredBetween; // w27
  int v224; // w8
  __int64 v225; // x26
  __int64 v226; // x23
  int v227; // w22
  int v228; // w0
  int v229; // w22
  int v230; // w19
  __int64 v231; // x0
  unsigned __int64 v232; // x0
  __int64 *v233; // x8
  __int64 v234; // x9
  unsigned __int64 v235; // x24
  __int64 v236; // x11
  int v237; // w9
  _QWORD *v238; // x10
  __int64 v239; // x9
  __int64 v240; // x10
  _OWORD *v241; // x14
  __int64 *v242; // x13
  __int128 *v243; // x8
  __int64 v244; // x15
  __int128 v245; // q0
  __int128 v246; // q1
  __int64 v247; // t1
  _QWORD *v248; // x0
  __int64 v249; // x20
  _QWORD *v250; // x19
  int v251; // [xsp+14h] [xbp-14Ch]
  int v252; // [xsp+18h] [xbp-148h]
  int v253; // [xsp+20h] [xbp-140h]
  int v254; // [xsp+24h] [xbp-13Ch]
  int v255; // [xsp+28h] [xbp-138h]
  _QWORD *v256; // [xsp+28h] [xbp-138h]
  int ModeGameObjectCount; // [xsp+34h] [xbp-12Ch]
  int v258; // [xsp+34h] [xbp-12Ch]
  unsigned __int64 *v259; // [xsp+38h] [xbp-128h]
  _QWORD *v260; // [xsp+40h] [xbp-120h]
  int *v261; // [xsp+48h] [xbp-118h]
  _BYTE v262[16]; // [xsp+50h] [xbp-110h] BYREF
  _BYTE v263[16]; // [xsp+60h] [xbp-100h] BYREF
  _BYTE v264[16]; // [xsp+70h] [xbp-F0h] BYREF
  _BYTE v265[16]; // [xsp+80h] [xbp-E0h] BYREF
  _BYTE v266[16]; // [xsp+90h] [xbp-D0h] BYREF
  _BYTE v267[16]; // [xsp+A0h] [xbp-C0h] BYREF
  _BYTE v268[16]; // [xsp+B0h] [xbp-B0h] BYREF
  _BYTE v269[16]; // [xsp+C0h] [xbp-A0h] BYREF
  _BYTE v270[16]; // [xsp+D0h] [xbp-90h] BYREF
  _BYTE v271[16]; // [xsp+E0h] [xbp-80h] BYREF
  __int64 v272; // [xsp+F0h] [xbp-70h]

  v6 = a1;
  v272 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (a3 & 1) != 0 )
    LogicBattleModeServer::addBots(a1, a4, a5, a6);
  ModeGameObjectCount = LogicGameModeUtil::getModeGameObjectCount(*(v6 + 59));
  if ( *(v6 + 59) == 17 )
    ModeGameObjectCount += LogicMapLoader::getNumTileCodes(*(v6[15] + 72LL), 0x38u);
  v7 = *(v6 + 43);
  if ( v7 == 8 )
    goto LABEL_11;
  if ( v7 == 5 )
  {
    NumTileCodes = LogicMapLoader::getNumTileCodes(*(v6[15] + 72LL), 0x30u);
    v9 = LogicMapLoader::getNumTileCodes(*(v6[15] + 72LL), 0x34u);
    goto LABEL_17;
  }
  v10 = LogicMapLoader::getNumTileCodes(*(v6[15] + 72LL), 0x34u);
  if ( v10 < 1 )
  {
LABEL_11:
    NumTileCodes = 0;
    v9 = 0;
  }
  else
  {
    v11 = v10;
    v12 = 0;
    switch ( *(v6 + 59) )
    {
      case 6:
      case 0xE:
        v12 = LogicRandom::rand(v6 + 8, 5) + 16;
        break;
      case 9:
        v12 = LogicRandom::rand(v6 + 8, 3) + 12;
        break;
      case 0xA:
      case 0xF:
        break;
      default:
        v12 = LogicRandom::rand(v6 + 8, 5) + 4;
        break;
    }
    NumTileCodes = 0;
    if ( v12 <= v11 )
      v9 = v12;
    else
      v9 = v11;
  }
LABEL_17:
  v255 = v9;
  v13 = NumTileCodes + ModeGameObjectCount + v9 + *(v6 + 28);
  v260 = v6;
  v261 = (v6 + 4);
  LogicRandom::rand(v6 + 8, 3);
  v14 = ___Znwm(0x10u);
  *v14 = 0;
  v14[1] = 0;
  *(v14 + 2) = v13;
  if ( v13 >> 61 )
    v15 = -1;
  else
    v15 = 8LL * v13;
  *v14 = ___Znam(v15);
  if ( v13 >= 1 )
  {
    v16 = 0;
    while ( 1 )
    {
      v18 = ___Znwm(8u);
      LogicVector2::LogicVector2(v18, -999999, -999999);
      v19 = *(v14 + 3);
      if ( v19 == *(v14 + 2) )
      {
        v20 = 2 * v19 ? 2 * v19 : 5;
        if ( v19 < v20 )
          break;
      }
LABEL_23:
      v17 = *v14;
      ++v16;
      *(v14 + 3) = v19 + 1;
      *(v17 + 8LL * v19) = v18;
      if ( v16 == v13 )
        goto LABEL_44;
    }
    if ( v20 >> 61 )
      v21 = -1;
    else
      v21 = 8LL * v20;
    v22 = ___Znam(v21);
    v23 = *v14;
    v24 = (v19 - 1);
    v25 = v22;
    if ( v19 < 1 )
    {
LABEL_42:
      if ( v23 )
      {
        ___ZdaPv(v23);
        v19 = *(v14 + 3);
      }
      *v14 = v25;
      *(v14 + 2) = v20;
      goto LABEL_23;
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
          goto LABEL_41;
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
LABEL_41:
    v23 = *v14;
    goto LABEL_42;
  }
LABEL_44:
  v259 = v14;
  v253 = NumTileCodes;
  v39 = *(v6 + 43);
  if ( v39 && v39 != 6 )
  {
    v40 = 0;
  }
  else
  {
    v40 = LogicRandom::rand(v261, *(v6 + 28));
    LogicRandom::rand(v261, 5);
  }
  v252 = v13;
  if ( v13 >= 1 )
  {
    v41 = 0;
    v251 = v40;
    v254 = 0;
    while ( 1 )
    {
      v45 = *(v6 + 28);
      if ( v41 >= v45 )
        break;
      v46 = *(v6 + 43);
      v47 = 0;
      TileIndex = -1;
      if ( v46 > 8 || ((1 << v46) & 0x1AE) == 0 )
        goto LABEL_96;
      if ( *(*(v6[16] + 8 * v41) + 12LL) )
      {
        if ( (v46 | 4) == 7 )
        {
          TileIndex = LogicMapLoader::getTileIndex(*(v6[15] + 72LL), 50, -1, v261);
          goto LABEL_95;
        }
        TileIndex = LogicMapLoader::getTileIndex(*(v6[15] + 72LL), 50, v251, v261);
        v47 = LogicBattleModeServer::ART_TEST;
        ++v251;
        if ( LogicBattleModeServer::ART_TEST )
        {
          v47 = 0;
          TileIndex = (((2 * v41 - 8) * *(v6[15] + 144LL)) | 1) + *(v6[15] + 148LL) * *(v6[15] + 144LL) / 2;
          if ( ZN6Assert7g_falseE )
            goto LABEL_103;
          goto LABEL_97;
        }
LABEL_96:
        if ( ZN6Assert7g_falseE )
          goto LABEL_103;
        goto LABEL_97;
      }
      TileIndex = LogicMapLoader::getTileIndex(*(v6[15] + 72LL), 49, v254, v261);
      v47 = LogicBattleModeServer::ART_TEST;
      ++v254;
      if ( !LogicBattleModeServer::ART_TEST )
        goto LABEL_96;
      v47 = 0;
      TileIndex = (2 * v41 - 2) * *(v6[15] + 144LL) + *(v6[15] + 148LL) * *(v6[15] + 144LL) / 2 - 1;
      if ( ZN6Assert7g_falseE )
        goto LABEL_103;
LABEL_97:
      v80 = *(v6[15] + 144LL);
      v81 = TileIndex / v80;
      v82 = 300 * (TileIndex % v80);
      if ( v47 )
      {
        v42 = v82 + LogicRandom::rand(v261, 67) + 117;
        v43 = LogicRandom::rand(v261, 67) + 300 * v81 + 117;
      }
      else
      {
        v42 = v82 + 150;
        v43 = 300 * v81 + 150;
      }
      v44 = *(*v14 + 8 * v41++);
      *v44 = v42;
      v44[1] = v43;
      if ( v41 == v13 )
      {
        v83 = v255;
        v84 = 0;
        v85 = "Money";
        v86 = "OrbSpawner";
        while ( 1 )
        {
          v90 = *(v6 + 28);
          if ( v84 < v90 )
          {
            GameObjectByID = LogicGameObjectManagerServer::getGameObjectByID(*v6, *(*(v6[16] + 8 * v84) + 16LL));
            CharacterData = LogicCharacterServer::getCharacterData(GameObjectByID);
            FlyingHeight = LogicCharacterData::getFlyingHeight(CharacterData);
            LogicCharacterServer::setStartPosition(
              GameObjectByID,
              **(*v259 + 8 * v84),
              *(*(*v259 + 8 * v84) + 4LL),
              FlyingHeight);
            goto LABEL_106;
          }
          v91 = v90 + ModeGameObjectCount;
          if ( v84 < v91 )
          {
            if ( (LogicGameModeUtil::playersCollectBountyStars(*(v6 + 59)) & 1) != 0 )
            {
              v92 = v271;
              v93 = v271;
              v94 = v85;
            }
            else
            {
              v92 = v270;
              v93 = v270;
              v94 = v86;
            }
            String::String(v93, v94);
            ItemByName = LogicDataTables::getItemByName(v92, 0);
            String::~String(v92);
            GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(ItemByName);
            LogicGameObjectServer::setPosition(GameObjectByData, **(*v259 + 8 * v84), *(*(*v259 + 8 * v84) + 4LL), 0);
            *(GameObjectByData + 60) = -1;
            LogicGameObjectManagerServer::addLogicGameObject(*v6, GameObjectByData);
            goto LABEL_106;
          }
          v95 = v91 + v83;
          if ( v84 >= v95 )
          {
            if ( v84 < v95 + v253 )
            {
              v106 = v265;
              v107 = v265;
              v108 = "Point";
LABEL_123:
              String::String(v107, v108);
              v110 = LogicDataTables::getItemByName(v106, 0);
              String::~String(v106);
              if ( !v110 )
                goto LABEL_106;
              v111 = LogicGameObjectFactoryServer::createGameObjectByData(v110);
              LogicGameObjectServer::setPosition(v111, **(*v259 + 8 * v84), *(*(*v259 + 8 * v84) + 4LL), 0);
              *(v111 + 60) = -1;
              LogicGameObjectManagerServer::addLogicGameObject(*v6, v111);
              if ( *(v6 + 59) != 14 )
                goto LABEL_106;
              v112 = v85;
              v113 = *(v6 + 159);
              v114 = **(*v259 + 8 * v84) / 300 + *(v6[15] + 144LL) * (*(*(*v259 + 8 * v84) + 4LL) / 300);
              if ( v113 == *(v6 + 158) )
              {
                if ( 2 * v113 )
                  v115 = 2 * v113;
                else
                  v115 = 5;
                if ( v113 >= v115 )
                {
                  v6 = v260;
                }
                else
                {
                  if ( v115 >> 62 )
                    v116 = -1;
                  else
                    v116 = 4LL * v115;
                  v117 = ___Znam(v116);
                  v118 = (v113 - 1);
                  v119 = v117;
                  v120 = v260[78];
                  if ( v113 >= 1 )
                  {
                    v121 = v118 + 1;
                    if ( (v118 + 1) < 8 )
                    {
                      v122 = v260[78];
                      v123 = v117;
                      goto LABEL_166;
                    }
                    v143 = 4 * v118;
                    if ( v117 < v120 + v143 + 4 )
                    {
                      v30 = v117 + v143 + 4 > v120;
                      v122 = v260[78];
                      v123 = v117;
                      if ( v30 )
                        goto LABEL_277;
                    }
                    v144 = 4 * (v121 & 0x1FFFFFFF8LL);
                    v145 = (v117 + 16);
                    v113 -= v121 & 0xFFFFFFF8;
                    v122 = (v120 + v144);
                    v123 = (v117 + v144);
                    v146 = v120 + 1;
                    v147 = v121 & 0x1FFFFFFF8LL;
                    do
                    {
                      v148 = *(v146 - 1);
                      v149 = *v146;
                      v147 -= 8;
                      v146 += 2;
                      *(v145 - 1) = v148;
                      *v145 = v149;
                      v145 += 2;
                    }
                    while ( v147 );
                    if ( v121 != (v121 & 0x1FFFFFFF8LL) )
                    {
LABEL_277:
                      do
                      {
LABEL_166:
                        v150 = *v122++;
                        --v113;
                        *v123++ = v150;
                      }
                      while ( v113 > 0 );
                    }
                  }
                  if ( v120 )
                    ___ZdaPv(v120);
                  v113 = *(v260 + 159);
                  *(v260 + 158) = v115;
                  v6 = v260;
                  v260[78] = v119;
                }
              }
              v151 = v6[78];
              *(v6 + 159) = v113 + 1;
              *(v151 + 4LL * v113) = v114;
              v152 = *(v6 + 167);
              if ( v152 == *(v6 + 166) )
              {
                v153 = 2 * v152 ? 2 * v152 : 5;
                if ( v152 < v153 )
                {
                  if ( v153 >> 62 )
                    v154 = -1;
                  else
                    v154 = 4LL * v153;
                  v155 = ___Znam(v154);
                  v156 = v6[82];
                  v157 = (v152 - 1);
                  v158 = v155;
                  if ( v152 >= 1 )
                  {
                    v159 = v157 + 1;
                    if ( (v157 + 1) < 8 )
                    {
                      v160 = v6[82];
                      v161 = v155;
                      goto LABEL_186;
                    }
                    v162 = 4 * v157;
                    if ( v155 < v156 + v162 + 4 )
                    {
                      v30 = v155 + v162 + 4 > v156;
                      v160 = v6[82];
                      v161 = v155;
                      if ( v30 )
                        goto LABEL_278;
                    }
                    v163 = 4 * (v159 & 0x1FFFFFFF8LL);
                    v164 = (v155 + 16);
                    v152 -= v159 & 0xFFFFFFF8;
                    v160 = (v156 + v163);
                    v161 = (v155 + v163);
                    v165 = v156 + 1;
                    v166 = v159 & 0x1FFFFFFF8LL;
                    do
                    {
                      v167 = *(v165 - 1);
                      v168 = *v165;
                      v166 -= 8;
                      v165 += 2;
                      *(v164 - 1) = v167;
                      *v164 = v168;
                      v164 += 2;
                    }
                    while ( v166 );
                    if ( v159 != (v159 & 0x1FFFFFFF8LL) )
                    {
LABEL_278:
                      do
                      {
LABEL_186:
                        v169 = *v160++;
                        --v152;
                        *v161++ = v169;
                      }
                      while ( v152 > 0 );
                    }
                  }
                  if ( v156 )
                    ___ZdaPv(v156);
                  v152 = *(v6 + 167);
                  v6[82] = v158;
                  *(v6 + 166) = v153;
                }
              }
              v170 = *(v111 + 8);
              v171 = v6[82];
              *(v6 + 167) = v152 + 1;
              *(v171 + 4LL * v152) = v170;
              v172 = *(v6 + 171);
              if ( v172 == *(v6 + 170) )
              {
                v173 = 2 * v172 ? 2 * v172 : 5;
                if ( v172 < v173 )
                {
                  if ( v173 >> 62 )
                    v174 = -1;
                  else
                    v174 = 4LL * v173;
                  v175 = ___Znam(v174);
                  v176 = v6[84];
                  v177 = (v172 - 1);
                  v178 = v175;
                  if ( v172 >= 1 )
                  {
                    v179 = v177 + 1;
                    if ( (v177 + 1) < 8 )
                    {
                      v180 = v6[84];
                      v181 = v175;
                      goto LABEL_206;
                    }
                    v182 = 4 * v177;
                    if ( v175 < v176 + v182 + 4 )
                    {
                      v30 = v175 + v182 + 4 > v176;
                      v180 = v6[84];
                      v181 = v175;
                      if ( v30 )
                        goto LABEL_279;
                    }
                    v183 = 4 * (v179 & 0x1FFFFFFF8LL);
                    v184 = (v175 + 16);
                    v172 -= v179 & 0xFFFFFFF8;
                    v180 = (v176 + v183);
                    v181 = (v175 + v183);
                    v185 = v176 + 1;
                    v186 = v179 & 0x1FFFFFFF8LL;
                    do
                    {
                      v187 = *(v185 - 1);
                      v188 = *v185;
                      v186 -= 8;
                      v185 += 2;
                      *(v184 - 1) = v187;
                      *v184 = v188;
                      v184 += 2;
                    }
                    while ( v186 );
                    if ( v179 != (v179 & 0x1FFFFFFF8LL) )
                    {
LABEL_279:
                      do
                      {
LABEL_206:
                        v189 = *v180++;
                        --v172;
                        *v181++ = v189;
                      }
                      while ( v172 > 0 );
                    }
                  }
                  if ( v176 )
                    ___ZdaPv(v176);
                  v172 = *(v6 + 171);
                  v6[84] = v178;
                  *(v6 + 170) = v173;
                }
              }
              v190 = v6[84];
              v85 = v112;
              *(v6 + 171) = v172 + 1;
              *(v190 + 4LL * v172) = 0;
            }
          }
          else
          {
            if ( (LogicGameModeUtil::hasBoxesWithPowerCubes(*(v6 + 59)) & 1) != 0 )
            {
              String::String(v269, "LootBox");
              CharacterByName = LogicDataTables::getCharacterByName(v269, 0);
              String::~String(v269);
              Hitpoints = LogicCharacterData::getHitpoints(CharacterByName);
              v98 = LogicCharacterData::getHitpoints(CharacterByName);
              v100 = *(v6 + 28);
              if ( v100 < 1 )
              {
                v103 = 0.0;
              }
              else
              {
                v101 = v6[16];
                if ( v100 == 1 )
                {
                  v102 = 0;
                  v103 = 0.0;
                  goto LABEL_152;
                }
                v102 = v100 & 0xFFFFFFFFFFFFFFFELL;
                v126 = (v101 + 8);
                v127 = 0.0;
                v128 = v100 & 0xFFFFFFFFFFFFFFFELL;
                v129 = 0.0;
                do
                {
                  v130 = *v126;
                  v131 = *(*(v126 - 1) + 168);
                  v132 = *(*v126 + 168);
                  if ( v131 )
                    LODWORD(v130) = *v131;
                  if ( v132 )
                    v99 = *v132;
                  --v99;
                  if ( v131 )
                    v127 = v127 + (v130 - 1);
                  if ( v132 )
                    v129 = v129 + v99;
                  v128 -= 2LL;
                  v126 += 2;
                }
                while ( v128 );
                v103 = v129 + v127;
                if ( v102 != v100 )
                {
LABEL_152:
                  v133 = v100 - v102;
                  v134 = v101 + 8 * v102;
                  do
                  {
                    v135 = *(*v134 + 168LL);
                    if ( v135 )
                      v103 = v103 + (*v135 - 1);
                    --v133;
                    v134 += 8;
                  }
                  while ( v133 );
                }
              }
              v136 = 274877907LL * (Hitpoints + v98 / 20 * ((v103 / v100) + 0.5) + 250);
              v125 = 500 * ((v136 >> 37) + (v136 >> 63));
              if ( CharacterByName )
              {
LABEL_157:
                v137 = v86;
                v138 = LogicGameObjectFactoryServer::createGameObjectByData(CharacterByName);
                v139 = *(*v259 + 8 * v84);
                v141 = *v139;
                v140 = v139[1];
                v142 = LogicCharacterData::getFlyingHeight(CharacterByName);
                LogicCharacterServer::setStartPosition(v138, v141, v140, v142);
                *(v138 + 60) = -1;
                if ( v125 >= 1 )
                  LogicCharacterServer::setMaxHealth(v138, v125);
                LogicGameObjectManagerServer::addLogicGameObject(*v6, v138);
                v83 = v255;
                v86 = v137;
                goto LABEL_106;
              }
              goto LABEL_106;
            }
            v109 = *(v6 + 59);
            if ( v109 == 12 )
            {
              String::String(v267, "TutorialExplodingBarrel");
              CharacterByName = LogicDataTables::getCharacterByName(v267, 0);
              v124 = v267;
            }
            else
            {
              if ( v109 == 14 )
              {
                v106 = v268;
                v107 = v268;
                v108 = "BattleRoyaleBuff";
                goto LABEL_123;
              }
              String::String(v266, "ExplodingBarrel");
              CharacterByName = LogicDataTables::getCharacterByName(v266, 0);
              v124 = v266;
            }
            String::~String(v124);
            v125 = -1;
            if ( CharacterByName )
              goto LABEL_157;
          }
LABEL_106:
          if ( ++v84 == v13 )
            goto LABEL_211;
        }
      }
    }
    v49 = v45 + ModeGameObjectCount;
    if ( v41 < v49 )
    {
      v50 = v6[15];
      v47 = 0;
      v52 = *(v50 + 144);
      v51 = *(v50 + 148);
      if ( v52 >= 0 )
        v53 = v52;
      else
        v53 = v52 + 1;
      TileIndex = v51 / 2 * v52 + (v53 >> 1);
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
LABEL_103:
          ;
      }
      goto LABEL_97;
    }
    v54 = v49 + v255;
    if ( v41 >= v54 )
    {
      if ( v41 >= v54 + NumTileCodes )
      {
        TileIndex = -1;
        v47 = 1;
        if ( ZN6Assert7g_falseE )
          goto LABEL_103;
        goto LABEL_97;
      }
      v68 = v6[15];
      v69 = 0;
      while ( 1 )
      {
        TileIndex = LogicMapLoader::getTileIndex(*(v68 + 72), 48, -1, v261);
        v68 = v6[15];
        v70 = *(v68 + 144);
        v71 = TileIndex / v70;
        v72 = TileIndex % v70;
        if ( ((TileIndex % v70) & 0x80000000) == 0
          && v72 <= v70 - 1
          && (v71 & 0x80000000) == 0
          && v71 <= *(v68 + 148) - 1 )
        {
          break;
        }
LABEL_83:
        if ( ++v69 == 300 )
          goto LABEL_95;
      }
      v73 = -300 * v71;
      v74 = -300 * v72 - 150;
      v75 = v73 - 150;
      v76 = v41;
      while ( 1 )
      {
        v77 = v76 - 1;
        if ( v76 < 1 )
          break;
        v78 = *(*v14 + 8 * v76 - 8);
        if ( v76 <= *(v6 + 28) )
          v79 = 90000;
        else
          v79 = 22500;
        v67 = (v74 + *v78) * (v74 + *v78) + (v75 + v78[1]) * (v75 + v78[1]) >= v79;
        v76 = v77;
        if ( !v67 )
          goto LABEL_83;
      }
    }
    else
    {
      v55 = v6[15];
      v56 = 0;
      while ( 1 )
      {
        TileIndex = LogicMapLoader::getTileIndex(*(v55 + 72), 52, -1, v261);
        v55 = v6[15];
        v57 = *(v55 + 144);
        v58 = TileIndex / v57;
        v59 = TileIndex % v57;
        if ( ((TileIndex % v57) & 0x80000000) == 0
          && v59 <= v57 - 1
          && (v58 & 0x80000000) == 0
          && v58 <= *(v55 + 148) - 1 )
        {
          break;
        }
LABEL_66:
        if ( ++v56 == 300 )
          goto LABEL_95;
      }
      v60 = -300 * v58;
      v61 = -300 * v59 - 150;
      v62 = v60 - 150;
      v63 = v41;
      while ( 1 )
      {
        v64 = v63 - 1;
        if ( v63 < 1 )
          break;
        v65 = *(*v14 + 8 * v63 - 8);
        if ( v63 <= *(v6 + 28) )
          v66 = 90000;
        else
          v66 = 22500;
        v67 = (v61 + *v65) * (v61 + *v65) + (v62 + v65[1]) * (v62 + v65[1]) >= v66;
        v63 = v64;
        if ( !v67 )
          goto LABEL_66;
      }
    }
LABEL_95:
    v47 = 0;
    goto LABEL_96;
  }
LABEL_211:
  if ( (*(v6 + 43) | 4) == 7 )
  {
    v191 = *(v260[15] + 72LL);
    v192 = *(v191 + 20);
    if ( v192 >= 1 )
    {
      v193 = 0;
      v194 = 150;
      do
      {
        v204 = *(*(v191 + 8) + 4 * v193);
        if ( v204 == 53 )
        {
          v195 = v263;
          v196 = v263;
          v197 = "Safe";
        }
        else
        {
          if ( v204 != 51 )
            goto LABEL_216;
          v195 = v264;
          v196 = v264;
          v197 = "MechanicTurret";
        }
        String::String(v196, v197);
        v198 = LogicDataTables::getCharacterByName(v195, 0);
        String::~String(v195);
        v199 = LogicGameObjectFactoryServer::createGameObjectByData(v198);
        v200 = *(v260[15] + 144LL);
        LODWORD(v198) = v194 - 300 * v200 * (v193 / v200);
        v201 = 300 * (v193 / v200) + 150;
        v202 = LogicCharacterServer::getCharacterData(v199);
        v203 = LogicCharacterData::getFlyingHeight(v202);
        LogicCharacterServer::setStartPosition(v199, v198, v201, v203);
        *(v199 + 60) = 0xFFFFFFFFLL;
        *(v199 + 640) = 1;
        LogicCharacterServer::setDefaultStartRotation(v199);
        LogicGameObjectManagerServer::addLogicGameObject(*v260, v199);
        v192 = *(v191 + 20);
LABEL_216:
        ++v193;
        v194 += 300;
      }
      while ( v193 < v192 );
    }
  }
  v205 = v260;
  v206 = v260[11];
  if ( v206 )
    LocationThemeData = *(v206 + 88);
  else
    LocationThemeData = LogicBattlePlayerMap::getLocationThemeData(v260[12]);
  if ( *LogicLocationThemeData::getGroundFillerSCW(LocationThemeData) )
  {
    String::String(v262, "GroundFiller");
    v256 = LogicDataTables::getItemByName(v262, 0);
    String::~String(v262);
    v208 = 0;
    while ( 1 )
    {
      v210 = 0;
      v258 = v208;
      while ( 1 )
      {
        v211 = LogicRandom::rand(v261, *(v205[15] + 144LL));
        v212 = LogicRandom::rand(v261, *(v205[15] + 148LL));
        Tile = LogicTileMap::getTile(v205[15], v211, v212);
        if ( Tile )
        {
          v214 = *Tile;
          if ( v214 == LogicDataTables::getOpenTileData() )
            break;
        }
LABEL_229:
        v205 = v260;
        if ( ++v210 == 20 )
          goto LABEL_227;
      }
      v205 = v260;
      GameObjects = LogicGameObjectManagerServer::getGameObjects(*v260);
      v216 = *(GameObjects + 12);
      if ( v216 >= 1 )
        break;
LABEL_245:
      if ( v211 >= 1 )
      {
        v226 = LogicGameObjectFactoryServer::createGameObjectByData(v256);
        v227 = LogicTileMap::tileToLogic(v211) + 150;
        v228 = LogicTileMap::tileToLogic(v212);
        LogicGameObjectServer::setPosition(v226, v227, v228 + 150, 0);
        *(v226 + 60) = 0xFFFFFFFFLL;
        *(v226 + 196) = LogicRandom::rand(v261, 4);
        LogicGameObjectManagerServer::addLogicGameObject(*v205, v226);
        v229 = *(v205 + 215);
        if ( v229 == *(v205 + 214) )
        {
          v230 = 2 * v229 ? 2 * v229 : 5;
          if ( v229 < v230 )
          {
            if ( v230 >> 61 )
              v231 = -1;
            else
              v231 = 8LL * v230;
            v232 = ___Znam(v231);
            v233 = v205[106];
            v234 = (v229 - 1);
            v235 = v232;
            if ( v229 >= 1 )
            {
              v236 = v234 + 1;
              if ( (v234 + 1) < 4 )
              {
                v237 = v229;
                v238 = v232;
                goto LABEL_263;
              }
              v239 = v234;
              if ( v232 < &v233[v239 + 1] )
              {
                v30 = v232 + v239 * 8 + 8 > v233;
                v237 = v229;
                v238 = v232;
                if ( v30 )
                  goto LABEL_280;
              }
              v240 = v236 & 0x1FFFFFFFCLL;
              v241 = (v232 + 16);
              v237 = v229 - (v236 & 0xFFFFFFFC);
              v242 = &v233[v240];
              v238 = (v232 + v240 * 8);
              v243 = (v233 + 2);
              v244 = v236 & 0x1FFFFFFFCLL;
              do
              {
                v245 = *(v243 - 1);
                v246 = *v243;
                v244 -= 4;
                v243 += 2;
                *(v241 - 1) = v245;
                *v241 = v246;
                v241 += 2;
              }
              while ( v244 );
              v233 = v242;
              if ( v236 != (v236 & 0x1FFFFFFFCLL) )
              {
LABEL_280:
                do
                {
LABEL_263:
                  v247 = *v233++;
                  --v237;
                  *v238++ = v247;
                }
                while ( v237 > 0 );
              }
              v233 = v205[106];
            }
            if ( v233 )
            {
              ___ZdaPv(v233);
              v229 = *(v205 + 215);
            }
            v205[106] = v235;
            *(v205 + 214) = v230;
          }
        }
        v209 = v205[106];
        *(v205 + 215) = v229 + 1;
        *(v209 + 8LL * v229) = v226;
      }
LABEL_227:
      v208 = v258 + 1;
      if ( v258 == 29 )
        goto LABEL_267;
    }
    v217 = GameObjects;
    v218 = 0;
    while ( 1 )
    {
      v225 = *(*v217 + 8 * v218);
      if ( !(*(*v225 + 64LL))(v225) || (*(*v225 + 64LL))(v225) == 3 )
      {
        v219 = LogicTileMap::tileToLogic(v211);
        v220 = LogicTileMap::tileToLogic(v212);
        v221 = LogicGameObjectServer::getX(v225);
        v222 = LogicGameObjectServer::getY(v225);
        DistanceSquaredBetween = LogicGamePlayUtil::getDistanceSquaredBetween(v219, v220, v221, v222);
        if ( (*(*v225 + 64LL))(v225) )
          v224 = *(LogicItemServer::getItemData(v225) + 84) == 29 ? 4 : 6;
        else
          v224 = 9;
        if ( DistanceSquaredBetween <= 100 * v224 * 100 * v224 )
          goto LABEL_229;
      }
      if ( v216 == ++v218 )
      {
        v205 = v260;
        goto LABEL_245;
      }
    }
  }
LABEL_267:
  LogicBattleModeServer::updatePlayerPositions(v205);
  v248 = *v259;
  if ( v252 >= 1 )
  {
    v249 = 0;
    v250 = *v248;
    if ( *v248 )
      goto LABEL_271;
    while ( v252 != ++v249 )
    {
      v250 = v248[v249];
      if ( v250 )
      {
LABEL_271:
        LogicVector2::destruct(v250);
        ___ZdlPv(v250);
        v248 = *v259;
      }
    }
  }
  if ( v248 )
    ___ZdaPv(v248);
  ___ZdlPv(v259);
}
// 707860: conditional instruction was optimized away because w24.4>=1
// 707BD4: variable 'v99' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 3A68D0: using guessed type __int64 __fastcall LogicItemServer::getItemData(_QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F00C0: using guessed type char LogicBattleModeServer::ART_TEST;

//----- (00000000007190C4) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::updateTime(__int64 a1, double a2, float a3)
{
  float v3; // s0

  v3 = *(a1 + 80) + a3;
  *(a1 + 80) = v3;
  return LogicTime::update((a1 + 24), v3);
}

//----- (00000000007258C4) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getPathFinder(__int64 a1)
{
  return *(*(a1 + 120) + 64LL);
}

//----- (0000000000739B5C) ----------------------------------------------------
void __fastcall LogicBattleModeServer::addBots(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v5; // w0
  int PlayerCountWithGameMode; // w0
  __int64 v8; // x8
  __int64 v9; // x20
  int v10; // w9
  __int64 v11; // x8
  __int64 v12; // x9
  int v13; // w10
  int v14; // w10
  int v15; // w22
  int v16; // w20
  __int64 RandomHeroForBot; // x0
  int v18; // w10
  __int64 v19; // x24
  __int64 v20; // x8
  __int64 v21; // x11
  __int64 ItemFor; // x26
  __int64 v23; // x27
  __int64 v24; // x25
  __int64 DefaultDisplayData; // x27
  __int64 v26; // x26
  __int64 v27; // x3
  int32x2_t *v28; // x0
  int v29; // w9
  __int64 v30; // x10
  int v31; // w22
  int v32; // w21
  int v33; // w11
  __int64 v34; // x0
  int v35; // w20
  int v36; // w10
  int v37; // w11
  __int64 *v38; // x12
  __int64 v39; // x13
  __int64 v40; // x14
  __int64 v41; // x15
  int v42; // w15
  __int64 v43; // x11
  __int64 *v44; // x8
  __int64 v45; // t1
  int v46; // w0
  int v47; // w22
  int v48; // w20
  unsigned __int32 v49; // w24
  int j; // w26
  int v51; // w0
  __int64 v52; // x0
  __int64 v53; // x8
  __int64 v54; // x25
  __int64 v55; // x10
  __int64 v56; // x11
  bool v57; // cf
  __int64 v58; // x27
  __int64 v59; // x28
  __int64 v60; // x26
  __int64 v61; // x28
  __int64 v62; // x27
  __int64 v63; // x3
  int32x2_t *v64; // x0
  __int64 *v65; // x9
  __int64 v66; // t1
  int32x4_t *v67; // x9
  int v68; // t1
  int v69; // w23
  unsigned int v70; // w20
  __int64 v71; // x25
  unsigned __int32 v72; // w8
  bool v73; // vf
  int v74; // w8
  int v75; // w24
  __int64 v76; // x0
  __int64 v77; // x8
  __int64 v78; // x26
  __int64 v79; // x10
  __int64 v80; // x11
  __int64 v81; // x28
  __int64 v82; // x24
  __int64 v83; // x27
  __int64 v84; // x24
  __int64 v85; // x28
  __int64 v86; // x3
  int32x2_t *v87; // x0
  signed int v88; // w23
  int32x4_t *v89; // x9
  __int64 v90; // x10
  int32x4_t v91; // q2
  int32x4_t v92; // q0
  int32x4_t *v93; // x11
  int32x4_t v94; // q1
  int32x4_t v95; // q3
  __int64 v96; // x12
  int32x4_t v97; // q4
  int32x4_t v98; // q5
  int32x4_t v99; // q6
  __int64 v100; // x8
  signed int *v101; // x9
  signed int v102; // t1
  signed int v103; // w20
  unsigned __int32 v104; // w26
  int i; // w24
  __int64 CharacterByName; // x27
  _BYTE *v107; // x0
  char v108; // w1
  __int64 v109; // x8
  __int64 v110; // x10
  __int64 v111; // x11
  __int64 v112; // x25
  __int64 v113; // x24
  __int64 v114; // x28
  __int64 v115; // x24
  __int64 v116; // x25
  __int64 v117; // x3
  int32x2_t *v118; // x0
  int v119; // w22
  __int64 v120; // x0
  __int64 v121; // x24
  __int64 v122; // x26
  __int64 v123; // x27
  __int64 v124; // x25
  unsigned __int32 v125; // w26
  __int64 v126; // x28
  __int64 v127; // x27
  __int64 v128; // x3
  int32x2_t *v129; // x0
  int v130; // [xsp+28h] [xbp-188h]
  int v131; // [xsp+2Ch] [xbp-184h]
  int v134; // [xsp+40h] [xbp-170h]
  _QWORD v135[2]; // [xsp+48h] [xbp-168h] BYREF
  __int64 v136; // [xsp+58h] [xbp-158h] BYREF
  _QWORD v137[2]; // [xsp+60h] [xbp-150h] BYREF
  __int64 v138; // [xsp+70h] [xbp-140h] BYREF
  _QWORD v139[2]; // [xsp+78h] [xbp-138h] BYREF
  __int64 v140; // [xsp+88h] [xbp-128h] BYREF
  _QWORD v141[2]; // [xsp+90h] [xbp-120h] BYREF
  __int64 v142; // [xsp+A0h] [xbp-110h] BYREF
  _BYTE v143[16]; // [xsp+A8h] [xbp-108h] BYREF
  _BYTE v144[16]; // [xsp+B8h] [xbp-F8h] BYREF
  _BYTE v145[16]; // [xsp+C8h] [xbp-E8h] BYREF
  _BYTE v146[16]; // [xsp+D8h] [xbp-D8h] BYREF
  _BYTE v147[16]; // [xsp+E8h] [xbp-C8h] BYREF
  _BYTE v148[16]; // [xsp+F8h] [xbp-B8h] BYREF
  _BYTE v149[16]; // [xsp+108h] [xbp-A8h] BYREF
  _QWORD v150[2]; // [xsp+118h] [xbp-98h] BYREF
  __int64 v151; // [xsp+128h] [xbp-88h] BYREF
  int32x4_t v152; // [xsp+130h] [xbp-80h]
  int v153; // [xsp+140h] [xbp-70h]
  __int64 v154; // [xsp+150h] [xbp-60h]

  v154 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(a1 + 172);
  if ( v5 == 5 )
    return;
  if ( (*(a1 + 236) & 0xFFFFFFFE) == 0xC )
  {
    PlayerCountWithGameMode = 1;
    if ( a4 )
    {
LABEL_4:
      LODWORD(v8) = *(a4 + 12);
      goto LABEL_7;
    }
  }
  else
  {
    PlayerCountWithGameMode = LogicGamePlayUtil::getPlayerCountWithGameMode(v5);
    if ( a4 )
      goto LABEL_4;
  }
  LODWORD(v8) = 0;
LABEL_7:
  v9 = *(a1 + 112);
  v10 = *(a1 + 236);
  v134 = PlayerCountWithGameMode - v9 - v8;
  if ( v10 != 7 )
  {
    v14 = *(a1 + 172);
    v130 = PlayerCountWithGameMode;
    if ( (v14 - 1) >= 2 )
    {
      if ( v14 == 3 || v14 == 7 )
      {
        if ( v9 > 2 )
        {
LABEL_39:
          v34 = *(a1 + 104);
          if ( v34 )
          {
            LogicBossData::getBoss(v34);
            LogicBossData::getBossLevel(*(a1 + 104));
          }
          return;
        }
        v15 = 0;
        v16 = 3 - v9;
        while ( 1 )
        {
          RandomHeroForBot = LogicDataTables::getRandomHeroForBot((a1 + 32), 0, a2, a3);
          v18 = *(a1 + 140);
          v19 = RandomHeroForBot;
          if ( v18 < 1 )
            goto LABEL_24;
          v20 = 0;
          v21 = **(a1 + 128);
          if ( v21 )
          {
LABEL_21:
            if ( *(v21 + 12) || *(v21 + 56) != RandomHeroForBot )
              goto LABEL_19;
          }
          else
          {
LABEL_19:
            while ( ++v20 < v18 )
            {
              v21 = *(*(a1 + 128) + 8 * v20);
              if ( v21 )
                goto LABEL_21;
            }
LABEL_24:
            LogicLong::LogicLong(&v140);
            if ( *(a1 + 268) )
            {
              ItemFor = LogicDataTables::getItemFor(v19, 4);
              v23 = LogicDataTables::getItemFor(v19, 5);
              v24 = ___Znwm(0x18u);
              LogicHeroUpgrades::LogicHeroUpgrades(v24, 9, ItemFor, v23);
            }
            else
            {
              v24 = 0;
            }
            String::valueOf(++v15, v139);
            DefaultDisplayData = LogicDataTables::createDefaultDisplayData(v139);
            v26 = ___Znwm(0x130u);
            LogicPlayer::LogicPlayer(v26, &v140, DefaultDisplayData, *(a1 + 112), 0, -1, v19, v24, 0, 1, 0);
            v27 = *(a1 + 112);
            *(*(a1 + 128) + 8 * v27) = v26;
            *(a1 + 112) = v27 + 1;
            v28 = LogicBattleModeServer::spawnHero(a1, v19, v24, v27, 0, 1);
            *(v26 + 16) = LogicGameObjectServer::getGlobalID(v28);
            if ( *(a1 + 172) == 5 )
              LogicPlayer::setTutorialActive(v26);
            String::~String(v139);
            if ( v15 >= v16 )
              goto LABEL_39;
          }
        }
      }
      if ( v10 != 9 )
      {
        if ( v134 >= 1 )
        {
          v119 = 0;
          do
          {
            LogicLong::LogicLong(&v136);
            v120 = LogicDataTables::getRandomHeroForBot((a1 + 32), 0, a2, a3);
            v121 = v120;
            if ( *(a1 + 268) )
            {
              v122 = LogicDataTables::getItemFor(v120, 4);
              v123 = LogicDataTables::getItemFor(v121, 5);
              v124 = ___Znwm(0x18u);
              LogicHeroUpgrades::LogicHeroUpgrades(v124, 9, v122, v123);
            }
            else
            {
              v124 = 0;
            }
            v125 = v9 + v119++;
            String::valueOf(v119, v135);
            v126 = LogicDataTables::createDefaultDisplayData(v135);
            if ( v125 == -1 )
              v125 = *(a1 + 112);
            v127 = ___Znwm(0x130u);
            LogicPlayer::LogicPlayer(v127, &v136, v126, *(a1 + 112), v125, -1, v121, v124, 0, 1, 0);
            v128 = *(a1 + 112);
            *(*(a1 + 128) + 8 * v128) = v127;
            *(a1 + 112) = v128 + 1;
            v129 = LogicBattleModeServer::spawnHero(a1, v121, v124, v128, v125, 1);
            *(v127 + 16) = LogicGameObjectServer::getGlobalID(v129);
            if ( *(a1 + 172) == 5 )
              LogicPlayer::setTutorialActive(v127);
            String::~String(v135);
          }
          while ( v134 != v119 );
        }
        return;
      }
      v152 = vdupq_n_s32(PlayerCountWithGameMode / 5);
      v153 = PlayerCountWithGameMode / 5;
      if ( v9 >= 1 )
      {
        v65 = *(a1 + 128);
        do
        {
          v66 = *v65++;
          --v9;
          --v152.n128_u32[*(v66 + 12)];
        }
        while ( v9 );
      }
      if ( v8 >= 1 )
      {
        v67 = *a4;
        v8 = v8;
        do
        {
          v68 = v67->n128_u32[0];
          v67 = (v67 + 4);
          --v8;
          --v152.n128_u32[v68 / 2];
        }
        while ( v8 );
      }
      if ( PlayerCountWithGameMode < 1 )
        return;
      v69 = 0;
      v70 = 0;
      while ( 1 )
      {
        v71 = v70 >> 1;
        v72 = v152.n128_u32[v71];
        v73 = __OFSUB__(v72, 1);
        v74 = v72 - 1;
        if ( v74 < 0 == v73 )
          break;
LABEL_80:
        if ( ++v70 == PlayerCountWithGameMode )
          return;
      }
      v152.n128_u32[v71] = v74;
      LogicLong::LogicLong(&v138);
      v75 = 100;
      while ( 1 )
      {
        v76 = LogicDataTables::getRandomHeroForBot((a1 + 32), 0, a2, a3);
        v77 = *(a1 + 140);
        v78 = v76;
        if ( v77 < 1 )
        {
LABEL_90:
          if ( *(a1 + 268) )
          {
            v81 = LogicDataTables::getItemFor(v76, 4);
            v82 = LogicDataTables::getItemFor(v78, 5);
            v83 = ___Znwm(0x18u);
            LogicHeroUpgrades::LogicHeroUpgrades(v83, 9, v81, v82);
          }
          else
          {
            v83 = 0;
          }
          String::valueOf(++v69, v137);
          v84 = LogicDataTables::createDefaultDisplayData(v137);
          v85 = ___Znwm(0x130u);
          LogicPlayer::LogicPlayer(v85, &v138, v84, *(a1 + 112), v71, -1, v78, v83, 0, 1, 0);
          v86 = *(a1 + 112);
          *(*(a1 + 128) + 8 * v86) = v85;
          *(a1 + 112) = v86 + 1;
          v87 = LogicBattleModeServer::spawnHero(a1, v78, v83, v86, v71, 1);
          *(v85 + 16) = LogicGameObjectServer::getGlobalID(v87);
          if ( *(a1 + 172) == 5 )
            LogicPlayer::setTutorialActive(v85);
          String::~String(v137);
          PlayerCountWithGameMode = v130;
          goto LABEL_80;
        }
        v79 = 0;
        v80 = **(a1 + 128);
        if ( !v80 )
          break;
LABEL_87:
        if ( *(v80 + 56) != v76 || *(v80 + 12) != v71 )
          goto LABEL_85;
        v57 = v75-- != 0;
        if ( v75 == 0 || !v57 )
          goto LABEL_90;
      }
      do
      {
LABEL_85:
        if ( ++v79 >= v77 )
          goto LABEL_90;
        v80 = *(*(a1 + 128) + 8 * v79);
      }
      while ( !v80 );
      goto LABEL_87;
    }
    if ( PlayerCountWithGameMode >= 0 )
      v29 = PlayerCountWithGameMode;
    else
      v29 = PlayerCountWithGameMode + 1;
    if ( v9 < 1 )
    {
      v32 = 0;
      v31 = 0;
    }
    else
    {
      v30 = *(a1 + 128);
      v31 = 0;
      v32 = 0;
      do
      {
        v33 = *(*v30 + 12LL);
        if ( v33 == 1 )
        {
          ++v32;
        }
        else if ( !v33 )
        {
          ++v31;
        }
        --v9;
        v30 += 8;
      }
      while ( v9 );
    }
    v88 = v29 >> 1;
    if ( v8 < 1 )
      goto LABEL_107;
    v89 = *a4;
    if ( v8 > 7 )
    {
      v90 = v8 & 0xFFFFFFF8;
      v91 = vdupq_n_s32(v88);
      v92 = 0u;
      v93 = v89 + 1;
      v94 = v31;
      v95 = v32;
      v96 = v90;
      v97 = 0u;
      do
      {
        v98 = v93[-1];
        v99 = *v93;
        v96 -= 8;
        v93 += 2;
        v95 = vsubq_s32(v95, vcgeq_s32(v98, v91));
        v97 = vsubq_s32(v97, vcgeq_s32(v99, v91));
        v94 = vsubq_s32(v94, vcgtq_s32(v91, v98));
        v92 = vsubq_s32(v92, vcgtq_s32(v91, v99));
      }
      while ( v96 );
      v32 = vaddvq_s32(vaddq_s32(v97, v95));
      v31 = vaddvq_s32(vaddq_s32(v92, v94));
      if ( v90 == v8 )
      {
LABEL_107:
        if ( PlayerCountWithGameMode < 1 )
          return;
        v103 = 0;
        v131 = 0;
        if ( v31 > 0 )
          goto LABEL_115;
LABEL_113:
        if ( v103 >= v88 || v31 >= v88 )
          goto LABEL_115;
        while ( 1 )
        {
          v104 = v103 >= v88;
          for ( i = 100; i != 0 && v57; --i )
          {
            if ( *(a1 + 255) )
            {
              switch ( v103 )
              {
                case 1:
                  String::String(v149, "Gunslinger");
                  CharacterByName = LogicDataTables::getCharacterByName(v149, 0);
                  v107 = v149;
                  break;
                case 2:
                  String::String(v148, "TntDude");
                  CharacterByName = LogicDataTables::getCharacterByName(v148, 0);
                  v107 = v148;
                  break;
                case 3:
                  String::String(v147, "ShotgunGirl");
                  CharacterByName = LogicDataTables::getCharacterByName(v147, 0);
                  v107 = v147;
                  break;
                case 4:
                  String::String(v146, "Gunslinger");
                  CharacterByName = LogicDataTables::getCharacterByName(v146, 0);
                  v107 = v146;
                  break;
                case 5:
                  String::String(v145, "TntDude");
                  CharacterByName = LogicDataTables::getCharacterByName(v145, 0);
                  v107 = v145;
                  break;
                default:
                  String::String(v144, "ShotgunGirl");
                  CharacterByName = LogicDataTables::getCharacterByName(v144, 0);
                  v107 = v144;
                  break;
              }
              String::~String(v107);
            }
            else
            {
              v108 = v134 == LogicGamePlayUtil::getPlayerCountWithGameMode(*(a1 + 172));
              CharacterByName = LogicDataTables::getRandomHeroForBot((a1 + 32), v108, a2, a3);
            }
            if ( LogicBattleModeServer::ART_TEST )
            {
              String::String(v143, "Cactus");
              CharacterByName = LogicDataTables::getCharacterByName(v143, 0);
              String::~String(v143);
            }
            v109 = *(a1 + 140);
            if ( v109 < 1 )
              break;
            v110 = 0;
            v111 = **(a1 + 128);
            if ( v111 )
              goto LABEL_134;
            do
            {
              do
              {
                if ( ++v110 >= v109 )
                  goto LABEL_137;
                v111 = *(*(a1 + 128) + 8 * v110);
              }
              while ( !v111 );
LABEL_134:
              ;
            }
            while ( *(v111 + 56) != CharacterByName || *(v111 + 12) != v104 );
            v57 = i != 0;
          }
LABEL_137:
          if ( v103 < v88 )
            ++v31;
          LogicLong::LogicLong(&v142);
          if ( *(a1 + 268) )
          {
            v112 = LogicDataTables::getItemFor(CharacterByName, 4);
            v113 = LogicDataTables::getItemFor(CharacterByName, 5);
            v114 = ___Znwm(0x18u);
            LogicHeroUpgrades::LogicHeroUpgrades(v114, 9, v112, v113);
          }
          else
          {
            v114 = 0;
          }
          v32 += v104;
          String::valueOf(++v131, v141);
          v115 = LogicDataTables::createDefaultDisplayData(v141);
          v116 = ___Znwm(0x130u);
          LogicPlayer::LogicPlayer(v116, &v142, v115, *(a1 + 112), v104, -1, CharacterByName, v114, 0, 1, 0);
          v117 = *(a1 + 112);
          *(*(a1 + 128) + 8 * v117) = v116;
          *(a1 + 112) = v117 + 1;
          v118 = LogicBattleModeServer::spawnHero(a1, CharacterByName, v114, v117, v104, 1);
          *(v116 + 16) = LogicGameObjectServer::getGlobalID(v118);
          if ( *(a1 + 172) == 5 )
            LogicPlayer::setTutorialActive(v116);
          String::~String(v141);
          PlayerCountWithGameMode = v130;
          while ( 2 )
          {
            if ( ++v103 == PlayerCountWithGameMode )
              return;
            if ( v103 >= v31 )
              goto LABEL_113;
LABEL_115:
            if ( v32 >= v88 || v103 < v32 + v88 )
              continue;
            break;
          }
        }
      }
    }
    else
    {
      v90 = 0;
    }
    v100 = v8 - v90;
    v101 = v89 + v90;
    do
    {
      v102 = *v101++;
      if ( v102 < v88 )
        ++v31;
      else
        ++v32;
      --v100;
    }
    while ( v100 );
    goto LABEL_107;
  }
  if ( v9 < 1 )
  {
    v35 = -1;
    goto LABEL_54;
  }
  v11 = *(a1 + 128);
  if ( v9 == 1 )
  {
    v12 = 0;
    v13 = 0;
  }
  else
  {
    v12 = v9 & 0xFFFFFFFE;
    v36 = 0;
    v37 = 0;
    v38 = (v11 + 8);
    v39 = v12;
    do
    {
      v40 = *(v38 - 1);
      v41 = *v38;
      v38 += 2;
      v42 = *(v41 + 12);
      if ( !*(v40 + 12) )
        ++v36;
      if ( !v42 )
        ++v37;
      v39 -= 2;
    }
    while ( v39 );
    v13 = v37 + v36;
    if ( v12 == v9 )
      goto LABEL_53;
  }
  v43 = v9 - v12;
  v44 = (v11 + 8 * v12);
  do
  {
    v45 = *v44++;
    if ( !*(v45 + 12) )
      ++v13;
    --v43;
  }
  while ( v43 );
LABEL_53:
  v35 = ~v13;
LABEL_54:
  v46 = LogicGamePlayUtil::getPlayerCountWithGameMode(*(a1 + 172));
  if ( v134 >= 1 )
  {
    v47 = 0;
    v48 = v46 + v35;
    do
    {
      LogicLong::LogicLong(&v151);
      v49 = v47 >= v48;
      for ( j = 100; j != 0 && v57; --j )
      {
        v51 = LogicGamePlayUtil::getPlayerCountWithGameMode(*(a1 + 172));
        v52 = LogicDataTables::getRandomHeroForBot((a1 + 32), v134 == v51, a2, a3);
        v53 = *(a1 + 140);
        v54 = v52;
        if ( v53 < 1 )
          break;
        v55 = 0;
        v56 = **(a1 + 128);
        if ( v56 )
          goto LABEL_62;
        do
        {
          do
          {
            if ( ++v55 >= v53 )
              goto LABEL_65;
            v56 = *(*(a1 + 128) + 8 * v55);
          }
          while ( !v56 );
LABEL_62:
          ;
        }
        while ( *(v56 + 56) != v52 || *(v56 + 12) != v49 );
        v57 = j != 0;
      }
LABEL_65:
      if ( *(a1 + 268) )
      {
        v58 = LogicDataTables::getItemFor(v52, 4);
        v59 = LogicDataTables::getItemFor(v54, 5);
        v60 = ___Znwm(0x18u);
        LogicHeroUpgrades::LogicHeroUpgrades(v60, 9, v58, v59);
      }
      else
      {
        v60 = 0;
      }
      String::valueOf(++v47, v150);
      v61 = LogicDataTables::createDefaultDisplayData(v150);
      v62 = ___Znwm(0x130u);
      LogicPlayer::LogicPlayer(v62, &v151, v61, *(a1 + 112), v49, -1, v54, v60, 0, 1, 0);
      v63 = *(a1 + 112);
      *(*(a1 + 128) + 8 * v63) = v62;
      *(a1 + 112) = v63 + 1;
      v64 = LogicBattleModeServer::spawnHero(a1, v54, v60, v63, v49, 1);
      *(v62 + 16) = LogicGameObjectServer::getGlobalID(v64);
      if ( *(a1 + 172) == 5 )
        LogicPlayer::setTutorialActive(v62);
      String::~String(v150);
    }
    while ( v47 != v134 );
  }
}
// 11F00C0: using guessed type char LogicBattleModeServer::ART_TEST;

//----- (0000000000744F34) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::isGameOverSet(__int64 a1)
{
  return *(a1 + 171);
}

//----- (0000000000765A90) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getTeamingScore(_QWORD *a1, __int64 a2)
{
  __int64 v2; // x26
  int v5; // w1
  int hasMoreThanTwoTeams; // w0
  int v7; // w22
  int v8; // w23
  __int64 GameObjects; // x0
  __int64 v10; // x21
  _QWORD *v11; // x25
  __int64 v12; // x22
  _DWORD *v13; // x23
  __int64 CharacterData; // x0
  unsigned int v15; // w27
  unsigned int v16; // w28
  unsigned int v17; // w24
  __int64 WeaponSkill; // x0
  __int64 v19; // x8
  int v20; // w26
  int v21; // w1
  int v22; // w0
  int v23; // w26
  __int64 v24; // x4
  __int64 v25; // x8
  __int64 v26; // x4
  __int64 v27; // x0
  __int64 v28; // x0
  unsigned int v29; // w8
  unsigned int v30; // w8
  int v32; // [xsp+14h] [xbp-7Ch]
  int v33; // [xsp+18h] [xbp-78h]
  char v34; // [xsp+1Ch] [xbp-74h]
  unsigned int v35; // [xsp+20h] [xbp-70h]
  _BOOL4 v36; // [xsp+24h] [xbp-6Ch]
  __int64 v37; // [xsp+28h] [xbp-68h]
  unsigned int v38; // [xsp+34h] [xbp-5Ch]
  unsigned int v39; // [xsp+38h] [xbp-58h]
  unsigned int v40; // [xsp+3Ch] [xbp-54h]

  if ( *(a1 + 6) >= 600 )
  {
    v2 = *(a2 + 64);
    v40 = LogicGameObjectServer::getX(a2);
    v39 = LogicGameObjectServer::getY(a2);
    hasMoreThanTwoTeams = LogicGameModeUtil::hasMoreThanTwoTeams(*(a1 + 59), v5);
    v7 = *(a2 + 176);
    v8 = hasMoreThanTwoTeams;
    v33 = *(a2 + 180);
    v34 = v7 < v33 ? 0 : LogicSkillServer::hasFullCharge(**(a2 + 320), a2);
    GameObjects = LogicGameObjectManagerServer::getGameObjects(*a1);
    v10 = *(GameObjects + 12);
    if ( v10 >= 1 )
    {
      v11 = GameObjects;
      v32 = v7;
      v12 = 0;
      v38 = 0;
      v35 = (v2 == 1) & (v8 ^ 1);
      v37 = v2;
      while ( 1 )
      {
        v13 = *(*v11 + 8 * v12);
        if ( (*(*v13 + 64LL))(v13) )
          return v38;
        CharacterData = LogicCharacterServer::getCharacterData(v13);
        if ( (LogicCharacterData::isHero(CharacterData) & 1) != 0 && v13[16] != v2 )
        {
          v15 = LogicGameObjectServer::getX(v13);
          v16 = LogicGameObjectServer::getY(v13);
          v17 = (v15 - v40) / 100 * ((v15 - v40) / 100) + (v16 - v39) / 100 * ((v16 - v39) / 100);
          WeaponSkill = LogicCharacterServer::getWeaponSkill(a2);
          v19 = 1374389535LL * LogicGamePlayUtil::getEffectiveWeaponRange(WeaponSkill, 0);
          v20 = (v19 >> 37) + (v19 >> 63);
          v36 = v13[16] == 1;
          v22 = LogicGameModeUtil::hasMoreThanTwoTeams(*(a1 + 59), v21);
          if ( v17 <= v20 * v20 && v17 <= 0x4C9 )
          {
            v23 = v22;
            if ( (LogicTileMap::isInsideVisibilityRect(a1[15], v40, v39, v15, v16, 100, 100, 100, v35) & 1) != 0 )
            {
              v24 = (v37 & 0x80000000) != 0 || *(a1 + 28) <= v37 ? 0LL : *(a1[23] + 8 * v37);
              if ( (LogicGameObjectManagerServer::isPositionVisibleToPlayerTeam(
                      *a1,
                      a1[15],
                      v40,
                      v39,
                      v24,
                      v15,
                      v16,
                      v35)
                  & 1) != 0
                || (LogicCharacterServer::hasSeen(a2, v13) & 1) != 0 )
              {
                v25 = v13[16];
                if ( (v25 & 0x80000000) != 0 || *(a1 + 28) <= v25 )
                  v26 = 0;
                else
                  v26 = *(a1[23] + 8 * v25);
                if ( (LogicGameObjectManagerServer::isPositionVisibleToPlayerTeam(
                        *a1,
                        a1[15],
                        v15,
                        v16,
                        v26,
                        v40,
                        v39,
                        v36 & (v23 ^ 1u))
                    & 1) != 0
                  || (LogicCharacterServer::hasSeen(v13, a2) & 1) != 0 )
                {
                  if ( (v27 = LogicCharacterServer::getWeaponSkill(a2), LogicSkillData::getProjectile(v27))
                    && (v28 = LogicCharacterServer::getWeaponSkill(a2), *(LogicSkillData::getProjectile(v28) + 136))
                    || (LogicTileMap::isPlayerLineOfSightClear(a1[15], v40, v39, v15, v16) & 1) != 0 )
                  {
                    if ( v17 > 0x90 )
                    {
                      if ( v17 <= 0x240 )
                      {
                        if ( (v34 & 1) == 0 )
                        {
                          LODWORD(v2) = v37;
                          if ( v32 < v33 )
                            v30 = v38 + 35;
                          else
                            v30 = v38 + 150;
LABEL_47:
                          v38 = v30;
                          goto LABEL_8;
                        }
                        v29 = v38 + 300;
                        goto LABEL_40;
                      }
                      if ( (v34 & 1) == 0 )
                      {
                        LODWORD(v2) = v37;
                        if ( v32 < v33 )
                          v30 = v38 + 25;
                        else
                          v30 = v38 + 100;
                        goto LABEL_47;
                      }
                    }
                    else
                    {
                      if ( (v34 & 1) != 0 )
                      {
                        v29 = v38 + 400;
LABEL_40:
                        LODWORD(v2) = v37;
                        v38 = v29;
                        goto LABEL_8;
                      }
                      if ( v32 < v33 )
                      {
                        v29 = v38 + 50;
                        goto LABEL_40;
                      }
                    }
                    v29 = v38 + 200;
                    goto LABEL_40;
                  }
                }
              }
            }
          }
          LODWORD(v2) = v37;
        }
LABEL_8:
        if ( v10 == ++v12 )
          return v38;
      }
    }
  }
  return 0;
}
// 765AF0: variable 'v5' is possibly undefined
// 765C2C: variable 'v21' is possibly undefined
// 262B5C: using guessed type _QWORD LogicGameModeUtil::hasMoreThanTwoTeams(LogicGameModeUtil *__hidden this, int);
// 390584: using guessed type __int64 __fastcall LogicSkillData::getProjectile(_QWORD);
// 397024: using guessed type __int64 __fastcall LogicSkillServer::hasFullCharge(_QWORD, _QWORD);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 48DE1C: using guessed type __int64 __fastcall LogicCharacterServer::hasSeen(_QWORD, _QWORD);
// 532158: using guessed type __int64 __fastcall LogicCharacterData::isHero(_QWORD);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 7E13D4: using guessed type __int64 __fastcall LogicCharacterServer::getWeaponSkill(_QWORD);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);
// 86F5B0: using guessed type __int64 __fastcall LogicTileMap::isPlayerLineOfSightClear(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 9345B0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::isPositionVisibleToPlayerTeam(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 956A24: using guessed type __int64 __fastcall LogicGameObjectServer::getY(_QWORD);

//----- (0000000000766CB8) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getAverageUpgradeLevel(__int64 a1)
{
  int v1; // w16
  signed __int64 v2; // x8
  __int64 v3; // x9
  signed __int64 v4; // x10
  float v5; // s0
  __int64 *v6; // x11
  float v7; // s0
  unsigned __int64 v8; // x12
  float v9; // s1
  __int64 v10; // x15
  _DWORD *v11; // x14
  int *v12; // x13
  _DWORD *v13; // x11

  v2 = *(a1 + 112);
  if ( v2 < 1 )
  {
    v5 = 0.0;
    return ((v5 / v2) + 0.5);
  }
  v3 = *(a1 + 128);
  if ( v2 == 1 )
  {
    v4 = 0;
    v5 = 0.0;
    do
    {
LABEL_18:
      v13 = *(*(v3 + 8 * v4) + 168LL);
      if ( v13 )
        v5 = v5 + (*v13 - 1);
      ++v4;
    }
    while ( v4 < v2 );
    return ((v5 / v2) + 0.5);
  }
  v4 = v2 & 0xFFFFFFFFFFFFFFFELL;
  v6 = (v3 + 8);
  v7 = 0.0;
  v8 = v2 & 0xFFFFFFFFFFFFFFFELL;
  v9 = 0.0;
  do
  {
    v10 = *v6;
    v11 = *(*(v6 - 1) + 168);
    v12 = *(*v6 + 168);
    if ( v11 )
      LODWORD(v10) = *v11;
    if ( v12 )
      v1 = *v12;
    --v1;
    if ( v11 )
      v7 = v7 + (v10 - 1);
    if ( v12 )
      v9 = v9 + v1;
    v8 -= 2LL;
    v6 += 2;
  }
  while ( v8 );
  v5 = v9 + v7;
  if ( v4 != v2 )
    goto LABEL_18;
  return ((v5 / v2) + 0.5);
}
// 766D00: variable 'v1' is possibly undefined

//----- (00000000007ED4C8) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::createBotDisplayData(__int64 a1, __int64 a2)
{
  return LogicDataTables::createDefaultDisplayData(a2);
}

//----- (00000000007F10C4) ----------------------------------------------------
_QWORD *__fastcall LogicBattleModeServer::setGameListenerEnabled(_QWORD *result, char a2)
{
  __int64 v2; // x8

  v2 = result[6];
  if ( v2 )
  {
    if ( (a2 & 1) == 0 )
      v2 = result[7];
    result[5] = v2;
  }
  return result;
}

//----- (000000000086BDBC) ----------------------------------------------------
_QWORD *__fastcall LogicBattleModeServer::setGameListener(_QWORD *result, __int64 a2)
{
  result[5] = a2;
  result[6] = a2;
  if ( !a2 )
    result[5] = result[7];
  return result;
}

//----- (000000000088A4E4) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::isGameOverOrRoundResetting(__int64 a1)
{
  return *(a1 + 171);
}

//----- (0000000000891A44) ----------------------------------------------------
// Alternative name is '_ZN21LogicBattleModeServerC1Eii'
void __fastcall LogicBattleModeServer::LogicBattleModeServer(__int64 a1, int a2, int a3)
{
  __int64 **v5; // x25
  __int64 **v6; // x24
  int v7; // w20
  int v8; // w8
  int v9; // w26
  int v10; // w28
  __int64 v11; // x9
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
  __int64 v30; // x22
  _QWORD *v31; // x21
  __int64 v32; // x21
  int PlayerCountWithGameMode; // w0
  int v34; // w20
  int v35; // w23
  __int64 v36; // x8
  _QWORD *v37; // x0
  int v38; // w26
  _QWORD *v39; // x21
  int v40; // w27
  __int64 v41; // x0
  unsigned __int64 v42; // x0
  __int64 *v43; // x8
  __int64 v44; // x9
  unsigned __int64 v45; // x22
  __int64 v46; // x11
  int v47; // w9
  _QWORD *v48; // x10
  __int64 v49; // x9
  __int64 v50; // x10
  _OWORD *v51; // x14
  __int64 *v52; // x13
  __int128 *v53; // x8
  __int64 v54; // x15
  __int128 v55; // q0
  __int128 v56; // q1
  __int64 v57; // t1

  LogicTime::LogicTime((a1 + 24));
  LogicRandom::LogicRandom((a1 + 32));
  *(a1 + 64) = 0u;
  *(a1 + 128) = 0u;
  v5 = (a1 + 128);
  LogicVector2::LogicVector2((a1 + 144));
  LogicVector2::LogicVector2((a1 + 152));
  *(a1 + 200) = 0;
  *(a1 + 208) = 0;
  *(a1 + 184) = 0u;
  v6 = (a1 + 184);
  *(a1 + 28) = 0;
  *(a1 + 260) = 0;
  *(a1 + 80) = 0;
  *(a1 + 313) = 0;
  *(a1 + 316) = 0;
  *a1 = 0;
  *(a1 + 8) = 0u;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0;
  *(a1 + 160) = 0u;
  *(a1 + 176) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 216) = 0u;
  *(a1 + 536) = 0u;
  *(a1 + 552) = 0u;
  *(a1 + 504) = 0u;
  *(a1 + 520) = 0u;
  *(a1 + 472) = 0u;
  *(a1 + 488) = 0u;
  *(a1 + 440) = 0u;
  *(a1 + 456) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 328) = 0u;
  *(a1 + 576) = 0u;
  *(a1 + 592) = 0u;
  *(a1 + 608) = 0u;
  *(a1 + 624) = 0u;
  *(a1 + 640) = 0u;
  *(a1 + 656) = 0u;
  *(a1 + 672) = 0u;
  *(a1 + 688) = 0u;
  *(a1 + 704) = 0u;
  *(a1 + 720) = 0u;
  *(a1 + 736) = 0u;
  *(a1 + 752) = 0u;
  *(a1 + 768) = 0u;
  *(a1 + 784) = 0u;
  *(a1 + 800) = 0u;
  *(a1 + 816) = 0u;
  *(a1 + 832) = 0u;
  *(a1 + 848) = 0u;
  *(a1 + 864) = 0u;
  *(a1 + 880) = 0u;
  *(a1 + 936) = 0u;
  *(a1 + 952) = 0u;
  *(a1 + 920) = 0u;
  *(a1 + 244) = xmmword_B99900;
  *(a1 + 261) = 0;
  *(a1 + 263) = 1;
  *(a1 + 272) = -1;
  *(a1 + 264) = 0;
  *(a1 + 268) = 0;
  *(a1 + 292) = 0;
  *(a1 + 320) = 0;
  *(a1 + 568) = 0;
  *(a1 + 572) = 0;
  *(a1 + 896) = 0;
  *(a1 + 898) = 0;
  *(a1 + 900) = 0;
  *(a1 + 276) = -1;
  *(a1 + 284) = -1;
  *(a1 + 305) = 0;
  *(a1 + 300) = 0;
  *(a1 + 904) = 0u;
  *(a1 + 140) = 0;
  if ( a3 >= 1 )
  {
    v7 = *(a1 + 136);
    v8 = 0;
    v9 = 0;
    if ( !v7 )
      goto LABEL_6;
LABEL_3:
    v10 = v7;
    while ( 1 )
    {
      v11 = *(a1 + 128);
      ++v9;
      *(a1 + 140) = v8 + 1;
      *(v11 + 8LL * v8) = 0;
      v7 = v10;
      ++v8;
      if ( v9 == a3 )
        goto LABEL_28;
      if ( v8 != v10 )
        goto LABEL_3;
LABEL_6:
      if ( 2 * v7 )
        v10 = 2 * v7;
      else
        v10 = 5;
      if ( v7 >= v10 )
      {
        v10 = v7;
        goto LABEL_27;
      }
      v12 = v10 >> 61 ? -1LL : 8LL * v10;
      v13 = ___Znam(v12);
      v14 = *v5;
      v15 = (v7 - 1);
      v16 = v13;
      if ( v7 >= 1 )
        break;
LABEL_24:
      if ( v14 )
      {
        ___ZdaPv(v14);
        v7 = *(a1 + 140);
      }
      *(a1 + 128) = v16;
      *(a1 + 136) = v10;
LABEL_27:
      v8 = v7;
    }
    v17 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v20 = v15;
      if ( v13 >= &v14[v20 + 1] || (v21 = v13 + v20 * 8 + 8 > v14, v18 = v7, v19 = v13, !v21) )
      {
        v22 = v17 & 0x1FFFFFFFCLL;
        v23 = (v13 + 16);
        v18 = v7 - (v17 & 0xFFFFFFFC);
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
          goto LABEL_23;
      }
    }
    else
    {
      v18 = v7;
      v19 = v13;
    }
    do
    {
      v29 = *v14++;
      --v18;
      *v19++ = v29;
    }
    while ( v18 > 0 );
LABEL_23:
    v14 = *v5;
    goto LABEL_24;
  }
LABEL_28:
  v30 = ___Znwm(0xB8u);
  LogicGameObjectManagerServer::LogicGameObjectManagerServer(v30);
  *a1 = v30;
  *(a1 + 28) = 0;
  LogicRandom::setIteratedRandomSeed((a1 + 32), 0);
  v31 = ___Znwm(8u);
  LogicGameListener::LogicGameListener(v31);
  *(a1 + 56) = v31;
  *(a1 + 40) = v31;
  v32 = ___Znwm(0xB8u);
  LogicTileMap::LogicTileMap(v32);
  *(a1 + 120) = v32;
  *(a1 + 172) = a2;
  PlayerCountWithGameMode = LogicGamePlayUtil::getPlayerCountWithGameMode(a2);
  if ( PlayerCountWithGameMode >= 1 )
  {
    v34 = PlayerCountWithGameMode;
    v35 = 0;
    while ( 1 )
    {
      v37 = ___Znwm(0x10u);
      *v37 = 0;
      v37[1] = 0;
      v38 = *(a1 + 196);
      v39 = v37;
      if ( v38 == *(a1 + 192) )
      {
        v40 = 2 * v38 ? 2 * v38 : 5;
        if ( v38 < v40 )
          break;
      }
LABEL_31:
      v36 = *(a1 + 184);
      ++v35;
      *(a1 + 196) = v38 + 1;
      *(v36 + 8LL * v38) = v39;
      if ( v35 == v34 )
        return;
    }
    if ( v40 >> 61 )
      v41 = -1;
    else
      v41 = 8LL * v40;
    v42 = ___Znam(v41);
    v43 = *v6;
    v44 = (v38 - 1);
    v45 = v42;
    if ( v38 < 1 )
    {
LABEL_50:
      if ( v43 )
      {
        ___ZdaPv(v43);
        v38 = *(a1 + 196);
      }
      *(a1 + 184) = v45;
      *(a1 + 192) = v40;
      goto LABEL_31;
    }
    v46 = v44 + 1;
    if ( (v44 + 1) >= 4 )
    {
      v49 = v44;
      if ( v42 >= &v43[v49 + 1] || (v21 = v42 + v49 * 8 + 8 > v43, v47 = v38, v48 = v42, !v21) )
      {
        v50 = v46 & 0x1FFFFFFFCLL;
        v51 = (v42 + 16);
        v47 = v38 - (v46 & 0xFFFFFFFC);
        v52 = &v43[v50];
        v48 = (v42 + v50 * 8);
        v53 = (v43 + 2);
        v54 = v46 & 0x1FFFFFFFCLL;
        do
        {
          v55 = *(v53 - 1);
          v56 = *v53;
          v54 -= 4;
          v53 += 2;
          *(v51 - 1) = v55;
          *v51 = v56;
          v51 += 2;
        }
        while ( v54 );
        v43 = v52;
        if ( v46 == (v46 & 0x1FFFFFFFCLL) )
          goto LABEL_49;
      }
    }
    else
    {
      v47 = v38;
      v48 = v42;
    }
    do
    {
      v57 = *v43++;
      --v47;
      *v48++ = v57;
    }
    while ( v47 > 0 );
LABEL_49:
    v43 = *v6;
    goto LABEL_50;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99900: using guessed type __int128 xmmword_B99900;

//----- (0000000000894654) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::executeOfflineInputMessages(__int64 result)
{
  __int64 v1; // x21
  __int64 v2; // x19
  __int64 i; // x22
  _QWORD *v4; // x20
  __int64 v5; // x23
  __int64 v6; // x24

  v1 = *(result + 500);
  v2 = result;
  if ( v1 >= 1 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v4 = *(*(v2 + 488) + 8 * i);
      v5 = v4[19];
      if ( *(v5 + 12) >= 1 )
      {
        v6 = 0;
        do
          result = LogicBattleModeServer::handleClientInput(v2, *(*v5 + 8 * v6++), *(*(v2 + 504) + 4 * i));
        while ( v6 < *(v5 + 12) );
      }
      if ( v4 )
      {
        (*(*v4 + 56LL))(v4);
        result = (*(*v4 + 8LL))(v4);
      }
    }
  }
  *(v2 + 500) = 0;
  *(v2 + 516) = 0;
  return result;
}

//----- (00000000008A5828) ----------------------------------------------------
_DWORD *__fastcall LogicBattleModeServer::addAreaEffect(
        unsigned __int64 **a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  _QWORD *AreaEffectByName; // x0
  _DWORD *GameObjectByData; // x24

  AreaEffectByName = LogicDataTables::getAreaEffectByName(a2, 0);
  GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(AreaEffectByName);
  LogicGameObjectServer::setPosition(GameObjectByData, a3, a4, 0);
  GameObjectByData[15] = -1;
  GameObjectByData[16] = a5;
  LogicGameObjectManagerServer::addLogicGameObject(*a1, GameObjectByData);
  LogicAreaEffectServer::trigger(GameObjectByData);
  LogicAreaEffectServer::setLifeTimeConsumedPercent(GameObjectByData, a6);
  return GameObjectByData;
}

//----- (00000000008B11B0) ----------------------------------------------------
void __fastcall LogicBattleModeServer::generateTileMap(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v5; // x21
  unsigned int v6; // w22
  __int64 v7; // x24
  int *MapData; // x0
  __int64 v9; // x23
  __int64 v10; // t2
  int v11; // w25
  __int64 v14; // x26

  v5 = *(a1 + 120);
  v6 = *(a1 + 172);
  v7 = *(a1 + 88);
  v10 = a1 + 96;
  MapData = *(a1 + 96);
  v9 = *(v10 + 8);
  v11 = *(a1 + 236);
  v14 = a1 + 32;
  if ( MapData )
    MapData = LogicBattlePlayerMap::getMapData(MapData);
  LogicTileMap::generateTileMap(v5, v14, v6, a3, a4, v7, v9, v11, MapData);
}

//----- (00000000008EB60C) ----------------------------------------------------
__int64 LogicBattleModeServer::isInBase()
{
  return 0;
}

//----- (00000000008F98E0) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::createBotUpgrades(__int64 a1, __int64 a2)
{
  __int64 ItemFor; // x20
  __int64 v4; // x19
  __int64 v5; // x21

  if ( !*(a1 + 268) )
    return 0;
  ItemFor = LogicDataTables::getItemFor(a2, 4);
  v4 = LogicDataTables::getItemFor(a2, 5);
  v5 = ___Znwm(0x18u);
  LogicHeroUpgrades::LogicHeroUpgrades(v5, 9, ItemFor, v4);
  return v5;
}

//----- (0000000000904980) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getEventModifiersFromMapLoader(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = *(a1 + 120);
  if ( v1 && (v2 = *(v1 + 72)) != 0 )
    return *(v2 + 40);
  else
    return 0;
}

//----- (0000000000917058) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getTeamBotDamageToBase(__int64 a1, int a2)
{
  if ( *(a1 + 588) <= a2 )
    return 0;
  else
    return *(*(a1 + 576) + 4LL * a2);
}

//----- (00000000009216C4) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::objectiveDestroyed(__int64 result, int a2)
{
  int v2; // w12
  __int64 v3; // x11
  __int64 v4; // x10
  __int64 v5; // x8
  int v6; // w9
  int v7; // w14
  __int64 v8; // x15
  __int64 v9; // x10
  int v10; // w13
  unsigned __int64 v11; // x16
  __int64 v12; // x12
  int v13; // w13
  __int64 v14; // x14
  _OWORD *v15; // x15
  __int128 v16; // q1
  _DWORD *v17; // x12
  signed int v18; // w13
  unsigned __int64 v19; // x15
  __int64 v20; // x14
  __int64 v21; // x2
  __int64 v22; // x11
  _OWORD *v23; // x12
  __int128 v24; // q1
  _DWORD *v25; // x11
  int v26; // w12
  __int64 v27; // x13
  int v28; // w11
  unsigned __int64 v29; // x14
  __int64 v30; // x10
  int v31; // w11
  __int64 v32; // x13
  __int64 v33; // x8
  _OWORD *v34; // x9
  __int128 v35; // q1
  _DWORD *v36; // x8

  v2 = *(result + 668);
  if ( v2 >= 1 )
  {
    v3 = *(result + 656);
    v4 = 0;
    v5 = 0;
    v6 = -2;
    while ( *(v3 + 4 * v5) != a2 )
    {
      ++v5;
      --v6;
      v4 += 0x100000000LL;
      if ( v2 == v5 )
        return result;
    }
    if ( v5 != -1 )
    {
      if ( *(result + 236) == 14 )
      {
        *(*(result + 672) + (v4 >> 30)) = 1;
      }
      else
      {
        v7 = *(result + 636);
        v8 = *(result + 624);
        v9 = v4 >> 32;
        *(result + 636) = v7 - 1;
        if ( v7 - 1 > v5 )
        {
          v10 = ~v5 + v7;
          if ( v10 >= 1 )
          {
            v11 = (v7 - v5 - 2) + 1LL;
            v12 = v8 + 4 * v9;
            if ( v11 <= 7 )
              goto LABEL_15;
            v13 = v7 - ((v7 + v6 + 1) & 0xFFFFFFF8);
            v12 += 4 * (v11 & 0x1FFFFFFF8LL);
            v14 = ((v7 - v5 - 2) + 1LL) & 0x1FFFFFFF8LL;
            v10 = ~v5 + v13;
            v15 = (v8 + 4LL * v5 + 16);
            do
            {
              v16 = *(v15 + 4);
              v14 -= 8;
              *(v15 - 1) = *(v15 - 12);
              *v15 = v16;
              v15 += 2;
            }
            while ( v14 );
            if ( v11 != (v11 & 0x1FFFFFFF8LL) )
            {
LABEL_15:
              v17 = (v12 + 4);
              do
              {
                --v10;
                *(v17 - 1) = *v17;
                ++v17;
              }
              while ( v10 > 0 );
            }
            v2 = *(result + 668);
          }
        }
        *(result + 668) = v2 - 1;
        if ( v2 - 1 > v5 )
        {
          v18 = ~v5 + v2;
          if ( v18 >= 1 )
          {
            v19 = (v2 - v5 - 2) + 1LL;
            v20 = v3 + 4 * v9;
            if ( v19 <= 7 )
              goto LABEL_24;
            v21 = v3 + 4LL * v5;
            v20 += 4 * (v19 & 0x1FFFFFFF8LL);
            v22 = ((v2 - v5 - 2) + 1LL) & 0x1FFFFFFF8LL;
            v18 = ~v5 + v2 - ((v2 + v6 + 1) & 0xFFFFFFF8);
            v23 = (v21 + 16);
            do
            {
              v24 = *(v23 + 4);
              v22 -= 8;
              *(v23 - 1) = *(v23 - 12);
              *v23 = v24;
              v23 += 2;
            }
            while ( v22 );
            if ( v19 != (v19 & 0x1FFFFFFF8LL) )
            {
LABEL_24:
              v25 = (v20 + 4);
              do
              {
                --v18;
                *(v25 - 1) = *v25;
                ++v25;
              }
              while ( v18 > 0 );
            }
          }
        }
        v26 = *(result + 684);
        v27 = *(result + 672);
        *(result + 684) = v26 - 1;
        if ( v26 - 1 > v5 )
        {
          v28 = ~v5 + v26;
          if ( v28 >= 1 )
          {
            v29 = (v26 - v5 - 2) + 1LL;
            v30 = v27 + 4 * v9;
            if ( v29 <= 7 )
              goto LABEL_32;
            v31 = ~v5;
            v32 = v27 + 4LL * v5;
            v30 += 4 * (v29 & 0x1FFFFFFF8LL);
            v33 = ((v26 - v5 - 2) + 1LL) & 0x1FFFFFFF8LL;
            v28 = v31 + v26 - ((v26 + v6 + 1) & 0xFFFFFFF8);
            v34 = (v32 + 16);
            do
            {
              v35 = *(v34 + 4);
              v33 -= 8;
              *(v34 - 1) = *(v34 - 12);
              *v34 = v35;
              v34 += 2;
            }
            while ( v33 );
            if ( v29 != (v29 & 0x1FFFFFFF8LL) )
            {
LABEL_32:
              v36 = (v30 + 4);
              do
              {
                --v28;
                *(v36 - 1) = *v36;
                ++v36;
              }
              while ( v28 > 0 );
            }
          }
        }
      }
    }
  }
  return result;
}

//----- (000000000092CF98) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getInitialRandomSeed(__int64 a1)
{
  return *(a1 + 28);
}

//----- (0000000000931D4C) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getCurrentMVP(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  int v5; // w10
  __int64 result; // x0
  int v7; // w12

  if ( *(a1 + 112) < 1 )
    return 0xFFFFFFFFLL;
  v2 = 0;
  do
    LogicPlayer::calculateMVPScore(*(*(a1 + 128) + 8 * v2++));
  while ( v2 < *(a1 + 112) );
  v3 = *(a1 + 112);
  if ( v3 < 1 )
    return 0xFFFFFFFFLL;
  v4 = 0;
  v5 = 0;
  LODWORD(result) = -1;
  do
  {
    v7 = *(*(*(a1 + 128) + 8 * v4) + 120LL);
    if ( v7 <= v5 )
      result = result;
    else
      result = v4;
    ++v4;
    if ( v7 > v5 )
      v5 = v7;
  }
  while ( v3 != v4 );
  return result;
}

//----- (0000000000947A20) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::getLocationTheme(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 88);
  if ( v1 )
    return *(v1 + 88);
  else
    return LogicBattlePlayerMap::getLocationThemeData(*(a1 + 96));
}

//----- (000000000094DA68) ----------------------------------------------------
__int64 __fastcall LogicBattleModeServer::preTick(__int64 *a1)
{
  return LogicGameObjectManagerServer::preTick(*a1, (a1 + 16));
}

//----- (0000000000955978) ----------------------------------------------------
_DWORD *__fastcall LogicBattleModeServer::tickUpdate(_DWORD *result, int a2)
{
  int v2; // w19
  __int64 v3; // x20

  if ( a2 >= 1 )
  {
    v2 = a2;
    v3 = result;
    do
    {
      --v2;
      result = LogicBattleModeServer::executeOneTick(v3, 0, 0);
    }
    while ( v2 > 0 );
  }
  return result;
}

//----- (00000000009AD3A0) ----------------------------------------------------
void __fastcall LogicBattleModeServer::~LogicBattleModeServer(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0
  void *v10; // x0
  void *v11; // x0
  void *v12; // x0
  void *v13; // x0
  void *v14; // x0
  void *v15; // x0
  void *v16; // x0
  void *v17; // x0
  void *v18; // x0
  void *v19; // x0
  void *v20; // x0
  void *v21; // x0
  void *v22; // x0
  void *v23; // x0
  void *v24; // x0
  void *v25; // x0
  void *v26; // x0
  void *v27; // x0
  void *v28; // x0
  void *v29; // x0
  void *v30; // x0
  void *v31; // x0
  void *v32; // x0
  void *v33; // x0
  void *v34; // x0
  void *v35; // x0
  void *v36; // x0
  void *v37; // x0
  void *v38; // x0
  void *v39; // x0
  void *v40; // x0
  void *v41; // x0
  void *v42; // x0
  _QWORD *v43; // x19
  void *v44; // t1

  v2 = a1[119];
  if ( v2 )
    ___ZdaPv(v2);
  a1[119] = 0;
  a1[120] = 0;
  v3 = a1[117];
  if ( v3 )
    ___ZdaPv(v3);
  a1[117] = 0;
  a1[118] = 0;
  v4 = a1[115];
  if ( v4 )
    ___ZdaPv(v4);
  a1[115] = 0;
  a1[116] = 0;
  v5 = a1[110];
  if ( v5 )
    ___ZdaPv(v5);
  a1[110] = 0;
  a1[111] = 0;
  v6 = a1[108];
  if ( v6 )
    ___ZdaPv(v6);
  a1[108] = 0;
  a1[109] = 0;
  v7 = a1[106];
  if ( v7 )
    ___ZdaPv(v7);
  a1[106] = 0;
  a1[107] = 0;
  v8 = a1[104];
  if ( v8 )
    ___ZdaPv(v8);
  a1[104] = 0;
  a1[105] = 0;
  v9 = a1[102];
  if ( v9 )
    ___ZdaPv(v9);
  a1[102] = 0;
  a1[103] = 0;
  v10 = a1[100];
  if ( v10 )
    ___ZdaPv(v10);
  a1[100] = 0;
  a1[101] = 0;
  v11 = a1[98];
  if ( v11 )
    ___ZdaPv(v11);
  a1[98] = 0;
  a1[99] = 0;
  v12 = a1[96];
  if ( v12 )
    ___ZdaPv(v12);
  a1[96] = 0;
  a1[97] = 0;
  v13 = a1[94];
  if ( v13 )
    ___ZdaPv(v13);
  a1[94] = 0;
  a1[95] = 0;
  v14 = a1[92];
  if ( v14 )
    ___ZdaPv(v14);
  a1[92] = 0;
  a1[93] = 0;
  v15 = a1[90];
  if ( v15 )
    ___ZdaPv(v15);
  a1[90] = 0;
  a1[91] = 0;
  v16 = a1[88];
  if ( v16 )
    ___ZdaPv(v16);
  a1[88] = 0;
  a1[89] = 0;
  v17 = a1[86];
  if ( v17 )
    ___ZdaPv(v17);
  a1[86] = 0;
  a1[87] = 0;
  v18 = a1[84];
  if ( v18 )
    ___ZdaPv(v18);
  a1[84] = 0;
  a1[85] = 0;
  v19 = a1[82];
  if ( v19 )
    ___ZdaPv(v19);
  a1[82] = 0;
  a1[83] = 0;
  v20 = a1[80];
  if ( v20 )
    ___ZdaPv(v20);
  a1[80] = 0;
  a1[81] = 0;
  v21 = a1[78];
  if ( v21 )
    ___ZdaPv(v21);
  a1[78] = 0;
  a1[79] = 0;
  v22 = a1[76];
  if ( v22 )
    ___ZdaPv(v22);
  a1[76] = 0;
  a1[77] = 0;
  v23 = a1[74];
  if ( v23 )
    ___ZdaPv(v23);
  a1[74] = 0;
  a1[75] = 0;
  v24 = a1[72];
  if ( v24 )
    ___ZdaPv(v24);
  a1[72] = 0;
  a1[73] = 0;
  v25 = a1[69];
  if ( v25 )
    ___ZdaPv(v25);
  a1[69] = 0;
  a1[70] = 0;
  v26 = a1[67];
  if ( v26 )
    ___ZdaPv(v26);
  a1[67] = 0;
  a1[68] = 0;
  v27 = a1[65];
  if ( v27 )
    ___ZdaPv(v27);
  a1[65] = 0;
  a1[66] = 0;
  v28 = a1[63];
  if ( v28 )
    ___ZdaPv(v28);
  a1[63] = 0;
  a1[64] = 0;
  v29 = a1[61];
  if ( v29 )
    ___ZdaPv(v29);
  a1[61] = 0;
  a1[62] = 0;
  v30 = a1[59];
  if ( v30 )
    ___ZdaPv(v30);
  a1[59] = 0;
  a1[60] = 0;
  v31 = a1[57];
  if ( v31 )
    ___ZdaPv(v31);
  a1[57] = 0;
  a1[58] = 0;
  v32 = a1[55];
  if ( v32 )
    ___ZdaPv(v32);
  a1[55] = 0;
  a1[56] = 0;
  v33 = a1[53];
  if ( v33 )
    ___ZdaPv(v33);
  a1[53] = 0;
  a1[54] = 0;
  v34 = a1[51];
  if ( v34 )
    ___ZdaPv(v34);
  a1[51] = 0;
  a1[52] = 0;
  v35 = a1[49];
  if ( v35 )
    ___ZdaPv(v35);
  a1[49] = 0;
  a1[50] = 0;
  v36 = a1[47];
  if ( v36 )
    ___ZdaPv(v36);
  a1[47] = 0;
  a1[48] = 0;
  v37 = a1[45];
  if ( v37 )
    ___ZdaPv(v37);
  a1[45] = 0;
  a1[46] = 0;
  v38 = a1[43];
  if ( v38 )
    ___ZdaPv(v38);
  a1[43] = 0;
  a1[44] = 0;
  v39 = a1[41];
  if ( v39 )
    ___ZdaPv(v39);
  a1[41] = 0;
  a1[42] = 0;
  v40 = a1[23];
  if ( v40 )
    ___ZdaPv(v40);
  a1[23] = 0;
  a1[24] = 0;
  v41 = a1[16];
  if ( v41 )
    ___ZdaPv(v41);
  a1[16] = 0;
  a1[17] = 0;
  v44 = a1[8];
  v43 = a1 + 8;
  v42 = v44;
  if ( v44 )
    ___ZdaPv(v42);
  *v43 = 0;
  v43[1] = 0;
}
