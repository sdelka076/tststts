//
// Group: ZSTD_copyDDictParameters
// Total functions: 2
//

//----- (0000000000181DE0) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_copyDDictParameters(ZSTD_DCtx *dctx, const ZSTD_DDict *ddict)
{
  _ZSTD_copyDDictParameters(dctx, ddict);
}

//----- (0000000000B90ED8) ----------------------------------------------------
void __fastcall _ZSTD_copyDDictParameters(ZSTD_DCtx *dctx, const ZSTD_DDict *ddict)
{
  char *dictContent; // x8
  char *v3; // x8

  dctx->dictID = ddict->dictID;
  dictContent = ddict->dictContent;
  dctx->prefixStart = dictContent;
  dctx->virtualStart = dictContent;
  v3 = &dictContent[ddict->dictSize];
  dctx->dictEnd = v3;
  dctx->previousDstEnd = v3;
  if ( ddict->entropyPresent )
  {
    dctx->LLTptr = ddict->entropy.LLTable;
    dctx->MLTptr = ddict->entropy.MLTable;
    *&dctx->litEntropy = 0x100000001LL;
    dctx->OFTptr = ddict->entropy.OFTable;
    dctx->HUFptr = ddict->entropy.hufTable;
    dctx->entropy.rep[0] = ddict->entropy.rep[0];
    dctx->entropy.rep[1] = ddict->entropy.rep[1];
    dctx->entropy.rep[2] = ddict->entropy.rep[2];
  }
  else
  {
    *&dctx->litEntropy = 0;
  }
}
