//
// Group: ZSTD_createCStream_advanced
// Total functions: 1
//

//----- (0000000000B0DFB0) ----------------------------------------------------
ZSTD_CStream *__fastcall _ZSTD_createCStream_advanced(ZSTD_customMem *customMem)
{
  ZSTD_allocFunction customAlloc; // x21
  void (*customFree)(void *, void *); // x22
  _QWORD *v3; // x19
  void *opaque; // x23
  _QWORD *v5; // x0
  ZSTD_customMem v7; // [xsp+0h] [xbp-50h] BYREF
  __int64 v8; // [xsp+18h] [xbp-38h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  customAlloc = customMem->customAlloc;
  customFree = customMem->customFree;
  if ( (customMem->customAlloc == 0) != (customFree == 0) )
    return 0;
  opaque = customMem->opaque;
  v7.customAlloc = customMem->customAlloc;
  v7.customFree = customFree;
  v7.opaque = opaque;
  v5 = __ZSTD_customMalloc(0x500u, &v7);
  v3 = v5;
  if ( v5 )
  {
    __memset(v5, 0, 0x500u);
    v3[68] = customAlloc;
    v3[69] = customFree;
    v3[70] = opaque;
    *(v3 + 2) = 0;
    _ZSTD_clearAllDicts(v3);
    *(v3 + 3) = 0u;
    *(v3 + 4) = 0u;
    *(v3 + 15) = 3;
    v3[22] = 0;
    *(v3 + 9) = 0u;
    *(v3 + 10) = 0u;
    *(v3 + 7) = 0u;
    *(v3 + 8) = 0u;
    *(v3 + 5) = 0u;
    *(v3 + 6) = 0u;
    *(v3 + 1) = 0u;
    *(v3 + 2) = 0u;
    *(v3 + 12) = 1;
  }
  return v3;
}
