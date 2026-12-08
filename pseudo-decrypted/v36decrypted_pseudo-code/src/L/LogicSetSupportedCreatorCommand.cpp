//
// Group: LogicSetSupportedCreatorCommand
// Total functions: 7
//

//----- (0000000000286A98) ----------------------------------------------------
__int64 __fastcall LogicSetSupportedCreatorCommand::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 64LL))(a2, *(a1 + 32) != 0);
  if ( *(a1 + 32) )
    (*(*a2 + 56LL))(a2);
  return LogicServerCommand::encode(a1, a2);
}

//----- (00000000002C5E5C) ----------------------------------------------------
// Alternative name is '_ZN31LogicSetSupportedCreatorCommandC1EP6String'
void __fastcall LogicSetSupportedCreatorCommand::LogicSetSupportedCreatorCommand(_QWORD *a1, __int64 a2)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D47F08;
  a1[4] = a2;
}
// D47F08: using guessed type __int64 (__fastcall *off_D47F08)(LogicSetSupportedCreatorCommand *__hidden this);

//----- (0000000000503BC4) ----------------------------------------------------
void __fastcall LogicSetSupportedCreatorCommand::decode(__int64 a1, __int64 a2)
{
  void *v2; // x21

  v2 = *(a1 + 32);
  if ( v2 )
  {
    String::~String(*(a1 + 32));
    ___ZdlPv(v2);
  }
  *(a1 + 32) = 0;
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
    *(a1 + 32) = (*(*a2 + 176LL))(a2, 900000);
  LogicServerCommand::decode(a1, a2);
}

//----- (00000000005E8B60) ----------------------------------------------------
__int64 LogicSetSupportedCreatorCommand::getCommandType()
{
  return 215;
}

//----- (00000000006ECBD0) ----------------------------------------------------
// Alternative name is '_ZN31LogicSetSupportedCreatorCommandC1Ev'
void __fastcall LogicSetSupportedCreatorCommand::LogicSetSupportedCreatorCommand(_QWORD *a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D47F08;
  a1[4] = 0;
}
// D47F08: using guessed type __int64 (__fastcall *off_D47F08)(LogicSetSupportedCreatorCommand *__hidden this);

//----- (00000000007F04F8) ----------------------------------------------------
__int64 __fastcall LogicSetSupportedCreatorCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  void *v6; // x22
  __int64 v7; // x23
  __int64 v8; // x21
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  PlayerData = LogicClientHome::getPlayerData(Home);
  v6 = *(PlayerData + 312);
  v7 = *(a1 + 32);
  v8 = PlayerData;
  if ( v6 )
  {
    String::~String(*(PlayerData + 312));
    ___ZdlPv(v6);
  }
  *(v8 + 312) = v7;
  *(a1 + 32) = 0;
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 600LL))(GameListener);
  return 0;
}

//----- (00000000008C3124) ----------------------------------------------------
void __fastcall LogicSetSupportedCreatorCommand::destruct(__int64 a1)
{
  void *v1; // x20

  v1 = *(a1 + 32);
  if ( v1 )
  {
    String::~String(*(a1 + 32));
    ___ZdlPv(v1);
  }
  *(a1 + 32) = 0;
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}
