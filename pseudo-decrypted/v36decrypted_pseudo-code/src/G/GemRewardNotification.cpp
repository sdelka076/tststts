//
// Group: GemRewardNotification
// Total functions: 5
//

//----- (0000000000478458) ----------------------------------------------------
__int64 __fastcall GemRewardNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  return (*(*a2 + 128LL))(a2, *(a1 + 52));
}

//----- (00000000005F32AC) ----------------------------------------------------
void __fastcall GemRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (00000000007BBD24) ----------------------------------------------------
__int64 __fastcall GemRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = result;
  return result;
}

//----- (0000000000994FC0) ----------------------------------------------------
__int64 __fastcall GemRewardNotification::getAmount(__int64 a1)
{
  return *(a1 + 52);
}

//----- (0000000000A2B8A8) ----------------------------------------------------
__int64 GemRewardNotification::getNotificationType()
{
  return 89;
}
