//
// Group: sub_4A6A90
// Total functions: 1
//

//----- (00000000004A6A90) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4A6A90()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x14

  *(v2 + 1608) = v0;
  *(v2 + 1592) = v1;
  *(v2 + 1591) = 0;
  JUMPOUT(0x4A6758);
}
// 4A6A94: positive sp value 8 has been found
// 4A6AA0: control flows out of bounds to 4A6758
// 4A6A94: variable 'v0' is possibly undefined
// 4A6A94: variable 'v2' is possibly undefined
// 4A6A98: variable 'v1' is possibly undefined
