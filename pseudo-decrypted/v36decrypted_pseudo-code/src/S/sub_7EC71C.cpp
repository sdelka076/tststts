//
// Group: sub_7EC71C
// Total functions: 1
//

//----- (00000000007EC71C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_7EC71C(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        _OWORD *a26)
{
  unsigned __int64 v27; // x9
  unsigned __int64 v28; // x10
  int v29; // w8

  STACK[0x3810] = v27;
  STACK[0x37F8] = v28;
  v29 = STACK[0x3344];
  LODWORD(STACK[0x3358]) = STACK[0x3344];
  if ( v29 - 1 >= 3 )
  {
    a26[1] = a16;
    *a26 = a15;
    JUMPOUT(0x7E8CB4);
  }
  STACK[0x3818] = 0;
  return ((((&off_7EC3D0 + &byte_4) ^ STACK[0x3818]) + 2 * ((&off_7EC3D0 + &byte_4) & STACK[0x3818])))();
}
// 7EC3A4: positive sp value 8 has been found
// 7ED120: control flows out of bounds to 7E8CB4
// 7EC720: variable 'v27' is possibly undefined
// 7EC724: variable 'v28' is possibly undefined
// 4: using guessed type char byte_4;
// 7EC3D0: using guessed type _UNKNOWN *__ptr32 off_7EC3D0;
