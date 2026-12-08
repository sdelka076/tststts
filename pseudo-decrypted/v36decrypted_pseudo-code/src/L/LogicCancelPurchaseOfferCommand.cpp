//
// Group: LogicCancelPurchaseOfferCommand
// Total functions: 7
//

//----- (00000000001B5364) ----------------------------------------------------
__int64 __fastcall LogicCancelPurchaseOfferCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  (*(*a2 + 128LL))(a2, a1[7]);
  return (*(*a2 + 128LL))(a2, a1[8]);
}

//----- (00000000002309E0) ----------------------------------------------------
__int64 __fastcall LogicCancelPurchaseOfferCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  a1[7] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[8] = result;
  return result;
}

//----- (00000000004124FC) ----------------------------------------------------
__int64 __fastcall LogicCancelPurchaseOfferCommand::canExecute(__int64 a1, int a2)
{
  __int64 Home; // x0
  __int64 v5; // x21
  __int64 PlayerData; // x0
  __int64 OfferBundleByChronosEventId; // x0
  __int64 v8; // x20

  if ( !a1 )
    return 1;
  if ( !LogicHomeMode::getPlayerAvatar(a1) )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  if ( !Home )
    return 1;
  v5 = Home;
  if ( !LogicClientHome::getPlayerData(Home) )
    return 1;
  PlayerData = LogicClientHome::getPlayerData(v5);
  OfferBundleByChronosEventId = LogicDailyData::getOfferBundleByChronosEventId(PlayerData, a2);
  if ( !OfferBundleByChronosEventId )
    return 1;
  v8 = OfferBundleByChronosEventId;
  if ( *(OfferBundleByChronosEventId + 44) )
    return 3;
  if ( (LogicOfferBundle::isValid(OfferBundleByChronosEventId, a1) & 1) == 0 )
    return 4;
  if ( *(v8 + 28) != 4 )
    return 2;
  if ( *(v8 + 100) )
    return 0;
  return 5;
}

//----- (000000000041CE48) ----------------------------------------------------
__int64 LogicCancelPurchaseOfferCommand::getCommandType()
{
  return 531;
}

//----- (000000000051EA28) ----------------------------------------------------
// Alternative name is '_ZN31LogicCancelPurchaseOfferCommandC1Eii'
void __fastcall LogicCancelPurchaseOfferCommand::LogicCancelPurchaseOfferCommand(__int64 a1, int a2, int a3)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D65020;
  *(a1 + 28) = a2;
  *(a1 + 32) = a3;
}
// D65020: using guessed type __int64 (__fastcall *off_D65020)(LogicCancelPurchaseOfferCommand *__hidden this);

//----- (0000000000625600) ----------------------------------------------------
__int64 __fastcall LogicCancelPurchaseOfferCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x21
  __int64 PlayerData; // x0
  __int64 OfferBundleByChronosEventId; // x0
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 GameListener; // x0

  if ( LogicCancelPurchaseOfferCommand::canExecute(a2, *(a1 + 32)) )
    return 0;
  Home = LogicHomeMode::getHome(a2);
  PlayerData = LogicClientHome::getPlayerData(Home);
  OfferBundleByChronosEventId = LogicDailyData::getOfferBundleByChronosEventId(PlayerData, *(a1 + 32));
  if ( *(OfferBundleByChronosEventId + 28) == 4 )
  {
    v7 = OfferBundleByChronosEventId;
    *(OfferBundleByChronosEventId + 100) = 0;
    v8 = LogicClientHome::getChangeListener(Home);
    (*(*v8 + 240LL))(v8, v7, *(a1 + 32));
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 176LL))(GameListener);
    return 0;
  }
  return 0xFFFFFFFFLL;
}

//----- (00000000006F3708) ----------------------------------------------------
__n128 __fastcall LogicCancelPurchaseOfferCommand::destruct(__int64 a1)
{
  __n128 result; // q0

  LogicCommand::destruct(a1);
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *(a1 + 28) = -1;
  return result;
}
