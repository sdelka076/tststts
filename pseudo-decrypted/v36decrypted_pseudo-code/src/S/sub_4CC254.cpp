//
// Group: sub_4CC254
// Total functions: 1
//

//----- (00000000004CC254) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4CC254()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 2280) = v0;
  *(v2 + 2264) = v1;
  *(v2 + 2263) = 0;
  JUMPOUT(0x4CBF38);
}
// 4CC258: positive sp value 8 has been found
// 4CC264: control flows out of bounds to 4CBF38
// 4CC258: variable 'v0' is possibly undefined
// 4CC258: variable 'v2' is possibly undefined
// 4CC25C: variable 'v1' is possibly undefined
