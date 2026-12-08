//
// Group: sub_7EB050
// Total functions: 1
//

//----- (00000000007EB050) ----------------------------------------------------
void _sub_7EB050()
{
  __int64 v0; // x17
  unsigned __int64 v1; // x8
  unsigned __int64 v2; // x9

  v1 = STACK[0x2DD0];
  STACK[0x2DE0] = STACK[0x2DD0];
  v2 = STACK[0x2DD8];
  STACK[0x2DE8] = STACK[0x2DD8];
  STACK[0x2600] = *(v0 + 17) | ((v1 | v2) << 8);
  LODWORD(STACK[0x2DCC]) = 2;
  LODWORD(v1) = STACK[0x2DCC];
  LODWORD(STACK[0x2DF4]) = STACK[0x2DCC];
  if ( v1 == 1 )
    JUMPOUT(0x7EB410);
  JUMPOUT(0x7EB588);
}
// 7EB018: control flows out of bounds to 7EB410
// 7EB01C: control flows out of bounds to 7EB588
// 7EB064: variable 'v0' is possibly undefined
