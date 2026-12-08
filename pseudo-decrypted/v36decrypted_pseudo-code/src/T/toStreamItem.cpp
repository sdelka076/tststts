//
// Group: toStreamItem
// Total functions: 2
//

//----- (00000000005DF8FC) ----------------------------------------------------
void __fastcall `non-virtual thunk to'StreamItem::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 v3; // x19
  __int64 Instance; // x0
  __int64 VisiblePopOver; // x0

  v3 = a1 - 336;
  Instance = GUI::getInstance();
  VisiblePopOver = GUI::getVisiblePopOver(Instance);
  if ( VisiblePopOver )
    Popover::fadeOut(VisiblePopOver);
  if ( v3 == a2 && ((*(*v3 + 408LL))(v3) & 1) != 0 )
    ChatStreamBase::openChatContextMenu(v3);
}

//----- (00000000009D53C4) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'StreamItem::getAnalyticsName(__int64 a1)
{
  return a1 - 216;
}
