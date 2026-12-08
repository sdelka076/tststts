//
// Group: png_init_filter_functions_neon
// Total functions: 2
//

//----- (00000000001802B0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_init_filter_functions_neon(png_structp pp, unsigned int bpp)
{
  _png_init_filter_functions_neon(pp, bpp);
}

//----- (0000000000B08528) ----------------------------------------------------
void __fastcall _png_init_filter_functions_neon(png_structp pp, unsigned int bpp)
{
  void (__fastcall *v2)(png_row_infop, png_bytep, png_const_bytep); // x9
  __int128 v3; // q0
  void (*v4)(png_row_infop_0, png_bytep, png_const_bytep); // x8

  pp->read_filter[1] = _png_read_filter_row_up_neon;
  if ( bpp == 3 )
  {
    v2 = _png_read_filter_row_paeth3_neon;
    *&v3 = _png_read_filter_row_avg3_neon;
    v4 = _png_read_filter_row_sub3_neon;
  }
  else
  {
    if ( bpp != 4 )
      return;
    v2 = _png_read_filter_row_paeth4_neon;
    *&v3 = _png_read_filter_row_avg4_neon;
    v4 = _png_read_filter_row_sub4_neon;
  }
  *(&v3 + 1) = v2;
  pp->read_filter[0] = v4;
  *&pp->read_filter[2] = v3;
}
