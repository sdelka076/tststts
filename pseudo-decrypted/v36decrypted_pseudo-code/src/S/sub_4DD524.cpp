//
// Group: sub_4DD524
// Total functions: 1
//

//----- (00000000004DD524) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4DD524()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x23

  *(v2 + 2280) = v0;
  *(v2 + 2264) = v1;
  *(v2 + 2263) = 0;
  JUMPOUT(0x4DD208);
}
// 4DD528: positive sp value 8 has been found
// 4DD534: control flows out of bounds to 4DD208
// 4DD528: variable 'v0' is possibly undefined
// 4DD528: variable 'v2' is possibly undefined
// 4DD52C: variable 'v1' is possibly undefined
