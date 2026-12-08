//
// Group: ZSTD_freeDDict
// Total functions: 2
//

//----- (000000000017DF40) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_freeDDict(ZSTD_DDict *ddict)
{
  return _ZSTD_freeDDict(ddict);
}

//----- (0000000000B91158) ----------------------------------------------------
size_t __fastcall _ZSTD_freeDDict(ZSTD_DDict *ddict)
{
  __int128 v1; // q0
  void *opaque; // x8
  __int128 v4; // q0
  void *dictBuffer; // x0
  ZSTD_customMem v7; // [xsp+0h] [xbp-70h] BYREF
  ZSTD_customMem customMem; // [xsp+20h] [xbp-50h] BYREF
  ZSTD_customMem v9; // [xsp+40h] [xbp-30h]
  __int64 v10; // [xsp+58h] [xbp-18h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ddict )
  {
    v1 = *&ddict->cMem.customAlloc;
    v9.opaque = ddict->cMem.opaque;
    *&v9.customAlloc = v1;
    opaque = ddict->cMem.opaque;
    v4 = *&ddict->cMem.customAlloc;
    dictBuffer = ddict->dictBuffer;
    customMem.opaque = opaque;
    *&customMem.customAlloc = v4;
    __ZSTD_customFree(dictBuffer, &customMem);
    v7 = v9;
    __ZSTD_customFree(ddict, &v7);
  }
  return 0;
}
