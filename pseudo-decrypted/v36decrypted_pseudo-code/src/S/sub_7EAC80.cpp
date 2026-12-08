//
// Group: sub_7EAC80
// Total functions: 1
//

//----- (00000000007EAC80) ----------------------------------------------------
void _sub_7EAC80()
{
  __int64 v0; // x12
  unsigned __int8 *v1; // x8
  unsigned __int64 v2; // x8

  v1 = STACK[0x26C8];
  STACK[0x2700] = STACK[0x26C8];
  v2 = *v1 | (v0 << 8);
  STACK[0x2708] = v2;
  STACK[0x2710] = &STACK[0x248];
  STACK[0x2718] = v2;
  STACK[0x2720] = &STACK[0x248];
  STACK[0x248] = v2;
  JUMPOUT(0x7E9ED8);
}
// 7EACB0: control flows out of bounds to 7E9ED8
// 7EAC8C: variable 'v0' is possibly undefined
