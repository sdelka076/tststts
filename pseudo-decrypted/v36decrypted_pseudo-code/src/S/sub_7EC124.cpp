//
// Group: sub_7EC124
// Total functions: 1
//

//----- (00000000007EC124) ----------------------------------------------------
void _sub_7EC124()
{
  unsigned __int64 v0; // x8
  unsigned __int64 v1; // x9

  v0 = STACK[0x3420];
  STACK[0x3458] = STACK[0x3420];
  v1 = STACK[0x3448];
  STACK[0x3450] = STACK[0x3448];
  STACK[0x3460] = ((v1 + v0) << 9) | ((v1 + v0) >> 23);
  LODWORD(STACK[0x352C]) = 1;
  JUMPOUT(0x7EBD60);
}
// 7EC1DC: control flows out of bounds to 7EBD60
