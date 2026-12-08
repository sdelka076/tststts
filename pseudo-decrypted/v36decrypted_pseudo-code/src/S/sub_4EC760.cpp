//
// Group: sub_4EC760
// Total functions: 1
//

//----- (00000000004EC760) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4EC760()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x15

  *(v2 + 1128) = v0;
  *(v2 + 1112) = v1;
  JUMPOUT(0x4EC50C);
}
// 4EC764: positive sp value 8 has been found
// 4EC76C: control flows out of bounds to 4EC50C
// 4EC764: variable 'v0' is possibly undefined
// 4EC764: variable 'v2' is possibly undefined
// 4EC768: variable 'v1' is possibly undefined
