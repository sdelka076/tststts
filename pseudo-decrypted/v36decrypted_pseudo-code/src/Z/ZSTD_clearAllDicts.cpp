//
// Group: ZSTD_clearAllDicts
// Total functions: 1
//

//----- (0000000000B09B60) ----------------------------------------------------
void __fastcall _ZSTD_clearAllDicts(ZSTD_CCtx *cctx)
{
  ZSTD_localDict *p_localDict; // x21
  void *opaque; // x8
  __int128 v4; // q0
  void *dictBuffer; // x0
  ZSTD_CDict *cdict; // x19
  __int128 v7; // q0
  ZSTD_CDict *workspace; // x0
  ZSTD_cwksp *p_workspace; // x8
  ZSTD_CDict *workspaceEnd; // x22
  ZSTD_customMem v11; // [xsp+0h] [xbp-80h] BYREF
  ZSTD_customMem v12; // [xsp+20h] [xbp-60h]
  ZSTD_customMem customMem; // [xsp+40h] [xbp-40h] BYREF
  __int64 v14; // [xsp+58h] [xbp-28h]

  p_localDict = &cctx->localDict;
  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  opaque = cctx->customMem.opaque;
  v4 = *&cctx->customMem.customAlloc;
  dictBuffer = cctx->localDict.dictBuffer;
  v11.opaque = opaque;
  *&v11.customAlloc = v4;
  __ZSTD_customFree(dictBuffer, &v11);
  cdict = cctx->localDict.cdict;
  if ( cdict )
  {
    v7 = *&cdict->customMem.customAlloc;
    v12.opaque = cdict->customMem.opaque;
    *&v12.customAlloc = v7;
    p_workspace = &cdict->workspace;
    workspace = cdict->workspace.workspace;
    if ( workspace > cdict )
    {
      *&cdict->workspace.tableValidEnd = 0u;
      *&cdict->workspace.allocFailed = 0u;
      *&p_workspace->workspace = 0u;
      *&cdict->workspace.objectEnd = 0u;
      customMem = v12;
      __ZSTD_customFree(workspace, &customMem);
LABEL_5:
      customMem = v12;
      __ZSTD_customFree(cdict, &customMem);
      goto LABEL_6;
    }
    workspaceEnd = cdict->workspace.workspaceEnd;
    *&cdict->workspace.tableValidEnd = 0u;
    *&cdict->workspace.allocFailed = 0u;
    *&p_workspace->workspace = 0u;
    *&cdict->workspace.objectEnd = 0u;
    customMem = v12;
    __ZSTD_customFree(workspace, &customMem);
    if ( workspaceEnd < cdict )
      goto LABEL_5;
  }
LABEL_6:
  *&p_localDict[1].dictContentType = 0;
  *&p_localDict->cdict = 0u;
  *&p_localDict[1].dict = 0u;
  *&p_localDict->dictBuffer = 0u;
  *&p_localDict->dictSize = 0u;
}
