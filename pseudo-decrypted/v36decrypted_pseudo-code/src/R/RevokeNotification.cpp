//
// Group: RevokeNotification
// Total functions: 4
//

//----- (0000000000231F3C) ----------------------------------------------------
__int64 __fastcall RevokeNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  (*(*a2 + 128LL))(a2, *(a1 + 52));
  (*(*a2 + 144LL))(a2, *(a1 + 64));
  (*(*a2 + 128LL))(a2, *(a1 + 56));
  return (*(*a2 + 56LL))(a2, *(a1 + 72));
}

//----- (0000000000913FF8) ----------------------------------------------------
void __fastcall RevokeNotification::destruct(__int64 a1)
{
  void *v2; // x20

  BaseNotification::destruct(a1);
  v2 = *(a1 + 72);
  if ( v2 )
  {
    String::~String(*(a1 + 72));
    ___ZdlPv(v2);
  }
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
}

//----- (000000000097BA18) ----------------------------------------------------
__int64 __fastcall RevokeNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = (*(*a2 + 248LL))(a2);
  *(a1 + 64) = (*(*a2 + 264LL))(a2);
  *(a1 + 56) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 72) = result;
  return result;
}

//----- (0000000000A5BB58) ----------------------------------------------------
__int64 RevokeNotification::getNotificationType()
{
  return 85;
}
