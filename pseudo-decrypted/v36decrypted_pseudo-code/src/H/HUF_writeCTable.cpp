//
// Group: HUF_writeCTable
// Total functions: 2
//

//----- (000000000017FD00) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_writeCTable(
        void *dst,
        size_t maxDstSize,
        const HUF_CElt *CTable,
        unsigned int maxSymbolValue,
        unsigned int huffLog)
{
  return _HUF_writeCTable(dst, maxDstSize, CTable, maxSymbolValue, huffLog);
}

//----- (0000000000B8B614) ----------------------------------------------------
size_t __fastcall _HUF_writeCTable(
        void *dst,
        size_t maxDstSize,
        const HUF_CElt *CTable,
        unsigned int maxSymbolValue,
        unsigned int huffLog)
{
  size_t result; // x0
  unsigned int v6; // w11
  __int64 v10; // x8
  unsigned __int64 v11; // x10
  __int64 v12; // x10
  int32x4_t v13; // q0
  int32x4_t v14; // q1
  int32x4_t v15; // q2
  int32x4_t v16; // q3
  int32x4_t v17; // q4
  unsigned __int64 v18; // x11
  int8x16_t *v19; // x12
  int32x4_t v20; // q5
  int8x16_t v21; // q6
  _BYTE *v22; // x9
  __int64 v23; // x8
  size_t v24; // x22
  __int64 v25; // x8
  BYTE *p_nbBits; // x9
  _BYTE *v27; // x10
  __int64 v28; // x12
  __int64 v29; // x13
  int v30; // t1
  char v31; // w14
  const HUF_CElt *v32; // x11
  __int64 v33; // x9
  _BYTE *v34; // x8
  BYTE *v35; // x10
  int v36; // t1
  unsigned int v37; // w0
  unsigned int v38; // w24
  char *v39; // x23
  char *v40; // x25
  unsigned int v41; // w9
  char v42; // w10
  char v43; // w11
  __int64 v44; // x12
  unsigned int v45; // [xsp+0h] [xbp-320h] BYREF
  char src; // [xsp+4h] [xbp-31Ch] BYREF
  _BYTE v47[3]; // [xsp+5h] [xbp-31Bh] BYREF
  char v48; // [xsp+104h] [xbp-21Ch] BYREF
  _BYTE v49[3]; // [xsp+105h] [xbp-21Bh] BYREF
  short normalizedCounter[14]; // [xsp+114h] [xbp-20Ch] BYREF
  unsigned int count[13]; // [xsp+130h] [xbp-1F0h] BYREF
  _BYTE workSpace[120]; // [xsp+164h] [xbp-1BCh] BYREF
  FSE_CTable ct[59]; // [xsp+1DCh] [xbp-144h] BYREF
  __int64 v54; // [xsp+2C8h] [xbp-58h]

  v54 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( maxSymbolValue > 0xFF )
    return -46;
  v6 = huffLog + 1;
  v48 = 0;
  if ( huffLog + 1 >= 2 )
  {
    v10 = v6;
    v11 = v6 - 1LL;
    if ( v11 <= 0xF )
    {
      v12 = 1;
LABEL_9:
      v22 = &v49[v12 - 1];
      v23 = v10 - v12;
      do
        *v22++ = v23--;
      while ( v23 );
      goto LABEL_11;
    }
    v13 = vdupq_n_s32(v6);
    v14 = xmmword_BCF960;
    v15 = xmmword_BCF970;
    v16 = xmmword_BCF980;
    v17 = xmmword_B99DE0;
    v18 = v11 - (huffLog & 0xF);
    v12 = v18 + 1;
    v19 = v49;
    v20.n128_u64[0] = 0x1000000010LL;
    v20.n128_u64[1] = 0x1000000010LL;
    do
    {
      v21 = vmovn_hight_s16(
              vmovn_s16(vmovn_hight_s32(vmovn_s32(vsubq_s32(v13, v17)), vsubq_s32(v13, v16))),
              vmovn_hight_s32(vmovn_s32(vsubq_s32(v13, v15)), vsubq_s32(v13, v14)));
      v17 = vaddq_s32(v17, v20);
      v16 = vaddq_s32(v16, v20);
      v15 = vaddq_s32(v15, v20);
      v18 -= 16LL;
      *v19++ = v21;
      v14 = vaddq_s32(v14, v20);
    }
    while ( v18 );
    if ( (huffLog & 0xF) != 0 )
      goto LABEL_9;
  }
LABEL_11:
  if ( maxSymbolValue )
  {
    v24 = maxSymbolValue;
    if ( maxSymbolValue > 2 )
    {
      v25 = maxSymbolValue & 0xFFFFFFFE;
      p_nbBits = &CTable[1].nbBits;
      v27 = v47;
      v28 = v25;
      do
      {
        v29 = *(p_nbBits - 4);
        v30 = *p_nbBits;
        p_nbBits += 8;
        v28 -= 2;
        v31 = v49[v30 - 1];
        *(v27 - 1) = v49[v29 - 1];
        *v27 = v31;
        v27 += 2;
      }
      while ( v28 );
      if ( v25 == maxSymbolValue )
        goto LABEL_20;
    }
    else
    {
      v25 = 0;
    }
    v32 = &CTable[v25];
    v33 = maxSymbolValue - v25;
    v34 = &v47[v25 - 1];
    v35 = &v32->nbBits;
    do
    {
      v36 = *v35;
      v35 += 4;
      --v33;
      *v34++ = v49[v36 - 1];
    }
    while ( v33 );
  }
  else
  {
    v24 = 0;
  }
LABEL_20:
  v45 = 12;
  if ( maxSymbolValue < 2 )
    goto LABEL_21;
  v37 = __HIST_count_simple(count, &v45, &src, v24);
  if ( v37 == maxSymbolValue )
  {
    result = 1;
    goto LABEL_22;
  }
  if ( v37 == 1 )
  {
LABEL_21:
    result = 0;
LABEL_22:
    if ( result < 2 || result >= maxSymbolValue >> 1 )
    {
      if ( maxSymbolValue <= 0x80 )
      {
        result = ((maxSymbolValue + 1) >> 1) + 1;
        if ( result <= maxDstSize )
        {
          *dst = maxSymbolValue + 127;
          v47[v24 - 1] = 0;
          if ( maxSymbolValue )
          {
            v41 = 0;
            do
            {
              v42 = v47[v41 - 1];
              v43 = v47[v41];
              v44 = v41 >> 1;
              v41 += 2;
              *(dst + v44 + 1) = v43 + 16 * v42;
            }
            while ( v41 < maxSymbolValue );
          }
        }
        else
        {
          return -70;
        }
      }
      else
      {
        return -1;
      }
    }
    else
    {
      *dst = result++;
    }
    return result;
  }
  v38 = __FSE_optimalTableLog(6u, v24, v45);
  result = __FSE_normalizeCount(normalizedCounter, v38, count, v24, v45, 0);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    v39 = dst + 1;
    result = __FSE_writeNCount(dst + 1, maxDstSize - 1, normalizedCounter, v45, v38);
    v40 = result >= 0xFFFFFFFFFFFFFF89LL ? dst + 1 : &v39[result];
    if ( result <= 0xFFFFFFFFFFFFFF88LL )
    {
      result = __FSE_buildCTable_wksp(ct, normalizedCounter, v45, v38, workSpace, 0x78u);
      if ( result <= 0xFFFFFFFFFFFFFF88LL )
      {
        result = __FSE_compress_usingCTable(v40, dst + maxDstSize - v40, &src, v24, ct);
        if ( result <= 0xFFFFFFFFFFFFFF88LL )
        {
          if ( result )
            result = &v40[result] - v39;
        }
      }
    }
  }
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
    goto LABEL_22;
  return result;
}
// B99DE0: using guessed type __int128 xmmword_B99DE0;
// BCF960: using guessed type __int128 xmmword_BCF960;
// BCF970: using guessed type __int128 xmmword_BCF970;
// BCF980: using guessed type __int128 xmmword_BCF980;
