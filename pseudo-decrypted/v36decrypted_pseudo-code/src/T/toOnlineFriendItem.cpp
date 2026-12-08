//
// Group: toOnlineFriendItem
// Total functions: 2
//

//----- (00000000001A3EB8) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlineFriendItem::buttonClicked(__int64 result, __int64 a2)
{
  if ( *(result + 24) == a2 )
    return OnlineFriendItem::invitePlayer((result - 336), 1);
  return result;
}
// 612B3C: using guessed type _QWORD OnlineFriendItem::invitePlayer(OnlineFriendItem *__hidden this, bool);

//----- (00000000009ED834) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OnlineFriendItem::getAnalyticsName(__int64 a1)
{
  return a1 + 56;
}
