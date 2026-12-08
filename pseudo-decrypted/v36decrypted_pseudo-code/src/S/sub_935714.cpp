//
// Group: sub_935714
// Total functions: 1
//

//----- (0000000000935714) ----------------------------------------------------
__int64 _sub_935714()
{
  unsigned __int64 v0; // x8
  unsigned __int64 v1; // x9
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9

  v0 = STACK[0x910];
  STACK[0x918] = STACK[0x910];
  v1 = STACK[0x908];
  STACK[0x920] = STACK[0x908];
  v2 = v0 & 0x3FFFF | v1;
  v3 = STACK[0x7D0];
  STACK[0x830] = STACK[0x7D0];
  *STACK[0x518] = v2 ^ v3;
  v4 = STACK[0x520];
  v5 = STACK[0x7F8];
  STACK[0x838] = STACK[0x7F8];
  *v4 = v5;
  STACK[0x948] = 0;
  return (((_sub_9363B0 ^ STACK[0x948]) + 2 * (_sub_9363B0 & STACK[0x948])))();
}
