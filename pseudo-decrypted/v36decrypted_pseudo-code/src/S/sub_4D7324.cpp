//
// Group: sub_4D7324
// Total functions: 1
//

//----- (00000000004D7324) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_4D7324()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x17

  *(v2 + 137) = v0;
  *(v2 + 121) = v1;
  *(v2 + 120) = 0;
  JUMPOUT(0x4D7008);
}
// 4D7328: positive sp value 8 has been found
// 4D7334: control flows out of bounds to 4D7008
// 4D7328: variable 'v0' is possibly undefined
// 4D7328: variable 'v2' is possibly undefined
// 4D732C: variable 'v1' is possibly undefined
