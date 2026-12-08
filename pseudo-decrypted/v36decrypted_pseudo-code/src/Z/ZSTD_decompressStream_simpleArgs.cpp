//
// Group: ZSTD_decompressStream_simpleArgs
// Total functions: 1
//

//----- (0000000000B83C78) ----------------------------------------------------
size_t __fastcall _ZSTD_decompressStream_simpleArgs(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        size_t *dstPos,
        const void *src,
        size_t srcSize,
        size_t *srcPos)
{
  size_t v9; // x8
  size_t result; // x0
  ZSTD_inBuffer input; // [xsp+8h] [xbp-58h] BYREF
  ZSTD_outBuffer output; // [xsp+20h] [xbp-40h] BYREF
  __int64 v13; // [xsp+38h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  output.dst = dst;
  output.size = dstCapacity;
  v9 = *dstPos;
  input.src = src;
  input.size = srcSize;
  output.pos = v9;
  input.pos = *srcPos;
  result = __ZSTD_decompressStream(dctx, &output, &input);
  *dstPos = output.pos;
  *srcPos = input.pos;
  return result;
}
