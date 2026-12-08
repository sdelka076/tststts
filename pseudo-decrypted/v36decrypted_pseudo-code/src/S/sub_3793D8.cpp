//
// Group: sub_3793D8
// Total functions: 1
//

//----- (00000000003793D8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_3793D8(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10

  *(a2 + 3528) = v2;
  *(a2 + 3512) = v3;
  JUMPOUT(0x379184);
}
// 3793DC: positive sp value 8 has been found
// 3793E4: control flows out of bounds to 379184
// 3793DC: variable 'v2' is possibly undefined
// 3793E0: variable 'v3' is possibly undefined
