//
// Group: sub_37543C
// Total functions: 1
//

//----- (000000000037543C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_37543C()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 3480) = v0;
  *(v2 + 3464) = v1;
  *(v2 + 3463) = 0;
  JUMPOUT(0x375120);
}
// 375440: positive sp value 8 has been found
// 37544C: control flows out of bounds to 375120
// 375440: variable 'v0' is possibly undefined
// 375440: variable 'v2' is possibly undefined
// 375444: variable 'v1' is possibly undefined
