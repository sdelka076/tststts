//
// Group: ZSTD_buildCTable
// Total functions: 2
//

//----- (0000000000181670) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_buildCTable(
        void *dst,
        size_t dstCapacity,
        FSE_CTable *nextCTable,
        U32 FSELog,
        symbolEncodingType_e type,
        unsigned int *count,
        U32 max,
        const BYTE *codeTable,
        size_t nbSeq,
        const S16 *defaultNorm,
        U32 defaultNormLog,
        U32 defaultMax,
        const FSE_CTable *prevCTable,
        size_t prevCTableSize,
        void *entropyWorkspace,
        size_t entropyWorkspaceSize)
{
  return _ZSTD_buildCTable(
           dst,
           dstCapacity,
           nextCTable,
           FSELog,
           type,
           count,
           max,
           codeTable,
           nbSeq,
           defaultNorm,
           defaultNormLog,
           defaultMax,
           prevCTable,
           prevCTableSize,
           entropyWorkspace,
           entropyWorkspaceSize);
}

//----- (0000000000B12E44) ----------------------------------------------------
size_t __fastcall _ZSTD_buildCTable(
        void *dst,
        size_t dstCapacity,
        FSE_CTable *nextCTable,
        U32 FSELog,
        symbolEncodingType_e type,
        unsigned int *count,
        U32 max,
        const BYTE *codeTable,
        size_t nbSeq,
        const S16 *defaultNorm,
        U32 defaultNormLog,
        U32 defaultMax,
        const FSE_CTable *prevCTable,
        size_t prevCTableSize,
        void *entropyWorkspace,
        size_t entropyWorkspaceSize)
{
  size_t result; // x0
  size_t v22; // x27
  unsigned int v24; // w0
  __int64 v25; // x9
  unsigned int v26; // w26
  unsigned int v27; // w10
  size_t v28; // x25
  size_t v29; // x0
  short normalizedCounter[54]; // [xsp+Ch] [xbp-C4h] BYREF
  __int64 v31; // [xsp+78h] [xbp-58h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( type )
  {
    case set_basic:
      result = __FSE_buildCTable_wksp(
                 nextCTable,
                 defaultNorm,
                 defaultMax,
                 defaultNormLog,
                 entropyWorkspace,
                 entropyWorkspaceSize);
      if ( result < 0xFFFFFFFFFFFFFF89LL )
        return 0;
      return result;
    case set_rle:
      v28 = __FSE_buildCTable_rle(nextCTable, max);
      if ( v28 <= 0xFFFFFFFFFFFFFF88LL )
      {
        if ( dstCapacity )
        {
          v28 = 1;
          *dst = *codeTable;
        }
        else
        {
          return -70;
        }
      }
      return v28;
    case set_compressed:
      v22 = nbSeq;
      v24 = __FSE_optimalTableLog(FSELog, nbSeq, max);
      v25 = codeTable[nbSeq - 1];
      v26 = v24;
      v27 = count[v25];
      if ( v27 >= 2 )
      {
        v22 = nbSeq - 1;
        count[v25] = v27 - 1;
      }
      v28 = __FSE_normalizeCount(normalizedCounter, v24, count, v22, max, v22 > 0x7FF);
      if ( v28 <= 0xFFFFFFFFFFFFFF88LL )
      {
        v28 = __FSE_writeNCount(dst, dstCapacity, normalizedCounter, max, v26);
        if ( v28 <= 0xFFFFFFFFFFFFFF88LL )
        {
          v29 = __FSE_buildCTable_wksp(nextCTable, normalizedCounter, max, v26, entropyWorkspace, entropyWorkspaceSize);
          if ( v29 >= 0xFFFFFFFFFFFFFF89LL )
            return v29;
        }
      }
      return v28;
    case set_repeat:
      __memcpy(nextCTable, prevCTable, prevCTableSize);
      return 0;
    default:
      return -1;
  }
}
