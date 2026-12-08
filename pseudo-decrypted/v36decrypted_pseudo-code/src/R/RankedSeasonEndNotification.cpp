//
// Group: RankedSeasonEndNotification
// Total functions: 5
//

//----- (0000000000428A14) ----------------------------------------------------
// Alternative name is '_ZN27RankedSeasonEndNotificationC1EiiiP13LogicGemOffer'
__int64 __fastcall RankedSeasonEndNotification::RankedSeasonEndNotification(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5)
{
  __int64 result; // x0

  result = BaseNotification::BaseNotification(a1);
  *(a1 + 48) = a2;
  *(a1 + 52) = a3;
  *(a1 + 56) = a4;
  *a1 = off_D21F70;
  *(a1 + 64) = a5;
  return result;
}
// D21F70: using guessed type void (__fastcall *off_D21F70[2])(BaseNotification *__hidden this);

//----- (00000000005FED38) ----------------------------------------------------
void __fastcall RankedSeasonEndNotification::destruct(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0

  BaseNotification::destruct(a1);
  v2 = *(a1 + 64);
  if ( v2 )
  {
    LogicGemOffer::destruct(v2);
    v3 = *(a1 + 64);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 64) = 0;
  }
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
}

//----- (00000000007691EC) ----------------------------------------------------
__int64 __fastcall RankedSeasonEndNotification::encode(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(_QWORD *, __int64); // x2

  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  (*(*a2 + 128LL))(a2, *(a1 + 52));
  (*(*a2 + 128LL))(a2, *(a1 + 56));
  v4 = *(*a2 + 64LL);
  if ( !*(a1 + 64) )
    return v4(a2, 0);
  v4(a2, 1);
  return LogicGemOffer::encode(*(a1 + 64), a2);
}

//----- (000000000090CB2C) ----------------------------------------------------
__int64 __fastcall RankedSeasonEndNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21

  BaseNotification::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = (*(*a2 + 248LL))(a2);
  *(a1 + 56) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 208LL))(a2);
  if ( (result & 1) != 0 )
  {
    v5 = ___Znwm(0x18u);
    result = LogicGemOffer::LogicGemOffer(v5, a2);
    *(a1 + 64) = v5;
  }
  return result;
}

//----- (0000000000A5173C) ----------------------------------------------------
__int64 RankedSeasonEndNotification::getNotificationType()
{
  return 68;
}
