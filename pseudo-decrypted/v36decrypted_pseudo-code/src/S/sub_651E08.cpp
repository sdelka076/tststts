//
// Group: sub_651E08
// Total functions: 1
//

//----- (0000000000651E08) ----------------------------------------------------
__int64 __fastcall _sub_651E08(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v3; // x12
  __int64 v4; // x15
  __int64 v5; // x29
  __int64 v6; // x13
  __int64 v7; // x13
  __int64 v8; // x14

  STACK[0x308] = v5 - 152;
  STACK[0x300] = &STACK[0x7E8];
  STACK[0x7E8] = 1634760805;
  STACK[0x7F0] = *a3 | ((a3[1] | ((a3[2] | (a3[3] << 8)) << 8) & 0xFFFFFF) << 8);
  if ( LODWORD(STACK[0x74C]) )
    v6 = 1;
  else
    v6 = v3;
  STACK[0x510] = v6;
  v7 = ~v6;
  v8 = (_sub_651E8C & v7) - v4;
  if ( (_sub_651E8C & v7) == 0 )
    v8 -= v4;
  return ((v8 + v4))();
}
// 651E08: variable 'v5' is possibly undefined
// 651E5C: variable 'v3' is possibly undefined
// 651E70: variable 'v4' is possibly undefined
