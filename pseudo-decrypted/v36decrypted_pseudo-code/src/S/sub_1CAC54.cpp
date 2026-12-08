//
// Group: sub_1CAC54
// Total functions: 1
//

//----- (00000000001CAC54) ----------------------------------------------------
__int64 _sub_1CAC54()
{
  _OWORD *v0; // x20
  _QWORD *v1; // x21
  __int64 v2; // x23
  __int64 v3; // x24
  __int128 *v4; // x26
  __int64 v5; // x11
  __int128 v6; // q0
  _OWORD *v7; // x8
  __int64 v8; // x9
  __int64 v9; // x9
  __int64 v10; // x10

  _randombytes();
  v1[14] = &STACK[0xBC8];
  v1[12] = &STACK[0x8C0];
  v1[11] = &STACK[0x840];
  v1[10] = &STACK[0x7C0];
  v1[9] = &STACK[0x740];
  v1[13] = &STACK[0x940];
  v1[8] = &STACK[0x6C0];
  v1[7] = &STACK[0x640];
  v6 = *v4;
  *(v0 + 15) = *(v4 + 15);
  *v0 = v6;
  LOBYTE(STACK[0xBE7]) = *(v4 + 31) & 0x3F | 0x40;
  LOBYTE(STACK[0xBC8]) &= 0xF8u;
  v7 = v1[10];
  v7[7] = 0u;
  v7[6] = 0u;
  v7[5] = 0u;
  v7[4] = 0u;
  v7[3] = 0u;
  v7[2] = 0u;
  v7[1] = 0u;
  *v7 = 0u;
  *(v3 + 504) = 0;
  *(v2 + 104) = 0u;
  *(v2 + 88) = 0u;
  *(v2 + 72) = 0u;
  *(v2 + 56) = 0u;
  *(v2 + 40) = 0u;
  *(v2 + 24) = 0u;
  *(v2 + 8) = 0u;
  *(v3 + 8) = 0u;
  *(v3 + 24) = 0u;
  *(v3 + 40) = 0u;
  *(v3 + 56) = 0u;
  *(v3 + 72) = 0u;
  *(v3 + 88) = 0u;
  *(v3 + 104) = 0u;
  *(v3 + 120) = 0;
  *(v2 + 128) = xmmword_B99680;
  *(v3 + 256) = xmmword_B99680;
  *(v2 + 144) = 0u;
  *(v3 + 272) = 0u;
  *(v2 + 160) = 0u;
  *(v3 + 288) = 0u;
  *(v2 + 176) = 0u;
  *(v3 + 304) = 0u;
  *(v2 + 192) = 0u;
  *(v3 + 320) = 0u;
  *(v2 + 208) = 0u;
  *(v3 + 336) = 0u;
  *(v2 + 224) = 0u;
  *(v3 + 352) = 0u;
  *(v2 + 240) = 0u;
  *(v3 + 368) = 0u;
  *v3 = 1;
  *v2 = 1;
  STACK[0x288] = 254;
  v8 = 3;
  if ( LODWORD(STACK[0x59C]) )
    v8 = 1;
  STACK[0x2A8] = v8;
  v9 = ~v8;
  v10 = (_sub_1CBB4C & v9) - v5;
  if ( (_sub_1CBB4C & v9) == 0 )
    v10 -= v5;
  return ((v10 + v5))();
}
// 1CAC64: variable 'v1' is possibly undefined
// 1CACA0: variable 'v4' is possibly undefined
// 1CACA8: variable 'v0' is possibly undefined
// 1CACF4: variable 'v3' is possibly undefined
// 1CACF8: variable 'v2' is possibly undefined
// 1CBB30: variable 'v5' is possibly undefined
// B99680: using guessed type __int128 xmmword_B99680;
