//
// Group: LogicSetESportsHubNotificationCommand
// Total functions: 7
//

//----- (00000000002B1AAC) ----------------------------------------------------
void __fastcall LogicSetESportsHubNotificationCommand::LogicSetESportsHubNotificationCommand(__int64 a1, int a2)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D36D98;
  *(a1 + 32) = a2;
}
// D36D98: using guessed type __int64 (__fastcall *off_D36D98)(LogicSetESportsHubNotificationCommand *__hidden this);

//----- (0000000000444904) ----------------------------------------------------
__int64 __fastcall LogicSetESportsHubNotificationCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 v4; // x20
  __int64 v5; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  v4 = Home;
  *(LogicClientHome::getPlayerData(Home) + 408) = *(a1 + 32);
  v5 = LogicClientHome::getChangeListener(v4);
  (*(*v5 + 304LL))(v5, *(a1 + 32));
  return 0;
}

//----- (000000000047B024) ----------------------------------------------------
// Alternative name is '_ZN37LogicSetESportsHubNotificationCommandC1Ev'
void __fastcall LogicSetESportsHubNotificationCommand::LogicSetESportsHubNotificationCommand(__int64 a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D36D98;
  *(a1 + 32) = 0;
}
// D36D98: using guessed type __int64 (__fastcall *off_D36D98)(LogicSetESportsHubNotificationCommand *__hidden this);

//----- (000000000048BA28) ----------------------------------------------------
void __fastcall LogicSetESportsHubNotificationCommand::decode(_DWORD *a1, __int64 a2)
{
  a1[8] = (*(*a2 + 216LL))(a2);
  LogicServerCommand::decode(a1, a2);
}

//----- (00000000005078D8) ----------------------------------------------------
__int64 LogicSetESportsHubNotificationCommand::getCommandType()
{
  return 224;
}

//----- (00000000007FAC7C) ----------------------------------------------------
void __fastcall LogicSetESportsHubNotificationCommand::destruct(__int64 a1)
{
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (0000000000914450) ----------------------------------------------------
__int64 __fastcall LogicSetESportsHubNotificationCommand::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 72LL))(a2, a1[8]);
  return LogicServerCommand::encode(a1, a2);
}
