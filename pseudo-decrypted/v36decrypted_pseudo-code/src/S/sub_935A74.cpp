//
// Group: sub_935A74
// Total functions: 1
//

//----- (0000000000935A74) ----------------------------------------------------
void _sub_935A74()
{
  char v0; // w8

  v0 = STACK[0x7C6];
  LOBYTE(STACK[0x7C7]) = STACK[0x7C6];
  if ( (v0 & 1) == 0 )
    JUMPOUT(0x934F58);
  JUMPOUT(0x93544C);
}
// 935A80: control flows out of bounds to 934F58
// 936104: control flows out of bounds to 93544C
