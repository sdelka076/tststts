//
// Group: nextNonce
// Total functions: 1
//

//----- (00000000006FB2AC) ----------------------------------------------------
unsigned __int8 *__fastcall nextNonce(unsigned __int8 *result)
{
  int v1; // w9
  int v2; // w10
  unsigned int v3; // w8
  unsigned int v4; // w8
  int v5; // w9
  unsigned int v6; // w8
  int v7; // w10
  unsigned int v8; // w8
  int v9; // w9
  unsigned int v10; // w8
  int v11; // w10
  unsigned int v12; // w8
  int v13; // w9
  unsigned int v14; // w8
  int v15; // w10
  unsigned int v16; // w8
  int v17; // w9
  unsigned int v18; // w8
  int v19; // w10
  unsigned int v20; // w8
  int v21; // w9
  unsigned int v22; // w8
  int v23; // w10
  unsigned int v24; // w8
  int v25; // w9
  unsigned int v26; // w8
  int v27; // w10
  unsigned int v28; // w8
  int v29; // w9
  unsigned int v30; // w8
  int v31; // w10
  unsigned int v32; // w8
  int v33; // w9
  unsigned int v34; // w8
  int v35; // w10
  unsigned int v36; // w8
  int v37; // w9
  unsigned int v38; // w8
  int v39; // w10
  unsigned int v40; // w8
  int v41; // w9
  unsigned int v42; // w8
  int v43; // w10
  unsigned int v44; // w8
  int v45; // w8

  v1 = result[1];
  v2 = result[2];
  v3 = *result + 2;
  *result = v3;
  v4 = v1 + (v3 >> 8);
  v5 = result[3];
  result[1] = v4;
  v6 = v2 + (v4 >> 8);
  v7 = result[4];
  result[2] = v6;
  v8 = v5 + (v6 >> 8);
  v9 = result[5];
  result[3] = v8;
  v10 = v7 + (v8 >> 8);
  v11 = result[6];
  result[4] = v10;
  v12 = v9 + (v10 >> 8);
  v13 = result[7];
  result[5] = v12;
  v14 = v11 + (v12 >> 8);
  v15 = result[8];
  result[6] = v14;
  v16 = v13 + (v14 >> 8);
  v17 = result[9];
  result[7] = v16;
  v18 = v15 + (v16 >> 8);
  v19 = result[10];
  result[8] = v18;
  v20 = v17 + (v18 >> 8);
  v21 = result[11];
  result[9] = v20;
  v22 = v19 + (v20 >> 8);
  v23 = result[12];
  result[10] = v22;
  v24 = v21 + (v22 >> 8);
  v25 = result[13];
  result[11] = v24;
  v26 = v23 + (v24 >> 8);
  v27 = result[14];
  result[12] = v26;
  v28 = v25 + (v26 >> 8);
  v29 = result[15];
  result[13] = v28;
  v30 = v27 + (v28 >> 8);
  v31 = result[16];
  result[14] = v30;
  v32 = v29 + (v30 >> 8);
  v33 = result[17];
  result[15] = v32;
  v34 = v31 + (v32 >> 8);
  v35 = result[18];
  result[16] = v34;
  v36 = v33 + (v34 >> 8);
  v37 = result[19];
  result[17] = v36;
  v38 = v35 + (v36 >> 8);
  v39 = result[20];
  result[18] = v38;
  v40 = v37 + (v38 >> 8);
  v41 = result[21];
  result[19] = v40;
  v42 = v39 + (v40 >> 8);
  v43 = result[22];
  result[20] = v42;
  v44 = v41 + (v42 >> 8);
  LOBYTE(v41) = result[23];
  result[21] = v44;
  v45 = v43 + (v44 >> 8);
  result[22] = v45;
  result[23] = v41 + BYTE1(v45);
  return result;
}
