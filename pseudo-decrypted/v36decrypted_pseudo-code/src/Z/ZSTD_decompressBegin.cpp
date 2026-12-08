//
// Group: ZSTD_decompressBegin
// Total functions: 1
//

//----- (0000000000B81F84) ----------------------------------------------------
size_t __fastcall _ZSTD_decompressBegin(ZSTD_DCtx *dctx)
{
  size_t v1; // x9

  v1 = 5;
  if ( dctx->format )
    v1 = 1;
  *&dctx->virtualStart = 0u;
  *&dctx->previousDstEnd = 0u;
  dctx->entropy.hufTable[0] = 201326604;
  dctx->expected = v1;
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
  return 0;
}
