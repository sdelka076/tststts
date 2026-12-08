//
// Group: sub_4B3ED4
// Total functions: 1
//

//----- (00000000004B3ED4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4B3ED4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x9
  __int64 v7; // x10

  *(a6 + 137) = v6;
  *(a6 + 121) = v7;
  *(a6 + 120) = 0;
  JUMPOUT(0x4B3BA4);
}
// 4B3ED8: positive sp value 8 has been found
// 4B3EE4: control flows out of bounds to 4B3BA4
// 4B3ED8: variable 'v6' is possibly undefined
// 4B3EDC: variable 'v7' is possibly undefined
