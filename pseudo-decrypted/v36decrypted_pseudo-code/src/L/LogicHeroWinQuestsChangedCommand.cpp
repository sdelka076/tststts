//
// Group: LogicHeroWinQuestsChangedCommand
// Total functions: 6
//

//----- (000000000018C19C) ----------------------------------------------------
void __fastcall LogicHeroWinQuestsChangedCommand::destruct(__int64 a1)
{
  __int64 v2; // x0
  void **v3; // x20

  LogicServerCommand::destruct(a1);
  v2 = *(a1 + 32);
  if ( v2 )
  {
    LogicQuests::destruct(v2);
    v3 = *(a1 + 32);
    if ( v3 )
    {
      if ( *v3 )
        ___ZdaPv(*v3);
      ___ZdlPv(v3);
    }
    *(a1 + 32) = 0;
  }
  *(a1 + 32) = 0;
}

//----- (00000000002A16B4) ----------------------------------------------------
__int64 LogicHeroWinQuestsChangedCommand::getCommandType()
{
  return 220;
}

//----- (00000000003B4180) ----------------------------------------------------
__int64 __fastcall LogicHeroWinQuestsChangedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 v5; // x21
  __int64 GameListener; // x0
  __int64 PlayerData; // x0
  __int64 v8; // x0

  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  v5 = Home;
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 632LL))(GameListener);
  PlayerData = LogicClientHome::getPlayerData(v5);
  LogicDailyData::setQuests(PlayerData, *(a1 + 32));
  *(a1 + 32) = 0;
  v8 = LogicHomeMode::getGameListener(a2);
  (*(*v8 + 640LL))(v8);
  return 0;
}

//----- (000000000058BA60) ----------------------------------------------------
void __fastcall LogicHeroWinQuestsChangedCommand::decode(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void **v5; // x21
  unsigned __int64 *v6; // x21

  v3 = *(a1 + 32);
  if ( v3 )
  {
    LogicQuests::destruct(v3);
    v5 = *(a1 + 32);
    if ( v5 )
    {
      if ( *v5 )
        ___ZdaPv(*v5);
      ___ZdlPv(v5);
    }
    *(a1 + 32) = 0;
  }
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v6 = ___Znwm(0x10u);
    LogicQuests::LogicQuests(v6, a2);
    *(a1 + 32) = v6;
  }
  LogicServerCommand::decode(a1, a2);
}

//----- (0000000000591CD4) ----------------------------------------------------
__int64 __fastcall LogicHeroWinQuestsChangedCommand::encode(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x0

  (*(*a2 + 64LL))(a2, *(a1 + 32) != 0);
  v4 = *(a1 + 32);
  if ( v4 )
    LogicQuests::encode(v4, a2);
  return LogicServerCommand::encode(a1, a2);
}

//----- (00000000007DC704) ----------------------------------------------------
// Alternative name is '_ZN32LogicHeroWinQuestsChangedCommandC1EP11LogicQuests'
void __fastcall LogicHeroWinQuestsChangedCommand::LogicHeroWinQuestsChangedCommand(_QWORD *a1, __int64 a2)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D6B730;
  a1[4] = a2;
}
// D6B730: using guessed type __int64 (__fastcall *off_D6B730)(LogicHeroWinQuestsChangedCommand *__hidden this);
