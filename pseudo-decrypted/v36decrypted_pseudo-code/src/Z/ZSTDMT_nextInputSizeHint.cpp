//
// Group: ZSTDMT_nextInputSizeHint
// Total functions: 2
//

//----- (000000000017E6A0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTDMT_nextInputSizeHint(const ZSTDMT_CCtx *mtctx)
{
  return _ZSTDMT_nextInputSizeHint(mtctx);
}

//----- (0000000000B7ED60) ----------------------------------------------------
size_t __fastcall _ZSTDMT_nextInputSizeHint(const ZSTDMT_CCtx *mtctx)
{
  if ( mtctx->targetSectionSize == mtctx->inBuff.filled )
    return mtctx->targetSectionSize;
  else
    return mtctx->targetSectionSize - mtctx->inBuff.filled;
}
