//
// Group: FSE_compress_wksp
// Total functions: 2
//

//----- (0000000000180AD0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __FSE_compress_wksp(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int tableLog,
        void *workSpace,
        size_t wkspSize)
{
  return _FSE_compress_wksp(dst, dstSize, src, srcSize, maxSymbolValue, tableLog, workSpace, wkspSize);
}

//----- (0000000000B8AAA8) ----------------------------------------------------
size_t __fastcall _FSE_compress_wksp(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        unsigned int maxSymbolValue,
        unsigned int tableLog,
        void *workSpace,
        size_t wkspSize)
{
  int v8; // w9
  __int64 v9; // x8
  size_t result; // x0
  __int64 v12; // x8
  char *v17; // x24
  size_t v18; // x25
  unsigned int v19; // w26
  size_t v20; // x8
  unsigned int v21; // w9
  unsigned int v22; // w11
  unsigned int v23; // w8
  unsigned int v24; // w9
  unsigned int v25; // w26
  size_t v26; // x8
  char *v27; // x8
  void *v28; // [xsp+0h] [xbp-680h]
  unsigned int maxSymbolValuePtr; // [xsp+1Ch] [xbp-664h] BYREF
  short normalizedCounter[256]; // [xsp+20h] [xbp-660h] BYREF
  unsigned int count[260]; // [xsp+220h] [xbp-460h] BYREF

  _ReadStatusReg(TPIDR_EL0);
  v8 = 1 << (tableLog - 2);
  if ( tableLog <= 0xC )
    v8 = 1024;
  v9 = (1 << (tableLog - 1)) + 2 * maxSymbolValue + 3;
  maxSymbolValuePtr = maxSymbolValue;
  if ( (v9 + v8) > wkspSize )
    return -44;
  if ( srcSize < 2 )
    return 0;
  v12 = 4 * v9;
  v17 = workSpace + v12;
  v18 = wkspSize - v12;
  if ( !maxSymbolValue )
    maxSymbolValuePtr = 255;
  if ( tableLog )
    v19 = tableLog;
  else
    v19 = 11;
  result = __HIST_count_wksp(count, &maxSymbolValuePtr, src, srcSize, v17, v18);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    v20 = result;
    if ( result == srcSize )
    {
      return 1;
    }
    else
    {
      result = 0;
      if ( v20 != 1 && v20 >= srcSize >> 7 )
      {
        v21 = __clz(srcSize) ^ 0x1F;
        v22 = (__clz(maxSymbolValuePtr) ^ 0x1F) + 2;
        v23 = (__clz(srcSize - 1) ^ 0x1F) - 2;
        if ( v21 + 1 < v22 )
          v24 = v21 + 1;
        else
          v24 = v22;
        if ( v23 >= v19 )
          v23 = v19;
        if ( v24 > v23 )
          v23 = v24;
        if ( v23 <= 5 )
          v23 = 5;
        if ( v23 >= 0xC )
          v25 = 12;
        else
          v25 = v23;
        result = __FSE_normalizeCount(normalizedCounter, v25, count, srcSize, maxSymbolValuePtr, srcSize > 0x7FF);
        if ( result <= 0xFFFFFFFFFFFFFF88LL )
        {
          LODWORD(v26) = (((maxSymbolValuePtr + 1) * v25) >> 3) + 3;
          if ( maxSymbolValuePtr )
            v26 = v26;
          else
            v26 = 512;
          result = _FSE_writeNCount_generic(dst, dstSize, normalizedCounter, maxSymbolValuePtr, v25, v26 <= dstSize);
          v27 = dst + result;
          if ( result >= 0xFFFFFFFFFFFFFF89LL )
            v27 = dst;
          v28 = v27;
          if ( result <= 0xFFFFFFFFFFFFFF88LL )
          {
            result = __FSE_buildCTable_wksp(workSpace, normalizedCounter, maxSymbolValuePtr, v25, v17, v18);
            if ( result <= 0xFFFFFFFFFFFFFF88LL )
            {
              result = _FSE_compress_usingCTable_generic(
                         v28,
                         dst + dstSize - v28,
                         src,
                         srcSize,
                         workSpace,
                         srcSize + (srcSize >> 7) + 12 <= dst + dstSize - v28);
              if ( result <= 0xFFFFFFFFFFFFFF88LL )
              {
                if ( result )
                {
                  if ( v28 + result - dst >= srcSize - 1 )
                    return 0;
                  else
                    return v28 + result - dst;
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
