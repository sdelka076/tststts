//
// Group: LogicChangeAvatarNameCommand
// Total functions: 9
//

//----- (00000000001AF080) ----------------------------------------------------
__int64 __fastcall LogicChangeAvatarNameCommand::setAvatarName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 32, a2);
}

//----- (00000000001B40D4) ----------------------------------------------------
__int64 __fastcall LogicChangeAvatarNameCommand::execute(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 PlayerAvatar; // x0
  __int64 v6; // x20
  int v7; // w1
  __int64 v8; // x0
  char v9; // w22
  __int64 GameListener; // x0
  __int64 v11; // x0
  __int64 v12; // x0

  v2 = a1 + 32;
  if ( !*(a1 + 32) )
    return 1;
  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
  if ( !PlayerAvatar )
    return 2;
  v6 = PlayerAvatar;
  LogicHomeMode::getHome(a2);
  v7 = *(a1 + 48);
  if ( v7 >= 1 )
  {
    LogicClientAvatar::useDiamonds(v6, v7);
    v8 = LogicClientAvatar::getChangeListener(v6);
    (*(*v8 + 24LL))(v8, 16, 0xFFFFFFFFLL, 0xFFFFFFFFLL, *(a1 + 48), 0xFFFFFFFFLL, 0xFFFFFFFFLL);
  }
  v9 = ~LogicClientAvatar::getNameSetByUser(v6);
  LogicClientAvatar::setName(v6, v2);
  LogicClientAvatar::setNameSetByUser(v6, 1);
  GameListener = LogicHomeMode::getGameListener(a2);
  (*(*GameListener + 104LL))(GameListener, v9 & 1);
  v11 = LogicHomeMode::getGameListener(a2);
  (*(*v11 + 272LL))(v11);
  v12 = LogicClientAvatar::getChangeListener(v6);
  (*(*v12 + 272LL))(v12, v2);
  return 0;
}

//----- (0000000000269784) ----------------------------------------------------
__int64 LogicChangeAvatarNameCommand::getCommandType()
{
  return 201;
}

//----- (000000000062F89C) ----------------------------------------------------
// Alternative name is '_ZN28LogicChangeAvatarNameCommandC1Ev'
__int64 __fastcall LogicChangeAvatarNameCommand::LogicChangeAvatarNameCommand(__int64 a1)
{
  __int64 result; // x0

  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D6DE58;
  String::String((a1 + 32));
  result = String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9785);
  *(a1 + 48) = 0;
  return result;
}
// D6DE58: using guessed type __int64 (__fastcall *off_D6DE58)(LogicChangeAvatarNameCommand *__hidden this);

//----- (0000000000741CA8) ----------------------------------------------------
__int64 __fastcall LogicChangeAvatarNameCommand::destruct(__int64 a1)
{
  __int64 result; // x0

  LogicServerCommand::destruct(a1);
  result = String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9785);
  *(a1 + 48) = 0;
  return result;
}

//----- (00000000007FE87C) ----------------------------------------------------
__int64 __fastcall LogicChangeAvatarNameCommand::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 32LL))(a2, a1 + 8);
  (*(*a2 + 128LL))(a2, a1[12]);
  return LogicServerCommand::encode(a1, a2);
}

//----- (000000000091BC00) ----------------------------------------------------
void __fastcall LogicChangeAvatarNameCommand::decode(_DWORD *a1, __int64 a2)
{
  _QWORD v4[3]; // [xsp+8h] [xbp-38h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  (*(*a2 + 168LL))(v4, a2, 60);
  String::operator=(a1 + 8, v4);
  String::~String(v4);
  a1[12] = (*(*a2 + 248LL))(a2);
  LogicServerCommand::decode(a1, a2);
}

//----- (00000000009C0C34) ----------------------------------------------------
void __fastcall LogicChangeAvatarNameCommand::~LogicChangeAvatarNameCommand(_QWORD *a1)
{
  *a1 = &off_D6DE58;
  String::~String((a1 + 4));
  ___ZdlPv(a1);
}
// D6DE58: using guessed type __int64 (__fastcall *off_D6DE58)(LogicChangeAvatarNameCommand *__hidden this);

//----- (00000000009F0D60) ----------------------------------------------------
void __fastcall LogicChangeAvatarNameCommand::~LogicChangeAvatarNameCommand(__int64 a1)
{
  *a1 = &off_D6DE58;
  String::~String(a1 + 32);
  *a1 = &off_D42EF8;
  *(a1 + 20) = 0;
  *(a1 + 24) = 0;
}
// D42EF8: using guessed type __int64 (__fastcall *off_D42EF8)(LogicCommand *__hidden this);
// D6DE58: using guessed type __int64 (__fastcall *off_D6DE58)(LogicChangeAvatarNameCommand *__hidden this);
