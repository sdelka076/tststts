//
// Group: sub_651E8CX0
// Total functions: 1
//

//----- (0000000000651E8C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __usercall _sub_651E8C@<X0>(
        __int64 a1@<X0>,
        unsigned __int8 *a2@<X1>,
        _BYTE *a3@<X2>,
        __int64 a4@<X3>,
        __int64 a5@<X4>,
        __int64 a6@<X5>,
        __int64 a7@<X6>,
        __int64 a8@<X7>,
        __int64 a9@<X8>,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        unsigned __int64 *a33)
{
  __int64 v33; // x9
  unsigned __int16 v34; // w10
  int v35; // w12
  unsigned __int64 v36; // x14
  unsigned __int64 v37; // x15
  unsigned __int64 v38; // x8
  unsigned __int64 v39; // x10
  __int64 v40; // x8
  __int64 v41; // x10
  int v42; // w8
  unsigned __int64 v43; // x9
  unsigned __int8 v44; // w8
  int v45; // w8
  int v47; // w8
  __int64 v48; // [xsp+8h] [xbp+8h]
  unsigned __int64 v49; // [xsp+10h] [xbp+10h]
  __int64 v50; // [xsp+A8h] [xbp+A8h]
  __int64 v51; // [xsp+B0h] [xbp+B0h]

  STACK[0x518] = v36;
  STACK[0x508] = v37;
  v49 = (v33 & 0xFFFFFFFFFF0000FFLL | (v34 << 8)) << 8;
  v48 = *a2;
  v51 = a9 + 48;
  STACK[0x818] = ~(~v49 & ~v48);
  STACK[0x840] = a3[16] | ((a3[17] | ((a3[18] | (a3[19] << 8)) << 8) & 0xFFFFFF) << 8);
  v50 = a9 + 40;
  STACK[0x810] = 857760878;
  STACK[0x530] = (a3 + 4);
  STACK[0x528] = (a3[6] | (a3[7] << 8)) << 8;
  LOBYTE(STACK[0x524]) = a3[5];
  for ( LODWORD(STACK[0x520]) = v35; ; LODWORD(STACK[0x520]) = 4 )
  {
    v42 = STACK[0x520];
    LODWORD(STACK[0x590]) = STACK[0x520];
    if ( v42 - 1 >= 3 )
      break;
    v43 = *STACK[0x530] | ((STACK[0x528] | LOBYTE(STACK[0x524])) << 8);
    STACK[0x538] = &STACK[0x7F8];
    STACK[0x540] = &STACK[0x7F8];
    STACK[0x7F8] = v43;
    STACK[0x548] = (a2 + 4);
    STACK[0x550] = (a2 + 7);
    STACK[0x558] = (a2 + 7);
    v44 = a2[7];
    STACK[0x560] = (a2 + 6);
    STACK[0x568] = (a2 + 6);
    STACK[0x570] = (a2[6] | (v44 << 8)) << 8;
    STACK[0x578] = (a2 + 5);
    STACK[0x588] = (a2 + 5);
    LOBYTE(STACK[0x584]) = a2[5];
  }
  for ( LODWORD(STACK[0x594]) = 1; ; LODWORD(STACK[0x594]) = 2 )
  {
    v45 = STACK[0x594];
    LODWORD(STACK[0x5C4]) = STACK[0x594];
    if ( v45 != 1 )
      break;
    a33 = &STACK[0x820];
    STACK[0x820] = *STACK[0x548] | ((STACK[0x570] | LOBYTE(STACK[0x584])) << 8);
    STACK[0x598] = (a3 + 20);
    v40 = a3[23];
    STACK[0x5A0] = v40 << 8;
    v41 = a3[22];
    LOBYTE(STACK[0x5A8]) = v41;
    LOBYTE(STACK[0x5AC]) = v41;
    STACK[0x5B0] = v40 << 8;
    STACK[0x5B8] = (v41 & 0xFFFFFFFFFFFF00FFLL | (v40 << 8)) << 8;
    LOBYTE(STACK[0x5C0]) = a3[21];
  }
  v38 = STACK[0x5B8] | LOBYTE(STACK[0x5C0]);
  v39 = *STACK[0x598];
  STACK[0x5D0] = v38 << 8;
  STACK[0x5C8] = v39;
  STACK[0x848] = v39 | (v38 << 8);
  STACK[0x838] = 2036477234;
  STACK[0x5F0] = (a3 + 8);
  LOBYTE(STACK[0x5DC]) = a3[11];
  LODWORD(STACK[0x5D8]) = 1;
  v47 = STACK[0x5D8];
  LODWORD(STACK[0x62C]) = STACK[0x5D8];
  if ( v47 + 1 < 3 )
  {
    STACK[0x5E0] = (a3[10] | (LOBYTE(STACK[0x5DC]) << 8)) << 8;
    JUMPOUT(0x6532C4);
  }
  STACK[0x828] = *STACK[0x5F8] | ((STACK[0x620] | a2[9]) << 8);
  STACK[0x850] = a3[24] | ((a3[25] | ((a3[26] | (a3[27] << 8)) << 8) & 0xFFFFFF) << 8);
  STACK[0x860] = 1797285236;
  STACK[0x750] = 0;
  return ((((&off_6526B8 + &byte_4) ^ STACK[0x750]) + 2 * ((&off_6526B8 + &byte_4) & STACK[0x750])))(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a10,
           v48,
           v49,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           v50,
           v51,
           a33,
           &STACK[0x828]);
}
// 651E90: positive sp value 8 has been found
// 6532C0: control flows out of bounds to 6532C4
// 651E90: variable 'v36' is possibly undefined
// 651E94: variable 'v37' is possibly undefined
// 651E98: variable 'v33' is possibly undefined
// 651E98: variable 'v34' is possibly undefined
// 651F24: variable 'v35' is possibly undefined
// 4: using guessed type char byte_4;
// 6526B8: using guessed type _UNKNOWN *__ptr32 off_6526B8;
