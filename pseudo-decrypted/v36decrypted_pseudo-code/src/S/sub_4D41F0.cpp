//
// Group: sub_4D41F0
// Total functions: 1
//

//----- (00000000004D41F0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4D41F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // x9
  __int64 v6; // x10

  *(a5 + 408) = v5;
  *(a5 + 392) = v6;
  *(a5 + 391) = 0;
  JUMPOUT(0x4D3EB0);
}
// 4D41F4: positive sp value 8 has been found
// 4D4200: control flows out of bounds to 4D3EB0
// 4D41F4: variable 'v5' is possibly undefined
// 4D41F8: variable 'v6' is possibly undefined
