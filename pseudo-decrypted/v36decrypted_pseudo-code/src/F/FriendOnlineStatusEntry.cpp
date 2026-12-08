//
// Group: FriendOnlineStatusEntry
// Total functions: 4
//

//----- (00000000001A39E8) ----------------------------------------------------
unsigned int *__fastcall FriendOnlineStatusEntry::encode(__int64 a1, __int64 a2)
{
  unsigned int *result; // x0

  (*(*a2 + 152LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, *(a1 + 16));
  (*(*a2 + 128LL))(a2, *(a1 + 20));
  (*(*a2 + 64LL))(a2, *(a1 + 24));
  (*(*a2 + 64LL))(a2, *(a1 + 8) != 0);
  result = *(a1 + 8);
  if ( result )
    return AllianceTeamEntry::encode(result, a2);
  return result;
}

//----- (00000000001B2280) ----------------------------------------------------
// Alternative name is '_ZN23FriendOnlineStatusEntryC1Ev'
__int64 __fastcall FriendOnlineStatusEntry::FriendOnlineStatusEntry(__int64 result)
{
  *(result + 32) = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  *result = 0;
  *(result + 23) = 0;
  return result;
}

//----- (000000000026A79C) ----------------------------------------------------
void __fastcall FriendOnlineStatusEntry::decode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  *a1 = (*(*a2 + 272LL))(a2);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  *(a1 + 20) = (*(*a2 + 248LL))(a2);
  *(a1 + 24) = (*(*a2 + 208LL))(a2) & 1;
  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v4 = ___Znwm(0x40u);
    AllianceTeamEntry::AllianceTeamEntry(v4);
    *(a1 + 8) = v4;
    AllianceTeamEntry::decode(v4, a2);
  }
}

//----- (00000000006ED0C0) ----------------------------------------------------
void __fastcall FriendOnlineStatusEntry::destruct(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0
  void *v4; // x0

  v2 = *a1;
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 8);
  *a1 = 0;
  if ( v3 )
  {
    AllianceTeamEntry::destruct(v3);
    v4 = *(a1 + 8);
    if ( v4 )
      ___ZdlPv(v4);
    *(a1 + 8) = 0;
  }
  *(a1 + 32) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 23) = 0;
}
