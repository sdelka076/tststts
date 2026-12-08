//
// Group: ubidi_getMemory_58
// Total functions: 1
//

//----- (0000000000532730) ----------------------------------------------------
void *__fastcall _ubidi_getMemory_58(void **a1, _DWORD *a2, char a3, int a4)
{
  void *v5; // x0
  void *result; // x0

  v5 = *a1;
  if ( v5 )
  {
    if ( *a2 >= a4 )
      return &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1;
    if ( a3 )
    {
      result = _uprv_realloc_58(v5, a4);
      if ( !result )
        return result;
      *a1 = result;
LABEL_8:
      *a2 = a4;
      return &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1;
    }
  }
  else if ( a3 )
  {
    result = _uprv_malloc_58(a4);
    *a1 = result;
    if ( !result )
      return result;
    goto LABEL_8;
  }
  return 0;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
