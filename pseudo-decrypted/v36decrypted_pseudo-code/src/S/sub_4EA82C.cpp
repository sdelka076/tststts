//
// Group: sub_4EA82C
// Total functions: 1
//

//----- (00000000004EA82C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4EA82C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x22

  *(v2 + 3560) = v0;
  *(v2 + 3544) = v1;
  *(v2 + 3543) = 0;
  JUMPOUT(0x4EA510);
}
// 4EA830: positive sp value 8 has been found
// 4EA83C: control flows out of bounds to 4EA510
// 4EA830: variable 'v0' is possibly undefined
// 4EA830: variable 'v2' is possibly undefined
// 4EA834: variable 'v1' is possibly undefined
