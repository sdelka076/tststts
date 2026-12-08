//
// Group: png_read_filter_row
// Total functions: 2
//

//----- (000000000017F670) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_read_filter_row(
        png_structrp pp,
        png_row_infop_0 row_info,
        png_bytep row,
        png_const_bytep prev_row,
        int filter)
{
  _png_read_filter_row(pp, row_info, row, prev_row, filter);
}

//----- (0000000000B07680) ----------------------------------------------------
void __fastcall _png_read_filter_row(
        png_structrp pp,
        png_row_infop_0 row_info,
        png_bytep row,
        png_const_bytep prev_row,
        int filter)
{
  int v5; // w23
  unsigned int v10; // w8
  unsigned int v11; // w1
  void (*v12)(png_row_infop_0, png_bytep, png_const_bytep); // x8
  __int128 v13; // q0

  v5 = filter - 1;
  if ( (filter - 1) <= 3 )
  {
    if ( !pp->read_filter[0] )
    {
      *&v13 = _png_read_filter_row_sub;
      v10 = pp->pixel_depth + 7;
      pp->read_filter[2] = _png_read_filter_row_avg;
      v11 = v10 >> 3;
      v12 = _png_read_filter_row_paeth_1byte_pixel;
      *(&v13 + 1) = _png_read_filter_row_up;
      if ( v11 != 1 )
        v12 = _png_read_filter_row_paeth_multibyte_pixel;
      *pp->read_filter = v13;
      pp->read_filter[3] = v12;
      __png_init_filter_functions_neon(pp, v11);
    }
    pp->read_filter[v5](row_info, row, prev_row);
  }
}
