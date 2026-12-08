//
// Group: LogicClaimAdRewardCommand
// Total functions: 8
//

//----- (000000000038D7CC) ----------------------------------------------------
__int64 __fastcall LogicClaimAdRewardCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  a1[7] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[8] = result;
  return result;
}

//----- (000000000039DB20) ----------------------------------------------------
__int64 __fastcall LogicClaimAdRewardCommand::canExecute(__int64 a1, int a2, int a3)
{
  __int64 Home; // x0
  __int64 v7; // x20
  __int64 PlayerData; // x0
  _DWORD *AdStatus; // x0
  __int64 result; // x0
  __int64 v11; // x8
  int v12; // w8

  if ( !a1 )
    return 1;
  if ( !LogicHomeMode::getPlayerAvatar(a1) )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  if ( !Home )
    return 1;
  v7 = Home;
  PlayerData = LogicClientHome::getPlayerData(Home);
  AdStatus = LogicDailyData::getAdStatus(PlayerData, a2);
  if ( !AdStatus || AdStatus[2] <= AdStatus[1] )
    return 2;
  if ( a2 )
    return 1;
  if ( *(LogicHomeMode::getHome(a1) + 76) )
    return 1;
  v11 = *(v7 + 64);
  if ( !v11 )
    return 1;
  v12 = *(v11 + 12);
  if ( !v12 )
    return 1;
  if ( *(v7 + 72) )
    return 0;
  result = 1;
  if ( (a3 & 0x80000000) == 0 && v12 > a3 )
    return 0;
  return result;
}

//----- (00000000005674C0) ----------------------------------------------------
// Alternative name is '_ZN25LogicClaimAdRewardCommandC1Ev'
void __fastcall LogicClaimAdRewardCommand::LogicClaimAdRewardCommand(__int64 a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D72200;
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
}
// D72200: using guessed type __int64 (__fastcall *off_D72200)(LogicClaimAdRewardCommand *__hidden this);

//----- (000000000064CB0C) ----------------------------------------------------
__int64 LogicClaimAdRewardCommand::getCommandType()
{
  return 523;
}

//----- (000000000065C040) ----------------------------------------------------
__int64 __fastcall LogicClaimAdRewardCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x21
  __int64 Home; // x19
  __int64 PlayerData; // x0
  _DWORD *AdStatus; // x0
  __int64 v8; // x0
  void (*v9)(void); // x8

  if ( !LogicClaimAdRewardCommand::canExecute(a2, *(a1 + 28), *(a1 + 32)) )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    Home = LogicHomeMode::getHome(a2);
    PlayerData = LogicClientHome::getPlayerData(Home);
    AdStatus = LogicDailyData::getAdStatus(PlayerData, *(a1 + 28));
    ++AdStatus[1];
    v8 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    (*(*v8 + 336LL))(v8, *(a1 + 28));
    if ( !*(a1 + 28) )
    {
      if ( *(Home + 72) )
        v9 = *(*LogicClientHome::getChangeListener(Home) + 32LL);
      else
        v9 = *(*LogicClientHome::getChangeListener(Home) + 24LL);
      v9();
      LogicClientHome::destroyDoubleableDrops(Home);
    }
    LogicClientHome::consumeVideoAdView(Home);
  }
  return 0;
}

//----- (0000000000861114) ----------------------------------------------------
__int64 __fastcall LogicClaimAdRewardCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  (*(*a2 + 128LL))(a2, a1[7]);
  return (*(*a2 + 128LL))(a2, a1[8]);
}

//----- (0000000000889FB4) ----------------------------------------------------
void __fastcall LogicClaimAdRewardCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
}

//----- (00000000008AD688) ----------------------------------------------------
// Alternative name is '_ZN25LogicClaimAdRewardCommandC1Ei'
void __fastcall LogicClaimAdRewardCommand::LogicClaimAdRewardCommand(__int64 a1, int a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D72200;
  *(a1 + 28) = a2;
  *(a1 + 32) = 0;
}
// D72200: using guessed type __int64 (__fastcall *off_D72200)(LogicClaimAdRewardCommand *__hidden this);
