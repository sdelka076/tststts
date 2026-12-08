//
// Group: LogicToggleInGameHintsCommand
// Total functions: 4
//

//----- (00000000002C4DB8) ----------------------------------------------------
__int64 __fastcall LogicToggleInGameHintsCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x20
  __int64 PlayerData; // x0
  unsigned int v5; // w21
  __int64 v6; // x0
  __int64 GameListener; // x0

  if ( a2 && LogicHomeMode::getPlayerAvatar(a2) && LogicHomeMode::getHome(a2) )
  {
    Home = LogicHomeMode::getHome(a2);
    PlayerData = LogicClientHome::getPlayerData(Home);
    *(PlayerData + 152) ^= 1u;
    v5 = *(LogicClientHome::getPlayerData(Home) + 152);
    v6 = LogicClientHome::getChangeListener(Home);
    (*(*v6 + 104LL))(v6, v5);
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 400LL))(GameListener, v5);
  }
  return 0;
}

//----- (0000000000587134) ----------------------------------------------------
// Alternative name is '_ZN29LogicToggleInGameHintsCommandC1Ev'
void __fastcall LogicToggleInGameHintsCommand::LogicToggleInGameHintsCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D45740;
}
// D45740: using guessed type __int64 (__fastcall *off_D45740)(LogicToggleInGameHintsCommand *__hidden this);

//----- (00000000006BA728) ----------------------------------------------------
bool __fastcall LogicToggleInGameHintsCommand::canExecute(__int64 a1)
{
  return !a1 || !LogicHomeMode::getPlayerAvatar(a1) || LogicHomeMode::getHome(a1) == 0;
}

//----- (00000000006D67A0) ----------------------------------------------------
__int64 LogicToggleInGameHintsCommand::getCommandType()
{
  return 512;
}
