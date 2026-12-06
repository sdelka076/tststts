//
// Group: Col3
// Total functions: 1
//

//----- (0000000000A1EFE0) ----------------------------------------------------
_BYTE *__fastcall Col<3>::idct(_BYTE *result, _DWORD *a2)
{
  int v2; // w9
  int v3; // w8
  int v4; // w11
  int v5; // w9
  int v6; // w10
  int v7; // w12
  int v8; // w17
  int v9; // w14
  int v10; // w16
  int v11; // w12
  int v12; // w13
  int v13; // w1
  int v14; // w17
  int v15; // w12
  int v16; // w15
  int v17; // w11
  int v18; // w14
  int v19; // w17
  int v20; // w16
  int v21; // w9
  int v22; // w11
  int v23; // w10
  int v24; // w8
  int v25; // w13
  int v26; // w12
  int v27; // w9
  int v28; // w8

  v2 = a2[16];
  v3 = a2[8];
  v4 = 4433 * v2;
  v5 = 10703 * v2;
  v6 = *a2 << 13;
  v7 = 11363 * v3 + v6 + v5 + 33685504;
  v8 = v7 >> 18;
  if ( (v7 >> 18) >= 0x100 )
    LOBYTE(v8) = ~(v7 >> 31);
  v9 = v6 + v5 - 11363 * v3 + 33685504;
  v10 = v9 >> 18;
  v11 = v6 + v4;
  v12 = 9633 * v3;
  *result = v8;
  if ( (v9 >> 18) >= 0x100 )
    LOBYTE(v10) = ~(v9 >> 31);
  v13 = v12 + v11 + 33685504;
  v14 = v13 >> 18;
  result[56] = v10;
  if ( (v13 >> 18) >= 0x100 )
    LOBYTE(v14) = ~(v13 >> 31);
  v15 = v11 - v12 + 33685504;
  v16 = v15 >> 18;
  v17 = v6 - v4;
  v18 = 6437 * v3;
  result[8] = v14;
  if ( (v15 >> 18) >= 0x100 )
    LOBYTE(v16) = ~(v15 >> 31);
  v19 = v18 + v17 + 33685504;
  v20 = v19 >> 18;
  result[48] = v16;
  if ( (v19 >> 18) >= 0x100 )
    LOBYTE(v20) = ~(v19 >> 31);
  v21 = v6 - v5;
  v22 = v17 - v18 + 33685504;
  v23 = v22 >> 18;
  v24 = 2260 * v3;
  result[16] = v20;
  if ( (v22 >> 18) >= 0x100 )
    LOBYTE(v23) = ~(v22 >> 31);
  v25 = v24 + v21 + 33685504;
  v26 = v25 >> 18;
  result[40] = v23;
  if ( (v25 >> 18) >= 0x100 )
    LOBYTE(v26) = ~(v25 >> 31);
  v27 = v21 - v24 + 33685504;
  v28 = v27 >> 18;
  result[24] = v26;
  if ( (v27 >> 18) >= 0x100 )
    LOBYTE(v28) = ~(v27 >> 31);
  result[32] = v28;
  return result;
}
