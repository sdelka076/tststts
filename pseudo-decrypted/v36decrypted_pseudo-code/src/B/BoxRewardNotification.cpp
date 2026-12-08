//
// Group: BoxRewardNotification
// Total functions: 5
//

//----- (000000000026C984) ----------------------------------------------------
__int64 __fastcall BoxRewardNotification::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  a1[12] = (*(*a2 + 248LL))(a2);
  a1[13] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[14] = result;
  return result;
}

//----- (0000000000395D38) ----------------------------------------------------
__int64 __fastcall BoxRewardNotification::encode(unsigned int *a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, a1[12]);
  (*(*a2 + 128LL))(a2, a1[13]);
  return (*(*a2 + 128LL))(a2, a1[14]);
}

//----- (00000000008B99D4) ----------------------------------------------------
void __fastcall BoxRewardNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
}

//----- (00000000009A520C) ----------------------------------------------------
__int64 __fastcall BoxRewardNotification::getAmount(__int64 a1)
{
  return *(a1 + 56);
}

//----- (00000000009CF79C) ----------------------------------------------------
__int64 BoxRewardNotification::getNotificationType()
{
  return 64;
}
