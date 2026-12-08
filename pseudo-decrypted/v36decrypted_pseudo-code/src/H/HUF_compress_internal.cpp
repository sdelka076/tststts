//
// Group: HUF_compress_internal
// Total functions: 1
//

//----- (0000000000B8C844) ----------------------------------------------------
size_t __fastcall _HUF_compress_internal(
        char *dst,
        size_t dstSize,
        unsigned __int8 *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int huffLog,
        HUF_nbStreams_e nbStreams,
        char *workSpace_align4,
        size_t wkspSize,
        HUF_CElt *oldHufTable,
        HUF_repeat *repeat,
        int preferRepeat,
        int bmi2)
{
  int v14; // w5
  size_t v15; // x26
  size_t v17; // x22
  size_t v18; // x19
  unsigned __int8 *v21; // x21
  _BYTE *v22; // x20
  int v23; // w10
  const HUF_CElt *v24; // x4
  char *v25; // x0
  size_t v26; // x0
  int v27; // w8
  __int64 v28; // x8
  HUF_CElt *v29; // x14
  __int64 v30; // x9
  unsigned __int32 v31; // w10
  __int64 v32; // x9
  BYTE *v33; // x10
  int32x4_t *v34; // x11
  int8x16_t v35; // q0
  int8x16_t v36; // q1
  __int64 v37; // x12
  int8x16_t v38; // q2
  __int128 v39; // q3
  __int128 v40; // q4
  int16x4_t v41; // d5
  int16x4_t v42; // d7
  int8x16_t v43; // q0
  int8x16_t v44; // q0
  __int64 v45; // x11
  __int64 v46; // x8
  BYTE *v47; // x9
  char *v48; // x11
  int v49; // w12
  int v50; // t1
  int v51; // t1
  U32 v52; // w0
  size_t v53; // x0
  __int64 v54; // x8
  __int64 v55; // x10
  unsigned __int64 v56; // x9
  __int64 v57; // x10
  BYTE *p_nbBits; // x9
  int32x2_t *v59; // x11
  int64x2_t v60; // q0
  __int64 v61; // x12
  int64x2_t v62; // q2
  __int64 v63; // d3
  __int64 v64; // d4
  int8x8_t v65; // d5
  __int64 v66; // x12
  __int64 v67; // x11
  char *v68; // x10
  BYTE *v69; // x12
  int v70; // w13
  int v71; // t1
  int v72; // t1
  __int64 v73; // x10
  unsigned __int64 v74; // x11
  __int64 v75; // x10
  int64x2_t v76; // q0
  _QWORD *v77; // x11
  __int64 v78; // x12
  int64x2_t v79; // q2
  int8x8_t v80; // d3
  __int64 v81; // d4
  int8x8_t v82; // d5
  unsigned __int32 v83; // w14
  int32x2_t v84; // d4
  int32x2_t v85; // d6
  unsigned __int64 v86; // x9
  __int64 v87; // x8
  char *v88; // x10
  int v89; // w12
  int v90; // t1
  _BYTE *v91; // x25
  _BYTE *v92; // x22
  size_t v93; // x1
  char *v94; // x0
  char *v95; // x0
  HUF_CElt *v96; // [xsp+0h] [xbp-70h]
  unsigned int v97; // [xsp+10h] [xbp-60h]
  unsigned int v98; // [xsp+10h] [xbp-60h]
  unsigned int maxSymbolValuePtr; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v100; // [xsp+18h] [xbp-58h]

  v14 = wkspSize;
  v100 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  maxSymbolValuePtr = maxSymbolValue;
  if ( wkspSize >> 8 < 0x19 )
    return -66;
  v17 = dstSize;
  v15 = 0;
  if ( dstSize )
  {
    v18 = srcSize;
    if ( srcSize )
    {
      if ( srcSize > 0x20000 )
        return -72;
      if ( huffLog > 0xC )
        return -44;
      if ( maxSymbolValue > 0xFF )
        return -46;
      v21 = src;
      v22 = dst;
      if ( !maxSymbolValue )
        maxSymbolValuePtr = 255;
      if ( huffLog )
        v23 = huffLog;
      else
        v23 = 11;
      if ( repeat != 0 && preferRepeat != 0 && *repeat == HUF_repeat_valid )
      {
        v24 = oldHufTable;
        if ( nbStreams )
        {
LABEL_20:
          v25 = _HUF_compress4X_usingCTable_internal(dst, dstSize, src, srcSize, v24, v14);
LABEL_54:
          v15 = v25;
          if ( v25 <= 0xFFFFFFFFFFFFFF88LL && v25 && v25 >= v18 - 1 )
            return 0;
          return v15;
        }
LABEL_53:
        v25 = _HUF_compress1X_usingCTable_internal(dst, dstSize, src, srcSize, v24, v14);
        goto LABEL_54;
      }
      v97 = v23;
      v26 = __HIST_count_wksp(workSpace_align4, &maxSymbolValuePtr, src, srcSize, workSpace_align4, wkspSize);
      v15 = v26;
      if ( v26 > 0xFFFFFFFFFFFFFF88LL )
        return v15;
      if ( v26 == v18 )
      {
        v15 = 1;
        *v22 = *v21;
        return v15;
      }
      if ( v26 <= (v18 >> 7) + 4 )
        return 0;
      if ( !repeat )
      {
LABEL_45:
        v52 = __FSE_optimalTableLog_internal(v97, v18, maxSymbolValuePtr, 1u);
        v15 = __HUF_buildCTable_wksp(
                workSpace_align4 + 256,
                workSpace_align4,
                maxSymbolValuePtr,
                v52,
                workSpace_align4 + 2048,
                0x1100u);
        if ( v15 > 0xFFFFFFFFFFFFFF88LL )
          return v15;
        v98 = maxSymbolValuePtr;
        __memset(&workSpace_align4[4 * maxSymbolValuePtr + 1028], 0, 1024 - 4LL * (maxSymbolValuePtr + 1));
        v96 = (workSpace_align4 + 1024);
        v53 = __HUF_writeCTable(v22, v17, workSpace_align4 + 256, v98, v15);
        v15 = v53;
        if ( v53 > 0xFFFFFFFFFFFFFF88LL )
          return v15;
        v24 = oldHufTable;
        if ( repeat && *repeat )
        {
          if ( (maxSymbolValuePtr & 0x80000000) != 0 )
            goto LABEL_85;
          v54 = maxSymbolValuePtr + 1;
          if ( v54 >= 5 )
          {
            v57 = (maxSymbolValuePtr + 1) & 3;
            if ( ((maxSymbolValuePtr + 1) & 3) == 0 )
              v57 = 4;
            v55 = v54 - v57;
            p_nbBits = &oldHufTable[2].nbBits;
            v59 = (workSpace_align4 + 8);
            v60 = 0u;
            v61 = v55;
            v62 = 0u;
            do
            {
              v63 = *(p_nbBits - 1);
              v64 = *p_nbBits;
              p_nbBits += 16;
              v61 -= 4;
              v65.n64_u32[0] = v63;
              v65.n64_u32[1] = BYTE4(v63);
              v60 = vaddw_u32(v60, vmul_s32(v59[-1], vand_s8(v65, 0xFF000000FFLL)));
              v62 = vaddw_u32(v62, vmul_s32(v59->n64_u64[0], vand_s8(__PAIR64__(BYTE4(v64), v64), 0xFF000000FFLL)));
              v59 += 2;
            }
            while ( v61 );
            v56 = vaddvq_s64(vaddq_s64(v62, v60));
          }
          else
          {
            v55 = 0;
            v56 = 0;
          }
          v66 = v55;
          v67 = v54 - v55;
          v68 = &workSpace_align4[4 * v55];
          v69 = &oldHufTable[v66].nbBits;
          do
          {
            v71 = *v69;
            v69 += 4;
            v70 = v71;
            v72 = *v68;
            v68 += 4;
            --v67;
            v56 += (v72 * v70);
          }
          while ( v67 );
          if ( v54 >= 5 )
          {
            v75 = (maxSymbolValuePtr + 1) & 3;
            if ( ((maxSymbolValuePtr + 1) & 3) == 0 )
              v75 = 4;
            v73 = v54 - v75;
            v76 = 0u;
            v77 = workSpace_align4;
            v78 = v73;
            v79 = 0u;
            do
            {
              v80.n64_u64[0] = *(v77 + 1026);
              v81 = *(v77 + 1034);
              v78 -= 4;
              v82.n64_u32[0] = v80.n64_u8[0];
              v80.n64_u32[0] = v81;
              v83 = BYTE4(v81);
              v84.n64_u64[0] = *v77;
              v85.n64_u64[0] = v77[1];
              v77 += 2;
              v82.n64_u32[1] = v80.n64_u8[4];
              v80.n64_u32[1] = v83;
              v76 = vaddw_u32(v76, vmul_s32(v84, vand_s8(v82, 0xFF000000FFLL)));
              v79 = vaddw_u32(v79, vmul_s32(v85, vand_s8(v80, 0xFF000000FFLL)));
            }
            while ( v78 );
            v74 = vaddvq_s64(vaddq_s64(v79, v76));
          }
          else
          {
            v73 = 0;
            v74 = 0;
          }
          v86 = v56 >> 3;
          v87 = v54 - v73;
          v88 = &workSpace_align4[4 * v73];
          do
          {
            v89 = v88[1026];
            v90 = *v88;
            v88 += 4;
            --v87;
            v74 += (v90 * v89);
          }
          while ( v87 );
          if ( v53 + 12 >= v18 || v86 <= v53 + (v74 >> 3) )
          {
LABEL_85:
            dst = v22;
            dstSize = v17;
            src = v21;
            srcSize = v18;
            if ( nbStreams )
              goto LABEL_20;
            goto LABEL_53;
          }
        }
        if ( v53 + 12 < v18 )
        {
          if ( repeat )
            *repeat = HUF_repeat_none;
          v91 = &v22[v53];
          v92 = &v22[v17];
          if ( oldHufTable )
            __memcpy(oldHufTable, v96, 0x400u);
          v93 = v92 - v91;
          v94 = &v22[v15];
          if ( nbStreams )
            v95 = _HUF_compress4X_usingCTable_internal(v94, v93, v21, v18, v96, v14);
          else
            v95 = _HUF_compress1X_usingCTable_internal(v94, v93, v21, v18, v96, v14);
          v15 = v95;
          if ( v95 <= 0xFFFFFFFFFFFFFF88LL && v95 )
          {
            if ( &v95[v91] - v22 >= v18 - 1 )
              return 0;
            else
              return &v95[v91] - v22;
          }
          return v15;
        }
        return 0;
      }
      v27 = *repeat;
      if ( *repeat == HUF_repeat_check )
      {
        if ( (maxSymbolValuePtr & 0x80000000) != 0 )
        {
LABEL_42:
          if ( repeat != 0 && preferRepeat != 0 )
          {
            dst = v22;
            dstSize = v17;
            src = v21;
            srcSize = v18;
            if ( nbStreams )
            {
              v25 = _HUF_compress4X_usingCTable_internal(v22, v17, v21, v18, oldHufTable, v14);
              goto LABEL_54;
            }
            v24 = oldHufTable;
            goto LABEL_53;
          }
          goto LABEL_45;
        }
        v28 = maxSymbolValuePtr + 1;
        if ( v28 >= 9 )
        {
          v29 = oldHufTable;
          v32 = (maxSymbolValuePtr + 1) & 7;
          if ( ((maxSymbolValuePtr + 1) & 7) == 0 )
            v32 = 8;
          v30 = v28 - v32;
          v33 = &oldHufTable[4].nbBits;
          v34 = (workSpace_align4 + 16);
          v35 = 0u;
          v36.n128_u64[0] = 0x100000001LL;
          v36.n128_u64[1] = 0x100000001LL;
          v37 = v30;
          v38 = 0u;
          do
          {
            v39 = *(v33 - 1);
            v40 = *v33;
            v33 += 32;
            v37 -= 8;
            v41.n64_u16[0] = v39;
            v41.n64_u16[1] = BYTE4(v39);
            v41.n64_u16[2] = BYTE8(v39);
            v41.n64_u16[3] = BYTE12(v39);
            v42.n64_u16[0] = v40;
            v42.n64_u16[1] = BYTE4(v40);
            v42.n64_u16[2] = BYTE8(v40);
            v42.n64_u16[3] = BYTE12(v40);
            v35 = vorrq_s8(
                    v35,
                    vandq_s8(vmovl_u16(vand_s8(vmovn_s32(vmvnq_s8(vceqzq_s32(v34[-1]))), vceqz_s16(v41))), v36));
            v38 = vorrq_s8(
                    v38,
                    vandq_s8(vmovl_u16(vand_s8(vmovn_s32(vmvnq_s8(vceqzq_s32(*v34))), vceqz_s16(v42))), v36));
            v34 += 2;
          }
          while ( v37 );
          v43 = vorrq_s8(v38, v35);
          v44 = vorrq_s8(v43, vextq_s8(v43, v43, 8u));
          v31 = vorrq_s8(v44, vdupq_lane_s32(v44.n128_u64[0], 1)).n128_u32[0];
        }
        else
        {
          v29 = oldHufTable;
          v30 = 0;
          v31 = 0;
        }
        v45 = 4 * v30;
        v46 = v28 - v30;
        v47 = &v29[v30].nbBits;
        v48 = &workSpace_align4[v45];
        do
        {
          v50 = *v48;
          v48 += 4;
          v49 = v50;
          v51 = *v47;
          v47 += 4;
          --v46;
          v31 |= v49 != 0 && v51 == 0;
        }
        while ( v46 );
        if ( v31 )
        {
          *repeat = HUF_repeat_none;
          goto LABEL_45;
        }
        v27 = 1;
      }
      if ( !v27 )
        goto LABEL_45;
      goto LABEL_42;
    }
  }
  return v15;
}
// B8C974: variable 'v14' is possibly undefined
