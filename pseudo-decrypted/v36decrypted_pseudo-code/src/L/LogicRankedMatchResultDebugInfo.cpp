//
// Group: LogicRankedMatchResultDebugInfo
// Total functions: 5
//

//----- (000000000029E7D0) ----------------------------------------------------
// Alternative name is '_ZN31LogicRankedMatchResultDebugInfoC1Ev'
_QWORD *__fastcall LogicRankedMatchResultDebugInfo::LogicRankedMatchResultDebugInfo(_QWORD *result)
{
  *result = off_D79440;
  result[1] = 0;
  result[2] = 0;
  result[3] = 0;
  return result;
}
// D79440: using guessed type void (__fastcall *off_D79440[2])(LogicRankedMatchResultDebugInfo *__hidden this);

//----- (00000000003E87E8) ----------------------------------------------------
// Alternative name is '_ZN31LogicRankedMatchResultDebugInfoC1Eiiiiii'
__int64 __fastcall LogicRankedMatchResultDebugInfo::LogicRankedMatchResultDebugInfo(
        __int64 result,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  *(result + 8) = a2;
  *(result + 12) = a3;
  *(result + 16) = a4;
  *(result + 20) = a5;
  *result = off_D79440;
  *(result + 24) = a6;
  *(result + 28) = a7;
  return result;
}
// D79440: using guessed type void (__fastcall *off_D79440[2])(LogicRankedMatchResultDebugInfo *__hidden this);

//----- (00000000006DB694) ----------------------------------------------------
_QWORD *__fastcall LogicRankedMatchResultDebugInfo::destruct(_QWORD *result)
{
  result[1] = 0;
  result[2] = 0;
  result[3] = 0;
  return result;
}

//----- (000000000072F360) ----------------------------------------------------
__int64 __fastcall LogicRankedMatchResultDebugInfo::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  a1[2] = (*(*a2 + 248LL))(a2);
  a1[3] = (*(*a2 + 248LL))(a2);
  a1[4] = (*(*a2 + 248LL))(a2);
  a1[5] = (*(*a2 + 248LL))(a2);
  a1[6] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[7] = result;
  return result;
}

//----- (00000000008C31B0) ----------------------------------------------------
__int64 __fastcall LogicRankedMatchResultDebugInfo::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, a1[2]);
  (*(*a2 + 128LL))(a2, a1[3]);
  (*(*a2 + 128LL))(a2, a1[4]);
  (*(*a2 + 128LL))(a2, a1[5]);
  (*(*a2 + 128LL))(a2, a1[6]);
  return (*(*a2 + 128LL))(a2, a1[7]);
}
