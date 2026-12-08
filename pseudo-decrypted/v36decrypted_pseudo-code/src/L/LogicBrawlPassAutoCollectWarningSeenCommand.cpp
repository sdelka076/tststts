//
// Group: LogicBrawlPassAutoCollectWarningSeenCommand
// Total functions: 7
//

//----- (000000000032A82C) ----------------------------------------------------
void __fastcall LogicBrawlPassAutoCollectWarningSeenCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = 0;
}

//----- (0000000000506794) ----------------------------------------------------
bool __fastcall LogicBrawlPassAutoCollectWarningSeenCommand::canExecute(__int64 a1, int a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0

  if ( !a1 || !LogicHomeMode::getPlayerAvatar(a1) || !LogicHomeMode::getHome(a1) )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  return LogicDailyData::getBrawlPassSeasonData(PlayerData, a2) == 0;
}

//----- (0000000000522A28) ----------------------------------------------------
__int64 __fastcall LogicBrawlPassAutoCollectWarningSeenCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = (*(*a2 + 248LL))(a2);
  a1[7] = result;
  return result;
}

//----- (0000000000590A78) ----------------------------------------------------
__int64 LogicBrawlPassAutoCollectWarningSeenCommand::getCommandType()
{
  return 539;
}

//----- (00000000005EEE08) ----------------------------------------------------
__int64 __fastcall LogicBrawlPassAutoCollectWarningSeenCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  return (*(*a2 + 128LL))(a2, a1[7]);
}

//----- (0000000000893AA0) ----------------------------------------------------
// Alternative name is '_ZN43LogicBrawlPassAutoCollectWarningSeenCommandC1Ei'
void __fastcall LogicBrawlPassAutoCollectWarningSeenCommand::LogicBrawlPassAutoCollectWarningSeenCommand(
        __int64 a1,
        int a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D704C0;
  *(a1 + 28) = a2;
}
// D704C0: using guessed type __int64 (__fastcall *off_D704C0)(LogicBrawlPassAutoCollectWarningSeenCommand *__hidden this);

//----- (00000000008EB53C) ----------------------------------------------------
__int64 __fastcall LogicBrawlPassAutoCollectWarningSeenCommand::execute(__int64 a1, __int64 a2)
{
  int v2; // w21
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  if ( a2 )
  {
    v2 = *(a1 + 28);
    if ( LogicHomeMode::getPlayerAvatar(a2) )
    {
      if ( LogicHomeMode::getHome(a2) )
      {
        Home = LogicHomeMode::getHome(a2);
        PlayerData = LogicClientHome::getPlayerData(Home);
        if ( LogicDailyData::getBrawlPassSeasonData(PlayerData, v2) )
        {
          v7 = LogicHomeMode::getHome(a2);
          v8 = LogicHomeMode::getHome(a2);
          v9 = LogicClientHome::getPlayerData(v8);
          *(LogicDailyData::getBrawlPassSeasonData(v9, *(a1 + 28)) + 32) = 1;
          v10 = LogicClientHome::getChangeListener(v7);
          (*(*v10 + 280LL))(v10, *(a1 + 28));
        }
      }
    }
  }
  return 0;
}
