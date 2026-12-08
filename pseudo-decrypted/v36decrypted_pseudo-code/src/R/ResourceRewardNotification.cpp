//
// Group: ResourceRewardNotification
// Total functions: 6
//

//----- (00000000001A10C4) ----------------------------------------------------
__int64 __fastcall ResourceRewardNotification::encode(unsigned int *a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, a1[12]);
  (*(*a2 + 128LL))(a2, a1[13]);
  return (*(*a2 + 128LL))(a2, a1[14]);
}

//----- (0000000000243418) ----------------------------------------------------
void __fastcall ResourceRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
}

//----- (00000000005CD420) ----------------------------------------------------
__int64 __fastcall ResourceRewardNotification::getResource(__int64 a1)
{
  return LogicDataTables::getDataById(*(a1 + 52));
}

//----- (00000000008BA598) ----------------------------------------------------
__int64 __fastcall ResourceRewardNotification::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  a1[12] = (*(*a2 + 248LL))(a2);
  a1[13] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[14] = result;
  return result;
}

//----- (0000000000A0B03C) ----------------------------------------------------
__int64 ResourceRewardNotification::getNotificationType()
{
  return 90;
}

//----- (0000000000A20680) ----------------------------------------------------
__int64 __fastcall ResourceRewardNotification::getAmount(__int64 a1)
{
  return *(a1 + 56);
}
