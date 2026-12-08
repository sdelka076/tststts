//
// Group: ZSTD_selectEncodingType
// Total functions: 2
//

//----- (0000000000181590) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall __ZSTD_selectEncodingType(
        _DWORD *a1,
        const unsigned int *count,
        unsigned int max,
        size_t mostFrequent,
        size_t nbSeq,
        unsigned int FSELog,
        const FSE_CTable *prevCTable,
        const short *defaultNorm,
        U32 defaultNormLog,
        ZSTD_defaultPolicy_e isDefaultAllowed,
        ZSTD_strategy strategy)
{
  return _ZSTD_selectEncodingType(
           a1,
           count,
           max,
           mostFrequent,
           nbSeq,
           FSELog,
           prevCTable,
           defaultNorm,
           defaultNormLog,
           isDefaultAllowed,
           strategy);
}

//----- (0000000000B12B7C) ----------------------------------------------------
__int64 __fastcall _ZSTD_selectEncodingType(
        _DWORD *a1,
        const unsigned int *count,
        unsigned int max,
        size_t mostFrequent,
        size_t nbSeq,
        unsigned int FSELog,
        const FSE_CTable *prevCTable,
        const short *defaultNorm,
        U32 defaultNormLog,
        ZSTD_defaultPolicy_e isDefaultAllowed,
        ZSTD_strategy strategy)
{
  unsigned __int64 v17; // x9
  unsigned int v18; // w10
  int v19; // w13
  unsigned int v20; // w14
  unsigned __int64 v21; // x26
  int v22; // w8
  __int64 v23; // x12
  unsigned __int64 v24; // x9
  unsigned int v25; // w10
  __int64 v26; // x14
  FSE_CTable v27; // w15
  unsigned int v28; // w15
  unsigned __int64 v29; // x27
  unsigned int v30; // w23
  size_t v31; // x0
  unsigned int v32; // w9
  unsigned int v33; // w8
  unsigned int v34; // w11
  size_t v35; // x12
  size_t v37; // x12
  unsigned __int64 v38; // x8
  short normalizedCounter[54]; // [xsp+14h] [xbp-2CCh] BYREF
  _BYTE buffer[528]; // [xsp+80h] [xbp-260h] BYREF

  _ReadStatusReg(TPIDR_EL0);
  if ( mostFrequent == nbSeq )
  {
    *a1 = 0;
    return (mostFrequent > 2) | (isDefaultAllowed == ZSTD_defaultDisallowed);
  }
  if ( strategy <= ZSTD_greedy )
  {
    if ( isDefaultAllowed )
    {
      if ( nbSeq > 0x3E7 || *a1 != 2 )
      {
        if ( nbSeq >= (10 - strategy) << defaultNormLog >> 3 && nbSeq >> (defaultNormLog - 1) <= mostFrequent )
          goto LABEL_42;
LABEL_40:
        *a1 = 0;
        return 0;
      }
      return 3;
    }
LABEL_42:
    *a1 = 1;
    return 2;
  }
  if ( isDefaultAllowed )
  {
    v17 = 0;
    v18 = 0;
    do
    {
      v19 = defaultNorm[v18];
      v20 = count[v18++];
      if ( v19 == 0xFFFF )
        LOWORD(v19) = 1;
      v17 += kInverseProbabilityLog256[v19 << (8 - defaultNormLog)] * v20;
    }
    while ( v18 <= max );
    v21 = v17 >> 8;
    if ( !*a1 )
      goto LABEL_27;
  }
  else
  {
    v21 = -1;
    if ( !*a1 )
    {
LABEL_27:
      v29 = -1;
      goto LABEL_28;
    }
  }
  v22 = *prevCTable;
  v23 = 1;
  if ( *prevCTable )
    v23 = 1 << (v22 - 1);
  if ( *(prevCTable + 1) < max )
    goto LABEL_27;
  v24 = 0;
  v25 = 0;
  do
  {
    v26 = count[v25];
    if ( v26 )
    {
      v27 = prevCTable[2 * v25 + 2 + v23];
      v28 = ((HIWORD(v27) + 1) << 8) - (((-1 << v22) - v27 + ((HIWORD(v27) + 1) << 16)) << 8 >> v22);
      if ( v28 >= (v22 << 8) + 256 )
        goto LABEL_27;
      v24 += v28 * v26;
    }
    ++v25;
  }
  while ( v25 <= max );
  v29 = v24 >> 8;
LABEL_28:
  v30 = __FSE_optimalTableLog(FSELog, nbSeq, max);
  v31 = __FSE_normalizeCount(normalizedCounter, v30, count, nbSeq, max, nbSeq > 0x7FF);
  if ( v31 <= 0xFFFFFFFFFFFFFF88LL )
    v31 = __FSE_writeNCount(buffer, 0x200u, normalizedCounter, max, v30);
  v32 = 0;
  v33 = 0;
  do
  {
    v34 = count[v32++];
    v35 = v34 << 8;
    if ( v35 >= nbSeq || v34 == 0 )
      v37 = v35 / nbSeq;
    else
      v37 = 1;
    v33 += kInverseProbabilityLog256[v37] * v34;
  }
  while ( v32 <= max );
  v38 = (v33 >> 8) + 8 * v31;
  if ( v21 <= v29 && v21 <= v38 )
    goto LABEL_40;
  if ( v29 > v38 )
    goto LABEL_42;
  return 3;
}
