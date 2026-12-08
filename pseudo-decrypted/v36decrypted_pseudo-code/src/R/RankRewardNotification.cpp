//
// Group: RankRewardNotification
// Total functions: 4
//

//----- (00000000001BF604) ----------------------------------------------------
void __fastcall RankRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (00000000005078F0) ----------------------------------------------------
__int64 __fastcall RankRewardNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  return (*(*a2 + 128LL))(a2, *(a1 + 52));
}

//----- (00000000008908C0) ----------------------------------------------------
__int64 __fastcall RankRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = result;
  return result;
}

//----- (0000000000A0E9C0) ----------------------------------------------------
__int64 RankRewardNotification::getNotificationType()
{
  return 78;
}
