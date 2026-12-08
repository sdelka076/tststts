//
// Group: LogicSelectStarPowerCommand
// Total functions: 8
//

//----- (00000000002365BC) ----------------------------------------------------
// Alternative name is '_ZN27LogicSelectStarPowerCommandC1Ev'
void __fastcall LogicSelectStarPowerCommand::LogicSelectStarPowerCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D59DE0;
  a1[4] = 0;
}
// D59DE0: using guessed type __int64 (__fastcall *off_D59DE0)(LogicSelectStarPowerCommand *__hidden this);

//----- (0000000000285B48) ----------------------------------------------------
__int64 __fastcall LogicSelectStarPowerCommand::canExecute(__int64 a1, __int64 a2)
{
  __int64 Home; // x20
  __int64 HomeMode; // x0
  __int64 PlayerAvatar; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  int MetaType; // w21
  __int64 Target; // x0

  if ( !LogicDataTables::isItemAvailable(a1, a2) )
    return 3;
  Home = LogicHomeMode::getHome(a1);
  HomeMode = LogicClientHome::getHomeMode(Home);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(HomeMode);
  if ( !LogicClientAvatar::hasItem(PlayerAvatar, a2) )
    return 1;
  v7 = LogicClientHome::getHomeMode(Home);
  v8 = LogicHomeMode::getPlayerAvatar(v7);
  MetaType = LogicCardData::getMetaType(a2);
  Target = LogicCardData::getTarget(a2);
  return 2 * (LogicClientAvatar::getSelectedItem(v8, MetaType, Target) == a2);
}

//----- (000000000028F920) ----------------------------------------------------
__int64 __fastcall LogicSelectStarPowerCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x0
  _QWORD *Home; // x0
  __int64 GameListener; // x20
  __int64 Target; // x0

  if ( LogicSelectStarPowerCommand::canExecute(a2, *(a1 + 32)) )
  {
    if ( !LogicDataTables::isItemAvailable(a2, *(a1 + 32)) )
      return 0;
  }
  else
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    LogicClientAvatar::setItemSelected(PlayerAvatar, *(a1 + 32));
  }
  Home = LogicHomeMode::getHome(a2);
  LogicClientHome::setFriendlyStarPower(Home, *(a1 + 32));
  GameListener = LogicHomeMode::getGameListener(a2);
  Target = LogicCardData::getTarget(*(a1 + 32));
  (*(*GameListener + 416LL))(GameListener, Target, *(a1 + 32));
  return 0;
}

//----- (000000000047B2F8) ----------------------------------------------------
__int64 LogicSelectStarPowerCommand::getCommandType()
{
  return 529;
}

//----- (0000000000573E40) ----------------------------------------------------
// Alternative name is '_ZN27LogicSelectStarPowerCommandC1EPK13LogicCardData'
void __fastcall LogicSelectStarPowerCommand::LogicSelectStarPowerCommand(_QWORD *a1, __int64 a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D59DE0;
  a1[4] = a2;
}
// D59DE0: using guessed type __int64 (__fastcall *off_D59DE0)(LogicSelectStarPowerCommand *__hidden this);

//----- (00000000005ED9DC) ----------------------------------------------------
__int64 __fastcall LogicSelectStarPowerCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
}

//----- (00000000008A68B0) ----------------------------------------------------
void __fastcall LogicSelectStarPowerCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (00000000008D8A30) ----------------------------------------------------
__int64 __fastcall LogicSelectStarPowerCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = result;
  return result;
}
