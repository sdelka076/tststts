//
// Group: sub_4CC1F4
// Total functions: 1
//

//----- (00000000004CC1F4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4CC1F4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 2328) = v0;
  *(v2 + 2312) = v1;
  JUMPOUT(0x4CBF98);
}
// 4CC1F8: positive sp value 8 has been found
// 4CC200: control flows out of bounds to 4CBF98
// 4CC1F8: variable 'v0' is possibly undefined
// 4CC1F8: variable 'v2' is possibly undefined
// 4CC1FC: variable 'v1' is possibly undefined
