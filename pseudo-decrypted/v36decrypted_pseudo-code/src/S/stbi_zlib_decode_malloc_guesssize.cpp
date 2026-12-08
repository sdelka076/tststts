//
// Group: stbi_zlib_decode_malloc_guesssize
// Total functions: 1
//

//----- (00000000007D7CC4) ----------------------------------------------------
unsigned __int8 *__fastcall _stbi_zlib_decode_malloc_guesssize(unsigned __int8 *a1, int a2, int a3, _DWORD *a4)
{
  unsigned __int8 *result; // x0
  unsigned __int8 *v9[3]; // [xsp+0h] [xbp-1030h] BYREF
  int v10; // [xsp+18h] [xbp-1018h]
  void *p; // [xsp+20h] [xbp-1010h]

  result = __malloc(a3);
  if ( result )
  {
    v9[0] = a1;
    v9[1] = &a1[a2];
    if ( do_zlib(v9, result, a3, 1, 1) )
    {
      result = p;
      if ( a4 )
        *a4 = v10 - p;
    }
    else
    {
      __free(p);
      return 0;
    }
  }
  return result;
}
