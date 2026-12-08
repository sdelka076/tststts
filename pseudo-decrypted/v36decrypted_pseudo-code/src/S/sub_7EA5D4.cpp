//
// Group: sub_7EA5D4
// Total functions: 1
//

//----- (00000000007EA5D4) ----------------------------------------------------
__int64 _sub_7EA5D4()
{
  int v0; // w10
  int v1; // w12
  unsigned __int8 *v2; // x16
  unsigned __int8 *v3; // x17
  unsigned __int64 v4; // x9

  v4 = *v3 | (((v0 | v1) & 0xFFFFFF) << 8);
  STACK[0x2B30] = &STACK[0x210];
  STACK[0x210] = v4;
  STACK[0x25E0] = (v2[2] | (v2[3] << 8)) << 8;
  STACK[0x25E8] = v2[1];
  LODWORD(STACK[0x25DC]) = 1;
  return _sub_7EB3E4();
}
// 7EA5DC: variable 'v3' is possibly undefined
// 7EA5D4: variable 'v0' is possibly undefined
// 7EA5D4: variable 'v1' is possibly undefined
// 7EA5F4: variable 'v2' is possibly undefined
