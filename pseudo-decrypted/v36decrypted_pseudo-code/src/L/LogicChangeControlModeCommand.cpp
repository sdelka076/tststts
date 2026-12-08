//
// Group: LogicChangeControlModeCommand
// Total functions: 8
//

//----- (000000000035E460) ----------------------------------------------------
// Alternative name is '_ZN29LogicChangeControlModeCommandC1Ev'
void __fastcall LogicChangeControlModeCommand::LogicChangeControlModeCommand(__int64 a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D234D8;
  *(a1 + 28) = 0;
}
// D234D8: using guessed type __int64 (__fastcall *off_D234D8)(LogicChangeControlModeCommand *__hidden this);

//----- (000000000042E56C) ----------------------------------------------------
__int64 LogicChangeControlModeCommand::getCommandType()
{
  return 508;
}

//----- (00000000005F6BB4) ----------------------------------------------------
void __fastcall LogicChangeControlModeCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = 0;
}

//----- (00000000006A90EC) ----------------------------------------------------
__int64 __fastcall LogicChangeControlModeCommand::execute(__int64 a1, __int64 a2)
{
  unsigned int v2; // w21
  __int64 Home; // x0
  __int64 v6; // x20
  __int64 v7; // x0

  if ( a2 )
  {
    v2 = *(a1 + 28);
    if ( LogicHomeMode::getPlayerAvatar(a2) )
    {
      Home = LogicHomeMode::getHome(a2);
      if ( v2 <= 2 )
      {
        if ( Home )
        {
          v6 = LogicHomeMode::getHome(a2);
          *(LogicClientHome::getPlayerData(v6) + 168) = *(a1 + 28);
          v7 = LogicClientHome::getChangeListener(v6);
          (*(*v7 + 96LL))(v7, *(a1 + 28));
        }
      }
    }
  }
  return 0;
}

//----- (00000000006C3D5C) ----------------------------------------------------
__int64 __fastcall LogicChangeControlModeCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  result = (*(*a2 + 248LL))(a2);
  a1[7] = result;
  return result;
}

//----- (0000000000730908) ----------------------------------------------------
// Alternative name is '_ZN29LogicChangeControlModeCommandC1Ei'
void __fastcall LogicChangeControlModeCommand::LogicChangeControlModeCommand(__int64 a1, int a2)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D234D8;
  *(a1 + 28) = a2;
}
// D234D8: using guessed type __int64 (__fastcall *off_D234D8)(LogicChangeControlModeCommand *__hidden this);

//----- (00000000008BA078) ----------------------------------------------------
__int64 __fastcall LogicChangeControlModeCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  return (*(*a2 + 128LL))(a2, a1[7]);
}

//----- (000000000090FB00) ----------------------------------------------------
__int64 __fastcall LogicChangeControlModeCommand::canExecute(__int64 a1, unsigned int a2)
{
  if ( a1 && LogicHomeMode::getPlayerAvatar(a1) )
    return (a2 > 2) | (LogicHomeMode::getHome(a1) == 0);
  else
    return 1;
}
