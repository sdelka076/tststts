//
// Group: sub_4D72C4
// Total functions: 1
//

//----- (00000000004D72C4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4D72C4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 185) = v0;
  *(v2 + 169) = v1;
  JUMPOUT(0x4D7068);
}
// 4D72C8: positive sp value 8 has been found
// 4D72D0: control flows out of bounds to 4D7068
// 4D72C8: variable 'v0' is possibly undefined
// 4D72C8: variable 'v2' is possibly undefined
// 4D72CC: variable 'v1' is possibly undefined
