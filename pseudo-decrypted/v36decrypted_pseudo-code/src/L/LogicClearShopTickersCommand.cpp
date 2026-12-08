//
// Group: LogicClearShopTickersCommand
// Total functions: 7
//

//----- (00000000002896F4) ----------------------------------------------------
void __fastcall LogicClearShopTickersCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 36) = 0;
  *(a1 + 28) = 0;
}

//----- (0000000000651C34) ----------------------------------------------------
// Alternative name is '_ZN28LogicClearShopTickersCommandC1Eiiii'
void __fastcall LogicClearShopTickersCommand::LogicClearShopTickersCommand(__int64 a1, int a2, int a3, int a4, int a5)
{
  LogicCommand::LogicCommand(a1);
  *(a1 + 28) = a2;
  *(a1 + 32) = a3;
  *a1 = &off_D36180;
  *(a1 + 36) = a4;
  *(a1 + 40) = a5;
}
// D36180: using guessed type __int64 (__fastcall *off_D36180)(LogicClearShopTickersCommand *__hidden this);

//----- (0000000000698DC4) ----------------------------------------------------
__int64 __fastcall LogicClearShopTickersCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  a1[7] = (*(*a2 + 248LL))(a2);
  a1[8] = (*(*a2 + 248LL))(a2);
  a1[9] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[10] = result;
  return result;
}

//----- (000000000069F154) ----------------------------------------------------
__int64 LogicClearShopTickersCommand::getCommandType()
{
  return 515;
}

//----- (00000000008B3440) ----------------------------------------------------
__int64 __fastcall LogicClearShopTickersCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  (*(*a2 + 128LL))(a2, a1[7]);
  (*(*a2 + 128LL))(a2, a1[8]);
  (*(*a2 + 128LL))(a2, a1[9]);
  return (*(*a2 + 128LL))(a2, a1[10]);
}

//----- (00000000009288EC) ----------------------------------------------------
__int64 __fastcall LogicClearShopTickersCommand::getOfferState(__int64 a1, int a2, int a3, int a4)
{
  __int64 Home; // x0
  int v8; // w8
  __int64 v9; // x20
  __int64 PlayerData; // x0
  __int64 OfferBundleByChronosEventId; // x0
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8

  Home = LogicHomeMode::getHome(a1);
  v8 = a2 - 1;
  v9 = Home;
  switch ( v8 )
  {
    case 0:
      PlayerData = LogicClientHome::getPlayerData(Home);
      OfferBundleByChronosEventId = LogicDailyData::getOfferBundleByChronosEventId(PlayerData, a3);
      if ( !OfferBundleByChronosEventId )
      {
        v17 = LogicClientHome::getPlayerData(v9);
        if ( a4 < 0 )
          goto LABEL_16;
        v18 = *(v17 + 240);
        if ( *(v18 + 12) <= a4 )
          goto LABEL_16;
        OfferBundleByChronosEventId = *(*v18 + 8LL * a4);
        if ( !OfferBundleByChronosEventId )
          goto LABEL_16;
      }
      result = *(OfferBundleByChronosEventId + 36);
      break;
    case 1:
      v13 = LogicClientHome::getPlayerData(Home);
      result = LogicDailyData::getLowestMiniOfferState(v13);
      break;
    case 2:
      v14 = *(LogicClientHome::getPlayerData(Home) + 200);
      goto LABEL_10;
    case 3:
      result = *(LogicClientHome::getPlayerData(Home) + 220);
      break;
    case 4:
      result = *(LogicClientHome::getPlayerData(Home) + 224);
      break;
    case 5:
      result = *(LogicClientHome::getPlayerData(Home) + 228);
      break;
    case 6:
      v14 = *(LogicClientHome::getPlayerData(Home) + 208);
LABEL_10:
      result = *(v14 + 12);
      break;
    case 7:
      v15 = LogicClientHome::getPlayerData(Home);
      result = LogicDailyData::getLowestSkinSectionOfferState(v15);
      break;
    case 8:
      v16 = LogicClientHome::getPlayerData(Home);
      result = LogicDailyData::getLowestStarPointPricedOfferState(v16);
      break;
    default:
LABEL_16:
      result = 2;
      break;
  }
  return result;
}

//----- (00000000009347A8) ----------------------------------------------------
__int64 __fastcall LogicClearShopTickersCommand::execute(_DWORD *a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 v5; // x21
  __int64 PlayerData; // x0
  unsigned int v7; // w22
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  v5 = Home;
  switch ( a1[7] )
  {
    case 1:
      PlayerData = LogicClientHome::getPlayerData(Home);
      LogicDailyData::setOfferState(PlayerData, a1[9], a1[10], a1[8]);
      goto LABEL_19;
    case 2:
      v7 = a1[8];
      v8 = LogicClientHome::getPlayerData(Home);
      if ( v7 == 1 )
      {
        LogicDailyData::setMiniOfferViewed(v8);
        goto LABEL_20;
      }
      LogicDailyData::setMiniOffersState(v8, a1[8]);
      goto LABEL_19;
    case 3:
      v9 = *(LogicClientHome::getPlayerData(Home) + 200);
      goto LABEL_10;
    case 4:
      v10 = LogicClientHome::getPlayerData(Home);
      LogicDailyData::setCoinDoublerOfferState(v10, a1[8]);
      v7 = 0;
      goto LABEL_20;
    case 5:
      v11 = LogicClientHome::getPlayerData(Home);
      LogicDailyData::setTicketPackOfferState(v11, a1[8]);
      v7 = 0;
      goto LABEL_20;
    case 6:
      v12 = LogicClientHome::getPlayerData(Home);
      LogicDailyData::setHeroLvlUpMaterialPackOfferState(v12, a1[8]);
      v7 = 0;
      goto LABEL_20;
    case 7:
      v9 = *(LogicClientHome::getPlayerData(Home) + 208);
LABEL_10:
      TimedOffer::setState(v9, a1[8]);
      v7 = 0;
      goto LABEL_20;
    case 8:
      v7 = a1[8];
      v13 = LogicClientHome::getPlayerData(Home);
      if ( v7 == 1 )
      {
        LogicDailyData::setSkinSectionOfferViewed(v13);
        goto LABEL_20;
      }
      LogicDailyData::setSkinSectionOffersState(v13, a1[8]);
      goto LABEL_19;
    case 9:
      v7 = a1[8];
      v14 = LogicClientHome::getPlayerData(Home);
      if ( v7 == 1 )
      {
        LogicDailyData::setStarPointSectionOfferViewed(v14);
      }
      else
      {
        LogicDailyData::setStarPointSectionOffersState(v14, a1[8]);
LABEL_19:
        v7 = 1;
      }
LABEL_20:
      v15 = LogicClientHome::getChangeListener(v5);
      (*(*v15 + 160LL))(v15, v7);
      if ( a1[8] == 2 )
      {
        GameListener = LogicHomeMode::getGameListener(a2);
        (*(*GameListener + 176LL))(GameListener);
      }
      return 0;
    default:
      v7 = 0;
      goto LABEL_20;
  }
}
