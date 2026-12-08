//
// Group: GameObjectManager
// Total functions: 13
//

//----- (00000000002B1FB4) ----------------------------------------------------
__int64 __fastcall GameObjectManager::playEffectNoLoop(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        char a8,
        char a9,
        char a10)
{
  bool v18; // w8
  __int64 EffectManager; // x0

  if ( BattleScreen::getInstance() )
  {
    v18 = *(BattleScreen::getInstance() + 617) != 0;
    if ( !a5 )
      return 0;
  }
  else
  {
    v18 = 0;
    if ( !a5 )
      return 0;
  }
  if ( !v18 )
  {
    EffectManager = RenderSystem::getEffectManager(*(a1 + 16));
    return EffectManager::addEffectNoLoop(EffectManager, a5, a2, a3, a4, a8 & 1, a9 & 1, a6, a10 & 1, a7);
  }
  return 0;
}

//----- (00000000002C6CEC) ----------------------------------------------------
void __fastcall GameObjectManager::addGameObject(__int64 a1, _QWORD *a2)
{
  int v4; // w20
  _QWORD *v5; // x21
  __int64 GameObjectSprite; // x22
  unsigned int v7; // w23
  char v8; // w0
  __int64 v9; // x0
  int v10; // [xsp+0h] [xbp-50h]
  _QWORD v11[3]; // [xsp+8h] [xbp-48h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = (*(*a2 + 40LL))(a2);
  switch ( v4 )
  {
    case 0:
      v5 = ___Znwm(0x7E0u);
      Character::Character(v5, a2, *(a1 + 16));
      break;
    case 1:
      v5 = ___Znwm(0x1C0u);
      Projectile::Projectile(v5, a2, *(a1 + 16));
      break;
    case 2:
      v5 = ___Znwm(0x160u);
      AreaEffect::AreaEffect(v5, a2, *(a1 + 16));
      break;
    case 3:
      v5 = ___Znwm(0x1C8u);
      Item::Item(v5, a2, *(a1 + 16));
      break;
    default:
      String::format(v11, "addGameObject invalid type %d", v10);
      Debugger::error(v11);
      String::~String(v11);
      v5 = 0;
      break;
  }
  GameObjectSprite = GameObject::getGameObjectSprite(v5);
  v7 = (*(*v5 + 48LL))(v5);
  v8 = (*(*v5 + 56LL))(v5);
  RenderSystem::addGameObjectSprite(*(a1 + 16), GameObjectSprite, v7, v8 & 1);
  v9 = (*(*v5 + 40LL))(v5);
  if ( v9 && (v4 || !v5[215]) )
    RenderSystem::addGameObjectSprite(*(a1 + 16), v9, 1u, 1);
}
// 2C6DD0: variable 'v10' is possibly undefined

//----- (00000000002C9CD4) ----------------------------------------------------
__int64 __fastcall GameObjectManager::getRenderSystem(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000003F2E48) ----------------------------------------------------
__int64 __fastcall GameObjectManager::removeGameObjectReferences(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 Instance; // x0
  __int64 Globals; // x0
  __int64 result; // x0
  __int64 EffectManager; // x0
  __int64 v10; // x8
  __int64 v11; // x1

  if ( BattleScreen::getInstance() )
  {
    Instance = BattleScreen::getInstance();
    (*(*Instance + 48LL))(Instance, a2, a3);
  }
  Globals = LogicDataTables::getGlobals();
  result = LogicGlobals::getDefaultGameObjectListener(Globals);
  if ( *(a2 + 32) != result )
  {
    EffectManager = RenderSystem::getEffectManager(*(a1 + 16));
    v10 = *(a2 + 32);
    if ( v10 )
      v11 = v10 + 8;
    else
      v11 = 0;
    return EffectManager::removeReferences(EffectManager, v11, a3);
  }
  return result;
}

//----- (000000000045AF10) ----------------------------------------------------
void __fastcall GameObjectManager::replaceTile(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 Instance; // x0
  __int64 BattleScreen; // x0
  __int64 RenderSystem; // x0
  __int64 v10; // x0
  __int64 TileMap; // x0

  if ( BattleMode::getInstance() )
  {
    Instance = BattleMode::getInstance();
    BattleScreen = BattleMode::getBattleScreen(Instance);
    RenderSystem = BattleScreen::getRenderSystem(BattleScreen);
    RenderSystem::replaceTile(RenderSystem, a2, a3, a4);
  }
  v10 = BattleMode::getInstance();
  TileMap = LogicBattleModeClient::getTileMap(*(v10 + 48));
  LogicTileMap::replaceTile(TileMap, a2, a3, a4, -1);
}

//----- (000000000052CB08) ----------------------------------------------------
// Alternative name is '_ZN17GameObjectManagerC1EPK28LogicGameObjectManagerClientP12RenderSystem'
_QWORD *__fastcall GameObjectManager::GameObjectManager(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *result; // x0

  result = LogicGameObjectManagerListener::LogicGameObjectManagerListener(a1);
  *a1 = off_D3AA38;
  a1[1] = a2;
  a1[2] = a3;
  return result;
}
// D3AA38: using guessed type void (__fastcall *off_D3AA38[2])(LogicGameObjectManagerListener *__hidden this);

//----- (0000000000644CEC) ----------------------------------------------------
__int64 __fastcall GameObjectManager::update(_QWORD *a1, long double a2)
{
  __int64 Globals; // x0
  __int64 DefaultGameObjectListener; // x20
  __int64 result; // x0
  __int64 v7; // x23
  _QWORD *v8; // x21
  __int64 i; // x24
  __int64 v10; // x22
  __int64 v11; // x0

  Globals = LogicDataTables::getGlobals();
  DefaultGameObjectListener = LogicGlobals::getDefaultGameObjectListener(Globals);
  result = LogicGameObjectManagerClient::getGameObjects(a1[1]);
  v7 = *(result + 12);
  if ( v7 >= 1 )
  {
    v8 = result;
    for ( i = 0; i != v7; ++i )
    {
      v10 = *(*v8 + 8 * i);
      v11 = *(v10 + 32);
      if ( v11 == DefaultGameObjectListener )
      {
        (*(*a1 + 24LL))(a1, *(*v8 + 8 * i));
        v11 = *(v10 + 32);
      }
      result = (*(*v11 + 24LL))(v11, a2);
    }
  }
  return result;
}
// 70D2C4: using guessed type __int64 __fastcall LogicGameObjectManagerClient::getGameObjects(_QWORD);

//----- (000000000065156C) ----------------------------------------------------
__int64 __fastcall GameObjectManager::destruct(LogicGameObjectManagerListener *a1)
{
  __int64 result; // x0

  result = LogicGameObjectManagerListener::destruct(a1);
  *(a1 + 1) = 0;
  *(a1 + 2) = 0;
  return result;
}
// 18EC48: using guessed type _QWORD LogicGameObjectManagerListener::destruct(LogicGameObjectManagerListener *__hidden this);

//----- (0000000000667E24) ----------------------------------------------------
bool GameObjectManager::shouldPlayEffects()
{
  return !BattleScreen::getInstance() || *(BattleScreen::getInstance() + 617) == 0;
}

//----- (00000000006B9A40) ----------------------------------------------------
__int64 __fastcall GameObjectManager::playEffect(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        char a8,
        char a9,
        char a10)
{
  bool v18; // w8
  __int64 EffectManager; // x0

  if ( BattleScreen::getInstance() )
  {
    v18 = *(BattleScreen::getInstance() + 617) != 0;
    if ( !a5 )
      return 0;
  }
  else
  {
    v18 = 0;
    if ( !a5 )
      return 0;
  }
  if ( !v18 )
  {
    EffectManager = RenderSystem::getEffectManager(*(a1 + 16));
    return EffectManager::addEffect(EffectManager, a5, a2, a3, a4, a8 & 1, a9 & 1, a6, a10 & 1, a7);
  }
  return 0;
}

//----- (000000000085C988) ----------------------------------------------------
__int64 __fastcall GameObjectManager::destroyTile(__int64 a1, int a2, int a3, char a4, char a5, char a6)
{
  __int64 Instance; // x0
  __int64 BattleScreen; // x0
  __int64 RenderSystem; // x0
  __int64 v14; // x0
  __int64 v15; // x0

  Instance = BattleMode::getInstance();
  BattleScreen = BattleMode::getBattleScreen(Instance);
  RenderSystem = BattleScreen::getRenderSystem(BattleScreen);
  RenderSystem::destroyTile(RenderSystem, a2, a3, a4 & 1, a5 & 1, a6 & 1);
  v14 = BattleMode::getInstance();
  v15 = BattleMode::getBattleScreen(v14);
  return DecalManager::destroyTile(*(v15 + 416), a2, a3);
}
// 663724: using guessed type _QWORD DecalManager::destroyTile(DecalManager *__hidden this, int, int);

//----- (00000000008DF1C8) ----------------------------------------------------
void __fastcall GameObjectManager::respawnTile(__int64 a1, int a2, int a3)
{
  __int64 Instance; // x0
  __int64 BattleScreen; // x0
  __int64 RenderSystem; // x0

  Instance = BattleMode::getInstance();
  BattleScreen = BattleMode::getBattleScreen(Instance);
  RenderSystem = BattleScreen::getRenderSystem(BattleScreen);
  RenderSystem::respawnTile(RenderSystem, a2, a3);
}

//----- (00000000008ED1DC) ----------------------------------------------------
__int64 __fastcall GameObjectManager::destroyTileInstant(__int64 a1, int a2, int a3)
{
  __int64 Instance; // x0
  __int64 BattleScreen; // x0
  __int64 RenderSystem; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  Instance = BattleMode::getInstance();
  BattleScreen = BattleMode::getBattleScreen(Instance);
  RenderSystem = BattleScreen::getRenderSystem(BattleScreen);
  RenderSystem::destroyTileInstant(RenderSystem, a2, a3);
  v8 = BattleMode::getInstance();
  v9 = BattleMode::getBattleScreen(v8);
  return DecalManager::destroyTile(*(v9 + 416), a2, a3);
}
// 663724: using guessed type _QWORD DecalManager::destroyTile(DecalManager *__hidden this, int, int);
