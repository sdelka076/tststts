//
// Group: Col4
// Total functions: 1
//

//----- (00000000009BE1CC) ----------------------------------------------------
_BYTE *__fastcall Col<4>::idct(_BYTE *result, _DWORD *a2)
{
  int v2; // w9
  int v3; // w12
  int v4; // w8
  int v5; // w13
  int v6; // w9
  int v7; // w10
  int v8; // w14
  int v9; // w11
  int v10; // w14
  int v11; // w2
  int v12; // w15
  int v13; // w1
  int v14; // w17
  int v15; // w2
  int v16; // w15
  int v17; // w16
  int v18; // w4
  int v19; // w3
  int v20; // w12
  int v21; // w14
  int v22; // w16
  int v23; // w13
  int v24; // w1
  int v25; // w17
  int v26; // w9
  int v27; // w8
  int v28; // w11
  int v29; // w10
  int v30; // w13
  int v31; // w12
  int v32; // w9
  int v33; // w8

  v2 = a2[16];
  v3 = a2[24];
  v4 = a2[8];
  v5 = 4433 * v2;
  v6 = 10703 * v2;
  v7 = *a2 << 13;
  v8 = 9633 * (v4 + v3);
  v9 = v8 - 16069 * v3;
  v10 = v8 - 3196 * v4;
  v11 = v10 + 4926 * v4;
  v12 = v7 + v6 + v11 + 33685504;
  v13 = v12 >> 18;
  if ( (v12 >> 18) >= 0x100 )
    LOBYTE(v13) = ~(v12 >> 31);
  v14 = v7 + v6 - v11 + 33685504;
  v15 = v14 >> 18;
  v16 = v7 + v5;
  v17 = v9 + 4177 * v3;
  *result = v13;
  if ( (v14 >> 18) >= 0x100 )
    LOBYTE(v15) = ~(v14 >> 31);
  v18 = v16 + v17 + 33685504;
  v19 = v18 >> 18;
  result[56] = v15;
  if ( (v18 >> 18) >= 0x100 )
    LOBYTE(v19) = ~(v18 >> 31);
  v20 = v10 - 20995 * v3;
  v21 = v16 - v17 + 33685504;
  v22 = v21 >> 18;
  v23 = v7 - v5;
  result[8] = v19;
  if ( (v21 >> 18) >= 0x100 )
    LOBYTE(v22) = ~(v21 >> 31);
  v24 = v23 + v20 + 33685504;
  v25 = v24 >> 18;
  result[48] = v22;
  if ( (v24 >> 18) >= 0x100 )
    LOBYTE(v25) = ~(v24 >> 31);
  v26 = v7 - v6;
  v27 = v9 - 7373 * v4;
  v28 = v23 - v20 + 33685504;
  v29 = v28 >> 18;
  result[16] = v25;
  if ( (v28 >> 18) >= 0x100 )
    LOBYTE(v29) = ~(v28 >> 31);
  v30 = v26 + v27 + 33685504;
  v31 = v30 >> 18;
  result[40] = v29;
  if ( (v30 >> 18) >= 0x100 )
    LOBYTE(v31) = ~(v30 >> 31);
  v32 = v26 - v27 + 33685504;
  v33 = v32 >> 18;
  result[24] = v31;
  if ( (v32 >> 18) >= 0x100 )
    LOBYTE(v33) = ~(v32 >> 31);
  result[32] = v33;
  return result;
}
