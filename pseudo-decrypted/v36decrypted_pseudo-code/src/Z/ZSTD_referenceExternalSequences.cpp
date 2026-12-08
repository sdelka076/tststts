//
// Group: ZSTD_referenceExternalSequences
// Total functions: 2
//

//----- (000000000017EF30) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_referenceExternalSequences(ZSTD_CCtx *cctx, rawSeq *seq, size_t nbSeq)
{
  return _ZSTD_referenceExternalSequences(cctx, seq, nbSeq);
}

//----- (0000000000B0B278) ----------------------------------------------------
size_t __fastcall _ZSTD_referenceExternalSequences(ZSTD_CCtx *cctx, rawSeq *seq, size_t nbSeq)
{
  if ( cctx->stage != ZSTDcs_init )
    return -60;
  if ( cctx->appliedParams.ldmParams.enableLdm )
    return -40;
  cctx->externSeqStore.seq = seq;
  cctx->externSeqStore.size = nbSeq;
  cctx->externSeqStore.capacity = nbSeq;
  cctx->externSeqStore.posInSequence = 0;
  cctx->externSeqStore.pos = 0;
  return 0;
}
