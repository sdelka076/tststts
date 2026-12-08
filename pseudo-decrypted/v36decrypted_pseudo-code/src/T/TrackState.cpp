//
// Group: TrackState
// Total functions: 1
//

//----- (000000000067F9D0) ----------------------------------------------------
__int64 __fastcall TrackState::init(__int64 a1)
{
  __int64 v2; // x20
  int HighestCompletedGoalIndex; // w21
  int CollectableCount; // w22
  __int64 LastGoal; // x0
  int Index; // w23
  __int64 result; // x0
  int v8; // w8

  v2 = *(HomeMode::getInstance() + 48);
  HighestCompletedGoalIndex = LogicGoals::getHighestCompletedGoalIndex(*(v2 + 88), *a1, *(a1 + 4), *(a1 + 8));
  CollectableCount = LogicClaimRankUpRewardCommand::getCollectableCount(v2, *a1, *(a1 + 4), *(a1 + 8));
  LastGoal = LogicGoals::getLastGoal(*(v2 + 88), *a1, *(a1 + 4));
  if ( LastGoal )
    Index = LogicMilestone::getIndex(LastGoal);
  else
    Index = -1;
  result = LogicGoals::getGoalByIndex(*(v2 + 88), *a1, *(a1 + 4), HighestCompletedGoalIndex);
  v8 = *(a1 + 12);
  *(a1 + 32) = result;
  if ( v8 && (CollectableCount || HighestCompletedGoalIndex < Index) )
  {
    *(a1 + 20) = CollectableCount > 0;
    result = LogicGoals::getGoalByIndex(*(v2 + 88), *a1, *(a1 + 4), HighestCompletedGoalIndex + 1);
    *(a1 + 24) = result;
    *(a1 + 16) = CollectableCount;
  }
  return result;
}
