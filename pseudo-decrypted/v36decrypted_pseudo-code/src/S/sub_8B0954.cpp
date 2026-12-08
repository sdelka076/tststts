//
// Group: sub_8B0954
// Total functions: 1
//

//----- (00000000008B0954) ----------------------------------------------------
void _sub_8B0954()
{
  int v0; // w8

  v0 = STACK[0x5AC];
  LODWORD(STACK[0x5B4]) = STACK[0x5AC];
  if ( v0 - 1 < 3 )
    JUMPOUT(0x8AEE64);
  _sub_8B06B8();
}
// 8B0964: control flows out of bounds to 8AEE64
