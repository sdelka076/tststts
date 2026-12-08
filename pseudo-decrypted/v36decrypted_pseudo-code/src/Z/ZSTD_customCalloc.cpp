//
// Group: ZSTD_customCalloc
// Total functions: 2
//

//----- (000000000017F9C0) ----------------------------------------------------
// attributes: thunk
void *__fastcall __ZSTD_customCalloc(size_t size, ZSTD_customMem *customMem)
{
  return _ZSTD_customCalloc(size, customMem);
}

//----- (0000000000B89B80) ----------------------------------------------------
void *__fastcall _ZSTD_customCalloc(size_t size, ZSTD_customMem *customMem)
{
  void *v3; // x0

  if ( !customMem->customAlloc )
    return __calloc(1u, size);
  v3 = customMem->customAlloc(customMem->opaque, size);
  return __memset(v3, 0, size);
}
