//
// Group: sub_4C5F04
// Total functions: 1
//

//----- (00000000004C5F04) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C5F04()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 456) = v0;
  *(v2 + 440) = v1;
  JUMPOUT(0x4C5CA8);
}
// 4C5F08: positive sp value 8 has been found
// 4C5F10: control flows out of bounds to 4C5CA8
// 4C5F08: variable 'v0' is possibly undefined
// 4C5F08: variable 'v2' is possibly undefined
// 4C5F0C: variable 'v1' is possibly undefined
