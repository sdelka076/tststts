//
// Group: sub_7EC6AC
// Total functions: 1
//

//----- (00000000007EC6AC) ----------------------------------------------------
void _sub_7EC6AC()
{
  __int64 v0; // x12
  unsigned __int8 *v1; // x8
  unsigned __int64 v2; // x8

  v1 = STACK[0x3028];
  STACK[0x3060] = STACK[0x3028];
  v2 = *v1 | (v0 << 8);
  STACK[0x3068] = v2;
  STACK[0x3070] = &STACK[0x248];
  STACK[0x3078] = v2;
  STACK[0x3080] = &STACK[0x248];
  STACK[0x248] = v2;
  JUMPOUT(0x7EB8FC);
}
// 7EC6DC: control flows out of bounds to 7EB8FC
// 7EC6B8: variable 'v0' is possibly undefined
