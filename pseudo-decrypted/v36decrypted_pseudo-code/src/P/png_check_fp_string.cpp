//
// Group: png_check_fp_string
// Total functions: 2
//

//----- (000000000017F020) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_check_fp_string(png_const_charp string, png_size_t size)
{
  return _png_check_fp_string(string, size);
}

//----- (0000000000AEB260) ----------------------------------------------------
int __fastcall _png_check_fp_string(png_const_charp string, png_size_t size)
{
  int result; // w0
  png_size_t v5; // [xsp+0h] [xbp-20h] BYREF
  int statep; // [xsp+Ch] [xbp-14h] BYREF

  statep = 0;
  v5 = 0;
  result = __png_check_fp_number(string, size, &statep, &v5);
  if ( result )
  {
    if ( v5 == size || !string[v5] )
      return statep;
    else
      return 0;
  }
  return result;
}
