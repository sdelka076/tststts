//
// Group: ZSTD_decompressBegin_usingDict
// Total functions: 2
//

//----- (00000000001822C0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_decompressBegin_usingDict(ZSTD_DCtx *dctx, const void *dict, size_t dictSize)
{
  return _ZSTD_decompressBegin_usingDict(dctx, dict, dictSize);
}

//----- (0000000000B8201C) ----------------------------------------------------
size_t __fastcall _ZSTD_decompressBegin_usingDict(ZSTD_DCtx *dctx, const void *dict, size_t dictSize)
{
  ZSTD_format_e format; // w8
  size_t v5; // x9
  U32 *p_dictID; // x8
  size_t result; // x0
  size_t DEntropy; // x0
  const void *previousDstEnd; // x9
  _BYTE *prefixStart; // x10
  char *v13; // x8

  format = dctx->format;
  v5 = 5;
  *&dctx->virtualStart = 0u;
  *&dctx->previousDstEnd = 0u;
  if ( format )
    v5 = 1;
  dctx->entropy.hufTable[0] = 201326604;
  dctx->decodedSize = 0;
  *&dctx->litEntropy = 0;
  p_dictID = &dctx->dictID;
  dctx->expected = v5;
  dctx->dictID = 0;
  *&dctx->bType = 3;
  dctx->entropy.rep[2] = 8;
  *dctx->entropy.rep = 0x400000001LL;
  result = 0;
  dctx->LLTptr = dctx->entropy.LLTable;
  dctx->MLTptr = dctx->entropy.MLTable;
  dctx->OFTptr = dctx->entropy.OFTable;
  dctx->HUFptr = dctx->entropy.hufTable;
  if ( dict && dictSize )
  {
    if ( dictSize > 7 && *dict == -332356553 )
    {
      *p_dictID = *(dict + 1);
      DEntropy = __ZSTD_loadDEntropy(&dctx->entropy, dict, dictSize);
      if ( DEntropy > 0xFFFFFFFFFFFFFF88LL )
      {
        return -30;
      }
      else
      {
        previousDstEnd = dctx->previousDstEnd;
        prefixStart = dctx->prefixStart;
        v13 = dict + DEntropy;
        dctx->dictEnd = previousDstEnd;
        dctx->prefixStart = v13;
        *&dctx->litEntropy = 0x100000001LL;
        dctx->virtualStart = &v13[prefixStart - previousDstEnd];
        dctx->previousDstEnd = dict + dictSize;
        return 0;
      }
    }
    else
    {
      result = 0;
      dctx->dictEnd = 0;
      dctx->virtualStart = dict;
      dctx->prefixStart = dict;
      dctx->previousDstEnd = dict + dictSize;
    }
  }
  return result;
}
