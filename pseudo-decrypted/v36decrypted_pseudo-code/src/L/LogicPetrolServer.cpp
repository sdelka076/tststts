//
// Group: LogicPetrolServer
// Total functions: 4
//

//----- (000000000022B2E0) ----------------------------------------------------
__int64 __fastcall LogicPetrolServer::ignite(__int64 result, __int64 a2, int a3)
{
  __int64 v3; // x19
  __int64 LogicBattleModeServer; // x0
  __int64 TileMap; // x0
  LogicTile *Tile; // x0
  __int64 AreaEffectByName; // x22
  __int64 GameObjectByData; // x23
  unsigned int v11; // w24
  unsigned int v12; // w0
  int Damage; // w0
  _BYTE v14[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v15; // [xsp+18h] [xbp-48h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(result + 24) )
  {
    v3 = result;
    LogicBattleModeServer = LogicGameObjectManagerServer::getLogicBattleModeServer(a2);
    TileMap = LogicBattleModeServer::getTileMap(LogicBattleModeServer);
    Tile = LogicTileMap::getTile(TileMap, *(v3 + 12), *(v3 + 16));
    if ( Tile )
    {
      if ( *(Tile + 56) )
        LogicTile::destroyTile(Tile);
    }
    String::String(v14, "PetrolFire");
    AreaEffectByName = LogicDataTables::getAreaEffectByName(v14, 0);
    String::~String(v14);
    GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(AreaEffectByName);
    v11 = LogicTileMap::tileToLogic(*(v3 + 12));
    v12 = LogicTileMap::tileToLogic(*(v3 + 16));
    LogicGameObjectServer::setPosition(GameObjectByData, v11, v12, 0);
    *(GameObjectByData + 60) = *v3;
    *(v3 + 32) = a3;
    Damage = LogicAreaEffectData::getDamage(AreaEffectByName);
    *(GameObjectByData + 92) = a3;
    *(GameObjectByData + 96) = Damage;
    LogicGameObjectManagerServer::addLogicGameObject(a2, GameObjectByData);
    result = LogicAreaEffectServer::trigger(GameObjectByData);
    *(v3 + 8) = 4;
    *(v3 + 24) = 1;
  }
  return result;
}
// 2CA8A0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::addLogicGameObject(_QWORD, _QWORD);
// 317A90: using guessed type __int64 __fastcall String::~String(_QWORD);
// 437350: using guessed type __int64 __fastcall LogicAreaEffectData::getDamage(_QWORD);
// 519790: using guessed type __int64 __fastcall LogicBattleModeServer::getTileMap(_QWORD);
// 60B350: using guessed type __int64 __fastcall LogicGameObjectServer::setPosition(_QWORD, _QWORD, _QWORD, _QWORD);
// 627690: using guessed type _QWORD LogicTile::destroyTile(LogicTile *__hidden this);
// 69C510: using guessed type __int64 __fastcall String::String(_QWORD, _QWORD);
// 6D0860: using guessed type __int64 __fastcall LogicTileMap::getTile(_QWORD, _QWORD, _QWORD);
// 74DC78: using guessed type __int64 __fastcall LogicGameObjectFactoryServer::createGameObjectByData(_QWORD);
// 9410A8: using guessed type __int64 __fastcall LogicDataTables::getAreaEffectByName(_QWORD, _QWORD);

//----- (0000000000230938) ----------------------------------------------------
// Alternative name is '_ZN17LogicPetrolServerC1Eiiiiii'
__int64 __fastcall LogicPetrolServer::LogicPetrolServer(__int64 result, int a2, int a3, int a4, int a5, int a6, int a7)
{
  *(result + 28) = a7;
  *(result + 32) = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  *(result + 24) = 0;
  *result = a5;
  *(result + 4) = a6;
  *(result + 12) = a2;
  *(result + 16) = a3;
  *(result + 20) = a4 * a4;
  return result;
}

//----- (000000000042A0BC) ----------------------------------------------------
__int64 __fastcall LogicPetrolServer::destruct(__int64 result)
{
  *(result + 28) = 0;
  *(result + 32) = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  *result = 0;
  *(result + 24) = 0;
  return result;
}

//----- (000000000062FA44) ----------------------------------------------------
bool __fastcall LogicPetrolServer::tick(__int64 a1, LogicGameObjectManagerServer *a2)
{
  int v3; // w8
  bool v4; // vf
  int v5; // w8
  _BOOL8 result; // x0
  int v8; // w20
  int v9; // w21
  __int64 Projectiles; // x0
  __int64 v11; // x23
  __int64 v12; // x26
  _DWORD *v13; // x24
  __int64 ProjectileData; // x0
  int v15; // w25
  int v16; // w0
  signed int DistanceSquaredBetween; // w0
  int v18; // w27
  __int64 CharacterFromPlayerIndex; // x0
  LogicCharacterServer *v20; // x22
  int CardValueForPassive; // w0
  int v22; // w23
  int v23; // w24
  int v24; // w0

  if ( !*(a1 + 24) )
  {
    v8 = LogicTileMap::tileToLogic(*(a1 + 12));
    v9 = LogicTileMap::tileToLogic(*(a1 + 16));
    Projectiles = LogicGameObjectManagerServer::getProjectiles(a2);
    if ( *(Projectiles + 12) >= 1 )
    {
      v11 = Projectiles;
      v12 = 0;
      while ( 1 )
      {
        v13 = *(*v11 + 8 * v12);
        ProjectileData = LogicProjectileServer::getProjectileData(v13);
        if ( LogicProjectileData::getUniqueProperty(ProjectileData) == 1
          && v13[15] == *a1
          && !*(LogicProjectileServer::getProjectileData(v13) + 136) )
        {
          v15 = LogicGameObjectServer::getX(v13);
          v16 = LogicGameObjectServer::getY(v13);
          DistanceSquaredBetween = LogicGamePlayUtil::getDistanceSquaredBetween(v15, v16, v8, v9);
          v18 = *(a1 + 20);
          if ( DistanceSquaredBetween < ((*(*v13 + 80LL))(v13) + v18) )
            break;
        }
        if ( ++v12 >= *(v11 + 12) )
          goto LABEL_14;
      }
      LogicPetrolServer::ignite(a1, a2, v13[116]);
    }
LABEL_14:
    CharacterFromPlayerIndex = LogicGamePlayUtil::getCharacterFromPlayerIndex(*a1, a2);
    if ( CharacterFromPlayerIndex )
    {
      v20 = CharacterFromPlayerIndex;
      CardValueForPassive = LogicCharacterServer::getCardValueForPassive(CharacterFromPlayerIndex, 97, 1);
      if ( CardValueForPassive >= 1 )
      {
        v22 = CardValueForPassive;
        if ( ((*(*v20 + 96LL))(v20) & 1) != 0 )
        {
          v23 = LogicGameObjectServer::getX(v20);
          v24 = LogicGameObjectServer::getY(v20);
          if ( LogicGamePlayUtil::getDistanceSquaredBetween(v23, v24, v8, v9) <= 359999 )
            LogicCharacterServer::giveReloadBuff(v20, v22, 5);
        }
      }
    }
  }
  v3 = *(a1 + 8);
  v4 = __OFSUB__(v3, 1);
  v5 = v3 - 1;
  result = 0;
  if ( v5 < 0 == v4 )
  {
    *(a1 + 8) = v5;
    if ( !v5 )
      return 1;
  }
  return result;
}
// 1A4708: using guessed type __int64 __fastcall LogicProjectileServer::getProjectileData(_QWORD);
// 329734: using guessed type _QWORD LogicGameObjectManagerServer::getProjectiles(LogicGameObjectManagerServer *__hidden this);
// 459CE0: using guessed type __int64 __fastcall LogicProjectileData::getUniqueProperty(_QWORD);
// 5EC9BC: using guessed type __int64 __fastcall LogicCharacterServer::getCardValueForPassive(_QWORD, _QWORD, _QWORD);
// 628B30: using guessed type __int64 __fastcall LogicGameObjectServer::getX(_QWORD);
// 7DEAE4: using guessed type _QWORD LogicCharacterServer::giveReloadBuff(LogicCharacterServer *__hidden this, int, int);
