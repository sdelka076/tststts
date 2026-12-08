//
// Group: sub_4B5DC4
// Total functions: 1
//

//----- (00000000004B5DC4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4B5DC4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x13

  *(v2 + 2328) = v0;
  *(v2 + 2312) = v1;
  JUMPOUT(0x4B5B70);
}
// 4B5DC8: positive sp value 8 has been found
// 4B5DD0: control flows out of bounds to 4B5B70
// 4B5DC8: variable 'v0' is possibly undefined
// 4B5DC8: variable 'v2' is possibly undefined
// 4B5DCC: variable 'v1' is possibly undefined
