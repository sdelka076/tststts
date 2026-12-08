//
// Group: ft_mem_strcpyn
// Total functions: 2
//

//----- (0000000000181230) ----------------------------------------------------
// attributes: thunk
FT_Int __fastcall __ft_mem_strcpyn(char *dst, const char *src, FT_ULong size)
{
  return _ft_mem_strcpyn(dst, src, size);
}

//----- (0000000000A8B84C) ----------------------------------------------------
FT_Int __fastcall _ft_mem_strcpyn(char *dst, const char *src, FT_ULong size)
{
  char v3; // w8

  if ( size >= 2 )
  {
    do
    {
      v3 = *src;
      if ( !*src )
        break;
      --size;
      ++src;
      *dst++ = v3;
    }
    while ( size > 1 );
  }
  *dst = 0;
  return *src != 0;
}
