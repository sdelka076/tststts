//
// Group: LogicUnlockSkinCommand
// Total functions: 12
//

//----- (00000000002443FC) ----------------------------------------------------
__int64 __fastcall LogicUnlockSkinCommand::getPriceBasedOnShopOffer(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 ConfData; // x0
  unsigned int SkinUnlockCostInGems; // w19
  __int64 v7; // x0
  __int64 PlayerData; // x0
  __int64 SoloSkinOfferFor; // x0

  Home = LogicHomeMode::getHome(a1);
  ConfData = LogicClientHome::getConfData(Home);
  SkinUnlockCostInGems = LogicConfData::getSkinUnlockCostInGems(ConfData, a2);
  v7 = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(v7);
  SoloSkinOfferFor = LogicDailyData::getSoloSkinOfferFor(PlayerData, a2);
  if ( SoloSkinOfferFor )
    return *(SoloSkinOfferFor + 24);
  return SkinUnlockCostInGems;
}

//----- (00000000002B2DD0) ----------------------------------------------------
_QWORD *__fastcall LogicUnlockSkinCommand::isReleasedFromChronos(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 ConfData; // x0
  _QWORD *result; // x0

  Home = LogicHomeMode::getHome(a1);
  ConfData = LogicClientHome::getConfData(Home);
  result = LogicConfData::getReleaseEntry(ConfData, a2);
  if ( result )
  {
    if ( *(result + 2) )
      return 0;
    else
      return (*(result + 3) != 0);
  }
  return result;
}

//----- (00000000004042FC) ----------------------------------------------------
__int64 __fastcall LogicUnlockSkinCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
}

//----- (000000000051FCF4) ----------------------------------------------------
__int64 __fastcall LogicUnlockSkinCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = result;
  return result;
}

//----- (00000000005E5ED8) ----------------------------------------------------
__int64 __fastcall LogicUnlockSkinCommand::findSoloOffer(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  return LogicDailyData::getSoloSkinOfferFor(PlayerData, a2);
}

//----- (00000000005F3AE0) ----------------------------------------------------
__int64 LogicUnlockSkinCommand::getCommandType()
{
  return 507;
}

//----- (0000000000642FA0) ----------------------------------------------------
// Alternative name is '_ZN22LogicUnlockSkinCommandC1EPK13LogicSkinData'
void __fastcall LogicUnlockSkinCommand::LogicUnlockSkinCommand(_QWORD *a1, __int64 a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D67A78;
  a1[4] = a2;
}
// D67A78: using guessed type __int64 (__fastcall *off_D67A78)(LogicUnlockSkinCommand *__hidden this);

//----- (0000000000674548) ----------------------------------------------------
// Alternative name is '_ZN22LogicUnlockSkinCommandC1Ev'
void __fastcall LogicUnlockSkinCommand::LogicUnlockSkinCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D67A78;
  a1[4] = 0;
}
// D67A78: using guessed type __int64 (__fastcall *off_D67A78)(LogicUnlockSkinCommand *__hidden this);

//----- (00000000007DC5F0) ----------------------------------------------------
__int64 __fastcall LogicUnlockSkinCommand::execute(__int64 a1, __int64 a2)
{
  LogicHomeMode::getHome(a2);
  LogicHomeMode::getPlayerAvatar(a2);
  return 0;
}

//----- (00000000008C0D94) ----------------------------------------------------
__int64 __fastcall LogicUnlockSkinCommand::canExecute(__int64 a1)
{
  LogicHomeMode::getHome(a1);
  LogicHomeMode::getPlayerAvatar(a1);
  return 3;
}

//----- (0000000000909588) ----------------------------------------------------
void __fastcall LogicUnlockSkinCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (000000000090C91C) ----------------------------------------------------
__int64 __fastcall LogicUnlockSkinCommand::getUnlockCostInGems(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  _QWORD *ReleaseEntry; // x0
  unsigned int SkinUnlockCostInGems; // w21
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 v10; // x0
  __int64 PlayerData; // x0
  __int64 SoloSkinOfferFor; // x0

  if ( !LogicSkinData::getObtainType(a2)
    || LogicSkinData::getObtainType(a2) == 3
    && (v4 = LogicHomeMode::getHome(a1),
        v5 = LogicClientHome::getConfData(v4),
        (ReleaseEntry = LogicConfData::getReleaseEntry(v5, a2)) != 0)
    && !*(ReleaseEntry + 2)
    && *(ReleaseEntry + 3) )
  {
    Home = LogicHomeMode::getHome(a1);
    ConfData = LogicClientHome::getConfData(Home);
    SkinUnlockCostInGems = LogicConfData::getSkinUnlockCostInGems(ConfData, a2);
    v10 = LogicHomeMode::getHome(a1);
    PlayerData = LogicClientHome::getPlayerData(v10);
    SoloSkinOfferFor = LogicDailyData::getSoloSkinOfferFor(PlayerData, a2);
    if ( SoloSkinOfferFor )
      return *(SoloSkinOfferFor + 24);
  }
  else
  {
    return 0;
  }
  return SkinUnlockCostInGems;
}
