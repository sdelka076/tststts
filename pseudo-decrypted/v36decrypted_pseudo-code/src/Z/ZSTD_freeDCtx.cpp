//
// Group: ZSTD_freeDCtx
// Total functions: 1
//

//----- (0000000000B80784) ----------------------------------------------------
size_t __fastcall _ZSTD_freeDCtx(ZSTD_DCtx *dctx)
{
  ZSTD_DCtx *v1; // x19
  __int128 v2; // q0
  char *inBuff; // x0
  ZSTD_customMem v5; // [xsp+0h] [xbp-70h] BYREF
  ZSTD_customMem customMem; // [xsp+20h] [xbp-50h] BYREF
  ZSTD_customMem v7; // [xsp+40h] [xbp-30h]
  __int64 v8; // [xsp+58h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( dctx )
  {
    v1 = dctx;
    if ( dctx->staticSize )
    {
      return -64;
    }
    else
    {
      v2 = *&dctx->customMem.customAlloc;
      v7.opaque = dctx->customMem.opaque;
      *&v7.customAlloc = v2;
      __ZSTD_freeDDict(dctx->ddictLocal);
      v1->dictUses = ZSTD_dont_use;
      *&v1->ddictLocal = 0u;
      inBuff = v1->inBuff;
      customMem = v7;
      __ZSTD_customFree(inBuff, &customMem);
      v1->inBuff = 0;
      v5 = v7;
      __ZSTD_customFree(v1, &v5);
      return 0;
    }
  }
  return dctx;
}
