//
// Group: sub_4C5F64
// Total functions: 1
//

//----- (00000000004C5F64) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C5F64()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 408) = v0;
  *(v2 + 392) = v1;
  *(v2 + 391) = 0;
  JUMPOUT(0x4C5C48);
}
// 4C5F68: positive sp value 8 has been found
// 4C5F74: control flows out of bounds to 4C5C48
// 4C5F68: variable 'v0' is possibly undefined
// 4C5F68: variable 'v2' is possibly undefined
// 4C5F6C: variable 'v1' is possibly undefined
