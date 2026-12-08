//
// Group: BrawlPassPointRewardNotification
// Total functions: 4
//

//----- (000000000029ED94) ----------------------------------------------------
__int64 __fastcall BrawlPassPointRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = result;
  return result;
}

//----- (0000000000558A7C) ----------------------------------------------------
void __fastcall BrawlPassPointRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (0000000000667E58) ----------------------------------------------------
__int64 __fastcall BrawlPassPointRewardNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  return (*(*a2 + 128LL))(a2, *(a1 + 52));
}

//----- (0000000000A0BD40) ----------------------------------------------------
__int64 BrawlPassPointRewardNotification::getNotificationType()
{
  return 71;
}
