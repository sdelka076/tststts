//
// Group: Col8
// Total functions: 1
//

//----- (00000000009C80EC) ----------------------------------------------------
_BYTE *__fastcall Col<8>::idct(_BYTE *result, _DWORD *a2)
{
  int v2; // w9
  int v3; // w10
  int v4; // w16
  int v5; // w8
  int v6; // w14
  int v7; // w17
  int v8; // w3
  int v9; // w6
  int v10; // w16
  int v11; // w11
  int v12; // w13
  int v13; // w9
  int v14; // w12
  int v15; // w2
  int v16; // w20
  int v17; // w1
  int v18; // w10
  int v19; // w11
  int v20; // w15
  int v21; // w4
  int v22; // w6
  int v23; // w17
  int v24; // w5
  int v25; // w16
  int v26; // w6
  int v27; // w4
  int v28; // w17
  int v29; // w1
  int v30; // w14
  int v31; // w5
  int v32; // w3
  int v33; // w14
  int v34; // w15
  int v35; // w13
  int v36; // w16
  int v37; // w12
  int v38; // w8
  int v39; // w17
  int v40; // w8
  int v41; // w9
  int v42; // w11
  int v43; // w10
  int v44; // w13
  int v45; // w12
  int v46; // w9
  int v47; // w8

  v2 = a2[16];
  v3 = a2[48];
  v4 = a2[32];
  v5 = a2[56];
  v6 = a2[40];
  v7 = a2[24];
  v8 = a2[8];
  v9 = v4 + *a2;
  v10 = *a2 - v4;
  v11 = 4433 * (v3 + v2);
  v12 = v11 - 15137 * v3;
  v13 = v11 + 6270 * v2;
  v14 = -7373 * (v8 + v5);
  v15 = -20995 * (v7 + v6);
  v16 = 9633 * (v8 + v6 + v7 + v5);
  v17 = v15 + 25172 * v7;
  v18 = v9 << 13;
  v19 = v16 - 16069 * (v7 + v5);
  v20 = v16 - 3196 * (v8 + v6);
  v21 = (v9 << 13) + v13;
  v22 = v14 + 12299 * v8 + v20;
  v23 = v21 + v22 + 33685504;
  v24 = v23 >> 18;
  v25 = v10 << 13;
  if ( (v23 >> 18) >= 0x100 )
    LOBYTE(v24) = ~(v23 >> 31);
  v26 = v21 - v22 + 33685504;
  v27 = v26 >> 18;
  v28 = v25 + v12;
  v29 = v17 + v19;
  *result = v24;
  if ( (v26 >> 18) >= 0x100 )
    LOBYTE(v27) = ~(v26 >> 31);
  v30 = v15 + 16819 * v6;
  v31 = v28 + v29 + 33685504;
  v32 = v31 >> 18;
  result[56] = v27;
  if ( (v31 >> 18) >= 0x100 )
    LOBYTE(v32) = ~(v31 >> 31);
  v33 = v30 + v20;
  v34 = v28 - v29 + 33685504;
  v35 = v25 - v12;
  v36 = v34 >> 18;
  result[8] = v32;
  if ( (v34 >> 18) >= 0x100 )
    LOBYTE(v36) = ~(v34 >> 31);
  v37 = v14 + 2446 * v5;
  v38 = v35 + v33 + 33685504;
  v39 = v38 >> 18;
  result[48] = v36;
  if ( (v38 >> 18) >= 0x100 )
    LOBYTE(v39) = ~(v38 >> 31);
  v40 = v18 - v13;
  v41 = v37 + v19;
  v42 = v35 - v33 + 33685504;
  v43 = v42 >> 18;
  result[16] = v39;
  if ( (v42 >> 18) >= 0x100 )
    LOBYTE(v43) = ~(v42 >> 31);
  v44 = v40 + v41 + 33685504;
  v45 = v44 >> 18;
  result[40] = v43;
  if ( (v44 >> 18) >= 0x100 )
    LOBYTE(v45) = ~(v44 >> 31);
  v46 = v40 - v41 + 33685504;
  v47 = v46 >> 18;
  result[24] = v45;
  if ( (v46 >> 18) >= 0x100 )
    LOBYTE(v47) = ~(v46 >> 31);
  result[32] = v47;
  return result;
}
