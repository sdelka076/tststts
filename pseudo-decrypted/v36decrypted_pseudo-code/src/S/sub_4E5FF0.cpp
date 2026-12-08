//
// Group: sub_4E5FF0
// Total functions: 1
//

//----- (00000000004E5FF0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E5FF0()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 2280) = v0;
  *(v2 + 2264) = v1;
  *(v2 + 2263) = 0;
  JUMPOUT(0x4E5CD4);
}
// 4E5FF4: positive sp value 8 has been found
// 4E6000: control flows out of bounds to 4E5CD4
// 4E5FF4: variable 'v0' is possibly undefined
// 4E5FF4: variable 'v2' is possibly undefined
// 4E5FF8: variable 'v1' is possibly undefined
