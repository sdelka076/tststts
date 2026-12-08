//
// Group: sub_4A7AFC
// Total functions: 1
//

//----- (00000000004A7AFC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4A7AFC()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x14

  *(v2 + 2856) = v0;
  *(v2 + 2840) = v1;
  JUMPOUT(0x4A78A8);
}
// 4A7B00: positive sp value 8 has been found
// 4A7B08: control flows out of bounds to 4A78A8
// 4A7B00: variable 'v0' is possibly undefined
// 4A7B00: variable 'v2' is possibly undefined
// 4A7B04: variable 'v1' is possibly undefined
