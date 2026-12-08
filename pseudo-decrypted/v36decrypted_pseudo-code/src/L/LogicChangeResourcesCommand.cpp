//
// Group: LogicChangeResourcesCommand
// Total functions: 7
//

//----- (00000000004552D4) ----------------------------------------------------
void __fastcall LogicChangeResourcesCommand::decode(_DWORD *a1, __int64 a2)
{
  a1[8] = (*(*a2 + 248LL))(a2);
  a1[9] = (*(*a2 + 248LL))(a2);
  LogicServerCommand::decode(a1, a2);
}

//----- (00000000005717E0) ----------------------------------------------------
__int64 __fastcall LogicChangeResourcesCommand::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, a1[8]);
  (*(*a2 + 128LL))(a2, a1[9]);
  return LogicServerCommand::encode(a1, a2);
}

//----- (00000000006596D4) ----------------------------------------------------
// Alternative name is '_ZN27LogicChangeResourcesCommandC1Ev'
void __fastcall LogicChangeResourcesCommand::LogicChangeResourcesCommand(_QWORD *a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D54CD0;
  a1[4] = 0;
}
// D54CD0: using guessed type __int64 (__fastcall *off_D54CD0)(LogicChangeResourcesCommand *__hidden this);

//----- (000000000066EBF0) ----------------------------------------------------
void __fastcall LogicChangeResourcesCommand::destruct(__int64 a1)
{
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (00000000006DF05C) ----------------------------------------------------
__int64 LogicChangeResourcesCommand::getCommandType()
{
  return 207;
}

//----- (000000000090F8D8) ----------------------------------------------------
__int64 __fastcall LogicChangeResourcesCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x0
  __int64 v5; // x20
  __int64 DataById; // x0
  __int64 GameListener; // x0

  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
  if ( PlayerAvatar )
  {
    v5 = PlayerAvatar;
    DataById = LogicDataTables::getDataById(*(a1 + 32));
    LogicClientAvatar::commodityCountChangeHelper(v5, 0, DataById, *(a1 + 36), 0x17u, 1, 0);
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 184LL))(GameListener);
  }
  return 0;
}

//----- (0000000000942AA8) ----------------------------------------------------
// Alternative name is '_ZN27LogicChangeResourcesCommandC1EPK17LogicResourceDatai'
__int64 __fastcall LogicChangeResourcesCommand::LogicChangeResourcesCommand(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // x0

  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D54CD0;
  *(a1 + 32) = 0;
  result = LogicData::getGlobalID(a2);
  *(a1 + 32) = result;
  *(a1 + 36) = a3;
  return result;
}
// D54CD0: using guessed type __int64 (__fastcall *off_D54CD0)(LogicChangeResourcesCommand *__hidden this);
