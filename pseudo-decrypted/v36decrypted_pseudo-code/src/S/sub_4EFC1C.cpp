//
// Group: sub_4EFC1C
// Total functions: 1
//

//----- (00000000004EFC1C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4EFC1C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x15

  *(v2 + 137) = v0;
  *(v2 + 121) = v1;
  *(v2 + 120) = 0;
  JUMPOUT(0x4EF8FC);
}
// 4EFC20: positive sp value 8 has been found
// 4EFC2C: control flows out of bounds to 4EF8FC
// 4EFC20: variable 'v0' is possibly undefined
// 4EFC20: variable 'v2' is possibly undefined
// 4EFC24: variable 'v1' is possibly undefined
