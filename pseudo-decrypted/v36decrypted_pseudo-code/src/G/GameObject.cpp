//
// Group: GameObject
// Total functions: 41
//

//----- (00000000001AE0BC) ----------------------------------------------------
bool __fastcall GameObject::isOwn(BattleMode *a1)
{
  BattleMode *Instance; // x0
  __int64 v3; // x0
  int OwnPlayerIndex; // w0

  Instance = BattleMode::getInstance(a1);
  if ( !Instance )
    return 1;
  v3 = BattleMode::getInstance(Instance);
  OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(v3 + 48));
  return (OwnPlayerIndex & 0x80000000) == 0 && OwnPlayerIndex == *(*(a1 + 2) + 60LL);
}
// 5C67B4: using guessed type _QWORD BattleMode::getInstance(BattleMode *__hidden this);
// 76F460: using guessed type __int64 __fastcall LogicBattleModeClient::getOwnPlayerIndex(_QWORD);

//----- (00000000001B8538) ----------------------------------------------------
__int64 __fastcall GameObject::playEffect(__int64 *a1, __int64 a2)
{
  int v4; // w21
  int v5; // w22
  int v6; // w23
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x24
  __int64 Instance; // x0
  bool v10; // w8
  char v12; // w25
  __int64 v13; // x0
  int OwnPlayerIndex; // w0
  char v15; // w6

  if ( !a2 || ((*(*a1 + 72))(a1) & 1) == 0 )
    return 0;
  v4 = LogicGameObjectClient::getX(a1[2]);
  v5 = LogicGameObjectClient::getY(a1[2]);
  v6 = LogicGameObjectClient::getZ(a1[2]);
  RenderSystem = GameObjectSprite::getRenderSystem((a1 + 3));
  EffectManager = RenderSystem::getEffectManager(RenderSystem);
  if ( BattleMode::getInstance() )
  {
    Instance = BattleMode::getInstance();
    v10 = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48)) == *(a1[2] + 64);
  }
  else
  {
    v10 = LogicGameObjectClient::getTileY(a1[2]) > 14;
  }
  v12 = !v10;
  if ( BattleMode::getInstance() )
  {
    v13 = BattleMode::getInstance();
    OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(v13 + 48));
    v15 = (OwnPlayerIndex & 0x80000000) == 0 && OwnPlayerIndex == *(a1[2] + 60);
  }
  else
  {
    v15 = 1;
  }
  return EffectManager::addEffect(EffectManager, a2, v4, v5, v6, v12, v15, (a1 + 1), 0, 0);
}

//----- (00000000001BD3E8) ----------------------------------------------------
__int64 __fastcall GameObject::playLoopedEffect(__int64 *a1, __int64 a2)
{
  __int64 v2; // x19
  int v4; // w21
  int v5; // w22
  int v6; // w23
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x24
  __int64 Instance; // x0
  bool v10; // w8
  char v11; // w25
  __int64 v12; // x0
  int OwnPlayerIndex; // w0
  char v14; // w6

  v2 = a2;
  if ( a2 )
  {
    if ( ((*(*a1 + 72))(a1) & 1) != 0 )
    {
      v4 = LogicGameObjectClient::getX(a1[2]);
      v5 = LogicGameObjectClient::getY(a1[2]);
      v6 = LogicGameObjectClient::getZ(a1[2]);
      RenderSystem = GameObjectSprite::getRenderSystem((a1 + 3));
      EffectManager = RenderSystem::getEffectManager(RenderSystem);
      if ( BattleMode::getInstance() )
      {
        Instance = BattleMode::getInstance();
        v10 = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48)) == *(a1[2] + 64);
      }
      else
      {
        v10 = LogicGameObjectClient::getTileY(a1[2]) > 14;
      }
      v11 = !v10;
      if ( BattleMode::getInstance() )
      {
        v12 = BattleMode::getInstance();
        OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(v12 + 48));
        v14 = (OwnPlayerIndex & 0x80000000) == 0 && OwnPlayerIndex == *(a1[2] + 60);
      }
      else
      {
        v14 = 1;
      }
      v2 = EffectManager::addEffect(EffectManager, v2, v4, v5, v6, v11, v14, (a1 + 1), 0, 0);
      (*(*v2 + 56LL))(v2, 1);
    }
    else
    {
      return 0;
    }
  }
  return v2;
}

//----- (000000000025505C) ----------------------------------------------------
float __fastcall GameObject::getTileZ(__int64 a1)
{
  return GameObjectSprite::getTileZ(a1 + 24);
}

//----- (0000000000267944) ----------------------------------------------------
__int64 __fastcall GameObject::getLogic(__int64 a1)
{
  return *(a1 + 16);
}

//----- (000000000026A95C) ----------------------------------------------------
bool GameObject::shouldPlayEffects()
{
  return !BattleScreen::getInstance() || *(BattleScreen::getInstance() + 617) == 0;
}

//----- (00000000002B5BD4) ----------------------------------------------------
__int64 GameObject::getLayer()
{
  return 4;
}

//----- (00000000002B6970) ----------------------------------------------------
float __fastcall GameObject::getTileX(__int64 a1)
{
  return GameObjectSprite::getTileX(a1 + 24);
}

//----- (00000000002C0B1C) ----------------------------------------------------
// Alternative name is '_ZN10GameObjectC1EPK21LogicGameObjectClientP12RenderSystem'
__int64 __fastcall GameObject::GameObject(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // x22
  __int128 v6; // q0
  __int64 v7; // x20
  int v8; // w24
  int v9; // w0
  int v10; // w21
  int v11; // w0
  int v12; // w8
  int v13; // w22
  int v14; // w3

  v5 = a1;
  LogicGameObjectListener::LogicGameObjectListener(a1);
  *&v6 = off_D49900;
  *(&v6 + 1) = off_D49980;
  *v5 = v6;
  GameObjectSprite::GameObjectSprite(v5 + 24, a3);
  v7 = v5 + 160;
  GameObjectSprite::GameObjectSprite(v5 + 160, a3);
  *(v5 + 296) = 0;
  *(v5 + 16) = a2;
  LogicGameObjectClient::setListener(a2, v5);
  GameObjectSprite::setGameObject(v5 + 24, v5);
  LODWORD(a3) = LogicGameObjectClient::getX(a2);
  v8 = LogicGameObjectClient::getY(a2);
  v9 = LogicGameObjectClient::getZ(a2);
  GameObjectSprite::setPositionFromLogic(v5 + 24, a3, v8, v9);
  GameObjectSprite::setGameObject(v5 + 160, v5);
  LODWORD(v5) = CombatHUD::s_mirrorPlayfield;
  v10 = LogicGameObjectClient::getX(a2);
  v11 = LogicGameObjectClient::getY(a2);
  if ( v5 )
    v12 = 1;
  else
    v12 = -1;
  v13 = v11 + v12;
  v14 = LogicGameObjectClient::getZ(a2);
  return GameObjectSprite::setPositionFromLogic(v7, v10, v13, v14);
}
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (00000000002C7EF4) ----------------------------------------------------
__int64 __fastcall GameObject::getEffectManager(__int64 a1)
{
  __int64 RenderSystem; // x0

  RenderSystem = GameObjectSprite::getRenderSystem(a1 + 24);
  return RenderSystem::getEffectManager(RenderSystem);
}

//----- (00000000002CF56C) ----------------------------------------------------
__int64 GameObject::getShadow()
{
  return 0;
}

//----- (00000000002D1C4C) ----------------------------------------------------
__int64 __fastcall GameObject::playEffectNoLoopWithOffset(__int64 *a1, __int64 a2, int a3, int a4, int a5)
{
  char v10; // w0
  int v11; // w22
  int v12; // w23
  int v13; // w24
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x25
  __int64 Instance; // x0
  bool v17; // w8
  char v19; // w26
  __int64 v20; // x0
  int OwnPlayerIndex; // w0
  char v22; // w6

  v10 = (*(*a1 + 72))(a1);
  if ( !a2 || (v10 & 1) == 0 )
    return 0;
  v11 = LogicGameObjectClient::getX(a1[2]) + a4;
  v12 = LogicGameObjectClient::getY(a1[2]) + a5;
  v13 = LogicGameObjectClient::getZ(a1[2]);
  RenderSystem = GameObjectSprite::getRenderSystem((a1 + 3));
  EffectManager = RenderSystem::getEffectManager(RenderSystem);
  if ( BattleMode::getInstance() )
  {
    Instance = BattleMode::getInstance();
    v17 = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48)) == *(a1[2] + 64);
  }
  else
  {
    v17 = LogicGameObjectClient::getTileY(a1[2]) > 14;
  }
  v19 = !v17;
  if ( BattleMode::getInstance() )
  {
    v20 = BattleMode::getInstance();
    OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(v20 + 48));
    v22 = (OwnPlayerIndex & 0x80000000) == 0 && OwnPlayerIndex == *(a1[2] + 60);
  }
  else
  {
    v22 = 1;
  }
  return EffectManager::addEffectNoLoop(EffectManager, a2, v11, v12, v13, v19, v22, (a1 + 1), 0, a3);
}

//----- (00000000002DA27C) ----------------------------------------------------
__int64 __fastcall GameObject::getType(__int64 a1)
{
  return (*(**(a1 + 16) + 40LL))(*(a1 + 16));
}

//----- (000000000035FEA0) ----------------------------------------------------
__int64 __fastcall GameObject::getAngleTo(__int64 a1, int a2, int a3)
{
  __int64 v3; // x20
  float v5; // s8
  float v6; // s9
  __int64 RenderSystem; // x0
  float v8; // s8
  float v9; // s9
  float TileZ; // s10
  __int64 v11; // x0
  __int64 v13; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v14[2]; // [xsp+10h] [xbp-40h] BYREF

  v3 = a1 + 24;
  v5 = a2 * 0.0033333;
  v6 = a3 * 0.0033333;
  v14[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v14[0] = 0;
  RenderSystem = GameObjectSprite::getRenderSystem(a1 + 24);
  RenderSystem::getRenderCoordinate(RenderSystem, v14 + 1, v14, v5, v6, 0.0);
  v13 = 0;
  v8 = LogicGameObjectClient::getX(*(a1 + 16)) * 0.0033333;
  v9 = LogicGameObjectClient::getY(*(a1 + 16)) * 0.0033333;
  TileZ = GameObjectSprite::getTileZ(v3);
  v11 = GameObjectSprite::getRenderSystem(v3);
  RenderSystem::getRenderCoordinate(v11, &v13 + 1, &v13, v8, v9, TileZ);
  return ((LogicMath::getAngle((*(v14 + 1) - *(&v13 + 1)), (*v14 - *&v13)) + 90) % 360);
}

//----- (0000000000396D2C) ----------------------------------------------------
__int64 __fastcall GameObject::destruct(LogicGameObjectListener *a1)
{
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x0
  __int64 result; // x0

  RenderSystem = GameObjectSprite::getRenderSystem(a1 + 24);
  if ( RenderSystem )
  {
    EffectManager = RenderSystem::getEffectManager(RenderSystem);
    EffectManager::removeReferences(EffectManager, a1 + 8, *(*(a1 + 2) + 8LL));
  }
  result = LogicGameObjectListener::destruct(a1);
  *(a1 + 2) = 0;
  *(a1 + 37) = 0;
  return result;
}
// 913570: using guessed type _QWORD LogicGameObjectListener::destruct(LogicGameObjectListener *__hidden this);

//----- (00000000003A6460) ----------------------------------------------------
__int64 __fastcall GameObject::getBaseSprite(__int64 a1)
{
  __int64 v1; // x19

  v1 = a1 + 160;
  if ( GameObjectSprite::getMovieClip(a1 + 160) )
    return v1;
  else
    return 0;
}

//----- (00000000004395A4) ----------------------------------------------------
__int64 __fastcall GameObject::getTeam(__int64 a1)
{
  return *(*(a1 + 16) + 64LL);
}

//----- (000000000050F4EC) ----------------------------------------------------
__int64 __fastcall GameObject::playLoopedEffectDontMirror(__int64 *a1, __int64 a2, char a3)
{
  __int64 v3; // x19
  int v6; // w21
  int v7; // w22
  int v8; // w23
  int v9; // w9
  int v10; // w26
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x24
  __int64 Instance; // x0
  bool v14; // w8
  char v15; // w25
  __int64 v16; // x0
  int OwnPlayerIndex; // w0
  char v18; // w6

  v3 = a2;
  if ( a2 )
  {
    if ( ((*(*a1 + 72))(a1) & 1) != 0 )
    {
      v6 = LogicGameObjectClient::getX(a1[2]);
      v7 = LogicGameObjectClient::getY(a1[2]);
      v8 = LogicGameObjectClient::getZ(a1[2]);
      if ( (a3 & 1) != 0 )
        v9 = 180;
      else
        v9 = 0;
      if ( CombatHUD::s_mirrorPlayfield )
        v10 = v9;
      else
        v10 = 0;
      RenderSystem = GameObjectSprite::getRenderSystem((a1 + 3));
      EffectManager = RenderSystem::getEffectManager(RenderSystem);
      if ( BattleMode::getInstance() )
      {
        Instance = BattleMode::getInstance();
        v14 = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48)) == *(a1[2] + 64);
      }
      else
      {
        v14 = LogicGameObjectClient::getTileY(a1[2]) > 14;
      }
      v15 = !v14;
      if ( BattleMode::getInstance() )
      {
        v16 = BattleMode::getInstance();
        OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(v16 + 48));
        v18 = (OwnPlayerIndex & 0x80000000) == 0 && OwnPlayerIndex == *(a1[2] + 60);
      }
      else
      {
        v18 = 1;
      }
      v3 = EffectManager::addEffect(EffectManager, v3, v6, v7, v8, v15, v18, (a1 + 1), 0, v10);
      Effect::disableMirroring(v3);
      (*(*v3 + 56LL))(v3, 1);
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (000000000053DAEC) ----------------------------------------------------
__int64 __fastcall GameObject::playTargetedEffect(__int64 *a1, __int64 a2, __int64 a3)
{
  int v6; // w22
  int v7; // w23
  int v8; // w24
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x25
  __int64 Instance; // x0
  bool v12; // w8
  __int64 v13; // x20
  char v14; // w26
  __int64 v15; // x0
  int OwnPlayerIndex; // w0
  char v17; // w6

  if ( ((*(*a1 + 72))(a1) & 1) == 0 )
    return 0;
  v6 = LogicGameObjectClient::getX(a1[2]);
  v7 = LogicGameObjectClient::getY(a1[2]);
  v8 = LogicGameObjectClient::getZ(a1[2]);
  RenderSystem = GameObjectSprite::getRenderSystem((a1 + 3));
  EffectManager = RenderSystem::getEffectManager(RenderSystem);
  if ( BattleMode::getInstance() )
  {
    Instance = BattleMode::getInstance();
    v12 = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48)) == *(a1[2] + 64);
  }
  else
  {
    v12 = LogicGameObjectClient::getTileY(a1[2]) > 14;
  }
  v14 = !v12;
  if ( BattleMode::getInstance() )
  {
    v15 = BattleMode::getInstance();
    OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(v15 + 48));
    v17 = (OwnPlayerIndex & 0x80000000) == 0 && OwnPlayerIndex == *(a1[2] + 60);
  }
  else
  {
    v17 = 1;
  }
  v13 = EffectManager::addEffect(EffectManager, a2, v6, v7, v8, v14, v17, (a1 + 1), 0, 0);
  Effect::setTarget(v13, a3);
  (*(*v13 + 24LL))(v13, 1);
  return v13;
}

//----- (000000000056286C) ----------------------------------------------------
__int64 __fastcall GameObject::playEffectNoLoopDontMirror(__int64 *a1, __int64 a2, int a3)
{
  char v6; // w0
  __int64 v7; // x22
  int v8; // w22
  int v9; // w23
  int v10; // w24
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x25
  __int64 Instance; // x0
  bool v14; // w8
  char v15; // w26
  __int64 v16; // x0
  int OwnPlayerIndex; // w0
  char v18; // w6

  v6 = (*(*a1 + 72))(a1);
  v7 = 0;
  if ( a2 && (v6 & 1) != 0 )
  {
    v8 = LogicGameObjectClient::getX(a1[2]);
    v9 = LogicGameObjectClient::getY(a1[2]);
    v10 = LogicGameObjectClient::getZ(a1[2]);
    RenderSystem = GameObjectSprite::getRenderSystem((a1 + 3));
    EffectManager = RenderSystem::getEffectManager(RenderSystem);
    if ( BattleMode::getInstance() )
    {
      Instance = BattleMode::getInstance();
      v14 = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48)) == *(a1[2] + 64);
    }
    else
    {
      v14 = LogicGameObjectClient::getTileY(a1[2]) > 14;
    }
    v15 = !v14;
    if ( BattleMode::getInstance() )
    {
      v16 = BattleMode::getInstance();
      OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(v16 + 48));
      v18 = (OwnPlayerIndex & 0x80000000) == 0 && OwnPlayerIndex == *(a1[2] + 60);
    }
    else
    {
      v18 = 1;
    }
    v7 = EffectManager::addEffectNoLoop(EffectManager, a2, v8, v9, v10, v15, v18, (a1 + 1), 0, a3);
    Effect::disableMirroring(v7);
  }
  return v7;
}

//----- (000000000059C064) ----------------------------------------------------
__int64 __fastcall GameObject::getLogicGameObjectManager(__int64 a1)
{
  return LogicGameObjectClient::getLogicGameObjectManager(*(a1 + 16));
}

//----- (00000000005C2954) ----------------------------------------------------
__int64 GameObject::isCharacter()
{
  return 0;
}

//----- (00000000005ED520) ----------------------------------------------------
__int64 __fastcall GameObject::playEffectNoLoop(__int64 *a1, __int64 a2, int a3)
{
  char v6; // w0
  int v7; // w22
  int v8; // w23
  int v9; // w24
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x25
  __int64 Instance; // x0
  bool v13; // w8
  char v15; // w26
  __int64 v16; // x0
  int OwnPlayerIndex; // w0
  char v18; // w6

  v6 = (*(*a1 + 72))(a1);
  if ( !a2 || (v6 & 1) == 0 )
    return 0;
  v7 = LogicGameObjectClient::getX(a1[2]);
  v8 = LogicGameObjectClient::getY(a1[2]);
  v9 = LogicGameObjectClient::getZ(a1[2]);
  RenderSystem = GameObjectSprite::getRenderSystem((a1 + 3));
  EffectManager = RenderSystem::getEffectManager(RenderSystem);
  if ( BattleMode::getInstance() )
  {
    Instance = BattleMode::getInstance();
    v13 = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48)) == *(a1[2] + 64);
  }
  else
  {
    v13 = LogicGameObjectClient::getTileY(a1[2]) > 14;
  }
  v15 = !v13;
  if ( BattleMode::getInstance() )
  {
    v16 = BattleMode::getInstance();
    OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(v16 + 48));
    v18 = (OwnPlayerIndex & 0x80000000) == 0 && OwnPlayerIndex == *(a1[2] + 60);
  }
  else
  {
    v18 = 1;
  }
  return EffectManager::addEffectNoLoop(EffectManager, a2, v7, v8, v9, v15, v18, (a1 + 1), 0, a3);
}

//----- (0000000000606AA8) ----------------------------------------------------
__int64 __fastcall GameObject::playEffectDontMirror(__int64 *a1, __int64 a2)
{
  __int64 v2; // x19
  int v4; // w21
  int v5; // w22
  int v6; // w23
  __int64 RenderSystem; // x0
  __int64 EffectManager; // x24
  __int64 Instance; // x0
  bool v10; // w8
  char v11; // w25
  __int64 v12; // x0
  int OwnPlayerIndex; // w0
  char v14; // w6

  v2 = a2;
  if ( a2 )
  {
    if ( ((*(*a1 + 72))(a1) & 1) != 0 )
    {
      v4 = LogicGameObjectClient::getX(a1[2]);
      v5 = LogicGameObjectClient::getY(a1[2]);
      v6 = LogicGameObjectClient::getZ(a1[2]);
      RenderSystem = GameObjectSprite::getRenderSystem((a1 + 3));
      EffectManager = RenderSystem::getEffectManager(RenderSystem);
      if ( BattleMode::getInstance() )
      {
        Instance = BattleMode::getInstance();
        v10 = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48)) == *(a1[2] + 64);
      }
      else
      {
        v10 = LogicGameObjectClient::getTileY(a1[2]) > 14;
      }
      v11 = !v10;
      if ( BattleMode::getInstance() )
      {
        v12 = BattleMode::getInstance();
        OwnPlayerIndex = LogicBattleModeClient::getOwnPlayerIndex(*(v12 + 48));
        v14 = (OwnPlayerIndex & 0x80000000) == 0 && OwnPlayerIndex == *(a1[2] + 60);
      }
      else
      {
        v14 = 1;
      }
      v2 = EffectManager::addEffect(EffectManager, v2, v4, v5, v6, v11, v14, (a1 + 1), 0, 0);
      Effect::disableMirroring(v2);
    }
    else
    {
      return 0;
    }
  }
  return v2;
}

//----- (0000000000608ED4) ----------------------------------------------------
__int64 __fastcall GameObject::getRenderSystem(__int64 a1)
{
  return GameObjectSprite::getRenderSystem(a1 + 24);
}

//----- (00000000006170F0) ----------------------------------------------------
float __fastcall GameObject::getRenderCoordinate(__int64 a1, float *a2, float *a3, float a4, float a5, float a6)
{
  __int64 RenderSystem; // x0

  RenderSystem = GameObjectSprite::getRenderSystem(a1 + 24);
  return RenderSystem::getRenderCoordinate(RenderSystem, a2, a3, a4, a5, a6);
}

//----- (0000000000624A68) ----------------------------------------------------
float __fastcall GameObject::getTileY(__int64 a1)
{
  return GameObjectSprite::getTileY(a1 + 24);
}

//----- (0000000000627718) ----------------------------------------------------
__int64 __fastcall GameObject::setLogic(__int64 result, __int64 a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (0000000000646248) ----------------------------------------------------
__int64 __fastcall GameObject::update(__int64 a1)
{
  int v2; // w21
  int v3; // w22
  int v4; // w23
  __int64 v5; // x19
  int v6; // w8
  __int64 result; // x0
  __int64 v8; // x20
  long double v9; // q0
  long double v10; // q8
  long double v11; // q0

  v2 = *(a1 + 296) + LogicGameObjectClient::getX(*(a1 + 16));
  v3 = *(a1 + 300) + LogicGameObjectClient::getY(*(a1 + 16));
  v4 = LogicGameObjectClient::getZ(*(a1 + 16));
  v5 = a1 + 24;
  GameObjectSprite::setPositionFromLogic(a1 + 24, v2, v3, v4);
  if ( CombatHUD::s_mirrorPlayfield )
    v6 = 1;
  else
    v6 = -1;
  GameObjectSprite::setPositionFromLogic(a1 + 160, v2, v3 + v6, v4);
  result = (*(*a1 + 40LL))(a1);
  if ( result )
  {
    v8 = result;
    *&v9 = GameObjectSprite::getTileX(v5);
    v10 = v9;
    *&v11 = GameObjectSprite::getTileY(v5);
    return (*(*v8 + 288LL))(v8, v10, v11, 0.0);
  }
  return result;
}
// 6462FC: variable 'v9' is possibly undefined
// 646330: variable 'v11' is possibly undefined
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (0000000000691C88) ----------------------------------------------------
__int64 GameObject::getGroundBasis()
{
  return 0;
}

//----- (00000000007B7834) ----------------------------------------------------
__int64 __fastcall GameObject::getGameObjectManager(__int64 a1)
{
  __int64 result; // x0

  result = LogicGameObjectClient::getLogicGameObjectManager(*(a1 + 16));
  if ( result )
    return *(result + 16);
  return result;
}

//----- (00000000007C48C4) ----------------------------------------------------
__int64 __fastcall GameObject::getSpriteForEffectsBase(__int64 a1)
{
  __int64 v1; // x19

  v1 = a1 + 160;
  if ( GameObjectSprite::getMovieClip(a1 + 160) )
    return v1;
  else
    return 0;
}

//----- (00000000007F7EA8) ----------------------------------------------------
__int64 __fastcall GameObject::playSoundIfNotOwnedByPlayer(__int64 result, __int64 a2)
{
  __int64 v3; // x20
  __int64 Instance; // x0

  if ( a2 )
  {
    v3 = result;
    if ( BattleMode::getInstance() )
    {
      Instance = BattleMode::getInstance();
      result = LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48));
      if ( result == *(*(v3 + 16) + 64LL) )
        return result;
      return SoundManager::playSound(SoundManager::sm_pInstance, a2, -1, -1, 1.0, 0.0, 1.0);
    }
    result = LogicGameObjectClient::getTileY(*(v3 + 16));
    if ( result <= 14 )
      return SoundManager::playSound(SoundManager::sm_pInstance, a2, -1, -1, 1.0, 0.0, 1.0);
  }
  return result;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000008A5740) ----------------------------------------------------
__int64 __fastcall GameObject::getGameObjectSprite(__int64 a1)
{
  return a1 + 24;
}

//----- (00000000008BB9E0) ----------------------------------------------------
_QWORD *__usercall GameObject::getRenderBounds@<X0>(__int64 a1@<X0>, float32x2_t *a2@<X8>)
{
  __int64 v4; // x20
  __int64 RenderSystem; // x0
  __int64 v6; // x21
  _QWORD *result; // x0
  __int64 v8; // x0
  unsigned __int64 v9; // d0
  float32x2_t v10[3]; // [xsp+8h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Rect::Rect(a2);
  v4 = a1 + 24;
  RenderSystem = GameObjectSprite::getRenderSystem(a1 + 24);
  DisplayObject::getBounds(a1 + 24, RenderSystem, a2, 0);
  v6 = a1 + 160;
  result = GameObjectSprite::getMovieClip(v6);
  if ( result )
  {
    Rect::Rect(v10);
    v8 = GameObjectSprite::getRenderSystem(v4);
    DisplayObject::getBounds(v6, v8, v10, 0);
    v9 = vmaxnm_f32(v10[1], a2[1]).n64_u64[0];
    a2->n64_u64[0] = vminnm_f32(v10[0], a2->n64_u64[0]).n64_u64[0];
    a2[1].n64_u64[0] = v9;
    return Rect::~Rect(v10);
  }
  return result;
}

//----- (00000000008C79A4) ----------------------------------------------------
__int64 __fastcall GameObject::getSpriteForEffects(__int64 a1)
{
  return a1 + 24;
}

//----- (00000000008F2D0C) ----------------------------------------------------
bool __fastcall GameObject::isOwnedByOwnTeam(__int64 a1)
{
  __int64 Instance; // x0

  if ( !BattleMode::getInstance() )
    return LogicGameObjectClient::getTileY(*(a1 + 16)) > 14;
  Instance = BattleMode::getInstance();
  return LogicBattleModeClient::getOwnPlayerTeam(*(Instance + 48)) == *(*(a1 + 16) + 64LL);
}

//----- (000000000093EBCC) ----------------------------------------------------
__int64 __fastcall GameObject::getGlobalID(__int64 a1)
{
  return *(*(a1 + 16) + 8LL);
}

//----- (00000000009A3CFC) ----------------------------------------------------
double __fastcall GameObject::~GameObject(_OWORD *a1)
{
  __int128 v1; // q0

  *&v1 = off_D49900;
  *(&v1 + 1) = off_D49980;
  *a1 = v1;
  GameObjectSprite::~GameObjectSprite((a1 + 10));
  return GameObjectSprite::~GameObjectSprite(a1 + 24);
}
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);

//----- (0000000000A075C4) ----------------------------------------------------
void __fastcall GameObject::~GameObject(_OWORD *a1)
{
  __int128 v1; // q0

  *&v1 = off_D49900;
  *(&v1 + 1) = off_D49980;
  *a1 = v1;
  GameObjectSprite::~GameObjectSprite((a1 + 10));
  GameObjectSprite::~GameObjectSprite(a1 + 24);
  ___ZdlPv(a1);
}
// D49900: using guessed type void (__fastcall *off_D49900[2])(GameObject *__hidden this);
// D49980: using guessed type void (__fastcall *off_D49980[2])(GameObject *__hidden this);

//----- (0000000000A4C808) ----------------------------------------------------
float GameObject::getAngle()
{
  return 0.0;
}
