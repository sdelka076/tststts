//
// Group: uprv_strndup_58
// Total functions: 1
//

//----- (000000000061525C) ----------------------------------------------------
_BYTE *__fastcall _uprv_strndup_58(char *a1, int a2)
{
  _BYTE *v4; // x0
  _BYTE *v5; // x20
  size_t v6; // x21
  _BYTE *v7; // x0

  if ( a2 < 0 )
  {
    v6 = __strlen(a1) + 1;
    v7 = _uprv_malloc_58(v6);
    v5 = v7;
    if ( v7 )
      __memcpy(v7, a1, v6);
  }
  else
  {
    v4 = _uprv_malloc_58(a2 + 1);
    v5 = v4;
    if ( v4 )
    {
      __memcpy(v4, a1, a2);
      v5[a2] = 0;
    }
  }
  return v5;
}
