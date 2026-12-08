//
// Group: LogicSetPlayerAgeCommand
// Total functions: 8
//

//----- (00000000001C484C) ----------------------------------------------------
__int64 __fastcall LogicSetPlayerAgeCommand::execute(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 Home; // x21
  __int64 PlayerAvatar; // x0
  __int64 v6; // x0
  int v7; // w22
  __int64 PlayerData; // x0
  __int64 v9; // x21
  int v10; // w2
  __int64 GameListener; // x0

  if ( (*(a1 + 28) - 1) <= 0x62 )
  {
    v2 = a1;
    Home = LogicHomeMode::getHome(a2);
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    v6 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    (*(*v6 + 280LL))(v6, *(v2 + 28));
    v7 = *(v2 + 28);
    PlayerData = LogicClientHome::getPlayerData(Home);
    LODWORD(v2) = LogicDailyData::getIntValue(PlayerData, 16, 0x10u);
    v9 = LogicClientHome::getPlayerData(Home);
    LogicDailyData::removeIntValue(v9, 15);
    if ( v7 >= v2 )
      v10 = 2;
    else
      v10 = 3;
    LogicDailyData::addIntValue(v9, 15, v10);
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 672LL))(GameListener);
  }
  return 0;
}

//----- (00000000003EE568) ----------------------------------------------------
__int64 __fastcall LogicSetPlayerAgeCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = (*(*a2 + 216LL))(a2);
  a1[7] = result;
  return result;
}

//----- (00000000004610FC) ----------------------------------------------------
__int64 LogicSetPlayerAgeCommand::getCommandType()
{
  return 530;
}

//----- (0000000000646204) ----------------------------------------------------
__int64 __fastcall LogicSetPlayerAgeCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  return (*(*a2 + 72LL))(a2, a1[7]);
}

//----- (00000000006471BC) ----------------------------------------------------
// Alternative name is '_ZN24LogicSetPlayerAgeCommandC1Ei'
void __fastcall LogicSetPlayerAgeCommand::LogicSetPlayerAgeCommand(__int64 a1, int a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D71EE8;
  *(a1 + 28) = a2;
}
// D71EE8: using guessed type __int64 (__fastcall *off_D71EE8)(LogicSetPlayerAgeCommand *__hidden this);

//----- (00000000006E3EA4) ----------------------------------------------------
// Alternative name is '_ZN24LogicSetPlayerAgeCommandC1Ev'
void __fastcall LogicSetPlayerAgeCommand::LogicSetPlayerAgeCommand(__int64 a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D71EE8;
  *(a1 + 28) = 0;
}
// D71EE8: using guessed type __int64 (__fastcall *off_D71EE8)(LogicSetPlayerAgeCommand *__hidden this);

//----- (00000000007B6E3C) ----------------------------------------------------
bool __fastcall LogicSetPlayerAgeCommand::canExecute(int a1)
{
  return (a1 - 1) > 0x62;
}

//----- (0000000000979BA8) ----------------------------------------------------
void __fastcall LogicSetPlayerAgeCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = 0;
}
