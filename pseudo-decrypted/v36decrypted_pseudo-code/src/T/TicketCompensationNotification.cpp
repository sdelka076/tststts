//
// Group: TicketCompensationNotification
// Total functions: 4
//

//----- (00000000002CED5C) ----------------------------------------------------
void __fastcall TicketCompensationNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (000000000063F0E8) ----------------------------------------------------
__int64 __fastcall TicketCompensationNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = result;
  return result;
}

//----- (000000000070CD68) ----------------------------------------------------
__int64 __fastcall TicketCompensationNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  return (*(*a2 + 128LL))(a2, *(a1 + 52));
}

//----- (0000000000A0B4C8) ----------------------------------------------------
__int64 TicketCompensationNotification::getNotificationType()
{
  return 74;
}
