//
// Group: LogicDiamondsAddedCommand
// Total functions: 9
//

//----- (00000000001A683C) ----------------------------------------------------
__int64 __fastcall LogicDiamondsAddedCommand::removeTransactionId(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 48);
  *(a1 + 48) = 0;
  return v1;
}

//----- (00000000002DE164) ----------------------------------------------------
__int64 __fastcall LogicDiamondsAddedCommand::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 64LL))(a2, *(a1 + 32));
  (*(*a2 + 72LL))(a2, *(a1 + 36));
  (*(*a2 + 72LL))(a2, *(a1 + 40));
  (*(*a2 + 72LL))(a2, *(a1 + 44));
  (*(*a2 + 56LL))(a2, *(a1 + 48));
  return LogicServerCommand::encode(a1, a2);
}

//----- (0000000000354268) ----------------------------------------------------
__int64 __fastcall LogicDiamondsAddedCommand::setPaidData(__int64 result, int a2, int a3, __int64 a4)
{
  *(result + 32) = 0;
  *(result + 48) = a4;
  *(result + 36) = a3;
  *(result + 40) = a2;
  return result;
}

//----- (0000000000447AF8) ----------------------------------------------------
void __fastcall LogicDiamondsAddedCommand::decode(__int64 a1, __int64 a2)
{
  *(a1 + 32) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 36) = (*(*a2 + 216LL))(a2);
  *(a1 + 40) = (*(*a2 + 216LL))(a2);
  *(a1 + 44) = (*(*a2 + 216LL))(a2);
  *(a1 + 48) = (*(*a2 + 176LL))(a2, 900000);
  LogicServerCommand::decode(a1, a2);
}

//----- (000000000044D194) ----------------------------------------------------
__int64 __fastcall LogicDiamondsAddedCommand::execute(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x0
  __int64 v5; // x19
  int Diamonds; // w0
  int v7; // w22
  int FreeDiamonds; // w21
  int v9; // w1
  __int64 GameListener; // x0
  __int64 v12; // x0

  PlayerAvatar = LogicHomeMode::getPlayerAvatar(a2);
  if ( !PlayerAvatar )
    return 0xFFFFFFFFLL;
  v5 = PlayerAvatar;
  Diamonds = LogicClientAvatar::getDiamonds(PlayerAvatar);
  LogicClientAvatar::setDiamonds(v5, *(a1 + 36) + Diamonds);
  if ( *(a1 + 32) )
  {
    v7 = *(a1 + 36);
    FreeDiamonds = LogicClientAvatar::getFreeDiamonds(v5);
    if ( (v7 & 0x80000000) == 0 )
    {
      v9 = *(a1 + 36) + FreeDiamonds;
LABEL_9:
      LogicClientAvatar::setFreeDiamonds(v5, v9);
      return 0;
    }
    if ( FreeDiamonds > LogicClientAvatar::getDiamonds(v5) )
    {
      v9 = LogicClientAvatar::getDiamonds(v5);
      goto LABEL_9;
    }
  }
  else
  {
    GameListener = LogicHomeMode::getGameListener(a2);
    (*(*GameListener + 512LL))(GameListener, *(a1 + 40), *(a1 + 36));
    LogicClientAvatar::addCumulativePurchasedDiamonds(v5, *(a1 + 36));
    v12 = LogicHomeMode::getGameListener(a2);
    (*(*v12 + 520LL))(v12);
  }
  return 0;
}

//----- (000000000066EA64) ----------------------------------------------------
// Alternative name is '_ZN25LogicDiamondsAddedCommandC1Ev'
double __fastcall LogicDiamondsAddedCommand::LogicDiamondsAddedCommand(__int64 a1)
{
  LogicServerCommand::LogicServerCommand(a1);
  *(a1 + 32) = 0;
  *(a1 + 48) = 0;
  *a1 = &off_D28018;
  *(a1 + 36) = 0xFFFFFFFF00000000LL;
  *(a1 + 44) = 0;
  return NAN;
}
// D28018: using guessed type __int64 (__fastcall *off_D28018)(LogicDiamondsAddedCommand *__hidden this);

//----- (00000000006D4660) ----------------------------------------------------
__int64 LogicDiamondsAddedCommand::getCommandType()
{
  return 202;
}

//----- (00000000007B43DC) ----------------------------------------------------
double __fastcall LogicDiamondsAddedCommand::destruct(__int64 a1)
{
  void *v2; // x20

  LogicServerCommand::destruct(a1);
  v2 = *(a1 + 48);
  if ( v2 )
  {
    String::~String(*(a1 + 48));
    ___ZdlPv(v2);
  }
  *(a1 + 32) = 0;
  *(a1 + 48) = 0;
  *(a1 + 36) = 0xFFFFFFFF00000000LL;
  *(a1 + 44) = 0;
  return NAN;
}

//----- (00000000008DA1A4) ----------------------------------------------------
__int64 __fastcall LogicDiamondsAddedCommand::setFreeData(__int64 result, int a2)
{
  *(result + 48) = 0;
  *(result + 32) = 1;
  *(result + 36) = a2;
  *(result + 40) = -1;
  return result;
}
