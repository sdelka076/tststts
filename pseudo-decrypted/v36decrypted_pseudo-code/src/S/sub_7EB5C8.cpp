//
// Group: sub_7EB5C8
// Total functions: 1
//

//----- (00000000007EB5C8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_7EB5C8()
{
  unsigned __int64 v0; // x9
  unsigned __int64 v1; // x10
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9

  STACK[0x2E80] = v0;
  STACK[0x2E68] = v1;
  v2 = STACK[0x2E40];
  STACK[0x2E50] = STACK[0x2E40];
  v3 = STACK[0x2E48];
  STACK[0x2E58] = STACK[0x2E48];
  STACK[0x2968] = v2 | v3;
  LODWORD(STACK[0x2E3C]) = 2;
  LODWORD(v2) = STACK[0x2E34];
  LODWORD(STACK[0x2E5C]) = STACK[0x2E34];
  if ( v2 == 1 )
    JUMPOUT(0x7EA930);
  JUMPOUT(0x7EA538);
}
// 7EB5CC: positive sp value 8 has been found
// 7EA7D4: control flows out of bounds to 7EA930
// 7EA7D8: control flows out of bounds to 7EA538
// 7EB5CC: variable 'v0' is possibly undefined
// 7EB5D0: variable 'v1' is possibly undefined
