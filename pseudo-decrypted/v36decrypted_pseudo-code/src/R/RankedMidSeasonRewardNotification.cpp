//
// Group: RankedMidSeasonRewardNotification
// Total functions: 7
//

//----- (00000000002345A0) ----------------------------------------------------
__int64 __fastcall RankedMidSeasonRewardNotification::destruct(__int64 a1)
{
  __int64 result; // x0

  BaseNotification::destruct(a1);
  result = *(a1 + 56);
  if ( result )
  {
    LogicRewardConfig::destruct(result);
    result = *(a1 + 56);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 56) = 0;
  }
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  return result;
}

//----- (0000000000354B14) ----------------------------------------------------
__int64 __fastcall RankedMidSeasonRewardNotification::setReward(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 56);
  if ( result )
  {
    LogicRewardConfig::destruct(result);
    result = *(a1 + 56);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 56) = 0;
  }
  *(a1 + 56) = a2;
  return result;
}

//----- (00000000006EF500) ----------------------------------------------------
__int64 __fastcall RankedMidSeasonRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  _QWORD *v5; // x21

  BaseNotification::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 208LL))(a2);
  if ( (result & 1) != 0 )
  {
    v5 = ___Znwm(0x18u);
    LogicRewardConfig::LogicRewardConfig(v5);
    *(a1 + 56) = v5;
    return LogicRewardConfig::decode(v5, a2);
  }
  return result;
}

//----- (0000000000719C1C) ----------------------------------------------------
__int64 __fastcall RankedMidSeasonRewardNotification::encode(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64); // x2

  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  v4 = *(*a2 + 64LL);
  if ( !*(a1 + 56) )
    return v4(a2, 0);
  v4(a2, 1);
  return LogicRewardConfig::encode(*(a1 + 56), a2);
}

//----- (000000000086E9C0) ----------------------------------------------------
// Alternative name is '_ZN33RankedMidSeasonRewardNotificationC1Ev'
__int64 __fastcall RankedMidSeasonRewardNotification::RankedMidSeasonRewardNotification(__int64 a1)
{
  __int64 result; // x0

  result = BaseNotification::BaseNotification(a1);
  *(a1 + 48) = 0;
  *a1 = off_D74128;
  *(a1 + 56) = 0;
  return result;
}
// D74128: using guessed type void (__fastcall *off_D74128[2])(BaseNotification *__hidden this);

//----- (00000000008BE414) ----------------------------------------------------
__int64 __fastcall RankedMidSeasonRewardNotification::RankedMidSeasonRewardNotification(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // x0

  result = BaseNotification::BaseNotification(a1);
  *(a1 + 48) = a2;
  *a1 = off_D74128;
  *(a1 + 56) = a3;
  return result;
}
// D74128: using guessed type void (__fastcall *off_D74128[2])(BaseNotification *__hidden this);

//----- (000000000099CC64) ----------------------------------------------------
__int64 RankedMidSeasonRewardNotification::getNotificationType()
{
  return 67;
}
