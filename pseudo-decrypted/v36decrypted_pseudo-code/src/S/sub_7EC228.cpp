//
// Group: sub_7EC228
// Total functions: 1
//

//----- (00000000007EC228) ----------------------------------------------------
__int64 _sub_7EC228()
{
  unsigned __int64 v0; // x8
  unsigned __int64 v1; // x9
  __int64 v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9

  v0 = STACK[0x3560];
  STACK[0x3568] = STACK[0x3560];
  v1 = STACK[0x3558];
  STACK[0x3570] = STACK[0x3558];
  v2 = v0 & 0x3FFFF | v1;
  v3 = STACK[0x3420];
  STACK[0x3480] = STACK[0x3420];
  *STACK[0x3168] = v2 ^ v3;
  v4 = STACK[0x3170];
  v5 = STACK[0x3448];
  STACK[0x3488] = STACK[0x3448];
  *v4 = v5;
  STACK[0x3598] = 0;
  return (((_sub_7ECECC ^ STACK[0x3598]) + 2 * (_sub_7ECECC & STACK[0x3598])))();
}
