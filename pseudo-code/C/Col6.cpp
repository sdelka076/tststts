//
// Group: Col6
// Total functions: 1
//

//----- (0000000000A6A68C) ----------------------------------------------------
_BYTE *__fastcall Col<6>::idct(_BYTE *result, _DWORD *a2)
{
  int v2; // w9
  int v3; // w15
  int v4; // w13
  int v5; // w16
  int v6; // w8
  int v7; // w12
  int v8; // w9
  int v9; // w10
  int v10; // w15
  int v11; // w1
  int v12; // w7
  int v13; // w10
  int v14; // w14
  int v15; // w17
  int v16; // w5
  int v17; // w11
  int v18; // w16
  int v19; // w4
  int v20; // w15
  int v21; // w5
  int v22; // w3
  int v23; // w16
  int v24; // w17
  int v25; // w13
  int v26; // w4
  int v27; // w2
  int v28; // w13
  int v29; // w14
  int v30; // w16
  int v31; // w12
  int v32; // w1
  int v33; // w17
  int v34; // w9
  int v35; // w8
  int v36; // w11
  int v37; // w10
  int v38; // w13
  int v39; // w12
  int v40; // w9
  int v41; // w8

  v2 = a2[16];
  v3 = a2[32];
  v4 = a2[40];
  v5 = a2[24];
  v6 = a2[8];
  v7 = 4433 * v2;
  v8 = 10703 * v2;
  v9 = v3 + *a2;
  v10 = *a2 - v3;
  v11 = -20995 * (v5 + v4);
  v12 = 9633 * (v6 + v4 + v5);
  v13 = v9 << 13;
  v14 = v12 - 3196 * (v6 + v4);
  v15 = v11 + 25172 * v5;
  v16 = v14 + 4926 * v6;
  v17 = v12 - 16069 * v5;
  v18 = v13 + v8 + v16 + 33685504;
  v19 = v18 >> 18;
  v20 = v10 << 13;
  if ( (v18 >> 18) >= 0x100 )
    LOBYTE(v19) = ~(v18 >> 31);
  v21 = v13 + v8 - v16 + 33685504;
  v22 = v21 >> 18;
  v23 = v20 + v7;
  v24 = v15 + v17;
  *result = v19;
  if ( (v21 >> 18) >= 0x100 )
    LOBYTE(v22) = ~(v21 >> 31);
  v25 = v11 + 16819 * v4;
  v26 = v23 + v24 + 33685504;
  v27 = v26 >> 18;
  result[56] = v22;
  if ( (v26 >> 18) >= 0x100 )
    LOBYTE(v27) = ~(v26 >> 31);
  v28 = v25 + v14;
  v29 = v23 - v24 + 33685504;
  v30 = v29 >> 18;
  v31 = v20 - v7;
  result[8] = v27;
  if ( (v29 >> 18) >= 0x100 )
    LOBYTE(v30) = ~(v29 >> 31);
  v32 = v31 + v28 + 33685504;
  v33 = v32 >> 18;
  result[48] = v30;
  if ( (v32 >> 18) >= 0x100 )
    LOBYTE(v33) = ~(v32 >> 31);
  v34 = v13 - v8;
  v35 = v17 - 7373 * v6;
  v36 = v31 - v28 + 33685504;
  v37 = v36 >> 18;
  result[16] = v33;
  if ( (v36 >> 18) >= 0x100 )
    LOBYTE(v37) = ~(v36 >> 31);
  v38 = v34 + v35 + 33685504;
  v39 = v38 >> 18;
  result[40] = v37;
  if ( (v38 >> 18) >= 0x100 )
    LOBYTE(v39) = ~(v38 >> 31);
  v40 = v34 - v35 + 33685504;
  v41 = v40 >> 18;
  result[24] = v39;
  if ( (v40 >> 18) >= 0x100 )
    LOBYTE(v41) = ~(v40 >> 31);
  result[32] = v41;
  return result;
}
