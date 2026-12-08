//
// Group: utrie2_setRange32_58
// Total functions: 1
//

//----- (000000000042CF78) ----------------------------------------------------
__int64 __fastcall _utrie2_setRange32_58(__int64 result, int a2, unsigned int a3, unsigned int a4, char a5, int *a6)
{
  signed int v7; // w22
  __int64 v8; // x23
  __int64 *v9; // x24
  int v10; // w8
  signed int v13; // w25
  __int64 v14; // x26
  int32x4_t v15; // q4
  __int64 v16; // x10
  __int64 v17; // x9
  unsigned int v18; // w11
  unsigned __int64 v19; // x8
  unsigned int *v20; // x9
  __int64 v21; // x13
  unsigned __int64 v22; // x12
  unsigned __int64 v23; // x11
  int32x4_t *v24; // x10
  __int64 v25; // x13
  __int64 v26; // x8
  __int64 v27; // x12
  unsigned __int64 v28; // x13
  unsigned int v29; // w11
  unsigned __int64 v30; // x12
  int32x2_t v31; // d0
  __int64 v32; // x10
  __int64 v33; // x14
  int32x2_t v34; // d1
  unsigned __int64 v35; // d2
  unsigned __int64 v36; // d1
  unsigned int v37; // w11
  int32x4_t *v38; // x10
  int32x4_t *v39; // x10
  __int64 v40; // x12
  __int64 v41; // x8
  __int64 v42; // x10
  int32x2_t v43; // d0
  __int64 v44; // x10
  __int64 v45; // x13
  int32x2_t v46; // d1
  unsigned __int64 v47; // d2
  unsigned __int64 v48; // d1
  __int64 v49; // x8
  int v50; // w8
  signed int v51; // w26
  __int64 v52; // x28
  unsigned int v53; // w10
  bool v54; // zf
  int v55; // w9
  int v56; // w8
  int v57; // w11
  int v58; // w9
  int v59; // w10
  __int128 *v60; // x10
  __int128 v61; // q1
  __int128 v62; // q2
  __int128 v63; // q3
  _OWORD *v64; // x12
  __int128 v65; // q1
  __int128 v66; // q2
  __int128 v67; // q3
  __int128 v68; // q1
  __int128 v69; // q2
  __int128 v70; // q3
  __int128 v71; // q1
  __int128 v72; // q2
  __int128 v73; // q3
  __int64 v74; // x8
  __int64 v75; // x9
  int v76; // w10
  int32x4_t *v77; // x8
  int32x2_t v78; // d0
  unsigned __int64 i; // x9
  unsigned __int64 v80; // d1
  int *v81; // x8
  int v82; // w9
  _DWORD *v83; // x10
  unsigned int v84; // w25
  __int64 v85; // x13
  __int64 v86; // x10
  unsigned int *v87; // x8
  unsigned __int64 v88; // x9
  unsigned int *v89; // x12
  unsigned __int64 v90; // x10
  int32x4_t *v91; // x12
  __int64 v92; // x13
  unsigned int v93; // w11
  int32x2_t v94; // d0
  __int64 v95; // x13
  __int64 v96; // x14
  int32x2_t v97; // d1
  unsigned __int64 v98; // d2
  unsigned __int64 v99; // d1
  int32x4_t v100; // [xsp+0h] [xbp-60h]

  if ( *a6 > 0 )
    return result;
  v7 = a2;
  if ( a2 > a3 || a2 > 0x10FFFF || a3 > 0x10FFFF )
  {
    v10 = 1;
    goto LABEL_9;
  }
  v8 = *(result + 72);
  if ( !v8 || (v9 = (v8 + 144128), *(v8 + 144172)) )
  {
    v10 = 30;
    goto LABEL_9;
  }
  if ( !a5 && *(v8 + 144136) == a4 )
    return result;
  v13 = a3 + 1;
  v14 = a2 & 0x1F;
  v15 = vdupq_n_s32(a4);
  v100 = v15;
  if ( (a2 & 0x1F) == 0 )
    goto LABEL_66;
  result = getDataBlock(v8, a2, 1);
  if ( (result & 0x80000000) != 0 )
    goto LABEL_118;
  v16 = *v9;
  v7 = (v7 + 32) & 0xFFFFFFE0;
  v17 = *v9 + 4LL * result;
  if ( v7 > v13 )
  {
    v18 = v13 & 0x1F;
    v19 = v17 + 4LL * (v13 & 0x1F);
    v20 = (v17 + 4LL * v14);
    if ( a5 )
    {
      if ( v14 < v18 )
      {
        v21 = result + v14;
        v22 = 4 * v21 + v16 + 4;
        if ( v22 <= v19 )
          v22 = v19;
        v23 = ((v22 - 4 * v21 + ~v16) >> 2) + 1;
        if ( v23 <= 7 )
          goto LABEL_143;
        v20 += v23 & 0x7FFFFFFFFFFFFFF8LL;
        v24 = (v16 + 4 * v21 + 16);
        v25 = v23 & 0x7FFFFFFFFFFFFFF8LL;
        do
        {
          v24[-1] = v100;
          *v24 = v100;
          v25 -= 8;
          v24 += 2;
        }
        while ( v25 );
        if ( v23 != (v23 & 0x7FFFFFFFFFFFFFF8LL) )
        {
LABEL_143:
          do
            *v20++ = a4;
          while ( v20 < v19 );
        }
      }
    }
    else if ( v14 < v18 )
    {
      v27 = 4 * (result + v14);
      v28 = v27 + v16 + 4;
      if ( v28 <= v19 )
        v28 = v19;
      v29 = *(v8 + 144136);
      v30 = ((v28 - v27 + ~v16) >> 2) + 1;
      if ( v30 <= 3 )
        goto LABEL_144;
      v31.n64_u64[0] = vdup_n_s32(v29).n64_u64[0];
      v20 += v30 & 0x7FFFFFFFFFFFFFFCLL;
      v32 = v16 + 4 * (result + v14) + 8;
      v33 = v30 & 0x7FFFFFFFFFFFFFFCLL;
      do
      {
        v34.n64_u64[0] = *v32;
        v35 = vceq_s32(*(v32 - 8), v31).n64_u64[0];
        if ( (v35 & 1) != 0 )
          *(v32 - 8) = a4;
        if ( (v35 & 0x100000000LL) != 0 )
          *(v32 - 4) = a4;
        v36 = vceq_s32(v34, v31).n64_u64[0];
        if ( (v36 & 1) != 0 )
          *v32 = a4;
        if ( (v36 & 0x100000000LL) != 0 )
          *(v32 + 4) = a4;
        v33 -= 4;
        v32 += 16;
      }
      while ( v33 );
      if ( v30 != (v30 & 0x7FFFFFFFFFFFFFFCLL) )
      {
LABEL_144:
        do
        {
          if ( *v20 == v29 )
            *v20 = a4;
          ++v20;
        }
        while ( v20 < v19 );
      }
    }
    return result;
  }
  v26 = 32 - v14;
  if ( a5 )
  {
    if ( v14 < 0x19 )
    {
      v15 = v100;
      v38 = (v16 + 4 * (result + v14));
      v14 += v26 & 0x38;
      v39 = v38 + 1;
      v40 = v26 & 0x38;
      do
      {
        v39[-1] = v100;
        *v39 = v100;
        v40 -= 8;
        v39 += 2;
      }
      while ( v40 );
      if ( v26 == (v26 & 0x38) )
        goto LABEL_66;
    }
    else
    {
      v15 = v100;
    }
    v41 = 4 * v14;
    do
    {
      *(v17 + v41) = a4;
      v41 += 4;
    }
    while ( v41 != 128 );
  }
  else
  {
    v37 = *(v8 + 144136);
    if ( v14 < 0x1D )
    {
      v15 = v100;
      v42 = v16 + 4 * (result + v14);
      v43.n64_u64[0] = vdup_n_s32(v37).n64_u64[0];
      v14 += v26 & 0x3C;
      v44 = v42 + 8;
      v45 = v26 & 0x3C;
      do
      {
        v46.n64_u64[0] = *v44;
        v47 = vceq_s32(*(v44 - 8), v43).n64_u64[0];
        if ( (v47 & 1) != 0 )
          *(v44 - 8) = a4;
        if ( (v47 & 0x100000000LL) != 0 )
          *(v44 - 4) = a4;
        v48 = vceq_s32(v46, v43).n64_u64[0];
        if ( (v48 & 1) != 0 )
          *v44 = a4;
        if ( (v48 & 0x100000000LL) != 0 )
          *(v44 + 4) = a4;
        v45 -= 4;
        v44 += 16;
      }
      while ( v45 );
      if ( v26 == (v26 & 0x3C) )
        goto LABEL_66;
    }
    else
    {
      v15 = v100;
    }
    v49 = 4 * v14;
    do
    {
      if ( *(v17 + v49) == v37 )
        *(v17 + v49) = a4;
      v49 += 4;
    }
    while ( v49 != 128 );
  }
LABEL_66:
  v50 = *(v8 + 144136);
  v51 = v13 & 0xFFFFFFE0;
  if ( v50 == a4 )
  {
    result = *(v8 + 144164);
    if ( v7 >= v51 )
    {
LABEL_107:
      v84 = v13 & 0x1F;
      if ( !v84 )
        return result;
      result = getDataBlock(v8, v7, 1);
      if ( (result & 0x80000000) == 0 )
      {
        v85 = *v9;
        v86 = 4LL * result;
        v87 = (*v9 + v86);
        v88 = &v87[v84];
        v89 = v87 + 1;
        if ( v88 > (v87 + 1) )
          v89 = &v87[v84];
        v90 = ((&v89[v86 / 0xFFFFFFFFFFFFFFFCLL] + ~v85) >> 2) + 1;
        if ( a5 )
        {
          if ( v90 <= 7 )
            goto LABEL_145;
          v87 += v90 & 0x7FFFFFFFFFFFFFF8LL;
          v91 = (v85 + 4LL * result + 16);
          v92 = v90 & 0x7FFFFFFFFFFFFFF8LL;
          do
          {
            v91[-1] = v100;
            *v91 = v100;
            v92 -= 8;
            v91 += 2;
          }
          while ( v92 );
          if ( v90 != (v90 & 0x7FFFFFFFFFFFFFF8LL) )
          {
LABEL_145:
            do
              *v87++ = a4;
            while ( v87 < v88 );
          }
        }
        else
        {
          v93 = *(v8 + 144136);
          if ( v90 <= 3 )
            goto LABEL_146;
          v94.n64_u64[0] = vdup_n_s32(v93).n64_u64[0];
          v87 += v90 & 0x7FFFFFFFFFFFFFFCLL;
          v95 = v85 + 4LL * result + 8;
          v96 = v90 & 0x7FFFFFFFFFFFFFFCLL;
          do
          {
            v97.n64_u64[0] = *v95;
            v98 = vceq_s32(*(v95 - 8), v94).n64_u64[0];
            if ( (v98 & 1) != 0 )
              *(v95 - 8) = a4;
            if ( (v98 & 0x100000000LL) != 0 )
              *(v95 - 4) = a4;
            v99 = vceq_s32(v97, v94).n64_u64[0];
            if ( (v99 & 1) != 0 )
              *v95 = a4;
            if ( (v99 & 0x100000000LL) != 0 )
              *(v95 + 4) = a4;
            v96 -= 4;
            v95 += 16;
          }
          while ( v96 );
          if ( v90 != (v90 & 0x7FFFFFFFFFFFFFFCLL) )
          {
LABEL_146:
            do
            {
              if ( *v87 == v93 )
                *v87 = a4;
              ++v87;
            }
            while ( v87 < v88 );
          }
        }
        return result;
      }
LABEL_118:
      v10 = 7;
      goto LABEL_9;
    }
  }
  else
  {
    result = 0xFFFFFFFFLL;
    if ( v7 >= v51 )
      goto LABEL_107;
  }
  v52 = v8 + 144176;
  while ( 1 )
  {
    v53 = v7 & 0xFFFFFC00;
    v54 = v50 == a4;
    v55 = v7 >> 11;
    v56 = (v7 >> 5) & 0x3F;
    if ( v54 )
    {
      v57 = v53 == 55296 ? (v7 >> 5) + 320 : *(v8 + 4LL * v55) + v56;
      if ( *(v8 + 4LL * v57 + 2176) == *(v8 + 144164) )
        goto LABEL_105;
    }
    if ( v53 == 55296 )
    {
      v58 = 2048;
      goto LABEL_84;
    }
    v59 = *(v8 + 4LL * v55);
    if ( v59 == *(v8 + 144160) )
      break;
    v58 = *(v8 + 4LL * v55);
    if ( v59 < 0 )
      goto LABEL_119;
LABEL_84:
    v74 = v8 + 4LL * (v58 + v56);
    v75 = *(v74 + 2176);
    v76 = *(v8 + 144164);
    if ( v76 == v75 || *(v8 + 4LL * (v75 >> 5) + 144176) != 1 )
    {
      if ( a5 == 0 && v76 != v75 || *(*v9 + 4 * v75) == a4 )
        goto LABEL_105;
    }
    else if ( !a5 || v75 <= 2175 )
    {
      v77 = (*v9 + 4 * v75);
      if ( a5 )
        goto LABEL_104;
      v78.n64_u64[0] = vld1_dup_f32((v8 + 144136)).n64_u64[0];
      for ( i = 0; i != 32; i += 2LL )
      {
        v80 = vceq_s32(v77->n128_u64[i / 2], v78).n64_u64[0];
        if ( (v80 & 1) != 0 )
          v77->n128_u32[i] = a4;
        if ( (v80 & 0x100000000LL) != 0 )
          v77->n128_u32[i + 1] = a4;
      }
      goto LABEL_105;
    }
    if ( (result & 0x80000000) != 0 )
    {
      result = getDataBlock(v8, v7, 1);
      if ( (result & 0x80000000) != 0 )
        goto LABEL_118;
      v15 = v100;
      v77 = (*v9 + 4LL * result);
LABEL_104:
      *v77 = v15;
      v77[1] = v15;
      v77[2] = v15;
      v77[3] = v15;
      v77[4] = v15;
      v77[5] = v15;
      v77[6] = v15;
      v77[7] = v15;
      goto LABEL_105;
    }
    v81 = (v74 + 2176);
    ++*(v52 + 4LL * (result >> 5));
    v82 = *v81;
    v83 = (v52 + 4LL * (*v81 >> 5));
    v54 = (*v83)-- == 1;
    if ( v54 )
    {
      *v83 = -*(v8 + 144156);
      *(v8 + 144156) = v82;
    }
    *v81 = result;
LABEL_105:
    v7 += 32;
    if ( v7 >= v51 )
      goto LABEL_107;
    v50 = *(v8 + 144136);
  }
  v58 = *(v8 + 144144);
  if ( v58 + 64 <= 35488 )
  {
    *(v8 + 144144) = v58 + 64;
    v60 = (v8 + 2176 + 4LL * v59);
    v61 = v60[3];
    v62 = *v60;
    v63 = v60[1];
    v64 = (v8 + 2176 + 4LL * v58);
    v64[2] = v60[2];
    v64[3] = v61;
    *v64 = v62;
    v64[1] = v63;
    v65 = v60[7];
    v66 = v60[4];
    v67 = v60[5];
    v64[6] = v60[6];
    v64[7] = v65;
    v64[4] = v66;
    v64[5] = v67;
    v68 = v60[11];
    v69 = v60[8];
    v70 = v60[9];
    v64[10] = v60[10];
    v64[11] = v68;
    v64[8] = v69;
    v64[9] = v70;
    v71 = v60[15];
    v72 = v60[12];
    v73 = v60[13];
    v64[14] = v60[14];
    v64[15] = v71;
    v64[12] = v72;
    v64[13] = v73;
    if ( (v58 & 0x80000000) == 0 )
    {
      *(v8 + 4 * (v7 >> 11)) = v58;
      goto LABEL_84;
    }
  }
LABEL_119:
  v10 = 5;
LABEL_9:
  *a6 = v10;
  return result;
}
