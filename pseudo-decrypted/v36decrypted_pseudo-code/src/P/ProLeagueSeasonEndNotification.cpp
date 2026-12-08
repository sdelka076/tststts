//
// Group: ProLeagueSeasonEndNotification
// Total functions: 4
//

//----- (0000000000219370) ----------------------------------------------------
__int64 __fastcall ProLeagueSeasonEndNotification::encode(unsigned int *a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  (*(*a2 + 128LL))(a2, a1[12]);
  (*(*a2 + 128LL))(a2, a1[13]);
  (*(*a2 + 128LL))(a2, a1[14]);
  (*(*a2 + 128LL))(a2, a1[15]);
  return (*(*a2 + 128LL))(a2, a1[16]);
}

//----- (0000000000366DE4) ----------------------------------------------------
__int64 __fastcall ProLeagueSeasonEndNotification::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  BaseNotification::decode(a1, a2);
  a1[12] = (*(*a2 + 248LL))(a2);
  a1[13] = (*(*a2 + 248LL))(a2);
  a1[14] = (*(*a2 + 248LL))(a2);
  a1[15] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[16] = result;
  return result;
}

//----- (00000000004519A8) ----------------------------------------------------
void __fastcall ProLeagueSeasonEndNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
}

//----- (0000000000A70894) ----------------------------------------------------
__int64 ProLeagueSeasonEndNotification::getNotificationType()
{
  return 77;
}
