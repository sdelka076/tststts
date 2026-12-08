//
// Group: LogicSetPlayerNameColorCommand
// Total functions: 8
//

//----- (000000000026E440) ----------------------------------------------------
// Alternative name is '_ZN30LogicSetPlayerNameColorCommandC1Ev'
void __fastcall LogicSetPlayerNameColorCommand::LogicSetPlayerNameColorCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D44B98;
  a1[4] = 0;
}
// D44B98: using guessed type __int64 (__fastcall *off_D44B98)(LogicSetPlayerNameColorCommand *__hidden this);

//----- (00000000005DC13C) ----------------------------------------------------
void __fastcall LogicSetPlayerNameColorCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (0000000000664CE0) ----------------------------------------------------
__int64 __fastcall LogicSetPlayerNameColorCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
}

//----- (000000000076294C) ----------------------------------------------------
__int64 LogicSetPlayerNameColorCommand::getCommandType()
{
  return 527;
}

//----- (00000000008681E8) ----------------------------------------------------
__int64 __fastcall LogicSetPlayerNameColorCommand::canExecute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 v4; // x20
  __int64 PlayerData; // x0
  bool v6; // zf
  __int64 result; // x0
  int PlayerLevel; // w21
  int v9; // w20

  Home = LogicHomeMode::getHome(a1);
  if ( !a2 )
    return 5;
  v4 = Home;
  PlayerData = LogicClientHome::getPlayerData(Home);
  v6 = LogicDailyData::getIntValue(PlayerData, 6, 0) == 1;
  result = 0;
  if ( !v6 )
  {
    PlayerLevel = LogicClientHome::getPlayerLevel(v4);
    if ( PlayerLevel >= LogicNameColorData::getRequiredExpLevel(a2) )
    {
      v9 = *(LogicClientHome::getPlayerData(v4) + 12);
      if ( v9 >= LogicNameColorData::getRequiredTotalTrophies(a2) )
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

//----- (00000000008A5EA0) ----------------------------------------------------
__int64 __fastcall LogicSetPlayerNameColorCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x21
  __int64 Home; // x0
  __int64 v6; // x0
  __int64 GameListener; // x0

  if ( !LogicSetPlayerNameColorCommand::canExecute(a2, *(a1 + 32)) )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    Home = LogicHomeMode::getHome(a2);
    *(LogicClientHome::getPlayerData(Home) + 40) = *(a1 + 32);
    v6 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    (*(*v6 + 160LL))(v6, *(a1 + 32));
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 296LL))(GameListener);
  }
  return 0;
}

//----- (000000000091431C) ----------------------------------------------------
// Alternative name is '_ZN30LogicSetPlayerNameColorCommandC1EPK18LogicNameColorData'
void __fastcall LogicSetPlayerNameColorCommand::LogicSetPlayerNameColorCommand(_QWORD *a1, __int64 a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D44B98;
  a1[4] = a2;
}
// D44B98: using guessed type __int64 (__fastcall *off_D44B98)(LogicSetPlayerNameColorCommand *__hidden this);

//----- (000000000095A47C) ----------------------------------------------------
__int64 __fastcall LogicSetPlayerNameColorCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = result;
  return result;
}
