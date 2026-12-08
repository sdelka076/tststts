//
// Group: toEventItem
// Total functions: 2
//

//----- (00000000007236F0) ----------------------------------------------------
void __fastcall `non-virtual thunk to'EventItem::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 Instance; // x20
  _QWORD *v4; // x21
  __int64 Location; // x0

  if ( *(a1 + 160) == a2 )
  {
    Instance = GUI::getInstance();
    v4 = ___Znwm(0x1C0u);
    Location = EventData::getLocation(*(a1 + 96));
    EventDetailsPopup::EventDetailsPopup(v4, Location, *(a1 + 96), 0, *(*(a1 + 96) + 120LL));
    GUI::showPopup(Instance, v4, 1, 0, 1);
  }
}

//----- (000000000085DF10) ----------------------------------------------------
__int64 `non-virtual thunk to'EventItem::getAnalyticsName()
{
  return NAME;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3150: using guessed type __int64 NAME;
