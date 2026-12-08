//
// Group: ZSTD_sizeof_CDict
// Total functions: 2
//

//----- (0000000000180FC0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_sizeof_CDict(const ZSTD_CDict *cdict)
{
  return _ZSTD_sizeof_CDict(cdict);
}

//----- (0000000000B0D0E8) ----------------------------------------------------
size_t __fastcall _ZSTD_sizeof_CDict(const ZSTD_CDict *cdict)
{
  const ZSTD_CDict *workspace; // x8
  __int64 v2; // x10

  if ( cdict )
  {
    workspace = cdict->workspace.workspace;
    v2 = 4952;
    if ( workspace == cdict )
      v2 = 0;
    return cdict->workspace.workspaceEnd - workspace + v2;
  }
  return cdict;
}
