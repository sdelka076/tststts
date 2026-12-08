//
// Group: ZSTD_compressStream
// Total functions: 1
//

//----- (0000000000B0E87C) ----------------------------------------------------
size_t __fastcall _ZSTD_compressStream(ZSTD_CStream *zcs, ZSTD_outBuffer *output, ZSTD_inBuffer *input)
{
  size_t result; // x0
  size_t inBuffTarget; // x8
  size_t inBuffPos; // x9

  result = __ZSTD_compressStream2(zcs, output, input, ZSTD_e_continue);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    if ( zcs->appliedParams.nbWorkers < 1 )
    {
      inBuffTarget = zcs->inBuffTarget;
      inBuffPos = zcs->inBuffPos;
      result = inBuffTarget - inBuffPos;
      if ( inBuffTarget == inBuffPos )
        return zcs->blockSize;
    }
    else
    {
      return __ZSTDMT_nextInputSizeHint(zcs->mtctx);
    }
  }
  return result;
}
