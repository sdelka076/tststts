//
// Group: sub_3729D8
// Total functions: 1
//

//----- (00000000003729D8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_3729D8()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 1080) = v0;
  *(v2 + 1064) = v1;
  *(v2 + 1063) = 0;
  JUMPOUT(0x3726A8);
}
// 3729DC: positive sp value 8 has been found
// 3729E8: control flows out of bounds to 3726A8
// 3729DC: variable 'v0' is possibly undefined
// 3729DC: variable 'v2' is possibly undefined
// 3729E0: variable 'v1' is possibly undefined
