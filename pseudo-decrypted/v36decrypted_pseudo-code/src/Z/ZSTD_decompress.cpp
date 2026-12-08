//
// Group: ZSTD_decompress
// Total functions: 2
//

//----- (000000000017FAA0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_decompress(void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  return _ZSTD_decompress(dst, dstCapacity, src, srcSize);
}

//----- (0000000000B815A0) ----------------------------------------------------
size_t __fastcall _ZSTD_decompress(void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  char *v8; // x0
  char *v9; // x25
  ZSTD_DCtx *v10; // x19
  _DWORD *v11; // x26
  size_t v12; // x20
  __int128 v13; // q0
  char *inBuff; // x0
  ZSTD_customMem v16; // [xsp+0h] [xbp-A0h] BYREF
  ZSTD_customMem v17; // [xsp+20h] [xbp-80h] BYREF
  ZSTD_customMem customMem; // [xsp+40h] [xbp-60h] BYREF
  __int64 v19; // [xsp+58h] [xbp-48h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(&customMem, 0, sizeof(customMem));
  v8 = __ZSTD_customMalloc(0x274B8u, &customMem);
  if ( !v8 )
    return -64;
  *(v8 + 3705) = 0;
  *(v8 + 3675) = 0;
  *(v8 + 3716) = 0;
  *(v8 + 3720) = 0;
  *(v8 + 7442) = 0;
  *(v8 + 29780) = 0;
  *(v8 + 20118) = 0;
  *(v8 + 7412) = 0;
  v9 = v8 + 29656;
  *(v8 + 7394) = 0;
  *(v8 + 29656) = 0u;
  *(v8 + 7425) = 0;
  *(v8 + 29676) = 0;
  *(v8 + 29684) = 0u;
  *(v8 + 29608) = 0u;
  *(v8 + 3714) = 134217729;
  *(v8 + 3700) = 0;
  *(v8 + 29580) = 0x100000000LL;
  v10 = v8;
  v11 = v8 + 29680;
  __ZSTD_freeDDict(0);
  *v11 = 0;
  *v9 = 0u;
  v12 = _ZSTD_decompressMultiFrame(v10, dst, dstCapacity, src, srcSize, 0, 0, 0);
  if ( !v10->staticSize )
  {
    v13 = *&v10->customMem.customAlloc;
    customMem.opaque = v10->customMem.opaque;
    *&customMem.customAlloc = v13;
    __ZSTD_freeDDict(v10->ddictLocal);
    *v11 = 0;
    *v9 = 0;
    *(v9 + 1) = 0;
    inBuff = v10->inBuff;
    v17 = customMem;
    __ZSTD_customFree(inBuff, &v17);
    v10->inBuff = 0;
    v16 = customMem;
    __ZSTD_customFree(v10, &v16);
  }
  return v12;
}
