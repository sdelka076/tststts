//
// Group: sub_376360
// Total functions: 1
//

//----- (0000000000376360) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_376360(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x9
  __int64 v4; // x10

  *(a3 + 185) = v3;
  *(a3 + 169) = v4;
  JUMPOUT(0x3760FC);
}
// 376364: positive sp value 8 has been found
// 37636C: control flows out of bounds to 3760FC
// 376364: variable 'v3' is possibly undefined
// 376368: variable 'v4' is possibly undefined
