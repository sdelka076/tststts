//
// Group: sub_4A5B3C
// Total functions: 1
//

//----- (00000000004A5B3C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4A5B3C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x14

  *(v2 + 408) = v0;
  *(v2 + 392) = v1;
  *(v2 + 391) = 0;
  JUMPOUT(0x4A580C);
}
// 4A5B40: positive sp value 8 has been found
// 4A5B4C: control flows out of bounds to 4A580C
// 4A5B40: variable 'v0' is possibly undefined
// 4A5B40: variable 'v2' is possibly undefined
// 4A5B44: variable 'v1' is possibly undefined
