//
// Group: ZSTD_freeCDict
// Total functions: 2
//

//----- (000000000017EAD0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_freeCDict(ZSTD_CDict *cdict)
{
  return _ZSTD_freeCDict(cdict);
}

//----- (0000000000B0D70C) ----------------------------------------------------
size_t __fastcall _ZSTD_freeCDict(ZSTD_CDict *cdict)
{
  __int128 v1; // q0
  ZSTD_CDict *workspace; // x0
  ZSTD_cwksp *p_workspace; // x8
  ZSTD_CDict *workspaceEnd; // x21
  ZSTD_customMem v7; // [xsp+0h] [xbp-80h] BYREF
  ZSTD_customMem v8; // [xsp+20h] [xbp-60h]
  ZSTD_customMem customMem; // [xsp+40h] [xbp-40h] BYREF
  __int64 v10; // [xsp+58h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( cdict )
  {
    v1 = *&cdict->customMem.customAlloc;
    v8.opaque = cdict->customMem.opaque;
    *&v8.customAlloc = v1;
    p_workspace = &cdict->workspace;
    workspace = cdict->workspace.workspace;
    if ( workspace > cdict )
    {
      *&p_workspace->tableValidEnd = 0u;
      *&p_workspace->allocFailed = 0u;
      *&p_workspace->workspace = 0u;
      *&p_workspace->objectEnd = 0u;
      customMem = v8;
      __ZSTD_customFree(workspace, &customMem);
LABEL_5:
      v7 = v8;
      __ZSTD_customFree(cdict, &v7);
      return 0;
    }
    workspaceEnd = cdict->workspace.workspaceEnd;
    *&p_workspace->tableValidEnd = 0u;
    *&p_workspace->allocFailed = 0u;
    *&p_workspace->workspace = 0u;
    *&p_workspace->objectEnd = 0u;
    customMem = v8;
    __ZSTD_customFree(workspace, &customMem);
    if ( workspaceEnd < cdict )
      goto LABEL_5;
  }
  return 0;
}
