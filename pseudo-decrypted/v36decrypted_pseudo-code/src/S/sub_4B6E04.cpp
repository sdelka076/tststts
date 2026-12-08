//
// Group: sub_4B6E04
// Total functions: 1
//

//----- (00000000004B6E04) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4B6E04()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x13

  *(v2 + 3528) = v0;
  *(v2 + 3512) = v1;
  JUMPOUT(0x4B6BAC);
}
// 4B6E08: positive sp value 8 has been found
// 4B6E10: control flows out of bounds to 4B6BAC
// 4B6E08: variable 'v0' is possibly undefined
// 4B6E08: variable 'v2' is possibly undefined
// 4B6E0C: variable 'v1' is possibly undefined
