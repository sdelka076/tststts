//
// Group: LogicSelectSkinCommand
// Total functions: 8
//

//----- (00000000002B8430) ----------------------------------------------------
__int64 __fastcall LogicSelectSkinCommand::execute(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 PlayerAvatar; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 GameListener; // x0

  v2 = *(a1 + 32);
  Home = LogicHomeMode::getHome(a2);
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( (LogicDailyData::hasUnlockedSkin(PlayerData, v2) & 1) != 0 )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    v8 = LogicHomeMode::getHome(a2);
    v9 = LogicClientHome::getPlayerData(v8);
    LogicDailyData::setSelectedSkin(v9, *(a1 + 32));
    v10 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    (*(*v10 + 168LL))(v10, *(a1 + 32));
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 304LL))(GameListener);
  }
  return 0;
}

//----- (0000000000329B10) ----------------------------------------------------
bool __fastcall LogicSelectSkinCommand::canExecute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0

  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  return (LogicDailyData::hasUnlockedSkin(PlayerData, a2) & 1) == 0;
}

//----- (0000000000415000) ----------------------------------------------------
// Alternative name is '_ZN22LogicSelectSkinCommandC1EPK13LogicSkinData'
void __fastcall LogicSelectSkinCommand::LogicSelectSkinCommand(_QWORD *a1, __int64 a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D5CDD8;
  a1[4] = a2;
}
// D5CDD8: using guessed type __int64 (__fastcall *off_D5CDD8)(LogicSelectSkinCommand *__hidden this);

//----- (000000000049C190) ----------------------------------------------------
__int64 LogicSelectSkinCommand::getCommandType()
{
  return 506;
}

//----- (00000000006D6CF0) ----------------------------------------------------
__int64 __fastcall LogicSelectSkinCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
}

//----- (000000000073EEB0) ----------------------------------------------------
void __fastcall LogicSelectSkinCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (00000000007CDDB8) ----------------------------------------------------
// Alternative name is '_ZN22LogicSelectSkinCommandC1Ev'
void __fastcall LogicSelectSkinCommand::LogicSelectSkinCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D5CDD8;
  a1[4] = 0;
}
// D5CDD8: using guessed type __int64 (__fastcall *off_D5CDD8)(LogicSelectSkinCommand *__hidden this);

//----- (00000000008625C8) ----------------------------------------------------
__int64 __fastcall LogicSelectSkinCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = result;
  return result;
}
