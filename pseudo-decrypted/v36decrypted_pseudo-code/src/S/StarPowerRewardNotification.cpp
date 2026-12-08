//
// Group: StarPowerRewardNotification
// Total functions: 5
//

//----- (0000000000250F6C) ----------------------------------------------------
__int64 __fastcall StarPowerRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = result;
  return result;
}

//----- (0000000000537D08) ----------------------------------------------------
__int64 __fastcall StarPowerRewardNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  return (*(*a2 + 128LL))(a2, *(a1 + 52));
}

//----- (00000000007CA038) ----------------------------------------------------
__int64 __fastcall StarPowerRewardNotification::getStarPower(__int64 a1)
{
  return LogicDataTables::getDataById(*(a1 + 52));
}

//----- (000000000096FC78) ----------------------------------------------------
void __fastcall StarPowerRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (0000000000A1DA1C) ----------------------------------------------------
__int64 StarPowerRewardNotification::getNotificationType()
{
  return 84;
}
