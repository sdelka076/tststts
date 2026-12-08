//
// Group: sub_4E0D34
// Total functions: 1
//

//----- (00000000004E0D34) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4E0D34()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 1080) = v0;
  *(v2 + 1064) = v1;
  *(v2 + 1063) = 0;
  JUMPOUT(0x4E0A18);
}
// 4E0D38: positive sp value 8 has been found
// 4E0D44: control flows out of bounds to 4E0A18
// 4E0D38: variable 'v0' is possibly undefined
// 4E0D38: variable 'v2' is possibly undefined
// 4E0D3C: variable 'v1' is possibly undefined
