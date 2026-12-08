//
// Group: toOnlineFriendsList
// Total functions: 4
//

//----- (00000000003F6688) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlineFriendsList::onFriendTapped(__int64 a1, __int64 a2)
{
  __int64 v2; // x22
  __int64 v3; // x21

  v2 = *(a2 + 344);
  v3 = *(a1 + 48);
  ContextMenu::togglePopover(v3, *(v2 + 8), 0, *(v2 + 56), a2, 0, 1, 0, 0.0, 1, 1);
  *(v3 + 300) = *(v2 + 24);
  *(v3 + 301) = *(v2 + 25);
  return (***(a1 + 40))(*(a1 + 40), a2);
}

//----- (00000000009B4308) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlineFriendsList::getSide(__int64 a1)
{
  return (*(**(a1 + 40) + 16LL))(*(a1 + 40));
}

//----- (00000000009EBE2C) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlineFriendsList::isInFriendlyRoomInviteContext(__int64 a1)
{
  return (*(**(a1 + 40) + 8LL))(*(a1 + 40));
}

//----- (00000000009FEF00) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlineFriendsList::onInviteDone(__int64 a1)
{
  return (*(**(a1 + 40) + 24LL))(*(a1 + 40));
}
