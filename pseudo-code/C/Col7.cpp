//
// Group: Col7
// Total functions: 1
//

//----- (00000000009CC308) ----------------------------------------------------
_BYTE *__fastcall Col<7>::idct(_BYTE *result, _DWORD *a2)
{
  int v2; // w9
  int v3; // w10
  int v4; // w16
  int v5; // w13
  int v6; // w2
  int v7; // w8
  int v8; // w3
  int v9; // w15
  int v10; // w11
  int v11; // w12
  int v12; // w9
  int v13; // w1
  int v14; // w7
  int v15; // w10
  int v16; // w14
  int v17; // w3
  int v18; // w5
  int v19; // w16
  int v20; // w11
  int v21; // w4
  int v22; // w15
  int v23; // w5
  int v24; // w3
  int v25; // w16
  int v26; // w17
  int v27; // w13
  int v28; // w4
  int v29; // w2
  int v30; // w13
  int v31; // w14
  int v32; // w16
  int v33; // w12
  int v34; // w1
  int v35; // w17
  int v36; // w9
  int v37; // w8
  int v38; // w11
  int v39; // w10
  int v40; // w13
  int v41; // w12
  int v42; // w9
  int v43; // w8

  v2 = a2[16];
  v3 = a2[48];
  v4 = a2[32];
  v5 = a2[40];
  v6 = a2[24];
  v7 = a2[8];
  v8 = v4 + *a2;
  v9 = *a2 - v4;
  v10 = 4433 * (v3 + v2);
  v11 = v10 - 15137 * v3;
  v12 = v10 + 6270 * v2;
  v13 = -20995 * (v6 + v5);
  v14 = 9633 * (v7 + v5 + v6);
  v15 = v8 << 13;
  v16 = v14 - 3196 * (v7 + v5);
  v17 = (v8 << 13) + v12;
  v18 = v16 + 4926 * v7;
  v19 = v17 + v18 + 33685504;
  v20 = v14 - 16069 * v6;
  v21 = v19 >> 18;
  v22 = v9 << 13;
  if ( (v19 >> 18) >= 0x100 )
    LOBYTE(v21) = ~(v19 >> 31);
  v23 = v17 - v18 + 33685504;
  v24 = v23 >> 18;
  v25 = v22 + v11;
  v26 = v13 + 25172 * v6 + v20;
  *result = v21;
  if ( (v23 >> 18) >= 0x100 )
    LOBYTE(v24) = ~(v23 >> 31);
  v27 = v13 + 16819 * v5;
  v28 = v25 + v26 + 33685504;
  v29 = v28 >> 18;
  result[56] = v24;
  if ( (v28 >> 18) >= 0x100 )
    LOBYTE(v29) = ~(v28 >> 31);
  v30 = v27 + v16;
  v31 = v25 - v26 + 33685504;
  v32 = v31 >> 18;
  v33 = v22 - v11;
  result[8] = v29;
  if ( (v31 >> 18) >= 0x100 )
    LOBYTE(v32) = ~(v31 >> 31);
  v34 = v33 + v30 + 33685504;
  v35 = v34 >> 18;
  result[48] = v32;
  if ( (v34 >> 18) >= 0x100 )
    LOBYTE(v35) = ~(v34 >> 31);
  v36 = v15 - v12;
  v37 = v20 - 7373 * v7;
  v38 = v33 - v30 + 33685504;
  v39 = v38 >> 18;
  result[16] = v35;
  if ( (v38 >> 18) >= 0x100 )
    LOBYTE(v39) = ~(v38 >> 31);
  v40 = v36 + v37 + 33685504;
  v41 = v40 >> 18;
  result[40] = v39;
  if ( (v40 >> 18) >= 0x100 )
    LOBYTE(v41) = ~(v40 >> 31);
  v42 = v36 - v37 + 33685504;
  v43 = v42 >> 18;
  result[24] = v41;
  if ( (v42 >> 18) >= 0x100 )
    LOBYTE(v43) = ~(v42 >> 31);
  result[32] = v43;
  return result;
}
