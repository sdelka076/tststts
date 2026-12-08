//
// Group: sub_3753DC
// Total functions: 1
//

//----- (00000000003753DC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_3753DC()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 3528) = v0;
  *(v2 + 3512) = v1;
  JUMPOUT(0x375180);
}
// 3753E0: positive sp value 8 has been found
// 3753E8: control flows out of bounds to 375180
// 3753E0: variable 'v0' is possibly undefined
// 3753E0: variable 'v2' is possibly undefined
// 3753E4: variable 'v1' is possibly undefined
