//
// Group: HUF_buildCTable_wksp
// Total functions: 2
//

//----- (0000000000182A20) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_buildCTable_wksp(
        HUF_CElt *tree,
        const unsigned int *count,
        U32 maxSymbolValue,
        U32 maxNbBits,
        void *workSpace,
        size_t wkspSize)
{
  return _HUF_buildCTable_wksp(tree, count, maxSymbolValue, maxNbBits, workSpace, wkspSize);
}

//----- (0000000000B8BBDC) ----------------------------------------------------
size_t __fastcall _HUF_buildCTable_wksp(
        HUF_CElt *tree,
        const unsigned int *count,
        U32 maxSymbolValue,
        U32 maxNbBits,
        void *workSpace,
        size_t wkspSize)
{
  __int64 v7; // x21
  U32 v8; // w25
  char *v12; // x26
  char *v13; // x27
  __int64 v14; // x24
  const unsigned int *v15; // x8
  __int64 v16; // x9
  int v17; // t1
  unsigned int v18; // w10
  int v19; // w8
  char *v20; // x10
  int v21; // w11
  __int64 v22; // x8
  unsigned int v23; // w9
  char *v24; // x10
  unsigned int v25; // w11
  unsigned int v26; // w12
  unsigned int v27; // w12
  unsigned int *v28; // x13
  char *v29; // x10
  int v30; // w10
  __int64 v31; // x11
  _WORD *v32; // x13
  int v33; // w15
  char *v34; // x16
  int v35; // w9
  int v36; // w8
  int v37; // w14
  unsigned __int64 v38; // x17
  unsigned __int64 v39; // x16
  _DWORD *v40; // x1
  unsigned __int64 v41; // x2
  char *v42; // x0
  unsigned __int64 v43; // x16
  _DWORD *v44; // x17
  _DWORD *v45; // x16
  int v46; // w0
  __int64 v47; // x17
  unsigned int v48; // w1
  unsigned int v49; // w2
  bool v50; // cf
  _BOOL4 v51; // w1
  int v52; // w2
  int v53; // w1
  unsigned int v54; // w3
  unsigned int v55; // w4
  char *v56; // x14
  bool v57; // cf
  int v58; // w3
  char *v59; // x3
  int v60; // w5
  __int64 v61; // x12
  _BYTE *v62; // x14
  unsigned int v63; // w9
  __int64 v64; // x12
  _BYTE *v65; // x14
  int v66; // w12
  __int64 v67; // x15
  U32 v68; // w14
  char v69; // w11
  int v70; // w13
  __int64 v71; // x17
  _BYTE *v72; // x17
  char v73; // w1
  U32 v74; // t1
  __int64 v75; // x12
  int v76; // w14
  int v77; // w10
  int v78; // w15
  signed int v79; // w11
  __int128 v80; // q0
  char *v81; // x15
  __int64 v82; // x13
  __int64 v83; // x14
  unsigned __int8 *v84; // x15
  U32 v85; // w17
  unsigned int v86; // w0
  unsigned int v87; // w15
  __int64 v88; // x15
  unsigned int *v89; // x17
  __int64 v90; // x16
  __int64 v91; // x17
  unsigned int v92; // w16
  __int64 v93; // x17
  int v94; // w15
  int v95; // w14
  unsigned __int8 *v96; // x15
  int v97; // t1
  char *v98; // x15
  __int64 v99; // x8
  unsigned __int8 *v100; // x9
  unsigned int v101; // t1
  __int16 v102; // w9
  __int64 i; // x8
  __int64 v104; // x13
  __int16 v105; // w14
  __int64 v106; // x8
  BYTE *v107; // x9
  __int64 v108; // x10
  __int64 v109; // x13
  __int64 v110; // x14
  BYTE v111; // w11
  BYTE v112; // t1
  __int64 v113; // x9
  BYTE *v114; // x8
  __int64 v115; // x10
  BYTE v116; // t1
  BYTE *p_nbBits; // x8
  __int64 v118; // x10
  __int16 v119; // w11
  _QWORD v120[3]; // [xsp+0h] [xbp-B0h] BYREF
  __int16 v121; // [xsp+18h] [xbp-98h]
  __int128 v122; // [xsp+20h] [xbp-90h] BYREF
  __int128 v123; // [xsp+30h] [xbp-80h]
  __int128 v124; // [xsp+40h] [xbp-70h]
  unsigned __int64 v125; // [xsp+50h] [xbp-60h]
  __int64 v126; // [xsp+58h] [xbp-58h]

  v126 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (workSpace & 3) != 0 )
    return -1;
  if ( wkspSize >> 8 < 0x11 )
    return -66;
  v7 = maxSymbolValue;
  if ( maxNbBits )
    v8 = maxNbBits;
  else
    v8 = 11;
  if ( maxSymbolValue > 0xFF )
    return -46;
  v12 = workSpace + 8;
  v13 = workSpace + 4096;
  v14 = maxSymbolValue + 1;
  __memset(workSpace, 0, 0x1100u);
  v15 = count;
  v16 = v14;
  do
  {
    v17 = *v15++;
    --v16;
    v18 = __clz(v17 + 1);
    ++*&v13[8 * (v18 ^ 0x1F)];
  }
  while ( v16 );
  v19 = *(workSpace + 1086);
  do
  {
    v20 = workSpace + v16;
    v21 = *(workSpace + v16 + 4336);
    v16 -= 8;
    v19 += v21;
    *(v20 + 1084) = v19;
    *(v20 + 1085) = v19;
  }
  while ( v16 != -248 );
  v22 = 0;
  do
  {
    v23 = count[v22];
    v24 = &v13[8 * (__clz(v23 + 1) ^ 0x1F) + 8];
    v26 = *v24;
    v25 = *(v24 + 1);
    *(v24 + 1) = v25 + 1;
    if ( v25 > v26 )
    {
      while ( 1 )
      {
        v27 = v25 - 1;
        v28 = &v12[8 * v25 - 8];
        if ( v23 <= *v28 )
          break;
        *&v12[8 * v25--] = *v28;
        if ( v27 <= *v24 )
          goto LABEL_20;
      }
    }
    v27 = v25;
LABEL_20:
    v29 = &v12[8 * v27];
    v29[6] = v22++;
    *v29 = v23;
  }
  while ( v22 != v14 );
  v30 = 0;
  v31 = v7 << 32;
  v32 = workSpace + 8 * v7 + 20;
  do
  {
    v33 = *(v32 - 3);
    --v30;
    v31 -= 0x100000000LL;
    v32 -= 4;
  }
  while ( !v33 );
  v34 = &v12[v31 >> 29];
  v35 = v30 + v7;
  v36 = v30 + v7 + 1;
  *(workSpace + 514) = *v34 + v33;
  *(v34 + 2) = 256;
  *v32 = 256;
  if ( v30 + v7 + 256 <= 256 )
  {
    *workSpace = 0x80000000;
    goto LABEL_49;
  }
  v37 = v7 - 1 + v30;
  v38 = (v7 + v30 + 257) - 257LL;
  if ( v38 < 2 )
  {
    v39 = 257;
LABEL_30:
    v42 = workSpace + 8 * v39;
    v43 = (v35 + 257) - v39;
    v44 = v42 + 8;
    do
    {
      --v43;
      *v44 = 0x40000000;
      v44 += 2;
    }
    while ( v43 );
    goto LABEL_32;
  }
  v40 = workSpace + 2072;
  v39 = (v38 & 0xFFFFFFFFFFFFFFFELL) + 257;
  v41 = ((v35 + 257) - 257LL) & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    *(v40 - 2) = 0x40000000;
    *v40 = 0x40000000;
    v40 += 4;
    v41 -= 2LL;
  }
  while ( v41 );
  if ( v38 != (v38 & 0xFFFFFFFFFFFFFFFELL) )
    goto LABEL_30;
LABEL_32:
  v45 = workSpace + 2064;
  v46 = 256;
  *workSpace = 0x80000000;
  v47 = 257;
  do
  {
    v48 = *&v12[8 * v37];
    v49 = *&v12[8 * v46];
    v50 = v48 >= v49;
    v51 = v48 < v49;
    if ( v50 )
      v52 = v46 + 1;
    else
      v52 = v46;
    v53 = v37 - v51;
    v54 = *&v12[8 * v52];
    v55 = *&v12[8 * v53];
    if ( v50 )
      v37 = v46;
    v56 = &v12[8 * v37];
    v57 = v55 >= v54;
    if ( v55 >= v54 )
      v58 = v52;
    else
      v58 = v53;
    v59 = &v12[8 * v58];
    v60 = !v57;
    *v45 = *v59 + *v56;
    v45 += 2;
    *(v59 + 2) = v47;
    *(v56 + 2) = v47++;
    if ( v57 )
      v46 = v52 + 1;
    else
      v46 = v52;
    v37 = v53 - v60;
  }
  while ( v35 + 257 != v47 );
LABEL_49:
  LODWORD(v61) = v35 + 255;
  v12[8 * v30 + 2055 + 8 * v7] = 0;
  if ( v35 + 255 >= 256 )
  {
    v61 = v61;
    v62 = workSpace + 8 * v35 + 2055;
    do
    {
      --v61;
      *v62 = v12[8 * *(v62 - 3) + 7] + 1;
      v62 -= 8;
    }
    while ( v61 > 255 );
  }
  v63 = v35 + 2;
  if ( (v36 & 0x80000000) == 0 )
  {
    v64 = v63;
    v65 = workSpace + 15;
    do
    {
      --v64;
      *v65 = v12[8 * *(v65 - 3) + 7] + 1;
      v65 += 8;
    }
    while ( v64 );
  }
  v66 = v12[8 * (v7 + v30 + 1) + 7];
  if ( v8 < v66 )
  {
    v67 = v31 + 0x100000000LL;
    v68 = v12[((v31 + 0x100000000LL) >> 29) + 7];
    v69 = v66 - v8;
    v70 = 0;
    if ( v8 < v68 )
    {
      v71 = (v7 + v30 + 1);
      v67 = v71 << 32;
      v72 = workSpace + 8 * v71 + 15;
      do
      {
        *v72 = v8;
        v73 = v66 - v68;
        v74 = *(v72 - 8);
        v72 -= 8;
        LOBYTE(v68) = v74;
        v70 += (1 << v69) + (-1 << v73);
        v67 -= 0x100000000LL;
      }
      while ( v8 < v74 );
    }
    v75 = v67 >> 32;
    v76 = HIDWORD(v67) + 1;
    do
    {
      v77 = v75;
      v78 = v12[8 * v75-- + 7];
      --v76;
    }
    while ( v8 == v78 );
    v79 = v70 >> v69;
    *&v80 = 0xF0F0F0F0F0F0F0F0LL;
    *(&v80 + 1) = 0xF0F0F0F0F0F0F0F0LL;
    v125 = 0xF0F0F0F0F0F0F0F0LL;
    v123 = v80;
    v124 = v80;
    v122 = v80;
    if ( (v77 & 0x80000000) == 0 )
    {
      v81 = workSpace + 8 * v76;
      v82 = v76;
      v83 = 1;
      v84 = (v81 + 15);
      v85 = v8;
      do
      {
        v86 = *v84;
        if ( v85 > v86 )
        {
          *(&v122 + v8 - v86) = v75 + v83;
          v85 = v86;
        }
        --v83;
        v84 -= 8;
      }
      while ( v82 + v83 > 0 );
    }
    if ( v79 >= 1 )
    {
      do
      {
        v87 = __clz(v79) ^ 0x1F;
        if ( v87 )
        {
          v88 = v87 + 1 - 1LL;
          while ( 1 )
          {
            v89 = &v122 + v88;
            v90 = v89[1];
            if ( v90 != -252645136 )
            {
              v91 = *v89;
              if ( v91 == -252645136 || *&v12[8 * v90] <= (2 * *&v12[8 * v91]) )
                break;
            }
            if ( v88-- <= 1 )
            {
              v92 = v88 + 1;
              goto LABEL_76;
            }
          }
          v92 = v88 + 1;
          if ( (v88 + 1) >= 0xD )
            goto LABEL_79;
        }
        else
        {
          v92 = 1;
        }
        do
        {
LABEL_76:
          if ( *(&v122 + v92) != -252645136 )
            break;
          ++v92;
        }
        while ( v92 < 0xD );
        LODWORD(v88) = v92 - 1;
LABEL_79:
        v93 = *(&v122 + v92);
        ++v12[8 * v93 + 7];
        if ( *(&v122 + v88) == -252645136 )
          *(&v122 + v88) = v93;
        v79 -= 1 << v88;
        v94 = -252645136;
        if ( v93 )
        {
          v94 = v93 - 1;
          *(&v122 + v92) = v93 - 1;
          if ( v8 - v92 != v12[8 * (v93 - 1) + 7] )
            v94 = -252645136;
        }
        *(&v122 + v92) = v94;
      }
      while ( v79 > 0 );
    }
    if ( v79 < 0 )
    {
      v95 = DWORD1(v122);
      do
      {
        if ( v95 == -252645136 )
        {
          v95 = v77 + 2;
          v96 = workSpace + 8 * v77++ + 15;
          do
          {
            v97 = *v96;
            v96 -= 8;
            --v77;
            --v95;
          }
          while ( v8 == v97 );
          v98 = &v12[8 * v95];
        }
        else
        {
          v98 = &v12[8 * ++v95];
        }
        ++v79;
        --v98[7];
      }
      while ( v79 < 0 );
      DWORD1(v122) = v95;
    }
    v66 = v8;
  }
  if ( v66 > 0xC )
    return -1;
  v122 = 0u;
  WORD4(v123) = 0;
  *&v123 = 0;
  memset(v120, 0, sizeof(v120));
  v121 = 0;
  if ( (v36 & 0x80000000) == 0 )
  {
    v99 = v63;
    v100 = workSpace + 15;
    do
    {
      v101 = *v100;
      v100 += 8;
      --v99;
      ++*(&v122 + v101);
    }
    while ( v99 );
  }
  if ( v66 >= 1 )
  {
    v102 = 0;
    for ( i = v66; i > 0; --i )
    {
      v104 = 2 * i;
      v105 = *(&v122 + i);
      *(v120 + v104) = v102;
      v102 = (v105 + v102) >> 1;
    }
  }
  if ( v14 >= 1 )
  {
    if ( v14 > 2 )
    {
      v106 = v14 & 0xFFFFFFFE;
      v107 = workSpace + 23;
      v108 = v106;
      do
      {
        v109 = *(v107 - 9);
        v110 = *(v107 - 1);
        v111 = *(v107 - 8);
        v112 = *v107;
        v107 += 16;
        v108 -= 2;
        tree[v109].nbBits = v111;
        tree[v110].nbBits = v112;
      }
      while ( v108 );
      if ( v106 == v14 )
        goto LABEL_110;
    }
    else
    {
      v106 = 0;
    }
    v113 = v14 - v106;
    v114 = workSpace + 8 * v106 + 15;
    do
    {
      v115 = *(v114 - 1);
      v116 = *v114;
      v114 += 8;
      --v113;
      tree[v115].nbBits = v116;
    }
    while ( v113 );
LABEL_110:
    p_nbBits = &tree->nbBits;
    do
    {
      --v14;
      v118 = 2LL * *p_nbBits;
      v119 = *(v120 + v118);
      *(v120 + v118) = v119 + 1;
      *(p_nbBits - 1) = v119;
      p_nbBits += 4;
    }
    while ( v14 );
  }
  return v66;
}
