//
// Group: sub_935610
// Total functions: 1
//

//----- (0000000000935610) ----------------------------------------------------
void _sub_935610()
{
  unsigned __int64 v0; // x8
  unsigned __int64 v1; // x9

  v0 = STACK[0x7D0];
  STACK[0x808] = STACK[0x7D0];
  v1 = STACK[0x7F8];
  STACK[0x800] = STACK[0x7F8];
  STACK[0x810] = ((v1 + v0) << 9) | ((v1 + v0) >> 23);
  LODWORD(STACK[0x8DC]) = 1;
  JUMPOUT(0x93524C);
}
// 9356C8: control flows out of bounds to 93524C
