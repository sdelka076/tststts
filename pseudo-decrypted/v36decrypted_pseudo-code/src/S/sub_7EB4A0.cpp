//
// Group: sub_7EB4A0
// Total functions: 1
//

//----- (00000000007EB4A0) ----------------------------------------------------
void _sub_7EB4A0()
{
  unsigned __int64 *v0; // x12
  unsigned __int64 v1; // x8
  unsigned __int64 *v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x9

  v1 = STACK[0x2BD0];
  STACK[0x2C18] = STACK[0x2BD0];
  *v0 = v1;
  v2 = STACK[0x2820];
  v3 = STACK[0x2BE0];
  STACK[0x2C20] = STACK[0x2BE0];
  *v2 = v3;
  v4 = *STACK[0x2628];
  STACK[0x2C50] = v4;
  v5 = *STACK[0x2B30];
  STACK[0x2C78] = v5;
  STACK[0x2C48] = (((v5 + v4) << 7) | ((v5 + v4) >> 25)) ^ STACK[0x2B78];
  LODWORD(STACK[0x2C44]) = 3;
  LODWORD(v4) = STACK[0x2C44];
  LODWORD(STACK[0x2CD0]) = STACK[0x2C44];
  LODWORD(STACK[0x2F38]) = v4;
  LODWORD(STACK[0x2F34]) = 1;
  if ( ((v4 & 0xFFFFFFFE) - ((v4 & 1) == 0)) < 3 )
    JUMPOUT(0x7EA8C4);
  JUMPOUT(0x7EA7DC);
}
// 7EB220: control flows out of bounds to 7EA8C4
// 7EB224: control flows out of bounds to 7EA7DC
// 7EB4A8: variable 'v0' is possibly undefined
