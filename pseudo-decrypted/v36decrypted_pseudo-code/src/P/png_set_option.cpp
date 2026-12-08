//
// Group: png_set_option
// Total functions: 1
//

//----- (0000000000AECC3C) ----------------------------------------------------
int __fastcall _png_set_option(png_structrp png_ptr, int option, int onoff)
{
  unsigned int v3; // w8
  png_uint_32 options; // w10
  int v5; // w8
  int v6; // w9
  png_uint_32 v7; // w9

  v3 = 1;
  if ( png_ptr && option <= 9 && (option & 1) == 0 )
  {
    options = png_ptr->options;
    v5 = 3 << option;
    if ( onoff )
      v6 = 3;
    else
      v6 = 2;
    v7 = options & ~v5 | (v6 << option);
    v3 = (options & v5) >> option;
    png_ptr->options = v7;
  }
  return v3;
}
