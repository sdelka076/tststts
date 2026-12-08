//
// Group: HUF_readDTableX1_wksp_bmi2
// Total functions: 2
//

//----- (0000000000180370) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_readDTableX1_wksp_bmi2(
        HUF_DTable *DTable,
        const void *src,
        size_t srcSize,
        void *workSpace,
        size_t wkspSize,
        int bmi2)
{
  return _HUF_readDTableX1_wksp_bmi2(DTable, src, srcSize, workSpace, wkspSize, bmi2);
}

//----- (0000000000B8D094) ----------------------------------------------------
size_t __fastcall _HUF_readDTableX1_wksp_bmi2(
        HUF_DTable *DTable,
        const void *src,
        size_t srcSize,
        void *workSpace,
        size_t wkspSize,
        int bmi2)
{
  size_t result; // x0
  HUF_DTable v9; // w9
  U32 v10; // w8
  __int64 v11; // x9
  __int64 v12; // x10
  int v13; // w13
  _DWORD *v14; // x11
  __int64 v15; // x12
  int v16; // w14
  __int64 v17; // x11
  char *v18; // x12
  char *v19; // x13
  __int64 v20; // x15
  __int64 v21; // x16
  __int64 v22; // x15
  __int64 v23; // x16
  __int64 v24; // x15
  __int64 v25; // x16
  __int64 v26; // x14
  __int64 v27; // x15
  __int64 v28; // x12
  char *v29; // x11
  __int64 v30; // x13
  __int64 v31; // x14
  unsigned int v32; // w8
  int v33; // w10
  int v34; // w9
  char *v35; // x11
  __int64 v36; // x7
  __int64 v37; // x17
  __int64 v38; // x14
  int8x16_t *v39; // x1
  __int64 v40; // x16
  char *v41; // x2
  __int64 v42; // x17
  __int64 v43; // x14
  int8x16_t *v44; // x1
  __int64 v45; // x4
  char *v46; // x2
  __int64 v47; // x22
  int v48; // w23
  unsigned int v49; // w24
  __int64 v50; // x16
  _BYTE *v51; // x14
  char *v52; // x15
  char v53; // t1
  char *v54; // x16
  __int64 v55; // x17
  _QWORD *v56; // x15
  unsigned int v57; // t1
  char *v58; // x15
  __int64 v59; // x1
  _BYTE *v60; // x14
  char v61; // t1
  char *v62; // x16
  __int64 v63; // x17
  unsigned __int64 *v64; // x15
  unsigned int v65; // t1
  unsigned __int64 v66; // x13
  __int64 v67; // x13
  int64x2_t *v68; // x1
  __int64 v69; // x14
  unsigned __int64 v70; // x4
  __int64 v71; // x15
  __int64 v72; // x26
  __int64 v73; // x30
  char *v74; // x6
  unsigned __int64 v75; // x14
  __int64 v76; // x17
  int64x2_t v77; // q0
  __int64 v78; // x17
  int64x2_t *v79; // x13
  __int64 v80; // x13
  char *v81; // x2
  char *v82; // x3
  char *v83; // [xsp+20h] [xbp-90h]
  HUF_DTable *v84; // [xsp+40h] [xbp-70h]
  HUF_DTable *v85; // [xsp+48h] [xbp-68h]
  U32 tableLogPtr[2]; // [xsp+50h] [xbp-60h] BYREF
  __int64 v87; // [xsp+58h] [xbp-58h]
  int8x16x2_t v88; // 0:q0.16,16:q1.16
  int8x16x2_t v89; // 0:q2.16,16:q3.16
  int8x16x4_t v90; // 0:q0.16,16:q1.16,32:q2.16,48:q3.16
  int8x16x4_t v91; // 0:q4.16,16:q5.16,32:q6.16,48:q7.16

  v87 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *tableLogPtr = 0;
  if ( wkspSize < 0x3E4 )
    return -44;
  result = __HUF_readStats_wksp(
             workSpace + 740,
             0x100u,
             workSpace,
             tableLogPtr,
             &tableLogPtr[1],
             src,
             srcSize,
             workSpace + 32,
             0x164u,
             bmi2);
  if ( result > 0xFFFFFFFFFFFFFF88LL )
    return result;
  v9 = *DTable;
  v10 = tableLogPtr[1];
  if ( tableLogPtr[1] > *DTable + 1 )
    return -44;
  *DTable = v9;
  *(DTable + 2) = v10;
  *(DTable + 3) = HIBYTE(v9);
  v11 = tableLogPtr[0];
  v12 = tableLogPtr[0] - 3LL;
  if ( (v10 & 0x80000000) == 0 )
  {
    v13 = 0;
    v14 = workSpace + 64;
    v15 = v10 + 1;
    do
    {
      v16 = *(v14 - 16);
      *v14++ = v13;
      --v15;
      v13 += v16;
    }
    while ( v15 );
  }
  if ( v12 < 1 )
  {
    LODWORD(v28) = 0;
    if ( v11 <= 0 )
      goto LABEL_16;
    goto LABEL_14;
  }
  v17 = 0;
  v18 = workSpace + 484;
  v19 = workSpace + 64;
  do
  {
    v20 = 4LL * *(workSpace + v17 + 740);
    v21 = *&v19[v20];
    *&v19[v20] = v21 + 1;
    v18[v21] = v17;
    v22 = 4LL * *(workSpace + v17 + 741);
    v23 = *&v19[v22];
    *&v19[v22] = v23 + 1;
    v18[v23] = v17 + 1;
    v24 = 4LL * *(workSpace + v17 + 742);
    v25 = *&v19[v24];
    *&v19[v24] = v25 + 1;
    v18[v25] = v17 + 2;
    v26 = *(workSpace + v17 + 743);
    LOBYTE(v25) = v17 + 3;
    v17 += 4;
    v26 *= 4;
    v27 = *&v19[v26];
    *&v19[v26] = v27 + 1;
    v18[v27] = v25;
  }
  while ( v17 < v12 );
  LODWORD(v28) = v11 & 0xFFFFFFFC;
  if ( (v11 & 0xFFFFFFFC) < v11 )
  {
LABEL_14:
    v29 = workSpace + 64;
    v28 = v28;
    do
    {
      v30 = 4LL * *(workSpace + v28 + 740);
      v31 = *&v29[v30];
      *&v29[v30] = v31 + 1;
      *(workSpace + v31 + 484) = v28++;
    }
    while ( v11 != v28 );
  }
LABEL_16:
  v32 = v10 + 1;
  if ( v32 >= 2 )
  {
    v85 = DTable + 1;
    v33 = *workSpace;
    v83 = workSpace + 500;
    v84 = DTable + 17;
    v34 = 0;
    v35 = workSpace + 484;
    v36 = 1;
    while ( 2 )
    {
      v47 = *(workSpace + v36);
      v48 = 1 << v36 >> 1;
      v49 = v32 - v36;
      switch ( v48 )
      {
        case 1:
          if ( v47 < 1 )
            goto LABEL_64;
          if ( v47 <= 0x1F || v85 + 2 * v34 < &v35[v33 + v47] && &v35[v33] < v85 + 2 * v34 + 2 * v47 )
          {
            v37 = 0;
            v38 = v34;
LABEL_32:
            v50 = v47 - v37;
            v51 = DTable + 2 * v38 + 5;
            v52 = &v35[v37 + v33];
            do
            {
              v53 = *v52++;
              *v51 = v49;
              --v50;
              *(v51 - 1) = v53;
              v51 += 2;
            }
            while ( v50 );
            goto LABEL_64;
          }
          v37 = v47 & 0x7FFFFFE0;
          v88.val[1] = vdupq_n_s8(v49);
          v38 = (v47 & 0xFFFFFFE0) + v34;
          v39 = &v83[v33];
          v40 = v47 & 0xFFFFFFE0;
          v41 = DTable + 2 * v34 + 36;
          do
          {
            v88.val[0] = v39[-1];
            v89.val[0] = *v39;
            v89.val[1] = v88.val[1];
            v40 -= 32;
            v39 += 2;
            vst2q_s8(v41 - 32, v88);
            vst2q_s8(v41, v89);
            v41 += 64;
          }
          while ( v40 );
          if ( v37 != v47 )
            goto LABEL_32;
          goto LABEL_64;
        case 2:
          if ( v47 < 1 )
            goto LABEL_64;
          if ( v47 <= 0x1F || v85 + 2 * v34 < &v35[v33 + v47] && &v35[v33] < &v85[v47] + 2 * v34 )
          {
            v42 = 0;
            v43 = v34;
LABEL_44:
            v58 = &v35[v42 + v33];
            v59 = v47 - v42;
            v60 = DTable + 2 * v43 + 7;
            do
            {
              v61 = *v58++;
              *(v60 - 2) = v49;
              *v60 = v49;
              --v59;
              *(v60 - 3) = v61;
              *(v60 - 1) = v61;
              v60 += 4;
            }
            while ( v59 );
            goto LABEL_64;
          }
          v42 = v47 & 0x7FFFFFE0;
          v90.val[1] = vdupq_n_s8(v49);
          v43 = v34 + 2LL * (v47 & 0xFFFFFFE0);
          v44 = &v83[v33];
          v45 = v47 & 0xFFFFFFE0;
          v46 = v84 + 2 * v34;
          do
          {
            v90.val[0] = v44[-1];
            v91.val[0] = *v44;
            v45 -= 32;
            v44 += 2;
            v90.val[2] = v90.val[0];
            v90.val[3] = v90.val[1];
            v91.val[1] = v90.val[1];
            v91.val[2] = v91.val[0];
            v91.val[3] = v90.val[1];
            vst4q_s8(v46 - 64, v90);
            vst4q_s8(v46, v91);
            v46 += 128;
          }
          while ( v45 );
          if ( v42 != v47 )
            goto LABEL_44;
LABEL_64:
          ++v36;
          v33 += v47;
          v34 += v47 * v48;
          if ( v36 == v32 )
            return result;
          continue;
        case 4:
          if ( v47 >= 1 )
          {
            v54 = &v35[v33];
            v55 = *(workSpace + v36);
            v56 = (v85 + 2 * v34);
            do
            {
              v57 = *v54++;
              --v55;
              *v56++ = 0x1000100010001LL * (v57 | ((v32 - v36) << 8));
            }
            while ( v55 );
          }
          goto LABEL_64;
        case 8:
          if ( v47 >= 1 )
          {
            v62 = &v35[v33];
            v63 = *(workSpace + v36);
            v64 = (DTable + 2 * v34 + 12);
            do
            {
              v65 = *v62++;
              --v63;
              v66 = 0x1000100010001LL * (v65 | ((v32 - v36) << 8));
              *(v64 - 1) = v66;
              *v64 = v66;
              v64 += 2;
            }
            while ( v63 );
          }
          goto LABEL_64;
        default:
          if ( v47 < 1 )
            goto LABEL_64;
          v67 = 2LL * v34;
          v68 = (v84 + v67);
          v69 = 16;
          if ( v48 > 16LL )
            v69 = v48;
          v70 = ((v69 - 1) >> 4) + 1;
          v71 = v70 & 0x1FFFFFFFFFFFFFFCLL;
          v72 = 0;
          v73 = 2LL * v48;
          v74 = DTable + v67;
          break;
      }
      break;
    }
    while ( 1 )
    {
      if ( 1 << v36 >= 2 )
      {
        v75 = 0x1000100010001LL * (v35[v72 + v33] | ((v32 - v36) << 8));
        if ( v70 >= 4 )
        {
          v77 = vdupq_n_s64(v75);
          v78 = v70 & 0x1FFFFFFFFFFFFFFCLL;
          v79 = v68;
          do
          {
            v79[-4] = v77;
            v79[-3] = v77;
            v79[-2] = v77;
            v79[-1] = v77;
            *v79 = v77;
            v79[1] = v77;
            v79[2] = v77;
            v79[3] = v77;
            v78 -= 4;
            v79 += 8;
          }
          while ( v78 );
          v76 = 16 * v71;
          if ( v70 == v71 )
            goto LABEL_63;
        }
        else
        {
          v76 = 0;
        }
        v80 = 2 * v76;
        v81 = v74;
        do
        {
          v76 += 16;
          v82 = &v81[v80];
          v81 += 32;
          *(v82 + 4) = v75;
          *(v82 + 12) = v75;
          *(v82 + 20) = v75;
          *(v82 + 28) = v75;
        }
        while ( v76 < v48 );
      }
LABEL_63:
      ++v72;
      v68 = (v68 + v73);
      v74 += v73;
      if ( v72 == v47 )
        goto LABEL_64;
    }
  }
  return result;
}
// B8D2B8: mask 0xFFFFFFE0 is shortened because x22.8 <= 0x7FFFFFFF
// B8D308: mask 0xFFFFFFE0 is shortened because x22.8 <= 0x7FFFFFFF
