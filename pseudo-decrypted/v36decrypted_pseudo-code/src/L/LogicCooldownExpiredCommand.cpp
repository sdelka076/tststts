//
// Group: LogicCooldownExpiredCommand
// Total functions: 7
//

//----- (000000000023D908) ----------------------------------------------------
void __fastcall LogicCooldownExpiredCommand::decode(__int64 a1, __int64 a2)
{
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 40) = ByteStreamHelper::readDataReference(a2);
  LogicServerCommand::decode(a1, a2);
}

//----- (000000000041C904) ----------------------------------------------------
// Alternative name is '_ZN27LogicCooldownExpiredCommandC1Ev'
void __fastcall LogicCooldownExpiredCommand::LogicCooldownExpiredCommand(__int64 a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *(a1 + 32) = 0;
  *a1 = &off_D60308;
  *(a1 + 40) = 0;
}
// D60308: using guessed type __int64 (__fastcall *off_D60308)(LogicCooldownExpiredCommand *__hidden this);

//----- (000000000043C480) ----------------------------------------------------
__int64 __fastcall LogicCooldownExpiredCommand::encode(__int64 a1, _QWORD *a2)
{
  (*(*a2 + 128LL))(a2, *(a1 + 32));
  ByteStreamHelper::writeDataReference(a2, *(a1 + 40));
  return LogicServerCommand::encode(a1, a2);
}

//----- (00000000008A0688) ----------------------------------------------------
__int64 LogicCooldownExpiredCommand::getCommandType()
{
  return 216;
}

//----- (00000000008DDD54) ----------------------------------------------------
void __fastcall LogicCooldownExpiredCommand::destruct(__int64 a1)
{
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
}

//----- (0000000000967F08) ----------------------------------------------------
// Alternative name is '_ZN27LogicCooldownExpiredCommandC1EiPK9LogicData'
void __fastcall LogicCooldownExpiredCommand::LogicCooldownExpiredCommand(__int64 a1, int a2, __int64 a3)
{
  LogicServerCommand::LogicServerCommand(a1);
  *(a1 + 32) = a2;
  *a1 = &off_D60308;
  *(a1 + 40) = a3;
}
// D60308: using guessed type __int64 (__fastcall *off_D60308)(LogicCooldownExpiredCommand *__hidden this);

//----- (00000000009682F8) ----------------------------------------------------
__int64 __fastcall LogicCooldownExpiredCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 GameListener; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  PlayerData = LogicClientHome::getPlayerData(Home);
  LogicDailyData::removeCooldown(PlayerData, *(a1 + 32), *(a1 + 40));
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 496LL))(GameListener, *(a1 + 32), *(a1 + 40));
  return 0;
}
