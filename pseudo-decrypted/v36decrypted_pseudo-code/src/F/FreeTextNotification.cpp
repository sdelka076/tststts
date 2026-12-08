//
// Group: FreeTextNotification
// Total functions: 4
//

//----- (00000000002B1CF4) ----------------------------------------------------
__int64 __fastcall FreeTextNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  return (*(*a2 + 128LL))(a2, *(a1 + 48));
}

//----- (00000000007E0680) ----------------------------------------------------
void __fastcall FreeTextNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (00000000008B24A8) ----------------------------------------------------
__int64 __fastcall FreeTextNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 48) = result;
  return result;
}

//----- (00000000009FCD44) ----------------------------------------------------
__int64 FreeTextNotification::getNotificationType()
{
  return 81;
}
