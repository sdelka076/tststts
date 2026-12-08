//
// Group: sub_4CD10C
// Total functions: 1
//

//----- (00000000004CD10C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4CD10C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 3528) = v0;
  *(v2 + 3512) = v1;
  JUMPOUT(0x4CCEB0);
}
// 4CD110: positive sp value 8 has been found
// 4CD118: control flows out of bounds to 4CCEB0
// 4CD110: variable 'v0' is possibly undefined
// 4CD110: variable 'v2' is possibly undefined
// 4CD114: variable 'v1' is possibly undefined
