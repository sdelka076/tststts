//
// Group: sub_4C8E00
// Total functions: 1
//

//----- (00000000004C8E00) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C8E00()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 4056) = v0;
  *(v2 + 4040) = v1;
  JUMPOUT(0x4C8BA4);
}
// 4C8E04: positive sp value 8 has been found
// 4C8E0C: control flows out of bounds to 4C8BA4
// 4C8E04: variable 'v0' is possibly undefined
// 4C8E04: variable 'v2' is possibly undefined
// 4C8E08: variable 'v1' is possibly undefined
