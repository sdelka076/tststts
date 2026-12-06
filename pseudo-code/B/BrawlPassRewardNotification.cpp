//
// Group: BrawlPassRewardNotification
// Total functions: 4
//

//----- (0000000000686F94) ----------------------------------------------------
void __fastcall BrawlPassRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (0000000000696890) ----------------------------------------------------
__int64 __fastcall BrawlPassRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 48) = result;
  return result;
}

//----- (00000000008A2A8C) ----------------------------------------------------
__int64 __fastcall BrawlPassRewardNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  return (*(*a2 + 128LL))(a2, *(a1 + 48));
}

//----- (00000000009C0DB4) ----------------------------------------------------
__int64 BrawlPassRewardNotification::getNotificationType()
{
  return 73;
}
