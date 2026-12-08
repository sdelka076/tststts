//
// Group: ures_appendResPath
// Total functions: 1
//

//----- (000000000032B544) ----------------------------------------------------
char *__fastcall ures_appendResPath(__int64 a1, char *a2, int a3, _DWORD *a4)
{
  void *v5; // x0
  int v6; // w23
  int v9; // w8
  int v10; // w8
  int v11; // w8
  char *result; // x0

  v5 = *(a1 + 32);
  v6 = *(a1 + 168);
  if ( v5 )
  {
    v9 = *(a1 + 168);
  }
  else
  {
    v9 = 0;
    *(a1 + 104) = 0;
    v5 = (a1 + 104);
    *(a1 + 32) = a1 + 104;
    *(a1 + 168) = 0;
  }
  v10 = v9 + a3;
  *(a1 + 168) = v10;
  if ( v10 < 63 )
    return __strcpy((*(a1 + 32) + v6), a2);
  v11 = v10 + 1;
  if ( v5 == (a1 + 104) )
  {
    result = _uprv_malloc_58(v11);
    *(a1 + 32) = result;
    if ( result )
    {
      __strcpy(result, (a1 + 104));
      return __strcpy((*(a1 + 32) + v6), a2);
    }
  }
  else
  {
    result = _uprv_realloc_58(v5, v11);
    if ( result )
    {
      *(a1 + 32) = result;
      return __strcpy((*(a1 + 32) + v6), a2);
    }
  }
  *a4 = 7;
  return result;
}
