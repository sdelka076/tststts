//
// Group: sub_42FB10
// Total functions: 1
//

//----- (000000000042FB10) ----------------------------------------------------
__int64 _sub_42FB10()
{
  unsigned __int64 v0; // x8
  unsigned __int64 v1; // x9
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9

  v0 = STACK[0x8A0];
  STACK[0x8A8] = STACK[0x8A0];
  v1 = STACK[0x898];
  STACK[0x8B0] = STACK[0x898];
  v2 = v0 & 0x3FFFF | v1;
  v3 = STACK[0x760];
  STACK[0x7C0] = STACK[0x760];
  *STACK[0x4A8] = v2 ^ v3;
  v4 = STACK[0x4B0];
  v5 = STACK[0x788];
  STACK[0x7C8] = STACK[0x788];
  *v4 = v5;
  STACK[0x8D8] = 0;
  return (((_sub_4307AC ^ STACK[0x8D8]) + 2 * (_sub_4307AC & STACK[0x8D8])))();
}
