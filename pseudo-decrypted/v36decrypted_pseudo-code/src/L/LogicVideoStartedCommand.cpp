//
// Group: LogicVideoStartedCommand
// Total functions: 7
//

//----- (00000000001BE5B4) ----------------------------------------------------
__int64 __fastcall LogicVideoStartedCommand::canExecute(__int64 a1, int a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0

  if ( a1 && LogicHomeMode::getHome(a1) )
  {
    if ( a2 == 1 )
    {
      Home = LogicHomeMode::getHome(a1);
      PlayerData = LogicClientHome::getPlayerData(Home);
      if ( (LogicDailyData::shopHasAdOffer(PlayerData) & 1) != 0 )
        return 0;
    }
    else if ( a2 || *(LogicHomeMode::getHome(a1) + 64) && *(*(LogicHomeMode::getHome(a1) + 64) + 12LL) )
    {
      return 0;
    }
  }
  return 1;
}

//----- (000000000024872C) ----------------------------------------------------
void __fastcall LogicVideoStartedCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = -1;
}

//----- (00000000002814CC) ----------------------------------------------------
__int64 __fastcall LogicVideoStartedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0

  if ( LogicVideoStartedCommand::canExecute(a2, *(a1 + 28)) )
    return 0xFFFFFFFFLL;
  Home = LogicHomeMode::getHome(a2);
  LogicClientHome::setVideoAdStarted(Home, *(a1 + 28));
  return 0;
}

//----- (0000000000701DEC) ----------------------------------------------------
__int64 LogicVideoStartedCommand::getCommandType()
{
  return 524;
}

//----- (0000000000956480) ----------------------------------------------------
// Alternative name is '_ZN24LogicVideoStartedCommandC1Ei'
void __fastcall LogicVideoStartedCommand::LogicVideoStartedCommand(__int64 a1, int a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D407A8;
  *(a1 + 28) = a2;
}
// D407A8: using guessed type __int64 (__fastcall *off_D407A8)(LogicVideoStartedCommand *__hidden this);

//----- (00000000009791F8) ----------------------------------------------------
__int64 __fastcall LogicVideoStartedCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = (*(*a2 + 248LL))(a2);
  a1[7] = result;
  return result;
}

//----- (000000000097B9DC) ----------------------------------------------------
__int64 __fastcall LogicVideoStartedCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  return (*(*a2 + 128LL))(a2, a1[7]);
}
