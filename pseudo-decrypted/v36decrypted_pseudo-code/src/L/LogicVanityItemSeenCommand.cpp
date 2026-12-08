//
// Group: LogicVanityItemSeenCommand
// Total functions: 8
//

//----- (00000000001BDCE8) ----------------------------------------------------
__int64 __fastcall LogicVanityItemSeenCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
}

//----- (0000000000259A90) ----------------------------------------------------
__int64 LogicVanityItemSeenCommand::getCommandType()
{
  return 537;
}

//----- (0000000000265740) ----------------------------------------------------
__int64 __fastcall LogicVanityItemSeenCommand::canExecute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0

  if ( !a1 || !LogicHomeMode::getPlayerAvatar(a1) || !LogicHomeMode::getHome(a1) )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  PlayerData = LogicClientHome::getPlayerData(Home);
  if ( VanityItems::has(*(PlayerData + 392), a2) )
    return 0;
  else
    return 2;
}

//----- (000000000049B5FC) ----------------------------------------------------
void __fastcall LogicVanityItemSeenCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (000000000052BFCC) ----------------------------------------------------
// Alternative name is '_ZN26LogicVanityItemSeenCommandC1Ev'
void __fastcall LogicVanityItemSeenCommand::LogicVanityItemSeenCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D2B2C8;
  a1[4] = 0;
}
// D2B2C8: using guessed type __int64 (__fastcall *off_D2B2C8)(LogicVanityItemSeenCommand *__hidden this);

//----- (000000000061D40C) ----------------------------------------------------
__int64 __fastcall LogicVanityItemSeenCommand::execute(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 PlayerAvatar; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 GameListener; // x0

  if ( a2 )
  {
    v2 = *(a1 + 32);
    if ( LogicHomeMode::getPlayerAvatar(a2) )
    {
      if ( LogicHomeMode::getHome(a2) )
      {
        Home = LogicHomeMode::getHome(a2);
        PlayerData = LogicClientHome::getPlayerData(Home);
        if ( VanityItems::has(*(PlayerData + 392), v2) )
        {
          PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
          v8 = LogicHomeMode::getHome(a2);
          v9 = LogicClientHome::getPlayerData(v8);
          VanityItems::clearNew(*(v9 + 392), *(a1 + 32));
          v10 = LogicClientAvatar::getChangeListener(PlayerAvatar);
          (*(*v10 + 200LL))(v10, *(a1 + 32), 0xFFFFFFFFLL);
          GameListener = LogicHomeMode::getGameListener(a2);
          (*(*GameListener + 648LL))(GameListener, *(a1 + 32), 0xFFFFFFFFLL);
        }
      }
    }
  }
  return 0;
}

//----- (00000000006F462C) ----------------------------------------------------
// Alternative name is '_ZN26LogicVanityItemSeenCommandC1EPK9LogicData'
void __fastcall LogicVanityItemSeenCommand::LogicVanityItemSeenCommand(_QWORD *a1, __int64 a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D2B2C8;
  a1[4] = a2;
}
// D2B2C8: using guessed type __int64 (__fastcall *off_D2B2C8)(LogicVanityItemSeenCommand *__hidden this);

//----- (000000000092BC30) ----------------------------------------------------
__int64 __fastcall LogicVanityItemSeenCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = result;
  return result;
}
