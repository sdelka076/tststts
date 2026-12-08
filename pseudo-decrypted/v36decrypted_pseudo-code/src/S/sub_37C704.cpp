//
// Group: sub_37C704
// Total functions: 1
//

//----- (000000000037C704) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_37C704()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x22

  *(v2 + 2328) = v0;
  *(v2 + 2312) = v1;
  JUMPOUT(0x37C4A8);
}
// 37C708: positive sp value 8 has been found
// 37C710: control flows out of bounds to 37C4A8
// 37C708: variable 'v0' is possibly undefined
// 37C708: variable 'v2' is possibly undefined
// 37C70C: variable 'v1' is possibly undefined
