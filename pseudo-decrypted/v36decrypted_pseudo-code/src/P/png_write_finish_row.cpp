//
// Group: png_write_finish_row
// Total functions: 2
//

//----- (0000000000181A00) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_write_finish_row(png_structrp png_ptr)
{
  _png_write_finish_row(png_ptr);
}

//----- (0000000000AF2454) ----------------------------------------------------
void __fastcall _png_write_finish_row(png_structrp png_ptr)
{
  png_uint_32 num_rows; // w9
  png_uint_32 v2; // w8
  char transformations; // w8
  png_byte pass; // w8
  unsigned int v5; // w17
  unsigned int v6; // w13
  png_uint_32 v7; // w1
  png_uint_32 v8; // w14
  png_bytep prev_row; // x8
  unsigned int v10; // w9
  __int64 width; // x9
  unsigned __int64 v12; // x10
  unsigned __int64 v13; // x9

  num_rows = png_ptr->num_rows;
  v2 = png_ptr->row_number + 1;
  png_ptr->row_number = v2;
  if ( v2 < num_rows )
    return;
  if ( !png_ptr->interlaced )
    goto LABEL_16;
  transformations = png_ptr->transformations;
  png_ptr->row_number = 0;
  if ( (transformations & 2) != 0 )
  {
    v10 = ++png_ptr->pass;
    if ( v10 <= 6 )
    {
      prev_row = png_ptr->prev_row;
      if ( prev_row )
      {
LABEL_13:
        width = png_ptr->width;
        v12 = png_ptr->usr_bit_depth * png_ptr->usr_channels;
        if ( v12 < 8 )
          v13 = (v12 * width + 7) >> 3;
        else
          v13 = (v12 >> 3) * width;
        __memset(prev_row, 0, v13 + 1);
      }
      return;
    }
LABEL_16:
    __png_compress_IDAT(png_ptr, 0, 0, 4);
    return;
  }
  pass = png_ptr->pass;
  do
  {
    if ( ++pass >= 7u )
    {
      png_ptr->pass = pass;
      goto LABEL_16;
    }
    v5 = png_do_write_interlace_png_pass_inc[pass];
    v6 = png_write_finish_row_png_pass_yinc[pass];
    v7 = png_ptr->width + v5 + ~png_do_write_interlace_png_pass_start[pass];
    v8 = png_ptr->height + v6 + ~png_write_finish_row_png_pass_ystart[pass];
    png_ptr->usr_width = v7 / v5;
    png_ptr->num_rows = v8 / v6;
  }
  while ( v7 < v5 || v8 < v6 );
  png_ptr->pass = pass;
  prev_row = png_ptr->prev_row;
  if ( prev_row )
    goto LABEL_13;
}
