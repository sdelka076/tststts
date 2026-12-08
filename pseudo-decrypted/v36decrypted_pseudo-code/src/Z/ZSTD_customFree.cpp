//
// Group: ZSTD_customFree
// Total functions: 2
//

//----- (000000000017E8B0) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTD_customFree(void *ptr, ZSTD_customMem *customMem)
{
  _ZSTD_customFree(ptr, customMem);
}

//----- (0000000000B89BCC) ----------------------------------------------------
void __fastcall _ZSTD_customFree(void *ptr, ZSTD_customMem *customMem)
{
  ZSTD_freeFunction customFree; // x2

  if ( ptr )
  {
    customFree = customMem->customFree;
    if ( customFree )
      customFree(customMem->opaque, ptr);
    else
      __free(ptr);
  }
}
