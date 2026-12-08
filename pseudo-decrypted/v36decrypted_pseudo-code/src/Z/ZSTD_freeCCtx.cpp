//
// Group: ZSTD_freeCCtx
// Total functions: 2
//

//----- (000000000017E210) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_freeCCtx(ZSTD_CCtx *cctx)
{
  return _ZSTD_freeCCtx(cctx);
}

//----- (0000000000B08CF4) ----------------------------------------------------
size_t __fastcall _ZSTD_freeCCtx(ZSTD_CCtx *cctx)
{
  ZSTD_CCtx *v1; // x19
  ZSTD_cwksp *p_workspace; // x22
  _BOOL4 v3; // w21
  void *workspace; // x0
  __int128 v5; // q0
  __int128 v6; // q0
  ZSTD_customMem v8; // [xsp+0h] [xbp-60h] BYREF
  ZSTD_customMem customMem; // [xsp+20h] [xbp-40h] BYREF
  __int64 v10; // [xsp+38h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( cctx )
  {
    v1 = cctx;
    if ( cctx->staticSize )
    {
      return -64;
    }
    else
    {
      p_workspace = &cctx->workspace;
      v3 = cctx->workspace.workspace > cctx || cctx->workspace.workspaceEnd < cctx;
      _ZSTD_clearAllDicts(cctx);
      __ZSTDMT_freeCCtx(v1->mtctx);
      v1->mtctx = 0;
      workspace = v1->workspace.workspace;
      *&v1->workspace.tableValidEnd = 0u;
      *&v1->workspace.allocFailed = 0u;
      *&p_workspace->workspace = 0u;
      *&v1->workspace.objectEnd = 0u;
      v5 = *&v1->customMem.customAlloc;
      customMem.opaque = v1->customMem.opaque;
      *&customMem.customAlloc = v5;
      __ZSTD_customFree(workspace, &customMem);
      cctx = 0;
      if ( v3 )
      {
        v6 = *&v1->customMem.customAlloc;
        v8.opaque = v1->customMem.opaque;
        *&v8.customAlloc = v6;
        __ZSTD_customFree(v1, &v8);
        return 0;
      }
    }
  }
  return cctx;
}
