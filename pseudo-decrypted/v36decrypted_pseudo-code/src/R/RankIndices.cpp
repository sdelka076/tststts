//
// Group: RankIndices
// Total functions: 1
//

//----- (0000000000560EDC) ----------------------------------------------------
__int64 __fastcall RankIndices::refresh(_DWORD *a1, int a2, int a3)
{
  __int64 v6; // x22
  __int64 v7; // x23
  signed int Progress; // w0
  __int64 result; // x0

  v6 = *(HomeMode::getInstance() + 48);
  v7 = *(v6 + 88);
  Progress = LogicClaimRankUpRewardCommand::getProgress(v6, a2, a3);
  *a1 = LogicGoals::getHighestCompletedGoalIndex(v7, a2, a3, Progress);
  result = LogicClaimRankUpRewardCommand::getFirstCollectableIndex(v6, a2, a3);
  a1[1] = result;
  return result;
}
