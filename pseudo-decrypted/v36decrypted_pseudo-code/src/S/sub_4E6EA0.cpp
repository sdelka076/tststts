//
// Group: sub_4E6EA0
// Total functions: 1
//

//----- (00000000004E6EA0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E6EA0()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 3528) = v0;
  *(v2 + 3512) = v1;
  JUMPOUT(0x4E6C44);
}
// 4E6EA4: positive sp value 8 has been found
// 4E6EAC: control flows out of bounds to 4E6C44
// 4E6EA4: variable 'v0' is possibly undefined
// 4E6EA4: variable 'v2' is possibly undefined
// 4E6EA8: variable 'v1' is possibly undefined
