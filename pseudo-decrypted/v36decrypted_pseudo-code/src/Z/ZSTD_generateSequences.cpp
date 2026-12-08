//
// Group: ZSTD_generateSequences
// Total functions: 1
//

//----- (0000000000B0B040) ----------------------------------------------------
size_t __fastcall _ZSTD_generateSequences(
        ZSTD_CCtx *zc,
        ZSTD_Sequence *outSeqs,
        size_t outSeqsSize,
        const void *src,
        size_t srcSize)
{
  unsigned __int64 StatusReg; // x26
  size_t v6; // x9
  size_t v7; // x8
  size_t v8; // x25
  void *v14; // x0
  __int64 v15; // x23
  void *v16; // x22
  ZSTD_customMem v18; // [xsp+8h] [xbp-A8h] BYREF
  ZSTD_customMem customMem; // [xsp+20h] [xbp-90h] BYREF
  ZSTD_inBuffer input; // [xsp+38h] [xbp-78h] BYREF
  ZSTD_outBuffer output; // [xsp+50h] [xbp-60h] BYREF
  __int64 v22; // [xsp+68h] [xbp-48h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v6 = (0x20000 - srcSize) >> 11;
  v7 = srcSize + (srcSize >> 8);
  if ( srcSize >= 0x20000 )
    v6 = 0;
  v8 = v7 + v6;
  v22 = *(StatusReg + 40);
  memset(&customMem, 0, sizeof(customMem));
  v14 = __ZSTD_customMalloc(v7 + v6, &customMem);
  if ( !v14 )
    return -64;
  zc->seqCollector.maxSequences = outSeqsSize;
  v15 = *&zc->requestedParams.inBufferMode;
  v16 = v14;
  zc->seqCollector.seqStart = outSeqs;
  zc->seqCollector.seqIndex = 0;
  zc->streamStage = zcss_init;
  zc->pledgedSrcSizePlusOne = 0;
  zc->seqCollector.collectSequences = 1;
  *&zc->requestedParams.inBufferMode = 0x100000001LL;
  output.dst = v14;
  output.size = v8;
  output.pos = 0;
  input.src = src;
  input.size = srcSize;
  input.pos = 0;
  __ZSTD_compressStream2(zc, &output, &input, ZSTD_e_end);
  *&zc->requestedParams.inBufferMode = v15;
  memset(&v18, 0, sizeof(v18));
  __ZSTD_customFree(v16, &v18);
  return zc->seqCollector.seqIndex;
}
