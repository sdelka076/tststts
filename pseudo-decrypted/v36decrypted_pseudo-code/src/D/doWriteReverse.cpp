//
// Group: doWriteReverse
// Total functions: 1
//

//----- (0000000000715834) ----------------------------------------------------
__int64 __fastcall _doWriteReverse(unsigned __int16 *a1, int a2, unsigned __int16 *a3, int a4, char a5, _DWORD *a6)
{
  __int64 v7; // x19
  unsigned __int16 *v8; // x20
  int v9; // w11
  __int64 v10; // x10
  __int64 v11; // x12
  __int64 v12; // x14
  unsigned __int64 v13; // x14
  __int64 v14; // x13
  __int64 v15; // x13
  _OWORD *v16; // x16
  unsigned __int16 *v17; // x12
  unsigned __int64 v18; // x17
  __int128 v19; // q0
  __int128 v20; // q1
  unsigned __int16 v21; // w12
  unsigned __int64 v23; // x9
  int v24; // w24
  int v25; // w8
  __int64 v26; // x26
  int v27; // w27
  char v28; // w0
  char v29; // w8
  __int64 v30; // x8
  unsigned int v31; // w0
  __int64 v32; // x8
  int v33; // w9
  __int64 v34; // x10
  __int64 v35; // x11
  unsigned __int64 v36; // x11
  signed __int64 v37; // x10
  __int64 v38; // x10
  _OWORD *v39; // x14
  unsigned __int16 *v40; // x12
  unsigned __int64 v41; // x15
  __int128 v42; // q0
  __int128 v43; // q1
  unsigned __int16 v44; // w11
  __int64 v45; // x25
  unsigned int v46; // w22
  int v47; // w9
  __int64 v48; // x8
  __int64 v49; // x8
  int v50; // w9
  int v51; // w8
  unsigned int v52; // w0
  unsigned int v53; // w8
  __int64 v54; // x11
  unsigned __int64 v55; // x8
  __int64 v56; // x9
  unsigned __int16 *v57; // x8
  __int64 v58; // x9
  unsigned __int16 v59; // t1
  _OWORD *v60; // x12
  unsigned __int16 *v61; // x11
  unsigned __int64 v62; // x13
  __int128 v63; // q0
  __int128 v64; // q1
  int8x16_t v65; // q1
  int32x4_t v66; // q3
  unsigned __int64 *v67; // x11
  int32x4_t v68; // q0
  uint32x4_t v69; // q2
  uint32x4_t v70; // q4
  int8x16_t v71; // q6
  uint32x4_t v72; // q7
  uint32x4_t v73; // q16
  __int64 v74; // x12
  int32x4_t v75; // q17
  uint16x4_t v76; // d18
  uint16x4_t v77; // d19
  int v78; // t1

  LODWORD(v7) = a2;
  v8 = a1;
  if ( (a5 & 0xB) == 1 )
  {
    if ( a4 < a2 )
    {
LABEL_29:
      *a6 = 15;
      return v7;
    }
    LODWORD(v26) = a2;
LABEL_35:
    v27 = v26;
    while ( 1 )
    {
      v30 = v26;
      v26 = v26 - 1LL;
      v31 = v8[v26];
      if ( v26 >= 1 && (v31 & 0xFC00) == 0xDC00 )
      {
        v32 = v30 - 2;
        v33 = v8[v32];
        if ( (v33 & 0xFC00) != 0xD800 )
          goto LABEL_37;
        v31 = v31 - 56613888 + (v33 << 10);
        LODWORD(v26) = v32;
      }
      if ( v26 < 1 )
      {
        v29 = 0;
LABEL_43:
        v34 = v26 + 1LL;
        if ( v34 > v27 )
          v35 = v26 + 1LL;
        else
          v35 = v27;
        v36 = v35 - v26;
        if ( v36 < 0x10 )
        {
          v37 = v26;
          goto LABEL_57;
        }
        if ( v34 > v27 )
          v38 = v26 + 1LL;
        else
          v38 = v27;
        if ( a3 < &v8[v38] && &v8[v26] < &a3[v38 - v26] )
        {
          v37 = v26;
          goto LABEL_57;
        }
        v39 = a3 + 8;
        v37 = (v36 & 0xFFFFFFFFFFFFFFF0LL) + v26;
        a3 += v36 & 0xFFFFFFFFFFFFFFF0LL;
        v40 = &v8[v26 + 8];
        v41 = v36 & 0xFFFFFFFFFFFFFFF0LL;
        do
        {
          v42 = *(v40 - 1);
          v43 = *v40;
          v41 -= 16LL;
          v40 += 16;
          *(v39 - 1) = v42;
          *v39 = v43;
          v39 += 2;
        }
        while ( v41 );
        if ( v36 != (v36 & 0xFFFFFFFFFFFFFFF0LL) )
        {
          do
          {
LABEL_57:
            v44 = v8[v37++];
            *a3++ = v44;
          }
          while ( v37 < v27 );
        }
        if ( (v29 & 1) == 0 )
          return v7;
        goto LABEL_35;
      }
LABEL_37:
      v28 = _u_charType_58(v31);
      v29 = 1;
      if ( ((1LL << v28) & 0x1C0) == 0 )
        goto LABEL_43;
    }
  }
  if ( (a5 & 0xB) == 0 )
  {
    if ( a4 >= a2 )
    {
      v9 = a2;
      while ( 1 )
      {
        v10 = v9;
        v11 = v9 - 1LL;
        if ( v11 >= 1 && (a1[v11] & 0xFC00) == 0xDC00 )
        {
          v9 -= 2;
          if ( a1[v10 - 2] >> 10 != 54 )
            v9 = v11;
          v11 = v9;
        }
        else
        {
          --v9;
        }
        if ( v11 + 1 > v10 )
          v12 = v11 + 1;
        else
          v12 = v10;
        v13 = v12 - v11;
        if ( v13 >= 0x10 )
        {
          if ( v11 + 1 > v10 )
            v15 = v11 + 1;
          else
            v15 = v10;
          if ( a3 >= &a1[v15] || &a1[v11] >= &a3[v15 - v11] )
          {
            v16 = a3 + 8;
            v14 = v11 + (v13 & 0xFFFFFFFFFFFFFFF0LL);
            a3 += v13 & 0xFFFFFFFFFFFFFFF0LL;
            v17 = &a1[v11 + 8];
            v18 = v13 & 0xFFFFFFFFFFFFFFF0LL;
            do
            {
              v19 = *(v17 - 1);
              v20 = *v17;
              v18 -= 16LL;
              v17 += 16;
              *(v16 - 1) = v19;
              *v16 = v20;
              v16 += 2;
            }
            while ( v18 );
            if ( v13 == (v13 & 0xFFFFFFFFFFFFFFF0LL) )
              goto LABEL_5;
          }
          else
          {
            v14 = v11;
          }
        }
        else
        {
          v14 = v11;
        }
        do
        {
          v21 = a1[v14++];
          *a3++ = v21;
        }
        while ( v14 < v10 );
LABEL_5:
        if ( v9 <= 0 )
          return v7;
      }
    }
    goto LABEL_29;
  }
  if ( (a5 & 8) == 0 )
  {
    v24 = a2;
    if ( a2 > a4 )
      goto LABEL_102;
    while ( 1 )
    {
LABEL_62:
      v45 = v7;
      v7 = v7 - 1LL;
      v46 = v8[v7];
      if ( v7 >= 1 && (v46 & 0xFC00) == 0xDC00 )
      {
        v47 = v8[v45 - 2];
        if ( (v47 & 0xFC00) == 0xD800 )
        {
          v46 = v46 - 56613888 + (v47 << 10);
          LODWORD(v7) = v45 - 2;
        }
      }
      if ( (a5 & 1) != 0 && v7 >= 1 )
      {
        do
        {
          if ( ((1LL << _u_charType_58(v46)) & 0x1C0) == 0 )
            break;
          v48 = v7;
          v7 = v7 - 1LL;
          v46 = v8[v7];
          if ( v7 >= 1 && (v46 & 0xFC00) == 0xDC00 )
          {
            v49 = v48 - 2;
            v50 = v8[v49];
            if ( (v50 & 0xFC00) == 0xD800 )
            {
              v46 = v46 - 56613888 + (v50 << 10);
              LODWORD(v7) = v49;
            }
          }
        }
        while ( v7 > 0 );
      }
      if ( (a5 & 8) != 0
        && (v46 >> 2 == 2051 || v46 - 8234 <= 0x3F && ((1LL << (v46 - 42)) & 0xF00000000000001FLL) != 0) )
      {
        goto LABEL_61;
      }
      if ( (a5 & 2) != 0 )
      {
        v52 = _u_charMirror_58(v46);
        if ( HIWORD(v52) )
        {
          *a3 = (v52 >> 10) - 10304;
          v53 = 2;
          a3[1] = v52 & 0x3FF | 0xDC00;
        }
        else
        {
          *a3 = v52;
          v53 = 1;
        }
        a3 += v53;
        v51 = v53 + v7;
        if ( v51 >= v45 )
          goto LABEL_61;
      }
      else
      {
        v51 = v7;
        if ( v7 >= v45 )
          goto LABEL_61;
      }
      v54 = v51;
      v55 = v45 - v51;
      if ( v55 >= 0x10 && (a3 >= &v8[v45] || &v8[v54] >= &a3[v55]) )
      {
        v60 = a3 + 8;
        v56 = (v55 & 0xFFFFFFFFFFFFFFF0LL) + v54;
        a3 += v55 & 0xFFFFFFFFFFFFFFF0LL;
        v61 = &v8[v54 + 8];
        v62 = v55 & 0xFFFFFFFFFFFFFFF0LL;
        do
        {
          v63 = *(v61 - 1);
          v64 = *v61;
          v62 -= 16LL;
          v61 += 16;
          *(v60 - 1) = v63;
          *v60 = v64;
          v60 += 2;
        }
        while ( v62 );
        if ( v55 == (v55 & 0xFFFFFFFFFFFFFFF0LL) )
          goto LABEL_61;
      }
      else
      {
        v56 = v54;
      }
      v57 = &v8[v56];
      v58 = v45 - v56;
      do
      {
        v59 = *v57++;
        --v58;
        *a3++ = v59;
      }
      while ( v58 );
LABEL_61:
      if ( v7 <= 0 )
        goto LABEL_103;
    }
  }
  v23 = a2 - 1 - ((a2 - 1) & ((a2 - 1) >> 31)) + 1LL;
  if ( v23 < 8 )
  {
    v24 = 0;
    v25 = a2;
    do
    {
LABEL_100:
      v78 = *v8++;
      --v25;
      v24 += (v78 - 8294) > 3 && (v78 & 0xFFFC) != 8204 && (v78 - 8234) > 4;
    }
    while ( v25 > 0 );
    goto LABEL_101;
  }
  v65 = vdupq_n_s32(0xFFFCu);
  v66 = vdupq_n_s32(0x200Cu);
  v67 = (a1 + 4);
  v68 = 0u;
  v69.n128_u64[0] = 0x500000005LL;
  v69.n128_u64[1] = 0x500000005LL;
  v70.n128_u64[0] = 0x400000004LL;
  v70.n128_u64[1] = 0x400000004LL;
  v71.n128_u64[0] = 0x100000001LL;
  v71.n128_u64[1] = 0x100000001LL;
  v72 = vdupq_n_s32(0xFFFFDFD6);
  v25 = a2 - ((a2 - ((a2 - 1) & ((a2 - 1) >> 31))) & 0xFFFFFFF8);
  v8 = &a1[v23 & 0x1FFFFFFF8LL];
  v73 = vdupq_n_s32(0xFFFFDF9A);
  v74 = v23 & 0x1FFFFFFF8LL;
  v75 = 0u;
  do
  {
    v76.n64_u64[0] = *(v67 - 1);
    v77.n64_u64[0] = *v67;
    v74 -= 8;
    v67 += 2;
    v68 = vaddq_s32(
            v68,
            vandq_s8(
              vmovl_u16(
                veor_s8(
                  vmovn_s32(
                    vorrq_s8(
                      vcgtq_u32(v70, vaddw_u16(v73, v76)),
                      vorrq_s8(vceqq_s32(vandq_s8(vmovl_u16(v76), v65), v66), vcgtq_u32(v69, vaddw_u16(v72, v76))))),
                  0x1000100010001LL)),
              v71));
    v75 = vaddq_s32(
            v75,
            vandq_s8(
              vmovl_u16(
                veor_s8(
                  vmovn_s32(
                    vorrq_s8(
                      vcgtq_u32(v70, vaddw_u16(v73, v77)),
                      vorrq_s8(vceqq_s32(vandq_s8(vmovl_u16(v77), v65), v66), vcgtq_u32(v69, vaddw_u16(v72, v77))))),
                  0x1000100010001LL)),
              v71));
  }
  while ( v74 );
  v24 = vaddvq_s32(vaddq_s32(v75, v68));
  if ( v23 != (v23 & 0x1FFFFFFF8LL) )
    goto LABEL_100;
LABEL_101:
  v8 -= a2;
  if ( v24 <= a4 )
    goto LABEL_62;
LABEL_102:
  *a6 = 15;
LABEL_103:
  LODWORD(v7) = v24;
  return v7;
}
