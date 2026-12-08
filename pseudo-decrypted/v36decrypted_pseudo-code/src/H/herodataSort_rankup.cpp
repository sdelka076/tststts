//
// Group: herodataSort_rankup
// Total functions: 1
//

//----- (00000000006FD3B4) ----------------------------------------------------
bool __fastcall herodataSort_rankup(__int64 a1, __int64 a2)
{
  __int64 PlayerAvatar; // x23
  int *v5; // x22
  signed int CommodityCount; // w21
  signed int v7; // w0
  __int64 NextGoal; // x0
  __int64 v9; // x24
  int ProgressStart; // w25
  signed int v11; // w24
  signed int v12; // w0
  __int64 v13; // x0
  __int64 v14; // x22
  int v15; // w23
  bool v16; // cc
  __int64 UnlockCardFor; // x0
  int v18; // w21
  __int64 v19; // x0
  __int64 v20; // x0
  int SortOrder; // w20
  __int64 v22; // x0
  int v24; // w8

  HomeMode::getInstance();
  PlayerAvatar = HomeMode::getPlayerAvatar();
  v5 = *(*(HomeMode::getInstance() + 48) + 88LL);
  CommodityCount = LogicClientAvatar::getCommodityCount(PlayerAvatar, 1u, a1);
  v7 = LogicClientAvatar::getCommodityCount(PlayerAvatar, 2u, a1);
  NextGoal = LogicGoals::getNextGoal(v5, 1, 0, CommodityCount, v7);
  if ( NextGoal )
  {
    v9 = NextGoal;
    ProgressStart = LogicMilestone::getProgressStart(NextGoal);
    CommodityCount = ProgressStart - CommodityCount + LogicMilestone::getProgress(v9);
  }
  v11 = LogicClientAvatar::getCommodityCount(PlayerAvatar, 1u, a2);
  v12 = LogicClientAvatar::getCommodityCount(PlayerAvatar, 2u, a2);
  v13 = LogicGoals::getNextGoal(v5, 1, 0, v11, v12);
  if ( v13 )
  {
    v14 = v13;
    v15 = LogicMilestone::getProgressStart(v13);
    v11 = v15 - v11 + LogicMilestone::getProgress(v14);
  }
  v16 = CommodityCount < v11;
  if ( CommodityCount == v11 )
  {
    UnlockCardFor = LogicDataTables::getUnlockCardFor(a1);
    if ( *(UnlockCardFor + 132) )
      v18 = 6;
    else
      v18 = *(UnlockCardFor + 128);
    v19 = LogicDataTables::getUnlockCardFor(a2);
    if ( *(v19 + 132) )
    {
      v16 = v18 < 6;
      if ( v18 != 6 )
        return v16;
      goto LABEL_11;
    }
    v24 = *(v19 + 128);
    v16 = v18 < v24;
    if ( v18 == v24 )
    {
LABEL_11:
      v20 = LogicDataTables::getUnlockCardFor(a1);
      SortOrder = LogicCardData::getSortOrder(v20);
      v22 = LogicDataTables::getUnlockCardFor(a2);
      return SortOrder < LogicCardData::getSortOrder(v22);
    }
  }
  return v16;
}
