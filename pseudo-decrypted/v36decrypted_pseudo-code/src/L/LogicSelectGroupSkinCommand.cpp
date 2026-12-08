//
// Group: LogicSelectGroupSkinCommand
// Total functions: 8
//

//----- (00000000002BFE6C) ----------------------------------------------------
void __fastcall LogicSelectGroupSkinCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (0000000000503E68) ----------------------------------------------------
// Alternative name is '_ZN27LogicSelectGroupSkinCommandC1EPK13LogicSkinData'
void __fastcall LogicSelectGroupSkinCommand::LogicSelectGroupSkinCommand(_QWORD *a1, __int64 a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D373C0;
  a1[4] = a2;
}
// D373C0: using guessed type __int64 (__fastcall *off_D373C0)(LogicSelectGroupSkinCommand *__hidden this);

//----- (000000000060D00C) ----------------------------------------------------
__int64 __fastcall LogicSelectGroupSkinCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
}

//----- (000000000063B4D4) ----------------------------------------------------
__int64 __fastcall LogicSelectGroupSkinCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = result;
  return result;
}

//----- (0000000000662CA0) ----------------------------------------------------
__int64 LogicSelectGroupSkinCommand::getCommandType()
{
  return 542;
}

//----- (0000000000682700) ----------------------------------------------------
__int64 __fastcall LogicSelectGroupSkinCommand::execute(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 PlayerAvatar; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  v2 = *(a1 + 32);
  Home = LogicHomeMode::getHome(a2);
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( (LogicDailyData::hasUnlockedSkin(PlayerData, v2) & 1) != 0 )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    v8 = LogicHomeMode::getHome(a2);
    v9 = LogicClientHome::getPlayerData(v8);
    LogicDailyData::setSelectedGroupSkin(v9, *(a1 + 32));
    v10 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    (*(*v10 + 168LL))(v10, *(a1 + 32));
  }
  return 0;
}

//----- (000000000069D9EC) ----------------------------------------------------
// Alternative name is '_ZN27LogicSelectGroupSkinCommandC1Ev'
void __fastcall LogicSelectGroupSkinCommand::LogicSelectGroupSkinCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D373C0;
  a1[4] = 0;
}
// D373C0: using guessed type __int64 (__fastcall *off_D373C0)(LogicSelectGroupSkinCommand *__hidden this);

//----- (00000000006C1CDC) ----------------------------------------------------
bool __fastcall LogicSelectGroupSkinCommand::canExecute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  return (LogicDailyData::hasUnlockedSkin(PlayerData, a2) & 1) == 0;
}
