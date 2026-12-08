//
// Group: sub_467FDC
// Total functions: 1
//

//----- (0000000000467FDC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_467FDC(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int64 a61,
        __int64 a62,
        __int64 a63)
{
  __int64 a64; // [xsp+1B8h] [xbp+1B8h]
  int a65; // [xsp+1D0h] [xbp+1D0h]
  __int64 v65; // x9
  __int64 v66; // x10
  _QWORD *v67; // x20
  __int64 v68; // x8
  __int64 v69; // x8
  unsigned __int64 v70; // x9
  __int64 v72; // x8
  __int64 v73; // x8
  _DWORD *v74; // x8
  int v75; // w8
  __int64 v76; // x8
  int v77; // w9
  int v78; // w8
  __int64 v79; // x9
  __int64 v80; // x10
  int v81; // w8
  int v82; // w8
  __int64 v83; // x8
  int v84; // w8
  __int64 v85; // x8
  __int64 v86; // x8
  __int64 v87; // x9
  __int64 v88; // x8
  __int64 v89; // x8
  int v90; // w8
  int v91; // w8
  int v92; // w8
  int v93; // w8
  int v94; // w10
  int v95; // w8
  __int64 v96; // x10
  int v97; // w8
  __int64 v98; // x9
  __int64 v99; // x8
  int v100; // w8
  int v101; // w8
  int v102; // w9
  __int64 v103; // x8
  __int64 v104; // x8
  unsigned __int64 v105; // x9
  char v106; // w8
  int v107; // w8
  __int64 v108; // [xsp+8h] [xbp+8h]
  __int64 v109; // [xsp+18h] [xbp+18h]
  __int64 v110; // [xsp+28h] [xbp+28h]

  v109 = v65;
  v108 = v66;
  HIDWORD(a9) = -1;
  v67[13] = &STACK[0x3D4];
  v67[12] = &STACK[0x3E0];
  v67[11] = &STACK[0x3D0];
  v67[10] = &STACK[0x3DC];
  v67[9] = &STACK[0x3CC];
  v67[8] = &STACK[0x3D8];
  LODWORD(STACK[0x3E0]) = 0;
  v67[108] = 0;
  HIDWORD(a39) = 1;
  LODWORD(STACK[0x3D4]) = lv1_checksum_crypto_checksum_key1;
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  while ( 1 )
  {
    for ( LODWORD(STACK[0x30C]) = 2; ; LODWORD(STACK[0x30C]) = 1 )
    {
      v91 = STACK[0x30C];
      LODWORD(STACK[0x314]) = STACK[0x30C];
      v92 = v91 == 1 ? 2 : 1;
      if ( v92 != 1 )
        break;
      v67[58] = &STACK[0x428];
      v67[57] = &STACK[0x424];
      v67[56] = &STACK[0x420];
      v67[55] = &STACK[0x41C];
      v67[54] = &STACK[0x438];
      v67[53] = &STACK[0x430];
      v67[52] = &STACK[0x418];
      LOBYTE(STACK[0x312]) = v67[108] == 0;
    }
    v106 = STACK[0x312];
    LOBYTE(STACK[0x313]) = STACK[0x312];
    if ( (v106 & 1) != 0 )
    {
      v67[112] = 0;
      return (((&loc_468C38 ^ v67[112]) + 2 * (&loc_468C38 & v67[112])))(
               a1,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               v108,
               a11,
               v109,
               a13,
               a14,
               a15,
               a16,
               a17,
               a18,
               a19,
               a20,
               a21,
               a22,
               a23,
               a24,
               a25,
               a26,
               a27,
               a28,
               a29,
               a30,
               a31,
               a32,
               a33,
               a34,
               a35,
               a36,
               a37,
               a38,
               a39,
               a40,
               a41,
               a42,
               a43,
               a44,
               a45,
               a46,
               a47,
               a48,
               a49,
               a50,
               a51,
               a52,
               a53,
               a54,
               a55,
               a56,
               a57,
               a58,
               a59,
               a60,
               a61);
    }
    v93 = lv1_checksum_crypto_checksum_read_ranges_range_table[3 * *v67[58]];
    LODWORD(STACK[0x264]) = v93;
    v94 = v93 - *v67[57] - *v67[56];
    v95 = *v67[55];
    v96 = v94 - v95;
    v67[50] = v96;
    v67[75] = v96;
    v67[74] = lv1_checksum_crypto_checksum_read_ranges_range_table;
    LODWORD(STACK[0x2AC]) = v95;
    LODWORD(STACK[0x2A8]) = v95;
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = v95;
    *v67[54] = 2 * (v96 | lv1_checksum_crypto_checksum_read_ranges_range_table)
             - (v96 ^ lv1_checksum_crypto_checksum_read_ranges_range_table);
    v97 = lv1_checksum_crypto_checksum_read_ranges_range_table[3 * *v67[58] + 1];
    LODWORD(STACK[0x254]) = v97;
    v98 = (*v67[56] + LODWORD(STACK[0x264]) - v97);
    *v67[53] = v98;
    v99 = *v67[53];
    LODWORD(STACK[0x2B4]) = v98;
    LODWORD(STACK[0x2B0]) = v98;
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = -v98;
    v67[64] = v99;
    v67[63] = 0;
    v67[62] = v99;
    if ( v99 )
      LOBYTE(STACK[0x2D7]) = 1;
    else
      LOBYTE(STACK[0x2D7]) = 0;
    if ( (STACK[0x2D7] & 1) != 0 )
    {
      v100 = lv1_checksum_crypto_checksum_read_ranges_range_table[3 * *v67[58] + 2];
      LODWORD(STACK[0x250]) = v100;
      v101 = v100 - LODWORD(STACK[0x254]);
      v102 = *v67[55];
      LODWORD(STACK[0x2EC]) = v101;
      LODWORD(STACK[0x2E8]) = v102;
      *v67[52] = v101 - v102;
      *v67[57] = STACK[0x264];
      *v67[56] = STACK[0x254];
      v103 = 3;
      if ( LODWORD(STACK[0x454]) )
        v103 = 1;
      v67[70] = v103;
      v104 = ~v103;
      v105 = (&loc_468B7C & v104) - lv1_checksum_crypto_checksum_read_ranges_range_table;
      if ( (&loc_468B7C & v104) == 0 )
        v105 -= lv1_checksum_crypto_checksum_read_ranges_range_table;
      return ((lv1_checksum_crypto_checksum_read_ranges_range_table + v105))(
               a1,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               v108,
               a11,
               v109,
               a13,
               a14,
               a15,
               a16,
               a17,
               a18,
               a19,
               a20,
               a21,
               a22,
               a23,
               a24,
               a25,
               a26,
               a27,
               a28,
               a29,
               a30,
               a31,
               a32,
               a33,
               a34,
               a35,
               a36,
               a37,
               a38,
               a39,
               a40,
               a41,
               a42,
               a43,
               a44,
               a45,
               a46,
               a47,
               a48,
               a49,
               a50,
               a51,
               a52,
               a53,
               a54,
               a55,
               a56,
               a57,
               a58,
               a59,
               a60,
               a61);
    }
    LODWORD(STACK[0x2A4]) = 0;
    v107 = STACK[0x2A4];
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
    HIDWORD(a52) = v107;
    LODWORD(a52) = 0;
    HIDWORD(a51) = v107;
    if ( v107 )
    {
      BYTE3(a53) = 1;
      goto LABEL_7;
    }
    for ( HIDWORD(a53) = 1; ; HIDWORD(a53) = 2 )
    {
      HIDWORD(a54) = HIDWORD(a53);
      if ( HIDWORD(a53) + 1 >= 3 )
        break;
      BYTE3(a53) = 0;
LABEL_7:
      BYTE2(a54) = BYTE3(a53);
    }
    BYTE3(a54) = BYTE2(a54);
    if ( (a54 & 0x10000) == 0 )
    {
      *v67[11] = lv1_checksum_crypto_checksum_key2;
      *v67[9] = lv1_checksum_crypto_checksum_key3;
      if ( LODWORD(STACK[0x3E0]) != LODWORD(STACK[0x3D4]) )
        JUMPOUT(0x4680AC);
      v68 = 3;
      if ( LODWORD(STACK[0x3F0]) )
        v68 = 1;
      v110 = v68;
      v69 = ~v68;
      v70 = (&loc_46805C & v69) - 0x10000;
      if ( (&loc_46805C & v69) == 0 )
        v70 = (&loc_46805C & v69) - 0x20000;
      return ((v70 + 0x10000))(
               a1,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               v108,
               a11,
               v109,
               a13,
               v110,
               a15,
               a16,
               a17,
               a18,
               a19,
               a20,
               a21,
               a22,
               a23,
               a24,
               a25,
               a26,
               a27,
               a28,
               a29,
               a30,
               a31,
               a32,
               a33,
               a34,
               a35,
               a36,
               a37,
               a38,
               a39,
               a40,
               a41,
               a42,
               a43,
               a44,
               a45,
               a46,
               a47,
               a48,
               a49,
               a50,
               a51,
               a52,
               a53,
               a54,
               a55,
               a56,
               a57,
               a58,
               a59,
               a60,
               a61);
    }
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
    if ( HIDWORD(a39) )
    {
      HIDWORD(a39) = 0;
      *v67[8] = 0;
      *v67[10] = 0;
    }
    v78 = STACK[0x418];
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
    if ( v78 )
      break;
LABEL_36:
    v67[7] = 0;
    while ( v67[7] < v67[109] )
    {
      for ( LODWORD(a48) = 2; ; LODWORD(a48) = 1 )
      {
        LODWORD(a49) = a48;
        v75 = a48 == 1 ? 2 : 1;
        if ( v75 != 1 )
          break;
        BYTE6(a48) = (v67[7] + 4LL) <= v67[109];
      }
      HIBYTE(a48) = BYTE6(a48);
      if ( (a48 & 0x1000000000000LL) != 0 )
      {
        v72 = v67[110] + v67[7];
        v67[24] = v72;
        v73 = v72 & 3;
        v67[21] = v73;
        v67[28] = v73;
        v67[27] = 0;
        v67[26] = v73;
        LODWORD(a64) = 1;
        while ( a64 == 1 )
        {
          BYTE6(a64) = v73 != 0;
          LODWORD(a64) = 2;
        }
        if ( (a64 & 0x1000000000000LL) != 0 )
        {
          v74 = (v67[24] & 0xFFFFFFFFFFFFFFFCLL);
          v67[23] = v74;
          v67[22] = v74 + 1;
          HIDWORD(a59) = (*v74 >> (8 * a55)) + (v74[1] << (8 * (4 - a55)));
        }
        else
        {
          HIDWORD(a59) = *v67[24];
        }
        HIDWORD(a40) = HIDWORD(a59);
        *v67[12] += HIDWORD(a59);
        if ( (a41 & 3) == 0 )
          *v67[10] -= HIDWORD(a59);
      }
      else
      {
        LOBYTE(a40) = *(v67[110] + v67[7]);
        *v67[12] += a40;
        *v67[10] -= a40;
      }
      v76 = v67[7] + 1LL;
      v67[7] = v76;
      v77 = *v67[12];
      *v67[8] += v77 + *v67[10] - v76;
      HIDWORD(a49) = v77;
      if ( v77 * v77 )
      {
        LODWORD(a50) = 2 * v77;
      }
      else
      {
        a50 = 0;
        LODWORD(a51) = v77;
        secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = ~v77;
      }
      secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = a50;
    }
  }
  v79 = v67[109];
  v80 = LODWORD(STACK[0x418]);
  v67[37] = v67[110];
  v67[36] = v79;
  v67[34] = &STACK[0x458];
  for ( LODWORD(STACK[0x234]) = 2; ; LODWORD(STACK[0x234]) = 1 )
  {
    v81 = STACK[0x234];
    LODWORD(STACK[0x24C]) = STACK[0x234];
    v82 = v81 == 1 ? 2 : 1;
    if ( v82 != 1 )
      break;
    v67[46] = &lv1_checksum_crypto_checksum_get_orig_reloc_bytes_get_aslr_slide_aslr_slide_anchor
            - lv1_checksum_crypto_checksum_get_orig_reloc_bytes_get_aslr_slide_aslr_slide_anchor;
  }
  v83 = v67[46];
  v67[47] = v83;
  v67[33] = v83;
  if ( v67[36] == 4LL * v80 )
  {
    v85 = 3;
    if ( LODWORD(STACK[0x440]) )
      v85 = 1;
    v67[39] = v85;
    v86 = ~v85;
    v87 = (&loc_468880 & v86) - v80;
    if ( (&loc_468880 & v86) == 0 )
      v87 -= v80;
  }
  else
  {
    for ( v67[32] = 0; ; v67[32] += 8LL )
    {
      if ( v67[32] >= v67[36] )
      {
        v67[110] = v67[34];
        goto LABEL_36;
      }
      for ( LODWORD(STACK[0x228]) = 1; ; LODWORD(STACK[0x228]) = 2 )
      {
        v90 = STACK[0x228];
        LODWORD(STACK[0x230]) = STACK[0x228];
        if ( v90 != 1 )
          break;
        LOBYTE(STACK[0x22E]) = 0;
      }
      v84 = LOBYTE(STACK[0x22E]);
      LOBYTE(STACK[0x22F]) = v84;
      if ( v84 != 1 )
        break;
      *(v67[34] + v67[32]) = *(v67[37] + v67[32]) - a65;
    }
    v80 = v67[34];
    *(v80 + v67[32]) = *(v67[37] + v67[32]) - v67[33];
    v88 = 3;
    if ( LODWORD(STACK[0x444]) )
      v88 = 1;
    v67[42] = v88;
    v89 = ~v88;
    v87 = (&loc_4688D4 & v89) - v80;
    if ( (&loc_4688D4 & v89) == 0 )
      v87 -= v80;
  }
  return ((v87 + v80))(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           v108,
           a11,
           v109,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32,
           a33,
           a34,
           a35,
           a36,
           a37,
           a38,
           a39,
           a40,
           a41,
           a42,
           a43,
           a44,
           a45,
           a46,
           a47,
           a48,
           a49,
           a50,
           a51,
           a52,
           a53,
           a54,
           a55,
           a56,
           a57,
           a58,
           a59,
           a60,
           a61);
}
// 467FE0: positive sp value 8 has been found
// 4680A8: control flows out of bounds to 4680AC
// 46890C: conditional instruction was optimized away because %0x1CC.4==8
// 467FE0: variable 'v65' is possibly undefined
// 467FE4: variable 'v66' is possibly undefined
// 468424: variable 'v67' is possibly undefined
// 467FDC: too many input arguments, some ignored
// DA6FF0: using guessed type __int16 str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17829[11];
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// DC3838: using guessed type int lv1_checksum_crypto_checksum_key2;
// DE38D0: using guessed type _DWORD lv1_checksum_crypto_checksum_read_ranges_range_table[2835];
// DFB328: using guessed type int lv1_checksum_crypto_checksum_key3;
// E1DBE0: using guessed type _UNKNOWN *lv1_checksum_crypto_checksum_get_orig_reloc_bytes_get_aslr_slide_aslr_slide_anchor;
// F7BF64: using guessed type int lv1_checksum_crypto_checksum_key1;
