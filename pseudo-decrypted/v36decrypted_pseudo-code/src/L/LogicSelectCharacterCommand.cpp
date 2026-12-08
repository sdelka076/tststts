//
// Group: LogicSelectCharacterCommand
// Total functions: 8
//

//----- (000000000025EF80) ----------------------------------------------------
__int64 __fastcall LogicSelectCharacterCommand::execute(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 PlayerAvatar; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0
  __int64 GameListener; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0

  v2 = *(a1 + 32);
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
  if ( (LogicDataTables::hasHero(PlayerAvatar, v2) & 1) != 0 )
  {
    Home = LogicHomeMode::getHome(a2);
    ConfData = LogicClientHome::getConfData(Home);
    if ( LogicConfData::getHeroFlag(ConfData, v2) == 1 )
    {
      GameListener = LogicHomeMode::getGameListener(a2);
      (*(*GameListener + 456LL))(GameListener);
    }
    else
    {
      v9 = LogicHomeMode::getPlayerAvatar(a2);
      v10 = LogicHomeMode::getHome(a2);
      *(LogicClientHome::getPlayerData(v10) + 288) = *(a1 + 32);
      v11 = LogicClientAvatar::getChangeListener(v9);
      (*(*v11 + 264LL))(v11, *(a1 + 32));
      v12 = LogicHomeMode::getGameListener(a2);
      (*(*v12 + 440LL))(v12, *(a1 + 32));
    }
  }
  return 0;
}

//----- (00000000002DC8F8) ----------------------------------------------------
// Alternative name is '_ZN27LogicSelectCharacterCommandC1EPK18LogicCharacterData'
void __fastcall LogicSelectCharacterCommand::LogicSelectCharacterCommand(_QWORD *a1, __int64 a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D73C20;
  a1[4] = a2;
}
// D73C20: using guessed type __int64 (__fastcall *off_D73C20)(LogicSelectCharacterCommand *__hidden this);

//----- (000000000056AA4C) ----------------------------------------------------
__int64 __fastcall LogicSelectCharacterCommand::canExecute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x0
  __int64 Home; // x0
  __int64 ConfData; // x0

  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a1);
  if ( (LogicDataTables::hasHero(PlayerAvatar, a2) & 1) == 0 )
    return 1;
  Home = LogicHomeMode::getHome(a1);
  ConfData = LogicClientHome::getConfData(Home);
  return 2 * (LogicConfData::getHeroFlag(ConfData, a2) == 1);
}

//----- (0000000000606C28) ----------------------------------------------------
void __fastcall LogicSelectCharacterCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (00000000006B941C) ----------------------------------------------------
__int64 __fastcall LogicSelectCharacterCommand::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode();
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 32) = result;
  return result;
}
// 513270: using guessed type __int64 LogicCommand::decode(void);
// 653624: using guessed type __int64 __fastcall ByteStreamHelper::readDataReference(_QWORD);

//----- (000000000070D218) ----------------------------------------------------
// Alternative name is '_ZN27LogicSelectCharacterCommandC1Ev'
void __fastcall LogicSelectCharacterCommand::LogicSelectCharacterCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D73C20;
  a1[4] = 0;
}
// D73C20: using guessed type __int64 (__fastcall *off_D73C20)(LogicSelectCharacterCommand *__hidden this);

//----- (000000000073B648) ----------------------------------------------------
__int64 __fastcall LogicSelectCharacterCommand::encode(__int64 a1, __int64 a2)
{
  LogicCommand::encode();
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 32));
}
// 3A5DEC: using guessed type __int64 __fastcall ByteStreamHelper::writeDataReference(_QWORD, _QWORD);
// 50F3E4: using guessed type __int64 LogicCommand::encode(void);

//----- (00000000008C2770) ----------------------------------------------------
__int64 LogicSelectCharacterCommand::getCommandType()
{
  return 525;
}
