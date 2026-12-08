//
// Group: ZSTD_compressStream2_simpleArgs
// Total functions: 1
//

//----- (0000000000B0F2D4) ----------------------------------------------------
size_t __fastcall _ZSTD_compressStream2_simpleArgs(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        size_t *dstPos,
        const void *src,
        size_t srcSize,
        size_t *srcPos,
        ZSTD_EndDirective endOp)
{
  size_t v10; // x8
  size_t result; // x0
  ZSTD_inBuffer input; // [xsp+8h] [xbp-58h] BYREF
  ZSTD_outBuffer output; // [xsp+20h] [xbp-40h] BYREF
  __int64 v14; // [xsp+38h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  output.dst = dst;
  output.size = dstCapacity;
  v10 = *dstPos;
  input.src = src;
  input.size = srcSize;
  output.pos = v10;
  input.pos = *srcPos;
  result = __ZSTD_compressStream2(cctx, &output, &input, endOp);
  *dstPos = output.pos;
  *srcPos = input.pos;
  return result;
}
