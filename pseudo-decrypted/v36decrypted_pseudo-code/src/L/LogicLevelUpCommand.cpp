//
// Group: LogicLevelUpCommand
// Total functions: 12
//

//----- (00000000001A1CAC) ----------------------------------------------------
__int64 __fastcall LogicLevelUpCommand::getUnlockStatus(__int64 a1, int a2, int a3, int a4, signed int a5)
{
  signed int v9; // w19
  int v10; // w22

  v9 = a5;
  if ( LogicGoals::getHighestCompletedGoalIndex(*(a1 + 88), 7, 0, a5) >= a4 )
    return 1;
  if ( a3 < a2 )
    return 3;
  v10 = a3 - a2 + 1;
  while ( LogicGoals::getHighestCompletedGoalIndex(*(a1 + 88), 7, 0, v9) < a4 )
  {
    --v10;
    ++v9;
    if ( !v10 )
      return 3;
  }
  return 2;
}

//----- (00000000002C6360) ----------------------------------------------------
// Alternative name is '_ZN19LogicLevelUpCommandC1Ev'
void __fastcall LogicLevelUpCommand::LogicLevelUpCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D276F0;
  a1[4] = 0;
}
// D276F0: using guessed type __int64 (__fastcall *off_D276F0)(LogicLevelUpCommand *__hidden this);

//----- (0000000000474EA8) ----------------------------------------------------
__int64 __fastcall LogicLevelUpCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x21
  int HeroLevel; // w0
  __int64 v6; // x23
  unsigned int v7; // w20
  __int64 v8; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 HeroLvlUpMaterialData; // x24
  unsigned int GlobalID; // w0
  __int64 GameListener; // x0
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v16; // x22
  __int64 v17; // x0
  unsigned int CommodityCount; // w0

  if ( !LogicLevelUpCommand::canExecute(a2, *(a1 + 32)) )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    HeroLevel = LogicClientAvatar::getHeroLevel(PlayerAvatar, *(a1 + 32));
    v6 = *(a1 + 32);
    v7 = HeroLevel + 1;
    v8 = LogicHomeMode::getPlayerAvatar(a2);
    LODWORD(v6) = LogicClientAvatar::getHeroLevel(v8, v6);
    Home = LogicHomeMode::getHome(a2);
    ConfData = LogicClientHome::getConfData(Home);
    LODWORD(v6) = LogicConfData::getLevelUpCost(ConfData, v6);
    HeroLvlUpMaterialData = LogicDataTables::getHeroLvlUpMaterialData();
    GlobalID = LogicData::getGlobalID(*(a1 + 32));
    LogicClientAvatar::commodityCountChangeHelper(PlayerAvatar, 0, HeroLvlUpMaterialData, -v6, 0x10u, 0, GlobalID);
    LogicClientAvatar::setHeroLevel(PlayerAvatar, *(a1 + 32), v7);
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 424LL))(GameListener, *(a1 + 32));
    v14 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    v15 = *(a1 + 32);
    v16 = v14;
    v17 = LogicDataTables::getHeroLvlUpMaterialData();
    CommodityCount = LogicClientAvatar::getCommodityCount(PlayerAvatar, 0, v17);
    (*(*v16 + 328LL))(v16, v15, v7, v6, CommodityCount);
  }
  return 0;
}

//----- (00000000004852E8) ----------------------------------------------------
__int64 __fastcall LogicLevelUpCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
}

//----- (0000000000561A7C) ----------------------------------------------------
__int64 __fastcall LogicLevelUpCommand::getCost(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0

  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  LODWORD(a2) = LogicClientAvatar::getHeroLevel(PlayerAvatar, a2);
  Home = LogicHomeMode::getHome(a1);
  ConfData = LogicClientHome::getConfData(Home);
  return LogicConfData::getLevelUpCost(ConfData, a2);
}

//----- (00000000005CEAD0) ----------------------------------------------------
__int64 __fastcall LogicLevelUpCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = result;
  return result;
}

//----- (0000000000668C1C) ----------------------------------------------------
__int64 __fastcall LogicLevelUpCommand::getLevelBasedOnPower(__int64 a1, signed int a2)
{
  return LogicGoals::getHighestCompletedGoalIndex(*(a1 + 88), 7, 0, a2) + 1;
}

//----- (00000000006D9EE0) ----------------------------------------------------
// Alternative name is '_ZN19LogicLevelUpCommandC1EPK18LogicCharacterData'
void __fastcall LogicLevelUpCommand::LogicLevelUpCommand(_QWORD *a1, __int64 a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D276F0;
  a1[4] = a2;
}
// D276F0: using guessed type __int64 (__fastcall *off_D276F0)(LogicLevelUpCommand *__hidden this);

//----- (00000000007CF110) ----------------------------------------------------
__int64 __fastcall LogicLevelUpCommand::canExecute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x19
  __int64 v5; // x22
  int HeroLevel; // w0
  int v7; // w23
  unsigned int v8; // w22
  signed int CommodityCount; // w0
  __int64 v10; // x0
  int v11; // w21
  __int64 Home; // x0
  __int64 ConfData; // x0
  int LevelUpCost; // w0
  int v15; // w20
  __int64 HeroLvlUpMaterialData; // x0

  if ( !a1 || !LogicHomeMode::getPlayerAvatar(a1) || !LogicHomeMode::getHome(a1) )
    return 1;
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  if ( !LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, a2) )
    return 2;
  v5 = *(a1 + 88);
  HeroLevel = LogicClientAvatar::getHeroLevel(PlayerAvatar, a2);
  if ( HeroLevel >= *(v5 + 16) )
    return 5;
  v7 = HeroLevel;
  v8 = 4;
  CommodityCount = LogicClientAvatar::getCommodityCount(PlayerAvatar, 4u, a2);
  if ( v7 <= LogicGoals::getHighestCompletedGoalIndex(*(a1 + 88), 7, 0, CommodityCount) )
  {
    v10 = LogicHomeMode::getPlayerAvatar(a1);
    v11 = LogicClientAvatar::getHeroLevel(v10, a2);
    Home = LogicHomeMode::getHome(a1);
    ConfData = LogicClientHome::getConfData(Home);
    LevelUpCost = LogicConfData::getLevelUpCost(ConfData, v11);
    if ( LevelUpCost >= 1 )
    {
      v15 = LevelUpCost;
      HeroLvlUpMaterialData = LogicDataTables::getHeroLvlUpMaterialData();
      if ( LogicClientAvatar::getCommodityCount(PlayerAvatar, 0, HeroLvlUpMaterialData) >= v15 )
        return 0;
      else
        return 3;
    }
    return 1;
  }
  return v8;
}

//----- (0000000000873598) ----------------------------------------------------
void __fastcall LogicLevelUpCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (00000000008AD6BC) ----------------------------------------------------
__int64 __fastcall LogicLevelUpCommand::getUpgradeableHeroCount(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x0
  __int64 v4; // x22
  unsigned int v5; // w20
  int canExecute; // w0
  void *v8; // [xsp+8h] [xbp-38h] BYREF
  __int64 v9; // [xsp+10h] [xbp-30h]
  __int64 v10; // [xsp+18h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = 0;
  v9 = 0;
  LogicDataTables::getHeroes(&v8, a2, 0);
  v3 = v8;
  if ( SHIDWORD(v9) < 1 )
  {
    v5 = 0;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    do
    {
      canExecute = LogicLevelUpCommand::canExecute(a1, v3[v4]);
      if ( canExecute == 3 || !canExecute )
        ++v5;
      v3 = v8;
      ++v4;
    }
    while ( v4 < SHIDWORD(v9) );
  }
  if ( v3 )
    ___ZdaPv(v3);
  return v5;
}

//----- (00000000008C2000) ----------------------------------------------------
__int64 LogicLevelUpCommand::getCommandType()
{
  return 520;
}
