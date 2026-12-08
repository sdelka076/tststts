//
// Group: ubidi_getVisualMap_58
// Total functions: 1
//

//----- (0000000000669F2C) ----------------------------------------------------
__int64 __fastcall _ubidi_getVisualMap_58(__int64 result, int32x4_t *a2, int *a3)
{
  __int64 v5; // x20
  _QWORD *v6; // x8
  __int64 v7; // x10
  unsigned int *v8; // x8
  signed int v9; // w9
  int32x4_t v10; // q0
  int32x4_t v11; // q1
  unsigned int *v12; // x10
  int32x4_t v13; // q4
  int32x4_t v14; // q5
  int32x4_t v15; // q6
  unsigned int *v16; // x11
  int32x4_t *v17; // x14
  signed int v18; // w12
  unsigned int v19; // w15
  int v20; // w13
  unsigned __int64 v21; // x16
  int32x4_t *v22; // x13
  int v23; // w13
  signed int v24; // w15
  unsigned __int64 v25; // x15
  unsigned int v26; // w16
  int32x4_t v27; // q7
  int32x4_t v28; // q7
  int32x4_t *v29; // x14
  int32x4_t v30; // q7
  int32x4_t v31; // q7
  int32x4_t *v32; // x14
  int32x4_t v33; // q16
  int32x4_t v34; // q17
  unsigned int v35; // w14
  __int64 v36; // x11
  __int64 v37; // x10
  __int64 v38; // x12
  int v39; // w9
  __int64 v40; // x9
  __int64 v41; // x10
  int v42; // w12
  int32x4_t *v43; // x11
  unsigned __int64 v44; // x16
  int v45; // w3
  int v46; // w17
  int v47; // w1
  __int64 v48; // x2
  int v49; // w16
  int v50; // w17
  int v51; // w3
  int v52; // w4
  unsigned __int32 v53; // w0
  unsigned int v54; // w5
  unsigned int v55; // w5
  unsigned __int64 v56; // x1
  unsigned __int64 v57; // x2
  _OWORD *v58; // x5
  __int128 *v59; // x0
  unsigned __int64 v60; // x1
  __int128 v61; // q0
  __int128 v62; // q1
  bool v63; // zf
  int v64; // w2
  __int64 v65; // x12
  const float *v66; // x9
  int32x4_t v67; // q0
  int32x4_t v68; // q1
  int32x4_t v69; // q2
  __int64 v70; // x13
  int32x4_t v71; // q3
  unsigned __int128 v72; // q4
  unsigned __int128 v73; // q16
  __int64 v74; // x13
  unsigned int *v75; // x12
  char v76; // w16
  unsigned int v77; // t1
  int v78; // w11
  unsigned __int32 *v79; // x12
  __int64 v80; // x17
  signed int v81; // w1
  int v82; // w10
  signed int v83; // w2
  __int64 v84; // x3
  __int64 v85; // x2
  unsigned __int32 v86; // w4

  if ( a3 && *a3 <= 0 )
  {
    if ( !a2 )
    {
      *a3 = 1;
      return result;
    }
    v5 = result;
    if ( !result || (v6 = *result, *result != result) && (!v6 || *v6 != v6) )
    {
      *a3 = 27;
      return result;
    }
    result = _ubidi_getRuns_58(result, a3);
    if ( *a3 <= 0 && *(v5 + 32) >= 1 )
    {
      v7 = *(v5 + 304);
      v8 = *(v5 + 312);
      if ( v7 >= 1 )
      {
        v9 = 0;
        v10.n128_u64[0] = 0x400000004LL;
        v10.n128_u64[1] = 0x400000004LL;
        v11.n128_u64[0] = 0x800000008LL;
        v11.n128_u64[1] = 0x800000008LL;
        v12 = &v8[3 * v7];
        v13.n128_u64[0] = -1;
        v13.n128_u64[1] = -1;
        v14.n128_u64[0] = 0x400000004LL;
        v14.n128_u64[1] = 0x400000004LL;
        v15.n128_u64[0] = 0x700000007LL;
        v15.n128_u64[1] = 0x700000007LL;
        v16 = *(v5 + 312);
        v17 = a2;
        v19 = *v8;
        v18 = v8[1];
        if ( (*v8 & 0x80000000) == 0 )
          goto LABEL_18;
LABEL_23:
        v23 = v19 & 0x7FFFFFFF;
        if ( v18 <= v9 + 1 )
          v24 = v9 + 1;
        else
          v24 = v18;
        v25 = (v24 + ~v9) + 1LL;
        v26 = v18 - v9 + v23;
        if ( v25 < 8 )
        {
          v22 = v17;
LABEL_36:
          v35 = v26 - 1;
          do
          {
            ++v9;
            v22->n128_u32[0] = v35;
            v22 = (v22 + 4);
            --v35;
          }
          while ( v9 < v18 );
          goto LABEL_16;
        }
        v30 = vdupq_n_s32(v26);
        v22 = (v17 + 4 * (v25 & 0x1FFFFFFF8LL));
        v9 += v25 & 0xFFFFFFF8;
        v26 -= v25 & 0xFFFFFFF8;
        v31 = vaddq_s32(v30, xmmword_B99600);
        v32 = v17 + 1;
        result = v25 & 0x1FFFFFFF8LL;
        do
        {
          v33 = vaddq_s32(v31, v13);
          v34 = vaddq_s32(v31, v14);
          v31 = vaddq_s32(v31, v15);
          result -= 8;
          v32[-1] = v33;
          *v32 = v34;
          v32 += 2;
        }
        while ( result );
        if ( v25 != (v25 & 0x1FFFFFFF8LL) )
          goto LABEL_36;
        while ( 1 )
        {
LABEL_16:
          v16 += 3;
          v17 = v22;
          if ( v16 >= v12 )
            goto LABEL_39;
          v19 = *v16;
          v18 = v16[1];
          if ( (*v16 & 0x80000000) != 0 )
            goto LABEL_23;
LABEL_18:
          v20 = v18 <= v9 + 1 ? v9 + 1 : v18;
          v21 = (v20 + ~v9) + 1LL;
          if ( v21 < 8 )
            break;
          v27 = vdupq_n_s32(v19);
          v22 = (v17 + 4 * (v21 & 0x1FFFFFFF8LL));
          v9 += v21 & 0xFFFFFFF8;
          v19 += v21 & 0xFFFFFFF8;
          v28 = vaddq_s32(v27, xmmword_B99860);
          v29 = v17 + 1;
          result = v21 & 0x1FFFFFFF8LL;
          do
          {
            v29[-1] = v28;
            *v29 = vaddq_s32(v28, v10);
            v28 = vaddq_s32(v28, v11);
            result -= 8;
            v29 += 2;
          }
          while ( result );
          if ( v21 != (v21 & 0x1FFFFFFF8LL) )
          {
            do
            {
LABEL_31:
              ++v9;
              v22->n128_u32[0] = v19;
              v22 = (v22 + 4);
              ++v19;
            }
            while ( v9 < v18 );
          }
        }
        v22 = v17;
        goto LABEL_31;
      }
LABEL_39:
      if ( *(v5 + 428) >= 1 )
      {
        v36 = *(v5 + 304);
        if ( v36 >= 1 )
        {
          v37 = v36;
          if ( v36 >= 9 )
          {
            v65 = v36 & 7;
            if ( (v36 & 7) == 0 )
              v65 = 8;
            v38 = v36 - v65;
            v66 = (v8 + 14);
            v67 = 0u;
            v68.n128_u64[0] = 0x500000005LL;
            v68.n128_u64[1] = 0x500000005LL;
            v69.n128_u64[0] = 0xA0000000ALL;
            v69.n128_u64[1] = 0xA0000000ALL;
            v70 = v38;
            v71 = 0u;
            do
            {
              v72 = vld3q_f32(v66);
              v73 = vld3q_f32(v66 - 12);
              v70 -= 8;
              v66 += 24;
              v71 = vsubq_s32(vsubq_s32(v71, vtstq_s32(v72, v68)), vtstq_s32(v72, v69));
              v67 = vsubq_s32(vsubq_s32(v67, vtstq_s32(v73, v68)), vtstq_s32(v73, v69));
            }
            while ( v70 );
            v39 = vaddvq_s32(vaddq_s32(v71, v67));
          }
          else
          {
            v38 = 0;
            v39 = 0;
          }
          v74 = v36 - v38;
          v75 = &v8[3 * v38 + 2];
          do
          {
            v77 = *v75;
            v75 += 3;
            v76 = v77;
            if ( (v77 & 5) != 0 )
              ++v39;
            if ( (v76 & 0xA) != 0 )
              ++v39;
            --v74;
          }
          while ( v74 );
          if ( v39 >= 1 )
          {
            v78 = *(v5 + 32);
            v79 = &a2[-1].n128_u32[3];
            while ( 1 )
            {
              v80 = v37 - 1;
              result = v8[3 * v37 - 1];
              if ( (result & 0xA) != 0 )
              {
                --v78;
                --v39;
                a2->n128_u32[v78] = -1;
              }
              if ( v80 < 1 )
              {
                v81 = 0;
                v82 = v39 - 1;
                if ( v39 >= 1 )
                {
LABEL_89:
                  v83 = v8[3 * v80 + 1];
                  if ( v83 > v81 )
                  {
                    v84 = v83;
                    v85 = v78;
                    do
                    {
                      v86 = v79[v84--];
                      --v78;
                      v79[v85--] = v86;
                    }
                    while ( v84 > v81 );
                  }
                }
              }
              else
              {
                v81 = v8[3 * v37 - 5];
                v82 = v39 - 1;
                if ( v39 >= 1 )
                  goto LABEL_89;
              }
              if ( (result & 5) != 0 )
              {
                --v78;
                v39 = v82;
                a2->n128_u32[v78] = -1;
              }
              if ( v80 >= 1 )
              {
                v37 = v80;
                if ( v39 > 0 )
                  continue;
              }
              return result;
            }
          }
        }
        return result;
      }
      if ( *(v5 + 448) < 1 )
        return result;
      v40 = *(v5 + 304);
      if ( v40 < 1 )
        return result;
      v41 = 0;
      v42 = 0;
      LODWORD(result) = 0;
      v43 = a2 + 1;
      do
      {
        v44 = &v8[3 * v41];
        v45 = v42;
        v42 = *(v44 + 4);
        v46 = *(v44 + 8);
        if ( result != v45 || (LODWORD(v44) = *(v44 + 4), v46) )
        {
          if ( v46 )
          {
            if ( v42 - v45 >= 1 )
            {
              v47 = v8[3 * v41];
              v48 = *(v5 + 16);
              v49 = ~v45;
              v50 = 0;
              v51 = v47 & 0x7FFFFFFF;
              v52 = v49 + v42;
              LODWORD(v44) = result;
              do
              {
                v53 = v51 + v50;
                if ( v47 < 0 )
                  v53 = v51 + v52;
                v54 = *(v48 + 2LL * v53);
                if ( v54 >> 2 != 2051 )
                {
                  v55 = v54 - 8234;
                  if ( v55 > 0x3F || ((1LL << v55) & 0xF00000000000001FLL) == 0 )
                  {
                    a2->n128_u32[v44] = v53;
                    LODWORD(v44) = v44 + 1;
                  }
                }
                --v52;
                ++v50;
              }
              while ( v52 != -1 );
              goto LABEL_47;
            }
          }
          else if ( v42 > v45 )
          {
            v56 = v45;
            v57 = v42 - v45;
            result = result;
            if ( v57 >= 8 && (a2 + 4 * result >= a2 + 4 * v42 || a2 + 4 * v45 >= a2 + 4 * (result + v42 - v45)) )
            {
              v58 = (v43->n128_u64 + 4 * result);
              v44 = (v57 & 0xFFFFFFFFFFFFFFF8LL) + result;
              v59 = (v43 + 4 * v45);
              v60 = v57 & 0xFFFFFFFFFFFFFFF8LL;
              do
              {
                v61 = *(v59 - 1);
                v62 = *v59;
                v60 -= 8LL;
                v59 += 2;
                *(v58 - 1) = v61;
                *v58 = v62;
                v58 += 2;
              }
              while ( v60 );
              v63 = v57 == (v57 & 0xFFFFFFFFFFFFFFF8LL);
              v56 = (v57 & 0xFFFFFFFFFFFFFFF8LL) + v45;
              goto LABEL_68;
            }
            do
            {
              v64 = a2->n128_i32[v56++];
              v44 = result + 1;
              v63 = v42 == v56;
              a2->n128_u32[result] = v64;
LABEL_68:
              result = v44;
            }
            while ( !v63 );
            goto LABEL_47;
          }
          LODWORD(v44) = result;
        }
LABEL_47:
        ++v41;
        result = v44;
      }
      while ( v41 != v40 );
    }
  }
  return result;
}
// 66A3B8: conditional instruction was optimized away because w11.4>=1
// B99600: using guessed type __int128 xmmword_B99600;
// B99860: using guessed type __int128 xmmword_B99860;
