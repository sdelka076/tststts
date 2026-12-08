//
// Group: LogicPurchaseChallengeLivesCommand
// Total functions: 4
//

//----- (0000000000263E28) ----------------------------------------------------
__int64 LogicPurchaseChallengeLivesCommand::getCommandType()
{
  return 540;
}

//----- (0000000000271378) ----------------------------------------------------
// Alternative name is '_ZN34LogicPurchaseChallengeLivesCommandC1Ev'
void __fastcall LogicPurchaseChallengeLivesCommand::LogicPurchaseChallengeLivesCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D68E38;
}
// D68E38: using guessed type __int64 (__fastcall *off_D68E38)(LogicPurchaseChallengeLivesCommand *__hidden this);

//----- (000000000065B7D4) ----------------------------------------------------
__int64 __fastcall LogicPurchaseChallengeLivesCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x19
  __int64 Home; // x21
  __int64 ConfData; // x20
  __int64 ActiveEventForSlot; // x22
  unsigned int PriceForChallengeLives; // w23
  __int64 v8; // x0
  int v9; // w23
  int IntValue; // w0
  int v11; // w8
  __int64 HomeMode; // x0
  __int64 GameListener; // x0
  __int64 v14; // x19
  unsigned int v15; // w0

  if ( !LogicPurchaseChallengeLivesCommand::canExecute(a2) )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    Home = LogicHomeMode::getHome(a2);
    ConfData = LogicClientHome::getConfData(Home);
    ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
    PriceForChallengeLives = LogicConfData::getPriceForChallengeLives(ConfData, *(ActiveEventForSlot + 60));
    LogicClientAvatar::useDiamonds(PlayerAvatar, PriceForChallengeLives);
    v8 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    (*(*v8 + 24LL))(v8, 20, 0xFFFFFFFFLL, 0xFFFFFFFFLL, PriceForChallengeLives, 0xFFFFFFFFLL, 0xFFFFFFFFLL);
    v9 = *(ActiveEventForSlot + 52);
    IntValue = LogicConfData::getIntValue(ConfData, 10039);
    v11 = *(ActiveEventForSlot + 60);
    *(ActiveEventForSlot + 52) = v9 - IntValue;
    *(ActiveEventForSlot + 60) = v11 + 1;
    HomeMode = LogicClientHome::getHomeMode(Home);
    GameListener = LogicHomeMode::getGameListener(HomeMode);
    (*(*GameListener + 680LL))(GameListener);
    v14 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    v15 = LogicConfData::getIntValue(ConfData, 10039);
    (*(*v14 + 344LL))(v14, v15);
  }
  return 0;
}

//----- (00000000006C68E0) ----------------------------------------------------
__int64 __fastcall LogicPurchaseChallengeLivesCommand::canExecute(__int64 a1)
{
  __int64 Home; // x0
  __int64 ConfData; // x21
  __int64 ActiveEventForSlot; // x0
  __int64 v5; // x19
  __int64 PlayerAvatar; // x20
  int PriceForChallengeLives; // w22
  int IntValue; // w21
  __int64 result; // x0

  if ( !a1 )
    return 1;
  if ( !LogicHomeMode::getPlayerAvatar(a1) )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  if ( !Home )
    return 1;
  ConfData = LogicClientHome::getConfData(Home);
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 20);
  if ( !ActiveEventForSlot )
    return 4;
  v5 = ActiveEventForSlot;
  if ( !*(ActiveEventForSlot + 92) )
    return 4;
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  PriceForChallengeLives = LogicConfData::getPriceForChallengeLives(ConfData, *(v5 + 60));
  IntValue = LogicConfData::getIntValue(ConfData, 10039);
  result = 5;
  if ( PriceForChallengeLives >= 1 && IntValue >= 1 )
  {
    if ( LogicClientAvatar::getDiamonds(PlayerAvatar) >= PriceForChallengeLives )
    {
      if ( *(v5 + 52) >= IntValue )
        return 0;
      else
        return 3;
    }
    else
    {
      return 2;
    }
  }
  return result;
}
