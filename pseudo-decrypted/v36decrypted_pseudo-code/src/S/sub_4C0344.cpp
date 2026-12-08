//
// Group: sub_4C0344
// Total functions: 1
//

//----- (00000000004C0344) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C0344()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 185) = v0;
  *(v2 + 169) = v1;
  JUMPOUT(0x4C00E0);
}
// 4C0348: positive sp value 8 has been found
// 4C0350: control flows out of bounds to 4C00E0
// 4C0348: variable 'v0' is possibly undefined
// 4C0348: variable 'v2' is possibly undefined
// 4C034C: variable 'v1' is possibly undefined
