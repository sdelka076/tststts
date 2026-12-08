//
// Group: toOfflineFriendInviteItem
// Total functions: 2
//

//----- (00000000006E3B5C) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OfflineFriendInviteItem::buttonClicked(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x19

  if ( *(result + 24) == a2 )
  {
    v2 = TeamManager::sm_pInstance;
    v3 = result - 336;
    if ( !TeamManager::sm_pInstance )
    {
      v2 = ___Znwm(0xB8u);
      TeamManager::TeamManager(v2);
      TeamManager::sm_pInstance = v2;
    }
    result = TeamManager::inviteSnsFriendAndCreateTeamIfNeeded(v2, *(*(v3 + 344) + 8LL));
    if ( (result & 1) != 0 )
      return OfflineFriendInviteItem::setInviteState(v3, 1);
  }
  return result;
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (0000000000A003A8) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OfflineFriendInviteItem::getAnalyticsName(__int64 a1)
{
  return a1 + 56;
}
