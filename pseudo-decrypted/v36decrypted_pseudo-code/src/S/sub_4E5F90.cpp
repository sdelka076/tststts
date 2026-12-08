//
// Group: sub_4E5F90
// Total functions: 1
//

//----- (00000000004E5F90) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E5F90()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 2328) = v0;
  *(v2 + 2312) = v1;
  JUMPOUT(0x4E5D34);
}
// 4E5F94: positive sp value 8 has been found
// 4E5F9C: control flows out of bounds to 4E5D34
// 4E5F94: variable 'v0' is possibly undefined
// 4E5F94: variable 'v2' is possibly undefined
// 4E5F98: variable 'v1' is possibly undefined
