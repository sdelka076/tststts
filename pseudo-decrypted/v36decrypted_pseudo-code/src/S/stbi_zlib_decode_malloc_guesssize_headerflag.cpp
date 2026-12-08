//
// Group: stbi_zlib_decode_malloc_guesssize_headerflag
// Total functions: 1
//

//----- (00000000001926A4) ----------------------------------------------------
unsigned __int8 *__fastcall stbi_zlib_decode_malloc_guesssize_headerflag(
        unsigned __int8 *a1,
        int a2,
        int a3,
        _DWORD *a4,
        int a5)
{
  unsigned __int8 *result; // x0
  unsigned __int8 *v11[3]; // [xsp+0h] [xbp-1030h] BYREF
  int v12; // [xsp+18h] [xbp-1018h]
  void *p; // [xsp+20h] [xbp-1010h]

  result = __malloc(a3);
  if ( result )
  {
    v11[0] = a1;
    v11[1] = &a1[a2];
    if ( do_zlib(v11, result, a3, 1, a5) )
    {
      result = p;
      if ( a4 )
        *a4 = v12 - p;
    }
    else
    {
      __free(p);
      return 0;
    }
  }
  return result;
}
