//
// Group: sub_42FE70
// Total functions: 1
//

//----- (000000000042FE70) ----------------------------------------------------
void _sub_42FE70()
{
  char v0; // w8

  v0 = STACK[0x756];
  LOBYTE(STACK[0x757]) = STACK[0x756];
  if ( (v0 & 1) == 0 )
    JUMPOUT(0x42F354);
  JUMPOUT(0x42F848);
}
// 42FE7C: control flows out of bounds to 42F354
// 430500: control flows out of bounds to 42F848
