//
// Group: sub_4F1A5C
// Total functions: 1
//

//----- (00000000004F1A5C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4F1A5C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x9
  __int64 v7; // x10

  *(a6 + 2280) = v6;
  *(a6 + 2264) = v7;
  *(a6 + 2263) = 0;
  JUMPOUT(0x4F1740);
}
// 4F1A60: positive sp value 8 has been found
// 4F1A6C: control flows out of bounds to 4F1740
// 4F1A60: variable 'v6' is possibly undefined
// 4F1A64: variable 'v7' is possibly undefined
