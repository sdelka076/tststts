//
// Group: sub_4E1C84
// Total functions: 1
//

//----- (00000000004E1C84) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E1C84()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 2280) = v0;
  *(v2 + 2264) = v1;
  *(v2 + 2263) = 0;
  JUMPOUT(0x4E1954);
}
// 4E1C88: positive sp value 8 has been found
// 4E1C94: control flows out of bounds to 4E1954
// 4E1C88: variable 'v0' is possibly undefined
// 4E1C88: variable 'v2' is possibly undefined
// 4E1C8C: variable 'v1' is possibly undefined
