//
// Group: sub_4E50E0
// Total functions: 1
//

//----- (00000000004E50E0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E50E0()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x16

  *(v2 + 1080) = v0;
  *(v2 + 1064) = v1;
  *(v2 + 1063) = 0;
  JUMPOUT(0x4E4DC4);
}
// 4E50E4: positive sp value 8 has been found
// 4E50F0: control flows out of bounds to 4E4DC4
// 4E50E4: variable 'v0' is possibly undefined
// 4E50E4: variable 'v2' is possibly undefined
// 4E50E8: variable 'v1' is possibly undefined
