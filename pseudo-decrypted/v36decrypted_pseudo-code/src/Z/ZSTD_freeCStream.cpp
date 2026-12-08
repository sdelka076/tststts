//
// Group: ZSTD_freeCStream
// Total functions: 1
//

//----- (0000000000B0E1B0) ----------------------------------------------------
size_t __fastcall _ZSTD_freeCStream(ZSTD_CStream *zcs)
{
  ZSTD_CStream *v1; // x19
  ZSTD_cwksp *p_workspace; // x22
  _BOOL4 v3; // w21
  void *workspace; // x0
  __int128 v5; // q0
  __int128 v6; // q0
  ZSTD_customMem v8; // [xsp+0h] [xbp-40h] BYREF
  __int64 v9; // [xsp+18h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( zcs )
  {
    v1 = zcs;
    if ( zcs->staticSize )
    {
      return -64;
    }
    else
    {
      p_workspace = &zcs->workspace;
      v3 = zcs->workspace.workspace > zcs || zcs->workspace.workspaceEnd < zcs;
      _ZSTD_clearAllDicts(zcs);
      __ZSTDMT_freeCCtx(v1->mtctx);
      v1->mtctx = 0;
      workspace = v1->workspace.workspace;
      *&v1->workspace.tableValidEnd = 0u;
      *&v1->workspace.allocFailed = 0u;
      *&p_workspace->workspace = 0u;
      *&v1->workspace.objectEnd = 0u;
      v5 = *&v1->customMem.customAlloc;
      v8.opaque = v1->customMem.opaque;
      *&v8.customAlloc = v5;
      __ZSTD_customFree(workspace, &v8);
      zcs = 0;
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
  return zcs;
}
