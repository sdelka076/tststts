//
// Group: uprv_free_58
// Total functions: 2
//

//----- (000000000017EC80) ----------------------------------------------------
// attributes: thunk
void __fastcall __uprv_free_58(void *p)
{
  _uprv_free_58(p);
}

//----- (000000000043AAC4) ----------------------------------------------------
void __fastcall _uprv_free_58(void *p)
{
  if ( p != &zeroMem )
  {
    if ( pFree )
      pFree(pContext, p);
    else
      __free(p);
  }
}
// 11FBE68: using guessed type __int64 pContext;
// 1201B00: using guessed type __int64 (__fastcall *pFree)(_QWORD, _QWORD);
