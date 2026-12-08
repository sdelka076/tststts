//
// Group: ZSTD_encodeSequences
// Total functions: 2
//

//----- (0000000000182D70) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_encodeSequences(
        unsigned __int64 *dst,
        size_t dstCapacity,
        const FSE_CTable *CTable_MatchLength,
        const BYTE *mlCodeTable,
        const FSE_CTable *CTable_OffsetBits,
        const BYTE *ofCodeTable,
        const FSE_CTable *CTable_LitLength,
        const BYTE *llCodeTable,
        const seqDef *sequences,
        size_t nbSeq,
        int longOffsets,
        int bmi2)
{
  return _ZSTD_encodeSequences(
           dst,
           dstCapacity,
           CTable_MatchLength,
           mlCodeTable,
           CTable_OffsetBits,
           ofCodeTable,
           CTable_LitLength,
           llCodeTable,
           sequences,
           nbSeq,
           longOffsets,
           bmi2);
}

//----- (0000000000B1301C) ----------------------------------------------------
size_t __fastcall _ZSTD_encodeSequences(
        unsigned __int64 *dst,
        size_t dstCapacity,
        const FSE_CTable *CTable_MatchLength,
        const BYTE *mlCodeTable,
        const FSE_CTable *CTable_OffsetBits,
        const BYTE *ofCodeTable,
        const FSE_CTable *CTable_LitLength,
        const BYTE *llCodeTable,
        const seqDef *sequences,
        size_t nbSeq,
        int longOffsets,
        int bmi2)
{
  const BYTE *v12; // x5
  size_t v14; // x17
  __int64 v15; // x15
  const FSE_CTable *v16; // x2
  char v17; // w9
  unsigned int v18; // t1
  __int64 v19; // x8
  __int64 v20; // x23
  unsigned __int64 v21; // x12
  const FSE_CTable *v22; // x4
  char v23; // w9
  unsigned int v24; // t1
  __int64 v25; // x8
  const FSE_CTable *v26; // x16
  __int64 v27; // x24
  unsigned __int64 v28; // x14
  const FSE_CTable *v29; // x6
  __int64 v30; // x9
  unsigned int v31; // t1
  char *v32; // x1
  __int64 v33; // x8
  const FSE_CTable *v34; // x20
  __int64 v35; // x28
  const seqDef *v36; // x8
  __int64 v37; // x29
  char *v38; // x15
  unsigned __int64 v39; // x1
  unsigned __int64 v40; // x24
  int v41; // w26
  unsigned __int64 offset; // x28
  int v43; // w27
  int v44; // w23
  char v45; // w29
  char *v46; // x30
  unsigned __int64 v47; // x9
  char v48; // w29
  unsigned __int64 v49; // x9
  unsigned __int64 *v50; // x8
  unsigned int v51; // w26
  unsigned __int64 v52; // x24
  unsigned __int64 v53; // x0
  char v54; // w23
  unsigned __int64 *v55; // x8
  unsigned __int64 *v56; // x23
  unsigned __int64 v57; // x27
  __int64 v58; // x28
  size_t v59; // x24
  const seqDef *v60; // x25
  __int64 v61; // x9
  const BYTE *v62; // x3
  __int64 v63; // x29
  const FSE_CTable *v64; // x30
  FSE_CTable v65; // w21
  const FSE_CTable *v66; // x0
  __int64 v67; // x8
  FSE_CTable v68; // w26
  unsigned __int64 v69; // x13
  signed int v70; // w11
  unsigned __int64 v71; // x0
  __int64 v72; // x7
  unsigned __int64 v73; // x22
  __int64 v74; // x8
  unsigned __int64 v75; // x10
  __int64 v76; // x30
  unsigned __int64 v77; // x5
  unsigned __int64 v78; // x0
  __int64 v79; // x21
  unsigned int v80; // w28
  unsigned __int64 v81; // x27
  unsigned int v82; // w0
  unsigned __int64 *v83; // x9
  char v84; // w10
  unsigned __int64 v85; // x9
  int v86; // w8
  bool v87; // cf
  unsigned __int64 v88; // x27
  unsigned int v89; // w28
  unsigned __int64 *v90; // x8
  char v91; // w9
  unsigned __int64 v92; // x8
  int v93; // w30
  int v94; // w29
  char v95; // w11
  unsigned __int64 *v96; // x13
  unsigned __int64 v97; // x9
  char v98; // w11
  unsigned __int64 v99; // x9
  char v100; // w10
  unsigned int v101; // w0
  unsigned __int64 v102; // x8
  unsigned __int64 v103; // x8
  __int64 v104; // x9
  unsigned __int64 *v105; // x13
  __int64 v106; // x14
  unsigned __int64 v107; // x16
  __int64 v108; // x9
  unsigned __int64 v109; // x17
  unsigned __int64 v110; // x10
  char v111; // w14
  unsigned __int64 *v112; // x16
  unsigned __int64 v113; // x0
  int v114; // w8
  char v115; // w1
  char *v116; // x17
  unsigned __int64 v117; // x9
  __int64 v118; // x12
  unsigned int v119; // w8
  unsigned __int64 v120; // x9
  __int64 v121; // x0
  __int64 *v122; // x11
  unsigned __int64 v123; // x10
  size_t result; // x0
  char *v125; // [xsp+0h] [xbp-A0h]
  __int64 v126; // [xsp+8h] [xbp-98h]
  __int64 v127; // [xsp+10h] [xbp-90h]
  __int64 v128; // [xsp+18h] [xbp-88h]
  const FSE_CTable *v129; // [xsp+20h] [xbp-80h]

  if ( dstCapacity < 9 )
    return -70;
  v12 = mlCodeTable;
  v14 = nbSeq - 1;
  v15 = mlCodeTable[nbSeq - 1];
  v18 = *CTable_MatchLength;
  v16 = CTable_MatchLength + 1;
  v17 = v18;
  v19 = 1;
  v128 = v18;
  if ( v18 )
    v19 = 1 << (v17 - 1);
  v129 = &v16[v19];
  v20 = ofCodeTable[v14];
  v21 = *(v16
        + ((((v129[2 * v15 + 1] + 0x8000) & 0xFFFF0000) - v129[2 * v15 + 1]) >> ((v129[2 * v15 + 1] + 0x8000) >> 16))
        + v129[2 * v15]);
  v24 = *CTable_OffsetBits;
  v22 = CTable_OffsetBits + 1;
  v23 = v24;
  v25 = 1;
  v127 = v24;
  if ( v24 )
    v25 = 1 << (v23 - 1);
  v26 = &v22[v25];
  v27 = llCodeTable[v14];
  v28 = *(v22
        + ((((v26[2 * v20 + 1] + 0x8000) & 0xFFFF0000) - v26[2 * v20 + 1]) >> ((v26[2 * v20 + 1] + 0x8000) >> 16))
        + v26[2 * v20]);
  v31 = *CTable_LitLength;
  v29 = CTable_LitLength + 1;
  v30 = v31;
  v32 = dst + dstCapacity;
  v33 = 1;
  if ( v31 )
    v33 = 1 << (v30 - 1);
  v34 = &v29[v33];
  v35 = LL_bits[v27];
  v36 = &sequences[v14];
  v37 = ML_bits[v15];
  v38 = v32 - 8;
  v39 = *(v29
        + ((((v34[2 * v27 + 1] + 0x8000) & 0xFFFF0000) - v34[2 * v27 + 1]) >> ((v34[2 * v27 + 1] + 0x8000) >> 16))
        + v34[2 * v27]);
  v40 = ((BIT_mask[v37] & v36->matchLength) << v35) | BIT_mask[v35] & v36->litLength;
  v41 = v37 + v35;
  v126 = v30;
  if ( longOffsets )
  {
    offset = v36->offset;
    if ( v20 >= 0x38 )
      v43 = 56;
    else
      v43 = ofCodeTable[v14];
    v44 = v20 - v43;
    if ( v44 )
    {
      v45 = v41 + v44;
      v46 = dst + ((v41 + v44) >> 3);
      v47 = (BIT_mask[v44] & offset) << v41;
      v41 = (v41 + v44) & 7;
      v48 = v45 & 0xF8;
      v49 = v47 | v40;
      if ( v46 <= v38 )
        v50 = v46;
      else
        v50 = v38;
      v40 = v49 >> v48;
      *dst = v49;
    }
    else
    {
      v50 = dst;
    }
    v53 = offset >> v44;
    v54 = v41;
    v51 = v41 + v43;
    v52 = ((BIT_mask[v43] & v53) << v54) | v40;
  }
  else
  {
    v51 = v41 + v20;
    v52 = ((BIT_mask[v20] & v36->offset) << (v37 + v35)) | v40;
    v50 = dst;
  }
  *v50 = v52;
  v55 = (v50 + (v51 >> 3));
  if ( v55 <= v38 )
    v56 = v55;
  else
    v56 = v38;
  v57 = v52 >> (v51 & 0xF8);
  v58 = v51 & 7;
  v59 = nbSeq - 2;
  v125 = dst;
  if ( nbSeq >= 2 )
  {
    v60 = &sequences[v59];
    do
    {
      v61 = v12[v59];
      v62 = v12;
      v63 = ofCodeTable[v59];
      v64 = &v129[2 * v61];
      v65 = *v64;
      v66 = &v26[2 * v63];
      v67 = llCodeTable[v59];
      v68 = *v66;
      v69 = (v21 + v64[1]) >> 16;
      v70 = v34[2 * v67];
      v71 = (v28 + v66[1]) >> 16;
      v72 = v21 & BIT_mask[v69];
      v73 = v39 + v34[2 * v67 + 1];
      v74 = LL_bits[v67];
      v73 >>= 16;
      v75 = (v28 >> v71) + v68;
      v76 = ML_bits[v61];
      v77 = (v21 >> v69) + v65;
      LODWORD(v61) = v58 + v71;
      v78 = (v28 & BIT_mask[v71]) << v58;
      v79 = v39 & BIT_mask[v73];
      v80 = v74 + v63 + v76;
      v28 = *(v22 + v75);
      v21 = *(v16 + v77);
      v39 = *(v29 + (v39 >> v73) + v70);
      LODWORD(v69) = v61 + v69;
      v81 = v78 | v57 | (v72 << v61) | (v79 << v69);
      v82 = v69 + v73;
      if ( v80 >= 0x1F )
      {
        v83 = (v56 + (v82 >> 3));
        v84 = v82 & 0xF8;
        *v56 = v81;
        v82 &= 7u;
        if ( v83 <= v38 )
          v56 = v83;
        else
          v56 = v38;
        v81 >>= v84;
      }
      v85 = BIT_mask[v74] & v60->litLength;
      v86 = v82 + v74;
      v87 = v80 >= 0x39;
      v88 = (v85 << v82) | v81 | ((BIT_mask[v76] & v60->matchLength) << v86);
      v89 = v86 + v76;
      if ( v87 )
      {
        v90 = (v56 + (v89 >> 3));
        v91 = v89 & 0xF8;
        *v56 = v88;
        v89 &= 7u;
        if ( v90 <= v38 )
          v56 = v90;
        else
          v56 = v38;
        v88 >>= v91;
      }
      v12 = v62;
      if ( longOffsets )
      {
        v92 = v60->offset;
        if ( v63 >= 0x38 )
          v93 = 56;
        else
          v93 = v63;
        v94 = v63 - v93;
        if ( v94 )
        {
          v95 = v89 + v94;
          v96 = (v56 + ((v89 + v94) >> 3));
          v97 = (BIT_mask[v94] & v92) << v89;
          v89 = (v89 + v94) & 7;
          v98 = v95 & 0xF8;
          v99 = v97 | v88;
          *v56 = v99;
          if ( v96 <= v38 )
            v56 = v96;
          else
            v56 = v38;
          v88 = v99 >> v98;
        }
        v100 = v89;
        v101 = v89 + v93;
        v102 = BIT_mask[v93] & (v92 >> v94);
      }
      else
      {
        v100 = v89;
        v101 = v89 + v63;
        v102 = BIT_mask[v63] & v60->offset;
      }
      v103 = (v102 << v100) | v88;
      *v56 = v103;
      v57 = v103 >> (v101 & 0xF8);
      --v59;
      v58 = v101 & 7;
      if ( v56 + (v101 >> 3) <= v38 )
        v56 = (v56 + (v101 >> 3));
      else
        v56 = v38;
      --v60;
    }
    while ( v59 < nbSeq );
  }
  v104 = v28 & BIT_mask[v127];
  v105 = (v56 + ((v58 + v128) >> 3));
  v106 = (v58 + v128) & 7;
  v107 = v106 + v127;
  if ( v105 > v38 )
    v105 = v38;
  v108 = v104 << v106;
  v109 = (v107 & 7) + v126;
  v110 = (v39 & BIT_mask[v126]) << (v107 & 7);
  v111 = v107 & 0xF8;
  v112 = (v105 + (v107 >> 3));
  v113 = ((v21 & BIT_mask[v128]) << v58) | v57;
  if ( v112 > v38 )
    v112 = v38;
  v114 = v109 & 7;
  v115 = v109 & 0xF8;
  v116 = v112 + (v109 >> 3);
  v117 = v108 | (v113 >> ((v58 + v128) & 0xF8));
  *v56 = v113;
  v118 = 1LL << v114;
  v119 = v114 + 1;
  *v105 = v117;
  v120 = v117 >> v111;
  v121 = v119 >> 3;
  v122 = (v116 <= v38 ? v116 : v38);
  v123 = v110 | v120;
  *v112 = v123;
  *v122 = (v123 >> v115) | v118;
  if ( v38 <= v122 + v121 )
    return -70;
  result = v122 + v121 + ((v119 & 7) != 0) - v125;
  if ( !result )
    return -70;
  return result;
}
