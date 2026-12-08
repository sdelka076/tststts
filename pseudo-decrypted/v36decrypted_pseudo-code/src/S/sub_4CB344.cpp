//
// Group: sub_4CB344
// Total functions: 1
//

//----- (00000000004CB344) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4CB344()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 1080) = v0;
  *(v2 + 1064) = v1;
  *(v2 + 1063) = 0;
  JUMPOUT(0x4CB028);
}
// 4CB348: positive sp value 8 has been found
// 4CB354: control flows out of bounds to 4CB028
// 4CB348: variable 'v0' is possibly undefined
// 4CB348: variable 'v2' is possibly undefined
// 4CB34C: variable 'v1' is possibly undefined
