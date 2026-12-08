//
// Group: toOnlinePopup
// Total functions: 5
//

//----- (0000000000636644) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlinePopup::buttonClicked(__int64 a1, CustomButton *a2)
{
  return OnlinePopup::buttonClicked((a1 - 96), a2);
}
// 408B98: using guessed type _QWORD OnlinePopup::buttonClicked(OnlinePopup *__hidden this, CustomButton *);

//----- (00000000009BEFAC) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlinePopup::getSide(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000009CA954) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlinePopup::onInviteDone(__int64 a1)
{
  return (*(*(a1 - 368) + 392LL))(a1 - 368);
}

//----- (00000000009FF224) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlinePopup::onProfileOpened(__int64 a1)
{
  return (*(*(a1 - 368) + 392LL))(a1 - 368);
}

//----- (0000000000A0C120) ----------------------------------------------------
bool __fastcall `non-virtual thunk to'OnlinePopup::isInFriendlyRoomInviteContext(__int64 a1)
{
  return *(a1 + 20) == 1;
}
