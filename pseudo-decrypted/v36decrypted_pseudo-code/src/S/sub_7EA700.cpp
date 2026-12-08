//
// Group: sub_7EA700
// Total functions: 1
//

//----- (00000000007EA700) ----------------------------------------------------
void _sub_7EA700()
{
  unsigned __int64 v0; // x8
  unsigned __int64 v1; // x9

  v0 = STACK[0x2AC0];
  STACK[0x2AF8] = STACK[0x2AC0];
  v1 = STACK[0x2AE8];
  STACK[0x2AF0] = STACK[0x2AE8];
  STACK[0x2B00] = ((v1 + v0) << 9) | ((v1 + v0) >> 23);
  LODWORD(STACK[0x2BCC]) = 1;
  JUMPOUT(0x7EA33C);
}
// 7EA7B8: control flows out of bounds to 7EA33C
