//
// Group: sub_4B5E24
// Total functions: 1
//

//----- (00000000004B5E24) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4B5E24()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x13

  *(v2 + 2280) = v0;
  *(v2 + 2264) = v1;
  *(v2 + 2263) = 0;
  JUMPOUT(0x4B5AEC);
}
// 4B5E28: positive sp value 8 has been found
// 4B5E34: control flows out of bounds to 4B5AEC
// 4B5E28: variable 'v0' is possibly undefined
// 4B5E28: variable 'v2' is possibly undefined
// 4B5E2C: variable 'v1' is possibly undefined
