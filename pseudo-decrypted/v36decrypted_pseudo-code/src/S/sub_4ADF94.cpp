//
// Group: sub_4ADF94
// Total functions: 1
//

//----- (00000000004ADF94) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4ADF94(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x9
  __int64 v6; // x10

  *(a5 + 137) = v5;
  *(a5 + 121) = v6;
  *(a5 + 120) = 0;
  JUMPOUT(0x4ADC4C);
}
// 4ADF98: positive sp value 8 has been found
// 4ADFAC: control flows out of bounds to 4ADC4C
// 4ADF98: variable 'v5' is possibly undefined
// 4ADF9C: variable 'v6' is possibly undefined
