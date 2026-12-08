//
// Group: LogicUnlockFreeSkinsCommand
// Total functions: 6
//

//----- (000000000041C370) ----------------------------------------------------
// Alternative name is '_ZN27LogicUnlockFreeSkinsCommandC1Ev'
void __fastcall LogicUnlockFreeSkinsCommand::LogicUnlockFreeSkinsCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D23430;
}
// D23430: using guessed type __int64 (__fastcall *off_D23430)(LogicUnlockFreeSkinsCommand *__hidden this);

//----- (000000000047ECF4) ----------------------------------------------------
__int64 __fastcall LogicUnlockFreeSkinsCommand::needsToDonate(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 PlayerAvatar; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0

  v2 = *(*(a2 + 168) + 88LL);
  if ( v2 )
  {
    if ( LogicCharacterData::getDefaultSkin(*(*(a2 + 168) + 88LL)) != a2
      && (LogicSkinData::getObtainType(a2) == 5 || LogicSkinData::getObtainType(a2) == 6)
      && (PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1),
          LogicClientAvatar::isHeroOrItemUnlocked(PlayerAvatar, *(*(a2 + 168) + 88LL)))
      && (LogicSkinData::getObtainType(a2) != 6
       || (v6 = LogicHomeMode::getHome(a1),
           v7 = LogicClientHome::getPlayerData(v6),
           (LogicDailyData::hasUnlockedSkin(v7, *(a2 + 192)) & 1) != 0)) )
    {
      Home = LogicHomeMode::getHome(a1);
      PlayerData = LogicClientHome::getPlayerData(Home);
      LOBYTE(v2) = LogicDailyData::hasUnlockedSkin(PlayerData, a2) ^ 1;
    }
    else
    {
      LOBYTE(v2) = 0;
    }
  }
  return v2 & 1;
}

//----- (00000000005E6714) ----------------------------------------------------
__int64 __fastcall LogicUnlockFreeSkinsCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Table; // x20
  unsigned int v4; // w21
  __int64 v5; // x0
  __int64 PlayerAvatar; // x20
  __int64 Home; // x21
  __int64 v8; // x22
  int v9; // w23
  __int64 v10; // x25
  __int64 PlayerData; // x0
  __int64 v12; // x0
  __int64 GameListener; // x0
  __int64 v14; // x0
  const char *v16; // [xsp+0h] [xbp-60h]
  _QWORD v17[3]; // [xsp+8h] [xbp-58h] BYREF

  v17[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Table = LogicDataTables::getTable(29);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (*(*Table + 40LL))(Table, v4);
      if ( (LogicUnlockFreeSkinsCommand::needsToDonate(a2, v5) & 1) != 0 )
        break;
      if ( ++v4 >= (*(*Table + 32LL))(Table) )
        return 0;
    }
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    Home = LogicHomeMode::getHome(a2);
    v8 = LogicDataTables::getTable(29);
    if ( (*(*v8 + 32LL))(v8) >= 1 )
    {
      v9 = 0;
      do
      {
        v10 = (*(*v8 + 40LL))(v8, v9);
        if ( (LogicUnlockFreeSkinsCommand::needsToDonate(a2, v10) & 1) != 0 )
        {
          PlayerData = LogicClientHome::getPlayerData(Home);
          LogicDailyData::addUnlockedSkin(PlayerData, v10);
          v12 = LogicClientAvatar::getChangeListener(PlayerAvatar);
          (*(*v12 + 176LL))(v12, v10);
          GameListener = LogicHomeMode::getGameListener(a2);
          (*(*GameListener + 312LL))(GameListener, v10);
          v14 = LogicHomeMode::getGameListener(a2);
          (*(*v14 + 304LL))(v14);
          LogicData::getName(v10);
          String::format(v17, "Donated skin: %s", v16);
          String::~String(v17);
        }
        ++v9;
      }
      while ( v9 < (*(*v8 + 32LL))(v8) );
    }
  }
  return 0;
}
// 5E68A8: variable 'v16' is possibly undefined

//----- (000000000069EDC0) ----------------------------------------------------
__int64 __fastcall LogicUnlockFreeSkinsCommand::canExecute(__int64 a1)
{
  __int64 Table; // x20
  unsigned int v3; // w21
  __int64 v4; // x0

  Table = LogicDataTables::getTable(29);
  if ( (*(*Table + 32LL))(Table) < 1 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = (*(*Table + 40LL))(Table, v3);
    if ( (LogicUnlockFreeSkinsCommand::needsToDonate(a1, v4) & 1) != 0 )
      break;
    if ( ++v3 >= (*(*Table + 32LL))(Table) )
      return 0;
  }
  return 1;
}

//----- (00000000007BD730) ----------------------------------------------------
__int64 LogicUnlockFreeSkinsCommand::getCommandType()
{
  return 526;
}

//----- (00000000009B7624) ----------------------------------------------------
__int64 __fastcall LogicUnlockFreeSkinsCommand::~LogicUnlockFreeSkinsCommand(__int64 result)
{
  *result = &off_D42EF8;
  *(result + 20) = 0;
  *(result + 24) = 0;
  return result;
}
// D42EF8: using guessed type __int64 (__fastcall *off_D42EF8)(LogicCommand *__hidden this);
