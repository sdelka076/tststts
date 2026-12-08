//
// Group: sub_935B90
// Total functions: 1
//

//----- (0000000000935B90) ----------------------------------------------------
void _sub_935B90()
{
  __int64 v0; // x16
  unsigned __int8 *v1; // x8
  unsigned __int64 v2; // x8

  v1 = STACK[0x3D8];
  STACK[0x410] = STACK[0x3D8];
  v2 = *v1 | (v0 << 8);
  STACK[0x418] = v2;
  STACK[0x420] = &STACK[0x228];
  STACK[0x428] = v2;
  STACK[0x430] = &STACK[0x228];
  STACK[0x228] = v2;
  JUMPOUT(0x934DE8);
}
// 935BC0: control flows out of bounds to 934DE8
// 935B9C: variable 'v0' is possibly undefined
