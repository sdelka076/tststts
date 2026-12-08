//
// Group: sub_4F0ADC
// Total functions: 1
//

//----- (00000000004F0ADC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4F0ADC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x9
  __int64 v7; // x10

  *(a6 + 1128) = v6;
  *(a6 + 1112) = v7;
  JUMPOUT(0x4F0880);
}
// 4F0AE0: positive sp value 8 has been found
// 4F0AE8: control flows out of bounds to 4F0880
// 4F0AE0: variable 'v6' is possibly undefined
// 4F0AE4: variable 'v7' is possibly undefined
