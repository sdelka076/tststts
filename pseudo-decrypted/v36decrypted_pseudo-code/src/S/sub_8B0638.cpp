//
// Group: sub_8B0638
// Total functions: 1
//

//----- (00000000008B0638) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_8B0638()
{
  char v0; // w8

  v0 = STACK[0x6AE];
  LOBYTE(STACK[0x6AF]) = STACK[0x6AE];
  if ( (v0 & 1) != 0 )
  {
    LODWORD(STACK[0x6B4]) = 1;
    LODWORD(STACK[0x6F4]) = 1;
    JUMPOUT(0x8AF31C);
  }
  JUMPOUT(0x8AE86C);
}
// 8B061C: positive sp value 18 has been found
// 8B0644: control flows out of bounds to 8AE86C
// 8B0624: control flows out of bounds to 8AF31C
