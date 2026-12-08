//
// Group: LogicGameObjectServer
// Total functions: 26
//

//----- (000000000018F088) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::getLogicBattleModeServer(__int64 a1)
{
  return LogicGameObjectManagerServer::getLogicBattleModeServer(*(a1 + 24));
}
// 3EE144: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getLogicBattleModeServer(_QWORD);

//----- (000000000018F4AC) ----------------------------------------------------
__int64 LogicGameObjectServer::getDeathEffect()
{
  return 0;
}

//----- (000000000019582C) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::getGlobalID(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000248754) ----------------------------------------------------
long double __fastcall LogicGameObjectServer::LogicGameObjectServer(__int64 a1, __int64 a2)
{
  *a1 = off_D2CDA8;
  LogicVector2::LogicVector2((a1 + 48));
  *(a1 + 8) = 0;
  *(a1 + 16) = a2;
  *(a1 + 24) = 0;
  *(a1 + 64) = 0xA00000000LL;
  *(a1 + 32) = -1;
  *(a1 + 40) = 0;
  *(a1 + 48) = xmmword_B99850;
  return *&xmmword_B99850;
}
// B99850: using guessed type __int128 xmmword_B99850;
// D2CDA8: using guessed type void (__fastcall *off_D2CDA8[2])(LogicGameObjectServer *__hidden this);

//----- (000000000027FB48) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::getData(__int64 a1)
{
  return *(a1 + 16);
}

//----- (000000000039F7D0) ----------------------------------------------------
__n128 __fastcall LogicGameObjectServer::destruct(__int64 a1)
{
  void **v2; // x20
  __n128 result; // q0

  LogicVector2::destruct((a1 + 48));
  v2 = *(a1 + 40);
  if ( v2 )
  {
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0xA00000000LL;
  *(a1 + 32) = -1;
  *(a1 + 40) = 0;
  return result;
}

//----- (000000000042E5DC) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::getTileX(__int64 a1)
{
  return (*(a1 + 48) / 300);
}

//----- (000000000050FBBC) ----------------------------------------------------
__int64 LogicGameObjectServer::isAlive()
{
  return 1;
}

//----- (0000000000551D94) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::getTileY(__int64 a1)
{
  return (*(a1 + 52) / 300);
}

//----- (000000000055868C) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::getLogicGameObjectManager(__int64 a1)
{
  return *(a1 + 24);
}

//----- (000000000055D8FC) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::changeFadeCounterServer(__int64 a1, int a2, int a3)
{
  __int64 v3; // x20
  __int64 result; // x0

  v3 = 4LL * a2;
  result = LogicMath::clamp(*(**(a1 + 40) + v3) + a3, 0, 10);
  *(**(a1 + 40) + v3) = result;
  return result;
}

//----- (00000000005881EC) ----------------------------------------------------
void __fastcall LogicGameObjectServer::attachLogicGameObjectManager(__int64 a1, __int64 a2)
{
  __int64 LogicBattleModeServer; // x0
  int PlayerCountWithGameModeVariation; // w20
  unsigned __int64 *v5; // x21
  __int64 v6; // x0
  int v7; // w23
  int v8; // w25
  int v9; // w26
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int128 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x22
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
  unsigned __int64 v27; // x8

  *(a1 + 24) = a2;
  LogicBattleModeServer = LogicGameObjectManagerServer::getLogicBattleModeServer(a2);
  PlayerCountWithGameModeVariation = LogicGamePlayUtil::getPlayerCountWithGameModeVariation(*(LogicBattleModeServer + 236));
  v5 = ___Znwm(0x10u);
  *v5 = 0;
  v5[1] = 0;
  *(v5 + 2) = PlayerCountWithGameModeVariation;
  if ( PlayerCountWithGameModeVariation >> 62 )
    v6 = -1;
  else
    v6 = 4LL * PlayerCountWithGameModeVariation;
  *v5 = ___Znam(v6);
  *(a1 + 40) = v5;
  if ( PlayerCountWithGameModeVariation >= 1 )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = *(v5 + 3);
      if ( v8 == *(v5 + 2) )
      {
        v9 = 2 * v8 ? 2 * v8 : 5;
        if ( v8 < v9 )
          break;
      }
LABEL_26:
      v27 = *v5;
      ++v7;
      *(v5 + 3) = v8 + 1;
      *(v27 + 4LL * v8) = 0;
      if ( v7 == PlayerCountWithGameModeVariation )
        return;
      v5 = *(a1 + 40);
    }
    if ( v9 >> 62 )
      v10 = -1;
    else
      v10 = 4LL * v9;
    v11 = ___Znam(v10);
    v12 = *v5;
    v13 = (v8 - 1);
    v14 = v11;
    if ( v8 >= 1 )
    {
      v15 = v13 + 1;
      if ( (v13 + 1) >= 8 )
      {
        v18 = 4 * v13;
        if ( v11 >= v12 + v18 + 4 || (v19 = v11 + v18 + 4 > v12, v16 = *v5, v17 = v11, !v19) )
        {
          v20 = 4 * (v15 & 0x1FFFFFFF8LL);
          v21 = (v11 + 16);
          v8 -= v15 & 0xFFFFFFF8;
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
            goto LABEL_23;
        }
      }
      else
      {
        v16 = *v5;
        v17 = v11;
      }
      do
      {
        v26 = *v16++;
        --v8;
        *v17++ = v26;
      }
      while ( v8 > 0 );
    }
LABEL_23:
    if ( v12 )
      ___ZdaPv(v12);
    v8 = *(v5 + 3);
    *v5 = v14;
    *(v5 + 2) = v9;
    goto LABEL_26;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000060B350) ----------------------------------------------------
_DWORD *__fastcall LogicGameObjectServer::setPosition(_DWORD *result, int a2, int a3, int a4)
{
  result[12] = a2;
  result[13] = a3;
  result[14] = a4;
  return result;
}

//----- (000000000062359C) ----------------------------------------------------
long double __fastcall LogicGameObjectServer::resetGameObject(__int64 a1, __int64 a2)
{
  void **v2; // x21

  v2 = *(a1 + 40);
  if ( v2 )
  {
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  *(a1 + 8) = 0;
  *(a1 + 16) = a2;
  *(a1 + 24) = 0;
  *(a1 + 64) = 0xA00000000LL;
  *(a1 + 32) = -1;
  *(a1 + 40) = 0;
  *(a1 + 48) = xmmword_B99850;
  return *&xmmword_B99850;
}
// B99850: using guessed type __int128 xmmword_B99850;

//----- (0000000000628B30) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::getX(__int64 a1)
{
  return *(a1 + 48);
}

//----- (0000000000639B5C) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::getPosition(__int64 a1)
{
  return a1 + 48;
}

//----- (0000000000685A44) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::getCardValueForPassiveFromPlayer(__int64 a1, int a2, int a3)
{
  __int64 LogicBattleModeServer; // x0
  __int64 Player; // x0

  if ( (*(a1 + 60) & 0x80000000) != 0 )
    return 0xFFFFFFFFLL;
  LogicBattleModeServer = LogicGameObjectManagerServer::getLogicBattleModeServer(*(a1 + 24));
  Player = LogicBattleModeServer::getPlayer(LogicBattleModeServer, *(a1 + 60));
  if ( !Player )
    return 0xFFFFFFFFLL;
  else
    return LogicPlayer::getCardValueForPassive(Player, a2, a3);
}

//----- (00000000006D7BC0) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::encode(__int64 a1, BitStream *a2, unsigned int a3)
{
  int v6; // w23
  __int64 v7; // x22
  _BOOL4 v8; // w22
  int v9; // w1
  unsigned int v10; // w0
  unsigned int v11; // w0
  int v12; // w8
  int v13; // w9
  __int64 result; // x0

  v6 = *(LogicGameObjectManagerServer::getLogicBattleModeServer(*(a1 + 24)) + 240);
  if ( !(*(*a1 + 64LL))(a1) && *(*(a1 + 16) + 412LL) == 13 )
    goto LABEL_5;
  if ( (*(*a1 + 64LL))(a1) == 1 )
  {
    v7 = *(a1 + 16);
    if ( LogicProjectileData::getTravelType(v7) == 8 )
    {
LABEL_5:
      v8 = 1;
      goto LABEL_8;
    }
    v8 = LogicProjectileData::getTravelType(v7) == 11;
  }
  else
  {
    v8 = 0;
  }
LABEL_8:
  if ( (*(*a1 + 64LL))(a1) == 3 )
  {
    v9 = *(a1 + 48);
    if ( *(*(a1 + 16) + 144LL) )
    {
      BitStream::writePositiveIntMax63(a2, (v9 / 300));
      BitStream::writePositiveIntMax63(a2, (*(a1 + 52) / 300));
      goto LABEL_16;
    }
  }
  else
  {
    v9 = *(a1 + 48);
  }
  if ( v8 )
  {
    BitStream::writeIntMax65535(a2, v9);
    BitStream::writeIntMax65535(a2, *(a1 + 52));
  }
  else
  {
    v10 = LogicMath::clamp(v9, 0, 0xFFFF);
    BitStream::writePositiveVIntMax65535(a2, v10);
    v11 = LogicMath::clamp(*(a1 + 52), 0, 0xFFFF);
    BitStream::writePositiveVIntMax65535(a2, v11);
  }
  BitStream::writePositiveVIntMax65535(a2, *(a1 + 56));
LABEL_16:
  v12 = *(a1 + 60);
  v13 = *(a1 + 64);
  if ( v12 == -1 )
    v12 = v6;
  if ( v13 == -1 )
    v13 = v6;
  BitStream::writePositiveVIntMax255(a2, (v12 + 16 * v13));
  result = (*(*a1 + 64LL))(a1);
  if ( result != 1 )
    return BitStream::writePositiveIntMax15(a2, a3);
  return result;
}
// 3EE144: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getLogicBattleModeServer(_QWORD);
// 565A38: using guessed type _QWORD BitStream::writeIntMax65535(BitStream *__hidden this, int);
// 645450: using guessed type __int64 __fastcall BitStream::writePositiveVIntMax255(_QWORD, _QWORD);
// 724364: using guessed type __int64 __fastcall LogicProjectileData::getTravelType(_QWORD);
// 725C6C: using guessed type __int64 __fastcall BitStream::writePositiveVIntMax65535(_QWORD, _QWORD);
// 86EA0C: using guessed type __int64 __fastcall BitStream::writePositiveIntMax63(_QWORD, _QWORD);

//----- (00000000006DB084) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::getPlayer(__int64 a1)
{
  __int64 LogicBattleModeServer; // x0

  if ( (*(a1 + 60) & 0x80000000) != 0 )
    return 0;
  LogicBattleModeServer = LogicGameObjectManagerServer::getLogicBattleModeServer(*(a1 + 24));
  return LogicBattleModeServer::getPlayer(LogicBattleModeServer, *(a1 + 60));
}

//----- (0000000000738ED4) ----------------------------------------------------
bool __fastcall LogicGameObjectServer::shouldDestruct(__int64 a1)
{
  return ((*(*a1 + 96LL))(a1) & 1) == 0;
}

//----- (00000000007EDE70) ----------------------------------------------------
__int64 LogicGameObjectServer::getDamageEffect()
{
  return 0;
}

//----- (00000000007EFCF4) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::getFadeCounterClient(__int64 a1)
{
  return *(a1 + 68);
}

//----- (000000000085FD80) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::getZ(__int64 a1)
{
  return *(a1 + 56);
}

//----- (0000000000956A24) ----------------------------------------------------
__int64 __fastcall LogicGameObjectServer::getY(__int64 a1)
{
  return *(a1 + 52);
}

//----- (0000000000991524) ----------------------------------------------------
__int64 LogicGameObjectServer::getRadius()
{
  return 0;
}

//----- (00000000009E765C) ----------------------------------------------------
__int64 LogicGameObjectServer::getSize()
{
  return 100;
}
