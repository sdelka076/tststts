//
// Group: sub_4EA7CC
// Total functions: 1
//

//----- (00000000004EA7CC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4EA7CC()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x22

  *(v2 + 3608) = v0;
  *(v2 + 3592) = v1;
  JUMPOUT(0x4EA570);
}
// 4EA7D0: positive sp value 8 has been found
// 4EA7D8: control flows out of bounds to 4EA570
// 4EA7D0: variable 'v0' is possibly undefined
// 4EA7D0: variable 'v2' is possibly undefined
// 4EA7D4: variable 'v1' is possibly undefined
