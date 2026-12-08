//
// Group: decompressBlockTHUMB58Hc
// Total functions: 1
//

//----- (00000000002751D0) ----------------------------------------------------
__int64 __fastcall decompressBlockTHUMB58Hc(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        int a8)
{
  int v8; // w20
  int v9; // w21
  int v10; // w22
  int v11; // w6
  int v12; // w17
  int v13; // w4
  int v14; // w3
  int v15; // w16
  int v16; // w14
  int v17; // w10
  int v18; // w15
  int v19; // w11
  int v20; // w12
  int v21; // w13
  int v22; // w0
  unsigned int v23; // w10
  int v24; // w5
  int v25; // w19
  unsigned int v26; // w20
  unsigned int v27; // w21
  unsigned int v28; // w22
  int v29; // w23
  int v30; // w24
  int v31; // w25
  unsigned int v32; // w14
  unsigned int v33; // w15
  unsigned int v34; // w16
  int v35; // w10
  int v36; // w10
  int v37; // w10
  char v38; // w10
  char v39; // w10
  char v40; // w10
  int v41; // w11
  int v42; // w17
  int v43; // w17
  int v44; // w0
  int v45; // w17
  int v46; // w0
  char v47; // w14
  char v48; // w14
  int v49; // w8
  __int64 v50; // x9
  int v51; // w10
  int v52; // w12
  int v53; // w13
  __int64 v54; // x16
  _BYTE *v55; // x15
  __int64 v56; // x0
  _BYTE *v57; // x16
  __int64 v58; // x0
  _BYTE *v59; // x15
  __int64 v60; // x0
  _BYTE *v61; // x16
  int v62; // w17
  __int64 result; // x0
  _BYTE v64[12]; // [xsp+4h] [xbp-4Ch] BYREF

  v8 = a7 + 1;
  v9 = a7 + 2;
  v10 = a7 + 3;
  v11 = a6 + a7 * a4;
  v12 = a6 + v10 * a4;
  v13 = a6 + v9 * a4;
  v14 = a6 + v8 * a4;
  v15 = table58H[(2 * a1) & 6LL | (((a1 >> 14) & 0xFFF) >= ((a1 >> 2) & 0xFFF))];
  v16 = (a1 >> 6) & 0xF0 | (a1 >> 10) & 0xF;
  v17 = (a1 >> 2) & 0xF;
  v18 = (a1 >> 2) & 0xF0 | (a1 >> 6) & 0xF;
  v19 = (a1 >> 18) & 0xF0 | (a1 >> 22) & 0xF;
  v20 = (a1 >> 14) & 0xF0 | (a1 >> 18) & 0xF;
  v21 = (a1 >> 10) & 0xF0 | (a1 >> 14) & 0xF;
  v22 = v16 - v15;
  v23 = v17 & 0xFFFFFF0F | (16 * (v17 & 0xF));
  v24 = v18 - v15;
  v25 = v23 - v15;
  v26 = v19 + v15;
  v27 = v20 + v15;
  v28 = v21 + v15;
  v29 = v19 - v15;
  v30 = v20 - v15;
  v31 = v21 - v15;
  v32 = v16 + v15;
  v33 = v18 + v15;
  v34 = v23 + v15;
  if ( v22 >= 255 )
    v35 = 255;
  else
    v35 = v22;
  v64[9] = v35 & ~(v35 >> 31);
  if ( v24 >= 255 )
    v36 = 255;
  else
    v36 = v24;
  v64[10] = v36 & ~(v36 >> 31);
  if ( v25 >= 255 )
    v37 = 255;
  else
    v37 = v25;
  v64[11] = v37 & ~(v37 >> 31);
  if ( v26 >= 0xFF )
    v38 = -1;
  else
    v38 = v26;
  v64[0] = v38;
  if ( v27 >= 0xFF )
    v39 = -1;
  else
    v39 = v27;
  v64[1] = v39;
  if ( v28 >= 0xFF )
    v40 = -1;
  else
    v40 = v28;
  v41 = a8 * v12;
  if ( v29 >= 255 )
    v42 = 255;
  else
    v42 = v29;
  v43 = v42 & ~(v42 >> 31);
  if ( v30 >= 255 )
    v44 = 255;
  else
    v44 = v30;
  v64[3] = v43;
  v45 = v44 & ~(v44 >> 31);
  if ( v31 >= 255 )
    v46 = 255;
  else
    v46 = v31;
  if ( v32 >= 0xFF )
    LOBYTE(v32) = -1;
  v64[6] = v32;
  if ( v33 >= 0xFF )
    v47 = -1;
  else
    v47 = v33;
  v64[7] = v47;
  if ( v34 >= 0xFF )
    v48 = -1;
  else
    v48 = v34;
  v49 = 0;
  v50 = 0;
  v64[2] = v40;
  v51 = a8 * v11;
  v52 = a8 * v13;
  v53 = a8 * v14;
  v64[4] = v45;
  v64[8] = v48;
  v64[5] = v46 & ~(v46 >> 31);
  do
  {
    v54 = (a2 >> v50) & 1 | (2 * ((a2 >> (v50 + 16)) & 1));
    v55 = &v64[2 * v54 + v54];
    *(a3 + v51 + v49) = *v55;
    *(a3 + v51 + v49 + 1) = v55[1];
    v56 = (a2 >> (v50 + 1)) & 1 | (2 * ((a2 >> (v50 + 17)) & 1));
    v57 = &v64[2 * v56 + v56];
    *(a3 + v51 + v49 + 2) = v55[2];
    *(a3 + v53 + v49) = *v57;
    *(a3 + v53 + v49 + 1) = v57[1];
    v58 = (a2 >> (v50 + 2)) & 1 | (2 * ((a2 >> (v50 + 18)) & 1));
    v59 = &v64[2 * v58 + v58];
    *(a3 + v53 + v49 + 2) = v57[2];
    *(a3 + v52 + v49) = *v59;
    *(a3 + v52 + v49 + 1) = v59[1];
    v60 = (a2 >> (v50 + 3)) & 1 | (2 * ((a2 >> (v50 + 19)) & 1));
    v61 = &v64[2 * v60 + v60];
    *(a3 + v52 + v49 + 2) = v59[2];
    v62 = v41 + v49;
    result = (v41 + v49 + 1);
    v50 += 4;
    *(a3 + v62) = *v61;
    v49 += a8;
    *(a3 + result) = v61[1];
    *(a3 + v62 + 2) = v61[2];
  }
  while ( v50 != 16 );
  return result;
}
// DC493E: using guessed type unsigned __int16 index2[11561];
// DCAFB0: using guessed type unsigned __int8 table58H[8];
