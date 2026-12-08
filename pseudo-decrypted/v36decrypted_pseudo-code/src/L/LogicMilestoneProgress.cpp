//
// Group: LogicMilestoneProgress
// Total functions: 5
//

//----- (00000000001A0AE0) ----------------------------------------------------
__n128 __fastcall LogicMilestoneProgress::destruct(__int64 a1)
{
  __n128 result; // q0

  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *a1 = -1;
  *(a1 + 8) = -1;
  return result;
}

//----- (0000000000467DA0) ----------------------------------------------------
// Alternative name is '_ZN22LogicMilestoneProgressC1Eiii'
_DWORD *__fastcall LogicMilestoneProgress::LogicMilestoneProgress(_DWORD *result, int a2, int a3, int a4)
{
  *result = a2;
  result[1] = a3;
  result[2] = a4;
  return result;
}

//----- (000000000056E318) ----------------------------------------------------
// Alternative name is '_ZN22LogicMilestoneProgressC1Ev'
__n128 __fastcall LogicMilestoneProgress::LogicMilestoneProgress(__int64 a1)
{
  __n128 result; // q0

  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *a1 = -1;
  *(a1 + 8) = -1;
  return result;
}

//----- (00000000006680A8) ----------------------------------------------------
__int64 __fastcall LogicMilestoneProgress::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 248LL))(a2);
  a1[1] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[2] = result;
  return result;
}

//----- (00000000006B920C) ----------------------------------------------------
__int64 __fastcall LogicMilestoneProgress::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  return (*(*a2 + 128LL))(a2, a1[2]);
}
