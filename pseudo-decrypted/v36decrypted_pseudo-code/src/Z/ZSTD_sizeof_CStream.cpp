//
// Group: ZSTD_sizeof_CStream
// Total functions: 1
//

//----- (0000000000B08E70) ----------------------------------------------------
size_t __fastcall _ZSTD_sizeof_CStream(const ZSTD_CStream *zcs)
{
  const ZSTD_CStream *workspace; // x19
  _BYTE *v2; // x20
  ZSTD_CDict *cdict; // x8
  __int64 v4; // x21
  size_t dictSize; // x22
  ZSTD_CDict *v6; // x9
  _BYTE *workspaceEnd; // x10
  __int64 v8; // x8
  __int64 v9; // x23

  if ( zcs )
  {
    workspace = zcs->workspace.workspace;
    cdict = zcs->localDict.cdict;
    if ( workspace == zcs )
      v4 = 0;
    else
      v4 = 1280;
    if ( zcs->localDict.dictBuffer )
      dictSize = zcs->localDict.dictSize;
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
    v2 = zcs->workspace.workspaceEnd;
    return v2 - workspace + v4 + dictSize + v9 + __ZSTDMT_sizeof_CCtx(zcs->mtctx);
  }
  return zcs;
}
