//
// Group: sub_4A8B80
// Total functions: 1
//

//----- (00000000004A8B80) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4A8B80()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x14

  *(v2 + 4008) = v0;
  *(v2 + 3992) = v1;
  *(v2 + 3991) = 0;
  JUMPOUT(0x4A8834);
}
// 4A8B84: positive sp value 8 has been found
// 4A8B90: control flows out of bounds to 4A8834
// 4A8B84: variable 'v0' is possibly undefined
// 4A8B84: variable 'v2' is possibly undefined
// 4A8B88: variable 'v1' is possibly undefined
