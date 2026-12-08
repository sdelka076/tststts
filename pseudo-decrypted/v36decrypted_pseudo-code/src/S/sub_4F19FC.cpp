//
// Group: sub_4F19FC
// Total functions: 1
//

//----- (00000000004F19FC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4F19FC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x9
  __int64 v7; // x10

  *(a6 + 2328) = v6;
  *(a6 + 2312) = v7;
  JUMPOUT(0x4F17A0);
}
// 4F1A00: positive sp value 8 has been found
// 4F1A08: control flows out of bounds to 4F17A0
// 4F1A00: variable 'v6' is possibly undefined
// 4F1A04: variable 'v7' is possibly undefined
