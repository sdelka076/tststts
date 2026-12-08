//
// Group: LogicRankedSeasonChangedCommand
// Total functions: 7
//

//----- (00000000003AADBC) ----------------------------------------------------
__int64 __fastcall LogicRankedSeasonChangedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  PlayerData = LogicClientHome::getPlayerData(Home);
  LogicDailyData::setLatestPlayerRankedSeasonData(PlayerData, *(a1 + 32));
  *(a1 + 32) = 0;
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 208LL))(GameListener);
  return 0;
}

//----- (00000000005096B0) ----------------------------------------------------
// Alternative name is '_ZN31LogicRankedSeasonChangedCommandC1Ev'
void __fastcall LogicRankedSeasonChangedCommand::LogicRankedSeasonChangedCommand(_QWORD *a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D50328;
  a1[4] = 0;
}
// D50328: using guessed type __int64 (__fastcall *off_D50328)(LogicRankedSeasonChangedCommand *__hidden this);

//----- (0000000000662E00) ----------------------------------------------------
void __fastcall LogicRankedSeasonChangedCommand::decode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  LogicServerCommand::decode(a1, a2);
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v4 = ___Znwm(0x48u);
    LogicPlayerRankedSeasonData::LogicPlayerRankedSeasonData(v4);
    *(a1 + 32) = v4;
    LogicPlayerRankedSeasonData::decode(v4, a2);
  }
}

//----- (00000000006B3750) ----------------------------------------------------
__int64 __fastcall LogicRankedSeasonChangedCommand::destruct(__int64 a1)
{
  __int64 result; // x0
  long double v3; // q0

  LogicServerCommand::destruct(a1);
  result = *(a1 + 32);
  if ( result )
  {
    v3 = LogicPlayerRankedSeasonData::destruct(result);
    result = *(a1 + 32);
    if ( result )
      result = (*(*result + 8LL))(result, v3);
    *(a1 + 32) = 0;
  }
  *(a1 + 32) = 0;
  return result;
}

//----- (00000000007338D0) ----------------------------------------------------
// Alternative name is '_ZN31LogicRankedSeasonChangedCommandC1EP27LogicPlayerRankedSeasonData'
void __fastcall LogicRankedSeasonChangedCommand::LogicRankedSeasonChangedCommand(_QWORD *a1, __int64 a2)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D50328;
  a1[4] = a2;
}
// D50328: using guessed type __int64 (__fastcall *off_D50328)(LogicRankedSeasonChangedCommand *__hidden this);

//----- (000000000085BD68) ----------------------------------------------------
__int64 __fastcall LogicRankedSeasonChangedCommand::encode(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64); // x2

  LogicServerCommand::encode(a1, a2);
  v4 = *(*a2 + 64LL);
  if ( !*(a1 + 32) )
    return v4(a2, 0);
  v4(a2, 1);
  return LogicPlayerRankedSeasonData::encode(*(a1 + 32), a2);
}

//----- (000000000098C570) ----------------------------------------------------
__int64 LogicRankedSeasonChangedCommand::getCommandType()
{
  return 222;
}
