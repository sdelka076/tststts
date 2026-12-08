//
// Group: ZSTD_copyDCtx
// Total functions: 1
//

//----- (0000000000B80848) ----------------------------------------------------
void __fastcall _ZSTD_copyDCtx(ZSTD_DCtx *dstDCtx, const ZSTD_DCtx *srcDCtx)
{
  __memcpy(dstDCtx, srcDCtx, 0x73F8u);
}
