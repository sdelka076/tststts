//
// Group: DebugCommandMessage
// Total functions: 9
//

//----- (00000000001A1770) ----------------------------------------------------
__int64 DebugCommandMessage::getMessageType()
{
  return 14178;
}

//----- (00000000002C486C) ----------------------------------------------------
void __fastcall DebugCommandMessage::execute(__int64 a1, _QWORD *a2)
{
  __int64 Player; // x22
  LogicCharacterServer *GameObjectByID; // x0
  __int64 v6; // x20
  int v7; // w8
  __int64 v8; // x0
  int v9; // w2
  int v10; // w1
  __int64 v11; // x0
  int v12; // w19
  int v13; // w0
  __int64 GameObjects; // x0
  __int64 v15; // x21
  _QWORD *v16; // x19
  __int64 i; // x22
  __int64 v18; // x20
  int v19; // w0
  __int64 v20; // x0
  __int64 v21; // x24
  _QWORD *v22; // x20
  __int64 j; // x25
  _DWORD *v24; // x21
  int v25; // w22
  int v26; // w23
  int v27; // w0
  unsigned int v28; // w1
  __int64 v29; // x19
  int v30; // w19
  int v31; // w0
  float v32; // s0
  __int64 v33; // x0
  __int64 v34; // x21
  _QWORD *v35; // x20
  __int64 v36; // x22
  _DWORD *v37; // x19
  __int64 CharacterData; // x0
  int v39; // w8
  __int64 v40; // [xsp+28h] [xbp-58h]

  if ( a2 )
  {
    Player = LogicBattleModeServer::getPlayer(a2, *(a1 + 136));
    GameObjectByID = LogicGameObjectManagerServer::getGameObjectByID(*a2, *(Player + 16));
    v6 = GameObjectByID;
    switch ( *(a1 + 132) )
    {
      case 0x1F:
        v7 = *(a2 + 898);
        *(a2 + 898) = v7 ^ 1;
        if ( !v7 )
          LogicBattleModeServer::stopAI(a2);
        return;
      case 0x20:
        v8 = LogicBattleModeServer::getPlayer(a2, *(a1 + 136));
        LogicPlayer::chargeUlti(v8, 1000, 0, 0, 0);
        return;
      case 0x23:
        v9 = *(a1 + 136);
        v10 = 1;
        goto LABEL_8;
      case 0x24:
        v9 = *(a1 + 136);
        v10 = -1;
LABEL_8:
        v11 = a2;
        goto LABEL_43;
      case 0x28:
        if ( GameObjectByID )
        {
          v12 = LogicGameObjectServer::getX(GameObjectByID);
          v13 = LogicGameObjectServer::getY(v6);
          LogicCharacterServer::causeDamage(v6, -1, 500, 0, 0, 1, v12, v13, 0, 0, 0, 1, 1, 0);
        }
        return;
      case 0x31:
        if ( *(a2 + 59) == 8 )
        {
          GameObjects = LogicGameObjectManagerServer::getGameObjects(*a2);
          v15 = *(GameObjects + 12);
          if ( v15 >= 1 )
          {
            v16 = GameObjects;
            for ( i = 0; i != v15; ++i )
            {
              v18 = *(*v16 + 8 * i);
              if ( !(*(*v18 + 64LL))(v18) )
                LogicCharacterServer::getCharacterData(v18);
            }
          }
        }
        return;
      case 0x32:
        v19 = *(a2 + 59);
        if ( v19 == 8 )
        {
          v20 = LogicGameObjectManagerServer::getGameObjects(*a2);
          v21 = *(v20 + 12);
          if ( v21 >= 1 )
          {
            v22 = v20;
            for ( j = 0; j != v21; ++j )
            {
              v24 = *(*v22 + 8 * j);
              if ( !(*(*v24 + 64LL))(v24) && v24[16] == 1 )
              {
                v25 = v24[44];
                v26 = LogicGameObjectServer::getX(v24);
                v27 = LogicGameObjectServer::getY(v24);
                LogicCharacterServer::causeDamage(v24, -1, v25, 0, 0, 0, v26, v27, 0, 0, 0, 1, 1, 0);
              }
            }
          }
          *(a2 + 40) = 999999;
        }
        else if ( (LogicGameModeUtil::isTypeOfBossFight(v19) & 1) != 0 )
        {
          v33 = LogicGameObjectManagerServer::getGameObjects(*a2);
          v34 = *(v33 + 12);
          if ( v34 >= 1 )
          {
            v35 = v33;
            v36 = 0;
            while ( 1 )
            {
              v37 = *(*v35 + 8 * v36);
              if ( !(*(*v37 + 64LL))(v37) )
              {
                CharacterData = LogicCharacterServer::getCharacterData(v37);
                if ( (LogicCharacterData::isBoss(CharacterData) & 1) != 0 )
                  break;
              }
              if ( v34 == ++v36 )
                return;
            }
            v39 = v37[106];
            if ( v39 < 0 )
            {
              switch ( v39 )
              {
                case -6000:
                  v37[106] = -8000;
                  break;
                case -4000:
                  v37[106] = -6000;
                  break;
                case -2000:
                  v37[106] = -4000;
                  break;
              }
            }
            else
            {
              v37[106] = -2000;
            }
          }
        }
        break;
      case 0x41:
        if ( GameObjectByID )
          LogicCharacterServer::giveSpeedFasterBuff(GameObjectByID, 400, 60, 1);
        return;
      case 0x42:
        if ( GameObjectByID )
          LogicCharacterServer::giveSpeedSlowerBuff(GameObjectByID, 400, 60);
        return;
      case 0x43:
        v28 = 1;
        goto LABEL_41;
      case 0x44:
        v28 = 3;
        goto LABEL_41;
      case 0x45:
        v28 = 2;
        goto LABEL_41;
      case 0x46:
        v28 = 4;
        goto LABEL_41;
      case 0x47:
        v28 = 5;
        goto LABEL_41;
      case 0x4F:
        v28 = 9;
        goto LABEL_41;
      case 0x50:
        v28 = 10;
        goto LABEL_41;
      case 0x55:
        v28 = 11;
        goto LABEL_41;
      case 0x56:
        v29 = *(Player + 264);
        if ( v29 )
        {
          *(v29 + 8) = LogicAccessoryData::getChargeCount(*v29);
          *(*(Player + 264) + 12LL) = 0;
        }
        return;
      case 0x59:
        if ( GameObjectByID )
        {
          v30 = LogicGameObjectServer::getX(GameObjectByID) + 100;
          v31 = LogicGameObjectServer::getY(v6);
          LODWORD(v40) = 0;
          LogicCharacterServer::triggerPushback(v6, v30, v31, 100, 1, 0, 0, 0, 0, 0, 0, 0, 0, v40, 0);
        }
        return;
      case 0x68:
        v28 = 12;
LABEL_41:
        LogicBattleModeServer::addEventModifier(a2, v28);
        return;
      case 0x6B:
        v9 = *(a1 + 136);
        v11 = a2;
        v10 = 0;
LABEL_43:
        LogicBattleModeServer::debugForceEndGame(v11, v10, v9);
        return;
      case 0x6D:
        v32 = *(a2 + 20) + 10.0;
        *(a2 + 229) += 200;
        *(a2 + 20) = v32;
        return;
      default:
        return;
    }
  }
}
// 2C4BE8: variable 'v40' is possibly undefined
// 1CDC00: using guessed type _QWORD LogicCharacterServer::giveSpeedFasterBuff(LogicCharacterServer *__hidden this, int, int, bool);
// 35C0E8: using guessed type _QWORD LogicCharacterServer::giveSpeedSlowerBuff(LogicCharacterServer *__hidden this, int, int);
// 471BA0: using guessed type __int64 __fastcall LogicGameObjectManagerServer::getGameObjects(_QWORD);
// 7E32DC: using guessed type __int64 __fastcall LogicCharacterServer::getCharacterData(_QWORD);

//----- (00000000002C5E18) ----------------------------------------------------
// Alternative name is '_ZN19DebugCommandMessageC1Ev'
__int64 __fastcall DebugCommandMessage::DebugCommandMessage(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D46C10;
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  return result;
}
// D46C10: using guessed type void (__fastcall *off_D46C10[2])(PiranhaMessage *__hidden this);

//----- (00000000004648B4) ----------------------------------------------------
void __fastcall DebugCommandMessage::encode(__int64 a1)
{
  PiranhaMessage::encode();
  ByteStream::writeInt(a1 + 16, *(a1 + 132));
  ByteStream::writeInt(a1 + 16, *(a1 + 136));
}

//----- (0000000000694D30) ----------------------------------------------------
__int64 DebugCommandMessage::getServiceNodeType()
{
  return 27;
}

//----- (00000000007CBA24) ----------------------------------------------------
__int64 __fastcall DebugCommandMessage::decode(PiranhaMessage *a1)
{
  __int64 result; // x0

  PiranhaMessage::decode(a1);
  *(a1 + 33) = ByteStream::readInt(a1 + 16);
  result = ByteStream::readInt(a1 + 16);
  *(a1 + 34) = result;
  return result;
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (000000000085BAD8) ----------------------------------------------------
__int64 __fastcall DebugCommandMessage::setData(__int64 result, int a2, int a3)
{
  *(result + 132) = a2;
  *(result + 136) = a3;
  return result;
}

//----- (00000000008C6744) ----------------------------------------------------
__int64 __fastcall DebugCommandMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  result = PiranhaMessage::destruct(a1);
  *(a1 + 132) = 0;
  *(a1 + 136) = 0;
  return result;
}

//----- (00000000009C21BC) ----------------------------------------------------
void __fastcall DebugCommandMessage::~DebugCommandMessage(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
