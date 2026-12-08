//
// Group: LogicMD5
// Total functions: 23
//

//----- (000000000018FB94) ----------------------------------------------------
char *__usercall LogicMD5::hexdigest@<X0>(_BYTE *a1@<X0>, __int64 a2@<X8>)
{
  unsigned __int64 v2; // x10
  unsigned __int64 v3; // x11
  unsigned __int64 v4; // x10
  unsigned __int64 v5; // x11
  unsigned __int64 v6; // x10
  unsigned __int64 v7; // x11
  unsigned __int64 v8; // x10
  unsigned __int64 v9; // x11
  unsigned __int64 v10; // x10
  unsigned __int64 v11; // x11
  unsigned __int64 v12; // x10
  unsigned __int64 v13; // x11
  unsigned __int64 v14; // x10
  unsigned __int64 v15; // x11
  unsigned __int64 v16; // x10
  unsigned __int64 v17; // x11
  unsigned __int64 v18; // x10
  unsigned __int64 v19; // x11
  unsigned __int64 v20; // x10
  unsigned __int64 v21; // x11
  unsigned __int64 v22; // x10
  unsigned __int64 v23; // x11
  unsigned __int64 v24; // x10
  unsigned __int64 v25; // x11
  unsigned __int64 v26; // x10
  unsigned __int64 v27; // x11
  unsigned __int64 v28; // x10
  unsigned __int64 v29; // x11
  unsigned __int64 v30; // x10
  unsigned __int64 v31; // x11
  unsigned __int64 v32; // x10
  char v33; // w9
  _BYTE v35[32]; // [xsp+0h] [xbp-20h] BYREF

  if ( !*a1 )
    return String::String(a2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13001);
  v2 = a1[92];
  v3 = v2 >> 4;
  LOBYTE(v2) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v2 & 0xF];
  v35[0] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v3];
  v35[1] = v2;
  v4 = a1[93];
  v5 = v4 >> 4;
  LOBYTE(v4) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v4 & 0xF];
  v35[2] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v5];
  v35[3] = v4;
  v6 = a1[94];
  v7 = v6 >> 4;
  LOBYTE(v6) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v6 & 0xF];
  v35[4] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v7];
  v35[5] = v6;
  v8 = a1[95];
  v9 = v8 >> 4;
  LOBYTE(v8) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v8 & 0xF];
  v35[6] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v9];
  v35[7] = v8;
  v10 = a1[96];
  v11 = v10 >> 4;
  LOBYTE(v10) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v10 & 0xF];
  v35[8] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v11];
  v35[9] = v10;
  v12 = a1[97];
  v13 = v12 >> 4;
  LOBYTE(v12) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v12 & 0xF];
  v35[10] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v13];
  v35[11] = v12;
  v14 = a1[98];
  v15 = v14 >> 4;
  LOBYTE(v14) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v14 & 0xF];
  v35[12] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v15];
  v35[13] = v14;
  v16 = a1[99];
  v17 = v16 >> 4;
  LOBYTE(v16) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v16 & 0xF];
  v35[14] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v17];
  v35[15] = v16;
  v18 = a1[100];
  v19 = v18 >> 4;
  LOBYTE(v18) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v18 & 0xF];
  v35[16] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v19];
  v35[17] = v18;
  v20 = a1[101];
  v21 = v20 >> 4;
  LOBYTE(v20) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v20 & 0xF];
  v35[18] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v21];
  v35[19] = v20;
  v22 = a1[102];
  v23 = v22 >> 4;
  LOBYTE(v22) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v22 & 0xF];
  v35[20] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v23];
  v35[21] = v22;
  v24 = a1[103];
  v25 = v24 >> 4;
  LOBYTE(v24) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v24 & 0xF];
  v35[22] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v25];
  v35[23] = v24;
  v26 = a1[104];
  v27 = v26 >> 4;
  LOBYTE(v26) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v26 & 0xF];
  v35[24] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v27];
  v35[25] = v26;
  v28 = a1[105];
  v29 = v28 >> 4;
  LOBYTE(v28) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v28 & 0xF];
  v35[26] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v29];
  v35[27] = v28;
  v30 = a1[106];
  v31 = v30 >> 4;
  LOBYTE(v30) = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v30 & 0xF];
  v35[28] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v31];
  v35[29] = v30;
  v32 = a1[107];
  v33 = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v32 & 0xF];
  v35[30] = _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[v32 >> 4];
  v35[31] = v33;
  return LogicStringUtil::createStringObject(v35, 0, 32, a2);
}
// DF3375: using guessed type _BYTE _const__ZNK8LogicMD59hexdigestEv_hexArray_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13002[16];

//----- (00000000001BE76C) ----------------------------------------------------
__int64 __fastcall LogicMD5::II(int a1, int a2, int a3, int a4, int a5, signed int a6, int a7)
{
  int v7; // w8
  unsigned __int32 v8; // w10
  int i; // w9
  int8x16_t v10; // q0
  int32x4_t v11; // q1
  int32x4_t v12; // q2
  uint32x4_t v13; // q3
  int32x4_t v14; // q4
  unsigned int v15; // w11
  int32x4_t v16; // q5
  int8x16_t v17; // q6
  int8x16_t v18; // q0
  int8x16_t v19; // q0

  if ( a6 < 1 )
  {
    v8 = 0;
    goto LABEL_9;
  }
  if ( a6 < 8 )
  {
    v8 = 0;
    for ( i = a6; i > 0; v8 |= 1 << i )
LABEL_8:
      --i;
    goto LABEL_9;
  }
  v10 = 0u;
  v11.n128_u64[0] = -1;
  v11.n128_u64[1] = -1;
  v12.n128_u64[0] = 0x400000004LL;
  v12.n128_u64[1] = 0x400000004LL;
  v13.n128_u64[0] = 0x100000001LL;
  v13.n128_u64[1] = 0x100000001LL;
  v14.n128_u64[0] = 0x700000007LL;
  v14.n128_u64[1] = 0x700000007LL;
  i = a6 - (a6 & 0xFFFFFFF8);
  v15 = a6 & 0xFFFFFFF8;
  v16 = vaddq_s32(vdupq_n_s32(a6), xmmword_B99600);
  v17 = 0u;
  do
  {
    v15 -= 8;
    v10 = vorrq_s8(vshlq_u32(v13, vaddq_s32(v16, v11)), v10);
    v17 = vorrq_s8(vshlq_u32(v13, vaddq_s32(v16, v12)), v17);
    v16 = vaddq_s32(v16, v14);
  }
  while ( v15 );
  v18 = vorrq_s8(v17, v10);
  v19 = vorrq_s8(v18, vextq_s8(v18, v18, 8u));
  v8 = vorrq_s8(v19, vdupq_lane_s32(v19.n128_u64[0], 1)).n128_u32[0];
  if ( (a6 & 0x7FFFFFF8) != a6 )
    goto LABEL_8;
LABEL_9:
  v7 = a5 + a1 + ((a2 | ~a4) ^ a3) + a7;
  return (v8 & (v7 >> -a6) | (v7 << a6)) + a2;
}
// 1BE7AC: mask 0xFFFFFFF8 is shortened because w5.4 <= 0x7FFFFFFF
// B99600: using guessed type __int128 xmmword_B99600;

//----- (0000000000248940) ----------------------------------------------------
_DWORD *__fastcall LogicMD5::transform(_DWORD *result, __int64 a2, int a3)
{
  int *v3; // x5
  int v4; // w8
  int v5; // w11
  int v6; // w9
  int v7; // w10
  unsigned __int64 v8; // t2
  int v9; // w24
  int v10; // w25
  int v11; // w26
  int v12; // w27
  int v13; // w24
  int v14; // w16
  int v15; // w25
  int v16; // w4
  int v17; // w1
  int v18; // w26
  int v19; // w21
  int v20; // w3
  int v21; // w22
  int v22; // w23
  int v23; // w7
  int v24; // w24
  int v25; // w25
  int v26; // w21
  int v27; // w22
  int v28; // w23
  int v29; // w24
  int v30; // w25
  int v31; // w22
  int v32; // w23
  int v33; // w24
  int v34; // w25
  int v35; // w22
  int v36; // w23
  int v37; // w24
  int v38; // w25
  int v39; // w22
  int v40; // w23
  int v41; // w24
  int v42; // w25
  int v43; // w22
  int v44; // w23
  int v45; // w24
  int v46; // w25
  int v47; // w22
  int v48; // w23
  int v49; // w24
  int v50; // w25
  int v51; // w22
  int v52; // w23
  int v53; // w24
  int v54; // w25
  int v55; // w22
  int v56; // w23
  int v57; // w24
  int v58; // w25
  int v59; // w22
  int v60; // w23
  int v61; // w24
  int v62; // w28
  int v63; // w29
  int v64; // w21
  int v65; // w22
  int v66; // w7
  int v67; // w2
  int v68; // w3
  int v69; // w15
  int v70; // w1
  int v71; // w2
  int v72; // w4
  int v73; // w15
  int v74; // w16
  int v75; // w13
  int v76; // w12
  int v77; // w15
  int v78; // w12
  int v79; // [xsp+0h] [xbp-A0h]
  int v80; // [xsp+4h] [xbp-9Ch]
  int v81; // [xsp+8h] [xbp-98h]
  int v82; // [xsp+Ch] [xbp-94h]
  int v83; // [xsp+10h] [xbp-90h]
  int v84; // [xsp+14h] [xbp-8Ch]
  int v85; // [xsp+1Ch] [xbp-84h]
  int v86; // [xsp+24h] [xbp-7Ch]
  int v87; // [xsp+2Ch] [xbp-74h]
  int v88; // [xsp+34h] [xbp-6Ch]

  v3 = (a2 + a3);
  v5 = result[19];
  v4 = result[20];
  v6 = result[21];
  v7 = result[22];
  v79 = *v3;
  v80 = v3[1];
  HIDWORD(v8) = v5 + (v7 & ~v4 | v6 & v4) + *v3 - 680876936;
  LODWORD(v8) = HIDWORD(v8);
  v9 = (v8 >> 25) + v4;
  v81 = v3[2];
  HIDWORD(v8) = v7 + (v6 & ~v9 | v9 & v4) + v80 - 389564586;
  LODWORD(v8) = HIDWORD(v8);
  v82 = v3[3];
  v10 = (v8 >> 20) + v9;
  v83 = v3[4];
  HIDWORD(v8) = v6 + (v4 & ~v10 | v10 & v9) + v81 + 606105819;
  LODWORD(v8) = HIDWORD(v8);
  v11 = (v8 >> 15) + v10;
  v84 = v3[5];
  HIDWORD(v8) = v4 + (v9 & ~v11 | v11 & v10) + v82 - 1044525330;
  LODWORD(v8) = HIDWORD(v8);
  v12 = (v8 >> 10) + v11;
  HIDWORD(v8) = v9 + (v10 & ~v12 | v12 & v11) + v83 - 176418897;
  LODWORD(v8) = HIDWORD(v8);
  v13 = (v8 >> 25) + v12;
  HIDWORD(v8) = v10 + (v11 & ~v13 | v13 & v12) + v84 + 1200080426;
  LODWORD(v8) = HIDWORD(v8);
  v14 = v3[6];
  v15 = (v8 >> 20) + v13;
  HIDWORD(v8) = v11 + (v12 & ~v15 | v15 & v13) + v14 - 1473231341;
  LODWORD(v8) = HIDWORD(v8);
  v16 = (v8 >> 15) + v15;
  v85 = v3[7];
  HIDWORD(v8) = v12 + (v13 & ~v16 | v16 & v15) + v85 - 45705983;
  LODWORD(v8) = HIDWORD(v8);
  v17 = v3[8];
  v18 = (v8 >> 10) + v16;
  HIDWORD(v8) = v13 + (v15 & ~v18 | v18 & v16) + v17 + 1770035416;
  LODWORD(v8) = HIDWORD(v8);
  v19 = (v8 >> 25) + v18;
  v86 = v3[9];
  HIDWORD(v8) = v15 + (v16 & ~v19 | v19 & v18) + v86 - 1958414417;
  LODWORD(v8) = HIDWORD(v8);
  v20 = v3[10];
  v21 = (v8 >> 20) + v19;
  HIDWORD(v8) = v16 + (v18 & ~v21 | v21 & v19) + v20 - 42063;
  LODWORD(v8) = HIDWORD(v8);
  v22 = (v8 >> 15) + v21;
  v87 = v3[11];
  HIDWORD(v8) = v18 + (v19 & ~v22 | v22 & v21) + v87 - 1990404162;
  LODWORD(v8) = HIDWORD(v8);
  v23 = v3[12];
  v24 = (v8 >> 10) + v22;
  HIDWORD(v8) = v19 + (v21 & ~v24 | v24 & v22) + v23 + 1804603682;
  LODWORD(v8) = HIDWORD(v8);
  v25 = (v8 >> 25) + v24;
  v88 = v3[13];
  HIDWORD(v8) = v21 + (v22 & ~v25 | v25 & v24) + v88 - 40341101;
  LODWORD(v8) = HIDWORD(v8);
  v26 = v3[14];
  LODWORD(v3) = v3[15];
  v27 = (v8 >> 20) + v25;
  HIDWORD(v8) = v22 + (v24 & ~v27 | v27 & v25) + v26 - 1502002290;
  LODWORD(v8) = HIDWORD(v8);
  v28 = (v8 >> 15) + v27;
  HIDWORD(v8) = v24 + (v25 & ~v28 | v28 & v27) + v3 + 1236535329;
  LODWORD(v8) = HIDWORD(v8);
  v29 = (v8 >> 10) + v28;
  HIDWORD(v8) = v80 + v25 + (v29 & v27 | v28 & ~v27) - 165796510;
  LODWORD(v8) = HIDWORD(v8);
  v30 = (v8 >> 27) + v29;
  HIDWORD(v8) = v14 + v27 + (v30 & v28 | v29 & ~v28) - 1069501632;
  LODWORD(v8) = HIDWORD(v8);
  v31 = (v8 >> 23) + v30;
  HIDWORD(v8) = v87 + v28 + (v31 & v29 | v30 & ~v29) + 643717713;
  LODWORD(v8) = HIDWORD(v8);
  v32 = (v8 >> 18) + v31;
  HIDWORD(v8) = v79 + v29 + (v32 & v30 | v31 & ~v30) - 373897302;
  LODWORD(v8) = HIDWORD(v8);
  v33 = (v8 >> 12) + v32;
  HIDWORD(v8) = v84 + v30 + (v33 & v31 | v32 & ~v31) - 701558691;
  LODWORD(v8) = HIDWORD(v8);
  v34 = (v8 >> 27) + v33;
  HIDWORD(v8) = v20 + v31 + (v34 & v32 | v33 & ~v32) + 38016083;
  LODWORD(v8) = HIDWORD(v8);
  v35 = (v8 >> 23) + v34;
  HIDWORD(v8) = v3 + v32 + (v35 & v33 | v34 & ~v33) - 660478335;
  LODWORD(v8) = HIDWORD(v8);
  v36 = (v8 >> 18) + v35;
  HIDWORD(v8) = v83 + v33 + (v36 & v34 | v35 & ~v34) - 405537848;
  LODWORD(v8) = HIDWORD(v8);
  v37 = (v8 >> 12) + v36;
  HIDWORD(v8) = v86 + v34 + (v37 & v35 | v36 & ~v35) + 568446438;
  LODWORD(v8) = HIDWORD(v8);
  v38 = (v8 >> 27) + v37;
  HIDWORD(v8) = v26 + v35 + (v38 & v36 | v37 & ~v36) - 1019803690;
  LODWORD(v8) = HIDWORD(v8);
  v39 = (v8 >> 23) + v38;
  HIDWORD(v8) = v82 + v36 + (v39 & v37 | v38 & ~v37) - 187363961;
  LODWORD(v8) = HIDWORD(v8);
  v40 = (v8 >> 18) + v39;
  HIDWORD(v8) = v17 + v37 + (v40 & v38 | v39 & ~v38) + 1163531501;
  LODWORD(v8) = HIDWORD(v8);
  v41 = (v8 >> 12) + v40;
  HIDWORD(v8) = v88 + v38 + (v41 & v39 | v40 & ~v39) - 1444681467;
  LODWORD(v8) = HIDWORD(v8);
  v42 = (v8 >> 27) + v41;
  HIDWORD(v8) = v81 + v39 + (v42 & v40 | v41 & ~v40) - 51403784;
  LODWORD(v8) = HIDWORD(v8);
  v43 = (v8 >> 23) + v42;
  HIDWORD(v8) = v85 + v40 + (v43 & v41 | v42 & ~v41) + 1735328473;
  LODWORD(v8) = HIDWORD(v8);
  v44 = (v8 >> 18) + v43;
  HIDWORD(v8) = v23 + v41 + (v44 & v42 | v43 & ~v42) - 1926607734;
  LODWORD(v8) = HIDWORD(v8);
  v45 = (v8 >> 12) + v44;
  HIDWORD(v8) = v84 + v42 + (v45 ^ v44 ^ v43) - 378558;
  LODWORD(v8) = HIDWORD(v8);
  v46 = (v8 >> 28) + v45;
  HIDWORD(v8) = v17 + v43 + (v45 ^ v44 ^ v46) - 2022574463;
  LODWORD(v8) = HIDWORD(v8);
  v47 = (v8 >> 21) + v46;
  HIDWORD(v8) = v87 + v44 + (v46 ^ v45 ^ v47) + 1839030562;
  LODWORD(v8) = HIDWORD(v8);
  v48 = (v8 >> 16) + v47;
  HIDWORD(v8) = v26 + v45 + (v47 ^ v46 ^ v48) - 35309556;
  LODWORD(v8) = HIDWORD(v8);
  v49 = (v8 >> 9) + v48;
  HIDWORD(v8) = v80 + v46 + (v48 ^ v47 ^ v49) - 1530992060;
  LODWORD(v8) = HIDWORD(v8);
  v50 = (v8 >> 28) + v49;
  HIDWORD(v8) = v83 + v47 + (v49 ^ v48 ^ v50) + 1272893353;
  LODWORD(v8) = HIDWORD(v8);
  v51 = (v8 >> 21) + v50;
  HIDWORD(v8) = v85 + v48 + (v50 ^ v49 ^ v51) - 155497632;
  LODWORD(v8) = HIDWORD(v8);
  v52 = (v8 >> 16) + v51;
  HIDWORD(v8) = v20 + v49 + (v51 ^ v50 ^ v52) - 1094730640;
  LODWORD(v8) = HIDWORD(v8);
  v53 = (v8 >> 9) + v52;
  HIDWORD(v8) = v88 + v50 + (v52 ^ v51 ^ v53) + 681279174;
  LODWORD(v8) = HIDWORD(v8);
  v54 = (v8 >> 28) + v53;
  HIDWORD(v8) = v79 + v51 + (v53 ^ v52 ^ v54) - 358537222;
  LODWORD(v8) = HIDWORD(v8);
  v55 = (v8 >> 21) + v54;
  HIDWORD(v8) = v82 + v52 + (v54 ^ v53 ^ v55) - 722521979;
  LODWORD(v8) = HIDWORD(v8);
  v56 = (v8 >> 16) + v55;
  HIDWORD(v8) = v14 + v53 + (v55 ^ v54 ^ v56) + 76029189;
  LODWORD(v8) = HIDWORD(v8);
  v57 = (v8 >> 9) + v56;
  HIDWORD(v8) = v86 + v54 + (v56 ^ v55 ^ v57) - 640364487;
  LODWORD(v8) = HIDWORD(v8);
  v58 = (v8 >> 28) + v57;
  HIDWORD(v8) = v23 + v55 + (v57 ^ v56 ^ v58) - 421815835;
  LODWORD(v8) = HIDWORD(v8);
  v59 = (v8 >> 21) + v58;
  HIDWORD(v8) = v3 + v56 + (v58 ^ v57 ^ v59) + 530742520;
  LODWORD(v8) = HIDWORD(v8);
  v60 = (v8 >> 16) + v59;
  HIDWORD(v8) = v81 + v57 + (v59 ^ v58 ^ v60) - 995338651;
  LODWORD(v8) = HIDWORD(v8);
  v61 = (v8 >> 9) + v60;
  HIDWORD(v8) = v79 + v58 + ((v61 | ~v59) ^ v60) - 198630844;
  LODWORD(v8) = HIDWORD(v8);
  v62 = (v8 >> 26) + v61;
  HIDWORD(v8) = v85 + v59 + ((v62 | ~v60) ^ v61) + 1126891415;
  LODWORD(v8) = HIDWORD(v8);
  v63 = (v8 >> 22) + v62;
  HIDWORD(v8) = v26 + v60 + ((v63 | ~v61) ^ v62) - 1416354905;
  LODWORD(v8) = HIDWORD(v8);
  v64 = (v8 >> 17) + v63;
  HIDWORD(v8) = v84 + v61 + ((v64 | ~v62) ^ v63) - 57434055;
  LODWORD(v8) = HIDWORD(v8);
  v65 = (v8 >> 11) + v64;
  HIDWORD(v8) = v23 + v62 + ((v65 | ~v63) ^ v64) + 1700485571;
  LODWORD(v8) = HIDWORD(v8);
  v66 = (v8 >> 26) + v65;
  HIDWORD(v8) = v82 + v63 + ((v66 | ~v64) ^ v65) - 1894986606;
  LODWORD(v8) = HIDWORD(v8);
  v67 = (v8 >> 22) + v66;
  HIDWORD(v8) = v20 + v64 + ((v67 | ~v65) ^ v66) - 1051523;
  LODWORD(v8) = HIDWORD(v8);
  v68 = (v8 >> 17) + v67;
  HIDWORD(v8) = v80 + v65 + ((v68 | ~v66) ^ v67) - 2054922799;
  LODWORD(v8) = HIDWORD(v8);
  v69 = (v8 >> 11) + v68;
  HIDWORD(v8) = v17 + v66 + ((v69 | ~v67) ^ v68) + 1873313359;
  LODWORD(v8) = HIDWORD(v8);
  v70 = (v8 >> 26) + v69;
  HIDWORD(v8) = v3 + v67 + ((v70 | ~v68) ^ v69) - 30611744;
  LODWORD(v8) = HIDWORD(v8);
  v71 = (v8 >> 22) + v70;
  v72 = v88 + v69;
  HIDWORD(v8) = v14 + v68 + ((v71 | ~v69) ^ v70) - 1560198380;
  LODWORD(v8) = HIDWORD(v8);
  v73 = (v8 >> 17) + v71;
  HIDWORD(v8) = v72 + ((v73 | ~v70) ^ v71) + 1309151649;
  LODWORD(v8) = HIDWORD(v8);
  v74 = (v8 >> 11) + v73;
  HIDWORD(v8) = v83 + v70 + ((v74 | ~v71) ^ v73) - 145523070;
  LODWORD(v8) = HIDWORD(v8);
  v75 = (v8 >> 26) + v74;
  v76 = v81 + v73;
  HIDWORD(v8) = v87 + v71 + ((v75 | ~v73) ^ v74) - 1120210379;
  LODWORD(v8) = HIDWORD(v8);
  v77 = (v8 >> 22) + v75;
  HIDWORD(v8) = v76 + ((v77 | ~v74) ^ v75) + 718787259;
  LODWORD(v8) = HIDWORD(v8);
  v78 = (v8 >> 17) + v77;
  HIDWORD(v8) = v86 + v74 + ((v78 | ~v75) ^ v77) - 343485551;
  LODWORD(v8) = HIDWORD(v8);
  result[19] = v75 + v5;
  result[20] = v78 + v4 + (v8 >> 11);
  result[21] = v78 + v6;
  result[22] = v77 + v7;
  return result;
}

//----- (000000000024F650) ----------------------------------------------------
void *__fastcall LogicMD5::clearArray(int a1, __int64 a2, int a3)
{
  void *result; // x0

  if ( a3 >= 1 )
    return __memset((a2 + ~(a3 - 1) + a3), 0, a3);
  return result;
}

//----- (0000000000259740) ----------------------------------------------------
unsigned __int64 __fastcall LogicMD5::decode(unsigned __int64 result, __int64 a2, int a3, int a4)
{
  __int64 v4; // x8
  __int128 *v5; // x12
  __int64 v6; // x10
  __int64 v7; // x11
  _DWORD *v8; // x12
  __int64 v9; // x8
  __int64 v10; // x9
  int v11; // w10
  int8x16_t v12; // q0
  int8x16_t *v13; // x13
  __int64 v14; // x14
  __int128 v15; // t1
  uint16x4_t v16; // d2
  uint16x4_t v17; // d3
  uint16x4_t v18; // d4
  uint16x4_t v19; // d5

  if ( a4 >= 1 )
  {
    v4 = ((a4 - 1) >> 2) + 1;
    if ( v4 <= 3 || (v5 = (a2 + a3), a2 + 4 * v4 + a3 > result) && v5 < result + 4 * v4 )
    {
      v6 = 0;
      v7 = 0;
LABEL_6:
      v8 = (result + 4 * v7);
      v9 = v4 - v7;
      v10 = v6 + a3 + a2 + 3;
      do
      {
        v11 = *(v10 - 3);
        --v9;
        v10 += 4;
        *v8++ = v11;
      }
      while ( v9 );
      return result;
    }
    v7 = v4 & 0x7FFFFFFC;
    v6 = 4 * v7;
    v12.n128_u64[0] = 0xFF000000FFLL;
    v12.n128_u64[1] = 0xFF000000FFLL;
    v13 = result;
    v14 = v7;
    do
    {
      v15 = *v5++;
      v14 -= 4;
      v16.n64_u16[0] = v15;
      v17.n64_u16[0] = BYTE1(v15);
      v16.n64_u16[1] = BYTE4(v15);
      v18.n64_u16[0] = BYTE2(v15);
      v17.n64_u16[1] = BYTE5(v15);
      v19.n64_u16[0] = BYTE3(v15);
      v18.n64_u16[1] = BYTE6(v15);
      v19.n64_u16[1] = BYTE7(v15);
      v16.n64_u16[2] = BYTE8(v15);
      v17.n64_u16[2] = BYTE9(v15);
      v18.n64_u16[2] = BYTE10(v15);
      v19.n64_u16[2] = BYTE11(v15);
      v16.n64_u16[3] = BYTE12(v15);
      v17.n64_u16[3] = BYTE13(v15);
      v18.n64_u16[3] = BYTE14(v15);
      v19.n64_u16[3] = HIBYTE(v15);
      *v13++ = vorrq_s8(
                 vorrq_s8(
                   vorrq_s8(vshlq_n_s32(vandq_s8(vmovl_u16(v17), v12), 8u), vandq_s8(vmovl_u16(v16), v12)),
                   vshlq_n_s32(vandq_s8(vmovl_u16(v18), v12), 0x10u)),
                 vshlq_n_s32(vmovl_u16(v19), 0x18u));
    }
    while ( v14 );
    if ( v7 != v4 )
      goto LABEL_6;
  }
  return result;
}

//----- (000000000026C41C) ----------------------------------------------------
__int64 __fastcall LogicMD5::H(int a1, int a2, unsigned int a3)
{
  return a2 ^ a1 ^ a3;
}

//----- (00000000002E3894) ----------------------------------------------------
// Alternative name is '_ZN8LogicMD5C1ERK6String'
__int64 __fastcall LogicMD5::LogicMD5(__int64 a1, __int64 a2)
{
  __int64 Bytes; // x21
  int ByteLength; // w0

  *(a1 + 64) = 0;
  *(a1 + 68) = 0;
  *(a1 + 100) = 0;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 76) = xmmword_B99F30;
  *(a1 + 92) = 0;
  Bytes = LogicStringUtil::getBytes(a2);
  ByteLength = LogicStringUtil::getByteLength(Bytes, a2);
  LogicMD5::update(a1, Bytes, ByteLength);
  return LogicMD5::complete(a1);
}
// B99F30: using guessed type __int128 xmmword_B99F30;

//----- (00000000003667D4) ----------------------------------------------------
__int64 __fastcall LogicMD5::G(int a1, int a2, int a3)
{
  return a3 & a1 | a2 & ~a3;
}

//----- (000000000047ACF8) ----------------------------------------------------
__int64 __fastcall LogicMD5::GG(int a1, int a2, int a3, int a4, int a5, signed int a6, int a7)
{
  int v7; // w8
  unsigned __int32 v8; // w10
  int i; // w9
  int8x16_t v10; // q0
  int32x4_t v11; // q1
  int32x4_t v12; // q2
  uint32x4_t v13; // q3
  int32x4_t v14; // q4
  unsigned int v15; // w11
  int32x4_t v16; // q5
  int8x16_t v17; // q6
  int8x16_t v18; // q0
  int8x16_t v19; // q0

  if ( a6 < 1 )
  {
    v8 = 0;
    goto LABEL_9;
  }
  if ( a6 < 8 )
  {
    v8 = 0;
    for ( i = a6; i > 0; v8 |= 1 << i )
LABEL_8:
      --i;
    goto LABEL_9;
  }
  v10 = 0u;
  v11.n128_u64[0] = -1;
  v11.n128_u64[1] = -1;
  v12.n128_u64[0] = 0x400000004LL;
  v12.n128_u64[1] = 0x400000004LL;
  v13.n128_u64[0] = 0x100000001LL;
  v13.n128_u64[1] = 0x100000001LL;
  v14.n128_u64[0] = 0x700000007LL;
  v14.n128_u64[1] = 0x700000007LL;
  i = a6 - (a6 & 0xFFFFFFF8);
  v15 = a6 & 0xFFFFFFF8;
  v16 = vaddq_s32(vdupq_n_s32(a6), xmmword_B99600);
  v17 = 0u;
  do
  {
    v15 -= 8;
    v10 = vorrq_s8(vshlq_u32(v13, vaddq_s32(v16, v11)), v10);
    v17 = vorrq_s8(vshlq_u32(v13, vaddq_s32(v16, v12)), v17);
    v16 = vaddq_s32(v16, v14);
  }
  while ( v15 );
  v18 = vorrq_s8(v17, v10);
  v19 = vorrq_s8(v18, vextq_s8(v18, v18, 8u));
  v8 = vorrq_s8(v19, vdupq_lane_s32(v19.n128_u64[0], 1)).n128_u32[0];
  if ( (a6 & 0x7FFFFFF8) != a6 )
    goto LABEL_8;
LABEL_9:
  v7 = a5 + a1 + (a4 & a2 | a3 & ~a4) + a7;
  return (v8 & (v7 >> -a6) | (v7 << a6)) + a2;
}
// 47AD3C: mask 0xFFFFFFF8 is shortened because w5.4 <= 0x7FFFFFFF
// B99600: using guessed type __int128 xmmword_B99600;

//----- (0000000000503D70) ----------------------------------------------------
__int64 __fastcall LogicMD5::getABTestHashForAccount(char *a1, __int64 a2)
{
  __int64 Bytes; // x19
  int ByteLength; // w0
  _OWORD v6[4]; // [xsp+0h] [xbp-B0h] BYREF
  char v7; // [xsp+40h] [xbp-70h]
  __int64 v8; // [xsp+44h] [xbp-6Ch]
  __int128 v9; // [xsp+4Ch] [xbp-64h]
  __int64 v10; // [xsp+5Ch] [xbp-54h]
  __int64 v11; // [xsp+64h] [xbp-4Ch]
  __int64 v12; // [xsp+70h] [xbp-40h] BYREF
  _QWORD v13[2]; // [xsp+80h] [xbp-30h] BYREF

  LogicLong::getLowerInt(a2);
  String::trim(a1, &v12);
  String::format(v13, "%s:%d", *&v6[0], DWORD2(v6[0]));
  String::~String(&v12);
  v7 = 0;
  v8 = 0;
  v11 = 0;
  memset(v6, 0, sizeof(v6));
  v9 = xmmword_B99F30;
  v10 = 0;
  Bytes = LogicStringUtil::getBytes(v13);
  ByteLength = LogicStringUtil::getByteLength(Bytes, v13);
  LogicMD5::update(v6, Bytes, ByteLength);
  LogicMD5::complete(v6);
  LODWORD(Bytes) = (BYTE5(v11) << 16) | (BYTE6(v11) << 8) | HIBYTE(v11);
  String::~String(v13);
  return Bytes;
}
// B99F30: using guessed type __int128 xmmword_B99F30;

//----- (000000000050BFC8) ----------------------------------------------------
__int64 __fastcall LogicMD5::F(unsigned int a1, int a2, int a3)
{
  return a3 & ~a1 | a2 & a1;
}

//----- (0000000000510EF0) ----------------------------------------------------
__int64 __fastcall LogicMD5::rotate_left(int a1, signed int a2)
{
  unsigned __int32 v2; // w9
  int i; // w8
  int8x16_t v4; // q0
  int32x4_t v5; // q1
  int32x4_t v6; // q2
  uint32x4_t v7; // q3
  int32x4_t v8; // q4
  unsigned int v9; // w10
  int32x4_t v10; // q5
  int8x16_t v11; // q6
  int8x16_t v12; // q0
  int8x16_t v13; // q0

  if ( a2 < 1 )
  {
    v2 = 0;
    return v2 & (a1 >> -a2) | (a1 << a2);
  }
  if ( a2 <= 7 )
  {
    v2 = 0;
    for ( i = a2; i > 0; v2 |= 1 << i )
LABEL_8:
      --i;
    return v2 & (a1 >> -a2) | (a1 << a2);
  }
  v4 = 0u;
  v5.n128_u64[0] = -1;
  v5.n128_u64[1] = -1;
  v6.n128_u64[0] = 0x400000004LL;
  v6.n128_u64[1] = 0x400000004LL;
  v7.n128_u64[0] = 0x100000001LL;
  v7.n128_u64[1] = 0x100000001LL;
  v8.n128_u64[0] = 0x700000007LL;
  v8.n128_u64[1] = 0x700000007LL;
  i = a2 - (a2 & 0xFFFFFFF8);
  v9 = a2 & 0xFFFFFFF8;
  v10 = vaddq_s32(vdupq_n_s32(a2), xmmword_B99600);
  v11 = 0u;
  do
  {
    v9 -= 8;
    v4 = vorrq_s8(vshlq_u32(v7, vaddq_s32(v10, v5)), v4);
    v11 = vorrq_s8(vshlq_u32(v7, vaddq_s32(v10, v6)), v11);
    v10 = vaddq_s32(v10, v8);
  }
  while ( v9 );
  v12 = vorrq_s8(v11, v4);
  v13 = vorrq_s8(v12, vextq_s8(v12, v12, 8u));
  v2 = vorrq_s8(v13, vdupq_lane_s32(v13.n128_u64[0], 1)).n128_u32[0];
  if ( (a2 & 0x7FFFFFF8) != a2 )
    goto LABEL_8;
  return v2 & (a1 >> -a2) | (a1 << a2);
}
// 510F1C: mask 0xFFFFFFF8 is shortened because w1.4 <= 0x7FFFFFFF
// B99600: using guessed type __int128 xmmword_B99600;

//----- (0000000000587D60) ----------------------------------------------------
__int64 __fastcall LogicMD5::I(int a1, unsigned int a2, int a3)
{
  return (a1 | ~a3) ^ a2;
}

//----- (00000000005F5C88) ----------------------------------------------------
long double __fastcall LogicMD5::init(__int64 a1)
{
  long double result; // q0

  *(a1 + 100) = 0;
  *(a1 + 49) = 0u;
  *(a1 + 33) = 0u;
  *(a1 + 17) = 0u;
  *(a1 + 1) = 0u;
  *(a1 + 84) = 0x1032547698BADCFELL;
  *(a1 + 68) = xmmword_B9A050;
  *(a1 + 92) = 0;
  *&result = 0u;
  return result;
}
// B9A050: using guessed type __int128 xmmword_B9A050;

//----- (0000000000644934) ----------------------------------------------------
__int64 __fastcall LogicMD5::encode(__int64 result, __int64 a2, int a3)
{
  __int64 v3; // x8
  _BYTE *v4; // x9
  char v5; // w10

  if ( a3 >= 1 )
  {
    v3 = ((a3 - 1) >> 2) + 1;
    v4 = (result + 3);
    do
    {
      --v3;
      *(v4 - 3) = *a2;
      *(v4 - 1) = *(a2 + 2);
      v5 = *(a2 + 3);
      a2 += 4;
      *v4 = v5;
      v4 += 4;
    }
    while ( v3 );
  }
  return result;
}

//----- (00000000006D0F14) ----------------------------------------------------
__int64 __fastcall LogicMD5::getDigest(__int64 a1)
{
  return a1 + 92;
}

//----- (0000000000713298) ----------------------------------------------------
// Alternative name is '_ZN8LogicMD5C1Ev'
long double __fastcall LogicMD5::LogicMD5(__int64 a1)
{
  long double result; // q0

  *(a1 + 64) = 0;
  *(a1 + 68) = 0;
  *(a1 + 100) = 0;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 76) = xmmword_B99F30;
  *(a1 + 92) = 0;
  *&result = 0u;
  return result;
}
// B99F30: using guessed type __int128 xmmword_B99F30;

//----- (000000000071B29C) ----------------------------------------------------
void *__fastcall LogicMD5::clearArray(__int64 a1, __int64 a2, int a3)
{
  void *result; // x0

  if ( a3 >= 1 )
    return __memset((a2 + 4 * (~(a3 - 1) + a3)), 0, 4LL * a3);
  return result;
}

//----- (0000000000751BC8) ----------------------------------------------------
__int64 __fastcall LogicMD5::FF(int a1, int a2, int a3, int a4, int a5, signed int a6, int a7)
{
  int v7; // w8
  unsigned __int32 v8; // w10
  int i; // w9
  int8x16_t v10; // q0
  int32x4_t v11; // q1
  int32x4_t v12; // q2
  uint32x4_t v13; // q3
  int32x4_t v14; // q4
  unsigned int v15; // w11
  int32x4_t v16; // q5
  int8x16_t v17; // q6
  int8x16_t v18; // q0
  int8x16_t v19; // q0

  if ( a6 < 1 )
  {
    v8 = 0;
    goto LABEL_9;
  }
  if ( a6 < 8 )
  {
    v8 = 0;
    for ( i = a6; i > 0; v8 |= 1 << i )
LABEL_8:
      --i;
    goto LABEL_9;
  }
  v10 = 0u;
  v11.n128_u64[0] = -1;
  v11.n128_u64[1] = -1;
  v12.n128_u64[0] = 0x400000004LL;
  v12.n128_u64[1] = 0x400000004LL;
  v13.n128_u64[0] = 0x100000001LL;
  v13.n128_u64[1] = 0x100000001LL;
  v14.n128_u64[0] = 0x700000007LL;
  v14.n128_u64[1] = 0x700000007LL;
  i = a6 - (a6 & 0xFFFFFFF8);
  v15 = a6 & 0xFFFFFFF8;
  v16 = vaddq_s32(vdupq_n_s32(a6), xmmword_B99600);
  v17 = 0u;
  do
  {
    v15 -= 8;
    v10 = vorrq_s8(vshlq_u32(v13, vaddq_s32(v16, v11)), v10);
    v17 = vorrq_s8(vshlq_u32(v13, vaddq_s32(v16, v12)), v17);
    v16 = vaddq_s32(v16, v14);
  }
  while ( v15 );
  v18 = vorrq_s8(v17, v10);
  v19 = vorrq_s8(v18, vextq_s8(v18, v18, 8u));
  v8 = vorrq_s8(v19, vdupq_lane_s32(v19.n128_u64[0], 1)).n128_u32[0];
  if ( (a6 & 0x7FFFFFF8) != a6 )
    goto LABEL_8;
LABEL_9:
  v7 = a5 + a1 + (a4 & ~a2 | a3 & a2) + a7;
  return (v8 & (v7 >> -a6) | (v7 << a6)) + a2;
}
// 751C0C: mask 0xFFFFFFF8 is shortened because w5.4 <= 0x7FFFFFFF
// B99600: using guessed type __int128 xmmword_B99600;

//----- (0000000000870930) ----------------------------------------------------
__int64 __fastcall LogicMD5::HH(int a1, int a2, int a3, int a4, int a5, signed int a6, int a7)
{
  int v7; // w8
  unsigned __int32 v8; // w10
  int i; // w9
  int8x16_t v10; // q0
  int32x4_t v11; // q1
  int32x4_t v12; // q2
  uint32x4_t v13; // q3
  int32x4_t v14; // q4
  unsigned int v15; // w11
  int32x4_t v16; // q5
  int8x16_t v17; // q6
  int8x16_t v18; // q0
  int8x16_t v19; // q0

  if ( a6 < 1 )
  {
    v8 = 0;
    goto LABEL_9;
  }
  if ( a6 < 8 )
  {
    v8 = 0;
    for ( i = a6; i > 0; v8 |= 1 << i )
LABEL_8:
      --i;
    goto LABEL_9;
  }
  v10 = 0u;
  v11.n128_u64[0] = -1;
  v11.n128_u64[1] = -1;
  v12.n128_u64[0] = 0x400000004LL;
  v12.n128_u64[1] = 0x400000004LL;
  v13.n128_u64[0] = 0x100000001LL;
  v13.n128_u64[1] = 0x100000001LL;
  v14.n128_u64[0] = 0x700000007LL;
  v14.n128_u64[1] = 0x700000007LL;
  i = a6 - (a6 & 0xFFFFFFF8);
  v15 = a6 & 0xFFFFFFF8;
  v16 = vaddq_s32(vdupq_n_s32(a6), xmmword_B99600);
  v17 = 0u;
  do
  {
    v15 -= 8;
    v10 = vorrq_s8(vshlq_u32(v13, vaddq_s32(v16, v11)), v10);
    v17 = vorrq_s8(vshlq_u32(v13, vaddq_s32(v16, v12)), v17);
    v16 = vaddq_s32(v16, v14);
  }
  while ( v15 );
  v18 = vorrq_s8(v17, v10);
  v19 = vorrq_s8(v18, vextq_s8(v18, v18, 8u));
  v8 = vorrq_s8(v19, vdupq_lane_s32(v19.n128_u64[0], 1)).n128_u32[0];
  if ( (a6 & 0x7FFFFFF8) != a6 )
    goto LABEL_8;
LABEL_9:
  v7 = (a3 ^ a2 ^ a4) + a1 + a5 + a7;
  return (v8 & (v7 >> -a6) | (v7 << a6)) + a2;
}
// 870970: mask 0xFFFFFFF8 is shortened because w5.4 <= 0x7FFFFFFF
// B99600: using guessed type __int128 xmmword_B99600;

//----- (0000000000888C34) ----------------------------------------------------
__int64 __fastcall LogicMD5::complete(__int64 a1)
{
  int v2; // w10
  int v3; // w10
  signed int v4; // w8
  int v5; // w9
  int v6; // w8
  __int64 v7; // x9
  int v8; // w10
  _OWORD v10[4]; // [xsp+0h] [xbp-50h] BYREF
  _DWORD v11[2]; // [xsp+48h] [xbp-8h] BYREF

  memset(v10, 0, sizeof(v10));
  LOBYTE(v10[0]) = 0x80;
  if ( !*a1 )
  {
    v2 = *(a1 + 72);
    v11[0] = *(a1 + 68);
    v11[1] = v2;
    v3 = v11[0] / 8 + 63;
    if ( v11[0] / 8 >= 0 )
      v3 = v11[0] / 8;
    v4 = v11[0] / 8 - (v3 & 0xFFFFFFC0);
    if ( v4 >= 56 )
      v5 = 120;
    else
      v5 = 56;
    LogicMD5::update(a1, v10, v5 - v4);
    LogicMD5::update(a1, v11, 8);
    v6 = *(a1 + 76);
    v7 = *(a1 + 80);
    v8 = *(a1 + 88);
    *(a1 + 1) = 0u;
    *(a1 + 17) = 0u;
    *(a1 + 33) = 0u;
    *(a1 + 49) = 0u;
    *(a1 + 68) = 0;
    *(a1 + 92) = v6;
    *(a1 + 96) = v7;
    *(a1 + 104) = v8;
    *a1 = 1;
  }
  return a1;
}

//----- (0000000000908480) ----------------------------------------------------
void __fastcall LogicMD5::arrayCopy(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, int a6)
{
  __int64 v6; // x8
  bool v7; // cc

  if ( a6 >= 1 )
  {
    v6 = a6;
    do
    {
      v7 = v6 - 1 <= 0;
      *(a2 + a3 - 1 + v6) = *(a4 + a5 - 1 + v6);
      --v6;
    }
    while ( !v7 );
  }
}

//----- (000000000094A994) ----------------------------------------------------
_DWORD *__fastcall LogicMD5::update(_DWORD *result, __int64 a2, int a3)
{
  int v3; // w8
  int v4; // w9
  _DWORD *v7; // x21
  int v8; // w11
  signed int v9; // w22
  int v10; // w23
  __int64 v11; // x8
  char *v12; // x12
  char v13; // w11
  int v14; // w8
  __int64 v15; // x8
  char *v16; // x10
  char v17; // t1
  bool v18; // cc

  v4 = result[17];
  v3 = result[18];
  v7 = result;
  v8 = v4 / 8 + 63;
  if ( v4 / 8 >= 0 )
    v8 = v4 / 8;
  v9 = v4 / 8 - (v8 & 0xFFFFFFC0);
  result[17] = v4 + 8 * a3;
  if ( v4 < 0 )
    result[18] = ++v3;
  v10 = 64 - v9;
  result[18] = v3 + (a3 >> 29);
  if ( 64 - v9 <= a3 )
  {
    v11 = 0;
    do
    {
      v12 = result + v11;
      v13 = *(a2 + v10 - 64LL + v11-- + 63);
      v12[64] = v13;
    }
    while ( v10 + v11 > 0 );
    result = LogicMD5::transform(result, result + 1, 0);
    if ( 128 - v9 <= a3 )
    {
      do
      {
        result = LogicMD5::transform(v7, a2, v10);
        v14 = v10 + 128;
        v10 += 64;
      }
      while ( v14 <= a3 );
    }
    v9 = 0;
  }
  else
  {
    v10 = 0;
  }
  LODWORD(v15) = a3 - v10;
  if ( a3 - v10 >= 1 )
  {
    v15 = v15;
    v16 = (a2 + a3 - 1);
    do
    {
      v17 = *v16--;
      v18 = v15 - 1 <= 0;
      *(v7 + v9 + v15--) = v17;
    }
    while ( !v18 );
  }
  return result;
}
