//
// Group: LogicTeamChatMuteStateChangedCommand
// Total functions: 7
//

//----- (00000000003A49D8) ----------------------------------------------------
void __fastcall LogicTeamChatMuteStateChangedCommand::decode(__int64 a1, __int64 a2)
{
  *(a1 + 32) = (*(*a2 + 208LL))(a2) & 1;
  LogicServerCommand::decode(a1, a2);
}

//----- (000000000045B3EC) ----------------------------------------------------
// Alternative name is '_ZN36LogicTeamChatMuteStateChangedCommandC1Ev'
void __fastcall LogicTeamChatMuteStateChangedCommand::LogicTeamChatMuteStateChangedCommand(__int64 a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D2A558;
  *(a1 + 32) = 0;
}
// D2A558: using guessed type __int64 (__fastcall *off_D2A558)(LogicTeamChatMuteStateChangedCommand *__hidden this);

//----- (0000000000640EA0) ----------------------------------------------------
// Alternative name is '_ZN36LogicTeamChatMuteStateChangedCommandC1Eb'
void __fastcall LogicTeamChatMuteStateChangedCommand::LogicTeamChatMuteStateChangedCommand(__int64 a1, char a2)
{
  char v3; // w20

  v3 = a2 & 1;
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D2A558;
  *(a1 + 32) = v3;
}
// D2A558: using guessed type __int64 (__fastcall *off_D2A558)(LogicTeamChatMuteStateChangedCommand *__hidden this);

//----- (00000000006D4CE4) ----------------------------------------------------
__int64 __fastcall LogicTeamChatMuteStateChangedCommand::execute(__int64 a1, __int64 a2)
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
    LogicDailyData::removeIntValue(PlayerData, 17);
    if ( v6 )
      LogicDailyData::addIntValue(v7, 17, 1);
  }
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 592LL))(GameListener);
  return 0;
}

//----- (00000000006E1BFC) ----------------------------------------------------
void __fastcall LogicTeamChatMuteStateChangedCommand::destruct(__int64 a1)
{
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (00000000008770DC) ----------------------------------------------------
__int64 __fastcall LogicTeamChatMuteStateChangedCommand::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 64LL))(a2, *(a1 + 32));
  return LogicServerCommand::encode(a1, a2);
}

//----- (00000000008E5E38) ----------------------------------------------------
__int64 LogicTeamChatMuteStateChangedCommand::getCommandType()
{
  return 221;
}
