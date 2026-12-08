//
// Group: toOnlineTeamupPopup
// Total functions: 5
//

//----- (0000000000509FB0) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlineTeamupPopup::buttonClicked(__int64 a1, CustomButton *a2)
{
  return OnlineTeamupPopup::buttonClicked((a1 - 96), a2);
}
// 24F284: using guessed type _QWORD OnlineTeamupPopup::buttonClicked(OnlineTeamupPopup *__hidden this, CustomButton *);

//----- (00000000009B90B8) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlineTeamupPopup::onInviteDone(__int64 a1)
{
  return (*(*(a1 - 368) + 392LL))(a1 - 368);
}

//----- (00000000009D450C) ----------------------------------------------------
bool __fastcall `non-virtual thunk to'OnlineTeamupPopup::isInFriendlyRoomInviteContext(__int64 a1)
{
  return *(a1 + 20) == 1;
}

//----- (0000000000A258F8) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlineTeamupPopup::getSide(__int64 a1)
{
  return *(a1 + 16);
}

//----- (0000000000A49334) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlineTeamupPopup::onProfileOpened(__int64 a1)
{
  return (*(*(a1 - 368) + 392LL))(a1 - 368);
}
