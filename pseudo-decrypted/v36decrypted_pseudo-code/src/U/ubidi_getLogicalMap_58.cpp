//
// Group: ubidi_getLogicalMap_58
// Total functions: 1
//

//----- (000000000047DD40) ----------------------------------------------------
__int64 __fastcall _ubidi_getLogicalMap_58(__int64 result, char *a2, int *a3)
{
  __int64 v4; // x20
  _QWORD *v5; // x8
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x12
  __int64 v10; // x8
  unsigned int v11; // w14
  char *v12; // x9
  int32x4_t v13; // q1
  int32x4_t v14; // q2
  int *v15; // x12
  signed int v16; // w12
  int v17; // w13
  unsigned int v18; // w13
  unsigned __int64 v19; // x16
  __int64 v20; // x15
  signed int v21; // w13
  unsigned int v22; // w15
  unsigned __int64 v23; // x16
  __int64 v24; // x15
  int32x4_t v25; // q3
  int32x4_t *v26; // x14
  char *v27; // x14
  signed int v28; // w15
  __int64 v29; // x1
  char *v30; // x14
  signed int v31; // w15
  __int64 v32; // x8
  int v33; // w1
  signed int v34; // w15
  int v35; // w14
  int v36; // w16
  int v37; // w17
  __int64 v38; // x4
  signed int v39; // w1
  unsigned __int64 v40; // x2
  __int64 v41; // x1
  int32x4_t v42; // q0
  int32x4_t *v43; // x4
  __int64 v44; // x5
  int32x4_t v45; // q2
  int v46; // w17
  int v47; // w2
  __int64 v48; // x8
  int v49; // w3
  unsigned int v50; // w9
  int v51; // w2
  int v52; // w16
  int v53; // w1
  int v54; // w17
  __int64 v55; // x2
  int v56; // w1
  int v57; // w3
  int v58; // w4
  unsigned int v59; // w5
  unsigned int v60; // w5
  __int64 v61; // x4
  int v62; // w2
  int v63; // w0
  unsigned __int64 v64; // x2
  int32x4_t v65; // q0
  int32x4_t *v66; // x4
  __int64 v67; // x5
  int32x4_t v68; // q2
  int v69; // w17
  __int64 v70; // x1
  int v71; // w2

  if ( a3 && *a3 <= 0 )
  {
    v4 = result;
    if ( !result || (v5 = *result, *result != result) && (!v5 || *v5 != v5) )
    {
      *a3 = 27;
      return result;
    }
    result = _ubidi_getRuns_58(result, a3);
    if ( *a3 <= 0 )
    {
      if ( !a2 )
      {
        *a3 = 1;
        return result;
      }
      v7 = *(v4 + 28);
      if ( v7 >= 1 )
      {
        v8 = *(v4 + 312);
        if ( v7 > *(v4 + 32) )
          result = __memset(a2, 255, 4 * v7);
        LODWORD(v9) = *(v4 + 304);
        if ( v9 >= 1 )
        {
          v10 = 0;
          v11 = 0;
          v12 = a2 - 4;
          v13.n128_u64[0] = 0x400000004LL;
          v13.n128_u64[1] = 0x400000004LL;
          v14.n128_u64[0] = 0x800000008LL;
          v14.n128_u64[1] = 0x800000008LL;
          do
          {
            v15 = (v8 + 12 * v10);
            v17 = *v15;
            v16 = v15[1];
            result = v17 & 0x7FFFFFFF;
            if ( v17 < 0 )
            {
              if ( v16 <= (v11 + 1) )
                v22 = v11 + 1;
              else
                v22 = v16;
              v23 = v22 + ~v11 + 1LL;
              result = (v16 + result - v11);
              if ( v23 >= 2 )
              {
                v24 = result - (v23 & 0x1FFFFFFFELL);
                v21 = v11 + (v23 & 0xFFFFFFFE);
                result = &v12[4 * result];
                v29 = v23 & 0x1FFFFFFFELL;
                do
                {
                  *(result - 4) = v11 + 1;
                  *result = v11;
                  v29 -= 2;
                  v11 += 2;
                  result -= 8;
                }
                while ( v29 );
                if ( v23 == (v23 & 0x1FFFFFFFELL) )
                  goto LABEL_16;
              }
              else
              {
                v24 = result;
                v21 = v11;
              }
              v30 = &v12[4 * v24];
              v31 = v21;
              do
              {
                v21 = v31 + 1;
                *v30 = v31;
                v30 -= 4;
                v31 = v21;
              }
              while ( v21 < v16 );
            }
            else
            {
              if ( v16 <= (v11 + 1) )
                v18 = v11 + 1;
              else
                v18 = v16;
              v19 = v18 + ~v11 + 1LL;
              if ( v19 >= 8 )
              {
                v20 = (v19 & 0x1FFFFFFF8LL) + result;
                v21 = v11 + (v19 & 0xFFFFFFF8);
                v25 = vaddq_s32(vdupq_n_s32(v11), xmmword_B99860);
                v26 = &a2[4 * result + 16];
                result = v19 & 0x1FFFFFFF8LL;
                do
                {
                  v26[-1] = v25;
                  *v26 = vaddq_s32(v25, v13);
                  v25 = vaddq_s32(v25, v14);
                  result -= 8;
                  v26 += 2;
                }
                while ( result );
                if ( v19 == (v19 & 0x1FFFFFFF8LL) )
                  goto LABEL_16;
              }
              else
              {
                v20 = result;
                v21 = v11;
              }
              v27 = &a2[4 * v20];
              v28 = v21;
              do
              {
                v21 = v28 + 1;
                *v27 = v28;
                v27 += 4;
                v28 = v21;
              }
              while ( v21 < v16 );
            }
LABEL_16:
            v9 = *(v4 + 304);
            ++v10;
            v11 = v21;
          }
          while ( v10 < v9 );
        }
        if ( *(v4 + 428) < 1 )
        {
          if ( *(v4 + 448) >= 1 && v9 >= 1 )
          {
            v48 = 0;
            v49 = 0;
            v50 = 0;
            do
            {
              v52 = *(v8 + 12 * v48 + 4);
              v51 = *(v8 + 12 * v48 + 8);
              if ( v50 != v51 )
              {
                result = *(v8 + 12 * v48);
                v53 = v52 - v49;
                v54 = result & 0x7FFFFFFF;
                if ( v51 )
                {
                  if ( v53 >= 1 )
                  {
                    v55 = *(v4 + 16);
                    v56 = 0;
                    v57 = ~v49 + v52;
                    do
                    {
                      v58 = v54 + v56;
                      if ( result < 0 )
                        v58 = v54 + v57;
                      v59 = *(v55 + 2LL * v58);
                      if ( v59 >> 2 == 2051
                        || (v60 = v59 - 8234, v60 <= 0x3F) && ((1LL << v60) & 0xF00000000000001FLL) != 0 )
                      {
                        ++v50;
                        *&a2[4 * v58] = -1;
                      }
                      else
                      {
                        *&a2[4 * v58] -= v50;
                      }
                      --v57;
                      ++v56;
                    }
                    while ( v57 != -1 );
                  }
                }
                else if ( v53 >= 1 )
                {
                  v61 = result & 0x7FFFFFFF;
                  v62 = (result & 0x7FFFFFFF) + 1;
                  v63 = v52 + (result & 0x7FFFFFFF) - v49;
                  if ( v63 <= v62 )
                    v63 = v61 + 1;
                  v64 = (v63 + ~v61) + 1LL;
                  result = v61;
                  if ( v64 < 8 )
                    goto LABEL_84;
                  v65 = vdupq_n_s32(v50);
                  result = (v64 & 0x1FFFFFFF8LL) + v61;
                  v66 = &a2[4 * v61 + 16];
                  v67 = v64 & 0x1FFFFFFF8LL;
                  do
                  {
                    v67 -= 8;
                    v68 = vsubq_s32(*v66, v65);
                    v66[-1] = vsubq_s32(v66[-1], v65);
                    *v66 = v68;
                    v66 += 2;
                  }
                  while ( v67 );
                  if ( v64 != (v64 & 0x1FFFFFFF8LL) )
                  {
LABEL_84:
                    v69 = v54 + v53;
                    do
                    {
                      v70 = 4 * result;
                      v71 = *&a2[4 * result++];
                      *&a2[v70] = v71 - v50;
                    }
                    while ( v69 > result );
                  }
                }
              }
              ++v48;
              v49 = v52;
            }
            while ( v48 != v9 );
          }
        }
        else if ( v9 >= 1 )
        {
          v32 = 0;
          v33 = 0;
          v34 = 0;
          do
          {
            v35 = *(v8 + 12 * v32 + 4);
            v36 = *(v8 + 12 * v32 + 8);
            if ( (v36 & 5) != 0 )
              ++v34;
            if ( v34 >= 1 )
            {
              v37 = v35 - v33;
              if ( v35 - v33 >= 1 )
              {
                result = *(v8 + 12 * v32);
                v38 = result & 0x7FFFFFFF;
                v39 = v35 + (result & 0x7FFFFFFF) - v33;
                if ( v39 <= ((result & 0x7FFFFFFF) + 1) )
                  v39 = v38 + 1;
                v40 = (v39 + ~v38) + 1LL;
                v41 = result & 0x7FFFFFFF;
                if ( v40 < 8 )
                  goto LABEL_56;
                v42 = vdupq_n_s32(v34);
                v41 = (v40 & 0x1FFFFFFF8LL) + v38;
                v43 = &a2[4 * v38 + 16];
                v44 = v40 & 0x1FFFFFFF8LL;
                do
                {
                  v44 -= 8;
                  v45 = vaddq_s32(*v43, v42);
                  v43[-1] = vaddq_s32(v43[-1], v42);
                  *v43 = v45;
                  v43 += 2;
                }
                while ( v44 );
                if ( v40 != (v40 & 0x1FFFFFFF8LL) )
                {
LABEL_56:
                  v46 = v37 + (result & 0x7FFFFFFF);
                  do
                  {
                    result = 4 * v41;
                    v47 = *&a2[4 * v41++];
                    *&a2[result] = v47 + v34;
                  }
                  while ( v46 > v41 );
                }
              }
            }
            ++v32;
            if ( (v36 & 0xA) != 0 )
              ++v34;
            v33 = v35;
          }
          while ( v32 != v9 );
        }
      }
    }
  }
  return result;
}
// B99860: using guessed type __int128 xmmword_B99860;
