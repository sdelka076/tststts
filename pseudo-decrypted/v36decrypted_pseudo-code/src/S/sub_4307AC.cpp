//
// Group: sub_4307AC
// Total functions: 1
//

//----- (00000000004307AC) ----------------------------------------------------
void _sub_4307AC()
{
  unsigned __int64 *v0; // x15
  unsigned __int64 v1; // x8
  unsigned __int64 *v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x9

  v1 = STACK[0x870];
  STACK[0x8B8] = STACK[0x870];
  *v0 = v1;
  v2 = STACK[0x4C0];
  v3 = STACK[0x880];
  STACK[0x8C0] = STACK[0x880];
  *v2 = v3;
  v4 = *STACK[0x2C8];
  STACK[0x8F0] = v4;
  v5 = *STACK[0x7D0];
  STACK[0x918] = v5;
  STACK[0x8E8] = (((v5 + v4) << 7) | ((v5 + v4) >> 25)) ^ STACK[0x818];
  LODWORD(STACK[0x8E4]) = 3;
  LODWORD(v4) = STACK[0x8E4];
  LODWORD(STACK[0x970]) = STACK[0x8E4];
  LODWORD(STACK[0xBDC]) = v4;
  LODWORD(STACK[0xBD8]) = 1;
  if ( ((v4 & 0xFFFFFFFE) - ((v4 & 1) == 0)) < 3 )
    JUMPOUT(0x42FBD0);
  JUMPOUT(0x42FAE8);
}
// 43052C: control flows out of bounds to 42FBD0
// 430530: control flows out of bounds to 42FAE8
// 4307B4: variable 'v0' is possibly undefined
