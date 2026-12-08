//
// Group: sub_4AEED0
// Total functions: 1
//

//----- (00000000004AEED0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4AEED0()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x15

  *(v2 + 1080) = v0;
  *(v2 + 1064) = v1;
  *(v2 + 1063) = 0;
  JUMPOUT(0x4AEBA0);
}
// 4AEED4: positive sp value 8 has been found
// 4AEEE0: control flows out of bounds to 4AEBA0
// 4AEED4: variable 'v0' is possibly undefined
// 4AEED4: variable 'v2' is possibly undefined
// 4AEED8: variable 'v1' is possibly undefined
