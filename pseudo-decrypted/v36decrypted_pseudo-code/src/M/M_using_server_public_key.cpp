//
// Group: M_using_server_public_key
// Total functions: 1
//

//----- (00000000005D1D70) ----------------------------------------------------
__int64 __fastcall M_using_server_public_key(__int64 a1, __int64 a2)
{
  uint32x2_t v2; // d7
  int32x2_t v3; // d5
  uint32x2_t v4; // d0
  uint32x2_t v5; // d16
  uint32x2_t v6; // d17
  uint32x2_t v7; // d18
  uint32x2_t v8; // d20
  uint32x2_t v9; // d21
  uint32x2_t v10; // d22
  uint32x2_t v11; // d23
  uint32x2_t v12; // d6
  uint32x2_t v13; // d19
  int8x8_t v14; // d24
  int8x8_t v15; // d7
  int8x8_t v16; // d4
  int8x8_t v17; // d20
  int8x8_t v18; // d6
  int8x8_t v19; // d3
  int8x8_t v20; // d21
  int32x2_t v21; // d4
  int32x2_t v22; // d2
  int32x2_t v23; // d18
  int32x2_t v24; // d3
  int32x2_t v25; // d1
  unsigned __int64 v26; // d16
  unsigned __int64 v27; // d7
  unsigned __int64 v28; // d6
  unsigned __int64 v29; // d5
  unsigned __int64 v30; // d1
  unsigned __int64 v31; // d3
  unsigned __int64 v32; // d2
  unsigned __int64 v33; // d0
  int8x16_t v34; // q20
  int8x16_t v35; // off
  int8x16_t v36; // q4
  int8x16_t v37; // q7
  int8x16_t v38; // q6
  int8x16_t v39; // q5
  int8x16_t v40; // q16
  int8x16_t v41; // q17
  int8x16_t v42; // q18
  int8x16_t v43; // q0
  int8x16_t v44; // q1
  int8x16_t v45; // q2
  int8x16_t v46; // q3
  int8x16_t v47; // q4
  int8x16_t v48; // q5
  int8x16_t v49; // q6
  int8x16_t v50; // q7
  __int64 v52; // x8
  __int64 v53; // x0
  int64x2_t v54; // q16
  int64x2_t v55; // q19
  int64x2_t *v56; // x2
  int64x2_t v57; // q18
  int64x2_t v58; // q21
  int64x2_t v59; // q16
  int64x2_t v60; // q17
  int64x2_t v61; // q17
  int64x2_t v62; // q18
  int64x2_t v63; // q20
  int64x2_t v64; // q19
  int64x2_t v65; // q20
  int64x2_t v66; // q24
  int64x2_t v67; // q21
  int64x2_t v68; // q22
  int64x2_t v69; // q22
  int64x2_t v70; // q23
  int64x2_t v71; // q0
  int64x2_t v72; // q2
  int64x2_t v73; // q1
  int64x2_t v74; // q3
  int64x2_t v75; // q4
  int64x2_t v76; // q7
  int64x2_t v77; // q6
  int64x2_t v78; // q1
  int64x2_t v79; // q2
  int64x2_t v80; // q3
  __int128 v81; // q1
  int64x2_t v82; // q2
  int64x2_t v83; // q3
  __int64 v84; // x1
  int64x2_t v86; // [xsp+0h] [xbp-120h] BYREF
  int64x2_t v87; // [xsp+10h] [xbp-110h]
  int64x2_t v88; // [xsp+20h] [xbp-100h]
  int64x2_t v89; // [xsp+30h] [xbp-F0h]
  int64x2_t v90; // [xsp+40h] [xbp-E0h]
  int64x2_t v91; // [xsp+50h] [xbp-D0h]
  int64x2_t v92; // [xsp+60h] [xbp-C0h]
  __int128 v93; // [xsp+70h] [xbp-B0h]
  __int128 v94; // [xsp+80h] [xbp-A0h]
  __int128 v95; // [xsp+90h] [xbp-90h]
  __int128 v96; // [xsp+A0h] [xbp-80h]
  __int128 v97; // [xsp+B0h] [xbp-70h]
  __int128 v98; // [xsp+C0h] [xbp-60h]
  __int128 v99; // [xsp+D0h] [xbp-50h]
  __int128 v100; // [xsp+E0h] [xbp-40h]
  __int64 v101; // [xsp+F0h] [xbp-30h]
  __int64 v102; // [xsp+F8h] [xbp-28h]

  v102 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v99 = 0u;
  v100 = 0u;
  v97 = 0u;
  v98 = 0u;
  v95 = 0u;
  v96 = 0u;
  v93 = 0u;
  v94 = 0u;
  v91 = 0u;
  v92 = 0u;
  v89 = 0u;
  v90 = 0u;
  v87 = 0u;
  v88 = 0u;
  v86 = 0u;
  v2.n64_u64[0] = vneg_s32(0x400000003LL).n64_u64[0];
  v3.n64_u64[0] = vneg_s32(0x800000007LL).n64_u64[0];
  v4.n64_u64[0] = vneg_s32(0xA00000009LL).n64_u64[0];
  v5.n64_u32[0] = server_public_key;
  v6.n64_u32[0] = WORD2(server_public_key);
  v7.n64_u32[0] = WORD4(server_public_key);
  v8.n64_u32[0] = xmmword_11F3390;
  v9.n64_u32[0] = WORD2(xmmword_11F3390);
  v10.n64_u32[0] = WORD4(xmmword_11F3390);
  v11.n64_u32[0] = WORD6(xmmword_11F3390);
  v6.n64_u32[1] = WORD3(server_public_key);
  v8.n64_u32[1] = WORD1(xmmword_11F3390);
  v12.n64_u64[0] = vneg_s32(0x600000005LL).n64_u64[0];
  v13.n64_u32[0] = WORD6(server_public_key);
  v5.n64_u32[1] = WORD1(server_public_key);
  v7.n64_u32[1] = WORD5(server_public_key);
  v9.n64_u32[1] = WORD3(xmmword_11F3390);
  v10.n64_u32[1] = WORD5(xmmword_11F3390);
  v11.n64_u32[1] = HIWORD(xmmword_11F3390);
  v14.n64_u64[0] = vshl_u32(v5, v2).n64_u64[0];
  v15.n64_u64[0] = vshl_u32(v8, v2).n64_u64[0];
  v16.n64_u64[0] = vshl_u32(v8, 0xC0000000DLL).n64_u64[0];
  v17.n64_u64[0] = vshl_u32(v6, v12).n64_u64[0];
  v18.n64_u64[0] = vshl_u32(v9, v12).n64_u64[0];
  v19.n64_u64[0] = vshl_u32(v9, 0xA0000000BLL).n64_u64[0];
  v20.n64_u64[0] = vshl_u32(v7, v3).n64_u64[0];
  v21.n64_u64[0] = vorr_s8(v16, v15).n64_u64[0];
  v15.n64_u32[0] = WORD2(xmmword_11F33A0);
  v22.n64_u64[0] = vorr_s8(vshl_u32(v10, 0x800000009LL), vshl_u32(v10, v3)).n64_u64[0];
  v3.n64_u32[0] = WORD6(xmmword_11F33A0);
  v13.n64_u32[1] = HIWORD(server_public_key);
  v23.n64_u64[0] = vorr_s8(vshl_u32(v7, 0x800000009LL), v20).n64_u64[0];
  v20.n64_u32[0] = xmmword_11F33A0;
  v20.n64_u32[1] = WORD1(xmmword_11F33A0);
  v15.n64_u32[1] = WORD3(xmmword_11F33A0);
  v24.n64_u64[0] = vorr_s8(v19, v18).n64_u64[0];
  v18.n64_u32[0] = WORD4(xmmword_11F33A0);
  v25.n64_u32[0] = xmmword_11F33B0;
  v26 = vsub_s32(vorr_s8(vshl_u32(v5, 0xC0000000DLL), v14), v20).n64_u64[0];
  v20.n64_u32[0] = WORD2(xmmword_11F33B0);
  v18.n64_u32[1] = WORD5(xmmword_11F33A0);
  v27 = vsub_s32(vorr_s8(vshl_u32(v6, 0xA0000000BLL), v17), v15).n64_u64[0];
  v6.n64_u32[0] = WORD4(xmmword_11F33B0);
  v28 = vsub_s32(v23, v18).n64_u64[0];
  v23.n64_u32[0] = WORD6(xmmword_11F33B0);
  v3.n64_u32[1] = HIWORD(xmmword_11F33A0);
  v25.n64_u32[1] = WORD1(xmmword_11F33B0);
  v20.n64_u32[1] = WORD3(xmmword_11F33B0);
  v6.n64_u32[1] = WORD5(xmmword_11F33B0);
  v23.n64_u32[1] = HIWORD(xmmword_11F33B0);
  v29 = vsub_s32(vorr_s8(vshl_u32(v13, 0x600000007LL), vshl_u32(v13, v4)), v3).n64_u64[0];
  v30 = vsub_s32(v21, v25).n64_u64[0];
  v31 = vsub_s32(v24, v20).n64_u64[0];
  v32 = vsub_s32(v22, v6).n64_u64[0];
  v33 = vsub_s32(vorr_s8(vshl_u32(v11, 0x600000007LL), vshl_u32(v11, v4)), v23).n64_u64[0];
  v34.n128_u64[0] = 0xFFFF;
  v34.n128_u64[1] = 0xFFFF;
  v35.n128_u64[0] = v26;
  v35.n128_u64[1] = HIDWORD(v26);
  v36 = v35;
  v35.n128_u64[0] = v27;
  v35.n128_u64[1] = HIDWORD(v27);
  v37 = v35;
  v35.n128_u64[0] = v28;
  v35.n128_u64[1] = HIDWORD(v28);
  v38 = v35;
  v35.n128_u64[0] = v29;
  v35.n128_u64[1] = HIDWORD(v29);
  v39 = v35;
  v35.n128_u64[0] = v30;
  v35.n128_u64[1] = HIDWORD(v30);
  v40 = v35;
  v35.n128_u64[0] = v31;
  v35.n128_u64[1] = HIDWORD(v31);
  v41 = v35;
  v35.n128_u64[0] = v32;
  v35.n128_u64[1] = HIDWORD(v32);
  v42 = v35;
  v35.n128_u64[0] = v33;
  v35.n128_u64[1] = HIDWORD(v33);
  v43 = vandq_s8(v36, v34);
  v44 = vandq_s8(v37, v34);
  v45 = vandq_s8(v38, v34);
  v46 = vandq_s8(v39, v34);
  v47 = vandq_s8(v40, v34);
  v48 = vandq_s8(v41, v34);
  v49 = vandq_s8(v42, v34);
  v50 = vandq_s8(v35, v34);
  v52 = 0;
  v101 = 0;
  do
  {
    v53 = *(a2 + v52);
    v54.n128_u64[0] = v53 * v43.n128_u64[0];
    v55.n128_u64[0] = v53 * v46.n128_u64[0];
    v56 = (&v86 + v52);
    v57.n128_u64[0] = v53 * v45.n128_u64[0];
    v58.n128_u64[0] = v53 * v48.n128_u64[0];
    v54.n128_u64[1] = v53 * v43.n128_u64[1];
    v59 = vaddq_s64(v54, *(&v86 + v52));
    v60.n128_u64[0] = v53 * v44.n128_u64[0];
    v60.n128_u64[1] = v53 * v44.n128_u64[1];
    v57.n128_u64[1] = v53 * v45.n128_u64[1];
    v61 = vaddq_s64(v60, *(&v86 + v52 + 16));
    v62 = vaddq_s64(v57, *(&v88 + v52));
    v63.n128_u64[0] = v53 * v47.n128_u64[0];
    v55.n128_u64[1] = v53 * v46.n128_u64[1];
    v63.n128_u64[1] = v53 * v47.n128_u64[1];
    v64 = vaddq_s64(v55, *(&v89 + v52));
    v65 = vaddq_s64(v63, *(&v90 + v52));
    v66 = *(&v93 + v52);
    v58.n128_u64[1] = v53 * v48.n128_u64[1];
    v67 = vaddq_s64(v58, *(&v91 + v52));
    v68.n128_u64[0] = v53 * v49.n128_u64[0];
    v68.n128_u64[1] = v53 * v49.n128_u64[1];
    v69 = vaddq_s64(v68, *(&v92 + v52));
    v70.n128_u64[0] = v53 * v50.n128_u64[0];
    v70.n128_u64[1] = v53 * v50.n128_u64[1];
    v52 += 8;
    *v56 = v59;
    v56[1] = v61;
    v56[2] = v62;
    v56[3] = v64;
    v56[4] = v65;
    v56[5] = v67;
    v56[6] = v69;
    v56[7] = vaddq_s64(v70, v66);
  }
  while ( v52 != 128 );
  v71.n128_u64[0] = 38 * v94;
  v72.n128_u64[0] = 38 * v96;
  v73.n128_u64[0] = 38 * v95;
  v74.n128_u64[0] = 38 * v97;
  v75.n128_u64[0] = 38 * v98;
  v71.n128_u64[1] = 38LL * *(&v94 + 1);
  v76.n128_u64[0] = 38 * v99;
  v73.n128_u64[1] = 38LL * *(&v95 + 1);
  v72.n128_u64[1] = 38LL * *(&v96 + 1);
  v74.n128_u64[1] = 38LL * *(&v97 + 1);
  v75.n128_u64[1] = 38LL * *(&v98 + 1);
  v76.n128_u64[1] = 38LL * *(&v99 + 1);
  v77 = vaddq_s64(v91, v76);
  v76.n128_u64[0] = 38 * v100;
  v76.n128_u64[1] = 38LL * *(&v100 + 1);
  v86 = vaddq_s64(v86, v71);
  v87 = vaddq_s64(v87, v73);
  v88 = vaddq_s64(v88, v72);
  v89 = vaddq_s64(v89, v74);
  v78 = v89;
  v79 = v86;
  v80 = v87;
  *&v93 = v93 + 38 * v101;
  v90 = vaddq_s64(v90, v75);
  v91 = v77;
  v92 = vaddq_s64(v92, v76);
  *(a1 + 32) = v88;
  *(a1 + 48) = v78;
  *a1 = v79;
  *(a1 + 16) = v80;
  v81 = v93;
  v82 = v90;
  v83 = v91;
  *(a1 + 96) = v92;
  *(a1 + 112) = v81;
  *(a1 + 64) = v82;
  *(a1 + 80) = v83;
  car25519(a1, a2);
  return car25519(a1, v84);
}
// 5D2228: variable 'v84' is possibly undefined
// 11F3380: using guessed type __int128 server_public_key;
// 11F3390: using guessed type __int128 xmmword_11F3390;
// 11F33A0: using guessed type __int128 xmmword_11F33A0;
// 11F33B0: using guessed type __int128 xmmword_11F33B0;
