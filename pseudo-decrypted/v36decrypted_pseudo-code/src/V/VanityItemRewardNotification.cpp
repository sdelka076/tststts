//
// Group: VanityItemRewardNotification
// Total functions: 5
//

//----- (0000000000327848) ----------------------------------------------------
void __fastcall VanityItemRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (0000000000648D1C) ----------------------------------------------------
__int64 __fastcall VanityItemRewardNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  return (*(*a2 + 128LL))(a2, *(a1 + 48));
}

//----- (00000000008701C8) ----------------------------------------------------
__int64 __fastcall VanityItemRewardNotification::getItem(__int64 a1)
{
  return LogicDataTables::getDataById(*(a1 + 48));
}

//----- (000000000091B658) ----------------------------------------------------
__int64 __fastcall VanityItemRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 48) = result;
  return result;
}

//----- (00000000009DB440) ----------------------------------------------------
__int64 VanityItemRewardNotification::getNotificationType()
{
  return 72;
}
