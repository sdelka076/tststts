//
// Group: AntiAddictionInstruction
// Total functions: 2
//

//----- (00000000007308B8) ----------------------------------------------------
// Alternative name is '_ZN24AntiAddictionInstructionD1Ev'
__int64 __fastcall AntiAddictionInstruction::~AntiAddictionInstruction(__int64 a1)
{
  __int64 result; // x0

  result = *a1;
  if ( result )
  {
    (*(*result + 16LL))(result);
    result = *a1;
    if ( *a1 )
      result = (*(*result + 8LL))(result);
    *a1 = 0;
  }
  *a1 = 0;
  *(a1 + 8) = 0;
  return result;
}

//----- (000000000088EE48) ----------------------------------------------------
// Alternative name is '_ZN24AntiAddictionInstructionC1EP36LogicTencentAntiAddictionInstructioni'
__int64 __fastcall AntiAddictionInstruction::AntiAddictionInstruction(__int64 result, __int64 a2, int a3)
{
  *result = a2;
  *(result + 8) = a3;
  return result;
}
