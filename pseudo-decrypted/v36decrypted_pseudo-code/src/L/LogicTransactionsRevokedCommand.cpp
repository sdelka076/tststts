//
// Group: LogicTransactionsRevokedCommand
// Total functions: 7
//

//----- (00000000001B377C) ----------------------------------------------------
void __fastcall LogicTransactionsRevokedCommand::destruct(__int64 a1)
{
  LogicServerCommand::destruct(a1);
  *(a1 + 32) = 0;
}

//----- (00000000002DE390) ----------------------------------------------------
__int64 __fastcall LogicTransactionsRevokedCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicServerCommand::decode(a1, a2);
  result = (*(*a2 + 216LL))(a2);
  a1[8] = result;
  return result;
}

//----- (00000000002E58E8) ----------------------------------------------------
__int64 __fastcall LogicTransactionsRevokedCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicServerCommand::encode(a1, a2);
  return (*(*a2 + 72LL))(a2, a1[8]);
}

//----- (0000000000614694) ----------------------------------------------------
__int64 LogicTransactionsRevokedCommand::getCommandType()
{
  return 208;
}

//----- (00000000007C291C) ----------------------------------------------------
__int64 __fastcall LogicTransactionsRevokedCommand::setAmount(__int64 result, int a2)
{
  *(result + 32) = a2;
  return result;
}

//----- (00000000008F2308) ----------------------------------------------------
// Alternative name is '_ZN31LogicTransactionsRevokedCommandC1Ev'
void __fastcall LogicTransactionsRevokedCommand::LogicTransactionsRevokedCommand(__int64 a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *a1 = &off_D70CA8;
  *(a1 + 32) = 0;
}
// D70CA8: using guessed type __int64 (__fastcall *off_D70CA8)(LogicTransactionsRevokedCommand *__hidden this);

//----- (0000000000948ED0) ----------------------------------------------------
__int64 __fastcall LogicTransactionsRevokedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x0
  __int64 v4; // x20
  int Diamonds; // w0
  int FreeDiamonds; // w21
  int v7; // w0
  __int64 v8; // x0

  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
  if ( !PlayerAvatar )
    return 1;
  v4 = PlayerAvatar;
  Diamonds = LogicClientAvatar::getDiamonds(PlayerAvatar);
  LogicClientAvatar::setDiamonds(v4, Diamonds - *(a1 + 32));
  FreeDiamonds = LogicClientAvatar::getFreeDiamonds(v4);
  if ( FreeDiamonds > LogicClientAvatar::getDiamonds(v4) )
  {
    v7 = LogicClientAvatar::getDiamonds(v4);
    LogicClientAvatar::setFreeDiamonds(v4, v7);
  }
  LogicClientAvatar::addCumulativePurchasedDiamonds(v4, -*(a1 + 32));
  v8 = LogicClientAvatar::getChangeListener(v4);
  (*(*v8 + 496LL))(v8, *(a1 + 32));
  return 0;
}
