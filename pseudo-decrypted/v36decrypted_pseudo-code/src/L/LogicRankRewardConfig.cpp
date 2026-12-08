//
// Group: LogicRankRewardConfig
// Total functions: 4
//

//----- (00000000003FEB7C) ----------------------------------------------------
__int64 __fastcall LogicRankRewardConfig::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 12) = result;
  return result;
}

//----- (00000000007E06D0) ----------------------------------------------------
__int64 __fastcall LogicRankRewardConfig::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *(a1 + 8));
  return (*(*a2 + 128LL))(a2, *(a1 + 12));
}

//----- (000000000092B708) ----------------------------------------------------
// Alternative name is '_ZN21LogicRankRewardConfigC1Ev'
_QWORD *__fastcall LogicRankRewardConfig::LogicRankRewardConfig(_QWORD *result)
{
  *result = off_D79CF0;
  result[1] = 0;
  return result;
}
// D79CF0: using guessed type void (__fastcall *off_D79CF0[2])(LogicRankRewardConfig *__hidden this);

//----- (0000000000978D9C) ----------------------------------------------------
__int64 __fastcall LogicRankRewardConfig::destruct(__int64 result)
{
  *(result + 8) = 0;
  return result;
}
