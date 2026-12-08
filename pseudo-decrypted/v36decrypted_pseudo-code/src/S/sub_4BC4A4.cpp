//
// Group: sub_4BC4A4
// Total functions: 1
//

//----- (00000000004BC4A4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4BC4A4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x14

  *(v2 + 456) = v0;
  *(v2 + 440) = v1;
  JUMPOUT(0x4BC230);
}
// 4BC4A8: positive sp value 8 has been found
// 4BC4B0: control flows out of bounds to 4BC230
// 4BC4A8: variable 'v0' is possibly undefined
// 4BC4A8: variable 'v2' is possibly undefined
// 4BC4AC: variable 'v1' is possibly undefined
