//
// Group: sub_7EA804
// Total functions: 1
//

//----- (00000000007EA804) ----------------------------------------------------
__int64 _sub_7EA804()
{
  unsigned __int64 v0; // x8
  unsigned __int64 v1; // x9
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9

  v0 = STACK[0x2C00];
  STACK[0x2C08] = STACK[0x2C00];
  v1 = STACK[0x2BF8];
  STACK[0x2C10] = STACK[0x2BF8];
  v2 = v0 & 0x3FFFF | v1;
  v3 = STACK[0x2AC0];
  STACK[0x2B20] = STACK[0x2AC0];
  *STACK[0x2808] = v2 ^ v3;
  v4 = STACK[0x2810];
  v5 = STACK[0x2AE8];
  STACK[0x2B28] = STACK[0x2AE8];
  *v4 = v5;
  STACK[0x2C38] = 0;
  return (((_sub_7EB4A0 ^ STACK[0x2C38]) + 2 * (_sub_7EB4A0 & STACK[0x2C38])))();
}
