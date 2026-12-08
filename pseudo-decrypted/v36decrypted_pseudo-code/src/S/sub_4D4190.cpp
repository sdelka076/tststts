//
// Group: sub_4D4190
// Total functions: 1
//

//----- (00000000004D4190) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4D4190()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 456) = v0;
  *(v2 + 440) = v1;
  JUMPOUT(0x4D3F3C);
}
// 4D4194: positive sp value 8 has been found
// 4D419C: control flows out of bounds to 4D3F3C
// 4D4194: variable 'v0' is possibly undefined
// 4D4194: variable 'v2' is possibly undefined
// 4D4198: variable 'v1' is possibly undefined
