//
// Group: sub_6326DC
// Total functions: 1
//

//----- (00000000006326DC) ----------------------------------------------------
__int64 __fastcall _sub_6326DC(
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
        __int64 a18)
{
  int v18; // w8
  char v19; // w8
  int v20; // w8
  char v21; // w8
  __int64 v22; // x10
  int v23; // w8
  int v24; // w8
  char v25; // w8
  unsigned __int64 v26; // x9
  int v27; // w10
  int v29; // w8
  unsigned __int64 v30; // x8
  int v31; // w8
  unsigned __int64 v32; // x8
  int v33; // w9
  __int64 v34; // x10
  __int64 v35; // x8
  int v36; // w8
  int v37; // w8
  int v38; // w8
  __int64 v39; // x8
  __int64 v40; // x8
  unsigned __int64 v41; // x9
  int v42; // w8
  int v43; // w9
  char v44; // w8
  int v45; // w8
  unsigned __int64 v46; // x8
  int v47; // w11
  int v48; // w8
  _DWORD *v49; // x9
  char v50; // w8
  int v51; // w8
  int v52; // w8
  int v53; // w8
  int *v54; // x9
  int v55; // w11
  unsigned int v56; // w8
  int v57; // w10
  __int64 v58; // x8
  __int64 v59; // x8
  char v60; // w8
  int v61; // w8

  while ( 2 )
  {
    STACK[0x3D0] = &a12 + 4;
    STACK[0x3C8] = &a14;
    STACK[0x3C0] = &a12;
    STACK[0x3B8] = &a13 + 4;
    STACK[0x3B0] = &a11 + 4;
    STACK[0x3A8] = &a13;
    LODWORD(a14) = 0;
    STACK[0x388] = 0;
    LODWORD(STACK[0x370]) = 1;
    HIDWORD(a12) = lv1_prevent_bad_randomness_checksum_key1;
    do
    {
      STACK[0x4C0] = &STACK[0x388];
      STACK[0x4B8] = &STACK[0x380];
      STACK[0x4B0] = &STACK[0x37C];
      STACK[0x4A8] = &STACK[0x378];
      STACK[0x4A0] = &STACK[0x3A0];
      STACK[0x498] = &STACK[0x398];
      STACK[0x490] = &STACK[0x36C];
      v32 = STACK[0x388];
      STACK[0x4F0] = STACK[0x388];
      STACK[0x4E8] = 0;
      STACK[0x4E0] = v32;
      if ( v32 )
      {
        LODWORD(STACK[0x500]) = 1;
LABEL_43:
        v36 = STACK[0x500];
        LODWORD(STACK[0x508]) = STACK[0x500];
        LOBYTE(STACK[0x512]) = v36 == 1;
        LODWORD(STACK[0x50C]) = 1;
        goto LABEL_44;
      }
      for ( LOBYTE(STACK[0x4FF]) = 1; ; LOBYTE(STACK[0x4FF]) = 0 )
      {
        LODWORD(STACK[0x50C]) = 2;
LABEL_44:
        v37 = STACK[0x50C];
        LODWORD(STACK[0x514]) = STACK[0x50C];
        if ( v37 == 1 )
          v38 = 2;
        else
          v38 = 1;
        if ( v38 == 1 )
        {
          LOBYTE(STACK[0x506]) = STACK[0x4FF];
          LODWORD(STACK[0x500]) = 2;
          goto LABEL_43;
        }
        v44 = STACK[0x512];
        LOBYTE(STACK[0x513]) = STACK[0x512];
        if ( (v44 & 1) == 0 )
          break;
      }
      v50 = STACK[0x506];
      LOBYTE(STACK[0x507]) = STACK[0x506];
      if ( (v50 & 1) != 0 )
      {
        v47 = lv1_prevent_bad_randomness_checksum_read_ranges_range_table[3 * *STACK[0x4C0]];
        *STACK[0x4B8] = v47;
        *STACK[0x4B0] = lv1_prevent_bad_randomness_checksum_read_ranges_range_table[3 * *STACK[0x4C0] + 1];
        v48 = lv1_prevent_bad_randomness_checksum_read_ranges_range_table[3 * *STACK[0x4C0] + 2];
        v49 = STACK[0x4A8];
        LODWORD(STACK[0x4D4]) = v47;
        LODWORD(STACK[0x4D0]) = (v47 << 16) | (v47 >> 16);
        secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = (v47 << 16) | (v47 >> 16);
        *v49 = v48;
        ++*STACK[0x4C0];
        secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
      }
      v45 = lv1_prevent_bad_randomness_checksum_read_ranges_range_table[3 * *STACK[0x4C0]];
      LODWORD(STACK[0x48C]) = v45;
      v46 = v45 - *STACK[0x4B8] - *STACK[0x4B0] - *STACK[0x4A8];
      STACK[0x480] = v46;
      *STACK[0x4A0] = lv1_prevent_bad_randomness_checksum_read_ranges_range_table + v46;
      v33 = lv1_prevent_bad_randomness_checksum_read_ranges_range_table[3 * *STACK[0x4C0] + 1];
      LODWORD(STACK[0x47C]) = v33;
      v34 = (*STACK[0x4B0] + LODWORD(STACK[0x48C]) - v33);
      *STACK[0x498] = v34;
      v35 = *STACK[0x498];
      LODWORD(STACK[0x4DC]) = v33;
      LODWORD(STACK[0x4D8]) = v34;
      secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = ~(v33 | v34) + (v33 & v34);
      if ( v35 )
      {
        v42 = lv1_prevent_bad_randomness_checksum_read_ranges_range_table[3 * *STACK[0x4C0] + 2];
        LODWORD(STACK[0x478]) = v42;
        v43 = STACK[0x47C];
        LODWORD(STACK[0x51C]) = v42;
        LODWORD(STACK[0x518]) = v43;
        v22 = v42 & ~v43;
        *STACK[0x490] = v22 - (v43 & ~v42) - *STACK[0x4A8];
        *STACK[0x4B8] = STACK[0x48C];
        *STACK[0x4B0] = STACK[0x47C];
        v39 = 3;
        if ( LODWORD(STACK[0x52C]) )
          v39 = 1;
        STACK[0x530] = v39;
        v40 = ~v39;
        v41 = (&loc_632CBC & v40) - v22;
        if ( (&loc_632CBC & v40) == 0 )
          v41 -= v22;
        return ((v41 + v22))(a1, a2, a3, a4, a5, a6, a7, a8, a9);
      }
      LODWORD(STACK[0x4CC]) = 0;
      v51 = STACK[0x4CC];
      v22 = 0x10000;
      secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
      LOBYTE(STACK[0x406]) = v51 != 0;
      LODWORD(STACK[0x400]) = 4;
LABEL_24:
      v23 = STACK[0x400];
      LODWORD(STACK[0x408]) = STACK[0x400];
    }
    while ( v23 - 1 < 3 );
    v25 = STACK[0x406];
    LOBYTE(STACK[0x407]) = STACK[0x406];
    if ( (v25 & 1) == 0 )
    {
      for ( LODWORD(STACK[0x3E0]) = 1; ; LODWORD(STACK[0x3E0]) = 2 )
      {
        v29 = STACK[0x3E0];
        LODWORD(STACK[0x3E4]) = STACK[0x3E0];
        if ( v29 != 1 )
          break;
        *STACK[0x3C0] = lv1_prevent_bad_randomness_checksum_key2;
        *STACK[0x3B0] = lv1_prevent_bad_randomness_checksum_key3;
      }
      BYTE6(a17) = a14 != HIDWORD(a12);
      for ( LODWORD(a17) = 2; ; LODWORD(a17) = 1 )
      {
        LODWORD(a18) = a17;
        if ( a17 + 1 < 3 )
          break;
        HIBYTE(a17) = BYTE6(a17);
        if ( (a17 & 0x1000000000000LL) != 0 )
          goto LABEL_84;
        for ( HIDWORD(a14) = 2; ; HIDWORD(a14) = 1 )
        {
          HIDWORD(a15) = HIDWORD(a14);
          v18 = HIDWORD(a14) == 1 ? 2 : 1;
          if ( v18 != 1 )
            break;
          BYTE2(a15) = HIDWORD(a13) == a12;
        }
        BYTE3(a15) = BYTE2(a15);
        if ( (a15 & 0x10000) == 0 || HIDWORD(a11) == a13 )
        {
LABEL_84:
          a16 = 0;
          JUMPOUT(0x6336B8);
        }
      }
      continue;
    }
    break;
  }
  if ( LODWORD(STACK[0x370]) )
  {
    LODWORD(STACK[0x3E8]) = 1;
    goto LABEL_67;
  }
  while ( 1 )
  {
    LOBYTE(STACK[0x3EE]) = LODWORD(STACK[0x36C]) != 0;
    LODWORD(STACK[0x3E8]) = 2;
LABEL_67:
    v52 = STACK[0x3E8];
    LODWORD(STACK[0x3F0]) = STACK[0x3E8];
    if ( v52 != 1 )
      break;
    LODWORD(STACK[0x370]) = 0;
    *STACK[0x3A8] = 0;
    *STACK[0x3B8] = 0;
  }
  v21 = STACK[0x3EE];
  LOBYTE(STACK[0x3EF]) = STACK[0x3EE];
  if ( (v21 & 1) != 0 )
  {
    v26 = STACK[0x398];
    v27 = STACK[0x36C];
    STACK[0x438] = STACK[0x3A0];
    STACK[0x430] = v26;
    LODWORD(STACK[0x42C]) = v27;
    STACK[0x420] = &a18 + 4;
    STACK[0x470] = 0;
    return ((((&off_63293C + &byte_4) ^ STACK[0x470]) + 2 * ((&off_63293C + &byte_4) & STACK[0x470])))(
             a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9);
  }
  STACK[0x390] = 0;
  while ( 1 )
  {
    if ( STACK[0x390] >= STACK[0x398] )
    {
      LODWORD(STACK[0x400]) = 3;
      goto LABEL_24;
    }
    if ( STACK[0x390] + 4 > STACK[0x398] )
    {
      v20 = *(STACK[0x3A0] + STACK[0x390]);
      LOBYTE(STACK[0x374]) = v20;
      *STACK[0x3C8] += v20;
      v22 = *STACK[0x3B8];
      *STACK[0x3B8] = v22 - LOBYTE(STACK[0x374]);
      goto LABEL_22;
    }
    LODWORD(STACK[0x574]) = 1;
    v53 = STACK[0x574];
    LODWORD(STACK[0x57C]) = STACK[0x574];
    if ( v53 == 1 )
    {
      STACK[0x568] = 0;
      return ((((&off_633008 + &byte_4) ^ STACK[0x568]) + 2 * ((&off_633008 + &byte_4) & STACK[0x568])))(
               a1,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9);
    }
    v60 = STACK[0x57A];
    LOBYTE(STACK[0x57B]) = STACK[0x57A];
    if ( (v60 & 1) == 0 )
      break;
    v54 = (STACK[0x558] & 0xFFFFFFFFFFFFFFFCLL);
    STACK[0x550] = v54;
    STACK[0x548] = (v54 + 1);
    v55 = *v54;
    v56 = *v54 >> (8 * LOBYTE(STACK[0x540]));
    LODWORD(v54) = v54[1];
    v57 = 8 * (4 - LODWORD(STACK[0x540]));
    LODWORD(STACK[0x570]) = v55;
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 2 * v55;
    LODWORD(STACK[0x564]) = v56 + (v54 << v57);
    v61 = STACK[0x564];
    LODWORD(STACK[0x384]) = STACK[0x564];
    v22 = *STACK[0x3C8];
    *STACK[0x3C8] = v22 + v61;
    if ( (STACK[0x390] & 3) != 0 )
      goto LABEL_22;
    for ( LODWORD(STACK[0x3D8]) = 1; ; LODWORD(STACK[0x3D8]) = 2 )
    {
      v31 = STACK[0x3D8];
      LODWORD(STACK[0x3DC]) = STACK[0x3D8];
      LOBYTE(STACK[0x3FA]) = v31 + 1 < 3;
      LODWORD(STACK[0x3F4]) = 4;
LABEL_26:
      v24 = STACK[0x3F4];
      LODWORD(STACK[0x3FC]) = STACK[0x3F4];
      if ( v24 - 1 >= 3 )
        break;
      v30 = STACK[0x390] + 1;
      STACK[0x390] = v30;
      v22 = *STACK[0x3A8];
      *STACK[0x3A8] = v22 + *STACK[0x3C8] + *STACK[0x3B8] - v30;
    }
    v19 = STACK[0x3FA];
    LOBYTE(STACK[0x3FB]) = STACK[0x3FA];
    if ( (v19 & 1) != 0 )
    {
      v22 = *STACK[0x3B8];
      *STACK[0x3B8] = v22 - LODWORD(STACK[0x384]);
LABEL_22:
      LODWORD(STACK[0x3F4]) = 3;
      goto LABEL_26;
    }
  }
  v58 = 3;
  if ( LODWORD(STACK[0x58C]) )
    v58 = 1;
  STACK[0x590] = v58;
  v59 = ~v58;
  v41 = (&loc_632FB0 & v59) - v22;
  if ( (&loc_632FB0 & v59) == 0 )
    v41 -= v22;
  return ((v41 + v22))(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}
// 6336B4: control flows out of bounds to 6336B8
// 4: using guessed type char byte_4;
// 63293C: using guessed type _UNKNOWN *__ptr32 off_63293C;
// 633008: using guessed type _UNKNOWN *__ptr32 off_633008;
// D8B204: using guessed type int lv1_prevent_bad_randomness_checksum_key3;
// DA4B30: using guessed type int lv1_prevent_bad_randomness_checksum_key1;
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// E1A284: using guessed type int lv1_prevent_bad_randomness_checksum_key2;
// E1E3B8: using guessed type _DWORD lv1_prevent_bad_randomness_checksum_read_ranges_range_table[144];
