//
// Group: LogicIAPChangedCommand
// Total functions: 7
//

//----- (00000000003EF7D4) ----------------------------------------------------
__int64 __fastcall LogicIAPChangedCommand::encode(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x0

  (*(*a2 + 128LL))(a2, *(a1 + 32));
  (*(*a2 + 64LL))(a2, *(a1 + 40) != 0);
  v4 = *(a1 + 40);
  if ( v4 )
    TimedOffer::encode(v4, a2);
  return LogicServerCommand::encode(a1, a2);
}

//----- (000000000040C93C) ----------------------------------------------------
__int64 __fastcall LogicIAPChangedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  int v5; // w8
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 PlayerData; // x0
  __int64 v10; // x1
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  v5 = *(a1 + 32);
  if ( v5 == 2 )
  {
    PlayerData = LogicClientHome::getPlayerData(Home);
    v10 = *(a1 + 40);
    *(a1 + 40) = 0;
    LogicDailyData::setSeasonalOffer(PlayerData, v10);
  }
  else if ( v5 == 1 )
  {
    v6 = LogicClientHome::getPlayerData(Home);
    v7 = *(a1 + 40);
    *(a1 + 40) = 0;
    LogicDailyData::setStarterPack(v6, v7);
  }
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 264LL))(GameListener, *(a1 + 32));
  return 0;
}

//----- (000000000047A258) ----------------------------------------------------
__int64 LogicIAPChangedCommand::getCommandType()
{
  return 210;
}

//----- (0000000000582EEC) ----------------------------------------------------
void __fastcall LogicIAPChangedCommand::decode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v4 = ___Znwm(0x10u);
    TimedOffer::TimedOffer(v4, a2);
    *(a1 + 40) = v4;
  }
  LogicServerCommand::decode(a1, a2);
}

//----- (000000000058E804) ----------------------------------------------------
void __fastcall LogicIAPChangedCommand::destruct(__int64 a1)
{
  _QWORD *v2; // x0
  void *v3; // x0

  v2 = *(a1 + 40);
  if ( v2 )
  {
    TimedOffer::destruct(v2);
    v3 = *(a1 + 40);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 40) = 0;
  }
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
}

//----- (00000000005DEC98) ----------------------------------------------------
// Alternative name is '_ZN22LogicIAPChangedCommandC1EiP10TimedOffer'
void __fastcall LogicIAPChangedCommand::LogicIAPChangedCommand(__int64 a1, int a2, __int64 a3)
{
  LogicServerCommand::LogicServerCommand(a1);
  *(a1 + 32) = a2;
  *a1 = &off_D642B8;
  *(a1 + 40) = a3;
}
// D642B8: using guessed type __int64 (__fastcall *off_D642B8)(LogicIAPChangedCommand *__hidden this);

//----- (00000000008C0434) ----------------------------------------------------
// Alternative name is '_ZN22LogicIAPChangedCommandC1Ev'
void __fastcall LogicIAPChangedCommand::LogicIAPChangedCommand(__int64 a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *(a1 + 32) = 0;
  *a1 = &off_D642B8;
  *(a1 + 40) = 0;
}
// D642B8: using guessed type __int64 (__fastcall *off_D642B8)(LogicIAPChangedCommand *__hidden this);
