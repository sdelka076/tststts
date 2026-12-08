//
// Group: LogicQuestsSeenCommand
// Total functions: 4
//

//----- (0000000000429280) ----------------------------------------------------
__int64 LogicQuestsSeenCommand::canExecute()
{
  return 1;
}

//----- (0000000000869AF0) ----------------------------------------------------
__int64 LogicQuestsSeenCommand::getCommandType()
{
  return 533;
}

//----- (000000000089DE80) ----------------------------------------------------
__int64 __fastcall LogicQuestsSeenCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 PlayerAvatar; // x0
  __int64 v6; // x0

  Home = LogicHomeMode::getHome(a2);
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( (LogicQuests::markViewed(*(PlayerData + 384)) & 1) != 0 )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    v6 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    (*(*v6 + 232LL))(v6);
  }
  return 0;
}

//----- (000000000090BB14) ----------------------------------------------------
// Alternative name is '_ZN22LogicQuestsSeenCommandC1Ev'
void __fastcall LogicQuestsSeenCommand::LogicQuestsSeenCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D44280;
}
// D44280: using guessed type __int64 (__fastcall *off_D44280)(LogicQuestsSeenCommand *__hidden this);
