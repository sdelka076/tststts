//
// Group: ubidi_getVisualIndex_58
// Total functions: 1
//

//----- (0000000000598C34) ----------------------------------------------------
__int64 __fastcall _ubidi_getVisualIndex_58(__int64 a1, int a2, int *a3)
{
  _QWORD *v5; // x8
  int v6; // w19
  int v7; // w8
  int v8; // w8
  int v9; // w9
  __int64 result; // x0
  _DWORD *v11; // x11
  int v12; // w8
  int v13; // w9
  int *v14; // x11
  bool v15; // zf
  int v16; // w13
  __int64 v17; // x8
  __int64 v18; // x9
  int v19; // w11
  int *i; // x10
  int v21; // w12
  int v22; // w14
  int v23; // w13
  __int64 v24; // x8
  unsigned int v25; // w9
  int *v26; // x10
  unsigned int v27; // w9
  int v28; // w11
  int v29; // w12
  unsigned int v30; // w9
  __int64 v31; // x13
  int *v32; // x14
  int v33; // w15
  int v34; // w10
  int v35; // w12
  unsigned __int64 v36; // x13
  unsigned __int64 v37; // x11
  int32x4_t v38; // q1
  int8x16_t v39; // q2
  int32x4_t v40; // q3
  int32x4_t v41; // q0
  uint32x4_t v42; // q4
  uint32x4_t v43; // q5
  unsigned __int64 *v44; // x9
  uint32x4_t v45; // q6
  uint32x4_t v46; // q7
  unsigned __int64 v47; // x14
  uint16x4_t v48; // d16
  uint16x4_t v49; // d17
  unsigned __int64 v50; // x10
  unsigned __int16 *v51; // x8
  int v52; // t1

  if ( !a3 || *a3 > 0 )
    return 0xFFFFFFFFLL;
  if ( !a1 || (v5 = *a1, v6 = a2, *a1 != a1) && (!v5 || *v5 != v5) )
  {
    v7 = 27;
LABEL_23:
    *a3 = v7;
    return 0xFFFFFFFFLL;
  }
  if ( a2 < 0 || (v8 = *(a1 + 28), v8 <= a2) )
  {
    v7 = 1;
    goto LABEL_23;
  }
  v9 = *(a1 + 192);
  result = a2;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      result = (v8 + ~a2);
    }
    else
    {
      if ( !_ubidi_getRuns_58(a1, a3) )
      {
        v7 = 7;
        goto LABEL_23;
      }
      v17 = *(a1 + 304);
      if ( v17 < 1 )
        return 0xFFFFFFFFLL;
      v18 = 0;
      v19 = 0;
      result = 0xFFFFFFFFLL;
      for ( i = (*(a1 + 312) + 4LL); ; i += 3 )
      {
        v22 = *(i - 1);
        v21 = *i;
        v23 = v6 - (v22 & 0x7FFFFFFF);
        if ( (v23 & 0x80000000) == 0 && v23 < v21 - v19 )
          break;
        ++v18;
        v19 = v21;
        if ( v18 >= v17 )
          return result;
      }
      if ( v22 < 0 )
        result = (v21 + ~v23);
      else
        result = (v23 + v19);
    }
  }
  if ( *(a1 + 428) < 1 )
  {
    if ( *(a1 + 448) < 1 )
      return result;
    v24 = *(a1 + 16);
    v25 = *(v24 + 2LL * v6);
    if ( v25 >> 2 == 2051 )
      return 0xFFFFFFFFLL;
    v26 = *(a1 + 312);
    v27 = v25 - 8234;
    if ( v27 <= 0x3F && ((1LL << v27) & 0xF00000000000001FLL) != 0 )
      return 0xFFFFFFFFLL;
    v28 = v26[1];
    v29 = v26[2];
    if ( result >= v28 )
    {
      LODWORD(v31) = 0;
      v30 = 0;
      v32 = v26 + 5;
      do
      {
        v33 = v28;
        v30 -= v29;
        v28 = *(v32 - 1);
        v29 = *v32;
        LODWORD(v31) = v31 + 1;
        v32 += 3;
      }
      while ( result >= v28 );
      v31 = v31;
      v28 -= v33;
      if ( !v29 )
        return result - v30;
    }
    else
    {
      v30 = 0;
      v31 = 0;
      if ( !v29 )
        return result - v30;
    }
    v34 = v26[3 * v31];
    if ( v34 < 0 )
    {
      v35 = v6 + 1;
      v6 = v28 + (v34 & 0x7FFFFFFF);
      v34 = v35;
    }
    if ( v34 < v6 )
    {
      v36 = v34;
      v37 = v6 - v34;
      if ( v37 < 8 )
        goto LABEL_53;
      v38 = v30;
      v39 = vdupq_n_s32(0xFFFCu);
      v40 = vdupq_n_s32(0x200Cu);
      v41 = 0u;
      v42.n128_u64[0] = 0x500000005LL;
      v42.n128_u64[1] = 0x500000005LL;
      v43 = vdupq_n_s32(0xFFFFDFD6);
      v36 = (v37 & 0xFFFFFFFFFFFFFFF8LL) + v34;
      v44 = (v24 + 2LL * v34 + 8);
      v45 = vdupq_n_s32(0xFFFFDF9A);
      v46.n128_u64[0] = 0x400000004LL;
      v46.n128_u64[1] = 0x400000004LL;
      v47 = v37 & 0xFFFFFFFFFFFFFFF8LL;
      do
      {
        v48.n64_u64[0] = *(v44 - 1);
        v49.n64_u64[0] = *v44;
        v47 -= 8LL;
        v44 += 2;
        v38 = vsubq_s32(
                v38,
                vorrq_s8(
                  vcgtq_u32(v46, vaddw_u16(v45, v48)),
                  vorrq_s8(vceqq_s32(vandq_s8(vmovl_u16(v48), v39), v40), vcgtq_u32(v42, vaddw_u16(v43, v48)))));
        v41 = vsubq_s32(
                v41,
                vorrq_s8(
                  vcgtq_u32(v46, vaddw_u16(v45, v49)),
                  vorrq_s8(vceqq_s32(vandq_s8(vmovl_u16(v49), v39), v40), vcgtq_u32(v42, vaddw_u16(v43, v49)))));
      }
      while ( v47 );
      v30 = vaddvq_s32(vaddq_s32(v41, v38));
      if ( v37 != (v37 & 0xFFFFFFFFFFFFFFF8LL) )
      {
LABEL_53:
        v50 = v6 - v36;
        v51 = (v24 + 2 * v36);
        do
        {
          v52 = *v51++;
          --v50;
          v30 += (v52 - 8294) < 4 || (v52 & 0xFFFC) == 8204 || (v52 - 8234) < 5;
        }
        while ( v50 );
      }
    }
    return result - v30;
  }
  v11 = *(a1 + 312);
  v12 = v11[2];
  v13 = (v12 & 5) != 0;
  if ( result >= v11[1] )
  {
    v14 = v11 + 5;
    do
    {
      v15 = (v12 & 0xA) == 0;
      v16 = *(v14 - 1);
      v12 = *v14;
      if ( !v15 )
        ++v13;
      v14 += 3;
      if ( (v12 & 5) != 0 )
        ++v13;
    }
    while ( result >= v16 );
  }
  return (v13 + result);
}
