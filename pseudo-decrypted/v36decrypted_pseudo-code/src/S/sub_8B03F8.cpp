//
// Group: sub_8B03F8
// Total functions: 1
//

//----- (00000000008B03F8) ----------------------------------------------------
void _sub_8B03F8()
{
  int v0; // w8

  v0 = STACK[0x6CC];
  LODWORD(STACK[0x6D4]) = STACK[0x6CC];
  LOBYTE(STACK[0x6FA]) = v0 == 1;
  LODWORD(STACK[0x6F4]) = 2;
  JUMPOUT(0x8AF31C);
}
// 8B0414: control flows out of bounds to 8AF31C
