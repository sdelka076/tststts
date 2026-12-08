//
// Group: ChallengeSkinRewardNotification
// Total functions: 5
//

//----- (00000000001B6904) ----------------------------------------------------
__int64 __fastcall ChallengeSkinRewardNotification::getSkin(__int64 a1)
{
  return LogicDataTables::getDataById(*(a1 + 48));
}

//----- (00000000008648D0) ----------------------------------------------------
__int64 __fastcall ChallengeSkinRewardNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 52) = result;
  return result;
}

//----- (000000000089D1E8) ----------------------------------------------------
void __fastcall ChallengeSkinRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
}

//----- (0000000000930B20) ----------------------------------------------------
__int64 __fastcall ChallengeSkinRewardNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 48));
  return (*(*a2 + 128LL))(a2, *(a1 + 52));
}

//----- (00000000009C7B88) ----------------------------------------------------
__int64 ChallengeSkinRewardNotification::getNotificationType()
{
  return 75;
}
