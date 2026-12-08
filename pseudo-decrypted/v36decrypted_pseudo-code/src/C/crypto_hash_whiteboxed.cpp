//
// Group: crypto_hash_whiteboxed
// Total functions: 1
//

//----- (000000000019F1F0) ----------------------------------------------------
__int64 __fastcall crypto_hash_whiteboxed(__int128 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // x17
  unsigned __int64 v4; // x27
  unsigned __int64 v5; // x28
  unsigned __int64 v6; // x25
  unsigned __int64 v7; // x22
  unsigned __int64 v8; // x26
  __int64 v9; // x19
  __int64 v10; // x20
  unsigned __int64 v11; // x24
  unsigned __int64 i; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x11
  unsigned __int64 v17; // x4
  unsigned __int64 v18; // x5
  __int64 v19; // x0
  unsigned __int64 v20; // x3
  __int64 v21; // x6
  unsigned __int64 v22; // x7
  unsigned __int64 v23; // x2
  unsigned __int64 v24; // x12
  unsigned __int64 v25; // x14
  unsigned __int64 v26; // x21
  unsigned __int64 v27; // x17
  unsigned __int64 v28; // x15
  unsigned __int64 v29; // x13
  unsigned __int64 v30; // x0
  unsigned __int64 v31; // x16
  __int64 j; // x3
  char v33; // w4
  char v34; // w5
  __int64 v35; // x6
  unsigned __int64 k; // x12
  unsigned __int64 v37; // x11
  unsigned __int64 v38; // x3
  unsigned __int64 v39; // x1
  unsigned __int64 v40; // x5
  unsigned __int64 v41; // x4
  unsigned __int64 v42; // x6
  unsigned __int64 v43; // x7
  unsigned __int64 v44; // x0
  unsigned __int64 v45; // x30
  unsigned __int64 v46; // x21
  unsigned __int64 v47; // x8
  unsigned __int64 v48; // x2
  char *v49; // x8
  unsigned __int64 v50; // x1
  unsigned __int64 v51; // x17
  unsigned __int8 v52; // w8
  unsigned __int64 v53; // x26
  _OWORD *v54; // x16
  unsigned __int64 v55; // x15
  unsigned __int64 v56; // x14
  unsigned __int64 v57; // x13
  unsigned __int64 v58; // x12
  unsigned __int64 v59; // x11
  unsigned __int64 v60; // x10
  unsigned __int64 v61; // x9
  unsigned __int64 v62; // x8
  __int64 v63; // x0
  unsigned __int64 v64; // x22
  unsigned __int64 v65; // x24
  unsigned __int64 v66; // x19
  unsigned __int64 v67; // x21
  unsigned __int64 v68; // x25
  unsigned __int64 v69; // x26
  unsigned __int64 v70; // x20
  unsigned __int64 v71; // x1
  unsigned __int64 v72; // x4
  unsigned __int64 v73; // x27
  unsigned __int64 v74; // x7
  unsigned __int64 v75; // x5
  unsigned __int64 v76; // x3
  unsigned __int64 v77; // x19
  unsigned __int64 v78; // x6
  __int64 m; // x21
  char v80; // w22
  char v81; // w24
  __int64 v82; // x25
  unsigned __int64 n; // x1
  __int128 v84; // q1
  __int128 v85; // q2
  __int128 v86; // q3
  _OWORD v91[16]; // [xsp+180h] [xbp-230h] BYREF
  __int128 v92; // [xsp+280h] [xbp-130h]
  __int128 v93; // [xsp+290h] [xbp-120h]
  __int128 v94; // [xsp+2A0h] [xbp-110h]
  __int128 v95; // [xsp+2B0h] [xbp-100h]
  _QWORD v96[4]; // [xsp+2C8h] [xbp-E8h]
  __int128 v97; // [xsp+2E8h] [xbp-C8h]
  __int128 v98; // [xsp+2F8h] [xbp-B8h]
  __int64 v99; // [xsp+348h] [xbp-68h]

  v99 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v92 = iv;
  v93 = xmmword_DA6B11;
  v3 = a3;
  v4 = 0xBB67AE8584CAA73BLL;
  v5 = 0xA54FF53A5F1D36F1LL;
  v6 = 0x9B05688C2B3E6C1FLL;
  v7 = 0x6A09E667F3BCC908LL;
  v8 = 0x5BE0CD19137E2179LL;
  v9 = 0x510E527FADE682D1LL;
  v10 = 0x3C6EF372FE94F82BLL;
  v11 = 0x1F83D9ABFB41BD6BLL;
  v94 = xmmword_DA6B21;
  v95 = xmmword_DA6B31;
  if ( a3 >= 0x80 )
  {
    for ( i = 0; i != 128; i += 8LL )
    {
      v13 = a2 + 3;
      v96[i / 8] = *(v13 + i + 4)
                 | ((*(v13 + i + 3)
                   | ((*(v13 + i + 2)
                     | ((*(v13 + i + 1)
                       | ((*(v13 + i) | ((*(a2 + 3 + i - 1) | (_byteswap_ushort(*(a2 + i)) << 8) & 0xFFFFFFu) << 8)) << 8)) << 8)) << 8)) << 8);
    }
    v14 = a3;
    v15 = a2;
    v97 = xmmword_B99520;
    v98 = xmmword_B99530;
    while ( 1 )
    {
      v16 = 0;
      v17 = v11;
      v18 = v6;
      v19 = v9;
      v20 = v5;
      v21 = v10;
      v22 = v4;
      v23 = v7;
      v24 = v8;
      do
      {
        v25 = v19;
        v26 = v24;
        v27 = v23;
        v28 = v21;
        v24 = v17;
        v29 = v18;
        v30 = (__ROR8__(v19, 14) ^ __ROR8__(v19, 18) ^ __ROR8__(v19, 41))
            + (v17 & ~v19 | v19 & v18)
            + v26
            + ZL1K[v16]
            + v96[v16 & 0xF];
        v31 = v22;
        v23 = (__ROR8__(v23, 28) ^ __ROR8__(v23, 34) ^ __ROR8__(v27, 39)) + ((v22 ^ v21) & v27 ^ v22 & v21) + v30;
        v19 = v30 + v20;
        if ( (v16 & 0xF) == 0xF )
        {
          for ( j = 0;
                j != 16;
                v96[v35] += v96[v33 & 0xF]
                          + (__ROR8__(v96[j & 0xF], 8) ^ (v96[j & 0xF] >> 7) ^ __ROR8__(v96[j & 0xF], 1))
                          + (__ROR8__(v96[v34 & 0xF], 61) ^ (v96[v34 & 0xF] >> 6) ^ __ROR8__(v96[v34 & 0xF], 19)) )
          {
            v33 = j + 9;
            v34 = j + 14;
            v35 = j++;
          }
        }
        ++v16;
        v17 = v29;
        v18 = v25;
        v20 = v28;
        v21 = v22;
        v22 = v27;
      }
      while ( v16 != 80 );
      v14 -= 128LL;
      v7 += v23;
      v4 += v27;
      v10 += v31;
      v5 += v28;
      v9 += v19;
      v6 += v25;
      v11 += v29;
      v8 += v24;
      if ( v14 < 0x80 )
        break;
      for ( k = 0; k != 128; k += 8LL )
        v96[k / 8] = *(v15 + k + 135)
                   | ((*(v15 + k + 134)
                     | ((*(v15 + k + 133)
                       | ((*(v15 + k + 132)
                         | ((*(v15 + k + 131)
                           | ((*(v15 + k + 130) | (_byteswap_ushort(*(v15 + k + 128)) << 8) & 0xFFFFFFu) << 8)) << 8)) << 8)) << 8)) << 8);
      v15 += 128;
    }
    v3 = a3;
  }
  DWORD1(v92) = bswap32(v7);
  BYTE3(v94) = BYTE4(v9);
  BYTE3(v93) = BYTE4(v10);
  v37 = v7 >> 40;
  BYTE2(v92) = BYTE5(v7);
  BYTE1(v92) = BYTE6(v7);
  LOBYTE(v92) = HIBYTE(v7);
  BYTE14(v92) = BYTE1(v4);
  BYTE3(v92) = BYTE4(v7);
  BYTE11(v94) = BYTE4(v6);
  BYTE13(v92) = BYTE2(v4);
  BYTE3(v95) = BYTE4(v11);
  BYTE12(v92) = BYTE3(v4);
  BYTE11(v95) = BYTE4(v8);
  BYTE10(v92) = BYTE5(v4);
  BYTE13(v94) = BYTE2(v6);
  BYTE9(v92) = BYTE6(v4);
  BYTE12(v94) = BYTE3(v6);
  BYTE8(v92) = HIBYTE(v4);
  BYTE6(v95) = BYTE1(v11);
  BYTE6(v93) = BYTE1(v10);
  BYTE5(v95) = BYTE2(v11);
  BYTE5(v93) = BYTE2(v10);
  BYTE4(v95) = BYTE3(v11);
  BYTE4(v93) = BYTE3(v10);
  BYTE14(v95) = BYTE1(v8);
  BYTE13(v95) = BYTE2(v8);
  BYTE11(v92) = BYTE4(v4);
  BYTE1(v93) = BYTE6(v10);
  LOBYTE(v93) = HIBYTE(v10);
  BYTE13(v93) = BYTE2(v5);
  BYTE12(v93) = BYTE3(v5);
  BYTE10(v93) = BYTE5(v5);
  BYTE8(v93) = HIBYTE(v5);
  BYTE6(v94) = BYTE1(v9);
  BYTE5(v94) = BYTE2(v9);
  BYTE4(v94) = BYTE3(v9);
  v38 = v6 >> 40;
  v39 = HIWORD(v6);
  v40 = HIBYTE(v6);
  v41 = v11 >> 40;
  v42 = HIWORD(v11);
  v43 = HIBYTE(v11);
  BYTE12(v95) = BYTE3(v8);
  v44 = v8 >> 40;
  v45 = HIWORD(v8);
  v46 = v3 & 0x7F;
  HIBYTE(v92) = v4;
  BYTE7(v93) = v10;
  HIBYTE(v93) = v5;
  BYTE7(v94) = v9;
  HIBYTE(v94) = v6;
  BYTE11(v93) = BYTE4(v5);
  BYTE7(v95) = v11;
  HIBYTE(v95) = v8;
  BYTE2(v93) = BYTE5(v10);
  BYTE14(v93) = BYTE1(v5);
  BYTE9(v93) = BYTE6(v5);
  BYTE2(v94) = BYTE5(v9);
  BYTE1(v94) = BYTE6(v9);
  LOBYTE(v94) = HIBYTE(v9);
  BYTE14(v94) = BYTE1(v6);
  BYTE10(v94) = BYTE5(v6);
  BYTE9(v94) = BYTE6(v6);
  BYTE8(v94) = HIBYTE(v6);
  BYTE2(v95) = BYTE5(v11);
  BYTE1(v95) = BYTE6(v11);
  LOBYTE(v95) = HIBYTE(v11);
  BYTE10(v95) = BYTE5(v8);
  BYTE9(v95) = BYTE6(v8);
  BYTE8(v95) = HIBYTE(v8);
  memset(v91, 0, sizeof(v91));
  if ( (v3 & 0x7F) != 0 )
  {
    __memcpy(v91, (a2 + v3 - v46), v3 & 0x7F);
    v45 = HIWORD(v8);
    v43 = HIBYTE(v11);
    v42 = HIWORD(v11);
    v40 = HIBYTE(v6);
    v39 = HIWORD(v6);
    v38 = v6 >> 40;
    v41 = v11 >> 40;
    v44 = v8 >> 40;
    LOBYTE(v37) = BYTE5(v7);
    v3 = a3;
  }
  *(v91 + v46) = 0x80;
  v47 = (v46 < 0x70) << 7;
  (&v91[15] - v47)[7] = v3 >> 61;
  v48 = 256 - v47;
  v49 = v91 + 256 - v47;
  *(v49 - 2) = v3 >> 5;
  *(v49 - 3) = v3 >> 13;
  *(v49 - 4) = v3 >> 21;
  *(v49 - 5) = v3 >> 29;
  *(v49 - 1) = 8 * v3;
  *(v49 - 6) = v3 >> 37;
  *(v49 - 7) = v3 >> 45;
  *(v49 - 8) = v3 >> 53;
  if ( v3 > 0x7F )
    crypto_hashblocks_sha512_tweet();
  v50 = BYTE4(v6) | ((v38 | ((v39 | (v40 << 8)) << 8) & 0xFFFFFF) << 8);
  v51 = 0;
  v52 = v8;
  v53 = BYTE1(v8)
      | ((BYTE2(v8)
        | ((BYTE3(v8) | ((BYTE4(v8) | ((v44 | ((v45 | (HIBYTE(v8) << 8)) << 8) & 0xFFFFFF) << 8)) << 8)) << 8)) << 8);
  do
  {
    v96[v51 / 8] = *(v91 + v51 + 7)
                 | ((*(v91 + v51 + 6)
                   | ((*(v91 + v51 + 5)
                     | ((*(v91 + v51 + 4)
                       | ((*(v91 + v51 + 3)
                         | ((*(v91 + v51 + 2) | ((*(v91 + v51 + 1) | (*(v91 + v51) << 8)) << 8) & 0xFFFFFF) << 8)) << 8)) << 8)) << 8)) << 8);
    v51 += 8LL;
  }
  while ( v51 != 128 );
  v54 = v91;
  v55 = v7
      | ((BYTE1(v7)
        | ((BYTE2(v7)
          | ((BYTE3(v7) | ((BYTE4(v7) | ((v37 | ((BYTE6(v7) | (HIBYTE(v7) << 8)) << 8) & 0xFFFFFF) << 8)) << 8)) << 8)) << 8)) << 8);
  v56 = v4
      | ((BYTE1(v4)
        | ((BYTE2(v4)
          | ((BYTE3(v4) | ((BYTE4(v4) | ((BYTE5(v4) | ((BYTE6(v4) | (HIBYTE(v4) << 8)) << 8) & 0xFFFFFF) << 8)) << 8)) << 8)) << 8)) << 8);
  v57 = v10
      | ((BYTE1(v10)
        | ((BYTE2(v10)
          | ((BYTE3(v10)
            | ((BYTE4(v10) | ((BYTE5(v10) | ((BYTE6(v10) | (HIBYTE(v10) << 8)) << 8) & 0xFFFFFF) << 8)) << 8)) << 8)) << 8)) << 8);
  v58 = v5
      | ((BYTE1(v5)
        | ((BYTE2(v5)
          | ((BYTE3(v5) | ((BYTE4(v5) | ((BYTE5(v5) | ((BYTE6(v5) | (HIBYTE(v5) << 8)) << 8) & 0xFFFFFF) << 8)) << 8)) << 8)) << 8)) << 8);
  v59 = v9
      | ((BYTE1(v9)
        | ((BYTE2(v9)
          | ((BYTE3(v9) | ((BYTE4(v9) | ((BYTE5(v9) | ((BYTE6(v9) | (HIBYTE(v9) << 8)) << 8) & 0xFFFFFF) << 8)) << 8)) << 8)) << 8)) << 8);
  v60 = v6 | ((BYTE1(v6) | ((BYTE2(v6) | ((BYTE3(v6) | (v50 << 8)) << 8)) << 8)) << 8);
  v61 = v11
      | ((BYTE1(v11)
        | ((BYTE2(v11) | ((BYTE3(v11) | ((BYTE4(v11) | ((v41 | ((v42 | (v43 << 8)) << 8) & 0xFFFFFF) << 8)) << 8)) << 8)) << 8)) << 8);
  v62 = v52 | (v53 << 8);
  v97 = xmmword_B99520;
  v98 = xmmword_B99530;
  while ( 1 )
  {
    v63 = 0;
    v64 = v61;
    v65 = v60;
    v66 = v59;
    v67 = v58;
    v68 = v57;
    v69 = v56;
    v70 = v55;
    v71 = v62;
    do
    {
      v72 = v66;
      v73 = v71;
      v74 = v70;
      v75 = v68;
      v71 = v64;
      v76 = v65;
      v77 = (__ROR8__(v66, 14) ^ __ROR8__(v66, 18) ^ __ROR8__(v66, 41))
          + (v64 & ~v66 | v66 & v65)
          + v73
          + ZL1K[v63]
          + v96[v63 & 0xF];
      v78 = v69;
      v70 = (__ROR8__(v70, 28) ^ __ROR8__(v70, 34) ^ __ROR8__(v74, 39)) + ((v69 ^ v68) & v74 ^ v69 & v68) + v77;
      v66 = v77 + v67;
      if ( (v63 & 0xF) == 0xF )
      {
        for ( m = 0;
              m != 16;
              v96[v82] += v96[v80 & 0xF]
                        + (__ROR8__(v96[m & 0xF], 8) ^ (v96[m & 0xF] >> 7) ^ __ROR8__(v96[m & 0xF], 1))
                        + (__ROR8__(v96[v81 & 0xF], 61) ^ (v96[v81 & 0xF] >> 6) ^ __ROR8__(v96[v81 & 0xF], 19)) )
        {
          v80 = m + 9;
          v81 = m + 14;
          v82 = m++;
        }
      }
      ++v63;
      v64 = v76;
      v65 = v72;
      v67 = v75;
      v68 = v69;
      v69 = v74;
    }
    while ( v63 != 80 );
    v48 -= 128LL;
    v55 += v70;
    v56 += v74;
    v57 += v78;
    v58 += v75;
    v59 += v66;
    v60 += v72;
    v61 += v76;
    v62 += v71;
    if ( v48 < 0x80 )
      break;
    for ( n = 0; n != 128; n += 8LL )
      v96[n / 8] = *(v54 + n + 135)
                 | ((*(v54 + n + 134)
                   | ((*(v54 + n + 133)
                     | ((*(v54 + n + 132)
                       | ((*(v54 + n + 131)
                         | ((*(v54 + n + 130) | (_byteswap_ushort(*(v54 + n + 128)) << 8) & 0xFFFFFFu) << 8)) << 8)) << 8)) << 8)) << 8);
    v54 += 8;
  }
  DWORD1(v92) = bswap32(v55);
  BYTE3(v92) = BYTE4(v55);
  BYTE2(v92) = BYTE5(v55);
  BYTE1(v92) = BYTE6(v55);
  LOBYTE(v92) = HIBYTE(v55);
  BYTE14(v92) = BYTE1(v56);
  BYTE13(v92) = BYTE2(v56);
  HIBYTE(v92) = v56;
  BYTE12(v92) = BYTE3(v56);
  BYTE11(v92) = BYTE4(v56);
  BYTE10(v92) = BYTE5(v56);
  BYTE9(v92) = BYTE6(v56);
  BYTE8(v92) = HIBYTE(v56);
  BYTE6(v93) = BYTE1(v57);
  BYTE5(v93) = BYTE2(v57);
  BYTE4(v93) = BYTE3(v57);
  BYTE7(v93) = v57;
  BYTE3(v93) = BYTE4(v57);
  BYTE2(v93) = BYTE5(v57);
  BYTE1(v93) = BYTE6(v57);
  HIBYTE(v93) = v58;
  LOBYTE(v93) = HIBYTE(v57);
  BYTE14(v93) = BYTE1(v58);
  BYTE13(v93) = BYTE2(v58);
  BYTE12(v93) = BYTE3(v58);
  BYTE11(v93) = BYTE4(v58);
  BYTE10(v93) = BYTE5(v58);
  BYTE9(v93) = BYTE6(v58);
  BYTE8(v93) = HIBYTE(v58);
  BYTE6(v94) = BYTE1(v59);
  BYTE7(v94) = v59;
  BYTE5(v94) = BYTE2(v59);
  BYTE4(v94) = BYTE3(v59);
  BYTE3(v94) = BYTE4(v59);
  BYTE2(v94) = BYTE5(v59);
  BYTE1(v94) = BYTE6(v59);
  HIBYTE(v94) = v60;
  LOBYTE(v94) = HIBYTE(v59);
  BYTE14(v94) = BYTE1(v60);
  BYTE13(v94) = BYTE2(v60);
  BYTE12(v94) = BYTE3(v60);
  BYTE11(v94) = BYTE4(v60);
  BYTE10(v94) = BYTE5(v60);
  BYTE7(v95) = v61;
  BYTE9(v94) = BYTE6(v60);
  HIBYTE(v95) = v62;
  BYTE8(v94) = HIBYTE(v60);
  BYTE6(v95) = BYTE1(v61);
  BYTE5(v95) = BYTE2(v61);
  BYTE4(v95) = BYTE3(v61);
  BYTE3(v95) = BYTE4(v61);
  BYTE2(v95) = BYTE5(v61);
  BYTE1(v95) = BYTE6(v61);
  LOBYTE(v95) = HIBYTE(v61);
  BYTE14(v95) = BYTE1(v62);
  BYTE13(v95) = BYTE2(v62);
  BYTE12(v95) = BYTE3(v62);
  BYTE11(v95) = BYTE4(v62);
  BYTE10(v95) = BYTE5(v62);
  BYTE9(v95) = BYTE6(v62);
  BYTE8(v95) = HIBYTE(v62);
  v84 = v95;
  v85 = v92;
  v86 = v93;
  a1[2] = v94;
  a1[3] = v84;
  *a1 = v85;
  a1[1] = v86;
  return 0;
}
// B99520: using guessed type __int128 xmmword_B99520;
// B99530: using guessed type __int128 xmmword_B99530;
// B9EC88: using guessed type _QWORD ZL1K[80];
// DA6B01: using guessed type __int128 iv;
// DA6B11: using guessed type __int128 xmmword_DA6B11;
// DA6B21: using guessed type __int128 xmmword_DA6B21;
// DA6B31: using guessed type __int128 xmmword_DA6B31;
