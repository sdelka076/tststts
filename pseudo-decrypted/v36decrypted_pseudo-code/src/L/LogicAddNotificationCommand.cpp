//
// Group: LogicAddNotificationCommand
// Total functions: 7
//

//----- (0000000000193EE0) ----------------------------------------------------
void __fastcall LogicAddNotificationCommand::destruct(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 32);
  if ( v2 )
  {
    (*(*v2 + 40LL))(v2);
    v3 = *(a1 + 32);
    if ( v3 )
      (*(*v3 + 8LL))(v3);
    *(a1 + 32) = 0;
  }
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (000000000038947C) ----------------------------------------------------
__int64 __fastcall LogicAddNotificationCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  LogicClientHome::addNotification(Home, *(a1 + 32));
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 472LL))(GameListener, *(a1 + 32));
  *(a1 + 32) = 0;
  return 0;
}

//----- (00000000005CE794) ----------------------------------------------------
void __fastcall LogicAddNotificationCommand::decode(__int64 a1, __int64 a2)
{
  int v4; // w0
  __int64 v5; // x0

  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v4 = (*(*a2 + 248LL))(a2);
    v5 = NotificationFactory::create(v4);
    *(a1 + 32) = v5;
    (*(*v5 + 32LL))(v5, a2);
  }
  LogicServerCommand::decode(a1, a2);
}

//----- (000000000063DE04) ----------------------------------------------------
// Alternative name is '_ZN27LogicAddNotificationCommandC1Ev'
void __fastcall LogicAddNotificationCommand::LogicAddNotificationCommand(_QWORD *a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D58128;
  a1[4] = 0;
}
// D58128: using guessed type __int64 (__fastcall *off_D58128)(LogicAddNotificationCommand *__hidden this);

//----- (00000000006645D0) ----------------------------------------------------
__int64 LogicAddNotificationCommand::getCommandType()
{
  return 206;
}

//----- (0000000000701C6C) ----------------------------------------------------
__int64 __fastcall LogicAddNotificationCommand::encode(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  unsigned int v5; // w0

  (*(*a2 + 64LL))(a2, *(a1 + 32) != 0);
  v4 = *(a1 + 32);
  if ( v4 )
  {
    v5 = (*(*v4 + 16LL))(v4);
    (*(*a2 + 128LL))(a2, v5);
    (*(**(a1 + 32) + 24LL))(*(a1 + 32), a2);
  }
  return LogicServerCommand::encode(a1, a2);
}

//----- (0000000000947E4C) ----------------------------------------------------
// Alternative name is '_ZN27LogicAddNotificationCommandC1EP16BaseNotification'
void __fastcall LogicAddNotificationCommand::LogicAddNotificationCommand(_QWORD *a1, __int64 a2)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D58128;
  a1[4] = a2;
}
// D58128: using guessed type __int64 (__fastcall *off_D58128)(LogicAddNotificationCommand *__hidden this);
