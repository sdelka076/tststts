//
// Group: Col5
// Total functions: 1
//

//----- (00000000009C75C8) ----------------------------------------------------
_BYTE *__fastcall Col<5>::idct(_BYTE *result, _DWORD *a2)
{
  int v2; // w9
  int v3; // w15
  int v4; // w12
  int v5; // w8
  int v6; // w13
  int v7; // w9
  int v8; // w10
  int v9; // w11
  int v10; // w15
  int v11; // w10
  int v12; // w14
  int v13; // w11
  int v14; // w15
  int v15; // w3
  int v16; // w16
  int v17; // w2
  int v18; // w1
  int v19; // w3
  int v20; // w16
  int v21; // w17
  int v22; // w5
  int v23; // w4
  int v24; // w13
  int v25; // w14
  int v26; // w16
  int v27; // w12
  int v28; // w1
  int v29; // w17
  int v30; // w9
  int v31; // w8
  int v32; // w11
  int v33; // w10
  int v34; // w13
  int v35; // w12
  int v36; // w9
  int v37; // w8

  v2 = a2[16];
  v3 = a2[32];
  v4 = a2[24];
  v5 = a2[8];
  v6 = 4433 * v2;
  v7 = 10703 * v2;
  v8 = v3 + *a2;
  v9 = *a2 - v3;
  v10 = 9633 * (v5 + v4);
  v11 = v8 << 13;
  v12 = v9 << 13;
  v13 = v10 - 16069 * v4;
  v14 = v10 - 3196 * v5;
  v15 = v14 + 4926 * v5;
  v16 = v11 + v7 + v15 + 33685504;
  v17 = v16 >> 18;
  if ( (v16 >> 18) >= 0x100 )
    LOBYTE(v17) = ~(v16 >> 31);
  v18 = v11 + v7 - v15 + 33685504;
  v19 = v18 >> 18;
  v20 = v12 + v6;
  v21 = v13 + 4177 * v4;
  *result = v17;
  if ( (v18 >> 18) >= 0x100 )
    LOBYTE(v19) = ~(v18 >> 31);
  v22 = v20 + v21 + 33685504;
  v23 = v22 >> 18;
  result[56] = v19;
  if ( (v22 >> 18) >= 0x100 )
    LOBYTE(v23) = ~(v22 >> 31);
  v24 = v12 - v6;
  v25 = v20 - v21 + 33685504;
  v26 = v25 >> 18;
  v27 = v14 - 20995 * v4;
  result[8] = v23;
  if ( (v25 >> 18) >= 0x100 )
    LOBYTE(v26) = ~(v25 >> 31);
  v28 = v24 + v27 + 33685504;
  v29 = v28 >> 18;
  result[48] = v26;
  if ( (v28 >> 18) >= 0x100 )
    LOBYTE(v29) = ~(v28 >> 31);
  v30 = v11 - v7;
  v31 = v13 - 7373 * v5;
  v32 = v24 - v27 + 33685504;
  v33 = v32 >> 18;
  result[16] = v29;
  if ( (v32 >> 18) >= 0x100 )
    LOBYTE(v33) = ~(v32 >> 31);
  v34 = v30 + v31 + 33685504;
  v35 = v34 >> 18;
  result[40] = v33;
  if ( (v34 >> 18) >= 0x100 )
    LOBYTE(v35) = ~(v34 >> 31);
  v36 = v30 - v31 + 33685504;
  v37 = v36 >> 18;
  result[24] = v35;
  if ( (v36 >> 18) >= 0x100 )
    LOBYTE(v37) = ~(v36 >> 31);
  result[32] = v37;
  return result;
}
