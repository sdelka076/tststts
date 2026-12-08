//
// Group: uprv_malloc_58
// Total functions: 2
//

//----- (000000000017F180) ----------------------------------------------------
// attributes: thunk
void *__fastcall __uprv_malloc_58(size_t byte_count)
{
  return _uprv_malloc_58(byte_count);
}

//----- (00000000003168E0) ----------------------------------------------------
void *__fastcall _uprv_malloc_58(size_t byte_count)
{
  if ( !byte_count )
    return &zeroMem;
  if ( pAlloc )
    return pAlloc(pContext, byte_count);
  return __malloc(byte_count);
}
// 11EEF30: using guessed type __int64 (__fastcall *pAlloc)(_QWORD, _QWORD);
// 11FBE68: using guessed type __int64 pContext;
