//
// Group: LogicDayChangedCommand
// Total functions: 7
//

//----- (0000000000244140) ----------------------------------------------------
// Alternative name is '_ZN22LogicDayChangedCommandC1EP13LogicConfData'
void __fastcall LogicDayChangedCommand::LogicDayChangedCommand(_QWORD *a1, __int64 a2)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D3AC78;
  a1[4] = a2;
}
// D3AC78: using guessed type __int64 (__fastcall *off_D3AC78)(LogicDayChangedCommand *__hidden this);

//----- (00000000002A01D0) ----------------------------------------------------
void __fastcall LogicDayChangedCommand::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20

  v2 = *(a1 + 32);
  if ( v2 )
  {
    LogicConfData::destruct(v2);
    v3 = *(a1 + 32);
    if ( v3 )
    {
      LogicConfData::~LogicConfData(*(a1 + 32));
      ___ZdlPv(v3);
    }
    *(a1 + 32) = 0;
  }
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (000000000032B6D4) ----------------------------------------------------
// Alternative name is '_ZN22LogicDayChangedCommandC1Ev'
void __fastcall LogicDayChangedCommand::LogicDayChangedCommand(_QWORD *a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D3AC78;
  a1[4] = 0;
}
// D3AC78: using guessed type __int64 (__fastcall *off_D3AC78)(LogicDayChangedCommand *__hidden this);

//----- (000000000039C148) ----------------------------------------------------
__int64 __fastcall LogicDayChangedCommand::encode(__int64 a1, __int64 a2)
{
  unsigned int *v4; // x0

  (*(*a2 + 64LL))(a2, *(a1 + 32) != 0);
  v4 = *(a1 + 32);
  if ( v4 )
    LogicConfData::encode(v4, a2);
  return LogicServerCommand::encode(a1, a2);
}

//----- (0000000000476694) ----------------------------------------------------
void __fastcall LogicDayChangedCommand::decode(__int64 a1, ByteStream *a2)
{
  __int64 v4; // x21

  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v4 = ___Znwm(0xB0u);
    LogicConfData::LogicConfData(v4);
    *(a1 + 32) = v4;
    LogicConfData::decode(v4, a2);
  }
  LogicServerCommand::decode(a1, a2);
}

//----- (00000000007FD2A4) ----------------------------------------------------
__int64 LogicDayChangedCommand::getCommandType()
{
  return 204;
}

//----- (00000000008BC04C) ----------------------------------------------------
__int64 __fastcall LogicDayChangedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x0
  __int64 v5; // x21
  __int64 v6; // x27
  _BOOL4 v7; // w25
  __int64 GameListener; // x0
  _DWORD *v9; // x23
  _DWORD *ActiveEventForSlot; // x0
  _DWORD *v11; // x24
  __int64 v12; // x0
  int v14; // [xsp+0h] [xbp-70h]
  _QWORD v15[3]; // [xsp+8h] [xbp-68h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Home = LogicHomeMode::getHome(a2);
  if ( !Home )
    return 1;
  v5 = Home;
  if ( *(LogicClientHome::getConfData(Home) + 36) >= 1 )
  {
    v6 = 0;
    do
    {
      v9 = *(*(LogicClientHome::getConfData(v5) + 24) + 8 * v6);
      if ( v9 )
      {
        ActiveEventForSlot = LogicConfData::getActiveEventForSlot(*(a1 + 32), v9[1]);
        v11 = ActiveEventForSlot;
        if ( ActiveEventForSlot )
          v7 = *v9 != *ActiveEventForSlot;
        else
          v7 = 1;
        String::format(v15, "Detected event change: %i, %i", v14);
        String::~String(v15);
        GameListener = LogicHomeMode::getGameListener(a2);
        (*(*GameListener + 200LL))(GameListener, v9, v11, v7);
      }
      ++v6;
    }
    while ( v6 < *(LogicClientHome::getConfData(v5) + 36) );
  }
  LogicClientHome::setConfData(v5, *(a1 + 32));
  v12 = LogicHomeMode::getGameListener(a2);
  (*(*v12 + 208LL))(v12);
  *(a1 + 32) = 0;
  return 0;
}
// 8BC0C8: variable 'v14' is possibly undefined
