//
// Group: sub_378438
// Total functions: 1
//

//----- (0000000000378438) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __fastcall _sub_378438(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10

  *(a2 + 2280) = v2;
  *(a2 + 2264) = v3;
  *(a2 + 2263) = 0;
  JUMPOUT(0x378110);
}
// 37843C: positive sp value 8 has been found
// 378448: control flows out of bounds to 378110
// 37843C: variable 'v2' is possibly undefined
// 378440: variable 'v3' is possibly undefined
