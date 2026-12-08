//
// Group: sub_4D91EC
// Total functions: 1
//

//----- (00000000004D91EC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4D91EC()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 2280) = v0;
  *(v2 + 2264) = v1;
  *(v2 + 2263) = 0;
  JUMPOUT(0x4D8EAC);
}
// 4D91F0: positive sp value 8 has been found
// 4D91FC: control flows out of bounds to 4D8EAC
// 4D91F0: variable 'v0' is possibly undefined
// 4D91F0: variable 'v2' is possibly undefined
// 4D91F4: variable 'v1' is possibly undefined
