//
// Group: ZSTD_customMalloc
// Total functions: 2
//

//----- (000000000017F2B0) ----------------------------------------------------
// attributes: thunk
void *__fastcall __ZSTD_customMalloc(size_t size, ZSTD_customMem *customMem)
{
  return _ZSTD_customMalloc(size, customMem);
}

//----- (0000000000B89B60) ----------------------------------------------------
void *__fastcall _ZSTD_customMalloc(size_t size, ZSTD_customMem *customMem)
{
  if ( customMem->customAlloc )
    return customMem->customAlloc(customMem->opaque, size);
  else
    return __malloc(size);
}
