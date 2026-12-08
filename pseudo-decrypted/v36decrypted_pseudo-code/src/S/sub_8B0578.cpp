//
// Group: sub_8B0578
// Total functions: 1
//

//----- (00000000008B0578) ----------------------------------------------------
void _sub_8B0578()
{
  int v0; // w8

  v0 = STACK[0x7B4];
  LODWORD(STACK[0x7BC]) = STACK[0x7B4];
  if ( v0 - 1 < 3 )
    JUMPOUT(0x8AF1C0);
  JUMPOUT(0x8AE6BC);
}
// 8B0588: control flows out of bounds to 8AF1C0
// 8B058C: control flows out of bounds to 8AE6BC
