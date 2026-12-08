//
// Group: LogicServerCommand
// Total functions: 8
//

//----- (00000000003F1C0C) ----------------------------------------------------
__int64 LogicServerCommand::serverCanRunIfNotConnected()
{
  return 0;
}

//----- (000000000047B2BC) ----------------------------------------------------
__int64 __fastcall LogicServerCommand::setId(__int64 result, int a2)
{
  *(result + 28) = a2;
  return result;
}

//----- (0000000000593594) ----------------------------------------------------
void __fastcall LogicServerCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = -1;
}

//----- (000000000059E320) ----------------------------------------------------
void __fastcall LogicServerCommand::decode(_DWORD *a1, __int64 a2)
{
  a1[7] = (*(*a2 + 248LL))(a2);
  LogicCommand::decode(a1, a2);
}

//----- (000000000070D2C8) ----------------------------------------------------
__int64 __fastcall LogicServerCommand::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, a1[7]);
  return LogicCommand::encode(a1, a2);
}

//----- (00000000007D8130) ----------------------------------------------------
void __fastcall LogicServerCommand::LogicServerCommand(__int64 a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D32118;
  *(a1 + 28) = -1;
}
// D32118: using guessed type __int64 (__fastcall *off_D32118)(LogicServerCommand *__hidden this);

//----- (0000000000860E18) ----------------------------------------------------
__int64 __fastcall LogicServerCommand::getId(__int64 a1)
{
  return *(a1 + 28);
}

//----- (0000000000A2638C) ----------------------------------------------------
__int64 LogicServerCommand::~LogicServerCommand()
{
  __break(1u);
  return 69;
}
