//
// Group: ZSTD_decodeSeqHeaders
// Total functions: 2
//

//----- (000000000017F890) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_decodeSeqHeaders(ZSTD_DCtx *dctx, int *nbSeqPtr, const void *src, size_t srcSize)
{
  return _ZSTD_decodeSeqHeaders(dctx, nbSeqPtr, src, srcSize);
}

//----- (0000000000B842CC) ----------------------------------------------------
size_t __fastcall _ZSTD_decodeSeqHeaders(ZSTD_DCtx *dctx, int *nbSeqPtr, const void *src, size_t srcSize)
{
  unsigned __int8 *v4; // x8
  int v5; // w22
  char *v8; // x23
  unsigned __int8 *v9; // x21
  U32 *p_fseEntropy; // x24
  unsigned int v11; // w26
  unsigned __int64 v12; // x0
  unsigned __int64 v13; // x0
  unsigned __int64 v14; // x0
  size_t wkspSize; // [xsp+30h] [xbp-50h]
  size_t wkspSizea; // [xsp+30h] [xbp-50h]
  size_t wkspSizeb; // [xsp+30h] [xbp-50h]
  int v19; // [xsp+38h] [xbp-48h]
  int v20; // [xsp+38h] [xbp-48h]
  int v21; // [xsp+38h] [xbp-48h]

  if ( !srcSize )
    return -72;
  v4 = src + 1;
  v5 = *src;
  if ( !*src )
  {
    *nbSeqPtr = 0;
    if ( srcSize == 1 )
      return 1;
    else
      return -72;
  }
  if ( v5 < 0 )
  {
    if ( v5 == 255 )
    {
      if ( srcSize < 3 )
        return -72;
      v4 = src + 3;
      v5 = *(src + 1) + 32512;
    }
    else
    {
      if ( srcSize < 2 )
        return -72;
      v4 = src + 2;
      v5 = ((v5 << 8) - 0x8000) | *(src + 1);
    }
  }
  v8 = src + srcSize;
  v9 = v4 + 1;
  *nbSeqPtr = v5;
  if ( v4 + 1 > (src + srcSize) )
    return -72;
  p_fseEntropy = &dctx->fseEntropy;
  v11 = *v4;
  LODWORD(wkspSize) = dctx->bmi2;
  v12 = _ZSTD_buildSeqTable(
          dctx->entropy.LLTable,
          &dctx->LLTptr,
          (v11 >> 6),
          0x23u,
          9u,
          v9,
          v8 - v9,
          LL_base_0,
          LL_bits_3,
          LL_defaultDTable,
          dctx->fseEntropy,
          dctx->ddictIsCold,
          v5,
          dctx->workspace,
          wkspSize,
          v19);
  if ( v12 < 0xFFFFFFFFFFFFFF89LL )
    v9 += v12;
  if ( v12 > 0xFFFFFFFFFFFFFF88LL )
    return -20;
  LODWORD(wkspSizea) = dctx->bmi2;
  v13 = _ZSTD_buildSeqTable(
          dctx->entropy.OFTable,
          &dctx->OFTptr,
          ((v11 >> 4) & 3),
          0x1Fu,
          8u,
          v9,
          v8 - v9,
          OF_base_0,
          OF_bits_0,
          OF_defaultDTable,
          *p_fseEntropy,
          dctx->ddictIsCold,
          v5,
          dctx->workspace,
          wkspSizea,
          v20);
  if ( v13 < 0xFFFFFFFFFFFFFF89LL )
    v9 += v13;
  if ( v13 > 0xFFFFFFFFFFFFFF88LL )
    return -20;
  LODWORD(wkspSizeb) = dctx->bmi2;
  v14 = _ZSTD_buildSeqTable(
          dctx->entropy.MLTable,
          &dctx->MLTptr,
          ((v11 >> 2) & 3),
          0x34u,
          9u,
          v9,
          v8 - v9,
          ML_base_0,
          ML_bits_3,
          ML_defaultDTable,
          *p_fseEntropy,
          dctx->ddictIsCold,
          v5,
          dctx->workspace,
          wkspSizeb,
          v21);
  if ( v14 > 0xFFFFFFFFFFFFFF88LL )
    return -20;
  else
    return &v9[v14] - src;
}
// B84388: variable 'wkspSize' is possibly undefined
// B84388: variable 'v19' is possibly undefined
// B843FC: variable 'wkspSizea' is possibly undefined
// B843FC: variable 'v20' is possibly undefined
// B84470: variable 'wkspSizeb' is possibly undefined
// B84470: variable 'v21' is possibly undefined
