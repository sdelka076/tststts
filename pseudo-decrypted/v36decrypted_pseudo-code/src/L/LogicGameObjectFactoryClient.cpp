//
// Group: LogicGameObjectFactoryClient
// Total functions: 2
//

//----- (000000000088B7C0) ----------------------------------------------------
__int64 __fastcall LogicGameObjectFactoryClient::createGameObjectByData(__int64 a1)
{
  __int64 v2; // x20
  int v4; // [xsp+0h] [xbp-40h]
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( LogicData::getDataType(a1) )
  {
    case 6u:
      v2 = ___Znwm(0x80u);
      LogicProjectileClient::LogicProjectileClient(v2, a1);
      break;
    case 0x10u:
      v2 = ___Znwm(0x170u);
      LogicCharacterClient::LogicCharacterClient(v2, a1);
      break;
    case 0x11u:
      v2 = ___Znwm(0x60u);
      LogicAreaEffectClient::LogicAreaEffectClient(v2, a1);
      break;
    case 0x12u:
      v2 = ___Znwm(0x78u);
      LogicItemClient::LogicItemClient(v2, a1);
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
// 88B87C: variable 'v4' is possibly undefined

//----- (0000000000928270) ----------------------------------------------------
__int64 __fastcall LogicGameObjectFactoryClient::createGameObjectByClassID(__int64 a1, int a2)
{
  __int64 GameObjectByData; // x19
  int v5; // [xsp+0h] [xbp-40h]
  _QWORD v6[3]; // [xsp+8h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  GameObjectByData = LogicGameObjectFactoryClient::createGameObjectByData(a1);
  if ( (*(*GameObjectByData + 40LL))(GameObjectByData) != a2 )
  {
    (*(*GameObjectByData + 40LL))(GameObjectByData);
    String::format(v6, "Created invalid object %d, %d", v5);
    Debugger::error(v6);
    String::~String(v6);
  }
  return GameObjectByData;
}
// 9282D4: variable 'v5' is possibly undefined
