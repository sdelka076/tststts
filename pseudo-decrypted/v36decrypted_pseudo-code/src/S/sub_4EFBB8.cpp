//
// Group: sub_4EFBB8
// Total functions: 1
//

//----- (00000000004EFBB8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4EFBB8()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x15

  *(v2 + 185) = v0;
  *(v2 + 169) = v1;
  JUMPOUT(0x4EF95C);
}
// 4EFBBC: positive sp value 8 has been found
// 4EFBC8: control flows out of bounds to 4EF95C
// 4EFBBC: variable 'v0' is possibly undefined
// 4EFBBC: variable 'v2' is possibly undefined
// 4EFBC0: variable 'v1' is possibly undefined
