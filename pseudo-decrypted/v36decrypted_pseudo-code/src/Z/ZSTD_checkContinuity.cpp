//
// Group: ZSTD_checkContinuity
// Total functions: 2
//

//----- (00000000001827F0) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_checkContinuity(ZSTD_DCtx *dctx, const void *dst)
{
  _ZSTD_checkContinuity(dctx, dst);
}

//----- (0000000000B861E8) ----------------------------------------------------
void __fastcall _ZSTD_checkContinuity(ZSTD_DCtx *dctx, const void *dst)
{
  const void *previousDstEnd; // x8
  _BYTE *prefixStart; // x9

  previousDstEnd = dctx->previousDstEnd;
  if ( previousDstEnd != dst )
  {
    prefixStart = dctx->prefixStart;
    dctx->dictEnd = previousDstEnd;
    dctx->prefixStart = dst;
    dctx->previousDstEnd = dst;
    dctx->virtualStart = dst + prefixStart - previousDstEnd;
  }
}
