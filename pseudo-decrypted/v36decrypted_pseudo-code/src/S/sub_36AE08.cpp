//
// Group: sub_36AE08
// Total functions: 1
//

//----- (000000000036AE08) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_36AE08(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10

  *(a3 + 2856) = v3;
  *(a3 + 2840) = v4;
  JUMPOUT(0x36ABB4);
}
// 36AE0C: positive sp value 8 has been found
// 36AE14: control flows out of bounds to 36ABB4
// 36AE0C: variable 'v3' is possibly undefined
// 36AE10: variable 'v4' is possibly undefined
