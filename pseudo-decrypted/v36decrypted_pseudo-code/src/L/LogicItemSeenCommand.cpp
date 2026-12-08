//
// Group: LogicItemSeenCommand
// Total functions: 8
//

//----- (0000000000278B78) ----------------------------------------------------
__int64 __fastcall LogicItemSeenCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = result;
  return result;
}

//----- (000000000040ECD4) ----------------------------------------------------
__int64 __fastcall LogicItemSeenCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
}

//----- (00000000005D8C04) ----------------------------------------------------
__int64 __fastcall LogicItemSeenCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 PlayerAvatar; // x0
  __int64 v7; // x0
  __int64 GameListener; // x0

  if ( a2 && LogicHomeMode::getPlayerAvatar(a2) && LogicHomeMode::getHome(a2) )
  {
    Home = LogicHomeMode::getHome(a2);
    PlayerData = LogicClientHome::getPlayerData(Home);
    LogicDailyData::removeNewItem(PlayerData, *(a1 + 32));
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    v7 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    (*(*v7 + 224LL))(v7, *(a1 + 32));
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 448LL))(GameListener, *(a1 + 32));
  }
  return 0;
}

//----- (0000000000603890) ----------------------------------------------------
bool __fastcall LogicItemSeenCommand::canExecute(__int64 a1)
{
  return !a1 || !LogicHomeMode::getPlayerAvatar(a1) || LogicHomeMode::getHome(a1) == 0;
}

//----- (0000000000692C28) ----------------------------------------------------
void __fastcall LogicItemSeenCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (00000000006BC6D8) ----------------------------------------------------
// Alternative name is '_ZN20LogicItemSeenCommandC1EPK13LogicCardData'
void __fastcall LogicItemSeenCommand::LogicItemSeenCommand(_QWORD *a1, __int64 a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D67E90;
  a1[4] = a2;
}
// D67E90: using guessed type __int64 (__fastcall *off_D67E90)(LogicItemSeenCommand *__hidden this);

//----- (000000000088F4F0) ----------------------------------------------------
__int64 LogicItemSeenCommand::getCommandType()
{
  return 532;
}

//----- (0000000000896EFC) ----------------------------------------------------
// Alternative name is '_ZN20LogicItemSeenCommandC1Ev'
void __fastcall LogicItemSeenCommand::LogicItemSeenCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D67E90;
  a1[4] = 0;
}
// D67E90: using guessed type __int64 (__fastcall *off_D67E90)(LogicItemSeenCommand *__hidden this);
