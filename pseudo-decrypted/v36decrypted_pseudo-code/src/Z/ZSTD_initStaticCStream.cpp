//
// Group: ZSTD_initStaticCStream
// Total functions: 1
//

//----- (0000000000B0E09C) ----------------------------------------------------
ZSTD_CStream *__fastcall _ZSTD_initStaticCStream(void *workspace, size_t workspaceSize)
{
  char *v2; // x19
  size_t v4; // x23
  char *v5; // x24
  char *v6; // x22
  __int16 v8; // [xsp+4h] [xbp-3Ch]
  char v9; // [xsp+6h] [xbp-3Ah]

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
    v2[411] = v9;
    *(v2 + 409) = v8;
    *(v2 + 104) = 0;
    *(v2 + 103) = 0;
    *(v2 + 105) = 1;
    *(v2 + 72) = workspaceSize;
    if ( v4 >> 3 >= 0x7B7 )
    {
      *(v2 + 103) = v6;
      *(v2 + 104) = v2 + 5872;
      *(v2 + 47) = v2 + 17080;
      *(v2 + 48) = v2 + 17080;
      *(v2 + 49) = v2 + 17080;
      *(v2 + 134) = v2 + 10464;
      *(v2 + 2) = 0;
      return v2;
    }
    return 0;
  }
  return v2;
}
// B0E124: variable 'v9' is possibly undefined
// B0E128: variable 'v8' is possibly undefined
