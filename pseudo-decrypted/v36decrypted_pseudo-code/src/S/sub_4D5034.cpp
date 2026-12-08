//
// Group: sub_4D5034
// Total functions: 1
//

//----- (00000000004D5034) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_4D5034(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x25

  *(a2 + 2256) = v2;
  *(a2 + 2240) = v3;
  *(v4 + 6152) = 0;
  return (((_sub_4D5064 ^ *(v4 + 6152)) + 2 * (_sub_4D5064 & *(v4 + 6152))))();
}
// 4D5038: positive sp value 8 has been found
// 4D5038: variable 'v2' is possibly undefined
// 4D503C: variable 'v3' is possibly undefined
// 4D5040: variable 'v4' is possibly undefined
