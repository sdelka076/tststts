//
// Group: ZSTD_initStaticCCtx
// Total functions: 1
//

//----- (0000000000B08B98) ----------------------------------------------------
ZSTD_CCtx *__fastcall _ZSTD_initStaticCCtx(void *workspace, size_t workspaceSize)
{
  char *v2; // x19
  size_t v4; // x24
  char *v5; // x22
  char *v6; // x23
  char *v8; // x8
  char *v9; // x9
  char *v10; // x10
  __int16 v11; // [xsp+4h] [xbp-3Ch]
  char v12; // [xsp+6h] [xbp-3Ah]

  _ReadStatusReg(TPIDR_EL0);
  if ( workspaceSize < 0x501 )
    return 0;
  v2 = workspace;
  if ( (workspace & 7) != 0 )
    return 0;
  v4 = workspaceSize - 1280;
  if ( workspaceSize < 1280 )
    return 0;
  if ( workspace )
  {
    v5 = workspace + workspaceSize;
    v6 = workspace + 1280;
    __memset(workspace, 0, 0x500u);
    *(v2 + 45) = v2;
    *(v2 + 46) = v5;
    *(v2 + 47) = v6;
    *(v2 + 48) = v6;
    *(v2 + 49) = v6;
    *(v2 + 50) = v5;
    v2[408] = 0;
    v2[411] = v12;
    *(v2 + 409) = v11;
    *(v2 + 104) = 0;
    *(v2 + 103) = 0;
    *(v2 + 105) = 1;
    *(v2 + 72) = workspaceSize;
    if ( v4 >> 3 < 0x7B7 )
      return 0;
    v8 = v2 + 5872;
    *(v2 + 47) = v2 + 5872;
    *(v2 + 48) = v2 + 5872;
    *(v2 + 49) = v2 + 5872;
    *(v2 + 103) = v6;
    if ( workspaceSize > 10463 )
    {
      v9 = v2 + 5872;
      v8 = v2 + 10464;
      *(v2 + 47) = v2 + 10464;
      *(v2 + 48) = v2 + 10464;
      *(v2 + 49) = v2 + 10464;
    }
    else
    {
      v9 = 0;
      v2[408] = 1;
    }
    v10 = v8 + 6616;
    *(v2 + 104) = v9;
    if ( v8 + 6616 <= v5 )
    {
      *(v2 + 47) = v10;
      *(v2 + 48) = v10;
      *(v2 + 49) = v10;
    }
    else
    {
      v8 = 0;
      v2[408] = 1;
    }
    *(v2 + 134) = v8;
    *(v2 + 2) = 0;
  }
  return v2;
}
// B08C20: variable 'v12' is possibly undefined
// B08C24: variable 'v11' is possibly undefined
