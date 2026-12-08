//
// Group: ZSTD_buildSeqTable
// Total functions: 1
//

//----- (0000000000B84508) ----------------------------------------------------
__int64 __fastcall _ZSTD_buildSeqTable(
        ZSTD_seqSymbol *DTableSpace,
        const ZSTD_seqSymbol **DTablePtr,
        symbolEncodingType_e type,
        unsigned int max,
        U32 maxLog,
        unsigned __int8 *src,
        size_t srcSize,
        const U32 *baseValue,
        const U32 *nbAdditionalBits,
        const ZSTD_seqSymbol *defaultTable,
        U32 flagRepeatTable,
        int ddictIsCold,
        int nbSeq,
        U32 *wksp,
        size_t wkspSize,
        int bmi2)
{
  __int64 v20; // x20
  size_t v21; // x0
  size_t v22; // x7
  __int64 v23; // x8
  __int64 v30; // x8
  __int64 v31; // x8
  U32 v32; // w9
  int v34; // [xsp+0h] [xbp-D0h]
  unsigned int tableLogPtr; // [xsp+14h] [xbp-BCh] BYREF
  unsigned int maxSVPtr; // [xsp+18h] [xbp-B8h] BYREF
  short normalizedCounter[54]; // [xsp+1Ch] [xbp-B4h] BYREF
  __int64 v38; // [xsp+88h] [xbp-48h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  maxSVPtr = max;
  switch ( type )
  {
    case set_basic:
      v20 = 0;
      *DTablePtr = defaultTable;
      break;
    case set_rle:
      if ( srcSize )
      {
        v30 = *src;
        if ( v30 > max )
          goto LABEL_15;
        v31 = 4 * v30;
        v32 = *(baseValue + v31);
        LODWORD(v31) = *(nbAdditionalBits + v31);
        *DTableSpace = 0;
        DTableSpace[1].nbBits = 0;
        DTableSpace[1].nextState = 0;
        DTableSpace[1].nbAdditionalBits = v31;
        DTableSpace[1].baseValue = v32;
        *DTablePtr = DTableSpace;
        v20 = 1;
      }
      else
      {
        v20 = -72;
      }
      break;
    case set_compressed:
      v21 = __FSE_readNCount(normalizedCounter, &maxSVPtr, &tableLogPtr, src, srcSize);
      if ( v21 > 0xFFFFFFFFFFFFFF88LL || tableLogPtr > maxLog )
        goto LABEL_15;
      v20 = v21;
      __ZSTD_buildFSETable(
        DTableSpace,
        normalizedCounter,
        maxSVPtr,
        baseValue,
        nbAdditionalBits,
        tableLogPtr,
        wksp,
        v22,
        v34);
      *DTablePtr = DTableSpace;
      break;
    case set_repeat:
      if ( flagRepeatTable )
      {
        v20 = 0;
        if ( ddictIsCold && nbSeq >= 25 )
        {
          v23 = 0;
          do
          {
            _X11 = &(*DTablePtr)[v23];
            v23 += 8;
            __asm { PRFM            #2, [X11] }
          }
          while ( !_CF );
          v20 = 0;
        }
      }
      else
      {
LABEL_15:
        v20 = -20;
      }
      break;
    default:
      v20 = -1;
      break;
  }
  return v20;
}
// B845C4: variable 'v22' is possibly undefined
// B845C4: variable 'v34' is possibly undefined
