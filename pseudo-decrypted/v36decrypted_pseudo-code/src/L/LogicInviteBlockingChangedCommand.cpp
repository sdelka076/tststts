//
// Group: LogicInviteBlockingChangedCommand
// Total functions: 7
//

//----- (0000000000390BD4) ----------------------------------------------------
__int64 LogicInviteBlockingChangedCommand::getCommandType()
{
  return 213;
}

//----- (000000000058BBF8) ----------------------------------------------------
void __fastcall LogicInviteBlockingChangedCommand::decode(__int64 a1, __int64 a2)
{
  *(a1 + 32) = (*(*a2 + 208LL))(a2) & 1;
  LogicServerCommand::decode(a1, a2);
}

//----- (00000000005EC9D4) ----------------------------------------------------
// Alternative name is '_ZN33LogicInviteBlockingChangedCommandC1Eb'
void __fastcall LogicInviteBlockingChangedCommand::LogicInviteBlockingChangedCommand(__int64 a1, char a2)
{
  char v3; // w20

  v3 = a2 & 1;
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D27B98;
  *(a1 + 32) = v3;
}
// D27B98: using guessed type __int64 (__fastcall *off_D27B98)(LogicInviteBlockingChangedCommand *__hidden this);

//----- (00000000007B6E0C) ----------------------------------------------------
// Alternative name is '_ZN33LogicInviteBlockingChangedCommandC1Ev'
void __fastcall LogicInviteBlockingChangedCommand::LogicInviteBlockingChangedCommand(__int64 a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D27B98;
  *(a1 + 32) = 0;
}
// D27B98: using guessed type __int64 (__fastcall *off_D27B98)(LogicInviteBlockingChangedCommand *__hidden this);

//----- (00000000007CB248) ----------------------------------------------------
void __fastcall LogicInviteBlockingChangedCommand::destruct(__int64 a1)
{
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (000000000086D36C) ----------------------------------------------------
__int64 __fastcall LogicInviteBlockingChangedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  int v6; // w21
  __int64 v7; // x20
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( Home )
  {
    PlayerData = LogicClientHome::getPlayerData(Home);
    v6 = *(a1 + 32);
    v7 = PlayerData;
    LogicDailyData::removeIntValue(PlayerData, 7);
    if ( v6 )
      LogicDailyData::addIntValue(v7, 7, 1);
  }
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 584LL))(GameListener);
  return 0;
}

//----- (000000000089360C) ----------------------------------------------------
__int64 __fastcall LogicInviteBlockingChangedCommand::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 64LL))(a2, *(a1 + 32));
  return LogicServerCommand::encode(a1, a2);
}
