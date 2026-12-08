//
// Group: sub_7EA884
// Total functions: 1
//

//----- (00000000007EA884) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __usercall _sub_7EA884(unsigned __int64 a1@<X0>, __int16 a2@<W8>)
{
  unsigned __int8 *v2; // x9
  unsigned __int64 v3; // x12
  __int64 v4; // x16
  __int64 v5; // x17
  unsigned __int16 v6; // w8
  int v7; // w9
  unsigned __int8 *v8; // x8
  unsigned __int64 v9; // x9

  STACK[0x29B8] = v3;
  STACK[0x29A0] = a1;
  v6 = a2 | *v2;
  STACK[0x27A0] = v4 + 13;
  STACK[0x27A8] = v4 + 13;
  v7 = *(v4 + 13) | (v6 << 8);
  v8 = STACK[0x2778];
  STACK[0x27B0] = STACK[0x2778];
  STACK[0x27B8] = *v8 | ((*&v7 & 0xFFFFFFLL) << 8);
  STACK[0x27C0] = &STACK[0x250];
  v9 = STACK[0x27B8];
  STACK[0x27C8] = STACK[0x27B8];
  STACK[0x27D0] = &STACK[0x250];
  STACK[0x250] = v9;
  STACK[0x29D8] = v5 + 28;
  STACK[0x29D0] = (*(v5 + 30) | (*(v5 + 31) << 8)) << 8;
  STACK[0x29C8] = v5 + 29;
  JUMPOUT(0x7EA3C8);
}
// 7EA888: positive sp value 8 has been found
// 7EABE0: control flows out of bounds to 7EA3C8
// 7EA888: variable 'v3' is possibly undefined
// 7EA890: variable 'v2' is possibly undefined
// 7EA898: variable 'v4' is possibly undefined
// 7EABBC: variable 'v5' is possibly undefined
