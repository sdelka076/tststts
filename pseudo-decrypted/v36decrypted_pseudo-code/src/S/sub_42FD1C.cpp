//
// Group: sub_42FD1C
// Total functions: 1
//

//----- (000000000042FD1C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_42FD1C()
{
  unsigned __int64 v0; // x10
  unsigned __int64 v1; // x14

  STACK[0x718] = v0;
  STACK[0x700] = v1;
  JUMPOUT(0x42F6E0);
}
// 42FD20: positive sp value 8 has been found
// 42FD50: control flows out of bounds to 42F6E0
// 42FD20: variable 'v0' is possibly undefined
// 42FD24: variable 'v1' is possibly undefined
