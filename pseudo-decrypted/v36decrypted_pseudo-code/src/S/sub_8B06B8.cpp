//
// Group: sub_8B06B8
// Total functions: 1
//

//----- (00000000008B06B8) ----------------------------------------------------
void _sub_8B06B8()
{
  char v0; // w8

  v0 = STACK[0x5B2];
  LOBYTE(STACK[0x5B3]) = STACK[0x5B2];
  if ( (v0 & 1) == 0 )
    JUMPOUT(0x8AEF7C);
  JUMPOUT(0x8AF058);
}
// 8B06C4: control flows out of bounds to 8AEF7C
// 8B06C0: control flows out of bounds to 8AF058
