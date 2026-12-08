//
// Group: ZSTD_decompressBegin_usingDDict
// Total functions: 1
//

//----- (0000000000B82180) ----------------------------------------------------
size_t __fastcall _ZSTD_decompressBegin_usingDDict(ZSTD_DCtx *dctx, const ZSTD_DDict *ddict)
{
  char *v4; // x21
  size_t v5; // x9

  if ( ddict )
  {
    v4 = __ZSTD_DDict_dictContent(ddict);
    dctx->ddictIsCold = dctx->dictEnd != &v4[__ZSTD_DDict_dictSize(ddict)];
  }
  v5 = 5;
  if ( dctx->format )
    v5 = 1;
  *&dctx->virtualStart = 0u;
  *&dctx->previousDstEnd = 0u;
  dctx->entropy.hufTable[0] = 201326604;
  dctx->expected = v5;
  dctx->decodedSize = 0;
  *&dctx->litEntropy = 0;
  dctx->dictID = 0;
  *&dctx->bType = 3;
  dctx->entropy.rep[2] = 8;
  *dctx->entropy.rep = 0x400000001LL;
  dctx->LLTptr = dctx->entropy.LLTable;
  dctx->MLTptr = dctx->entropy.MLTable;
  dctx->OFTptr = dctx->entropy.OFTable;
  dctx->HUFptr = dctx->entropy.hufTable;
  if ( ddict )
    __ZSTD_copyDDictParameters(dctx, ddict);
  return 0;
}
