//
// Group: sub_4C03A4
// Total functions: 1
//

//----- (00000000004C03A4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C03A4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 137) = v0;
  *(v2 + 121) = v1;
  *(v2 + 120) = 0;
  JUMPOUT(0x4C0064);
}
// 4C03A8: positive sp value 8 has been found
// 4C03B4: control flows out of bounds to 4C0064
// 4C03A8: variable 'v0' is possibly undefined
// 4C03A8: variable 'v2' is possibly undefined
// 4C03AC: variable 'v1' is possibly undefined
