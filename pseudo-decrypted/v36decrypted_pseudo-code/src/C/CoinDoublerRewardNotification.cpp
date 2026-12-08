//
// Group: CoinDoublerRewardNotification
// Total functions: 5
//

//----- (00000000005228DC) ----------------------------------------------------
void __fastcall CoinDoublerRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (000000000063BB74) ----------------------------------------------------
__int64 __fastcall CoinDoublerRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = result;
  return result;
}

//----- (00000000006C3A54) ----------------------------------------------------
__int64 __fastcall CoinDoublerRewardNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  return (*(*a2 + 128LL))(a2, *(a1 + 52));
}

//----- (00000000009C5850) ----------------------------------------------------
__int64 __fastcall CoinDoublerRewardNotification::getAmount(__int64 a1)
{
  return *(a1 + 52);
}

//----- (0000000000A29570) ----------------------------------------------------
__int64 CoinDoublerRewardNotification::getNotificationType()
{
  return 88;
}
