//
// Group: LogicSendAllianceMailCommand
// Total functions: 10
//

//----- (00000000001B6C5C) ----------------------------------------------------
__int64 __fastcall LogicSendAllianceMailCommand::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 56LL))(a2, *(a1 + 32));
  (*(*a2 + 56LL))(a2, *(a1 + 40));
  return LogicCommand::encode(a1, a2);
}

//----- (0000000000289F9C) ----------------------------------------------------
__int64 __fastcall LogicSendAllianceMailCommand::getMessage(__int64 a1)
{
  return *(a1 + 32);
}

//----- (000000000058A5C8) ----------------------------------------------------
__int64 __fastcall LogicSendAllianceMailCommand::setMessage(__int64 result, __int64 a2)
{
  *(result + 32) = a2;
  return result;
}

//----- (000000000061B66C) ----------------------------------------------------
__int64 __fastcall LogicSendAllianceMailCommand::getTitle(__int64 a1)
{
  return *(a1 + 40);
}

//----- (0000000000634320) ----------------------------------------------------
void __fastcall LogicSendAllianceMailCommand::decode(__int64 a1, __int64 a2)
{
  *(a1 + 32) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 40) = (*(*a2 + 176LL))(a2, 900000);
  LogicCommand::decode(a1, a2);
}

//----- (00000000007CF0AC) ----------------------------------------------------
void __fastcall LogicSendAllianceMailCommand::destruct(__int64 a1)
{
  void *v2; // x20
  void *v3; // x20

  LogicCommand::destruct(a1);
  v2 = *(a1 + 32);
  if ( v2 )
  {
    String::~String(*(a1 + 32));
    ___ZdlPv(v2);
  }
  v3 = *(a1 + 40);
  *(a1 + 32) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
}

//----- (000000000086E1EC) ----------------------------------------------------
__int64 __fastcall LogicSendAllianceMailCommand::execute(__int64 a1, __int64 a2)
{
  if ( !LogicHomeMode::getPlayerAvatar(a2) )
    return 1;
  if ( !*(a1 + 32) )
    return 3;
  if ( !*(a1 + 40) )
    return 4;
  if ( LogicHomeMode::getHome(a2) )
    return 0;
  return 6;
}

//----- (00000000008B24A0) ----------------------------------------------------
__int64 LogicSendAllianceMailCommand::getCommandType()
{
  return 504;
}

//----- (00000000008E2EC0) ----------------------------------------------------
// Alternative name is '_ZN28LogicSendAllianceMailCommandC1Ev'
void __fastcall LogicSendAllianceMailCommand::LogicSendAllianceMailCommand(_QWORD *a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D36000;
  a1[4] = 0;
  a1[5] = 0;
}
// D36000: using guessed type __int64 (__fastcall *off_D36000)(LogicSendAllianceMailCommand *__hidden this);

//----- (000000000093D208) ----------------------------------------------------
__int64 __fastcall LogicSendAllianceMailCommand::setTitle(__int64 result, __int64 a2)
{
  *(result + 40) = a2;
  return result;
}
