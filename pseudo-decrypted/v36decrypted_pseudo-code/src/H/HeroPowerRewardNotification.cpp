//
// Group: HeroPowerRewardNotification
// Total functions: 6
//

//----- (00000000001A697C) ----------------------------------------------------
__int64 __fastcall HeroPowerRewardNotification::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  a1[12] = (*(*a2 + 248LL))(a2);
  a1[13] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[14] = result;
  return result;
}

//----- (000000000049EDAC) ----------------------------------------------------
__int64 __fastcall HeroPowerRewardNotification::encode(unsigned int *a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, a1[12]);
  (*(*a2 + 128LL))(a2, a1[13]);
  return (*(*a2 + 128LL))(a2, a1[14]);
}

//----- (0000000000598030) ----------------------------------------------------
void __fastcall HeroPowerRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
}

//----- (00000000005EACE0) ----------------------------------------------------
__int64 __fastcall HeroPowerRewardNotification::getHero(__int64 a1)
{
  return LogicDataTables::getDataById(*(a1 + 52));
}

//----- (0000000000994544) ----------------------------------------------------
__int64 HeroPowerRewardNotification::getNotificationType()
{
  return 92;
}

//----- (00000000009BB7F8) ----------------------------------------------------
__int64 __fastcall HeroPowerRewardNotification::getAmount(__int64 a1)
{
  return *(a1 + 56);
}
