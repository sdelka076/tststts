//
// Group: toRankedRewardTrackItem
// Total functions: 1
//

//----- (00000000008E3EE0) ----------------------------------------------------
void __fastcall `non-virtual thunk to'RankedRewardTrackItem::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 *v4; // x21
  __int64 Instance; // x0
  __int64 *v6; // x8

  v4 = (a1 - 96);
  Instance = HomeMode::getInstance();
  HomeMode::closeCustomPopovers(Instance, 0);
  if ( *(a1 + 104) == a2 )
  {
    v6 = v4 + 23;
LABEL_6:
    RankedRewardItem::printUnlockText(*v6);
    return;
  }
  if ( v4[26] == a2 )
  {
    v6 = v4 + 24;
    goto LABEL_6;
  }
}
