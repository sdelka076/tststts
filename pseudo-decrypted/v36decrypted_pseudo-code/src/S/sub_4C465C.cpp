//
// Group: sub_4C465C
// Total functions: 1
//

//----- (00000000004C465C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C465C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x15

  *(v2 + 185) = v0;
  *(v2 + 169) = v1;
  JUMPOUT(0x4C4400);
}
// 4C4660: positive sp value 8 has been found
// 4C4668: control flows out of bounds to 4C4400
// 4C4660: variable 'v0' is possibly undefined
// 4C4660: variable 'v2' is possibly undefined
// 4C4664: variable 'v1' is possibly undefined
