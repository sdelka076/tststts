//
// Group: stbi_zlib_decode_noheader_malloc
// Total functions: 1
//

//----- (0000000000961654) ----------------------------------------------------
unsigned __int8 *__fastcall _stbi_zlib_decode_noheader_malloc(unsigned __int8 *a1, int a2, _DWORD *a3)
{
  unsigned __int8 *result; // x0
  unsigned __int8 *v7[3]; // [xsp+0h] [xbp-1020h] BYREF
  int v8; // [xsp+18h] [xbp-1008h]
  void *p; // [xsp+20h] [xbp-1000h]

  result = __malloc(0x4000u);
  if ( result )
  {
    v7[0] = a1;
    v7[1] = &a1[a2];
    if ( do_zlib(v7, result, 0x4000, 1, 0) )
    {
      result = p;
      if ( a3 )
        *a3 = v8 - p;
    }
    else
    {
      __free(p);
      return 0;
    }
  }
  return result;
}
