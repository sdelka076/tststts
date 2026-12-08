//
// Group: sub_935794
// Total functions: 1
//

//----- (0000000000935794) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __usercall _sub_935794(__int16 a1@<W8>)
{
  unsigned __int8 *v1; // x9
  __int64 v2; // x14
  __int64 v3; // x15
  unsigned __int64 v4; // x16
  unsigned __int64 v5; // x17
  unsigned __int16 v6; // w8
  int v7; // w9
  unsigned __int8 *v8; // x8
  unsigned __int64 v9; // x9

  STACK[0x6C8] = v4;
  STACK[0x6B0] = v5;
  v6 = a1 | *v1;
  STACK[0x4B0] = v2 + 13;
  STACK[0x4B8] = v2 + 13;
  v7 = *(v2 + 13) | (v6 << 8);
  v8 = STACK[0x488];
  STACK[0x4C0] = STACK[0x488];
  STACK[0x4C8] = *v8 | ((*&v7 & 0xFFFFFFLL) << 8);
  STACK[0x4D0] = &STACK[0x230];
  v9 = STACK[0x4C8];
  STACK[0x4D8] = STACK[0x4C8];
  STACK[0x4E0] = &STACK[0x230];
  STACK[0x230] = v9;
  STACK[0x6E8] = v3 + 28;
  STACK[0x6E0] = (*(v3 + 30) | (*(v3 + 31) << 8)) << 8;
  STACK[0x6D8] = v3 + 29;
  JUMPOUT(0x9352D8);
}
// 935798: positive sp value 8 has been found
// 935AF0: control flows out of bounds to 9352D8
// 935798: variable 'v4' is possibly undefined
// 93579C: variable 'v5' is possibly undefined
// 9357A0: variable 'v1' is possibly undefined
// 9357A8: variable 'v2' is possibly undefined
// 935ACC: variable 'v3' is possibly undefined
