//
// Group: ZSTD_compressEnd
// Total functions: 2
//

//----- (000000000017E3D0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_compressEnd(ZSTD_CCtx *cctx, void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  return _ZSTD_compressEnd(cctx, dst, dstCapacity, src, srcSize);
}

//----- (0000000000B0C750) ----------------------------------------------------
size_t __fastcall _ZSTD_compressEnd(ZSTD_CCtx *cctx, void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  size_t result; // x0
  ZSTD_compressionStage_e stage; // w8
  size_t v10; // x20
  _DWORD *v11; // x22
  unsigned __int64 v12; // x21
  int contentSizeFlag; // w8
  char v14; // w10
  char v15; // w10
  char v16; // w9
  __int64 v17; // x11
  char *v18; // x23
  _DWORD *v19; // x23
  __int64 v20; // x10
  int v21; // w0
  unsigned __int64 pledgedSrcSizePlusOne; // x8

  result = _ZSTD_compressContinue_internal(cctx, dst, dstCapacity, src, srcSize, 1u, 1u);
  if ( result > 0xFFFFFFFFFFFFFF88LL )
    return result;
  stage = cctx->stage;
  if ( cctx->stage == ZSTDcs_created )
    return -60;
  v10 = result;
  v11 = dst + result;
  v12 = dstCapacity - result;
  if ( stage != ZSTDcs_ending )
  {
    if ( stage == ZSTDcs_init )
    {
      contentSizeFlag = cctx->appliedParams.fParams.contentSizeFlag;
      if ( contentSizeFlag )
        v14 = 32;
      else
        v14 = 0;
      if ( v12 < 0x12 )
        return -70;
      v15 = v14 & 0xFB | (4 * (cctx->appliedParams.fParams.checksumFlag > 0));
      v16 = 8 * LOBYTE(cctx->appliedParams.cParams.windowLog) - 80;
      if ( cctx->appliedParams.format )
      {
        v17 = 0;
      }
      else
      {
        *v11 = -47205080;
        v17 = 1;
      }
      LOBYTE(v11[v17]) = v15;
      v20 = ((v17 * 4) | 1) + 1;
      if ( contentSizeFlag )
        v16 = 0;
      v12 -= v20;
      v19 = (v11 + v20);
      *(v11 + ((v17 * 4) | 1)) = v16;
      cctx->stage = ZSTDcs_ongoing;
      if ( v12 < 4 )
        return -70;
    }
    else
    {
      v19 = v11;
      if ( v12 < 4 )
        return -70;
    }
    *v19 = 1;
    v18 = v19 + 3;
    v12 -= 3LL;
    if ( !cctx->appliedParams.fParams.checksumFlag )
      goto LABEL_24;
    goto LABEL_21;
  }
  v18 = v11;
  if ( cctx->appliedParams.fParams.checksumFlag )
  {
LABEL_21:
    v21 = __ZSTD_XXH64_digest(&cctx->xxhState);
    if ( v12 < 4 )
      return -70;
    *v18 = v21;
    v18 += 4;
  }
LABEL_24:
  result = v18 - v11;
  cctx->stage = ZSTDcs_created;
  if ( (v18 - v11) <= 0xFFFFFFFFFFFFFF88LL )
  {
    pledgedSrcSizePlusOne = cctx->pledgedSrcSizePlusOne;
    if ( pledgedSrcSizePlusOne && pledgedSrcSizePlusOne != cctx->consumedSrcSize + 1 )
      return -72;
    else
      result += v10;
  }
  return result;
}
