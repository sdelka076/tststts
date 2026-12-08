//
// Group: ZSTD_createCCtx_advanced
// Total functions: 2
//

//----- (0000000000181B00) ----------------------------------------------------
// attributes: thunk
ZSTD_CCtx *__fastcall __ZSTD_createCCtx_advanced(ZSTD_customMem *customMem)
{
  return _ZSTD_createCCtx_advanced(customMem);
}

//----- (0000000000B08A98) ----------------------------------------------------
ZSTD_CCtx *__fastcall _ZSTD_createCCtx_advanced(ZSTD_customMem *customMem)
{
  _DWORD *v1; // x19
  __int128 v2; // q0
  _DWORD *v4; // x0
  __int128 v6; // [xsp+0h] [xbp-60h]
  void *opaque; // [xsp+10h] [xbp-50h]
  ZSTD_customMem customMema; // [xsp+20h] [xbp-40h] BYREF
  __int64 v9; // [xsp+38h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (customMem->customAlloc == 0) != (customMem->customFree == 0) )
    return 0;
  v2 = *&customMem->customAlloc;
  customMema.opaque = customMem->opaque;
  *&customMema.customAlloc = v2;
  v4 = __ZSTD_customMalloc(0x500u, &customMema);
  v1 = v4;
  if ( v4 )
  {
    opaque = customMem->opaque;
    v6 = *&customMem->customAlloc;
    __memset(v4, 0, 0x500u);
    v1[2] = 0;
    *(v1 + 70) = opaque;
    *(v1 + 34) = v6;
    _ZSTD_clearAllDicts(v1);
    *(v1 + 3) = 0u;
    *(v1 + 4) = 0u;
    v1[15] = 3;
    *(v1 + 22) = 0;
    *(v1 + 9) = 0u;
    *(v1 + 10) = 0u;
    *(v1 + 7) = 0u;
    *(v1 + 8) = 0u;
    *(v1 + 5) = 0u;
    *(v1 + 6) = 0u;
    *(v1 + 1) = 0u;
    *(v1 + 2) = 0u;
    v1[12] = 1;
  }
  return v1;
}
