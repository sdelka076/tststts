//
// Group: LogicGameObjectFactoryServer
// Total functions: 2
//

//----- (000000000074DC78) ----------------------------------------------------
__int64 __fastcall LogicGameObjectFactoryServer::createGameObjectByData(__int64 a1)
{
  __int64 v2; // x20
  int v4; // [xsp+0h] [xbp-40h]
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( LogicData::getDataType(a1) )
  {
    case 6u:
      v2 = ___Znwm(0x218u);
      LogicProjectileServer::LogicProjectileServer(v2, a1);
      break;
    case 0x10u:
      v2 = ___Znwm(0x568u);
      LogicCharacterServer::LogicCharacterServer(v2, a1);
      break;
    case 0x11u:
      v2 = ___Znwm(0x118u);
      LogicAreaEffectServer::LogicAreaEffectServer(v2, a1);
      break;
    case 0x12u:
      v2 = ___Znwm(0x100u);
      LogicItemServer::LogicItemServer(v2, a1);
      break;
    default:
      String::format(v5, "createGameObjectByData invalid type %d", v4);
      Debugger::error(v5);
      String::~String(v5);
      v2 = 0;
      break;
  }
  return v2;
}
// 74DD34: variable 'v4' is possibly undefined

//----- (000000000087006C) ----------------------------------------------------
__int64 __fastcall LogicGameObjectFactoryServer::createGameObjectByClassID(__int64 a1, int a2)
{
  __int64 GameObjectByData; // x19
  int v5; // [xsp+0h] [xbp-40h]
  _QWORD v6[3]; // [xsp+8h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameObjectByData = LogicGameObjectFactoryServer::createGameObjectByData(a1);
  if ( (*(*GameObjectByData + 64LL))(GameObjectByData) != a2 )
  {
    (*(*GameObjectByData + 64LL))(GameObjectByData);
    String::format(v6, "Created invalid object %d, %d", v5);
    Debugger::error(v6);
    String::~String(v6);
  }
  return GameObjectByData;
}
// 8700D0: variable 'v5' is possibly undefined
