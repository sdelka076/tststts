//
// Group: uprv_calloc_58
// Total functions: 1
//

//----- (00000000008F1EF8) ----------------------------------------------------
void *__fastcall _uprv_calloc_58(__int64 a1, __int64 a2)
{
  size_t v2; // x19
  void *v3; // x20

  v2 = a2 * a1;
  if ( !(a2 * a1) )
  {
    v3 = &zeroMem;
    goto LABEL_7;
  }
  if ( pAlloc )
  {
    v3 = pAlloc(pContext, v2);
    if ( !v3 )
      return v3;
    goto LABEL_7;
  }
  v3 = __malloc(a2 * a1);
  if ( v3 )
LABEL_7:
    __memset(v3, 0, v2);
  return v3;
}
// 11EEF30: using guessed type __int64 (__fastcall *pAlloc)(_QWORD, _QWORD);
// 11FBE68: using guessed type __int64 pContext;
