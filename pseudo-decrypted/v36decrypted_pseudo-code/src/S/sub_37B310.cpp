//
// Group: sub_37B310
// Total functions: 1
//

//----- (000000000037B310) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_37B310()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x22

  *(v2 + 1080) = v0;
  *(v2 + 1064) = v1;
  *(v2 + 1063) = 0;
  JUMPOUT(0x37AFFC);
}
// 37B314: positive sp value 8 has been found
// 37B320: control flows out of bounds to 37AFFC
// 37B314: variable 'v0' is possibly undefined
// 37B314: variable 'v2' is possibly undefined
// 37B318: variable 'v1' is possibly undefined
