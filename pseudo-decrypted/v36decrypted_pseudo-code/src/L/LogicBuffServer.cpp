//
// Group: LogicBuffServer
// Total functions: 6
//

//----- (0000000000391A54) ----------------------------------------------------
__n128 __fastcall LogicBuffServer::LogicBuffServer(__int64 a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  __n128 result; // q0

  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 32) = 0;
  *a1 = a2;
  *(a1 + 4) = a3;
  *(a1 + 8) = a3;
  *(a1 + 12) = a4;
  *(a1 + 16) = a5;
  *(a1 + 20) = a6;
  *(a1 + 24) = a7;
  *(a1 + 40) = -1;
  *(a1 + 48) = a8;
  return result;
}

//----- (000000000043C888) ----------------------------------------------------
bool __fastcall LogicBuffServer::canBuffStack(int a1)
{
  return a1 == 10;
}

//----- (00000000004FF5DC) ----------------------------------------------------
__int64 __fastcall LogicBuffServer::isDebuff(_DWORD *a1)
{
  unsigned int v1; // w8

  v1 = *a1 - 3;
  if ( v1 > 0xB )
    return 0;
  else
    return (0xD31u >> v1) & 1;
}

//----- (000000000059C458) ----------------------------------------------------
__n128 __fastcall LogicBuffServer::destruct(__int64 a1)
{
  __n128 result; // q0

  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 32) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 24) = 0;
  *(a1 + 40) = -1;
  *(a1 + 48) = 0;
  return result;
}

//----- (0000000000661378) ----------------------------------------------------
__int64 __fastcall LogicBuffServer::tick(__int64 a1, LogicCharacterServer *a2)
{
  int v3; // w8
  int v5; // w1

  v3 = *(a1 + 4) - 1;
  *(a1 + 4) = v3;
  if ( !(v3 % 20) && *a1 == 10 )
  {
    LogicCharacterServer::heal(a2, *(a1 + 16), *(a1 + 12), 1, *(a1 + 32));
    v3 = *(a1 + 4);
  }
  if ( v3 < 1 )
  {
    LogicBuffServer::onBuffEnd(a1, a2);
    return 1;
  }
  else
  {
    if ( *a1 == 2 && v3 == *(a1 + 8) - 1 )
    {
      v5 = *(a1 + 16);
      if ( *(a2 + 211) < v5 )
        LogicCharacterServer::increaseSize(a2, v5);
    }
    return 0;
  }
}

//----- (00000000008F4F1C) ----------------------------------------------------
__int64 __fastcall LogicBuffServer::onBuffEnd(__int64 result, LogicCharacterServer *a2)
{
  _DWORD *v2; // x19
  LogicGameObjectManagerServer **LogicBattleModeServer; // x0
  __int64 v5; // x22
  __int64 v6; // x27
  __int64 v7; // x28
  int v8; // w24
  __int64 v9; // x23
  __int64 CharacterData; // x0
  int v11; // w24
  int v12; // w25
  int v13; // w26
  int v14; // w3
  int v15; // w0
  int v16; // w23
  __int64 LogicGameObjectManager; // x0
  unsigned int v18; // w24
  unsigned int v19; // w25
  unsigned int v20; // w23
  __int64 v21; // x26
  unsigned int v22; // w0
  int v23; // w22
  unsigned int v24; // w27
  unsigned int v25; // w28
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 CharacterFromPlayerIndex; // [xsp+38h] [xbp-78h]
  int v29; // [xsp+40h] [xbp-70h]
  __int64 ProjectileByName; // [xsp+40h] [xbp-70h]
  _QWORD v31[3]; // [xsp+48h] [xbp-68h] BYREF

  v2 = result;
  v31[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *result == 14 )
  {
    LogicBattleModeServer = LogicGameObjectServer::getLogicBattleModeServer(a2);
    result = LogicGameObjectManagerServer::getCharacters(*LogicBattleModeServer);
    if ( *(result + 12) >= 1 )
    {
      v5 = result;
      v6 = 0;
      v7 = 0;
      v8 = v2[5] * v2[5];
      do
      {
        v9 = *(*v5 + 8 * v6);
        result = (*(*v9 + 96LL))(v9);
        if ( (result & 1) != 0 && v9 != a2 && *(v9 + 64) != v2[11] )
        {
          result = LogicCharacterServer::isImmuneAndBulletsGoThrough(v9);
          if ( (result & 1) == 0 && !*(v9 + 280) )
          {
            CharacterData = LogicCharacterServer::getCharacterData(v9);
            result = LogicCharacterData::isTrain(CharacterData);
            if ( (result & 1) == 0 )
            {
              v29 = v8;
              v11 = LogicGameObjectServer::getX(a2);
              v12 = LogicGameObjectServer::getY(a2);
              v13 = LogicGameObjectServer::getX(v9);
              v14 = LogicGameObjectServer::getY(v9);
              v15 = v11;
              v8 = v29;
              result = LogicGamePlayUtil::getDistanceSquaredBetween(v15, v12, v13, v14);
              if ( result < v29 )
              {
                v8 = result;
                v7 = v9;
              }
            }
          }
        }
        ++v6;
      }
      while ( v6 < *(v5 + 12) );
      if ( v7 )
      {
        String::format(v31, "ElectroSniperSecondaryProjectile_%03d", v2[12]);
        ProjectileByName = LogicDataTables::getProjectileByName(v31, 0);
        String::~String(v31);
        v16 = v2[10];
        LogicGameObjectManager = LogicGameObjectServer::getLogicGameObjectManager(a2);
        CharacterFromPlayerIndex = LogicGamePlayUtil::getCharacterFromPlayerIndex(v16, LogicGameObjectManager);
        v18 = LogicGameObjectServer::getX(a2);
        v19 = LogicGameObjectServer::getY(a2);
        v20 = LogicGameObjectServer::getX(v7);
        v21 = v7;
        v22 = LogicGameObjectServer::getY(v7);
        v24 = v2[3];
        v23 = v2[4];
        v25 = v22;
        v26 = LogicGameObjectServer::getLogicBattleModeServer(a2);
        result = LogicProjectileServer::shootProjectile(
                   v18,
                   v19,
                   CharacterFromPlayerIndex,
                   a2,
                   ProjectileByName,
                   v20,
                   v25,
                   v24,
                   v23,
                   0,
                   0,
                   0,
                   v26,
                   0,
                   1);
        v27 = *(v2 + 5);
        *(result + 144) = v21;
        *(result + 60) = v27;
        *(result + 528) = v2[6] + 1;
      }
    }
  }
  else if ( *result == 2 )
  {
    return LogicCharacterServer::increaseSize(a2, -*(result + 16));
  }
  return result;
}
// 1A3068: using guessed type _QWORD LogicGameObjectManagerServer::getCharacters(LogicGameObjectManagerServer *__hidden this);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 3F2DDC: using guessed type __int64 __fastcall LogicDataTables::getProjectileByName(_QWORD, _QWORD);
// 44EF20: using guessed type _QWORD *String::format(_QWORD *__return_ptr, const char *, ...);
// 55868C: using guessed type __int64 __fastcall LogicGameObjectServer::getLogicGameObjectManager(_QWORD);
// 597CCC: using guessed type __int64 __fastcall LogicCharacterData::isTrain(_QWORD);
// 5D6114: using guessed type _QWORD LogicCharacterServer::increaseSize(LogicCharacterServer *__hidden this, int);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 71BBF8: using guessed type __int64 __fastcall LogicProjectileServer::shootProjectile(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD, _DWORD, _DWORD);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);
// 959434: using guessed type __int64 __fastcall LogicCharacterServer::isImmuneAndBulletsGoThrough(_QWORD);
