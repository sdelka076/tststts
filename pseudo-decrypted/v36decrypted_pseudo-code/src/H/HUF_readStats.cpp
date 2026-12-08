//
// Group: HUF_readStats
// Total functions: 2
//

//----- (0000000000182A30) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_readStats(
        BYTE *huffWeight,
        size_t hwSize,
        U32 *rankStats,
        U32 *nbSymbolsPtr,
        U32 *tableLogPtr,
        const void *src,
        size_t srcSize)
{
  return _HUF_readStats(huffWeight, hwSize, rankStats, nbSymbolsPtr, tableLogPtr, src, srcSize);
}

//----- (0000000000B86B84) ----------------------------------------------------
size_t __fastcall _HUF_readStats(
        BYTE *huffWeight,
        size_t hwSize,
        U32 *rankStats,
        U32 *nbSymbolsPtr,
        U32 *tableLogPtr,
        const void *src,
        size_t srcSize)
{
  int v8; // [xsp+8h] [xbp-1A8h]
  FSE_DTable workSpace[91]; // [xsp+24h] [xbp-18Ch] BYREF

  _ReadStatusReg(TPIDR_EL0);
  return __HUF_readStats_wksp(
           huffWeight,
           hwSize,
           rankStats,
           nbSymbolsPtr,
           tableLogPtr,
           src,
           srcSize,
           workSpace,
           0x164u,
           v8);
}
// B86BB4: variable 'v8' is possibly undefined
