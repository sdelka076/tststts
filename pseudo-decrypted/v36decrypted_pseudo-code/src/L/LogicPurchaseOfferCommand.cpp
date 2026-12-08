//
// Group: LogicPurchaseOfferCommand
// Total functions: 10
//

//----- (00000000001A2754) ----------------------------------------------------
__int64 __fastcall LogicPurchaseOfferCommand::resolveCustomData(__int64 a1, __int64 a2)
{
  if ( *(a2 + 20) == 1 )
    return ***(a2 + 8);
  else
    return 0xFFFFFFFFLL;
}

//----- (000000000023C788) ----------------------------------------------------
__int64 __fastcall LogicPurchaseOfferCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x24
  __int64 Home; // x22
  __int64 v6; // x8
  __int64 v7; // x21
  int v8; // w27
  int v9; // w23
  __int64 v10; // x0
  unsigned int v11; // w24
  __int64 v12; // x25
  _DWORD *v13; // x26
  __int64 Skin; // x0
  __int64 GlobalID; // x2
  __int64 HeroLvlUpMaterialData; // x0
  __int64 v18; // x3
  __int64 v19; // x8
  void (*v20)(void); // x8
  __int64 GameListener; // x0

  if ( !LogicPurchaseOfferCommand::canExecute(a2, *(a1 + 28), *(a1 + 32)) )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    Home = LogicHomeMode::getHome(a2);
    v6 = **(LogicClientHome::getPlayerData(Home) + 240);
    v7 = *(v6 + 8LL * *(a1 + 28));
    v8 = *(v7 + 28);
    if ( v8 == 4 )
      *(v7 + 100) = 1;
    else
      LogicOfferBundle::setPurchased(*(v6 + 8LL * *(a1 + 28)), 1);
    v9 = *(v7 + 24);
    if ( v9 >= 1 )
    {
      switch ( *(v7 + 28) )
      {
        case 0:
          LogicClientAvatar::useDiamonds(PlayerAvatar, v9);
          v10 = LogicClientAvatar::getChangeListener(PlayerAvatar);
          if ( *(v7 + 56) )
            v11 = 13;
          else
            v11 = 11;
          v12 = v10;
          if ( *(v7 + 20) == 1 )
          {
            v13 = **(v7 + 8);
            if ( LogicGemOffer::getSkin(v13) )
            {
              Skin = LogicGemOffer::getSkin(v13);
              GlobalID = LogicData::getGlobalID(Skin);
            }
            else
            {
              GlobalID = 0xFFFFFFFFLL;
            }
            if ( *(v7 + 20) == 1 )
            {
              v18 = ***(v7 + 8);
              goto LABEL_22;
            }
          }
          else
          {
            GlobalID = 0xFFFFFFFFLL;
          }
          v18 = 0xFFFFFFFFLL;
LABEL_22:
          (*(*v12 + 24LL))(v12, v11, GlobalID, v18, v9, *(v7 + 48), *(v7 + 52));
          break;
        case 1:
          HeroLvlUpMaterialData = LogicDataTables::getHeroLvlUpMaterialData();
          goto LABEL_16;
        case 2:
        case 4:
          break;
        case 3:
          HeroLvlUpMaterialData = LogicDataTables::getStarPointsData();
LABEL_16:
          LogicClientAvatar::commodityCountChangeHelper(PlayerAvatar, 0, HeroLvlUpMaterialData, -v9, 0xFu, 0, 0);
          break;
        default:
          return 0xFFFFFFFFLL;
      }
    }
    v19 = *LogicClientHome::getChangeListener(Home);
    if ( v8 == 4 )
    {
      (*(v19 + 232))();
      v20 = *(*LogicHomeMode::getGameListener(a2) + 176LL);
    }
    else
    {
      (*(v19 + 48))();
      GameListener = LogicHomeMode::getGameListener(a2);
      (*(*GameListener + 176LL))(GameListener);
      v20 = *(*LogicHomeMode::getGameListener(a2) + 344LL);
    }
    v20();
  }
  return 0;
}

//----- (00000000002B2570) ----------------------------------------------------
__int64 __fastcall LogicPurchaseOfferCommand::resolveGlobalId(__int64 a1, __int64 a2)
{
  _DWORD *v2; // x19
  __int64 Skin; // x0

  if ( *(a2 + 20) != 1 )
    return 0xFFFFFFFFLL;
  v2 = **(a2 + 8);
  if ( !LogicGemOffer::getSkin(v2) )
    return 0xFFFFFFFFLL;
  Skin = LogicGemOffer::getSkin(v2);
  return LogicData::getGlobalID(Skin);
}

//----- (00000000003AB62C) ----------------------------------------------------
__int64 __fastcall LogicPurchaseOfferCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  *(a1 + 28) = (*(*a2 + 248LL))(a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = result;
  return result;
}

//----- (000000000042C808) ----------------------------------------------------
__int64 __fastcall LogicPurchaseOfferCommand::canExecute(__int64 a1, int a2, __int64 a3)
{
  __int64 Home; // x0
  __int64 v7; // x23
  __int64 PlayerAvatar; // x21
  __int64 PlayerData; // x0
  __int64 v10; // x8
  int *v11; // x20
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  int Diamonds; // w0
  __int64 HeroLvlUpMaterialData; // x0

  if ( !a1 )
    return 1;
  if ( !LogicHomeMode::getPlayerAvatar(a1) )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  if ( !Home )
    return 1;
  v7 = Home;
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  PlayerData = LogicClientHome::getPlayerData(v7);
  if ( a2 < 0 )
    return 1;
  v10 = *(PlayerData + 240);
  if ( *(v10 + 12) <= a2 )
    return 1;
  v11 = *(*v10 + 8LL * a2);
  if ( !v11 )
    return 1;
  if ( *(v11 + 44) )
    return 3;
  if ( *(v11 + 100) )
    return 6;
  if ( (LogicOfferBundle::isValid(v11, a1) & 1) == 0 )
    return 4;
  v13 = LogicHomeMode::getHome(a1);
  v14 = LogicClientHome::getPlayerData(v13);
  if ( (LogicOfferBundle::isBuyOptionUnlocked(v11, v14) & 1) == 0 )
    return 7;
  if ( v11[6] < 1 )
  {
LABEL_25:
    if ( ((a3 == 0) & (*(*v11 + 24LL))(v11, 12)) != 0 )
      return 5;
    else
      return 0;
  }
  else
  {
    result = 1;
    switch ( v11[7] )
    {
      case 0:
        Diamonds = LogicClientAvatar::getDiamonds(PlayerAvatar);
        goto LABEL_22;
      case 1:
        HeroLvlUpMaterialData = LogicDataTables::getHeroLvlUpMaterialData();
        goto LABEL_21;
      case 3:
        HeroLvlUpMaterialData = LogicDataTables::getStarPointsData();
LABEL_21:
        Diamonds = LogicClientAvatar::getResourceCount(PlayerAvatar, HeroLvlUpMaterialData);
LABEL_22:
        if ( Diamonds >= v11[6] )
          goto LABEL_25;
        result = 2;
        break;
      case 4:
        if ( (LogicClientAvatar::getDiamonds(PlayerAvatar) & 0x80000000) == 0
          || !LogicOfferBundle::hasHeroOrSkin(v11)
          && ((*(*v11 + 24LL))(v11, 2) & 1) == 0
          && ((*(*v11 + 24LL))(v11, 5) & 1) == 0 )
        {
          goto LABEL_25;
        }
        return 8;
      default:
        return result;
    }
  }
  return result;
}

//----- (0000000000448000) ----------------------------------------------------
__int64 LogicPurchaseOfferCommand::getCommandType()
{
  return 519;
}

//----- (0000000000509480) ----------------------------------------------------
void __usercall LogicPurchaseOfferCommand::getDefaultErrorTID(_QWORD *a1@<X8>, int a2)
{
  String::format(a1, "TID_SHOP_OFFER_PURCHASE_ERROR_%i", a2);
}

//----- (000000000071EDA8) ----------------------------------------------------
void __fastcall LogicPurchaseOfferCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
}

//----- (00000000008DE630) ----------------------------------------------------
// Alternative name is '_ZN25LogicPurchaseOfferCommandC1EiPK18LogicCharacterData'
void __fastcall LogicPurchaseOfferCommand::LogicPurchaseOfferCommand(__int64 a1, int a2, __int64 a3)
{
  LogicCommand::LogicCommand(a1);
  *(a1 + 28) = a2;
  *a1 = &off_D320A8;
  *(a1 + 32) = a3;
}
// D320A8: using guessed type __int64 (__fastcall *off_D320A8)(LogicPurchaseOfferCommand *__hidden this);

//----- (000000000091DBD4) ----------------------------------------------------
__int64 __fastcall LogicPurchaseOfferCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 28));
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
}
