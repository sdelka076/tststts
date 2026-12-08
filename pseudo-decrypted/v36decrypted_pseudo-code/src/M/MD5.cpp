//
// Group: MD5
// Total functions: 9
//

//----- (00000000002B0AB4) ----------------------------------------------------
size_t __usercall MD5::hexdigest@<X0>(size_t result@<X0>, __int64 a2@<X2>, unsigned __int64 *a3@<X8>)
{
  __int64 v4; // x21
  size_t v5; // x22
  char *v6; // x20
  size_t v7; // x20
  void *v8; // x19
  unsigned __int64 v9; // x21
  void *v10; // x0
  char v11[36]; // [xsp+Ch] [xbp-44h] BYREF

  if ( !*result )
  {
    *a3 = 0;
    a3[1] = 0;
    a3[2] = 0;
    return result;
  }
  v4 = 0;
  v5 = result + 92;
  v6 = v11;
  do
  {
    sprintf(v6, -1, a2, *(v5 + v4++));
    v6 += 2;
  }
  while ( v4 != 16 );
  v11[32] = 0;
  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  result = __strlen(v11);
  if ( result >= 0xFFFFFFFFFFFFFFF0LL )
    __abort();
  v7 = result;
  if ( result >= 0x17 )
  {
    v9 = (result + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = ___Znwm(v9);
    a3[1] = v7;
    a3[2] = v10;
    *a3 = v9 | 1;
    v8 = v10;
  }
  else
  {
    *a3 = 2 * result;
    v8 = a3 + 1;
    if ( !result )
      goto LABEL_11;
  }
  result = __memcpy(v8, v11, v7);
LABEL_11:
  *(v8 + v7) = 0;
  return result;
}
// 2B0AEC: variable 'a2' is possibly undefined

//----- (000000000040FA6C) ----------------------------------------------------
long double __fastcall MD5::init(__int64 a1)
{
  long double result; // q0

  *a1 = 0;
  *(a1 + 100) = 0;
  *(a1 + 1) = 0u;
  *(a1 + 17) = 0u;
  *(a1 + 33) = 0u;
  *(a1 + 49) = 0u;
  *(a1 + 84) = 0x1032547698BADCFELL;
  *(a1 + 68) = xmmword_B9A050;
  *(a1 + 92) = 0;
  *&result = 0u;
  return result;
}
// B9A050: using guessed type __int128 xmmword_B9A050;

//----- (000000000052F0DC) ----------------------------------------------------
__int64 __fastcall MD5::encode(__int64 result, __int64 a2, unsigned int a3)
{
  unsigned int v3; // w8
  unsigned int v4; // w9
  __int64 v5; // x10
  unsigned int v6; // w11

  if ( a3 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = a2 + 4LL * v4++;
      *(result + v3) = *v5;
      *(result + v3 + 1) = BYTE1(*v5);
      *(result + v3 + 2) = *(v5 + 2);
      v6 = v3 + 3;
      v3 += 4;
      *(result + v6) = *(v5 + 3);
    }
    while ( v3 < a3 );
  }
  return result;
}

//----- (00000000005DEEAC) ----------------------------------------------------
_DWORD *__fastcall MD5::transform(_DWORD *result, int *a2)
{
  int v2; // w8
  int v3; // w11
  int v4; // w9
  int v5; // w10
  unsigned __int64 v6; // t2
  int v7; // w6
  int v8; // w15
  int v9; // w25
  int v10; // w26
  int v11; // w16
  int v12; // w27
  int v13; // w4
  int v14; // w28
  int v15; // w17
  int v16; // w25
  int v17; // w21
  int v18; // w5
  int v19; // w23
  int v20; // w22
  int v21; // w19
  int v22; // w24
  int v23; // w25
  int v24; // w1
  int v25; // w21
  int v26; // w23
  int v27; // w22
  int v28; // w24
  int v29; // w25
  int v30; // w23
  int v31; // w22
  int v32; // w24
  int v33; // w25
  int v34; // w23
  int v35; // w22
  int v36; // w24
  int v37; // w25
  int v38; // w23
  int v39; // w22
  int v40; // w24
  int v41; // w25
  int v42; // w23
  int v43; // w22
  int v44; // w24
  int v45; // w25
  int v46; // w23
  int v47; // w22
  int v48; // w24
  int v49; // w25
  int v50; // w23
  int v51; // w22
  int v52; // w24
  int v53; // w25
  int v54; // w23
  int v55; // w22
  int v56; // w24
  int v57; // w25
  int v58; // w23
  int v59; // w22
  int v60; // w24
  int v61; // w28
  int v62; // w29
  int v63; // w21
  int v64; // w23
  int v65; // w19
  int v66; // w3
  int v67; // w5
  int v68; // w14
  int v69; // w17
  int v70; // w1
  int v71; // w4
  int v72; // w14
  int v73; // w16
  int v74; // w13
  int v75; // w12
  int v76; // w14
  int v77; // w12
  int v78; // [xsp+0h] [xbp-A0h]
  int v79; // [xsp+4h] [xbp-9Ch]
  int v80; // [xsp+8h] [xbp-98h]
  int v81; // [xsp+Ch] [xbp-94h]
  int v82; // [xsp+10h] [xbp-90h]
  int v83; // [xsp+14h] [xbp-8Ch]
  int v84; // [xsp+1Ch] [xbp-84h]
  int v85; // [xsp+24h] [xbp-7Ch]
  int v86; // [xsp+2Ch] [xbp-74h]
  int v87; // [xsp+34h] [xbp-6Ch]

  v3 = result[19];
  v2 = result[20];
  v4 = result[21];
  v5 = result[22];
  v78 = *a2;
  v79 = a2[1];
  HIDWORD(v6) = v3 + (v5 & ~v2 | v4 & v2) + *a2 - 680876936;
  LODWORD(v6) = HIDWORD(v6);
  v7 = (v6 >> 25) + v2;
  v80 = a2[2];
  HIDWORD(v6) = v5 + v79 + (v4 & ~v7 | v7 & v2) - 389564586;
  LODWORD(v6) = HIDWORD(v6);
  v8 = (v6 >> 20) + v7;
  v81 = a2[3];
  v82 = a2[4];
  HIDWORD(v6) = v4 + v80 + (v2 & ~v8 | v8 & v7) + 606105819;
  LODWORD(v6) = HIDWORD(v6);
  v9 = (v6 >> 15) + v8;
  HIDWORD(v6) = v2 + v81 + (v7 & ~v9 | v9 & v8) - 1044525330;
  LODWORD(v6) = HIDWORD(v6);
  v10 = (v6 >> 10) + v9;
  v83 = a2[5];
  v11 = a2[6];
  HIDWORD(v6) = v82 + v7 + (v8 & ~v10 | v10 & v9) - 176418897;
  LODWORD(v6) = HIDWORD(v6);
  v12 = (v6 >> 25) + v10;
  HIDWORD(v6) = v83 + v8 + (v9 & ~v12 | v12 & v10) + 1200080426;
  LODWORD(v6) = HIDWORD(v6);
  v13 = (v6 >> 20) + v12;
  HIDWORD(v6) = v11 + v9 + (v10 & ~v13 | v13 & v12) - 1473231341;
  LODWORD(v6) = HIDWORD(v6);
  v14 = (v6 >> 15) + v13;
  v84 = a2[7];
  v15 = a2[8];
  HIDWORD(v6) = v84 + v10 + (v12 & ~v14 | v14 & v13) - 45705983;
  LODWORD(v6) = HIDWORD(v6);
  v16 = (v6 >> 10) + v14;
  HIDWORD(v6) = v15 + v12 + (v13 & ~v16 | v16 & v14) + 1770035416;
  LODWORD(v6) = HIDWORD(v6);
  v17 = (v6 >> 25) + v16;
  v85 = a2[9];
  v18 = a2[10];
  HIDWORD(v6) = v85 + v13 + (v14 & ~v17 | v17 & v16) - 1958414417;
  LODWORD(v6) = HIDWORD(v6);
  v19 = (v6 >> 20) + v17;
  HIDWORD(v6) = v18 + v14 + (v16 & ~v19 | v19 & v17) - 42063;
  LODWORD(v6) = HIDWORD(v6);
  v20 = (v6 >> 15) + v19;
  v86 = a2[11];
  v21 = a2[12];
  HIDWORD(v6) = v86 + v16 + (v17 & ~v20 | v20 & v19) - 1990404162;
  LODWORD(v6) = HIDWORD(v6);
  v22 = (v6 >> 10) + v20;
  HIDWORD(v6) = v21 + v17 + (v19 & ~v22 | v22 & v20) + 1804603682;
  LODWORD(v6) = HIDWORD(v6);
  v23 = (v6 >> 25) + v22;
  v87 = a2[13];
  v25 = a2[14];
  v24 = a2[15];
  HIDWORD(v6) = v87 + v19 + (v20 & ~v23 | v23 & v22) - 40341101;
  LODWORD(v6) = HIDWORD(v6);
  v26 = (v6 >> 20) + v23;
  HIDWORD(v6) = v25 + v20 + (v22 & ~v26 | v26 & v23) - 1502002290;
  LODWORD(v6) = HIDWORD(v6);
  v27 = (v6 >> 15) + v26;
  HIDWORD(v6) = v24 + v22 + (v23 & ~v27 | v27 & v26) + 1236535329;
  LODWORD(v6) = HIDWORD(v6);
  v28 = (v6 >> 10) + v27;
  HIDWORD(v6) = v79 + v23 + (v28 & v26 | v27 & ~v26) - 165796510;
  LODWORD(v6) = HIDWORD(v6);
  v29 = (v6 >> 27) + v28;
  HIDWORD(v6) = v11 + v26 + (v29 & v27 | v28 & ~v27) - 1069501632;
  LODWORD(v6) = HIDWORD(v6);
  v30 = (v6 >> 23) + v29;
  HIDWORD(v6) = v86 + v27 + (v30 & v28 | v29 & ~v28) + 643717713;
  LODWORD(v6) = HIDWORD(v6);
  v31 = (v6 >> 18) + v30;
  HIDWORD(v6) = v78 + v28 + (v31 & v29 | v30 & ~v29) - 373897302;
  LODWORD(v6) = HIDWORD(v6);
  v32 = (v6 >> 12) + v31;
  HIDWORD(v6) = v83 + v29 + (v32 & v30 | v31 & ~v30) - 701558691;
  LODWORD(v6) = HIDWORD(v6);
  v33 = (v6 >> 27) + v32;
  HIDWORD(v6) = v18 + v30 + (v33 & v31 | v32 & ~v31) + 38016083;
  LODWORD(v6) = HIDWORD(v6);
  v34 = (v6 >> 23) + v33;
  HIDWORD(v6) = v24 + v31 + (v34 & v32 | v33 & ~v32) - 660478335;
  LODWORD(v6) = HIDWORD(v6);
  v35 = (v6 >> 18) + v34;
  HIDWORD(v6) = v82 + v32 + (v35 & v33 | v34 & ~v33) - 405537848;
  LODWORD(v6) = HIDWORD(v6);
  v36 = (v6 >> 12) + v35;
  HIDWORD(v6) = v85 + v33 + (v36 & v34 | v35 & ~v34) + 568446438;
  LODWORD(v6) = HIDWORD(v6);
  v37 = (v6 >> 27) + v36;
  HIDWORD(v6) = v25 + v34 + (v37 & v35 | v36 & ~v35) - 1019803690;
  LODWORD(v6) = HIDWORD(v6);
  v38 = (v6 >> 23) + v37;
  HIDWORD(v6) = v81 + v35 + (v38 & v36 | v37 & ~v36) - 187363961;
  LODWORD(v6) = HIDWORD(v6);
  v39 = (v6 >> 18) + v38;
  HIDWORD(v6) = v15 + v36 + (v39 & v37 | v38 & ~v37) + 1163531501;
  LODWORD(v6) = HIDWORD(v6);
  v40 = (v6 >> 12) + v39;
  HIDWORD(v6) = v87 + v37 + (v40 & v38 | v39 & ~v38) - 1444681467;
  LODWORD(v6) = HIDWORD(v6);
  v41 = (v6 >> 27) + v40;
  HIDWORD(v6) = v80 + v38 + (v41 & v39 | v40 & ~v39) - 51403784;
  LODWORD(v6) = HIDWORD(v6);
  v42 = (v6 >> 23) + v41;
  HIDWORD(v6) = v84 + v39 + (v42 & v40 | v41 & ~v40) + 1735328473;
  LODWORD(v6) = HIDWORD(v6);
  v43 = (v6 >> 18) + v42;
  HIDWORD(v6) = v21 + v40 + (v43 & v41 | v42 & ~v41) - 1926607734;
  LODWORD(v6) = HIDWORD(v6);
  v44 = (v6 >> 12) + v43;
  HIDWORD(v6) = v83 + v41 + (v44 ^ v43 ^ v42) - 378558;
  LODWORD(v6) = HIDWORD(v6);
  v45 = (v6 >> 28) + v44;
  HIDWORD(v6) = v15 + v42 + (v44 ^ v43 ^ v45) - 2022574463;
  LODWORD(v6) = HIDWORD(v6);
  v46 = (v6 >> 21) + v45;
  HIDWORD(v6) = v86 + v43 + (v45 ^ v44 ^ v46) + 1839030562;
  LODWORD(v6) = HIDWORD(v6);
  v47 = (v6 >> 16) + v46;
  HIDWORD(v6) = v25 + v44 + (v46 ^ v45 ^ v47) - 35309556;
  LODWORD(v6) = HIDWORD(v6);
  v48 = (v6 >> 9) + v47;
  HIDWORD(v6) = v79 + v45 + (v47 ^ v46 ^ v48) - 1530992060;
  LODWORD(v6) = HIDWORD(v6);
  v49 = (v6 >> 28) + v48;
  HIDWORD(v6) = v82 + v46 + (v48 ^ v47 ^ v49) + 1272893353;
  LODWORD(v6) = HIDWORD(v6);
  v50 = (v6 >> 21) + v49;
  HIDWORD(v6) = v84 + v47 + (v49 ^ v48 ^ v50) - 155497632;
  LODWORD(v6) = HIDWORD(v6);
  v51 = (v6 >> 16) + v50;
  HIDWORD(v6) = v18 + v48 + (v50 ^ v49 ^ v51) - 1094730640;
  LODWORD(v6) = HIDWORD(v6);
  v52 = (v6 >> 9) + v51;
  HIDWORD(v6) = v87 + v49 + (v51 ^ v50 ^ v52) + 681279174;
  LODWORD(v6) = HIDWORD(v6);
  v53 = (v6 >> 28) + v52;
  HIDWORD(v6) = v78 + v50 + (v52 ^ v51 ^ v53) - 358537222;
  LODWORD(v6) = HIDWORD(v6);
  v54 = (v6 >> 21) + v53;
  HIDWORD(v6) = v81 + v51 + (v53 ^ v52 ^ v54) - 722521979;
  LODWORD(v6) = HIDWORD(v6);
  v55 = (v6 >> 16) + v54;
  HIDWORD(v6) = v11 + v52 + (v54 ^ v53 ^ v55) + 76029189;
  LODWORD(v6) = HIDWORD(v6);
  v56 = (v6 >> 9) + v55;
  HIDWORD(v6) = v85 + v53 + (v55 ^ v54 ^ v56) - 640364487;
  LODWORD(v6) = HIDWORD(v6);
  v57 = (v6 >> 28) + v56;
  HIDWORD(v6) = v21 + v54 + (v56 ^ v55 ^ v57) - 421815835;
  LODWORD(v6) = HIDWORD(v6);
  v58 = (v6 >> 21) + v57;
  HIDWORD(v6) = v24 + v55 + (v57 ^ v56 ^ v58) + 530742520;
  LODWORD(v6) = HIDWORD(v6);
  v59 = (v6 >> 16) + v58;
  HIDWORD(v6) = v80 + v56 + (v58 ^ v57 ^ v59) - 995338651;
  LODWORD(v6) = HIDWORD(v6);
  v60 = (v6 >> 9) + v59;
  HIDWORD(v6) = v78 + v57 + ((v60 | ~v58) ^ v59) - 198630844;
  LODWORD(v6) = HIDWORD(v6);
  v61 = (v6 >> 26) + v60;
  HIDWORD(v6) = v84 + v58 + ((v61 | ~v59) ^ v60) + 1126891415;
  LODWORD(v6) = HIDWORD(v6);
  v62 = (v6 >> 22) + v61;
  HIDWORD(v6) = v25 + v59 + ((v62 | ~v60) ^ v61) - 1416354905;
  LODWORD(v6) = HIDWORD(v6);
  v63 = (v6 >> 17) + v62;
  HIDWORD(v6) = v83 + v60 + ((v63 | ~v61) ^ v62) - 57434055;
  LODWORD(v6) = HIDWORD(v6);
  v64 = (v6 >> 11) + v63;
  HIDWORD(v6) = v21 + v61 + ((v64 | ~v62) ^ v63) + 1700485571;
  LODWORD(v6) = HIDWORD(v6);
  v65 = (v6 >> 26) + v64;
  HIDWORD(v6) = v81 + v62 + ((v65 | ~v63) ^ v64) - 1894986606;
  LODWORD(v6) = HIDWORD(v6);
  v66 = (v6 >> 22) + v65;
  HIDWORD(v6) = v18 + v63 + ((v66 | ~v64) ^ v65) - 1051523;
  LODWORD(v6) = HIDWORD(v6);
  v67 = (v6 >> 17) + v66;
  HIDWORD(v6) = v79 + v64 + ((v67 | ~v65) ^ v66) - 2054922799;
  LODWORD(v6) = HIDWORD(v6);
  v68 = (v6 >> 11) + v67;
  HIDWORD(v6) = v15 + v65 + ((v68 | ~v66) ^ v67) + 1873313359;
  LODWORD(v6) = HIDWORD(v6);
  v69 = (v6 >> 26) + v68;
  HIDWORD(v6) = v24 + v66 + ((v69 | ~v67) ^ v68) - 30611744;
  LODWORD(v6) = HIDWORD(v6);
  v70 = (v6 >> 22) + v69;
  v71 = v87 + v68;
  HIDWORD(v6) = v11 + v67 + ((v70 | ~v68) ^ v69) - 1560198380;
  LODWORD(v6) = HIDWORD(v6);
  v72 = (v6 >> 17) + v70;
  HIDWORD(v6) = v71 + ((v72 | ~v69) ^ v70) + 1309151649;
  LODWORD(v6) = HIDWORD(v6);
  v73 = (v6 >> 11) + v72;
  HIDWORD(v6) = v82 + v69 + ((v73 | ~v70) ^ v72) - 145523070;
  LODWORD(v6) = HIDWORD(v6);
  v74 = (v6 >> 26) + v73;
  v75 = v80 + v72;
  HIDWORD(v6) = v86 + v70 + ((v74 | ~v72) ^ v73) - 1120210379;
  LODWORD(v6) = HIDWORD(v6);
  v76 = (v6 >> 22) + v74;
  HIDWORD(v6) = v75 + ((v76 | ~v73) ^ v74) + 718787259;
  LODWORD(v6) = HIDWORD(v6);
  v77 = (v6 >> 17) + v76;
  HIDWORD(v6) = v85 + v73 + ((v77 | ~v74) ^ v76) - 343485551;
  LODWORD(v6) = HIDWORD(v6);
  result[19] = v74 + v3;
  result[20] = v77 + v2 + (v6 >> 11);
  result[21] = v77 + v4;
  result[22] = v76 + v5;
  return result;
}

//----- (000000000068B3DC) ----------------------------------------------------
__int64 __fastcall MD5::decode(__int64 result, __int64 a2, unsigned int a3)
{
  unsigned int v3; // w8
  unsigned int v4; // w9
  unsigned __int8 v5; // w12
  unsigned __int8 v6; // w13
  unsigned __int16 v7; // w10

  if ( a3 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = *(a2 + v3 + 2);
      v6 = *(a2 + v3 + 3);
      v7 = *(a2 + v3) | (*(a2 + v3 + 1) << 8);
      v3 += 4;
      *(result + 4LL * v4++) = v7 | (v5 << 16) & 0xFFFFFF | (v6 << 24);
    }
    while ( v3 < a3 );
  }
  return result;
}

//----- (00000000006EF8E0) ----------------------------------------------------
// Alternative name is '_ZN3MD5C1Ev'
long double __fastcall MD5::MD5(__int64 a1)
{
  long double result; // q0

  *a1 = 0;
  *(a1 + 100) = 0;
  *(a1 + 1) = 0u;
  *(a1 + 17) = 0u;
  *(a1 + 33) = 0u;
  *(a1 + 49) = 0u;
  *(a1 + 84) = 0x1032547698BADCFELL;
  *(a1 + 68) = xmmword_B9A050;
  *(a1 + 92) = 0;
  *&result = 0u;
  return result;
}
// B9A050: using guessed type __int128 xmmword_B9A050;

//----- (00000000007129A8) ----------------------------------------------------
__int64 __fastcall MD5::finalize(__int64 a1)
{
  int v2; // w11
  unsigned int v3; // w8
  int v4; // w9
  int v5; // w8
  __int64 v6; // x9
  int v7; // w10
  _DWORD v9[2]; // [xsp+8h] [xbp-8h] BYREF

  if ( !*a1 )
  {
    v2 = *(a1 + 72);
    v9[0] = *(a1 + 68);
    v9[1] = v2;
    v3 = (v9[0] >> 3) & 0x3F;
    if ( v3 >= 0x38 )
      v4 = 120;
    else
      v4 = 56;
    MD5::update(a1, MD5::finalize(void)::padding, v4 - v3);
    MD5::update(a1, v9, 8u);
    v5 = *(a1 + 76);
    v6 = *(a1 + 80);
    v7 = *(a1 + 88);
    *(a1 + 68) = 0;
    *(a1 + 1) = 0u;
    *(a1 + 17) = 0u;
    *(a1 + 33) = 0u;
    *(a1 + 49) = 0u;
    *(a1 + 92) = v5;
    *(a1 + 96) = v6;
    *(a1 + 104) = v7;
    *a1 = 1;
  }
  return a1;
}

//----- (000000000075F0F8) ----------------------------------------------------
// Alternative name is '_ZN3MD5C1ERKNSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE'
__int64 __fastcall MD5::MD5(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // x8
  unsigned int v3; // w10
  char *v5; // x1
  unsigned int v6; // w2

  *(a1 + 1) = 0u;
  *(a1 + 17) = 0u;
  *(a1 + 33) = 0u;
  *(a1 + 49) = 0u;
  *a1 = 0;
  *(a1 + 100) = 0;
  *(a1 + 92) = 0;
  *(a1 + 84) = 0x1032547698BADCFELL;
  *(a1 + 68) = xmmword_B9A050;
  v2 = *a2;
  v3 = *(a2 + 2);
  if ( (v2 & 1) != 0 )
    v5 = *(a2 + 2);
  else
    v5 = (a2 + 1);
  if ( (v2 & 1) != 0 )
    v6 = v3;
  else
    v6 = v2 >> 1;
  MD5::update(a1, v5, v6);
  return MD5::finalize(a1);
}
// B9A050: using guessed type __int128 xmmword_B9A050;

//----- (000000000087E0D4) ----------------------------------------------------
void *__fastcall MD5::update(_DWORD *a1, char *a2, unsigned int a3)
{
  int v3; // w8
  unsigned __int64 v4; // x9
  __int64 v8; // x24
  int v9; // w22
  unsigned int v10; // w8

  v4 = a1[17];
  v3 = a1[18];
  v8 = (v4 >> 3) & 0x3F;
  a1[17] = v4 + 8 * a3;
  if ( __CFADD__(v4, 8 * a3) )
    a1[18] = ++v3;
  v9 = 64 - v8;
  a1[18] = v3 + (a3 >> 29);
  if ( 64 - v8 <= a3 )
  {
    __memcpy(a1 + v8 + 1, a2, (64 - v8));
    MD5::transform(a1, (a1 + 1));
    if ( 128 - v8 <= a3 )
    {
      v9 = 64 - v8;
      do
      {
        MD5::transform(a1, &a2[v9]);
        v10 = v9 + 128;
        v9 += 64;
      }
      while ( v10 <= a3 );
    }
    v8 = 0;
  }
  else
  {
    v9 = 0;
  }
  return __memcpy(a1 + v8 + 1, &a2[v9], a3 - v9);
}
