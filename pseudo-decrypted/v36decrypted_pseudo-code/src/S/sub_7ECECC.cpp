//
// Group: sub_7ECECC
// Total functions: 1
//

//----- (00000000007ECECC) ----------------------------------------------------
void _sub_7ECECC()
{
  unsigned __int64 *v0; // x12
  unsigned __int64 v1; // x8
  unsigned __int64 *v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x9

  v1 = STACK[0x3530];
  STACK[0x3578] = STACK[0x3530];
  *v0 = v1;
  v2 = STACK[0x3180];
  v3 = STACK[0x3540];
  STACK[0x3580] = STACK[0x3540];
  *v2 = v3;
  v4 = *STACK[0x2F88];
  STACK[0x35B0] = v4;
  v5 = *STACK[0x3490];
  STACK[0x35D8] = v5;
  STACK[0x35A8] = (((v5 + v4) << 7) | ((v5 + v4) >> 25)) ^ STACK[0x34D8];
  LODWORD(STACK[0x35A4]) = 3;
  LODWORD(v4) = STACK[0x35A4];
  LODWORD(STACK[0x3630]) = STACK[0x35A4];
  LODWORD(STACK[0x389C]) = v4;
  LODWORD(STACK[0x3898]) = 1;
  if ( ((v4 & 0xFFFFFFFE) - ((v4 & 1) == 0)) < 3 )
    JUMPOUT(0x7EC2E8);
  JUMPOUT(0x7EC200);
}
// 7ECC4C: control flows out of bounds to 7EC2E8
// 7ECC50: control flows out of bounds to 7EC200
// 7ECED4: variable 'v0' is possibly undefined
