//
// Group: doWriteForward
// Total functions: 1
//

//----- (0000000000628F78) ----------------------------------------------------
__int64 __fastcall _doWriteForward(unsigned __int16 *a1, int a2, unsigned __int64 a3, int a4, char a5, _DWORD *a6)
{
  _WORD *v6; // x22
  int v7; // w20
  int v8; // w8
  unsigned __int16 *v9; // x21
  unsigned int v10; // w11
  unsigned __int64 *v11; // x9
  int v12; // w8
  int v13; // w14
  unsigned int v14; // w15
  unsigned int v15; // w10
  bool v16; // cc
  __int64 v17; // x8
  __int64 v18; // x10
  __int64 v19; // x8
  _WORD *v20; // x8
  int v21; // w9
  __int16 v22; // t1
  unsigned int v23; // w24
  int v24; // w25
  _WORD *v25; // x9
  unsigned int v26; // w0
  unsigned int v27; // w8
  int v28; // w8
  unsigned int v29; // w0
  int v30; // w8
  int v31; // w19
  int v32; // w8
  int v33; // w9
  unsigned int v34; // w0
  unsigned int v35; // w0
  __int64 v36; // x27
  int v37; // w9
  __int64 v38; // x13
  __int128 *v39; // x12
  _OWORD *v40; // x13
  __int64 v41; // x14
  __int128 v42; // q0
  __int128 v43; // q1
  __int64 v44; // x14
  unsigned __int64 *v45; // x11
  unsigned __int64 v46; // x8
  int8x16_t v47; // q2
  int32x4_t v48; // q3
  uint32x4_t v49; // q5
  int32x4_t v50; // q0
  unsigned __int64 *v51; // x10
  int32x4_t v52; // q1
  uint32x4_t v53; // q4
  uint32x4_t v54; // q6
  uint32x4_t v55; // q7
  __int64 v56; // x11
  uint16x4_t v57; // d17
  uint16x4_t v58; // d18
  int v59; // t1
  int32x4_t v60; // q1
  int8x16_t v61; // q2
  int32x4_t v62; // q3
  unsigned __int64 v63; // x11
  uint32x4_t v64; // q5
  int32x4_t v65; // q0
  uint32x4_t v66; // q4
  uint32x4_t v67; // q6
  uint32x4_t v68; // q7
  __int64 v69; // x10
  uint16x4_t v70; // d17
  uint16x4_t v71; // d18
  int v72; // t1

  v6 = a3;
  v7 = a2;
  v8 = a5 & 0xA;
  v9 = a1;
  if ( (a5 & 0xA) == 0 )
  {
    if ( a4 < a2 )
    {
LABEL_22:
      *a6 = 15;
      return a2;
    }
    v17 = a2 - 1 - ((a2 - 1) & ((a2 - 1) >> 31));
    v18 = v17 + 1;
    if ( (v17 + 1) > 0xF && ((v19 = 2 * v17 + 2, a1 + v19 <= a3) || a3 + v19 <= a1) )
    {
      v38 = v18 & 0x1FFFFFFF0LL;
      v39 = (a1 + 8);
      v21 = a2 - (v18 & 0xFFFFFFF0);
      v20 = (a3 + v38 * 2);
      v9 = &a1[v38];
      v40 = (a3 + 16);
      v41 = v18 & 0x1FFFFFFF0LL;
      do
      {
        v42 = *(v39 - 1);
        v43 = *v39;
        v41 -= 16;
        v39 += 2;
        *(v40 - 1) = v42;
        *v40 = v43;
        v40 += 2;
      }
      while ( v41 );
      if ( v18 == (v18 & 0x1FFFFFFF0LL) )
        return v7;
    }
    else
    {
      v20 = a3;
      v21 = a2;
    }
    do
    {
      v22 = *v9++;
      --v21;
      *v20++ = v22;
    }
    while ( v21 > 0 );
    return v7;
  }
  if ( v8 == 2 )
  {
    if ( a4 < a2 )
      goto LABEL_22;
    v30 = 0;
    v31 = 0;
    do
    {
      v35 = v9[v30];
      v36 = v30 + 1LL;
      if ( v36 != v7 && (v35 & 0xFC00) == 0xD800 )
      {
        v37 = v9[v36];
        if ( (v37 & 0xFC00) == 0xDC00 )
        {
          LODWORD(v36) = v30 + 2;
          v35 = (v35 << 10) - 56613888 + v37;
        }
      }
      v34 = _u_charMirror_58(v35);
      if ( HIWORD(v34) )
      {
        v32 = v31 + 1;
        v6[v31] = (v34 >> 10) - 10304;
        v33 = 2;
        LOWORD(v34) = v34 & 0x3FF | 0xDC00;
      }
      else
      {
        v33 = 1;
        v32 = v31;
      }
      v31 += v33;
      v6[v32] = v34;
      v30 = v36;
    }
    while ( v36 < v7 );
    return v7;
  }
  if ( v8 != 8 )
  {
    v23 = 0;
    v24 = a4;
    while ( 1 )
    {
      v26 = *v9;
      v27 = 1;
      if ( v7 != 1 && (v26 & 0xFC00) == 0xD800 )
      {
        v28 = v9[1];
        if ( (v28 & 0xFC00) == 0xDC00 )
        {
          v26 = (v26 << 10) - 56613888 + v28;
          v27 = 2;
        }
        else
        {
          v27 = 1;
        }
      }
      v9 += v27;
      v7 -= v27;
      if ( v26 >> 2 == 2051 || v26 - 8234 <= 0x3F && ((1LL << (v26 - 42)) & 0xF00000000000001FLL) != 0 )
        goto LABEL_25;
      v24 -= v27;
      if ( v24 < 0 )
      {
        *a6 = 15;
        if ( v7 >= 1 )
        {
          v46 = (v7 - 1) + 1LL;
          if ( v46 < 8 )
            goto LABEL_69;
          v47 = vdupq_n_s32(0xFFFCu);
          v48 = vdupq_n_s32(0x200Cu);
          v49 = vdupq_n_s32(0xFFFFDFD6);
          v50 = 0u;
          v51 = (v9 + 4);
          v52 = v24;
          v53.n128_u64[0] = 0x500000005LL;
          v53.n128_u64[1] = 0x500000005LL;
          v54.n128_u64[0] = 0x400000004LL;
          v54.n128_u64[1] = 0x400000004LL;
          v9 += v46 & 0x1FFFFFFF8LL;
          v7 -= v7 & 0xFFFFFFF8;
          v55 = vdupq_n_s32(0xFFFFDF9A);
          v56 = v46 & 0x1FFFFFFF8LL;
          do
          {
            v57.n64_u64[0] = *(v51 - 1);
            v58.n64_u64[0] = *v51;
            v56 -= 8;
            v51 += 2;
            v52 = vsraq_n_s32(
                    v52,
                    vshlq_n_s32(
                      vmovl_u16(
                        veor_s8(
                          vmovn_s32(
                            vorrq_s8(
                              vcgtq_u32(v54, vaddw_u16(v55, v57)),
                              vorrq_s8(
                                vceqq_s32(vandq_s8(vmovl_u16(v57), v47), v48),
                                vcgtq_u32(v53, vaddw_u16(v49, v57))))),
                          0x1000100010001LL)),
                      0x1Fu),
                    0x1Fu);
            v50 = vsraq_n_s32(
                    v50,
                    vshlq_n_s32(
                      vmovl_u16(
                        veor_s8(
                          vmovn_s32(
                            vorrq_s8(
                              vcgtq_u32(v54, vaddw_u16(v55, v58)),
                              vorrq_s8(
                                vceqq_s32(vandq_s8(vmovl_u16(v58), v47), v48),
                                vcgtq_u32(v53, vaddw_u16(v49, v58))))),
                          0x1000100010001LL)),
                      0x1Fu),
                    0x1Fu);
          }
          while ( v56 );
          v24 = vaddvq_s32(vaddq_s32(v50, v52));
          if ( v46 != (v46 & 0x1FFFFFFF8LL) )
          {
LABEL_69:
            do
            {
              v59 = *v9++;
              --v7;
              v24 -= (v59 - 8294) > 3 && (v59 & 0xFFFC) != 8204 && (v59 - 8234) > 4;
            }
            while ( v7 > 0 );
          }
        }
        return (a4 - v24);
      }
      v29 = _u_charMirror_58(v26);
      if ( HIWORD(v29) )
      {
        v25 = &v6[v23];
        v23 += 2;
        *v25 = (v29 >> 10) - 10304;
        v25[1] = v29 & 0x3FF | 0xDC00;
LABEL_25:
        if ( v7 <= 0 )
          return v23;
      }
      else
      {
        v6[v23++] = v29;
        if ( v7 <= 0 )
          return v23;
      }
    }
  }
  v10 = a2 - 2;
  v11 = (a1 + 5);
  v12 = a2 - 1;
  v13 = a4;
  while ( 1 )
  {
    v14 = *(v11 - 5);
    if ( v14 >> 2 != 2051 && (v14 - 8234 > 0x3F || ((1LL << (v14 - 42)) & 0xF00000000000001FLL) == 0) )
      break;
    v15 = v13;
LABEL_9:
    --v10;
    v16 = v12-- <= 0;
    v11 = (v11 + 2);
    v13 = v15;
    if ( v16 )
      return a4 - v15;
  }
  v15 = v13 - 1;
  if ( v13 > 0 )
  {
    *v6++ = v14;
    goto LABEL_9;
  }
  v44 = (v12 - 1);
  *a6 = 15;
  if ( v12 >= 1 )
  {
    if ( (v44 + 1) < 8 )
    {
      v45 = v11 - 1;
      goto LABEL_64;
    }
    v60 = v15;
    v61 = vdupq_n_s32(0xFFFCu);
    v62 = vdupq_n_s32(0x200Cu);
    v63 = (v10 + 1) >> 3;
    v64 = vdupq_n_s32(0xFFFFDFD6);
    v12 -= 8 * v63;
    v65 = 0u;
    v66.n128_u64[0] = 0x500000005LL;
    v66.n128_u64[1] = 0x500000005LL;
    v67.n128_u64[0] = 0x400000004LL;
    v67.n128_u64[1] = 0x400000004LL;
    v68 = vdupq_n_s32(0xFFFFDF9A);
    v69 = (v44 + 1LL) & 0x1FFFFFFF8LL;
    v45 = &v11[2 * v63 - 1];
    do
    {
      v70.n64_u64[0] = *(v11 - 1);
      v71.n64_u64[0] = *v11;
      v69 -= 8;
      v11 += 2;
      v60 = vsraq_n_s32(
              v60,
              vshlq_n_s32(
                vmovl_u16(
                  veor_s8(
                    vmovn_s32(
                      vorrq_s8(
                        vcgtq_u32(v67, vaddw_u16(v68, v70)),
                        vorrq_s8(vceqq_s32(vandq_s8(vmovl_u16(v70), v61), v62), vcgtq_u32(v66, vaddw_u16(v64, v70))))),
                    0x1000100010001LL)),
                0x1Fu),
              0x1Fu);
      v65 = vsraq_n_s32(
              v65,
              vshlq_n_s32(
                vmovl_u16(
                  veor_s8(
                    vmovn_s32(
                      vorrq_s8(
                        vcgtq_u32(v67, vaddw_u16(v68, v71)),
                        vorrq_s8(vceqq_s32(vandq_s8(vmovl_u16(v71), v61), v62), vcgtq_u32(v66, vaddw_u16(v64, v71))))),
                    0x1000100010001LL)),
                0x1Fu),
              0x1Fu);
    }
    while ( v69 );
    v15 = vaddvq_s32(vaddq_s32(v65, v60));
    if ( v44 + 1 != ((v44 + 1) & 0x1FFFFFFF8LL) )
    {
      do
      {
LABEL_64:
        v72 = *v45;
        v45 = (v45 + 2);
        --v12;
        v15 -= (v72 - 8294) > 3 && (v72 & 0xFFFC) != 8204 && (v72 - 8234) > 4;
      }
      while ( v12 > 0 );
    }
  }
  return a4 - v15;
}
