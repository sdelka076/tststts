//
// Group: sub_42FA0C
// Total functions: 1
//

//----- (000000000042FA0C) ----------------------------------------------------
void _sub_42FA0C()
{
  unsigned __int64 v0; // x8
  unsigned __int64 v1; // x9

  v0 = STACK[0x760];
  STACK[0x798] = STACK[0x760];
  v1 = STACK[0x788];
  STACK[0x790] = STACK[0x788];
  STACK[0x7A0] = ((v1 + v0) << 9) | ((v1 + v0) >> 23);
  LODWORD(STACK[0x86C]) = 1;
  JUMPOUT(0x42F648);
}
// 42FAC4: control flows out of bounds to 42F648
