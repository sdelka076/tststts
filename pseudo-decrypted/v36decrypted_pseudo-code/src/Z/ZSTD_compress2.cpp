//
// Group: ZSTD_compress2
// Total functions: 1
//

//----- (0000000000B0B154) ----------------------------------------------------
size_t __fastcall _ZSTD_compress2(ZSTD_CCtx *cctx, void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  __int64 v6; // x21
  size_t result; // x0
  size_t pos; // x8
  ZSTD_inBuffer input; // [xsp+8h] [xbp-58h] BYREF
  ZSTD_outBuffer output; // [xsp+20h] [xbp-40h] BYREF
  __int64 v11; // [xsp+38h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *&cctx->requestedParams.inBufferMode;
  cctx->streamStage = zcss_init;
  cctx->pledgedSrcSizePlusOne = 0;
  *&cctx->requestedParams.inBufferMode = 0x100000001LL;
  output.dst = dst;
  output.size = dstCapacity;
  input.src = src;
  input.size = srcSize;
  output.pos = 0;
  input.pos = 0;
  result = __ZSTD_compressStream2(cctx, &output, &input, ZSTD_e_end);
  pos = output.pos;
  *&cctx->requestedParams.inBufferMode = v6;
  if ( result )
    pos = -70;
  if ( result < 0xFFFFFFFFFFFFFF89LL )
    return pos;
  return result;
}
