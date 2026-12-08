//
// Group: ZSTD_invalidateRepCodes
// Total functions: 2
//

//----- (000000000017E2C0) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_invalidateRepCodes(ZSTD_CCtx *cctx)
{
  _ZSTD_invalidateRepCodes(cctx);
}

//----- (0000000000B0AD24) ----------------------------------------------------
void __fastcall _ZSTD_invalidateRepCodes(ZSTD_CCtx *cctx)
{
  ZSTD_compressedBlockState_t *prevCBlock; // x8

  prevCBlock = cctx->blockState.prevCBlock;
  *prevCBlock->rep = 0;
  prevCBlock->rep[2] = 0;
}
