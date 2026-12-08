//
// Group: LogicClaimDailyRewardCommand
// Total functions: 8
//

//----- (00000000001AD7D4) ----------------------------------------------------
__int64 LogicClaimDailyRewardCommand::getCommandType()
{
  return 503;
}

//----- (000000000023AE18) ----------------------------------------------------
// Alternative name is '_ZN28LogicClaimDailyRewardCommandC1Eii'
void __fastcall LogicClaimDailyRewardCommand::LogicClaimDailyRewardCommand(__int64 a1, int a2, int a3)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D5D6D8;
  *(a1 + 28) = a2;
  *(a1 + 32) = a3;
}
// D5D6D8: using guessed type __int64 (__fastcall *off_D5D6D8)(LogicClaimDailyRewardCommand *__hidden this);

//----- (000000000023B2D8) ----------------------------------------------------
__int64 __fastcall LogicClaimDailyRewardCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x23
  __int64 Home; // x22
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  int v8; // w8
  unsigned int *v9; // x21
  int v10; // w24
  __int64 PlayerData; // x0
  unsigned int CurrentBrawlPassSeason; // w25
  __int64 v13; // x0
  _DWORD *BrawlPassSeasonData; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 GameListener; // x0

  if ( !LogicClaimDailyRewardCommand::canExecute(a2, *(a1 + 28), *(a1 + 32)) )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    Home = LogicHomeMode::getHome(a2);
    ConfData = LogicClientHome::getConfData(Home);
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, *(a1 + 28));
    v8 = *(a1 + 32);
    v9 = ActiveEventForSlot;
    if ( v8 == 2 )
    {
      v10 = *(ActiveEventForSlot + 16);
      if ( v10 < 1 )
      {
        v8 = 2;
      }
      else
      {
        PlayerData = LogicClientHome::getPlayerData(Home);
        CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
        v13 = LogicClientHome::getPlayerData(Home);
        BrawlPassSeasonData = LogicDailyData::getBrawlPassSeasonData(v13, CurrentBrawlPassSeason);
        BrawlPassSeasonData[1] += v10;
        v15 = LogicClientAvatar::getChangeListener(PlayerAvatar);
        (*(*v15 + 304LL))(v15, CurrentBrawlPassSeason, v10);
        v8 = *(a1 + 32);
      }
    }
    v9[9] = v8;
    v16 = LogicClientHome::getChangeListener(Home);
    (*(*v16 + 88LL))(v16, *v9, *(a1 + 28), *(a1 + 32));
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 568LL))(GameListener, *(a1 + 28), v9[4]);
  }
  return 0;
}

//----- (0000000000280B54) ----------------------------------------------------
__int64 __fastcall LogicClaimDailyRewardCommand::canExecute(__int64 a1, int a2, int a3)
{
  __int64 Home; // x0
  __int64 v7; // x20
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  __int64 PlayerData; // x0
  int CurrentBrawlPassSeason; // w19
  __int64 v12; // x0

  if ( !a1 )
    return 1;
  if ( !LogicHomeMode::getPlayerAvatar(a1) )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  if ( !Home )
    return 1;
  v7 = Home;
  ConfData = LogicClientHome::getConfData(Home);
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, a2);
  if ( !ActiveEventForSlot || *(ActiveEventForSlot + 36) >= a3 )
    return 2;
  PlayerData = LogicClientHome::getPlayerData(v7);
  CurrentBrawlPassSeason = LogicDailyData::getCurrentBrawlPassSeason(PlayerData);
  v12 = LogicClientHome::getPlayerData(v7);
  return LogicDailyData::getBrawlPassSeasonData(v12, CurrentBrawlPassSeason) == 0;
}

//----- (00000000003F6C68) ----------------------------------------------------
void __fastcall LogicClaimDailyRewardCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
}

//----- (000000000058D9C4) ----------------------------------------------------
// Alternative name is '_ZN28LogicClaimDailyRewardCommandC1Ev'
void __fastcall LogicClaimDailyRewardCommand::LogicClaimDailyRewardCommand(__int64 a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D5D6D8;
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
}
// D5D6D8: using guessed type __int64 (__fastcall *off_D5D6D8)(LogicClaimDailyRewardCommand *__hidden this);

//----- (00000000006D0ECC) ----------------------------------------------------
__int64 __fastcall LogicClaimDailyRewardCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  (*(*a2 + 128LL))(a2, a1[7]);
  return (*(*a2 + 128LL))(a2, a1[8]);
}

//----- (00000000007BBCD8) ----------------------------------------------------
__int64 __fastcall LogicClaimDailyRewardCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  a1[7] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[8] = result;
  return result;
}
