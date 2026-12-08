//
// Group: nti_cache_create
// Total functions: 1
//

//----- (0000000000552F48) ----------------------------------------------------
_DWORD *__fastcall _nti_cache_create(int a1, int a2, int a3)
{
  int v3; // w8
  _DWORD *result; // x0
  void *v8; // x21
  _QWORD *v9; // x0
  void *v10; // x22

  if ( a3 == 1 )
    v3 = 2;
  else
    v3 = 4 * (a3 == 0);
  result = __calloc(a2 * a1 * v3, 1u);
  if ( result )
  {
    v8 = result;
    v9 = _nti_surface_create(a1, a2, result, a3);
    if ( v9 )
    {
      v10 = v9;
      result = __malloc(0x28u);
      if ( result )
      {
        *result = a1;
        result[1] = a2;
        *(result + 1) = v8;
        *(result + 2) = v10;
        *(result + 3) = 0;
        result[8] = 0;
        return result;
      }
      __free(v8);
      _nti_surface_free(v10);
    }
    else
    {
      __free(v8);
    }
    return 0;
  }
  return result;
}
