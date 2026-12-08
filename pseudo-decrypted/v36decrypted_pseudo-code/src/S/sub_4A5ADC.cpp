//
// Group: sub_4A5ADC
// Total functions: 1
//

//----- (00000000004A5ADC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4A5ADC()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x14

  *(v2 + 456) = v0;
  *(v2 + 440) = v1;
  JUMPOUT(0x4A5888);
}
// 4A5AE0: positive sp value 8 has been found
// 4A5AE8: control flows out of bounds to 4A5888
// 4A5AE0: variable 'v0' is possibly undefined
// 4A5AE0: variable 'v2' is possibly undefined
// 4A5AE4: variable 'v1' is possibly undefined
