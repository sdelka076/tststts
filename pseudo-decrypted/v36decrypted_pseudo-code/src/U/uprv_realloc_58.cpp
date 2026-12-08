//
// Group: uprv_realloc_58
// Total functions: 1
//

//----- (00000000009099E8) ----------------------------------------------------
void *__fastcall _uprv_realloc_58(void *p, size_t byte_count)
{
  if ( p != &zeroMem )
  {
    if ( byte_count )
    {
      if ( pRealloc )
        return pRealloc(pContext, p, byte_count);
      else
        return __realloc(p, byte_count);
    }
    if ( pFree )
      pFree(pContext, p);
    else
      __free(p);
    return &zeroMem;
  }
  if ( !byte_count )
    return &zeroMem;
  if ( pAlloc )
    return pAlloc(pContext, byte_count);
  else
    return __malloc(byte_count);
}
// 11F3500: invalid function type '?' has been ignored
// 11EEF30: using guessed type __int64 (__fastcall *pAlloc)(_QWORD, _QWORD);
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3500: using guessed type __int64 (__fastcall *pRealloc)(_QWORD, _QWORD, _QWORD);
// 11FBE68: using guessed type __int64 pContext;
// 1201B00: using guessed type __int64 (__fastcall *pFree)(_QWORD, _QWORD);
