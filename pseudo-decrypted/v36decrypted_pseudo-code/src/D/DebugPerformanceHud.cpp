//
// Group: DebugPerformanceHud
// Total functions: 23
//

//----- (000000000019E530) ----------------------------------------------------
void DebugPerformanceHud::destructInstance()
{
  void *v0; // x19

  v0 = DebugPerformanceHud::sm_pInstance;
  if ( DebugPerformanceHud::sm_pInstance )
  {
    DebugPerformanceHud::~DebugPerformanceHud(DebugPerformanceHud::sm_pInstance);
    ___ZdlPv(v0);
  }
  DebugPerformanceHud::sm_pInstance = 0;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3230: using guessed type __int64 DebugPerformanceHud::sm_pInstance;

//----- (00000000001BCAA4) ----------------------------------------------------
__int64 DebugPerformanceHud::getInstance()
{
  return DebugPerformanceHud::sm_pInstance;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3230: using guessed type __int64 DebugPerformanceHud::sm_pInstance;

//----- (00000000002B2930) ----------------------------------------------------
__int64 __fastcall DebugPerformanceHud::fillRect(__int64 a1, unsigned int a2, float a3, float a4, float a5, float a6)
{
  __int64 *v6; // x9
  __int64 v8; // x10
  __int64 v9; // x10
  __int64 v12; // x10
  __int64 v15; // x9
  int v16; // w10
  float v17; // w11
  __int64 v18; // x12
  int v19; // w8
  float v20; // w9
  __int64 v21; // x13
  unsigned int v22; // w14
  __int16 v23; // w14
  __int64 v24; // x15
  __int64 v25; // x13
  unsigned int v26; // w14
  __int64 v27; // x14
  __int64 v28; // x12
  float v29; // s0
  __int64 v30; // x14
  __int64 v31; // x12
  float v32; // s1
  __int64 v33; // x14
  __int64 v34; // x14
  __int64 v35; // x12
  __int16 v37; // w15
  __int64 v38; // x16
  __int16 v39; // w15
  __int64 v40; // x16
  __int16 v41; // w15
  __int64 v42; // x16
  __int16 v43; // w15
  __int64 v44; // x16
  __int16 v45; // w15
  __int64 v46; // x16
  int v47; // [xsp+8h] [xbp-38h] BYREF
  float v48; // [xsp+Ch] [xbp-34h] BYREF
  int v49; // [xsp+38h] [xbp-8h] BYREF
  float v50; // [xsp+3Ch] [xbp-4h] BYREF

  v6 = *(a1 + 384);
  v8 = *v6;
  *(v8 + 26) = 0;
  *(v8 + 48) = 0;
  v9 = v6[1];
  *(v9 + 26) = 0;
  *(v9 + 48) = 0;
  v12 = v6[2];
  *(v12 + 26) = 0;
  *(v12 + 48) = 0;
  v15 = v6[3];
  *(v15 + 26) = 0;
  *(v15 + 48) = 0;
  col32ToFloatRGBA(a2, &v50, &v49, &v48, &v47);
  v16 = v47;
  v17 = v48;
  v18 = **(a1 + 384);
  v19 = v49;
  v20 = v50;
  v21 = *(v18 + 48);
  v22 = *(v18 + 52);
  if ( v21 >= v22
    || (v37 = *(v18 + 26),
        v38 = *(v18 + 40),
        *(v18 + 48) = v21 + 1,
        *(v38 + 2 * v21) = v37 + 2,
        LODWORD(v21) = v21 + 1,
        v21 >= v22) )
  {
    if ( v21 < v22 )
      goto LABEL_18;
LABEL_3:
    if ( v21 < v22 )
      goto LABEL_19;
LABEL_4:
    if ( v21 < v22 )
      goto LABEL_20;
LABEL_5:
    if ( v21 >= v22 )
      goto LABEL_7;
    goto LABEL_6;
  }
  v39 = *(v18 + 26);
  v40 = *(v18 + 40);
  *(v18 + 48) = v21 + 1;
  *(v40 + 2LL * v21) = v39 + 1;
  LODWORD(v21) = v21 + 1;
  if ( v21 >= v22 )
    goto LABEL_3;
LABEL_18:
  v41 = *(v18 + 26);
  v42 = *(v18 + 40);
  *(v18 + 48) = v21 + 1;
  *(v42 + 2LL * v21) = v41;
  LODWORD(v21) = v21 + 1;
  if ( v21 >= v22 )
    goto LABEL_4;
LABEL_19:
  v43 = *(v18 + 26);
  v44 = *(v18 + 40);
  *(v18 + 48) = v21 + 1;
  *(v44 + 2LL * v21) = v43;
  LODWORD(v21) = v21 + 1;
  if ( v21 >= v22 )
    goto LABEL_5;
LABEL_20:
  v45 = *(v18 + 26);
  v46 = *(v18 + 40);
  *(v18 + 48) = v21 + 1;
  *(v46 + 2LL * v21) = v45 + 3;
  LODWORD(v21) = v21 + 1;
  if ( v21 < v22 )
  {
LABEL_6:
    v23 = *(v18 + 26);
    v24 = *(v18 + 40);
    *(v18 + 48) = v21 + 1;
    *(v24 + 2LL * v21) = v23 + 2;
  }
LABEL_7:
  v25 = *(v18 + 26);
  v26 = *(v18 + 28);
  if ( v25 < v26 )
  {
    v27 = *(v18 + 8);
    *(v18 + 26) = v25 + 1;
    v28 = v27 + 36 * v25;
    *v28 = a3;
    *(v28 + 4) = a4;
    *(v28 + 8) = 0;
    *(v28 + 16) = 0;
    *(v28 + 20) = v20;
    *(v28 + 24) = v19;
    *(v28 + 28) = v17;
    *(v28 + 32) = v16;
    v18 = **(a1 + 384);
    LODWORD(v25) = *(v18 + 26);
    v26 = *(v18 + 28);
  }
  v29 = a5 + a3;
  if ( v25 < v26 )
  {
    v30 = *(v18 + 8);
    *(v18 + 26) = v25 + 1;
    v31 = v30 + 36LL * v25;
    *v31 = v29;
    *(v31 + 4) = a4;
    *(v31 + 8) = 0x3F80000000000000LL;
    *(v31 + 16) = 0;
    *(v31 + 20) = v20;
    *(v31 + 24) = v19;
    *(v31 + 28) = v17;
    *(v31 + 32) = v16;
    v18 = **(a1 + 384);
    LODWORD(v25) = *(v18 + 26);
    v26 = *(v18 + 28);
  }
  v32 = a6 + a4;
  if ( v25 < v26 )
  {
    v33 = *(v18 + 8);
    *(v18 + 26) = v25 + 1;
    v25 = v33 + 36LL * v25;
    *v25 = v29;
    *(v25 + 4) = v32;
    *(v25 + 8) = 0x3F80000000000000LL;
    *(v25 + 16) = 1065353216;
    *(v25 + 20) = v20;
    *(v25 + 24) = v19;
    *(v25 + 28) = v17;
    *(v25 + 32) = v16;
    v18 = **(a1 + 384);
    LODWORD(v25) = *(v18 + 26);
    v26 = *(v18 + 28);
  }
  if ( v25 < v26 )
  {
    v34 = *(v18 + 8);
    *(v18 + 26) = v25 + 1;
    v35 = v34 + 36LL * v25;
    *v35 = a3;
    *(v35 + 4) = v32;
    *(v35 + 8) = 0;
    *(v35 + 16) = 1065353216;
    *(v35 + 20) = v20;
    *(v35 + 24) = v19;
    *(v35 + 28) = v17;
    *(v35 + 32) = v16;
  }
  return DebugPerformanceHud::flush(a1);
}

//----- (00000000002B625C) ----------------------------------------------------
// Alternative name is '_ZN19DebugPerformanceHudC1Ev'
__int64 __fastcall DebugPerformanceHud::DebugPerformanceHud(__int64 a1)
{
  __int128 v1; // q1
  _OWORD *v3; // x0
  _OWORD *v4; // x0
  _OWORD *v5; // x0
  _OWORD *v6; // x0
  _OWORD *v7; // x0
  _OWORD *v8; // x0
  _OWORD *v9; // x0
  _OWORD *v10; // x0
  _OWORD *v11; // x0
  _OWORD *v12; // x0
  _OWORD *v13; // x0
  _OWORD *v14; // x0
  __int64 v15; // x20
  void *v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x20
  void *v19; // x0
  __int64 v20; // x20
  void *v21; // x0
  __int64 v22; // x20
  void *v23; // x0
  __int64 v24; // x20
  void *v25; // x0
  __int64 v26; // x20
  void *v27; // x0
  __int64 v28; // x20
  void *v29; // x0
  __int64 v30; // x19
  void *v31; // x0
  __int64 result; // x0

  *&v1 = 0x8000000080000000LL;
  *(a1 + 97) = 16843009;
  *(a1 + 208) = 0x8000000080000000LL;
  *(a1 + 220) = 0x8000000080000000LL;
  *(a1 + 228) = 0x8000000080000000LL;
  *(&v1 + 1) = 0x8000000080000000LL;
  *(a1 + 128) = 0;
  *(a1 + 272) = 0;
  *(a1 + 320) = 0;
  *(a1 + 152) = 0;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 96) = 1;
  *(a1 + 48) = 0xA0000000ALL;
  *(a1 + 112) = 0u;
  *(a1 + 56) = 10;
  *(a1 + 216) = 0x7FFFFFFF;
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  *(a1 + 304) = 0;
  *(a1 + 312) = 0;
  *(a1 + 60) = 0xA0000000ALL;
  *(a1 + 136) = 0u;
  *(a1 + 68) = 10;
  *(a1 + 101) = 257;
  *(a1 + 276) = 0;
  *(a1 + 324) = 0;
  *(a1 + 72) = 0xA0000000ALL;
  *(a1 + 103) = 1;
  *(a1 + 236) = 0x7FFFFFFF;
  *(a1 + 284) = 0;
  *(a1 + 332) = 0;
  *(a1 + 80) = 10;
  *(a1 + 104) = 257;
  *(a1 + 288) = 0;
  *(a1 + 336) = 0;
  *(a1 + 84) = 0xA0000000ALL;
  *(a1 + 106) = 1;
  *(a1 + 296) = 0;
  *(a1 + 344) = 0;
  *(a1 + 92) = 10;
  *(a1 + 107) = 1;
  *(a1 + 240) = v1;
  *(a1 + 300) = 0;
  *(a1 + 364) = 0;
  *(a1 + 369) = 0;
  *(a1 + 348) = 0u;
  v3 = ___Znam(400);
  *(a1 + 112) = v3;
  *v3 = 0u;
  v3[1] = 0u;
  v3[2] = 0u;
  v3[3] = 0u;
  v3[4] = 0u;
  v3[5] = 0u;
  v3[6] = 0u;
  v3[7] = 0u;
  v3[8] = 0u;
  v3[9] = 0u;
  v3[10] = 0u;
  v3[11] = 0u;
  v3[12] = 0u;
  v3[13] = 0u;
  v3[14] = 0u;
  v3[15] = 0u;
  v3[16] = 0u;
  v3[17] = 0u;
  v3[18] = 0u;
  v3[19] = 0u;
  v3[20] = 0u;
  v3[21] = 0u;
  v3[22] = 0u;
  v3[23] = 0u;
  v3[24] = 0u;
  v4 = ___Znam(400);
  *(a1 + 120) = v4;
  *v4 = 0u;
  v4[1] = 0u;
  v4[2] = 0u;
  v4[3] = 0u;
  v4[4] = 0u;
  v4[5] = 0u;
  v4[6] = 0u;
  v4[7] = 0u;
  v4[8] = 0u;
  v4[9] = 0u;
  v4[10] = 0u;
  v4[11] = 0u;
  v4[12] = 0u;
  v4[13] = 0u;
  v4[14] = 0u;
  v4[15] = 0u;
  v4[16] = 0u;
  v4[17] = 0u;
  v4[18] = 0u;
  v4[19] = 0u;
  v4[20] = 0u;
  v4[21] = 0u;
  v4[22] = 0u;
  v4[23] = 0u;
  v4[24] = 0u;
  v5 = ___Znam(400);
  *(a1 + 128) = v5;
  *v5 = 0u;
  v5[1] = 0u;
  v5[2] = 0u;
  v5[3] = 0u;
  v5[4] = 0u;
  v5[5] = 0u;
  v5[6] = 0u;
  v5[7] = 0u;
  v5[8] = 0u;
  v5[9] = 0u;
  v5[10] = 0u;
  v5[11] = 0u;
  v5[12] = 0u;
  v5[13] = 0u;
  v5[14] = 0u;
  v5[15] = 0u;
  v5[16] = 0u;
  v5[17] = 0u;
  v5[18] = 0u;
  v5[19] = 0u;
  v5[20] = 0u;
  v5[21] = 0u;
  v5[22] = 0u;
  v5[23] = 0u;
  v5[24] = 0u;
  v6 = ___Znam(400);
  *(a1 + 136) = v6;
  *v6 = 0u;
  v6[1] = 0u;
  v6[2] = 0u;
  v6[3] = 0u;
  v6[4] = 0u;
  v6[5] = 0u;
  v6[6] = 0u;
  v6[7] = 0u;
  v6[8] = 0u;
  v6[9] = 0u;
  v6[10] = 0u;
  v6[11] = 0u;
  v6[12] = 0u;
  v6[13] = 0u;
  v6[14] = 0u;
  v6[15] = 0u;
  v6[16] = 0u;
  v6[17] = 0u;
  v6[18] = 0u;
  v6[19] = 0u;
  v6[20] = 0u;
  v6[21] = 0u;
  v6[22] = 0u;
  v6[23] = 0u;
  v6[24] = 0u;
  v7 = ___Znam(400);
  *(a1 + 144) = v7;
  *v7 = 0u;
  v7[1] = 0u;
  v7[2] = 0u;
  v7[3] = 0u;
  v7[4] = 0u;
  v7[5] = 0u;
  v7[6] = 0u;
  v7[7] = 0u;
  v7[8] = 0u;
  v7[9] = 0u;
  v7[10] = 0u;
  v7[11] = 0u;
  v7[12] = 0u;
  v7[13] = 0u;
  v7[14] = 0u;
  v7[15] = 0u;
  v7[16] = 0u;
  v7[17] = 0u;
  v7[18] = 0u;
  v7[19] = 0u;
  v7[20] = 0u;
  v7[21] = 0u;
  v7[22] = 0u;
  v7[23] = 0u;
  v7[24] = 0u;
  v8 = ___Znam(400);
  *(a1 + 152) = v8;
  *v8 = 0u;
  v8[1] = 0u;
  v8[2] = 0u;
  v8[3] = 0u;
  v8[4] = 0u;
  v8[5] = 0u;
  v8[6] = 0u;
  v8[7] = 0u;
  v8[8] = 0u;
  v8[9] = 0u;
  v8[10] = 0u;
  v8[11] = 0u;
  v8[12] = 0u;
  v8[13] = 0u;
  v8[14] = 0u;
  v8[15] = 0u;
  v8[16] = 0u;
  v8[17] = 0u;
  v8[18] = 0u;
  v8[19] = 0u;
  v8[20] = 0u;
  v8[21] = 0u;
  v8[22] = 0u;
  v8[23] = 0u;
  v8[24] = 0u;
  v9 = ___Znam(400);
  *(a1 + 160) = v9;
  *v9 = 0u;
  v9[1] = 0u;
  v9[2] = 0u;
  v9[3] = 0u;
  v9[4] = 0u;
  v9[5] = 0u;
  v9[6] = 0u;
  v9[7] = 0u;
  v9[8] = 0u;
  v9[9] = 0u;
  v9[10] = 0u;
  v9[11] = 0u;
  v9[12] = 0u;
  v9[13] = 0u;
  v9[14] = 0u;
  v9[15] = 0u;
  v9[16] = 0u;
  v9[17] = 0u;
  v9[18] = 0u;
  v9[19] = 0u;
  v9[20] = 0u;
  v9[21] = 0u;
  v9[22] = 0u;
  v9[23] = 0u;
  v9[24] = 0u;
  v10 = ___Znam(400);
  *(a1 + 168) = v10;
  *v10 = 0u;
  v10[1] = 0u;
  v10[2] = 0u;
  v10[3] = 0u;
  v10[4] = 0u;
  v10[5] = 0u;
  v10[6] = 0u;
  v10[7] = 0u;
  v10[8] = 0u;
  v10[9] = 0u;
  v10[10] = 0u;
  v10[11] = 0u;
  v10[12] = 0u;
  v10[13] = 0u;
  v10[14] = 0u;
  v10[15] = 0u;
  v10[16] = 0u;
  v10[17] = 0u;
  v10[18] = 0u;
  v10[19] = 0u;
  v10[20] = 0u;
  v10[21] = 0u;
  v10[22] = 0u;
  v10[23] = 0u;
  v10[24] = 0u;
  v11 = ___Znam(400);
  *(a1 + 176) = v11;
  *v11 = 0u;
  v11[1] = 0u;
  v11[2] = 0u;
  v11[3] = 0u;
  v11[4] = 0u;
  v11[5] = 0u;
  v11[6] = 0u;
  v11[7] = 0u;
  v11[8] = 0u;
  v11[9] = 0u;
  v11[10] = 0u;
  v11[11] = 0u;
  v11[12] = 0u;
  v11[13] = 0u;
  v11[14] = 0u;
  v11[15] = 0u;
  v11[16] = 0u;
  v11[17] = 0u;
  v11[18] = 0u;
  v11[19] = 0u;
  v11[20] = 0u;
  v11[21] = 0u;
  v11[22] = 0u;
  v11[23] = 0u;
  v11[24] = 0u;
  v12 = ___Znam(400);
  *(a1 + 184) = v12;
  *v12 = 0u;
  v12[1] = 0u;
  v12[2] = 0u;
  v12[3] = 0u;
  v12[4] = 0u;
  v12[5] = 0u;
  v12[6] = 0u;
  v12[7] = 0u;
  v12[8] = 0u;
  v12[9] = 0u;
  v12[10] = 0u;
  v12[11] = 0u;
  v12[12] = 0u;
  v12[13] = 0u;
  v12[14] = 0u;
  v12[15] = 0u;
  v12[16] = 0u;
  v12[17] = 0u;
  v12[18] = 0u;
  v12[19] = 0u;
  v12[20] = 0u;
  v12[21] = 0u;
  v12[22] = 0u;
  v12[23] = 0u;
  v12[24] = 0u;
  v13 = ___Znam(400);
  *(a1 + 192) = v13;
  *v13 = 0u;
  v13[1] = 0u;
  v13[2] = 0u;
  v13[3] = 0u;
  v13[4] = 0u;
  v13[5] = 0u;
  v13[6] = 0u;
  v13[7] = 0u;
  v13[8] = 0u;
  v13[9] = 0u;
  v13[10] = 0u;
  v13[11] = 0u;
  v13[12] = 0u;
  v13[13] = 0u;
  v13[14] = 0u;
  v13[15] = 0u;
  v13[16] = 0u;
  v13[17] = 0u;
  v13[18] = 0u;
  v13[19] = 0u;
  v13[20] = 0u;
  v13[21] = 0u;
  v13[22] = 0u;
  v13[23] = 0u;
  v13[24] = 0u;
  v14 = ___Znam(400);
  *(a1 + 200) = v14;
  *v14 = 0u;
  v14[1] = 0u;
  v14[2] = 0u;
  v14[3] = 0u;
  v14[4] = 0u;
  v14[5] = 0u;
  v14[6] = 0u;
  v14[7] = 0u;
  v14[8] = 0u;
  v14[9] = 0u;
  v14[10] = 0u;
  v14[11] = 0u;
  v14[12] = 0u;
  v14[13] = 0u;
  v14[14] = 0u;
  v14[15] = 0u;
  v14[16] = 0u;
  v14[17] = 0u;
  v14[18] = 0u;
  v14[19] = 0u;
  v14[20] = 0u;
  v14[21] = 0u;
  v14[22] = 0u;
  v14[23] = 0u;
  v14[24] = 0u;
  *(a1 + 384) = ___Znam(32);
  v15 = ___Znwm(0x38u);
  *v15 = 0;
  *(v15 + 26) = 0x4000000;
  *(v15 + 32) = 5;
  *(v15 + 40) = 0u;
  *(v15 + 8) = ___Znam(36864);
  *(v15 + 24) = 3;
  v16 = ___Znam(48);
  *(v15 + 16) = v16;
  VertexAttribute::copyAttributes(v16, &ZN14VertexPosUvCol13attributeInfoE, 3u);
  **(a1 + 384) = v15;
  v17 = *(a1 + 384);
  v18 = *v17;
  v19 = *(*v17 + 40);
  if ( v19 )
    ___ZdaPv(v19);
  *(v18 + 40) = ___Znam(2048);
  *(v18 + 48) = 0x40000000000LL;
  v20 = ___Znwm(0x38u);
  *(v20 + 26) = 0x4000000;
  *v20 = 0;
  *(v20 + 32) = 5;
  *(v20 + 40) = 0;
  *(v20 + 48) = 0;
  *(v20 + 8) = ___Znam(36864);
  *(v20 + 24) = 3;
  v21 = ___Znam(48);
  *(v20 + 16) = v21;
  VertexAttribute::copyAttributes(v21, &ZN14VertexPosUvCol13attributeInfoE, 3u);
  *(*(a1 + 384) + 8LL) = v20;
  v22 = *(*(a1 + 384) + 8LL);
  v23 = *(v22 + 40);
  if ( v23 )
    ___ZdaPv(v23);
  *(v22 + 40) = ___Znam(2048);
  *(v22 + 48) = 0x40000000000LL;
  v24 = ___Znwm(0x38u);
  *v24 = 0;
  *(v24 + 26) = 0x4000000;
  *(v24 + 32) = 5;
  *(v24 + 40) = 0;
  *(v24 + 48) = 0;
  *(v24 + 8) = ___Znam(36864);
  *(v24 + 24) = 3;
  v25 = ___Znam(48);
  *(v24 + 16) = v25;
  VertexAttribute::copyAttributes(v25, &ZN14VertexPosUvCol13attributeInfoE, 3u);
  *(*(a1 + 384) + 16LL) = v24;
  v26 = *(*(a1 + 384) + 16LL);
  v27 = *(v26 + 40);
  if ( v27 )
    ___ZdaPv(v27);
  *(v26 + 40) = ___Znam(2048);
  *(v26 + 48) = 0x40000000000LL;
  v28 = ___Znwm(0x38u);
  *(v28 + 26) = 0x4000000;
  *v28 = 0;
  *(v28 + 32) = 5;
  *(v28 + 40) = 0;
  *(v28 + 48) = 0;
  *(v28 + 8) = ___Znam(36864);
  *(v28 + 24) = 3;
  v29 = ___Znam(48);
  *(v28 + 16) = v29;
  VertexAttribute::copyAttributes(v29, &ZN14VertexPosUvCol13attributeInfoE, 3u);
  *(*(a1 + 384) + 24LL) = v28;
  v30 = *(*(a1 + 384) + 24LL);
  v31 = *(v30 + 40);
  if ( v31 )
    ___ZdaPv(v31);
  result = ___Znam(2048);
  *(v30 + 40) = result;
  *(v30 + 48) = 0x40000000000LL;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000003F2F34) ----------------------------------------------------
long double DebugPerformanceHud::resetRunningPerformanceCounters()
{
  long double result; // q0

  xmmword_11F3770 = 0u;
  xmmword_11F3780 = 0u;
  DebugPerformanceHud::sm_counterValue = 0u;
  *&result = 0u;
  return result;
}
// 11F3760: using guessed type __int128 DebugPerformanceHud::sm_counterValue;
// 11F3770: using guessed type __int128 xmmword_11F3770;
// 11F3780: using guessed type __int128 xmmword_11F3780;

//----- (000000000044CBD8) ----------------------------------------------------
long double __fastcall DebugPerformanceHud::~DebugPerformanceHud(__int64 a1)
{
  void *v1; // x20
  __int64 **v3; // x8
  __int64 *v4; // x20
  void *v5; // x21
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  __int64 v9; // x8
  __int64 *v10; // x20
  void *v11; // x21
  void *v12; // x0
  void *v13; // x0
  void *v14; // x0
  __int64 v15; // x8
  __int64 *v16; // x20
  void *v17; // x21
  void *v18; // x0
  void *v19; // x0
  void *v20; // x0
  __int64 v21; // x8
  __int64 *v22; // x20
  void *v23; // x21
  void *v24; // x0
  void *v25; // x0
  void *v26; // x0
  void *v27; // x0
  void *v28; // x0
  void *v29; // x0
  void *v30; // x0
  void *v31; // x0
  void *v32; // x0
  void *v33; // x0
  void *v34; // x0
  void *v35; // x0
  void *v36; // x0
  void *v37; // x0
  void *v38; // x0
  void *v39; // x0
  long double result; // q0

  v1 = *(a1 + 368);
  if ( v1 )
  {
    Shader::~Shader(*(a1 + 368));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 384);
  *(a1 + 368) = 0;
  v4 = *v3;
  if ( *v3 )
  {
    v5 = *v4;
    if ( *v4 )
    {
      VertexBuffer::~VertexBuffer(*v4);
      ___ZdlPv(v5);
    }
    v6 = v4[1];
    if ( v6 )
      ___ZdaPv(v6);
    v7 = v4[2];
    if ( v7 )
      ___ZdaPv(v7);
    v8 = v4[5];
    if ( v8 )
      ___ZdaPv(v8);
    ___ZdlPv(v4);
    v3 = *(a1 + 384);
  }
  *v3 = 0;
  v9 = *(a1 + 384);
  v10 = *(v9 + 8);
  if ( v10 )
  {
    v11 = *v10;
    if ( *v10 )
    {
      VertexBuffer::~VertexBuffer(*v10);
      ___ZdlPv(v11);
    }
    v12 = v10[1];
    if ( v12 )
      ___ZdaPv(v12);
    v13 = v10[2];
    if ( v13 )
      ___ZdaPv(v13);
    v14 = v10[5];
    if ( v14 )
      ___ZdaPv(v14);
    ___ZdlPv(v10);
    v9 = *(a1 + 384);
  }
  *(v9 + 8) = 0;
  v15 = *(a1 + 384);
  v16 = *(v15 + 16);
  if ( v16 )
  {
    v17 = *v16;
    if ( *v16 )
    {
      VertexBuffer::~VertexBuffer(*v16);
      ___ZdlPv(v17);
    }
    v18 = v16[1];
    if ( v18 )
      ___ZdaPv(v18);
    v19 = v16[2];
    if ( v19 )
      ___ZdaPv(v19);
    v20 = v16[5];
    if ( v20 )
      ___ZdaPv(v20);
    ___ZdlPv(v16);
    v15 = *(a1 + 384);
  }
  *(v15 + 16) = 0;
  v21 = *(a1 + 384);
  v22 = *(v21 + 24);
  if ( v22 )
  {
    v23 = *v22;
    if ( *v22 )
    {
      VertexBuffer::~VertexBuffer(*v22);
      ___ZdlPv(v23);
    }
    v24 = v22[1];
    if ( v24 )
      ___ZdaPv(v24);
    v25 = v22[2];
    if ( v25 )
      ___ZdaPv(v25);
    v26 = v22[5];
    if ( v26 )
      ___ZdaPv(v26);
    ___ZdlPv(v22);
    v21 = *(a1 + 384);
  }
  *(v21 + 24) = 0;
  v27 = *(a1 + 384);
  if ( v27 )
    ___ZdaPv(v27);
  v28 = *(a1 + 112);
  *(a1 + 384) = 0;
  if ( v28 )
    ___ZdaPv(v28);
  v29 = *(a1 + 120);
  *(a1 + 112) = 0;
  if ( v29 )
    ___ZdaPv(v29);
  v30 = *(a1 + 128);
  *(a1 + 120) = 0;
  if ( v30 )
    ___ZdaPv(v30);
  v31 = *(a1 + 136);
  *(a1 + 128) = 0;
  if ( v31 )
    ___ZdaPv(v31);
  v32 = *(a1 + 144);
  *(a1 + 136) = 0;
  if ( v32 )
    ___ZdaPv(v32);
  v33 = *(a1 + 152);
  *(a1 + 144) = 0;
  if ( v33 )
    ___ZdaPv(v33);
  v34 = *(a1 + 160);
  *(a1 + 152) = 0;
  if ( v34 )
    ___ZdaPv(v34);
  v35 = *(a1 + 168);
  *(a1 + 160) = 0;
  if ( v35 )
    ___ZdaPv(v35);
  v36 = *(a1 + 176);
  *(a1 + 168) = 0;
  if ( v36 )
    ___ZdaPv(v36);
  v37 = *(a1 + 184);
  *(a1 + 176) = 0;
  if ( v37 )
    ___ZdaPv(v37);
  v38 = *(a1 + 192);
  *(a1 + 184) = 0;
  if ( v38 )
    ___ZdaPv(v38);
  v39 = *(a1 + 200);
  *(a1 + 192) = 0;
  if ( v39 )
    ___ZdaPv(v39);
  *(a1 + 200) = 0;
  DebugPerformanceHud::clearCachedTexts();
  *(a1 + 97) = 16843009;
  *(a1 + 56) = 10;
  *(a1 + 68) = 10;
  *(a1 + 128) = 0;
  *(a1 + 272) = 0;
  *(a1 + 320) = 0;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 96) = 1;
  *(a1 + 48) = 0xA0000000ALL;
  *(a1 + 112) = 0u;
  *(a1 + 208) = 0x8000000080000000LL;
  *(a1 + 216) = 0x8000000080000000LL;
  *(a1 + 256) = 0;
  *(a1 + 264) = 0;
  *(a1 + 304) = 0;
  *(a1 + 312) = 0;
  *(a1 + 60) = 0xA0000000ALL;
  *(a1 + 136) = 0u;
  *(a1 + 224) = 0x7FFFFFFF;
  *(a1 + 101) = 257;
  *(a1 + 152) = 0u;
  *(a1 + 228) = 0x8000000080000000LL;
  *(a1 + 276) = 0;
  *(a1 + 324) = 0;
  *(a1 + 332) = 0;
  *(a1 + 236) = 0x7FFFFFFF;
  *(a1 + 72) = 0xA0000000ALL;
  *(a1 + 80) = 0xA0000000ALL;
  *(a1 + 103) = 257;
  *(a1 + 168) = 0;
  *(a1 + 284) = 0;
  *(a1 + 105) = 1;
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 240) = 0x8000000080000000LL;
  *(a1 + 248) = 0x8000000080000000LL;
  *(a1 + 288) = 0;
  *(a1 + 296) = 0;
  *(a1 + 340) = 0u;
  *(a1 + 88) = 0xA0000000ALL;
  *(a1 + 106) = 257;
  *(a1 + 356) = 0u;
  *(a1 + 369) = 0;
  *&result = 0u;
  return result;
}

//----- (0000000000480278) ----------------------------------------------------
__int64 __fastcall DebugPerformanceHud::isCounterEnabled(__int64 a1, int a2)
{
  return DebugPerformanceHud::sm_counterEnabled[a2];
}
// 120AD08: using guessed type unsigned __int8 DebugPerformanceHud::sm_counterEnabled[12];

//----- (00000000005300E0) ----------------------------------------------------
__int64 __fastcall DebugPerformanceHud::clear(__int64 result)
{
  __int64 *v1; // x8
  __int64 v2; // x9
  __int64 v3; // x9
  __int64 v4; // x9
  __int64 v5; // x8

  v1 = *(result + 384);
  v2 = *v1;
  *(v2 + 26) = 0;
  *(v2 + 48) = 0;
  v3 = v1[1];
  *(v3 + 26) = 0;
  *(v3 + 48) = 0;
  v4 = v1[2];
  *(v4 + 26) = 0;
  *(v4 + 48) = 0;
  v5 = v1[3];
  *(v5 + 26) = 0;
  *(v5 + 48) = 0;
  return result;
}

//----- (00000000005548BC) ----------------------------------------------------
__int64 __fastcall DebugPerformanceHud::drawText(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        long double a4,
        float a5)
{
  __int64 v10; // x19
  __int64 v11; // x0
  unsigned __int16 v12; // w8
  void *v13; // x0
  __int64 v14; // x8
  int v15; // w24
  __int64 v16; // x9
  __int64 *v17; // x23
  void *v18; // x24
  void *v19; // x0
  void *v20; // x0
  void *v21; // x0
  __int64 v22; // x0
  int v23; // w23
  __int64 v24; // x0
  unsigned __int64 v25; // x0
  void *v26; // x8
  __int64 v27; // x13
  __int64 v28; // x26
  __int64 v29; // x12
  int v30; // w9
  __int64 *v31; // x10
  _QWORD *v32; // x11
  __int64 v33; // x9
  bool v34; // cc
  __int64 v35; // x11
  _OWORD *v36; // x14
  __int128 *v37; // x15
  __int64 v38; // x16
  __int128 v39; // q0
  __int128 v40; // q1
  __int64 v41; // t1
  int v42; // w8
  int v43; // w1
  int v44; // w24
  void *v45; // x0
  int v46; // w23
  __int64 v47; // x0
  unsigned int *v48; // x20
  __int64 v49; // x0
  unsigned int TexId; // w0
  unsigned int v51; // w3
  __int64 v52; // x2
  __int64 v53; // x4
  unsigned int v54; // w5
  __int64 result; // x0
  _BYTE v56[64]; // [xsp+0h] [xbp-A0h] BYREF

  if ( s_textIndex >= SHIDWORD(qword_11F66A8)
    || !String::equals(a2, s_debugPerformanceHUDTexts + 16LL * s_textIndex)
    || (v10 = *(s_debugPerformanceHUDTextVertices + 8LL * s_textIndex)) == 0 )
  {
    v11 = ___Znwm(0x38u);
    v12 = *a2;
    v10 = v11;
    *(v11 + 26) = 0;
    v12 *= 4;
    *(v11 + 28) = v12;
    *v11 = 0;
    *(v11 + 40) = 0;
    *(v11 + 48) = 0;
    *(v11 + 32) = 5;
    *(v11 + 8) = ___Znam(36LL * (v12 & 0xFFFC));
    *(v10 + 24) = 3;
    v13 = ___Znam(48);
    *(v10 + 16) = v13;
    VertexAttribute::copyAttributes(v13, &ZN14VertexPosUvCol13attributeInfoE, 3u);
    v14 = s_textIndex;
    v15 = HIDWORD(qword_11F7958);
    if ( s_textIndex >= SHIDWORD(qword_11F7958) )
    {
      if ( HIDWORD(qword_11F7958) == qword_11F7958 )
      {
        v23 = 2 * HIDWORD(qword_11F7958) ? 2 * HIDWORD(qword_11F7958) : 5;
        if ( SHIDWORD(qword_11F7958) < v23 )
        {
          if ( v23 >> 61 )
            v24 = -1;
          else
            v24 = 8LL * v23;
          v25 = ___Znam(v24);
          v26 = s_debugPerformanceHUDTextVertices;
          v27 = (v15 - 1);
          v28 = v25;
          if ( v15 >= 1 )
          {
            v29 = v27 + 1;
            v30 = v15;
            v31 = s_debugPerformanceHUDTextVertices;
            v32 = v25;
            if ( (v27 + 1) < 4 )
              goto LABEL_51;
            v33 = 8 * v27 + 8;
            if ( v25 < s_debugPerformanceHUDTextVertices + v33 )
            {
              v34 = v25 + v33 > s_debugPerformanceHUDTextVertices;
              v30 = v15;
              v31 = s_debugPerformanceHUDTextVertices;
              v32 = v25;
              if ( v34 )
                goto LABEL_51;
            }
            v35 = 8 * (v29 & 0x1FFFFFFFCLL);
            v36 = (v25 + 16);
            v30 = v15 - (v29 & 0xFFFFFFFC);
            v31 = (s_debugPerformanceHUDTextVertices + v35);
            v32 = (v25 + v35);
            v37 = (s_debugPerformanceHUDTextVertices + 16);
            v38 = v29 & 0x1FFFFFFFCLL;
            do
            {
              v39 = *(v37 - 1);
              v40 = *v37;
              v38 -= 4;
              v37 += 2;
              *(v36 - 1) = v39;
              *v36 = v40;
              v36 += 2;
            }
            while ( v38 );
            if ( v29 != (v29 & 0x1FFFFFFFCLL) )
            {
LABEL_51:
              do
              {
                v41 = *v31++;
                --v30;
                *v32++ = v41;
              }
              while ( v30 > 0 );
            }
          }
          if ( v26 )
          {
            ___ZdaPv(v26);
            v15 = HIDWORD(qword_11F7958);
          }
          s_debugPerformanceHUDTextVertices = v28;
          LODWORD(qword_11F7958) = v23;
        }
      }
      HIDWORD(qword_11F7958) = v15 + 1;
      *(s_debugPerformanceHUDTextVertices + 8LL * v15) = v10;
      v42 = HIDWORD(qword_11F66A8);
      if ( HIDWORD(qword_11F66A8) == qword_11F66A8 )
      {
        if ( 2 * HIDWORD(qword_11F66A8) )
          v43 = 2 * HIDWORD(qword_11F66A8);
        else
          v43 = 5;
        LogicArrayList<String>::ensureCapacity(&s_debugPerformanceHUDTexts, v43);
        v42 = HIDWORD(qword_11F66A8);
      }
      HIDWORD(qword_11F66A8) = v42 + 1;
      v22 = s_debugPerformanceHUDTexts + 16LL * v42;
    }
    else
    {
      v16 = s_debugPerformanceHUDTextVertices;
      v17 = *(s_debugPerformanceHUDTextVertices + 8LL * s_textIndex);
      if ( v17 )
      {
        v18 = *v17;
        if ( *v17 )
        {
          VertexBuffer::~VertexBuffer(*v17);
          ___ZdlPv(v18);
        }
        v19 = v17[1];
        if ( v19 )
          ___ZdaPv(v19);
        v20 = v17[2];
        if ( v20 )
          ___ZdaPv(v20);
        v21 = v17[5];
        if ( v21 )
          ___ZdaPv(v21);
        ___ZdlPv(v17);
        v14 = s_textIndex;
        v16 = s_debugPerformanceHUDTextVertices;
      }
      *(v16 + 8 * v14) = v10;
      v22 = s_debugPerformanceHUDTexts + 16 * v14;
    }
    String::operator=(v22, a2);
    *(v10 + 32) = 0;
    v44 = *a2;
    v45 = *(v10 + 40);
    v46 = 2 * ((3 * *a2) & 0x7FFF);
    if ( v45 )
    {
      ___ZdaPv(v45);
      v44 = *a2;
    }
    *(v10 + 40) = ___Znam((2 * v46));
    *(v10 + 48) = 0;
    *(v10 + 52) = v46;
    if ( v44 >= 1 )
      Font::genText<VertexPosUvCol>(*(a1 + 352), v10, a2, 0, a3, a4, a5, 0, 0);
  }
  __glEnable(3042);
  __glBlendFunc(1, 771);
  Renderer::getPixelMatrix(v56);
  Shader::bind(*(a1 + 360));
  Shader::setUniformMatrix(*(a1 + 360), "u_mvp", v56, 1u);
  v47 = *(a1 + 352);
  v48 = *(a1 + 360);
  v49 = (*(*v47 + 40LL))(v47);
  TexId = GLImage::getTexId(v49);
  Shader::setTexture(v48, TexId, "texture0", 0);
  v51 = *(v10 + 48);
  if ( v51 )
  {
    v52 = *(v10 + 40);
    v53 = *(v10 + 16);
    v54 = *(v10 + 24);
  }
  else
  {
    v51 = *(v10 + 26);
    v53 = *(v10 + 16);
    v54 = *(v10 + 24);
    v52 = 0;
  }
  result = Renderer::renderImmediate(*(v10 + 32), *(v10 + 8), v52, v51, v53, v54);
  ++s_textIndex;
  return result;
}
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1803B0: using guessed type __int64 __fastcall __glBlendFunc(_QWORD, _QWORD);
// 11F66A0: using guessed type __int64 s_debugPerformanceHUDTexts;
// 11F66A8: using guessed type __int64 qword_11F66A8;
// 11F7950: using guessed type __int64 s_debugPerformanceHUDTextVertices;
// 11F7958: using guessed type __int64 qword_11F7958;
// 11F8248: using guessed type int s_textIndex;

//----- (000000000058357C) ----------------------------------------------------
double __fastcall DebugPerformanceHud::addLine(__int64 a1, __int64 *a2, __int64 *a3, unsigned int a4)
{
  __int64 *v8; // x8
  __int64 v9; // x9
  __int64 v10; // x9
  __int64 v11; // x9
  __int64 v12; // x8
  double result; // d0
  __int64 v14; // x16
  int v15; // w15
  float v16; // w9
  int v17; // w11
  __int64 v18; // x14
  int v19; // w8
  float v20; // w10
  __int64 v21; // x12
  int v22; // w13
  unsigned int v23; // w0
  __int64 v24; // x17
  __int16 v25; // w1
  __int64 v26; // x2
  __int16 v27; // w0
  __int64 v28; // x1
  __int64 v29; // x17
  unsigned int v30; // w0
  __int64 v31; // x0
  __int64 v32; // x14
  __int64 v33; // x15
  __int64 v38; // x14
  int v39; // [xsp+0h] [xbp-30h] BYREF
  float v40; // [xsp+4h] [xbp-2Ch] BYREF
  int v41; // [xsp+8h] [xbp-28h] BYREF
  float v42; // [xsp+Ch] [xbp-24h] BYREF

  if ( *(*(*(a1 + 384) + 24LL) + 28LL) - 3 < *(*(*(a1 + 384) + 24LL) + 26LL) )
  {
    DebugPerformanceHud::flush(a1);
    v8 = *(a1 + 384);
    v9 = *v8;
    *(v9 + 26) = 0;
    *(v9 + 48) = 0;
    v10 = v8[1];
    *(v10 + 26) = 0;
    *(v10 + 48) = 0;
    v11 = v8[2];
    *(v11 + 26) = 0;
    *(v11 + 48) = 0;
    v12 = v8[3];
    *(v12 + 26) = 0;
    *(v12 + 48) = 0;
  }
  *&result = col32ToFloatRGBA(a4, &v42, &v41, &v40, &v39);
  v14 = *a2;
  v15 = *(a2 + 2);
  v17 = v41;
  v16 = v42;
  v18 = *(*(a1 + 384) + 24LL);
  v19 = v39;
  v20 = v40;
  v21 = *a3;
  v22 = *(a3 + 2);
  v24 = *(v18 + 48);
  v23 = *(v18 + 52);
  if ( v24 < v23 )
  {
    v25 = *(v18 + 26);
    v26 = *(v18 + 40);
    *(v18 + 48) = v24 + 1;
    *(v26 + 2 * v24) = v25;
    LODWORD(v24) = v24 + 1;
  }
  if ( v24 < v23 )
  {
    v27 = *(v18 + 26);
    v28 = *(v18 + 40);
    *(v18 + 48) = v24 + 1;
    *(v28 + 2LL * v24) = v27 + 1;
  }
  v29 = *(v18 + 26);
  v30 = *(v18 + 28);
  if ( v29 < v30 )
  {
    v31 = *(v18 + 8);
    *(v18 + 26) = v29 + 1;
    v32 = v31 + 36 * v29;
    *v32 = v14;
    *(v32 + 8) = v15;
    *(v32 + 12) = 0;
    *(v32 + 16) = 0;
    *(v32 + 20) = v16;
    *(v32 + 24) = v17;
    *(v32 + 28) = v20;
    *(v32 + 32) = v19;
    v18 = *(*(a1 + 384) + 24LL);
    LODWORD(v29) = *(v18 + 26);
    v30 = *(v18 + 28);
  }
  if ( v29 < v30 )
  {
    v33 = *(v18 + 8);
    __asm { FMOV            V0.2S, #1.0 }
    *(v18 + 26) = v29 + 1;
    v38 = v33 + 36LL * v29;
    *v38 = v21;
    *(v38 + 8) = v22;
    *(v38 + 12) = result;
    *(v38 + 20) = v16;
    *(v38 + 24) = v17;
    *(v38 + 28) = v20;
    *(v38 + 32) = v19;
  }
  return result;
}

//----- (000000000063B89C) ----------------------------------------------------
void DebugPerformanceHud::clearCachedTexts()
{
  int v0; // w9
  __int64 v1; // x23
  int v2; // w24
  int v3; // w22
  __int64 v4; // x25
  int i; // w27
  int v6; // w11
  __int64 **v7; // x10
  __int64 *v8; // x19
  int v9; // w8
  unsigned __int64 v10; // x11
  __int64 v11; // x9
  _OWORD *v12; // x12
  __int128 v13; // q1
  _QWORD *v14; // x9
  void *v15; // x20
  void *v16; // x0
  void *v17; // x0
  void *v18; // x0

  v0 = HIDWORD(qword_11F7958);
  if ( SHIDWORD(qword_11F7958) >= 1 )
  {
    v1 = SHIDWORD(qword_11F7958);
    v2 = ~HIDWORD(qword_11F7958);
    v3 = 0;
    v4 = SHIDWORD(qword_11F7958) + 1LL;
    for ( i = ~HIDWORD(qword_11F7958); ; ++i )
    {
      v6 = v1--;
      v7 = (s_debugPerformanceHUDTextVertices + 8 * v1);
      v8 = *v7;
      HIDWORD(qword_11F7958) = v0 - 1;
      if ( v0 > v6 )
      {
        v9 = v0 - 1 - v1;
        if ( v9 >= 1 )
        {
          v10 = (v0 + v3 + v2) + 1LL;
          if ( v10 < 4 )
            goto LABEL_9;
          v9 -= v10 & 0xFFFFFFFC;
          v7 += v10 & 0x1FFFFFFFCLL;
          v11 = ((v0 + i) + 1LL) & 0x1FFFFFFFCLL;
          v12 = (s_debugPerformanceHUDTextVertices + 8 * v4);
          do
          {
            v13 = *(v12 + 8);
            v11 -= 4;
            *(v12 - 1) = *(v12 - 8);
            *v12 = v13;
            v12 += 2;
          }
          while ( v11 );
          if ( v10 != (v10 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v14 = v7 + 1;
            do
            {
              --v9;
              *(v14 - 1) = *v14;
              ++v14;
            }
            while ( v9 > 0 );
          }
        }
      }
      if ( v8 )
      {
        v15 = *v8;
        if ( *v8 )
        {
          VertexBuffer::~VertexBuffer(*v8);
          ___ZdlPv(v15);
        }
        v16 = v8[1];
        if ( v16 )
          ___ZdaPv(v16);
        v17 = v8[2];
        if ( v17 )
          ___ZdaPv(v17);
        v18 = v8[5];
        if ( v18 )
          ___ZdaPv(v18);
        ___ZdlPv(v8);
      }
      if ( v1 < 1 )
        break;
      v0 = HIDWORD(qword_11F7958);
      ++v3;
      --v4;
    }
  }
  HIDWORD(qword_11F66A8) = 0;
  s_textIndex = 0;
}
// 11F66A8: using guessed type __int64 qword_11F66A8;
// 11F7950: using guessed type __int64 s_debugPerformanceHUDTextVertices;
// 11F7958: using guessed type __int64 qword_11F7958;
// 11F8248: using guessed type int s_textIndex;

//----- (00000000006B0BDC) ----------------------------------------------------
__int64 DebugPerformanceHud::getEnabled()
{
  return DebugPerformanceHud::sm_enabled;
}
// 11FF970: using guessed type char DebugPerformanceHud::sm_enabled;

//----- (00000000006C1CCC) ----------------------------------------------------
__int64 __fastcall DebugPerformanceHud::isOverdrawEnabled(__int64 a1)
{
  return *(a1 + 376);
}

//----- (00000000007196A4) ----------------------------------------------------
char *__usercall DebugPerformanceHud::getName@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12277);
}

//----- (000000000072E0C4) ----------------------------------------------------
__int64 __fastcall DebugPerformanceHud::setOverdrawEnabled(__int64 result, char a2)
{
  *(result + 376) = a2 & 1;
  return result;
}

//----- (0000000000751A18) ----------------------------------------------------
__int64 __fastcall DebugPerformanceHud::flush(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  _BYTE v7[64]; // [xsp+0h] [xbp-50h] BYREF

  __glEnable(3042);
  __glBlendFunc(770, 771);
  Renderer::getPixelMatrix(v7);
  Shader::bind(*(a1 + 368));
  Shader::setUniformMatrix(*(a1 + 368), "u_mvp", v7, 1u);
  v2 = **(a1 + 384);
  Renderer::renderImmediate(0, *(v2 + 8), *(v2 + 40), *(v2 + 48), *(v2 + 16), *(v2 + 24));
  v3 = *(*(a1 + 384) + 8LL);
  Renderer::renderImmediate(1, *(v3 + 8), *(v3 + 40), *(v3 + 48), *(v3 + 16), *(v3 + 24));
  v4 = *(*(a1 + 384) + 16LL);
  Renderer::renderImmediate(2, *(v4 + 8), *(v4 + 40), *(v4 + 48), *(v4 + 16), *(v4 + 24));
  v5 = *(*(a1 + 384) + 24LL);
  return Renderer::renderImmediate(3, *(v5 + 8), *(v5 + 40), *(v5 + 48), *(v5 + 16), *(v5 + 24));
}
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 1803B0: using guessed type __int64 __fastcall __glBlendFunc(_QWORD, _QWORD);

//----- (00000000008998B0) ----------------------------------------------------
__int64 __fastcall DebugPerformanceHud::incrementValue(__int64 result, int a2)
{
  if ( DebugPerformanceHud::sm_enabled )
  {
    *(&DebugPerformanceHud::sm_counterValue + result) += a2;
    DebugPerformanceHud::sm_counterActive[result] = 1;
  }
  return result;
}
// 11F3760: using guessed type __int128 DebugPerformanceHud::sm_counterValue;
// 11FF970: using guessed type char DebugPerformanceHud::sm_enabled;
// 120A8B0: using guessed type _BYTE DebugPerformanceHud::sm_counterActive[16];

//----- (000000000089D158) ----------------------------------------------------
bool __fastcall DebugPerformanceHud::getCounterEnabled(__int64 a1, unsigned int a2)
{
  return DebugPerformanceHud::sm_counterEnabled[a2] && *(&DebugPerformanceHud::sm_counterValue + a2) != 0;
}
// 11F3760: using guessed type __int128 DebugPerformanceHud::sm_counterValue;
// 120AD08: using guessed type unsigned __int8 DebugPerformanceHud::sm_counterEnabled[12];

//----- (00000000008A40AC) ----------------------------------------------------
void __fastcall DebugPerformanceHud::setCounterEnabled(__int64 a1, int a2, char a3)
{
  DebugPerformanceHud::sm_counterEnabled[a2] = a3 & 1;
}
// 120AD08: using guessed type unsigned __int8 DebugPerformanceHud::sm_counterEnabled[12];

//----- (000000000090B70C) ----------------------------------------------------
void DebugPerformanceHud::constructInstance()
{
  __int64 v0; // x19

  if ( !DebugPerformanceHud::sm_pInstance )
  {
    v0 = ___Znwm(0x188u);
    DebugPerformanceHud::DebugPerformanceHud(v0);
    DebugPerformanceHud::sm_pInstance = v0;
  }
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3230: using guessed type __int64 DebugPerformanceHud::sm_pInstance;

//----- (000000000093ED3C) ----------------------------------------------------
void __fastcall DebugPerformanceHud::setEnabled(char a1)
{
  DebugPerformanceHud::sm_enabled = a1 & 1;
  if ( (a1 & 1) == 0 )
    DebugPerformanceHud::clearCachedTexts();
}
// 11FF970: using guessed type char DebugPerformanceHud::sm_enabled;

//----- (0000000000959C54) ----------------------------------------------------
__int64 __fastcall DebugPerformanceHud::setValue(__int64 result, int a2)
{
  if ( DebugPerformanceHud::sm_enabled )
  {
    *(&DebugPerformanceHud::sm_counterValue + result) = a2;
    DebugPerformanceHud::sm_counterActive[result] = 1;
  }
  return result;
}
// 11F3760: using guessed type __int128 DebugPerformanceHud::sm_counterValue;
// 11FF970: using guessed type char DebugPerformanceHud::sm_enabled;
// 120A8B0: using guessed type _BYTE DebugPerformanceHud::sm_counterActive[16];

//----- (000000000096EDEC) ----------------------------------------------------
__int64 __fastcall DebugPerformanceHud::setBounds(__int64 result, unsigned int a2, int a3, int a4, char a5)
{
  _DWORD *v5; // x9

  v5 = (result + 4LL * a2);
  *v5 = a3;
  v5[12] = a4;
  *(result + a2 + 96) = a5 & 1;
  return result;
}
