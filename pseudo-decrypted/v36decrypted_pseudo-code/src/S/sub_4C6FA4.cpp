//
// Group: sub_4C6FA4
// Total functions: 1
//

//----- (00000000004C6FA4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4C6FA4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 1608) = v0;
  *(v2 + 1592) = v1;
  *(v2 + 1591) = 0;
  JUMPOUT(0x4C6C88);
}
// 4C6FA8: positive sp value 8 has been found
// 4C6FB4: control flows out of bounds to 4C6C88
// 4C6FA8: variable 'v0' is possibly undefined
// 4C6FA8: variable 'v2' is possibly undefined
// 4C6FAC: variable 'v1' is possibly undefined
