//
// Group: LogicClearESportsHubNotificationCommand
// Total functions: 3
//

//----- (000000000070D248) ----------------------------------------------------
__int64 __fastcall LogicClearESportsHubNotificationCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 v3; // x19
  __int64 v4; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  v3 = Home;
  *(LogicClientHome::getPlayerData(Home) + 408) = 0;
  v4 = LogicClientHome::getChangeListener(v3);
  (*(*v4 + 304LL))(v4, 0);
  return 0;
}

//----- (000000000072E53C) ----------------------------------------------------
__int64 LogicClearESportsHubNotificationCommand::getCommandType()
{
  return 541;
}

//----- (000000000090C9C8) ----------------------------------------------------
// Alternative name is '_ZN39LogicClearESportsHubNotificationCommandC1Ev'
void __fastcall LogicClearESportsHubNotificationCommand::LogicClearESportsHubNotificationCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D53328;
}
// D53328: using guessed type __int64 (__fastcall *off_D53328)(LogicClearESportsHubNotificationCommand *__hidden this);
