//
// Group: HUF_readDTableX2_wksp
// Total functions: 2
//

//----- (00000000001801C0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_readDTableX2_wksp(
        HUF_DTable *DTable,
        const void *src,
        size_t srcSize,
        void *workSpace,
        size_t wkspSize)
{
  return _HUF_readDTableX2_wksp(DTable, src, srcSize, workSpace, wkspSize);
}

//----- (0000000000B8E5B0) ----------------------------------------------------
size_t __fastcall _HUF_readDTableX2_wksp(
        HUF_DTable *DTable,
        const void *src,
        size_t srcSize,
        void *workSpace,
        size_t wkspSize)
{
  HUF_DTable v5; // w19
  HUF_DTable *v6; // x25
  U32 v7; // w24
  U32 *v9; // x22
  size_t result; // x0
  U32 v11; // w13
  int v12; // w14
  char *v13; // x9
  _DWORD *v14; // x11
  char v16; // w17
  U32 v17; // w12
  int v18; // w10
  int v19; // w16
  int *v20; // x8
  __int64 v21; // x15
  int v22; // w10
  unsigned __int64 v23; // x8
  unsigned __int64 v24; // x15
  __int64 v25; // x16
  __int64 v26; // x1
  int v27; // w2
  char *v28; // x1
  int v29; // w8
  U32 v30; // w11
  __int64 v31; // x15
  _DWORD *v32; // x16
  unsigned int v33; // w23
  unsigned int v34; // w15
  __int64 v35; // x0
  __int64 v36; // x7
  __int64 v37; // x16
  unsigned int v38; // w14
  __int64 v39; // x5
  __int64 v40; // x6
  char *v41; // x7
  __int64 v42; // x27
  int32x4_t v43; // q0
  __int64 v44; // x8
  char *v45; // x11
  uint32x4_t v46; // q3
  char *v47; // x0
  uint32x4_t v48; // q1
  uint32x4_t v49; // q2
  unsigned __int64 v50; // x11
  _DWORD *v51; // x8
  unsigned __int64 v52; // x11
  __int128 v53; // q0
  __int128 v54; // q1
  __int128 v55; // q2
  U32 v56; // w13
  __int64 v57; // x12
  char *v58; // x8
  __int64 v59; // x5
  int v60; // w7
  __int64 v61; // x6
  unsigned int v62; // w21
  unsigned int v63; // w27
  int v64; // w22
  unsigned int v65; // w15
  unsigned __int64 v66; // x2
  unsigned int v67; // w8
  __int64 v68; // x16
  char *v69; // x11
  __int128 v70; // q0
  __int128 v71; // q1
  int v72; // w8
  __int128 v73; // q2
  int v74; // w14
  __int64 v75; // x11
  bool v76; // cc
  __int64 v77; // x8
  int v78; // w2
  __int64 v79; // x16
  unsigned int v80; // w15
  __int64 v81; // x11
  int32x4_t v82; // q0
  int32x4_t *v83; // x6
  unsigned __int64 v84; // x14
  __int64 v85; // x11
  HUF_DTable *v86; // x2
  int32x4_t v87; // q0
  int32x4_t *v88; // x3
  __int64 v89; // x14
  __int64 v90; // x14
  __int64 v91; // x11
  HUF_DTable *v92; // x3
  U32 v93; // w17
  __int64 v94; // x28
  char *v95; // x15
  HUF_DTable *v96; // x30
  char *v97; // x11
  __int64 v98; // x8
  unsigned __int8 v99; // w14
  unsigned int v100; // w11
  unsigned int v101; // w16
  unsigned int v102; // w19
  unsigned int v103; // w19
  unsigned int v104; // w3
  unsigned int v105; // w24
  unsigned int v106; // w14
  int32x4_t v107; // q0
  unsigned int v108; // w26
  int32x4_t *v109; // x0
  size_t v110; // [xsp+8h] [xbp-128h]
  HUF_DTable v111; // [xsp+14h] [xbp-11Ch]
  HUF_DTable *v112; // [xsp+18h] [xbp-118h]
  HUF_DTable *v114; // [xsp+28h] [xbp-108h]
  U32 v115; // [xsp+3Ch] [xbp-F4h]
  U32 nbSymbolsPtr; // [xsp+48h] [xbp-E8h] BYREF
  U32 tableLogPtr; // [xsp+4Ch] [xbp-E4h] BYREF
  _OWORD v118[3]; // [xsp+50h] [xbp-E0h]
  int v119; // [xsp+80h] [xbp-B0h]
  _OWORD v120[3]; // [xsp+90h] [xbp-A0h]
  int v121; // [xsp+C0h] [xbp-70h]
  __int64 v122; // [xsp+D0h] [xbp-60h]

  v122 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = DTable + 1;
  v5 = *DTable;
  if ( wkspSize < 0x5DC )
    return -44;
  v7 = *DTable;
  v9 = (workSpace + 624);
  *(workSpace + 716) = 0u;
  *(workSpace + 43) = 0u;
  *(workSpace + 44) = 0u;
  *(workSpace + 41) = 0u;
  *(workSpace + 42) = 0u;
  *(workSpace + 39) = 0u;
  *(workSpace + 40) = 0u;
  if ( v5 > 0xCu )
    return -44;
  result = __HUF_readStats(workSpace + 1244, 0x100u, v9, &nbSymbolsPtr, &tableLogPtr, src, srcSize);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    v11 = tableLogPtr;
    if ( tableLogPtr > v7 )
      return -44;
    v12 = 0;
    v13 = workSpace + 732;
    v14 = workSpace + 680;
    v110 = result;
    while ( !v9[tableLogPtr + v12--] )
      ;
    v16 = tableLogPtr + v12;
    v17 = tableLogPtr + v12 + 2;
    v18 = 0;
    if ( tableLogPtr + v12 < 0xFFFFFFFE )
    {
      v19 = 0;
      v20 = (workSpace + 628);
      v21 = v17 - 1LL;
      do
      {
        v22 = *v20;
        v20[14] = v19;
        --v21;
        ++v20;
        v18 = v22 + v19;
        v19 = v18;
      }
      while ( v21 );
    }
    *v14 = v18;
    v23 = nbSymbolsPtr;
    v111 = v5;
    if ( nbSymbolsPtr )
    {
      v24 = 0;
      do
      {
        v25 = *(workSpace + v24 + 1244);
        v26 = v14[v25];
        v27 = v26 + 1;
        v28 = &v13[2 * v26];
        v14[v25] = v27;
        *v28 = v24++;
        v28[1] = v25;
      }
      while ( v24 < v23 );
    }
    *v14 = 0;
    if ( v17 >= 2 )
    {
      v29 = 0;
      v30 = v7 - v11;
      v31 = v17 - 1LL;
      v32 = workSpace;
      do
      {
        v32[1] = v29;
        ++v32;
        --v31;
        v29 += v32[156] << v30++;
      }
      while ( v31 );
    }
    v33 = -v12;
    v34 = v7 + v12 + 1;
    if ( -v12 < v34 )
    {
      v35 = 52LL * v33;
      v36 = 4LL * v17;
      v37 = 0;
      v38 = -v12;
      v39 = v35 + 4;
      v40 = v36 + v35;
      v41 = workSpace + v36;
      v42 = 13LL * v38;
      do
      {
        if ( v17 >= 2 )
        {
          if ( v17 - 1 >= 8 && (workSpace + 52 * v37 + v39 >= v41 || workSpace + 4 >= workSpace + 52 * v37 + v40) )
          {
            v43 = vdupq_n_s32(v38);
            v44 = v17 - 1LL - ((v16 + 1) & 7);
            v45 = workSpace;
            do
            {
              v46 = vnegq_s32(v43);
              v47 = &v45[v42 * 4];
              v44 -= 8;
              v48 = vshlq_u32(*(v45 + 4), v46);
              v49 = vshlq_u32(*(v45 + 20), v46);
              v45 += 32;
              *(v47 + 4) = v48;
              *(v47 + 20) = v49;
            }
            while ( v44 );
            v50 = v17 - ((v16 + 1) & 7);
            if ( ((v16 + 1) & 7) == 0 )
              goto LABEL_31;
          }
          else
          {
            v50 = 1;
          }
          v51 = workSpace + 4 * v50;
          v52 = v17 - v50;
          do
          {
            --v52;
            v51[v42] = *v51 >> v38;
            ++v51;
          }
          while ( v52 );
        }
LABEL_31:
        ++v38;
        ++v37;
        v42 += 13;
      }
      while ( v34 != v38 );
    }
    v54 = *(workSpace + 1);
    v53 = *(workSpace + 2);
    v55 = *workSpace;
    v119 = *(workSpace + 12);
    v118[1] = v54;
    v118[2] = v53;
    v118[0] = v55;
    if ( !v18 )
    {
LABEL_75:
      *DTable = v111;
      *(DTable + 2) = v111;
      *(DTable + 1) = 1;
      *(DTable + 3) = HIBYTE(v111);
      return v110;
    }
    v56 = v11 + 1;
    v57 = 0;
    v114 = DTable + 1;
    v112 = DTable + 5;
    v115 = v56 - v7;
    while ( 1 )
    {
      v58 = &v13[2 * v57];
      v59 = v58[1];
      v60 = *v58;
      v61 = *(v118 + v59);
      v62 = v56 - v59;
      v63 = v7 - (v56 - v59);
      v64 = 1 << (v7 - (v56 - v59));
      if ( v63 >= v33 )
        break;
      v65 = v64 + v61;
      if ( v61 < v64 + v61 )
      {
        v66 = v65 - v61;
        v67 = v60 & 0xFF00FFFF | ((v56 - v59) << 16) | 0x1000000;
        if ( v66 >= 8 )
        {
          v82 = vdupq_n_s32(v67);
          v68 = (v66 & 0xFFFFFFFFFFFFFFF8LL) + v61;
          v83 = &v112[v61];
          v84 = v66 & 0xFFFFFFFFFFFFFFF8LL;
          do
          {
            v83[-1] = v82;
            *v83 = v82;
            v84 -= 8LL;
            v83 += 2;
          }
          while ( v84 );
          if ( v66 == (v66 & 0xFFFFFFFFFFFFFFF8LL) )
            goto LABEL_74;
        }
        else
        {
          v68 = *(v118 + v59);
        }
        v85 = v65 - v68;
        v86 = &v114[v68];
        do
        {
          --v85;
          *v86++ = v67;
        }
        while ( v85 );
      }
LABEL_74:
      ++v57;
      *(v118 + v59) = v65;
      if ( v57 == v18 )
        goto LABEL_75;
    }
    v69 = workSpace + 52 * v62;
    v70 = *v69;
    v71 = *(v69 + 1);
    v72 = v62 + v115;
    v73 = *(v69 + 2);
    v74 = *(v69 + 12);
    if ( (v62 + v115) <= 1 )
      v75 = 1;
    else
      v75 = v72;
    v76 = v72 < 2;
    v77 = *(workSpace + v75 + 169);
    v121 = v74;
    v120[1] = v71;
    v120[2] = v73;
    v120[0] = v70;
    v78 = v18 - v77;
    if ( v76 )
      goto LABEL_56;
    v79 = *(v120 + v75);
    if ( !v79 )
      goto LABEL_56;
    v80 = v60 & 0xFF00FFFF | ((v56 - v59) << 16) | 0x1000000;
    if ( v79 >= 8 )
    {
      v81 = v79 & 0xFFFFFFF8;
      v87 = vdupq_n_s32(v80);
      v88 = &v112[v61];
      v89 = v81;
      do
      {
        v88[-1] = v87;
        *v88 = v87;
        v89 -= 8;
        v88 += 2;
      }
      while ( v89 );
      if ( v81 == v79 )
        goto LABEL_56;
    }
    else
    {
      v81 = 0;
    }
    v90 = v81 + v61;
    v91 = v79 - v81;
    v92 = &v114[v90];
    do
    {
      --v91;
      *v92++ = v80;
    }
    while ( v91 );
LABEL_56:
    v93 = v7;
    if ( !v78 )
    {
LABEL_73:
      v65 = v64 + v61;
      v7 = v93;
      goto LABEL_74;
    }
    v94 = 0;
    v95 = &v13[2 * v77];
    v96 = &v6[v61];
    while ( 1 )
    {
      v97 = &v95[2 * v94];
      v98 = v97[1];
      v99 = *v97;
      v100 = *(v120 + v98);
      v101 = (1 << (v63 - (v56 - v98))) + v100;
      if ( v101 <= v100 + 1 )
        v102 = v100 + 1;
      else
        v102 = (1 << (v63 - (v56 - v98))) + v100;
      v103 = v102 - v100;
      v104 = v60 & 0xFF0000FF | (v99 << 8) | ((v56 - v98 + v62) << 16) | 0x2000000;
      if ( v103 >= 8 )
      {
        if ( v101 <= v100 + 1 )
          v106 = v100 + 1;
        else
          v106 = (1 << (v63 - (v56 - v98))) + v100;
        if ( v106 - 1 >= v100 )
        {
          v105 = v100 + (v103 & 0xFFFFFFF8);
          v107 = vdupq_n_s32(v104);
          v108 = v103 & 0xFFFFFFF8;
          do
          {
            v109 = &v96[v100];
            v108 -= 8;
            v100 += 8;
            *v109 = v107;
            v109[1] = v107;
          }
          while ( v108 );
          if ( v103 == (v103 & 0xFFFFFFF8) )
            goto LABEL_72;
        }
        else
        {
          v105 = *(v120 + v98);
        }
      }
      else
      {
        v105 = *(v120 + v98);
      }
      do
        v96[v105++] = v104;
      while ( v105 < v101 );
LABEL_72:
      ++v94;
      *(v120 + v98) = v101;
      if ( v94 == v78 )
        goto LABEL_73;
    }
  }
  return result;
}
