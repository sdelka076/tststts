//
// Group: utrie_setRange32_58
// Total functions: 1
//

//----- (000000000096F30C) ----------------------------------------------------
__int64 __fastcall _utrie_setRange32_58(__int64 a1, signed int a2, signed int a3, unsigned int a4, char a5)
{
  unsigned int v5; // w8
  unsigned int **v6; // x10
  unsigned int *v8; // x8
  __int64 v9; // x12
  int32x4_t v10; // q1
  unsigned int v11; // w9
  int32x2_t v12; // d0
  __int64 v13; // x11
  __int64 v14; // x14
  __int64 v15; // x11
  unsigned int v16; // w13
  unsigned __int64 v17; // x10
  unsigned int *v18; // x11
  __int64 v19; // x13
  __int64 v20; // x9
  unsigned __int64 v21; // x12
  unsigned __int64 v22; // x9
  int32x4_t *v23; // x8
  __int64 v24; // x13
  int v25; // w13
  unsigned int *v26; // x14
  __int128 v27; // q3
  __int128 v28; // q4
  __int128 v29; // q5
  unsigned int *v30; // x8
  __int128 v31; // q2
  __int128 v32; // q3
  __int128 v33; // q4
  __int128 v34; // q5
  __int64 v35; // x13
  unsigned int *v36; // x14
  int32x4_t *v37; // x14
  __int64 v38; // x16
  __int64 v39; // x12
  __int64 v40; // x14
  unsigned __int64 v41; // x13
  unsigned __int64 v42; // x12
  __int64 v43; // x8
  __int64 v44; // x14
  int32x2_t v45; // d1
  unsigned __int64 v46; // d2
  unsigned __int64 v47; // d1
  unsigned int *v48; // x14
  unsigned int *v49; // x14
  __int64 v50; // x16
  int32x2_t v51; // d2
  unsigned __int64 v52; // d3
  unsigned __int64 v53; // d2
  __int64 v54; // x12
  int v55; // w12
  __int64 v56; // x13
  int32x4_t *v57; // x13
  unsigned __int64 i; // x14
  unsigned __int64 v59; // d2
  __int64 v60; // x14
  __int64 v61; // x14
  unsigned int *v62; // x13
  __int128 v63; // q3
  __int128 v64; // q4
  __int128 v65; // q5
  __int64 v66; // x15
  unsigned int *v67; // x8
  __int128 v68; // q3
  __int128 v69; // q4
  __int128 v70; // q5
  __int64 v71; // x12
  unsigned int *v72; // x14
  unsigned int *v73; // x10
  unsigned __int64 v74; // x11
  unsigned int *v75; // x15
  unsigned __int64 v76; // x8
  int32x4_t *v77; // x12
  __int64 v78; // x13
  int v79; // w13
  unsigned int *v80; // x12
  __int128 v81; // q3
  __int128 v82; // q4
  __int128 v83; // q5
  unsigned int *v84; // x8
  __int128 v85; // q2
  __int128 v86; // q3
  __int128 v87; // q4
  __int128 v88; // q5
  __int64 v89; // x12
  __int64 v90; // x14
  int32x2_t v91; // d1
  unsigned __int64 v92; // d2
  unsigned __int64 v93; // d1

  if ( !a1 )
    return 0;
  v5 = 0;
  if ( a2 <= a3 && a3 <= 0x110000 && HIWORD(a2) <= 0x10u )
  {
    v6 = (a1 + 139264);
    if ( !*(a1 + 139291) )
    {
      if ( a2 == a3 )
        return 1;
      v8 = *v6;
      v9 = a2 & 0x1F;
      v10 = vdupq_n_s32(a4);
      v11 = **v6;
      v12.n64_u64[0] = vdup_n_s32(v11).n64_u64[0];
      if ( (a2 & 0x1F) != 0 )
      {
        v13 = a2 >> 5;
        v14 = *(a1 + 4LL * v13);
        if ( v14 < 1 )
        {
          v25 = *(a1 + 139284);
          if ( v25 + 32 > *(a1 + 139280) )
            return 0;
          *(a1 + 139284) = v25 + 32;
          if ( v25 < 0 )
            return 0;
          v26 = &v8[-v14];
          *(a1 + 4 * v13) = v25;
          v27 = *(v26 + 3);
          v28 = *v26;
          v29 = *(v26 + 1);
          v30 = &v8[v25];
          *(v30 + 2) = *(v26 + 2);
          *(v30 + 3) = v27;
          *v30 = v28;
          *(v30 + 1) = v29;
          v31 = *(v26 + 6);
          v32 = *(v26 + 7);
          v33 = *(v26 + 4);
          v34 = *(v26 + 5);
          v14 = v25;
          *(v30 + 6) = v31;
          *(v30 + 7) = v32;
          *(v30 + 4) = v33;
          *(v30 + 5) = v34;
        }
        v8 = *v6;
        a2 = (a2 + 32) & 0xFFFFFFE0;
        v15 = &(*v6)[v14];
        if ( a2 > a3 )
        {
          v16 = a3 & 0x1F;
          v17 = v15 + 4LL * (a3 & 0x1F);
          v18 = (v15 + 4LL * v9);
          if ( a5 )
          {
            if ( v9 >= v16 )
              return 1;
            v19 = v14 + v9;
            v20 = v14 + v9;
            v21 = &v8[v20 + 1];
            if ( v21 <= v17 )
              v21 = v17;
            v22 = ((v21 - v20 * 4 + ~v8) >> 2) + 1;
            if ( v22 > 7 )
            {
              v18 += v22 & 0x7FFFFFFFFFFFFFF8LL;
              v23 = &v8[v19 + 4];
              v24 = v22 & 0x7FFFFFFFFFFFFFF8LL;
              do
              {
                v23[-1] = v10;
                *v23 = v10;
                v24 -= 8;
                v23 += 2;
              }
              while ( v24 );
              if ( v22 == (v22 & 0x7FFFFFFFFFFFFFF8LL) )
                return 1;
            }
            v5 = 1;
            do
              *v18++ = a4;
            while ( v18 < v17 );
          }
          else
          {
            if ( v9 >= v16 )
              return 1;
            v40 = v14 + v9;
            v41 = &v8[v40 + 1];
            if ( v41 <= v17 )
              v41 = v17;
            v42 = ((v41 - 4 * v40 + ~v8) >> 2) + 1;
            if ( v42 > 3 )
            {
              v18 += v42 & 0x7FFFFFFFFFFFFFFCLL;
              v43 = &v8[v40 + 2];
              v44 = v42 & 0x7FFFFFFFFFFFFFFCLL;
              do
              {
                v45.n64_u64[0] = *v43;
                v46 = vceq_s32(*(v43 - 8), v12).n64_u64[0];
                if ( (v46 & 1) != 0 )
                  *(v43 - 8) = a4;
                if ( (v46 & 0x100000000LL) != 0 )
                  *(v43 - 4) = a4;
                v47 = vceq_s32(v45, v12).n64_u64[0];
                if ( (v47 & 1) != 0 )
                  *v43 = a4;
                if ( (v47 & 0x100000000LL) != 0 )
                  *(v43 + 4) = a4;
                v44 -= 4;
                v43 += 16;
              }
              while ( v44 );
              if ( v42 == (v42 & 0x7FFFFFFFFFFFFFFCLL) )
                return 1;
            }
            do
            {
              if ( *v18 == v11 )
                *v18 = a4;
              ++v18;
              v5 = 1;
            }
            while ( v18 < v17 );
          }
          return v5;
        }
        v35 = 32 - v9;
        if ( a5 )
        {
          if ( v9 >= 0x19 )
            goto LABEL_30;
          v36 = &v8[v14 + v9];
          v9 += v35 & 0x38;
          v37 = (v36 + 4);
          v38 = v35 & 0x38;
          do
          {
            v37[-1] = v10;
            *v37 = v10;
            v38 -= 8;
            v37 += 2;
          }
          while ( v38 );
          if ( v35 != (v35 & 0x38) )
          {
LABEL_30:
            v39 = 4 * v9;
            do
            {
              *(v15 + v39) = a4;
              v39 += 4;
            }
            while ( v39 != 128 );
          }
        }
        else
        {
          if ( v9 >= 0x1D )
            goto LABEL_59;
          v48 = &v8[v14 + v9];
          v9 += v35 & 0x3C;
          v49 = v48 + 2;
          v50 = v35 & 0x3C;
          do
          {
            v51.n64_u64[0] = *v49;
            v52 = vceq_s32(*(v49 - 2), v12).n64_u64[0];
            if ( (v52 & 1) != 0 )
              *(v49 - 2) = a4;
            if ( (v52 & 0x100000000LL) != 0 )
              *(v49 - 1) = a4;
            v53 = vceq_s32(v51, v12).n64_u64[0];
            if ( (v53 & 1) != 0 )
              *v49 = a4;
            if ( (v53 & 0x100000000LL) != 0 )
              v49[1] = a4;
            v50 -= 4;
            v49 += 4;
          }
          while ( v50 );
          if ( v35 != (v35 & 0x3C) )
          {
LABEL_59:
            v54 = 4 * v9;
            do
            {
              if ( *(v15 + v54) == v11 )
                *(v15 + v54) = a4;
              v54 += 4;
            }
            while ( v54 != 128 );
          }
        }
      }
      if ( a2 < (a3 & 0xFFFFFFE0) )
      {
        if ( v11 == a4 )
          v55 = 0;
        else
          v55 = -1;
        do
        {
          v56 = *(a1 + 4LL * (a2 >> 5));
          if ( v56 < 1 )
          {
            if ( v8[-v56] == a4 || a5 == 0 && v56 != 0 )
              goto LABEL_68;
            v60 = a2 >> 5;
            if ( (v55 & 0x80000000) == 0 )
            {
              *(a1 + 4 * v60) = -v55;
              goto LABEL_68;
            }
            v55 = *(a1 + 139284);
            if ( v55 + 32 > *(a1 + 139280) )
              return 0;
            *(a1 + 139284) = v55 + 32;
            if ( v55 < 0 )
              return 0;
            v61 = 4 * v60;
            v62 = &v8[-v56];
            *(a1 + v61) = v55;
            v63 = *(v62 + 3);
            v64 = *v62;
            v65 = *(v62 + 1);
            v66 = v55;
            v67 = &v8[v66];
            *(v67 + 2) = *(v62 + 2);
            *(v67 + 3) = v63;
            *v67 = v64;
            *(v67 + 1) = v65;
            v68 = *(v62 + 7);
            v69 = *(v62 + 4);
            v70 = *(v62 + 5);
            *(v67 + 6) = *(v62 + 6);
            *(v67 + 7) = v68;
            *(v67 + 4) = v69;
            *(v67 + 5) = v70;
            *(a1 + v61) = -v55;
            v8 = *v6;
            v57 = &(*v6)[v66];
          }
          else
          {
            v57 = &v8[v56];
            if ( !a5 )
            {
              for ( i = 0; i != 32; i += 2LL )
              {
                v59 = vceq_s32(v57->n128_u64[i / 2], v12).n64_u64[0];
                if ( (v59 & 1) != 0 )
                  v57->n128_u32[i] = a4;
                if ( (v59 & 0x100000000LL) != 0 )
                  v57->n128_u32[i + 1] = a4;
              }
              goto LABEL_68;
            }
          }
          *v57 = v10;
          v57[1] = v10;
          v57[2] = v10;
          v57[3] = v10;
          v57[4] = v10;
          v57[5] = v10;
          v57[6] = v10;
          v57[7] = v10;
LABEL_68:
          a2 += 32;
        }
        while ( a2 < (a3 & 0x1FFFE0) );
      }
      if ( (a3 & 0x1F) == 0 )
        return 1;
      v71 = *(a1 + 4LL * (a2 >> 5));
      if ( v71 >= 1 )
      {
LABEL_86:
        v72 = *v6;
        v73 = &(*v6)[v71];
        v74 = &v73[a3 & 0x1F];
        v75 = v73 + 1;
        if ( v74 > (v73 + 1) )
          v75 = &v73[a3 & 0x1F];
        v76 = ((v75 + ~v72 + -4 * v71) >> 2) + 1;
        if ( a5 )
        {
          if ( v76 > 7 )
          {
            v73 += v76 & 0x7FFFFFFFFFFFFFF8LL;
            v77 = &v72[v71 + 4];
            v78 = v76 & 0x7FFFFFFFFFFFFFF8LL;
            do
            {
              v77[-1] = v10;
              *v77 = v10;
              v78 -= 8;
              v77 += 2;
            }
            while ( v78 );
            if ( v76 == (v76 & 0x7FFFFFFFFFFFFFF8LL) )
              return 1;
          }
          v5 = 1;
          do
            *v73++ = a4;
          while ( v73 < v74 );
        }
        else
        {
          if ( v76 > 3 )
          {
            v73 += v76 & 0x7FFFFFFFFFFFFFFCLL;
            v89 = &v72[v71 + 2];
            v90 = v76 & 0x7FFFFFFFFFFFFFFCLL;
            do
            {
              v91.n64_u64[0] = *v89;
              v92 = vceq_s32(*(v89 - 8), v12).n64_u64[0];
              if ( (v92 & 1) != 0 )
                *(v89 - 8) = a4;
              if ( (v92 & 0x100000000LL) != 0 )
                *(v89 - 4) = a4;
              v93 = vceq_s32(v91, v12).n64_u64[0];
              if ( (v93 & 1) != 0 )
                *v89 = a4;
              if ( (v93 & 0x100000000LL) != 0 )
                *(v89 + 4) = a4;
              v90 -= 4;
              v89 += 16;
            }
            while ( v90 );
            if ( v76 == (v76 & 0x7FFFFFFFFFFFFFFCLL) )
              return 1;
          }
          do
          {
            if ( *v73 == v11 )
              *v73 = a4;
            ++v73;
            v5 = 1;
          }
          while ( v73 < v74 );
        }
        return v5;
      }
      v79 = *(a1 + 139284);
      if ( v79 + 32 <= *(a1 + 139280) )
      {
        *(a1 + 139284) = v79 + 32;
        if ( (v79 & 0x80000000) == 0 )
        {
          v80 = &v8[-v71];
          *(a1 + 4 * (a2 >> 5)) = v79;
          v81 = *(v80 + 3);
          v82 = *v80;
          v83 = *(v80 + 1);
          v84 = &v8[v79];
          *(v84 + 2) = *(v80 + 2);
          *(v84 + 3) = v81;
          *v84 = v82;
          *(v84 + 1) = v83;
          v85 = *(v80 + 6);
          v86 = *(v80 + 7);
          v87 = *(v80 + 4);
          v88 = *(v80 + 5);
          v71 = v79;
          *(v84 + 6) = v85;
          *(v84 + 7) = v86;
          *(v84 + 4) = v87;
          *(v84 + 5) = v88;
          goto LABEL_86;
        }
      }
      return 0;
    }
  }
  return v5;
}
// 96F610: mask 0xFFFFFFE0 is shortened because w2.4 <= 0x110000
