//
// Group: DonateNotification
// Total functions: 8
//

//----- (00000000001AEA50) ----------------------------------------------------
// Alternative name is '_ZN18DonateNotificationC1Ei'
__int64 __fastcall DonateNotification::DonateNotification(_QWORD *a1)
{
  __int64 result; // x0

  result = BaseNotification::BaseNotification(a1);
  *a1 = off_D3E010;
  a1[6] = 0;
  return result;
}
// D3E010: using guessed type void (__fastcall *off_D3E010[2])(BaseNotification *__hidden this);

//----- (000000000026A098) ----------------------------------------------------
__int64 __fastcall DonateNotification::removeAskingAvatarName(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 48);
  *(a1 + 48) = 0;
  return v1;
}

//----- (000000000040AA90) ----------------------------------------------------
__int64 __fastcall DonateNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  return (*(*a2 + 56LL))(a2, *(a1 + 48));
}

//----- (0000000000669EE8) ----------------------------------------------------
__int64 __fastcall DonateNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  result = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 48) = result;
  return result;
}

//----- (00000000007FC4A0) ----------------------------------------------------
__int64 __fastcall DonateNotification::setAskingAvatarName(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

//----- (000000000088D4B0) ----------------------------------------------------
void __fastcall DonateNotification::destruct(__int64 a1)
{
  void *v2; // x20

  BaseNotification::destruct(a1);
  v2 = *(a1 + 48);
  if ( v2 )
  {
    String::~String(*(a1 + 48));
    ___ZdlPv(v2);
  }
  *(a1 + 48) = 0;
}

//----- (00000000008A1A54) ----------------------------------------------------
// Alternative name is '_ZN18DonateNotificationC1Ev'
__int64 __fastcall DonateNotification::DonateNotification(_QWORD *a1)
{
  __int64 result; // x0

  result = BaseNotification::BaseNotification(a1);
  *a1 = off_D3E010;
  a1[6] = 0;
  return result;
}
// D3E010: using guessed type void (__fastcall *off_D3E010[2])(BaseNotification *__hidden this);

//----- (000000000099E874) ----------------------------------------------------
__int64 DonateNotification::getNotificationType()
{
  return 2;
}
