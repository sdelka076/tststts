//
// Group: TicketRewardNotification
// Total functions: 5
//

//----- (000000000019C014) ----------------------------------------------------
__int64 __fastcall TicketRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = result;
  return result;
}

//----- (0000000000241BA0) ----------------------------------------------------
__int64 __fastcall TicketRewardNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  return (*(*a2 + 128LL))(a2, *(a1 + 52));
}

//----- (000000000041A404) ----------------------------------------------------
void __fastcall TicketRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (0000000000A2A064) ----------------------------------------------------
__int64 TicketRewardNotification::getNotificationType()
{
  return 91;
}

//----- (0000000000A65F08) ----------------------------------------------------
__int64 __fastcall TicketRewardNotification::getAmount(__int64 a1)
{
  return *(a1 + 52);
}
