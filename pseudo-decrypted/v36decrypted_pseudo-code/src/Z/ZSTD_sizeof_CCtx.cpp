//
// Group: ZSTD_sizeof_CCtx
// Total functions: 2
//

//----- (000000000017E2E0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_sizeof_CCtx(const ZSTD_CCtx *cctx)
{
  return _ZSTD_sizeof_CCtx(cctx);
}

//----- (0000000000B08DE0) ----------------------------------------------------
size_t __fastcall _ZSTD_sizeof_CCtx(const ZSTD_CCtx *cctx)
{
  const ZSTD_CCtx *workspace; // x19
  _BYTE *v2; // x20
  ZSTD_CDict *cdict; // x8
  __int64 v4; // x21
  size_t dictSize; // x22
  ZSTD_CDict *v6; // x9
  _BYTE *workspaceEnd; // x10
  __int64 v8; // x8
  __int64 v9; // x23

  if ( cctx )
  {
    workspace = cctx->workspace.workspace;
    cdict = cctx->localDict.cdict;
    if ( workspace == cctx )
      v4 = 0;
    else
      v4 = 1280;
    if ( cctx->localDict.dictBuffer )
      dictSize = cctx->localDict.dictSize;
    else
      dictSize = 0;
    if ( cdict )
    {
      v6 = cdict->workspace.workspace;
      workspaceEnd = cdict->workspace.workspaceEnd;
      if ( v6 == cdict )
        v8 = 0;
      else
        v8 = 4952;
      v9 = workspaceEnd - v6 + v8;
    }
    else
    {
      v9 = 0;
    }
    v2 = cctx->workspace.workspaceEnd;
    return v2 - workspace + v4 + dictSize + v9 + __ZSTDMT_sizeof_CCtx(cctx->mtctx);
  }
  return cctx;
}
