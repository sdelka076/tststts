//
// Group: png_safecat
// Total functions: 2
//

//----- (0000000000180390) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __png_safecat(png_charp buffer, size_t bufsize, size_t pos, png_const_charp string)
{
  return _png_safecat(buffer, bufsize, pos, string);
}

//----- (0000000000B00520) ----------------------------------------------------
size_t __fastcall _png_safecat(png_charp buffer, size_t bufsize, size_t pos, png_const_charp string)
{
  int v4; // w9
  png_const_charp v5; // x10
  int v6; // t1

  if ( buffer && pos < bufsize )
  {
    if ( string )
    {
      if ( bufsize - 1 > pos )
      {
        LOBYTE(v4) = *string;
        if ( *string )
        {
          v5 = string + 1;
          do
          {
            buffer[pos] = v4;
            v6 = *v5++;
            v4 = v6;
            ++pos;
          }
          while ( pos < bufsize - 1 && v4 );
        }
      }
    }
    buffer[pos] = 0;
  }
  return pos;
}
