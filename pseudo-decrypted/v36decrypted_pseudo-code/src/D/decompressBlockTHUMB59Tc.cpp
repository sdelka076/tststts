//
// Group: decompressBlockTHUMB59Tc
// Total functions: 1
//

//----- (0000000000888314) ----------------------------------------------------
__int64 __fastcall decompressBlockTHUMB59Tc(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        int a8)
{
  unsigned int v8; // w11
  unsigned int v9; // w12
  unsigned int v10; // w13
  unsigned int v11; // w14
  unsigned int v12; // w15
  int v13; // w4
  int v14; // w17
  int v15; // w16
  int v16; // w3
  int v17; // w5
  int v18; // w0
  int v19; // w10
  int v20; // w4
  int v21; // w19
  int v22; // w14
  unsigned int v23; // w5
  int v24; // w15
  char v25; // w11
  int v26; // w12
  char v27; // w13
  int v28; // w11
  unsigned int v29; // w17
  int v30; // w14
  int v31; // w13
  unsigned int v32; // w3
  int v33; // w14
  int v34; // w15
  unsigned int v35; // w0
  int v36; // w14
  char v37; // w15
  char v38; // w14
  char v39; // w14
  int v40; // w8
  __int64 v41; // x9
  __int64 v42; // x16
  _BYTE *v43; // x15
  __int64 v44; // x0
  _BYTE *v45; // x16
  __int64 v46; // x0
  _BYTE *v47; // x15
  __int64 v48; // x0
  _BYTE *v49; // x16
  int v50; // w17
  __int64 result; // x0
  _BYTE v52[12]; // [xsp+4h] [xbp-1Ch] BYREF

  v8 = a1 >> 23;
  v9 = a1 >> 19;
  v10 = a1 >> 15;
  v11 = a1 >> 11;
  v12 = a1 >> 7;
  v13 = a6 + a7 * a4;
  v14 = a6 + (a7 + 3) * a4;
  v15 = a6 + (a7 + 2) * a4;
  v16 = a6 + (a7 + 1) * a4;
  v17 = (a1 >> 3) & 0xF;
  v18 = table58H[a1 & 7];
  LOBYTE(v11) = v11 & 0xF | (16 * v11);
  LOBYTE(v12) = v12 & 0xF | (16 * v12);
  v19 = a8 * v13;
  v20 = v11;
  v21 = v12;
  v52[6] = v11;
  v22 = v11 - v18;
  v23 = v17 & 0xFFFFFF0F | (16 * (v17 & 0xF));
  v52[7] = v12;
  v24 = v12 - v18;
  v25 = v8 & 0xF | (16 * v8);
  v52[1] = v9 & 0xF | (16 * v9);
  v26 = a8 * v15;
  if ( v22 >= 255 )
    v22 = 255;
  v27 = v10 & 0xF | (16 * v10);
  v52[0] = v25;
  v28 = a8 * v14;
  v29 = v20 + v18;
  v30 = v22 & ~(v22 >> 31);
  if ( v24 >= 255 )
    v24 = 255;
  v52[2] = v27;
  v31 = a8 * v16;
  v32 = v21 + v18;
  v52[9] = v30;
  v33 = v24 & ~(v24 >> 31);
  if ( (v23 - v18) >= 255 )
    v34 = 255;
  else
    v34 = v23 - v18;
  v35 = v23 + v18;
  v52[10] = v33;
  v36 = v34 & ~(v34 >> 31);
  if ( v29 >= 0xFF )
    v37 = -1;
  else
    v37 = v29;
  v52[11] = v36;
  if ( v32 >= 0xFF )
    v38 = -1;
  else
    v38 = v32;
  v52[4] = v38;
  if ( v35 >= 0xFF )
    v39 = -1;
  else
    v39 = v35;
  v40 = 0;
  v41 = 0;
  v52[5] = v39;
  v52[8] = v23;
  v52[3] = v37;
  do
  {
    v42 = (a2 >> v41) & 1 | (2 * ((a2 >> (v41 + 16)) & 1));
    v43 = &v52[2 * v42 + v42];
    *(a3 + v19 + v40) = *v43;
    *(a3 + v19 + v40 + 1) = v43[1];
    v44 = (a2 >> (v41 + 1)) & 1 | (2 * ((a2 >> (v41 + 17)) & 1));
    v45 = &v52[2 * v44 + v44];
    *(a3 + v19 + v40 + 2) = v43[2];
    *(a3 + v31 + v40) = *v45;
    *(a3 + v31 + v40 + 1) = v45[1];
    v46 = (a2 >> (v41 + 2)) & 1 | (2 * ((a2 >> (v41 + 18)) & 1));
    v47 = &v52[2 * v46 + v46];
    *(a3 + v31 + v40 + 2) = v45[2];
    *(a3 + v26 + v40) = *v47;
    *(a3 + v26 + v40 + 1) = v47[1];
    v48 = (a2 >> (v41 + 3)) & 1 | (2 * ((a2 >> (v41 + 19)) & 1));
    v49 = &v52[2 * v48 + v48];
    *(a3 + v26 + v40 + 2) = v47[2];
    v50 = v28 + v40;
    result = (v28 + v40 + 1);
    v41 += 4;
    *(a3 + v50) = *v49;
    v40 += a8;
    *(a3 + result) = v49[1];
    *(a3 + v50 + 2) = v49[2];
  }
  while ( v41 != 16 );
  return result;
}
// DCAFB0: using guessed type unsigned __int8 table58H[8];
