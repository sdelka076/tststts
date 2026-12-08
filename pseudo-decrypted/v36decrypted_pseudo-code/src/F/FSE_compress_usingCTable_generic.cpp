//
// Group: FSE_compress_usingCTable_generic
// Total functions: 1
//

//----- (0000000000B8A654) ----------------------------------------------------
size_t __fastcall _FSE_compress_usingCTable_generic(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        const FSE_CTable *ct,
        const unsigned int fast)
{
  __int64 v7; // x13
  const FSE_CTable *v8; // x4
  __int64 v9; // x9
  unsigned int v10; // t1
  __int64 *v11; // x8
  __int64 v12; // x11
  const FSE_CTable *v13; // x11
  unsigned __int64 v14; // x13
  unsigned __int8 *v15; // x10
  __int64 v16; // x14
  __int64 v17; // x12
  const FSE_CTable *v18; // x12
  unsigned __int64 v19; // x16
  int v20; // w17
  unsigned __int64 v21; // x15
  __int64 *v22; // x14
  unsigned __int64 v23; // x14
  __int64 v24; // x13
  __int64 v25; // x11
  unsigned __int64 v26; // x6
  unsigned __int64 v27; // x1
  char v28; // w16
  int v29; // t1
  const FSE_CTable *v30; // x1
  FSE_CTable v31; // w7
  const FSE_CTable *v32; // x6
  FSE_CTable v33; // w19
  unsigned __int64 v34; // x1
  unsigned __int64 v35; // x6
  __int64 v36; // x20
  unsigned __int64 v37; // x19
  __int64 v38; // x3
  unsigned int v39; // w1
  unsigned __int64 v40; // x16
  char v41; // w1
  int v42; // t1
  char v43; // w6
  const FSE_CTable *v44; // x3
  const FSE_CTable *v45; // x7
  const FSE_CTable *v46; // x19
  FSE_CTable v47; // w22
  FSE_CTable v48; // w23
  const FSE_CTable *v49; // x20
  unsigned __int64 v50; // x7
  unsigned __int64 v51; // x19
  int v52; // w17
  __int64 v53; // x27
  unsigned __int64 v54; // x22
  FSE_CTable v55; // w21
  unsigned __int64 v56; // x23
  __int64 v57; // x15
  unsigned __int64 v58; // x13
  unsigned __int64 v59; // x16
  unsigned __int64 v60; // x17
  __int64 v61; // x7
  unsigned __int64 v62; // x3
  int v63; // w6
  __int64 v64; // x16
  unsigned __int64 v65; // x15
  unsigned int v66; // w17
  __int64 *v67; // x20
  __int64 v68; // x16
  unsigned __int64 v69; // x3
  char v70; // w21
  bool v71; // zf
  unsigned __int64 v72; // x16
  __int64 v73; // x10
  __int64 v74; // x11
  __int64 v75; // x10
  __int64 v76; // x13
  unsigned __int64 v77; // x15
  __int64 v78; // x10
  __int64 *v79; // x13
  unsigned __int64 v80; // x11
  int v81; // w14
  unsigned __int64 v82; // x11
  __int64 v83; // x16
  unsigned int v84; // w9
  __int64 *v85; // x14
  unsigned __int64 v86; // x11
  unsigned __int64 v87; // x11
  __int64 *v88; // x10

  if ( srcSize < 3 )
    return 0;
  if ( dstSize < 9 )
    return 0;
  v7 = *(src + srcSize - 1);
  v10 = *ct;
  v8 = ct + 1;
  v9 = v10;
  v11 = (dst + dstSize - 8);
  v12 = 1;
  if ( (srcSize & 1) != 0 )
  {
    if ( v9 )
      v12 = 1 << (v9 - 1);
    v18 = &v8[v12];
    v23 = *(v8
          + ((((v18[2 * v7 + 1] + 0x8000) & 0xFFFF0000) - v18[2 * v7 + 1]) >> ((v18[2 * v7 + 1] + 0x8000) >> 16))
          + v18[2 * v7]);
    v25 = 1;
    if ( v9 )
      v25 = 1 << (v9 - 1);
    v13 = &v8[v25];
    v24 = *(src + srcSize - 2);
    v14 = *(v8
          + ((((v13[2 * v24 + 1] + 0x8000) & 0xFFFF0000) - v13[2 * v24 + 1]) >> ((v13[2 * v24 + 1] + 0x8000) >> 16))
          + v13[2 * v24]);
    v15 = src + srcSize - 3;
    v26 = v18[2 * *v15 + 1] + v23;
    v21 = *(v8 + (v23 >> SBYTE2(v26)) + v18[2 * *v15]);
    v27 = BIT_mask_2[v26 >> 16] & v23;
    v22 = (dst + (v26 >> 19));
    *dst = v27;
    if ( fast )
    {
      v20 = BYTE2(v26) & 7;
      v28 = BYTE2(v26) & 0xF8;
    }
    else
    {
      v20 = BYTE2(v26) & 7;
      v28 = BYTE2(v26) & 0xF8;
      if ( v22 > v11 )
        v22 = v11;
    }
    v19 = v27 >> v28;
  }
  else
  {
    if ( v9 )
      v12 = 1 << (v9 - 1);
    v13 = &v8[v12];
    v14 = *(v8
          + ((((v13[2 * v7 + 1] + 0x8000) & 0xFFFF0000) - v13[2 * v7 + 1]) >> ((v13[2 * v7 + 1] + 0x8000) >> 16))
          + v13[2 * v7]);
    v15 = src + srcSize - 2;
    v17 = 1;
    if ( v9 )
      v17 = 1 << (v9 - 1);
    v18 = &v8[v17];
    v19 = 0;
    v20 = 0;
    v16 = *(src + srcSize - 2);
    v21 = *(v8
          + ((((v18[2 * v16 + 1] + 0x8000) & 0xFFFF0000) - v18[2 * v16 + 1]) >> ((v18[2 * v16 + 1] + 0x8000) >> 16))
          + v18[2 * v16]);
    v22 = dst;
  }
  if ( (srcSize & 2) == 0 )
  {
    v29 = *(v15 - 2);
    v15 -= 2;
    v30 = &v18[2 * v29];
    v31 = *v30;
    v32 = &v13[2 * v15[1]];
    v33 = *v32;
    v34 = (v21 + v30[1]) >> 16;
    v35 = (v14 + v32[1]) >> 16;
    v36 = v21 & BIT_mask_2[v34];
    v37 = (v14 >> v35) + v33;
    v38 = v14 & BIT_mask_2[v35];
    LODWORD(v35) = v20 + v35;
    v21 = *(v8 + (v21 >> v34) + v31);
    v14 = *(v8 + v37);
    v39 = v35 + v34;
    v40 = (v38 << v20) | v19 | (v36 << v35);
    *v22 = v40;
    v22 = (v22 + (v39 >> 3));
    if ( fast )
    {
      v20 = v39 & 7;
      v41 = v39 & 0xF8;
    }
    else
    {
      v20 = v39 & 7;
      v41 = v39 & 0xF8;
      if ( v22 > v11 )
        v22 = v11;
    }
    v19 = v40 >> v41;
  }
  for ( ; v15 > src; v19 = v72 >> v70 )
  {
    v42 = *(v15 - 4);
    v15 -= 4;
    v43 = v20;
    v44 = &v18[2 * v42];
    v45 = &v13[2 * v15[3]];
    v46 = &v18[2 * v15[2]];
    v47 = *v45;
    v48 = *v46;
    v49 = &v13[2 * v15[1]];
    v50 = (v14 + v45[1]) >> 16;
    v51 = (v21 + v46[1]) >> 16;
    v52 = v20 + v50;
    v53 = BIT_mask_2[v51];
    v54 = *(v8 + (v14 >> v50) + v47);
    v55 = *v44;
    v56 = *(v8 + (v21 >> v51) + v48);
    LODWORD(v51) = v52 + v51;
    v57 = (v21 & v53) << v52;
    v58 = ((v14 & BIT_mask_2[v50]) << v43) | v19;
    v59 = (v49[1] + v54) >> 16;
    v60 = (v44[1] + v56) >> 16;
    v61 = BIT_mask_2[v59];
    v62 = v58 | v57;
    v63 = v51 + v59;
    v64 = BIT_mask_2[v60];
    v65 = v56 >> v60;
    v66 = v63 + v60;
    v14 = *(v8 + (v54 >> ((v49[1] + v54) >> 16)) + *v49);
    v21 = *(v8 + v65 + v55);
    v67 = (v22 + (v66 >> 3));
    v68 = (v64 & v56) << v63;
    v69 = v62 | ((v61 & v54) << v51);
    v70 = v66 & 0xF8;
    v71 = v67 > v11 && fast == 0;
    v72 = v69 | v68;
    v20 = v66 & 7;
    *v22 = v72;
    if ( v71 )
      v22 = v11;
    else
      v22 = v67;
  }
  v73 = BIT_mask_2[v9];
  v74 = v14 & v73;
  v75 = v21 & v73;
  v76 = (v20 + v9) & 7LL;
  v77 = v76 + v9;
  v78 = v75 << v76;
  v79 = (v22 + ((v20 + v9) >> 3));
  v80 = (v74 << v20) | v19;
  *v22 = v80;
  v81 = v77 & 7;
  v82 = v80 >> ((v20 + v9) & 0xF8);
  if ( v79 > v11 )
    v79 = v11;
  v83 = 1LL << v81;
  v84 = v81 + 1;
  v85 = (v79 + (v77 >> 3));
  v86 = v78 | v82;
  *v79 = v86;
  v87 = v86 >> (v77 & 0xF8);
  if ( v85 > v11 )
    v85 = v11;
  *v85 = v87 | v83;
  v88 = (v85 + (v84 >> 3));
  if ( v11 <= v88 )
    return 0;
  else
    return v88 + ((v84 & 7) != 0) - dst;
}
