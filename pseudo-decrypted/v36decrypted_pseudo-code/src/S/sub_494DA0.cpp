//
// Group: sub_494DA0
// Total functions: 1
//

//----- (0000000000494DA0) ----------------------------------------------------
__int64 __fastcall _sub_494DA0(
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
        __int64 a44)
{
  char v44; // w8
  int v45; // w8
  int v46; // w8
  int v48; // w8
  int v49; // w9
  int v50; // w10
  unsigned __int64 v51; // x8
  int v52; // w10
  int v53; // w8
  char v54; // w8
  int v55; // w8
  int v56; // w8
  unsigned __int64 v57; // x8
  char v58; // w8
  int v59; // w8
  int v60; // w8

  LODWORD(STACK[0x2F0]) = 0;
  STACK[0x320] = 0;
  HIDWORD(a35) = 1;
  LODWORD(STACK[0x2E4]) = titan_lv1_checksum_bitcode_checksum_key1;
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  for ( LODWORD(STACK[0x288]) = 3; ; LODWORD(STACK[0x288]) = 4 )
  {
    v53 = STACK[0x288];
    LODWORD(STACK[0x290]) = STACK[0x288];
    if ( v53 - 1 > 2 )
      break;
    STACK[0x278] = &STACK[0x320];
    STACK[0x270] = &STACK[0x31C];
    STACK[0x268] = &STACK[0x318];
    STACK[0x260] = &STACK[0x314];
    STACK[0x258] = &STACK[0x330];
    STACK[0x250] = &STACK[0x328];
    STACK[0x248] = &STACK[0x310];
    LOBYTE(STACK[0x28E]) = STACK[0x320] == 0;
  }
  v54 = STACK[0x28E];
  LOBYTE(STACK[0x28F]) = STACK[0x28E];
  if ( (v54 & 1) != 0 )
  {
    *STACK[0x270] = titan_lv1_checksum_bitcode_checksum_read_ranges_range_table[3 * *STACK[0x278]];
    *STACK[0x268] = titan_lv1_checksum_bitcode_checksum_read_ranges_range_table[3 * *STACK[0x278] + 1];
    *STACK[0x260] = titan_lv1_checksum_bitcode_checksum_read_ranges_range_table[3 * (*STACK[0x278])++ + 2];
  }
  LODWORD(STACK[0x2AC]) = 3;
  v45 = STACK[0x2AC];
  LODWORD(STACK[0x2C4]) = STACK[0x2AC];
  if ( v45 - 1 >= 3 )
  {
    v44 = STACK[0x2C2];
    LOBYTE(STACK[0x2C3]) = STACK[0x2C2];
    if ( (v44 & 1) == 0 )
    {
      for ( LODWORD(STACK[0x284]) = 0; ; LODWORD(STACK[0x284]) = 1 )
      {
        for ( LODWORD(STACK[0x2D0]) = 3; ; LODWORD(STACK[0x2D0]) = 4 )
        {
          v46 = STACK[0x2D0];
          LODWORD(STACK[0x2D8]) = STACK[0x2D0];
          if ( v46 - 1 >= 3 )
            break;
          LODWORD(STACK[0x2A0]) = STACK[0x284];
          LODWORD(STACK[0x29C]) = 4;
LABEL_18:
          v55 = STACK[0x29C];
          LODWORD(STACK[0x2A8]) = STACK[0x29C];
          LOBYTE(STACK[0x2D6]) = v55 - 1 < 3;
        }
        v58 = STACK[0x2D6];
        LOBYTE(STACK[0x2D7]) = STACK[0x2D6];
        if ( (v58 & 1) == 0 )
        {
          v59 = STACK[0x2A0];
          LODWORD(STACK[0x2A4]) = STACK[0x2A0];
          secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
          if ( !v59 )
          {
            LODWORD(STACK[0x2E0]) = titan_lv1_checksum_bitcode_checksum_key2;
            v60 = titan_lv1_checksum_bitcode_checksum_key3;
            LODWORD(STACK[0x2DC]) = titan_lv1_checksum_bitcode_checksum_key3;
            secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = (v60 << 16) | (v60 >> 16);
            JUMPOUT(0x494904);
          }
          JUMPOUT(0x495124);
        }
        *STACK[0x260] = STACK[0x230];
        ++*STACK[0x278];
      }
    }
    v48 = titan_lv1_checksum_bitcode_checksum_read_ranges_range_table[3 * *STACK[0x278] + 2];
    LODWORD(STACK[0x230]) = v48;
    v49 = STACK[0x234];
    v50 = *STACK[0x260];
    *STACK[0x248] = v48 - LODWORD(STACK[0x234]) - v50;
    *STACK[0x270] = STACK[0x244];
    *STACK[0x268] = STACK[0x234];
    LODWORD(STACK[0x298]) = v49;
    LODWORD(STACK[0x294]) = v50;
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = ~(v49 | v50) + (v49 & v50);
    LODWORD(STACK[0x29C]) = 3;
    goto LABEL_18;
  }
  v56 = titan_lv1_checksum_bitcode_checksum_read_ranges_range_table[3 * *STACK[0x278]];
  LODWORD(STACK[0x244]) = v56;
  v57 = v56 - *STACK[0x270] - *STACK[0x268] - *STACK[0x260];
  STACK[0x238] = v57;
  STACK[0x2B0] = titan_lv1_checksum_bitcode_checksum_read_ranges_range_table + v57;
  v51 = STACK[0x2B0];
  STACK[0x2B8] = STACK[0x2B0];
  *STACK[0x258] = v51;
  LODWORD(STACK[0x234]) = titan_lv1_checksum_bitcode_checksum_read_ranges_range_table[3 * *STACK[0x278] + 1];
  v52 = STACK[0x244];
  LODWORD(STACK[0x2CC]) = *STACK[0x268];
  LODWORD(STACK[0x2C8]) = v52;
  STACK[0x360] = 0;
  return (((&loc_49546C ^ STACK[0x360]) + 2 * (&loc_49546C & STACK[0x360])))(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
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
           &STACK[0x2E8],
           &STACK[0x2DC],
           &STACK[0x2EC],
           &STACK[0x2E0],
           &STACK[0x2F0],
           &STACK[0x2E4],
           a44);
}
// 495120: control flows out of bounds to 495124
// 495774: control flows out of bounds to 494904
// 4952C8: conditional instruction was optimized away because %arg_D4.4==1
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// DACB60: using guessed type int titan_lv1_checksum_bitcode_checksum_key3;
// DF2314: using guessed type int titan_lv1_checksum_bitcode_checksum_key1;
// DF6B30: using guessed type int titan_lv1_checksum_bitcode_checksum_key2;
// 1088118: using guessed type _DWORD titan_lv1_checksum_bitcode_checksum_read_ranges_range_table[352002];
