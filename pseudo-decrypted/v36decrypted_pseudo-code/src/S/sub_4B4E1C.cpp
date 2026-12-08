//
// Group: sub_4B4E1C
// Total functions: 1
//

//----- (00000000004B4E1C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4B4E1C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x13

  *(v2 + 1080) = v0;
  *(v2 + 1064) = v1;
  *(v2 + 1063) = 0;
  JUMPOUT(0x4B4AEC);
}
// 4B4E20: positive sp value 8 has been found
// 4B4E2C: control flows out of bounds to 4B4AEC
// 4B4E20: variable 'v0' is possibly undefined
// 4B4E20: variable 'v2' is possibly undefined
// 4B4E24: variable 'v1' is possibly undefined
