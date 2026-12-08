//
// Group: LogicSelectEmoteCommand
// Total functions: 8
//

//----- (00000000003B1CA8) ----------------------------------------------------
__int64 __fastcall LogicSelectEmoteCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x21
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 v7; // x0
  __int64 GameListener; // x0

  if ( !LogicSelectEmoteCommand::canExecute(a2, *(a1 + 32), *(a1 + 40)) )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
    Home = LogicHomeMode::getHome(a2);
    PlayerData = LogicClientHome::getPlayerData(Home);
    VanityItems::setSelected(*(PlayerData + 392), *(a1 + 32), *(a1 + 40));
    v7 = LogicClientAvatar::getChangeListener(PlayerAvatar);
    (*(*v7 + 200LL))(v7, *(a1 + 32), *(a1 + 40));
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 648LL))(GameListener, *(a1 + 32), *(a1 + 40));
  }
  return 0;
}

//----- (0000000000483C30) ----------------------------------------------------
void __fastcall LogicSelectEmoteCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 32) = 0;
  *(a1 + 40) = -1;
}

//----- (0000000000616A40) ----------------------------------------------------
__int64 LogicSelectEmoteCommand::getCommandType()
{
  return 538;
}

//----- (00000000006A2A2C) ----------------------------------------------------
__int64 __fastcall LogicSelectEmoteCommand::encode(__int64 a1, _QWORD *a2)
{
  LogicCommand::encode(a1, a2);
  ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
  return (*(*a2 + 128LL))(a2, *(a1 + 40));
}

//----- (00000000006AEF24) ----------------------------------------------------
// Alternative name is '_ZN23LogicSelectEmoteCommandC1EPK14LogicEmoteDatai'
void __fastcall LogicSelectEmoteCommand::LogicSelectEmoteCommand(__int64 a1, __int64 a2, int a3)
{
  LogicCommand::LogicCommand(a1);
  *(a1 + 32) = a2;
  *a1 = &off_D6FFF0;
  *(a1 + 40) = a3;
}
// D6FFF0: using guessed type __int64 (__fastcall *off_D6FFF0)(LogicSelectEmoteCommand *__hidden this);

//----- (0000000000873E94) ----------------------------------------------------
__int64 __fastcall LogicSelectEmoteCommand::canExecute(__int64 a1, __int64 a2, int a3)
{
  __int64 Home; // x0
  __int64 v7; // x21
  __int64 Character; // x0
  __int64 PlayerAvatar; // x22
  __int64 v10; // x0
  __int64 UnlockCardFor; // x0
  __int64 v12; // x0

  Home = LogicHomeMode::getHome(a1);
  v7 = *(LogicClientHome::getPlayerData(Home) + 392);
  Character = LogicEmoteData::getCharacter(a2);
  if ( a3 >= 4 && Character )
    return 3;
  if ( LogicEmoteData::getCharacter(a2) )
  {
    PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
    v10 = LogicEmoteData::getCharacter(a2);
    UnlockCardFor = LogicDataTables::getUnlockCardFor(v10);
    if ( !LogicClientAvatar::getCardCount(PlayerAvatar, UnlockCardFor) )
      return 1;
  }
  v12 = LogicEmoteData::getCharacter(a2);
  if ( a3 <= 3 && !v12 )
    return 3;
  if ( VanityItems::getCurrentSlotForEmote(v7, a2) == a3 )
    return 4;
  if ( LogicEmoteData::getRarity(a2) == -1 )
    return 0;
  return !VanityItems::has(v7, a2);
}

//----- (00000000008D3AA8) ----------------------------------------------------
// Alternative name is '_ZN23LogicSelectEmoteCommandC1Ev'
void __fastcall LogicSelectEmoteCommand::LogicSelectEmoteCommand(__int64 a1)
{
  LogicCommand::LogicCommand(a1);
  *(a1 + 32) = 0;
  *a1 = &off_D6FFF0;
  *(a1 + 40) = -1;
}
// D6FFF0: using guessed type __int64 (__fastcall *off_D6FFF0)(LogicSelectEmoteCommand *__hidden this);

//----- (000000000095B07C) ----------------------------------------------------
__int64 __fastcall LogicSelectEmoteCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  *(a1 + 32) = ByteStreamHelper::readDataReference(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 40) = result;
  return result;
}
