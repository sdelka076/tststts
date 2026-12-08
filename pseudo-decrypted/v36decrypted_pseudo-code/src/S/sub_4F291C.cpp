//
// Group: sub_4F291C
// Total functions: 1
//

//----- (00000000004F291C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_4F291C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // x9
  __int64 v7; // x10

  *(a6 + 3528) = v6;
  *(a6 + 3512) = v7;
  JUMPOUT(0x4F26C0);
}
// 4F2920: positive sp value 8 has been found
// 4F2928: control flows out of bounds to 4F26C0
// 4F2920: variable 'v6' is possibly undefined
// 4F2924: variable 'v7' is possibly undefined
