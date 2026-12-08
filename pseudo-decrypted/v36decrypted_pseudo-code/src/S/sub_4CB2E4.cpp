//
// Group: sub_4CB2E4
// Total functions: 1
//

//----- (00000000004CB2E4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4CB2E4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 1128) = v0;
  *(v2 + 1112) = v1;
  JUMPOUT(0x4CB088);
}
// 4CB2E8: positive sp value 8 has been found
// 4CB2F0: control flows out of bounds to 4CB088
// 4CB2E8: variable 'v0' is possibly undefined
// 4CB2E8: variable 'v2' is possibly undefined
// 4CB2EC: variable 'v1' is possibly undefined
