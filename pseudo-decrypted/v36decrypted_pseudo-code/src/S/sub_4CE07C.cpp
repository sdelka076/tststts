//
// Group: sub_4CE07C
// Total functions: 1
//

//----- (00000000004CE07C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4CE07C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 137) = v0;
  *(v2 + 121) = v1;
  *(v2 + 120) = 0;
  JUMPOUT(0x4CDD60);
}
// 4CE080: positive sp value 8 has been found
// 4CE08C: control flows out of bounds to 4CDD60
// 4CE080: variable 'v0' is possibly undefined
// 4CE080: variable 'v2' is possibly undefined
// 4CE084: variable 'v1' is possibly undefined
